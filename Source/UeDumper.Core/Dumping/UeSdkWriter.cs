// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Dumping/UeSdkWriter.cs
// C# 5 / .NET 4.8 / Generates BasicTypes.hpp, Offsets.hpp, SDK.hpp, *_structs.hpp, *_classes.hpp, SDK_Summary.json

using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using UeDumper.Core.Models;

namespace UeDumper.Core.Dumping
{
    public sealed class UeSdkWriteStats
    {
        public int HeaderFilesCount;
        public int OverlapWarningsCount;
    }

    public static class UeSdkWriter
    {
        public static UeSdkWriteStats WriteAll(
            string sdkDir,
            UeEntryPoints ep,
            UeSdkExtractor ext,
            string targetName,
            string versionName,
            string arch)
        {
            Directory.CreateDirectory(sdkDir);
            UeSdkWriteStats stats = new UeSdkWriteStats();
            UTF8Encoding utf8NoBom = new UTF8Encoding(false);

            WriteBasicTypes(Path.Combine(sdkDir, "BasicTypes.hpp"), utf8NoBom);
            stats.HeaderFilesCount++;

            WriteOffsets(Path.Combine(sdkDir, "Offsets.hpp"), ep, ext, targetName, versionName, arch, utf8NoBom);
            stats.HeaderFilesCount++;

            Dictionary<string, List<UeEnum>> enumsByPkg = new Dictionary<string, List<UeEnum>>(StringComparer.Ordinal);
            foreach (UeEnum en in ext.Enums.Values)
            {
                List<UeEnum> lst;
                if (!enumsByPkg.TryGetValue(en.Package, out lst))
                {
                    lst = new List<UeEnum>();
                    enumsByPkg[en.Package] = lst;
                }
                lst.Add(en);
            }

            Dictionary<string, List<UeStruct>> structsByPkg = new Dictionary<string, List<UeStruct>>(StringComparer.Ordinal);
            foreach (UeStruct st in ext.Structs.Values)
            {
                List<UeStruct> lst;
                if (!structsByPkg.TryGetValue(st.Package, out lst))
                {
                    lst = new List<UeStruct>();
                    structsByPkg[st.Package] = lst;
                }
                lst.Add(st);
            }

            Dictionary<string, List<UeStruct>> classesByPkg = new Dictionary<string, List<UeStruct>>(StringComparer.Ordinal);
            foreach (UeStruct cls in ext.Classes.Values)
            {
                List<UeStruct> lst;
                if (!classesByPkg.TryGetValue(cls.Package, out lst))
                {
                    lst = new List<UeStruct>();
                    classesByPkg[cls.Package] = lst;
                }
                lst.Add(cls);
            }

            HashSet<string> allPkgs = new HashSet<string>(StringComparer.Ordinal);
            foreach (string k in enumsByPkg.Keys) allPkgs.Add(k);
            foreach (string k in structsByPkg.Keys) allPkgs.Add(k);
            foreach (string k in classesByPkg.Keys) allPkgs.Add(k);

            List<string> sortedPkgs = allPkgs.OrderBy(p => p, StringComparer.OrdinalIgnoreCase).ToList();
            List<string> sdkIncludes = new List<string>();
            sdkIncludes.Add("BasicTypes.hpp");
            sdkIncludes.Add("Offsets.hpp");

            Dictionary<string, UeStruct> structByCpp = new Dictionary<string, UeStruct>(StringComparer.Ordinal);
            foreach (UeStruct st in ext.Structs.Values)
            {
                if (!structByCpp.ContainsKey(st.CppName)) structByCpp[st.CppName] = st;
            }
            Dictionary<string, UeStruct> classByCpp = new Dictionary<string, UeStruct>(StringComparer.Ordinal);
            foreach (UeStruct cls in ext.Classes.Values)
            {
                if (!classByCpp.ContainsKey(cls.CppName)) classByCpp[cls.CppName] = cls;
            }

            for (int i = 0; i < sortedPkgs.Count; i++)
            {
                string pkg = sortedPkgs[i];
                string shortPkg = ShortPackageName(pkg);

                List<UeEnum> pEnums;
                enumsByPkg.TryGetValue(pkg, out pEnums);
                List<UeStruct> pStructs;
                structsByPkg.TryGetValue(pkg, out pStructs);
                List<UeStruct> pClasses;
                classesByPkg.TryGetValue(pkg, out pClasses);

                bool hasStructsFile = (pEnums != null && pEnums.Count > 0) || (pStructs != null && pStructs.Count > 0);
                if (hasStructsFile)
                {
                    string fileName = shortPkg + "_structs.hpp";
                    int overlaps = WriteStructsHeader(
                        Path.Combine(sdkDir, fileName),
                        pkg,
                        pEnums,
                        pStructs,
                        structByCpp,
                        utf8NoBom);
                    stats.OverlapWarningsCount += overlaps;
                    stats.HeaderFilesCount++;
                    sdkIncludes.Add(fileName);
                }

                if (pClasses != null && pClasses.Count > 0)
                {
                    string fileName = shortPkg + "_classes.hpp";
                    int overlaps = WriteClassesHeader(
                        Path.Combine(sdkDir, fileName),
                        pkg,
                        hasStructsFile ? (shortPkg + "_structs.hpp") : null,
                        pClasses,
                        classByCpp,
                        structByCpp,
                        utf8NoBom);
                    stats.OverlapWarningsCount += overlaps;
                    stats.HeaderFilesCount++;
                    sdkIncludes.Add(fileName);
                }
            }

            StringBuilder sdkSb = new StringBuilder();
            sdkSb.AppendLine("#pragma once");
            for (int i = 0; i < sdkIncludes.Count; i++)
            {
                sdkSb.AppendFormat("#include \"{0}\"\r\n", sdkIncludes[i]);
            }
            File.WriteAllText(Path.Combine(sdkDir, "SDK.hpp"), sdkSb.ToString(), utf8NoBom);
            stats.HeaderFilesCount++;

            WriteSummaryJson(
                Path.Combine(sdkDir, "SDK_Summary.json"),
                sortedPkgs.Count,
                ext,
                stats,
                targetName,
                versionName,
                arch,
                utf8NoBom);

            return stats;
        }

