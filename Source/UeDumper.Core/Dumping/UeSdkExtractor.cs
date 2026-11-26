// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Dumping/UeSdkExtractor.cs
// C# 5 / .NET 4.8 / Static extractor reconstructing Packages, Enums, Structs, Classes, Functions & Properties

using System;
using System.Collections.Generic;
using UeDumper.Core.Arm64;
using UeDumper.Core.Elf;
using UeDumper.Core.Models;

namespace UeDumper.Core.Dumping
{
    public sealed class UeSdkExtractor
    {
        private readonly UeElfImage _elf;
        private readonly UeEntryPoints _ep;
        private readonly Dictionary<string, List<ConstructCallSite>> _calls;
        private readonly List<ulong> _bodyBlPcs;
        private readonly Action<string> _log;

        private readonly Dictionary<ulong, string> _fnToPackage = new Dictionary<ulong, string>();
        private readonly Dictionary<ulong, string> _depToPkgName = new Dictionary<ulong, string>();
        private readonly Dictionary<ulong, string> _funcParamsToOwnerClass = new Dictionary<ulong, string>();
        private readonly Dictionary<ulong, UeEnum> _enumsByFn = new Dictionary<ulong, UeEnum>();
        private readonly Dictionary<ulong, UeStruct> _structsByFn = new Dictionary<ulong, UeStruct>();
        private readonly Dictionary<ulong, StaticClassInfo> _classInfoByFn = new Dictionary<ulong, StaticClassInfo>();
        private readonly HashSet<ulong> _pkgTargets = new HashSet<ulong>();

        public Dictionary<string, string> Packages { get; private set; }
        public Dictionary<string, UeEnum> Enums { get; private set; }
        public Dictionary<string, UeStruct> Structs { get; private set; }
        public Dictionary<string, UeStruct> Classes { get; private set; }
        public List<UeFunction> Functions { get; private set; }
        public int ResolvedBitfields { get; private set; }
        public int FailedNonZeroBitfields { get; private set; }
        public int UnknownStructFields { get; private set; }
        public int UnknownPkgClasses { get; private set; }
        public int UnresolvedSuperCount { get; private set; }

        public UeSdkExtractor(
            UeElfImage elf,
            UeEntryPoints ep,
            Dictionary<string, List<ConstructCallSite>> calls,
            List<ulong> bodyBlPcs,
            Action<string> log)
        {
            _elf = elf;
            _ep = ep;
            _calls = calls;
            _bodyBlPcs = bodyBlPcs ?? new List<ulong>();
            _log = log;

            Packages = new Dictionary<string, string>(StringComparer.Ordinal);
            Enums = new Dictionary<string, UeEnum>(StringComparer.Ordinal);
            Structs = new Dictionary<string, UeStruct>(StringComparer.Ordinal);
            Classes = new Dictionary<string, UeStruct>(StringComparer.Ordinal);
            Functions = new List<UeFunction>();
        }

        public void ExtractAll()
        {
            IndexPackages();
            IndexEnums();
            IndexStructsFirstPass();
            IndexClassesFirstPass();
            InjectIntrinsicCoreUObjectClasses();
            PopulateAllMembers();
            LinkUnattachedFunctions();
        }

        private string GetPackageFromFn(ulong fnVa)
        {
            if (fnVa == 0UL) return "/Script/Unknown";
            string cached;
            if (_fnToPackage.TryGetValue(fnVa, out cached)) return cached;

            for (ulong off = 0UL; off <= 144UL; off += 4UL)
            {
                ulong pc = fnVa + off;
                if (!_elf.IsCodeVa(pc)) break;
                uint w = _elf.ReadU32Va(pc);
                if ((w >> 26) == 0x25U)
                {
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong tgt = Arm64Helper.FollowLeadingBranches(_elf, rawTgt, 2);
                    if (_pkgTargets.Contains(tgt) || tgt == _ep.ConstructUPackage)
                    {
                        ulong x1;
                        if (Arm64Helper.TryExtractX1BeforeBl(_elf, pc, out x1) && x1 != 0UL)
                        {
                            string pkg = _elf.ReadUtf8Xor(_elf.ReadRelocVa(x1));
                            if (!string.IsNullOrEmpty(pkg) && pkg.StartsWith("/Script/", StringComparison.Ordinal))
                            {
                                _fnToPackage[fnVa] = pkg;
                                return pkg;
                            }
                        }
                    }
                }
                else if (w == 0xD65F03C0U)
                {
                    break;
                }
            }
            return "/Script/Unknown";
        }