        private static int WriteStructsHeader(
            string path,
            string pkg,
            List<UeEnum> enums,
            List<UeStruct> structs,
            Dictionary<string, UeStruct> structByCpp,
            Encoding encoding)
        {
            int overlaps = 0;
            StringBuilder sb = new StringBuilder(32768);
            sb.AppendLine("#pragma once");
            sb.AppendFormat("// Package: {0}\r\n", pkg);
            sb.AppendLine("#include \"BasicTypes.hpp\"");
            sb.AppendLine();
            sb.AppendLine("namespace SDK {");
            sb.AppendLine();

            if (enums != null && enums.Count > 0)
            {
                List<UeEnum> sortedEnums = enums.OrderBy(e => e.Name, StringComparer.OrdinalIgnoreCase).ToList();
                for (int i = 0; i < sortedEnums.Count; i++)
                {
                    UeEnum en = sortedEnums[i];
                    sb.AppendFormat("// Enum {0}.{1} (Form={2})\r\n", en.Package, en.Name, en.CppForm);
                    sb.AppendFormat("enum class {0} : uint8_t {{\r\n", en.Name);
                    for (int k = 0; k < en.Entries.Count; k++)
                    {
                        sb.AppendFormat("    {0} = {1},\r\n", en.Entries[k].Name, en.Entries[k].Value);
                    }
                    sb.AppendLine("};");
                    sb.AppendLine();
                }
            }

            if (structs != null && structs.Count > 0)
            {
                List<UeStruct> ordered = TopoSortBySuper(structs, true);
                for (int i = 0; i < ordered.Count; i++)
                {
                    UeStruct st = ordered[i];
                    sb.AppendFormat("// ScriptStruct {0}.{1} (Size=0x{2:X}, Align=0x{3:X})\r\n",
                        st.Package, st.Name, st.Size, st.Align);
                    if (!string.IsNullOrEmpty(st.SuperCppName))
                    {
                        sb.AppendFormat("struct {0} : public {1} {{\r\n", st.CppName, st.SuperCppName);
                    }
                    else
                    {
                        sb.AppendFormat("struct {0} {{\r\n", st.CppName);
                    }

                    uint baseOff = 0U;
                    if (!string.IsNullOrEmpty(st.SuperCppName))
                    {
                        UeStruct sup;
                        if (structByCpp.TryGetValue(st.SuperCppName, out sup))
                        {
                            baseOff = sup.Size;
                        }
                    }

                    overlaps += AppendLayoutFields(sb, st.Properties, baseOff, st.Size);
                    sb.AppendLine("};");
                    sb.AppendLine();
                }
            }

            sb.AppendLine("} // namespace SDK");
            File.WriteAllText(path, sb.ToString(), encoding);
            return overlaps;
        }

        private static int WriteClassesHeader(
            string path,
            string pkg,
            string structsHeaderName,
            List<UeStruct> classes,
            Dictionary<string, UeStruct> classByCpp,
            Dictionary<string, UeStruct> structByCpp,
            Encoding encoding)
        {
            int overlaps = 0;
            StringBuilder sb = new StringBuilder(65536);
            sb.AppendLine("#pragma once");
            sb.AppendFormat("// Package: {0}\r\n", pkg);
            sb.AppendLine("#include \"BasicTypes.hpp\"");
            if (!string.IsNullOrEmpty(structsHeaderName))
            {
                sb.AppendFormat("#include \"{0}\"\r\n", structsHeaderName);
            }
            sb.AppendLine();
            sb.AppendLine("namespace SDK {");
            sb.AppendLine();

            List<UeStruct> ordered = TopoSortBySuper(classes, false);

            // Emit compact forward declarations for referenced classes & structs in this package
            HashSet<string> fwdClasses = new HashSet<string>(StringComparer.Ordinal);
            HashSet<string> fwdStructs = new HashSet<string>(StringComparer.Ordinal);
            for (int i = 0; i < ordered.Count; i++)
            {
                UeStruct cls = ordered[i];
                if (!string.IsNullOrEmpty(cls.SuperCppName)) fwdClasses.Add(cls.SuperCppName);
                for (int p = 0; p < cls.Properties.Count; p++)
                {
                    string dep = cls.Properties[p].TypeDepCppName;
                    if (string.IsNullOrEmpty(dep)) continue;
                    if (structByCpp.ContainsKey(dep)) fwdStructs.Add(dep);
                    else fwdClasses.Add(dep);
                }
            }
            foreach (string fc in fwdClasses.OrderBy(s => s, StringComparer.Ordinal))
            {
                sb.AppendFormat("class {0};\r\n", fc);
            }
            foreach (string fs in fwdStructs.OrderBy(s => s, StringComparer.Ordinal))
            {
                sb.AppendFormat("struct {0};\r\n", fs);
            }
            if (fwdClasses.Count > 0 || fwdStructs.Count > 0) sb.AppendLine();

            for (int i = 0; i < ordered.Count; i++)
            {
                UeStruct cls = ordered[i];
                sb.AppendFormat("// Class {0}.{1} (Size=0x{2:X}, Align=0x{3:X}, Flags=0x{4:X8}, StaticClass=0x{5:X})\r\n",
                    cls.Package, cls.Name, cls.Size, cls.Align, cls.Flags, cls.NoRegFn);
                if (cls.Interfaces.Count > 0)
                {
                    sb.AppendFormat("// Interfaces: {0}\r\n", string.Join(", ", cls.Interfaces.ToArray()));
                }
                if (!string.IsNullOrEmpty(cls.SuperCppName))
                {
                    sb.AppendFormat("class {0} : public {1} {{\r\n", cls.CppName, cls.SuperCppName);
                }
                else
                {
                    sb.AppendFormat("class {0} {{\r\n", cls.CppName);
                }
                sb.AppendLine("public:");

                uint baseOff = 0U;
                if (!string.IsNullOrEmpty(cls.SuperCppName))
                {
                    UeStruct sup;
                    if (classByCpp.TryGetValue(cls.SuperCppName, out sup))
                    {
                        baseOff = sup.Size;
                    }
                }

                overlaps += AppendLayoutFields(sb, cls.Properties, baseOff, cls.Size);

                if (cls.Functions.Count > 0)
                {
                    List<UeFunction> sortedFns = cls.Functions
                        .OrderBy(f => f.Name, StringComparer.Ordinal)
                        .ThenBy(f => f.ZConstructVa)
                        .ToList();
                    if (cls.Properties.Count > 0 || cls.Size > baseOff) sb.AppendLine();
                    for (int f = 0; f < sortedFns.Count; f++)
                    {
                        UeFunction fn = sortedFns[f];
                        sb.AppendFormat("    {0} {1}({2}); // Flags=0x{3:X8}, ParamsSize=0x{4:X}, Z_Construct=0x{5:X}\r\n",
                            fn.ReturnType, fn.CppName, fn.ParamsSignature, fn.FunctionFlags, fn.StructureSize, fn.ZConstructVa);
                    }
                }

                sb.AppendLine("};");
                sb.AppendLine();
            }

            sb.AppendLine("} // namespace SDK");
            File.WriteAllText(path, sb.ToString(), encoding);
            return overlaps;
        }