        private void IndexPackages()
        {
            _pkgTargets.Add(_ep.ConstructUPackage);
            List<ConstructCallSite> pkgCalls = _calls["package"];
            for (int i = 0; i < pkgCalls.Count; i++)
            {
                ConstructCallSite site = pkgCalls[i];
                if (site.ParamsVa == 0UL) continue;
                string name = _elf.ReadUtf8Xor(_elf.ReadRelocVa(site.ParamsVa));
                if (!string.IsNullOrEmpty(name))
                {
                    if (!Packages.ContainsKey(name)) Packages[name] = name;
                    if (site.FnStartVa != 0UL)
                    {
                        _fnToPackage[site.FnStartVa] = name;
                        _depToPkgName[site.FnStartVa] = name;
                    }
                }
            }

            // Also cross-index all FPackageParams SingletonFuncArray in .data.rel.ro
            List<KeyValuePair<ulong, string>> pkgStrings = _elf.FindScriptPackageStrings();
            Dictionary<ulong, string> pkgStrMap = new Dictionary<ulong, string>();
            for (int i = 0; i < pkgStrings.Count; i++)
            {
                pkgStrMap[pkgStrings[i].Key] = pkgStrings[i].Value;
            }
            foreach (KeyValuePair<ulong, ulong> rel in _elf.Relocs.EnumerateAll())
            {
                string pkgName;
                if (!pkgStrMap.TryGetValue(rel.Value, out pkgName)) continue;
                ulong arrPtr = _elf.ReadRelocVa(rel.Key + 0x08UL);
                uint cnt = _elf.ReadU32Va(rel.Key + 0x10UL);
                if (arrPtr != 0UL && cnt > 0U && cnt <= 20000U)
                {
                    if (!Packages.ContainsKey(pkgName)) Packages[pkgName] = pkgName;
                    for (uint idx = 0; idx < cnt; idx++)
                    {
                        ulong singleFn = _elf.ReadRelocVa(arrPtr + (ulong)idx * 8UL);
                        if (_elf.IsCodeVa(singleFn) && !_fnToPackage.ContainsKey(singleFn))
                        {
                            _fnToPackage[singleFn] = pkgName;
                        }
                    }
                }
            }
        }

        private void IndexEnums()
        {
            List<ConstructCallSite> enumCalls = _calls["enum"];
            for (int i = 0; i < enumCalls.Count; i++)
            {
                ConstructCallSite site = enumCalls[i];
                ulong pVa = site.ParamsVa;
                if (pVa == 0UL) continue;
                ulong outerFn = _elf.ReadRelocVa(pVa);
                string pkg = outerFn != 0UL ? GetPackageFromFn(outerFn) : "/Script/Unknown";
                if (pkg == "/Script/Unknown" && site.FnStartVa != 0UL) pkg = GetPackageFromFn(site.FnStartVa);
                string name = _elf.ReadUtf8Xor(_elf.ReadRelocVa(pVa + 0x10UL));
                if (string.IsNullOrEmpty(name)) continue;

                string cppType = _elf.ReadUtf8Xor(_elf.ReadRelocVa(pVa + 0x18UL)) ?? name;
                ulong enumArr = _elf.ReadRelocVa(pVa + 0x20UL);
                int numEntries = unchecked((int)_elf.ReadU32Va(pVa + 0x28UL));
                uint enumFlags = _elf.ReadU32Va(pVa + 0x30UL);
                uint cppForm = _elf.ReadU32Va(pVa + 0x34UL);

                UeEnum en = new UeEnum
                {
                    Key = pkg + "." + name,
                    Package = pkg,
                    Name = name,
                    CppType = cppType,
                    EnumFlags = enumFlags,
                    CppForm = cppForm,
                    ParamsVa = pVa
                };

                if (enumArr != 0UL && numEntries > 0 && numEntries < 10000)
                {
                    for (int idx = 0; idx < numEntries; idx++)
                    {
                        ulong entryAddr = enumArr + (ulong)idx * 16UL;
                        string rawEntry = _elf.ReadUtf8Xor(_elf.ReadRelocVa(entryAddr));
                        if (string.IsNullOrEmpty(rawEntry)) continue;
                        int sep = rawEntry.LastIndexOf("::", StringComparison.Ordinal);
                        string shortName = (sep >= 0) ? rawEntry.Substring(sep + 2) : rawEntry;
                        ulong rawVal;
                        bool relVal;
                        _elf.TryReadQwordVa(entryAddr + 0x08UL, out rawVal, out relVal);
                        en.Entries.Add(new UeEnumEntry
                        {
                            Name = shortName,
                            Value = unchecked((long)rawVal)
                        });
                    }
                }

                if (!Enums.ContainsKey(en.Key)) Enums[en.Key] = en;
                if (site.FnStartVa != 0UL)
                {
                    _enumsByFn[site.FnStartVa] = en;
                    _depToPkgName[site.FnStartVa] = pkg;
                }
            }
        }