        private static int AppendLayoutFields(StringBuilder sb, List<UeProperty> props, uint startOffset, uint totalSize)
        {
            int overlaps = 0;
            uint cursor = startOffset;
            int padIdx = 0;

            List<UeProperty> own = new List<UeProperty>();
            for (int i = 0; i < props.Count; i++)
            {
                if (props[i].Offset >= startOffset) own.Add(props[i]);
            }
            own.Sort(delegate(UeProperty a, UeProperty b)
            {
                int cmp = a.Offset.CompareTo(b.Offset);
                if (cmp != 0) return cmp;
                return a.BitIndex.CompareTo(b.BitIndex);
            });

            int n = own.Count;
            int iIdx = 0;
            while (iIdx < n)
            {
                UeProperty p = own[iIdx];
                if (p.Offset > cursor)
                {
                    uint gap = p.Offset - cursor;
                    sb.AppendFormat("    uint8_t Pad_{0:X2}[0x{1:X}]; // 0x{2:X4}(0x{3:X4})\r\n", padIdx++, gap, cursor, gap);
                    cursor = p.Offset;
                }
                else if (p.Offset < cursor)
                {
                    overlaps++;
                }

                if (p.IsBoolBitfield && p.ArrayDim == 1U)
                {
                    uint byteOff = p.Offset;
                    while (iIdx < n && own[iIdx].IsBoolBitfield && own[iIdx].ArrayDim == 1U && own[iIdx].Offset == byteOff)
                    {
                        UeProperty bf = own[iIdx];
                        sb.AppendFormat("    uint8_t {0} : 1; // 0x{1:X4} (bit {2}, mask 0x{3:X2})\r\n",
                            bf.Name, bf.Offset, bf.BitIndex, bf.BitMask);
                        iIdx++;
                    }
                    if (byteOff + 1U > cursor) cursor = byteOff + 1U;
                    continue;
                }

                uint elemSize = Math.Max(1U, p.Size);
                uint fieldSpan = elemSize * p.ArrayDim;
                if (p.ArrayDim > 1U)
                {
                    sb.AppendFormat("    {0} {1}[{2}]; // 0x{3:X4}(0x{4:X4})\r\n",
                        p.CppType, p.Name, p.ArrayDim, p.Offset, fieldSpan);
                }
                else
                {
                    sb.AppendFormat("    {0} {1}; // 0x{2:X4}(0x{3:X4})\r\n",
                        p.CppType, p.Name, p.Offset, fieldSpan);
                }

                if (p.Offset + fieldSpan > cursor) cursor = p.Offset + fieldSpan;
                iIdx++;
            }

            if (totalSize > cursor)
            {
                uint tail = totalSize - cursor;
                sb.AppendFormat("    uint8_t Pad_{0:X2}[0x{1:X}]; // 0x{2:X4}(0x{3:X4})\r\n", padIdx, tail, cursor, tail);
            }

            return overlaps;
        }