        private void IndexStructsFirstPass()
        {
            List<ConstructCallSite> structCalls = _calls["struct"];
            for (int i = 0; i < structCalls.Count; i++)
            {
                ConstructCallSite site = structCalls[i];
                ulong pVa = site.ParamsVa;
                if (pVa == 0UL) continue;
                ulong outerFn = _elf.ReadRelocVa(pVa);
                string pkg = outerFn != 0UL ? GetPackageFromFn(outerFn) : "/Script/Unknown";
                if (pkg == "/Script/Unknown" && site.FnStartVa != 0UL) pkg = GetPackageFromFn(site.FnStartVa);
                string name = _elf.ReadUtf8Xor(_elf.ReadRelocVa(pVa + 0x18UL));
                if (string.IsNullOrEmpty(name)) continue;
                ulong superFn = _elf.ReadRelocVa(pVa + 0x08UL);
                uint size = _elf.ReadU32Va(pVa + 0x20UL);
                uint align = _elf.ReadU32Va(pVa + 0x28UL);
                uint flags = _elf.ReadU32Va(pVa + 0x40UL);

                UeStruct st = new UeStruct
                {
                    Key = pkg + "." + name,
                    Kind = "struct",
                    Package = pkg,
                    Name = name,
                    CppName = "F" + name,
                    SuperFn = superFn,
                    Size = size,
                    Align = align,
                    Flags = flags,
                    ParamsVa = pVa
                };

                if (!Structs.ContainsKey(st.Key)) Structs[st.Key] = st;
                if (site.FnStartVa != 0UL)
                {
                    _structsByFn[site.FnStartVa] = st;
                    _depToPkgName[site.FnStartVa] = pkg;
                }
            }
        }

        private void IndexClassesFirstPass()
        {
            StaticClassDecoder scDec = new StaticClassDecoder(_elf, null);
            List<ConstructCallSite> classCalls = _calls["class"];

            // First pass decodes StaticClassInfo & expands discovered BodyTargets / package names
            for (int i = 0; i < classCalls.Count; i++)
            {
                ConstructCallSite site = classCalls[i];
                ulong pVa = site.ParamsVa;
                if (pVa == 0UL) continue;
                ulong noRegFn = _elf.ReadRelocVa(pVa);
                StaticClassInfo info = scDec.Decode(noRegFn, 0);
                if (info == null || string.IsNullOrEmpty(info.Name)) continue;

                string pkg = (!string.IsNullOrEmpty(info.Package) && info.Package != "/Script/Unknown")
                    ? info.Package
                    : GetPackageFromFn(site.FnStartVa);

                string cppPrefix = DetermineClassPrefix(info);
                string cppName = cppPrefix + info.Name;
                string key = pkg + "." + info.Name;

                if (site.FnStartVa != 0UL)
                {
                    _depToPkgName[site.FnStartVa] = pkg;
                    if (!_classInfoByFn.ContainsKey(site.FnStartVa)) _classInfoByFn[site.FnStartVa] = info;
                }
                if (noRegFn != 0UL)
                {
                    _classInfoByFn[noRegFn] = info;
                    _depToPkgName[noRegFn] = pkg;
                }

                UeStruct cls = new UeStruct
                {
                    Key = key,
                    Kind = "class",
                    Package = pkg,
                    Name = info.Name,
                    CppName = cppName,
                    SuperFn = info.SuperFn,
                    Size = info.Size,
                    Align = info.Align,
                    Flags = info.ClassFlags,
                    ParamsVa = pVa,
                    NoRegFn = noRegFn
                };

                if (!Classes.ContainsKey(key)) Classes[key] = cls;

                // Record owned FuncLink pointers -> class key
                ulong funcLinkArr = _elf.ReadRelocVa(pVa + 0x20UL);
                int numFuncs = unchecked((int)_elf.ReadU32Va(pVa + 0x3CUL));
                if (funcLinkArr != 0UL && numFuncs > 0 && numFuncs < 5000)
                {
                    for (int fIdx = 0; fIdx < numFuncs; fIdx++)
                    {
                        ulong zf = _elf.ReadRelocVa(funcLinkArr + (ulong)fIdx * 16UL);
                        if (zf != 0UL) _funcParamsToOwnerClass[zf] = key;
                    }
                }
            }
        }