        private static List<UeStruct> TopoSortBySuper(List<UeStruct> items, bool sortWithinName)
        {
            Dictionary<string, UeStruct> localMap = new Dictionary<string, UeStruct>(StringComparer.Ordinal);
            List<UeStruct> sortedInput = items.OrderBy(x => x.CppName, StringComparer.Ordinal).ToList();
            for (int i = 0; i < sortedInput.Count; i++)
            {
                localMap[sortedInput[i].CppName] = sortedInput[i];
            }

            HashSet<string> visited = new HashSet<string>(StringComparer.Ordinal);
            HashSet<string> visiting = new HashSet<string>(StringComparer.Ordinal);
            List<UeStruct> output = new List<UeStruct>(sortedInput.Count);

            Action<UeStruct> visit = null;
            visit = delegate(UeStruct node)
            {
                if (visited.Contains(node.CppName)) return;
                if (visiting.Contains(node.CppName)) return;
                visiting.Add(node.CppName);
                if (!string.IsNullOrEmpty(node.SuperCppName))
                {
                    UeStruct sup;
                    if (localMap.TryGetValue(node.SuperCppName, out sup))
                    {
                        visit(sup);
                    }
                }
                visiting.Remove(node.CppName);
                visited.Add(node.CppName);
                output.Add(node);
            };

            for (int i = 0; i < sortedInput.Count; i++)
            {
                visit(sortedInput[i]);
            }
            return output;
        }