        private void InjectIntrinsicCoreUObjectClasses()
        {
            // Scan known GetPrivateStaticClassBody calls discovered in Pass 2 for intrinsic /Script/CoreUObject classes
            StaticClassDecoder scDec = new StaticClassDecoder(_elf, _ep.StaticClassBodyTargets);
            for (int i = 0; i < _bodyBlPcs.Count; i++)
            {
                ulong blPc = _bodyBlPcs[i];
                ulong fnStart = Arm64Helper.FindFunctionStart(_elf, blPc);
                if (fnStart == 0UL) continue;
                StaticClassInfo info = scDec.Decode(fnStart, 0);
                if (info == null || info.Package != "/Script/CoreUObject" || string.IsNullOrEmpty(info.Name)) continue;

                string key = info.Package + "." + info.Name;
                if (!Classes.ContainsKey(key))
                {
                    string prefix = DetermineClassPrefix(info);
                    Classes[key] = new UeStruct
                    {
                        Key = key,
                        Kind = "class",
                        Package = info.Package,
                        Name = info.Name,
                        CppName = prefix + info.Name,
                        SuperFn = info.SuperFn,
                        Size = info.Size,
                        Align = info.Align,
                        Flags = info.ClassFlags,
                        ParamsVa = 0UL,
                        NoRegFn = fnStart
                    };
                }
                if (!_classInfoByFn.ContainsKey(fnStart)) _classInfoByFn[fnStart] = info;
                if (!_depToPkgName.ContainsKey(fnStart)) _depToPkgName[fnStart] = info.Package;
            }

            // Ensure core intrinsics from verified CoreUObject layout exist if missed by prologue matcher
            KeyValuePair<string, uint>[] fallbackIntrinsics = new KeyValuePair<string, uint>[]
            {
                new KeyValuePair<string, uint>("Class", 0x280U),
                new KeyValuePair<string, uint>("ScriptStruct", 0xC0U),
                new KeyValuePair<string, uint>("Field", 0x30U),
                new KeyValuePair<string, uint>("PackageMap", 0xE0U),
                new KeyValuePair<string, uint>("Function", 0xE0U),
                new KeyValuePair<string, uint>("Enum", 0x60U),
                new KeyValuePair<string, uint>("Interface", 0x28U)
            };
            ulong[] fallbackRvas = new ulong[]
            {
                0x118C14E0UL, 0x118C07A8UL, 0x11332058UL, 0x11E974FCUL, 0x0A19E9A4UL, 0x12255D38UL, 0x08916400UL
            };
            bool isV1203 = (_ep.ConstructUClass == 0x1132C700UL);
            for (int i = 0; i < fallbackIntrinsics.Length; i++)
            {
                string nm = fallbackIntrinsics[i].Key;
                string key = "/Script/CoreUObject." + nm;
                if (!Classes.ContainsKey(key) && isV1203)
                {
                    ulong rva = fallbackRvas[i];
                    uint fl = 0U;
                    string sup = null;
                    if (nm == "Enum") { fl = 0x10000000U; sup = "UField"; }
                    else if (nm == "Interface") { fl = 0x10004001U; sup = "UObject"; }
                    Classes[key] = new UeStruct
                    {
                        Key = key,
                        Kind = "class",
                        Package = "/Script/CoreUObject",
                        Name = nm,
                        CppName = "U" + nm,
                        SuperCppName = sup,
                        Size = fallbackIntrinsics[i].Value,
                        Align = 8U,
                        Flags = fl,
                        NoRegFn = rva
                    };
                    _classInfoByFn[rva] = new StaticClassInfo
                    {
                        Package = "/Script/CoreUObject",
                        Name = nm,
                        Size = fallbackIntrinsics[i].Value,
                        Align = 8U,
                        NoRegFn = rva
                    };
                }
            }
        }

        private string ResolveClassCppNameFromFn(ulong fnVa, StaticClassDecoder scDec)
        {
            if (fnVa == 0UL) return null;
            StaticClassInfo info;
            if (_classInfoByFn.TryGetValue(fnVa, out info))
            {
                string key = info.Package + "." + info.Name;
                UeStruct cls;
                if (Classes.TryGetValue(key, out cls)) return cls.CppName;
                return IsActorDescendant(info, scDec) ? ("A" + info.Name) : ("U" + info.Name);
            }
            StaticClassInfo decoded = scDec.Decode(fnVa, 0);
            if (decoded != null && !string.IsNullOrEmpty(decoded.Name))
            {
                _classInfoByFn[fnVa] = decoded;
                string key = decoded.Package + "." + decoded.Name;
                UeStruct cls;
                if (Classes.TryGetValue(key, out cls)) return cls.CppName;
                return IsActorDescendant(decoded, scDec) ? ("A" + decoded.Name) : ("U" + decoded.Name);
            }
            return null;
        }

        private bool IsActorDescendant(StaticClassInfo info, StaticClassDecoder scDec)
        {
            HashSet<ulong> seen = new HashSet<ulong>();
            StaticClassInfo cur = info;
            for (int depth = 0; depth < 32 && cur != null; depth++)
            {
                if (cur.Name == "Actor" && cur.Package == "/Script/Engine") return true;
                if (cur.Name == "Object" && cur.Package == "/Script/CoreUObject") return false;
                if (cur.SuperFn == 0UL || !seen.Add(cur.SuperFn)) break;
                StaticClassInfo next;
                if (!_classInfoByFn.TryGetValue(cur.SuperFn, out next))
                {
                    next = scDec.Decode(cur.SuperFn, 0);
                    if (next != null) _classInfoByFn[cur.SuperFn] = next;
                }
                cur = next;
            }
            return false;
        }

        private string DetermineClassPrefix(StaticClassInfo info)
        {
            if (info.Name == "Actor" && info.Package == "/Script/Engine") return "A";
            return "U";
        }