        private static void WriteBasicTypes(string path, Encoding encoding)
        {
            StringBuilder sb = new StringBuilder();
            sb.AppendLine("#pragma once");
            sb.AppendLine("// Basic Unreal Engine 4 ARM64 LP64 helper types for offline SDK inspection");
            sb.AppendLine("#include <cstdint>");
            sb.AppendLine();
            sb.AppendLine("namespace SDK {");
            sb.AppendLine();
            sb.AppendLine("struct FName {");
            sb.AppendLine("    int32_t ComparisonIndex;");
            sb.AppendLine("    int32_t Number;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TArray {");
            sb.AppendLine("    T* Data;");
            sb.AppendLine("    int32_t Count;");
            sb.AppendLine("    int32_t Max;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("struct FString : public TArray<char16_t> {};");
            sb.AppendLine();
            sb.AppendLine("struct FText {");
            sb.AppendLine("    uint8_t UnknownData[0x18];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename K, typename V>");
            sb.AppendLine("struct TMap {");
            sb.AppendLine("    uint8_t UnknownData[0x50];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TSet {");
            sb.AppendLine("    uint8_t UnknownData[0x50];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("struct FWeakObjectPtr {");
            sb.AppendLine("    int32_t ObjectIndex;");
            sb.AppendLine("    int32_t ObjectSerialNumber;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TWeakObjectPtr : public FWeakObjectPtr {};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TLazyObjectPtr {");
            sb.AppendLine("    uint8_t UnknownData[0x1C];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TSoftObjectPtr {");
            sb.AppendLine("    uint8_t UnknownData[0x28];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TSoftClassPtr {");
            sb.AppendLine("    uint8_t UnknownData[0x28];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TSubclassOf {");
            sb.AppendLine("    class UClass* ClassPtr;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TScriptInterface {");
            sb.AppendLine("    class UObject* ObjectPointer;");
            sb.AppendLine("    void* InterfacePointer;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TObjectPtr {");
            sb.AppendLine("    T* ObjectPtr;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TEncryptedObjectPtr {");
            sb.AppendLine("    uint64_t EncryptedPtr;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename T>");
            sb.AppendLine("struct TFieldPath {");
            sb.AppendLine("    uint8_t UnknownData[0x20];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("template <typename TEnum>");
            sb.AppendLine("struct TEnumAsByte {");
            sb.AppendLine("    uint8_t Value;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("struct FScriptDelegate {");
            sb.AppendLine("    FWeakObjectPtr Object;");
            sb.AppendLine("    FName FunctionName;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("struct FMulticastInlineDelegate {");
            sb.AppendLine("    TArray<FScriptDelegate> InvocationList;");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("struct FMulticastSparseDelegate {");
            sb.AppendLine("    uint8_t UnknownData[0x01];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("struct FUnknownStruct {");
            sb.AppendLine("    uint8_t UnknownData[0x01];");
            sb.AppendLine("};");
            sb.AppendLine();
            sb.AppendLine("} // namespace SDK");
            File.WriteAllText(path, sb.ToString(), encoding);
        }

        private static void WriteOffsets(
            string path,
            UeEntryPoints ep,
            UeSdkExtractor ext,
            string targetName,
            string versionName,
            string arch,
            Encoding encoding)
        {
            StringBuilder sb = new StringBuilder();
            sb.AppendLine("#pragma once");
            sb.AppendFormat("// Static RVAs in libUE4.so ({0} v{1} {2})\r\n", targetName, versionName, arch);
            sb.AppendLine("#include <cstdint>");
            sb.AppendLine();
            sb.AppendLine("namespace SDK::Offsets {");
            if (ep.FNamePoolData != 0UL) sb.AppendFormat("    constexpr uint64_t FNamePool_Data = 0x{0:X};\r\n", ep.FNamePoolData);
            if (ep.FNamePoolInitialized != 0UL) sb.AppendFormat("    constexpr uint64_t FNamePool_Initialized = 0x{0:X};\r\n", ep.FNamePoolInitialized);
            if (ep.GUObjectArray != 0UL) sb.AppendFormat("    constexpr uint64_t GUObjectArray = 0x{0:X};\r\n", ep.GUObjectArray);
            if (ep.GUObjectArrayInitialized != 0UL) sb.AppendFormat("    constexpr uint64_t GUObjectArray_Initialized = 0x{0:X};\r\n", ep.GUObjectArrayInitialized);
            if (ep.GUObjectAllocator != 0UL) sb.AppendFormat("    constexpr uint64_t GUObjectAllocator = 0x{0:X};\r\n", ep.GUObjectAllocator);
            if (ep.ConstructUPackage != 0UL) sb.AppendFormat("    constexpr uint64_t UECodeGen_ConstructUPackage = 0x{0:X};\r\n", ep.ConstructUPackage);
            if (ep.ConstructUEnum != 0UL) sb.AppendFormat("    constexpr uint64_t UECodeGen_ConstructUEnum = 0x{0:X};\r\n", ep.ConstructUEnum);
            if (ep.ConstructUFunction != 0UL) sb.AppendFormat("    constexpr uint64_t UECodeGen_ConstructUFunction = 0x{0:X};\r\n", ep.ConstructUFunction);
            if (ep.ConstructUClass != 0UL) sb.AppendFormat("    constexpr uint64_t UECodeGen_ConstructUClass = 0x{0:X};\r\n", ep.ConstructUClass);
            if (ep.ConstructUScriptStruct != 0UL) sb.AppendFormat("    constexpr uint64_t UECodeGen_ConstructUScriptStruct = 0x{0:X};\r\n", ep.ConstructUScriptStruct);
            if (ep.ConstructFProperties != 0UL) sb.AppendFormat("    constexpr uint64_t UECodeGen_ConstructFProperties = 0x{0:X};\r\n", ep.ConstructFProperties);
            if (ep.GetPrivateStaticClassBody != 0UL) sb.AppendFormat("    constexpr uint64_t GetPrivateStaticClassBody = 0x{0:X};\r\n", ep.GetPrivateStaticClassBody);

            string[] wantedKeys = new string[]
            {
                "/Script/CoreUObject.Object",
                "/Script/Engine.World",
                "/Script/Engine.Actor",
                "/Script/Engine.Pawn",
                "/Script/Engine.Character",
                "/Script/Engine.PlayerController",
                "/Script/Engine.SceneComponent",
                "/Script/Engine.ActorComponent",
                "/Script/GPGameplay.GPCharacter",
                "/Script/GPGameplay.GPPlayerCameraManager",
                "/Script/DFMGameplay.DFMCharacter",
                "/Script/DFMGameplay.DFMPlayerController"
            };
            bool headerPrinted = false;
            for (int i = 0; i < wantedKeys.Length; i++)
            {
                UeStruct cls;
                if (ext.Classes.TryGetValue(wantedKeys[i], out cls) && cls.NoRegFn != 0UL)
                {
                    if (!headerPrinted)
                    {
                        sb.AppendLine();
                        sb.AppendLine("    // Key StaticClass / NoRegister RVAs");
                        headerPrinted = true;
                    }
                    sb.AppendFormat("    constexpr uint64_t StaticClass_{0} = 0x{1:X}; // sizeof=0x{2:X}\r\n",
                        cls.CppName, cls.NoRegFn, cls.Size);
                }
            }
            sb.AppendLine("} // namespace SDK::Offsets");
            File.WriteAllText(path, sb.ToString(), encoding);
        }

        private static void WriteSummaryJson(
            string path,
            int pkgCount,
            UeSdkExtractor ext,
            UeSdkWriteStats stats,
            string targetName,
            string versionName,
            string arch,
            Encoding encoding)
        {
            StringBuilder sb = new StringBuilder();
            sb.AppendLine("{");
            sb.AppendFormat("  \"target\": \"{0}\",\r\n", JsonEsc(targetName));
            sb.AppendFormat("  \"version\": \"{0}\",\r\n", JsonEsc(versionName));
            sb.AppendFormat("  \"arch\": \"{0}\",\r\n", JsonEsc(arch));
            sb.AppendFormat("  \"packages_count\": {0},\r\n", pkgCount);
            sb.AppendFormat("  \"enums_count\": {0},\r\n", ext.Enums.Count);
            sb.AppendFormat("  \"structs_count\": {0},\r\n", ext.Structs.Count);
            sb.AppendFormat("  \"classes_count\": {0},\r\n", ext.Classes.Count);
            sb.AppendFormat("  \"functions_count\": {0},\r\n", ext.Functions.Count);
            sb.AppendFormat("  \"attached_functions_count\": {0},\r\n", ext.Classes.Values.Sum(c => c.Functions.Count));
            sb.AppendFormat("  \"resolved_bitfields_count\": {0},\r\n", ext.ResolvedBitfields);
            sb.AppendFormat("  \"overlap_warnings_count\": {0},\r\n", stats.OverlapWarningsCount);
            sb.AppendFormat("  \"unknown_struct_fields_count\": {0},\r\n", ext.UnknownStructFields);
            sb.AppendFormat("  \"unknown_pkg_classes_count\": {0},\r\n", ext.UnknownPkgClasses);
            sb.AppendFormat("  \"header_files_count\": {0}\r\n", stats.HeaderFilesCount);
            sb.AppendLine("}");
            File.WriteAllText(path, sb.ToString(), encoding);
        }

        public static string ShortPackageName(string pkg)
        {
            if (string.IsNullOrEmpty(pkg)) return "Unknown";
            int slash = pkg.LastIndexOf('/');
            return (slash >= 0 && slash + 1 < pkg.Length) ? pkg.Substring(slash + 1) : pkg;
        }

        public static string JsonEsc(string s)
        {
            if (string.IsNullOrEmpty(s)) return "";
            return s.Replace("\\", "\\\\").Replace("\"", "\\\"").Replace("\r", "").Replace("\n", "\\n");
        }
    }
}