        private void PopulateAllMembers()
        {
            StaticClassDecoder scDec = new StaticClassDecoder(_elf, null);

            // Second pass class prefix fixup (A vs U via full SuperFn chain)
            List<UeStruct> classList = new List<UeStruct>(Classes.Values);
            for (int i = 0; i < classList.Count; i++)
            {
                UeStruct cls = classList[i];
                StaticClassInfo info;
                if (_classInfoByFn.TryGetValue(cls.NoRegFn, out info))
                {
                    cls.CppName = IsActorDescendant(info, scDec) ? ("A" + cls.Name) : ("U" + cls.Name);
                }
            }

            // Resolve Super names & package fixups + extract Properties for structs & classes
            foreach (UeStruct st in Structs.Values)
            {
                if (st.SuperFn != 0UL)
                {
                    UeStruct sup;
                    if (_structsByFn.TryGetValue(st.SuperFn, out sup))
                    {
                        st.SuperCppName = sup.CppName;
                        st.SuperPackage = sup.Package;
                    }
                    else
                    {
                        UnresolvedSuperCount++;
                    }
                }
                if (st.ParamsVa != 0UL)
                {
                    ulong propArr = _elf.ReadRelocVa(st.ParamsVa + 0x30UL);
                    int cnt = unchecked((int)_elf.ReadU32Va(st.ParamsVa + 0x38UL));
                    st.Properties = DecodePropertyArray(propArr, cnt, st.Size, scDec);
                }
            }

            foreach (UeStruct cls in Classes.Values)
            {
                if (cls.SuperFn != 0UL)
                {
                    StaticClassInfo supInfo;
                    if (!_classInfoByFn.TryGetValue(cls.SuperFn, out supInfo))
                    {
                        supInfo = scDec.Decode(cls.SuperFn, 0);
                        if (supInfo != null) _classInfoByFn[cls.SuperFn] = supInfo;
                    }
                    if (supInfo != null && !string.IsNullOrEmpty(supInfo.Name))
                    {
                        string supKey = supInfo.Package + "." + supInfo.Name;
                        UeStruct supCls;
                        if (Classes.TryGetValue(supKey, out supCls))
                        {
                            cls.SuperCppName = supCls.CppName;
                            cls.SuperPackage = supCls.Package;
                        }
                        else
                        {
                            cls.SuperCppName = IsActorDescendant(supInfo, scDec) ? ("A" + supInfo.Name) : ("U" + supInfo.Name);
                            cls.SuperPackage = supInfo.Package;
                        }
                    }
                    else
                    {
                        UnresolvedSuperCount++;
                    }
                }

                // Fallback package fixup from DepSingletonArray if still UnknownPkg
                if (cls.Package == "/Script/Unknown" && cls.ParamsVa != 0UL)
                {
                    ulong depArr = _elf.ReadRelocVa(cls.ParamsVa + 0x18UL);
                    int numDeps = unchecked((int)_elf.ReadU32Va(cls.ParamsVa + 0x38UL));
                    if (depArr != 0UL && numDeps > 0 && numDeps < 256)
                    {
                        for (int d = 0; d < numDeps; d++)
                        {
                            ulong depFn = _elf.ReadRelocVa(depArr + (ulong)d * 8UL);
                            string foundPkg;
                            if (_depToPkgName.TryGetValue(depFn, out foundPkg) && foundPkg.StartsWith("/Script/", StringComparison.Ordinal))
                            {
                                cls.Package = foundPkg;
                                break;
                            }
                        }
                    }
                }
                if (cls.Package == "/Script/Unknown") UnknownPkgClasses++;

                if (cls.ParamsVa != 0UL)
                {
                    ulong ifaceArr = _elf.ReadRelocVa(cls.ParamsVa + 0x30UL);
                    int numIfaces = unchecked((int)_elf.ReadU32Va(cls.ParamsVa + 0x44UL));
                    if (ifaceArr != 0UL && numIfaces > 0 && numIfaces < 128)
                    {
                        for (int k = 0; k < numIfaces; k++)
                        {
                            ulong ifaceFn = _elf.ReadRelocVa(ifaceArr + (ulong)k * 16UL);
                            string iname = ResolveClassCppNameFromFn(ifaceFn, scDec);
                            if (!string.IsNullOrEmpty(iname)) cls.Interfaces.Add(iname);
                        }
                    }

                    ulong propArr = _elf.ReadRelocVa(cls.ParamsVa + 0x28UL);
                    int numProps = unchecked((int)_elf.ReadU32Va(cls.ParamsVa + 0x40UL));
                    cls.Properties = DecodePropertyArray(propArr, numProps, cls.Size, scDec);
                }
            }

            // Decode all functions
            List<ConstructCallSite> fnCalls = _calls["function"];
            for (int i = 0; i < fnCalls.Count; i++)
            {
                ConstructCallSite site = fnCalls[i];
                ulong pVa = site.ParamsVa;
                if (pVa == 0UL) continue;
                string rawName = _elf.ReadUtf8Xor(_elf.ReadRelocVa(pVa + 0x10UL));
                if (string.IsNullOrEmpty(rawName)) continue;

                ulong outerFn = _elf.ReadRelocVa(pVa + 0x00UL);
                string ownerKey = null;
                if (site.FnStartVa != 0UL) _funcParamsToOwnerClass.TryGetValue(site.FnStartVa, out ownerKey);

                string pkg = "/Script/Unknown";
                ulong zPkgFn = _elf.ReadRelocVa(pVa + 0x00UL);
                // FunctionParams +0x00 is OuterFunc (either ClassNoRegFn or Z_Construct_UClass or Z_Construct_UPackage)
                string ownerCppName = null;
                if (ownerKey != null)
                {
                    UeStruct ownerCls;
                    if (Classes.TryGetValue(ownerKey, out ownerCls))
                    {
                        ownerCppName = ownerCls.CppName;
                        pkg = ownerCls.Package;
                    }
                }
                else if (outerFn != 0UL)
                {
                    ownerCppName = ResolveClassCppNameFromFn(outerFn, scDec);
                    StaticClassInfo oi;
                    if (_classInfoByFn.TryGetValue(outerFn, out oi)) pkg = oi.Package;
                    if (pkg == "/Script/Unknown") pkg = GetPackageFromFn(zPkgFn);
                }
                if (pkg == "/Script/Unknown" && site.FnStartVa != 0UL) pkg = GetPackageFromFn(site.FnStartVa);

                uint structSz = _elf.ReadU32Va(pVa + 0x28UL);
                ulong propArr = _elf.ReadRelocVa(pVa + 0x30UL);
                int numProps = unchecked((int)_elf.ReadU32Va(pVa + 0x38UL));
                uint fnFlags = _elf.ReadU32Va(pVa + 0x40UL);

                List<UeProperty> parms = DecodePropertyArray(propArr, numProps, Math.Max(4096U, structSz), scDec);
                string retType = "void";
                List<string> sigParts = new List<string>();
                for (int p = 0; p < parms.Count; p++)
                {
                    UeProperty pr = parms[p];
                    bool isReturn = (pr.Flags & 0x00000400UL) != 0UL; // CPF_ReturnParm
                    bool isOut = (pr.Flags & 0x00000100UL) != 0UL;    // CPF_OutParm
                    bool isConst = (pr.Flags & 0x00000002UL) != 0UL;  // CPF_ConstParm
                    if (isReturn)
                    {
                        retType = pr.CppType;
                    }
                    else
                    {
                        string prefix = (isConst && isOut) ? "const " : "";
                        string refMark = isOut ? "&" : "";
                        sigParts.Add(string.Format("{0}{1}{2} {3}", prefix, pr.CppType, refMark, pr.Name));
                    }
                }

                UeFunction ufn = new UeFunction
                {
                    Package = pkg,
                    OwnerClassName = ownerCppName,
                    Name = rawName,
                    CppName = rawName,
                    ReturnType = retType,
                    ParamsSignature = string.Join(", ", sigParts.ToArray()),
                    StructureSize = structSz,
                    FunctionFlags = fnFlags,
                    ZConstructVa = site.FnStartVa != 0UL ? site.FnStartVa : site.BlPc,
                    ParamsVa = pVa,
                    Parameters = parms
                };
                Functions.Add(ufn);

                if (ownerKey != null)
                {
                    UeStruct ownerCls;
                    if (Classes.TryGetValue(ownerKey, out ownerCls))
                    {
                        ownerCls.Functions.Add(ufn);
                    }
                }
            }
        }

        private void LinkUnattachedFunctions()
        {
            Dictionary<string, UeStruct> byCpp = new Dictionary<string, UeStruct>(StringComparer.Ordinal);
            foreach (UeStruct cls in Classes.Values)
            {
                if (!byCpp.ContainsKey(cls.CppName)) byCpp[cls.CppName] = cls;
            }
            for (int i = 0; i < Functions.Count; i++)
            {
                UeFunction fn = Functions[i];
                if (string.IsNullOrEmpty(fn.OwnerClassName)) continue;
                UeStruct cls;
                if (byCpp.TryGetValue(fn.OwnerClassName, out cls) && !cls.Functions.Contains(fn))
                {
                    cls.Functions.Add(fn);
                }
            }
        }

        private List<UeProperty> DecodePropertyArray(ulong propArrVa, int count, uint maxObjSize, StaticClassDecoder scDec)
        {
            List<UeProperty> result = new List<UeProperty>();
            if (propArrVa == 0UL || count <= 0 || count > 4096) return result;

            List<ulong> ptrs = new List<ulong>(count);
            for (int i = 0; i < count; i++)
            {
                ulong p = _elf.ReadRelocVa(propArrVa + (ulong)i * 8UL);
                ptrs.Add(p);
            }

            int idx = 0;
            while (idx < ptrs.Count)
            {
                UeProperty prop;
                idx = ConsumeProperty(ptrs, idx, maxObjSize, scDec, out prop);
                if (prop != null && !prop.SkipFromStruct)
                {
                    result.Add(prop);
                }
            }
            return result;
        }

        private int ConsumeProperty(List<ulong> ptrs, int idx, uint maxObjSize, StaticClassDecoder scDec, out UeProperty prop)
        {
            if (idx >= ptrs.Count || ptrs[idx] == 0UL)
            {
                prop = null;
                return idx + 1;
            }

            ulong pv = ptrs[idx];
            idx++;

            string name = _elf.ReadUtf8Xor(_elf.ReadRelocVa(pv)) ?? ("Prop_" + pv.ToString("X"));
            ulong propFlags;
            bool relFl;
            _elf.TryReadQwordVa(pv + 0x10UL, out propFlags, out relFl);
            uint fw = _elf.ReadU32Va(pv + 0x18UL);
            byte gen = (byte)(fw & 0x3FU);
            bool isNativeBool = (fw & 0x40U) != 0U;
            uint arrayDim = _elf.ReadU32Va(pv + 0x20UL);
            if (arrayDim == 0U || arrayDim > 8192U) arrayDim = 1U;
            uint offset = _elf.ReadU32Va(pv + 0x24UL);

            UeProperty cur = new UeProperty
            {
                Name = SanitizeCppIdent(name),
                Flags = propFlags,
                FlagsWord = fw,
                GenFlag = gen,
                ArrayDim = arrayDim,
                Offset = offset
            };

            switch (gen)
            {
                case 0x00: // Byte / TEnumAsByte
                {
                    ulong enumFn = _elf.ReadRelocVa(pv + 0x28UL);
                    UeEnum en;
                    if (enumFn != 0UL && _enumsByFn.TryGetValue(enumFn, out en))
                    {
                        cur.CppType = string.Format("TEnumAsByte<{0}>", en.Name);
                    }
                    else
                    {
                        cur.CppType = "uint8_t";
                    }
                    cur.Size = 1U;
                    cur.SkipFromStruct = (name == "UnderlyingType");
                    break;
                }
                case 0x01: cur.CppType = "int8_t"; cur.Size = 1U; break;
                case 0x02: cur.CppType = "int16_t"; cur.Size = 2U; break;
                case 0x03: cur.CppType = "int32_t"; cur.Size = 4U; break;
                case 0x04: cur.CppType = "int64_t"; cur.Size = 8U; break;
                case 0x05: cur.CppType = "uint16_t"; cur.Size = 2U; break;
                case 0x06: cur.CppType = "uint32_t"; cur.Size = 4U; break;
                case 0x07: cur.CppType = "uint64_t"; cur.Size = 8U; break;
                case 0x08: cur.CppType = "int64_t"; cur.Size = 8U; break;
                case 0x09: cur.CppType = "uint64_t"; cur.Size = 8U; break;
                case 0x0A: cur.CppType = "float"; cur.Size = 4U; break;
                case 0x0B: cur.CppType = "double"; cur.Size = 8U; break;
                case 0x0C: // Bool (offset always resolved via SetBitFunc for both native bool & bitfields)
                {
                    cur.CppType = "bool";
                    cur.Size = 1U;
                    uint bsz = _elf.ReadU32Va(pv + 0x28UL);
                    ulong sbf = _elf.ReadRelocVa(pv + 0x30UL);
                    if (sbf != 0UL)
                    {
                        int byteOff;
                        int bitIdx;
                        byte mask;
                        if (SetBitFuncDecoder.TryDecode(_elf, sbf, bsz > 0U ? bsz : Math.Max(4096U, maxObjSize), out byteOff, out bitIdx, out mask))
                        {
                            cur.Offset = (uint)byteOff;
                            ResolvedBitfields++;
                            if (!isNativeBool)
                            {
                                cur.IsBoolBitfield = true;
                                cur.CppType = "uint8_t";
                                cur.BitByteOffset = byteOff;
                                cur.BitIndex = bitIdx;
                                cur.BitMask = mask;
                            }
                        }
                        else
                        {
                            FailedNonZeroBitfields++;
                        }
                    }
                    break;
                }
                case 0x0D: // SoftClass
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = string.Format("TSoftClassPtr<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x28U;
                    break;
                }
                case 0x0E: // WeakObject
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = string.Format("TWeakObjectPtr<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x08U;
                    break;
                }
                case 0x0F: // LazyObject
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = string.Format("TLazyObjectPtr<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x1CU;
                    break;
                }
                case 0x10: // SoftObject
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = string.Format("TSoftObjectPtr<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x28U;
                    break;
                }
                case 0x11: // Class (TSubclassOf<T>)
                {
                    ulong metaFn = _elf.ReadRelocVa(pv + 0x30UL);
                    if (metaFn == 0UL) metaFn = _elf.ReadRelocVa(pv + 0x28UL);
                    string target = ResolveClassCppNameFromFn(metaFn, scDec) ?? "UObject";
                    cur.CppType = string.Format("TSubclassOf<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x08U;
                    break;
                }
                case 0x12: // ObjectPtr (raw T*)
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = target + "*";
                    cur.TypeDepCppName = target;
                    cur.Size = 0x08U;
                    break;
                }
                case 0x13: // Interface
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "IInterface";
                    cur.CppType = string.Format("TScriptInterface<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x10U;
                    break;
                }
                case 0x14: cur.CppType = "FName"; cur.Size = 0x08U; break;
                case 0x15: cur.CppType = "FString"; cur.Size = 0x10U; break;
                case 0x16: // Array
                {
                    UeProperty elem;
                    idx = ConsumeProperty(ptrs, idx, maxObjSize, scDec, out elem);
                    string elemType = (elem != null && !string.IsNullOrEmpty(elem.CppType)) ? elem.CppType : "uint8_t";
                    cur.CppType = string.Format("TArray<{0}>", elemType);
                    cur.TypeDepCppName = elem != null ? elem.TypeDepCppName : null;
                    cur.Size = 0x10U;
                    break;
                }
                case 0x17: // Map
                {
                    UeProperty keyP;
                    UeProperty valP;
                    idx = ConsumeProperty(ptrs, idx, maxObjSize, scDec, out keyP);
                    idx = ConsumeProperty(ptrs, idx, maxObjSize, scDec, out valP);
                    string kt = (keyP != null && !string.IsNullOrEmpty(keyP.CppType)) ? keyP.CppType : "int32_t";
                    string vt = (valP != null && !string.IsNullOrEmpty(valP.CppType)) ? valP.CppType : "int32_t";
                    cur.CppType = string.Format("TMap<{0}, {1}>", kt, vt);
                    cur.Size = 0x50U;
                    break;
                }
                case 0x18: // Set
                {
                    UeProperty elem;
                    idx = ConsumeProperty(ptrs, idx, maxObjSize, scDec, out elem);
                    string elemType = (elem != null && !string.IsNullOrEmpty(elem.CppType)) ? elem.CppType : "int32_t";
                    cur.CppType = string.Format("TSet<{0}>", elemType);
                    cur.Size = 0x50U;
                    break;
                }
                case 0x19: // Struct
                {
                    ulong stFn = _elf.ReadRelocVa(pv + 0x28UL);
                    UeStruct target;
                    if (stFn != 0UL && _structsByFn.TryGetValue(stFn, out target))
                    {
                        cur.CppType = target.CppName;
                        cur.TypeDepCppName = target.CppName;
                        cur.Size = Math.Max(1U, target.Size);
                    }
                    else
                    {
                        cur.CppType = "FUnknownStruct";
                        cur.Size = 1U;
                        UnknownStructFields++;
                    }
                    break;
                }
                case 0x1A: cur.CppType = "FScriptDelegate"; cur.Size = 0x10U; break;
                case 0x1B: cur.CppType = "FMulticastInlineDelegate"; cur.Size = 0x10U; break;
                case 0x1C: cur.CppType = "FMulticastSparseDelegate"; cur.Size = 0x01U; break;
                case 0x1D: cur.CppType = "FText"; cur.Size = 0x18U; break;
                case 0x1E: // Enum
                {
                    ulong enFn = _elf.ReadRelocVa(pv + 0x28UL);
                    UeEnum en;
                    string enName = (enFn != 0UL && _enumsByFn.TryGetValue(enFn, out en)) ? en.Name : "uint8_t";
                    uint enSize = 1U;
                    if (idx < ptrs.Count && ptrs[idx] != 0UL)
                    {
                        string nextName = _elf.ReadUtf8Xor(_elf.ReadRelocVa(ptrs[idx]));
                        if (nextName == "UnderlyingType")
                        {
                            UeProperty under;
                            idx = ConsumeProperty(ptrs, idx, maxObjSize, scDec, out under);
                            if (under != null && under.Size > 0U) enSize = under.Size;
                        }
                    }
                    cur.CppType = enName;
                    cur.Size = enSize;
                    break;
                }
                case 0x1F: // ObjectPtr wrapper (TObjectPtr<T>)
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = string.Format("TObjectPtr<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x08U;
                    break;
                }
                case 0x20:
                case 0x22:
                {
                    ulong enFn = _elf.ReadRelocVa(pv + 0x28UL);
                    UeEnum en;
                    if (enFn != 0UL && _enumsByFn.TryGetValue(enFn, out en))
                    {
                        cur.CppType = string.Format("TEnumAsByte<{0}>", en.Name);
                    }
                    else
                    {
                        cur.CppType = "uint8_t";
                    }
                    cur.Size = 1U;
                    break;
                }
                case 0x21: // FieldPath (TFieldPath<FProperty>)
                {
                    cur.CppType = "TFieldPath<FProperty>";
                    cur.Size = 0x20U;
                    break;
                }
                case 0x23: // EncryptedObjectPtr
                {
                    string target = ResolveClassCppNameFromFn(_elf.ReadRelocVa(pv + 0x28UL), scDec) ?? "UObject";
                    cur.CppType = string.Format("TEncryptedObjectPtr<{0}>", target);
                    cur.TypeDepCppName = target;
                    cur.Size = 0x08U;
                    break;
                }
                default:
                {
                    cur.CppType = string.Format("uint8_t /* gen_0x{0:X2} */", gen);
                    cur.Size = 1U;
                    break;
                }
            }

            prop = cur;
            return idx;
        }

        private static string SanitizeCppIdent(string name)
        {
            if (string.IsNullOrEmpty(name)) return "Unnamed";
            char[] buf = name.ToCharArray();
            for (int i = 0; i < buf.Length; i++)
            {
                char c = buf[i];
                if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '_'))
                {
                    buf[i] = '_';
                }
            }
            if (buf[0] >= '0' && buf[0] <= '9') return "_" + new string(buf);
            return new string(buf);
        }
    }
}
