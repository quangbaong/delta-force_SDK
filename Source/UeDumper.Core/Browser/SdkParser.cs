// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Browser/SdkParser.cs
// C# 5 / .NET 4.8 / Parallel offline parser for generated UE4 SDK headers

using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Diagnostics;
using System.Globalization;
using System.IO;
using System.Linq;
using System.Text;
using System.Text.RegularExpressions;
using System.Threading.Tasks;

namespace UeDumper.Core.Browser
{
    public static class SdkParser
    {
        private static readonly Regex ReClassMeta = new Regex(
            @"^// Class ([^\s]+) \(Size=(0x[0-9A-Fa-f]+), Align=(0x[0-9A-Fa-f]+), Flags=(0x[0-9A-Fa-f]+), StaticClass=(0x[0-9A-Fa-f]+)\)",
            RegexOptions.Compiled);

        private static readonly Regex ReStructMeta = new Regex(
            @"^// ScriptStruct ([^\s]+) \(Size=(0x[0-9A-Fa-f]+), Align=(0x[0-9A-Fa-f]+)\)",
            RegexOptions.Compiled);

        private static readonly Regex ReEnumMeta = new Regex(
            @"^// Enum ([^\s]+) \(Form=(\d+)\)",
            RegexOptions.Compiled);

        private static readonly Regex ReDecl = new Regex(
            @"^(class|struct|enum class)\s+([A-Za-z0-9_]+)(?:\s*:\s*(?:public\s+)?([A-Za-z0-9_]+))?\s*\{",
            RegexOptions.Compiled);

        private static readonly Regex ReField = new Regex(
            @"^\s*(.+?)\s+([A-Za-z0-9_]+)(\[[0-9]+\])?\s*(?::\s*(\d+))?\s*;\s*//\s*(0x[0-9A-Fa-f]+)(?:\((0x[0-9A-Fa-f]+)\)|\s*\((bit\s+\d+,\s*mask\s+0x[0-9A-Fa-f]+)\))?",
            RegexOptions.Compiled);

        private static readonly Regex ReFunc = new Regex(
            @"^\s*(.+?)\s+([A-Za-z0-9_]+)\((.*)\);\s*//\s*Flags=(0x[0-9A-Fa-f]+),\s*ParamsSize=(0x[0-9A-Fa-f]+),\s*Z_Construct=(0x[0-9A-Fa-f]+)",
            RegexOptions.Compiled);

        private static readonly Regex ReEnumVal = new Regex(
            @"^\s*([A-Za-z0-9_]+)\s*=\s*(-?\d+),?",
            RegexOptions.Compiled);

        private static readonly Regex ReOffsetLine = new Regex(
            @"^\s*constexpr\s+uint64_t\s+([A-Za-z0-9_]+)\s*=\s*(0x[0-9A-Fa-f]+);\s*(?://\s*(.*))?$",
            RegexOptions.Compiled);

        private static readonly Regex ReToken = new Regex(@"\b([A-Za-z_][A-Za-z0-9_]+)\b", RegexOptions.Compiled);

        public static SdkDatabase Load(string sdkDir, IProgress<string> progress)
        {
            Stopwatch sw = Stopwatch.StartNew();
            SdkDatabase db = new SdkDatabase();
            db.SdkDirectory = sdkDir;

            if (!Directory.Exists(sdkDir))
            {
                throw new DirectoryNotFoundException("SDK directory not found: " + sdkDir);
            }

            if (progress != null) progress.Report("Reading SDK_Summary.json & Offsets.hpp...");
            ParseSummaryMetadata(Path.Combine(sdkDir, "SDK_Summary.json"), db);
            ParseOffsets(Path.Combine(sdkDir, "Offsets.hpp"), db);

            string[] hppFiles = Directory.GetFiles(sdkDir, "*_structs.hpp")
                .Concat(Directory.GetFiles(sdkDir, "*_classes.hpp"))
                .ToArray();

            if (progress != null) progress.Report(string.Format("Parsing {0} generated header files...", hppFiles.Length));

            ConcurrentBag<SdkType> bag = new ConcurrentBag<SdkType>();
            Parallel.ForEach(hppFiles, file =>
            {
                List<SdkType> parsed = ParseHeaderFile(file);
                for (int i = 0; i < parsed.Count; i++)
                {
                    bag.Add(parsed[i]);
                }
            });

            Dictionary<string, SdkPackage> pkgMap = new Dictionary<string, SdkPackage>();
            foreach (SdkType t in bag)
            {
                db.AllTypes.Add(t);
                if (!db.TypesByCppName.ContainsKey(t.CppName))
                {
                    db.TypesByCppName[t.CppName] = t;
                }

                if (t.Kind == SdkTypeKind.Class) db.TotalClasses++;
                else if (t.Kind == SdkTypeKind.Struct) db.TotalStructs++;
                else db.TotalEnums++;
                db.TotalFunctions += t.Functions.Count;

                string pkgName = string.IsNullOrEmpty(t.Package) ? "/Script/Unknown" : t.Package;
                SdkPackage pkg;
                if (!pkgMap.TryGetValue(pkgName, out pkg))
                {
                    pkg = new SdkPackage();
                    pkg.FullName = pkgName;
                    int slash = pkgName.LastIndexOf('/');
                    pkg.ShortName = slash >= 0 ? pkgName.Substring(slash + 1) : pkgName;
                    pkgMap[pkgName] = pkg;
                }
                pkg.Types.Add(t);
                if (t.Kind == SdkTypeKind.Class) pkg.ClassCount++;
                else if (t.Kind == SdkTypeKind.Struct) pkg.StructCount++;
                else pkg.EnumCount++;
            }

            foreach (SdkType t in db.AllTypes)
            {
                for (int i = 0; i < t.Fields.Count; i++)
                {
                    SdkField f = t.Fields[i];
                    if (f.IsPadding) continue;
                    MatchCollection matches = ReToken.Matches(f.FieldType);
                    for (int m = matches.Count - 1; m >= 0; m--)
                    {
                        string tok = matches[m].Groups[1].Value;
                        if (db.TypesByCppName.ContainsKey(tok))
                        {
                            f.NavigableTypeName = tok;
                            break;
                        }
                    }
                }
            }

            db.Packages = pkgMap.Values.OrderBy(p => p.ShortName, StringComparer.OrdinalIgnoreCase).ToList();
            for (int i = 0; i < db.Packages.Count; i++)
            {
                db.Packages[i].Types = db.Packages[i].Types
                    .OrderBy(x => x.Kind)
                    .ThenBy(x => x.CppName, StringComparer.OrdinalIgnoreCase)
                    .ToList();
            }

            db.AllTypes = db.AllTypes
                .OrderBy(x => x.CppName, StringComparer.OrdinalIgnoreCase)
                .ToList();

            sw.Stop();
            db.LoadMilliseconds = sw.ElapsedMilliseconds;
            return db;
        }

        private static void ParseSummaryMetadata(string path, SdkDatabase db)
        {
            if (!File.Exists(path)) return;
            string head = File.ReadAllText(path);
            Match mTarget = Regex.Match(head, "\"target\"\\s*:\\s*\"([^\"]+)\"");
            Match mVer = Regex.Match(head, "\"version\"\\s*:\\s*\"([^\"]+)\"");
            Match mArch = Regex.Match(head, "\"arch\"\\s*:\\s*\"([^\"]+)\"");
            if (mTarget.Success) db.TargetName = mTarget.Groups[1].Value;
            if (mVer.Success) db.TargetVersion = mVer.Groups[1].Value;
            if (mArch.Success) db.TargetArch = mArch.Groups[1].Value;
        }

        private static void ParseOffsets(string path, SdkDatabase db)
        {
            if (!File.Exists(path)) return;
            string[] lines = File.ReadAllLines(path);
            for (int i = 0; i < lines.Length; i++)
            {
                Match m = ReOffsetLine.Match(lines[i]);
                if (!m.Success) continue;
                string name = m.Groups[1].Value;
                string val = m.Groups[2].Value;
                string cmt = m.Groups[3].Value.Trim();
                string cat = "Engine Global";
                if (name.StartsWith("UECodeGen_") || name.StartsWith("GetPrivate")) cat = "UECodeGen_Private";
                else if (name.StartsWith("StaticClass_")) cat = "StaticClass";
                db.Offsets.Add(new SdkOffsetEntry
                {
                    Category = cat,
                    Name = name,
                    ValueHex = val,
                    Comment = cmt
                });
            }
        }

        private static List<SdkType> ParseHeaderFile(string filePath)
        {
            List<SdkType> result = new List<SdkType>();
            string fileName = Path.GetFileName(filePath);
            string[] lines = File.ReadAllLines(filePath);

            string currentPkg = "/Script/" + fileName.Replace("_classes.hpp", "").Replace("_structs.hpp", "");
            SdkType pendingMeta = null;
            string pendingIfaces = null;
            List<string> commentBuf = new List<string>();

            for (int i = 0; i < lines.Length; i++)
            {
                string line = lines[i];
                if (line.StartsWith("// Package: "))
                {
                    currentPkg = line.Substring(12).Trim();
                    continue;
                }

                if (line.StartsWith("// Class "))
                {
                    Match m = ReClassMeta.Match(line);
                    if (m.Success)
                    {
                        pendingMeta = new SdkType();
                        pendingMeta.Kind = SdkTypeKind.Class;
                        pendingMeta.UeFullName = m.Groups[1].Value;
                        pendingMeta.Package = ExtractPkgFromUe(pendingMeta.UeFullName, currentPkg);
                        pendingMeta.SizeHex = m.Groups[2].Value;
                        pendingMeta.SizeValue = ParseHex(pendingMeta.SizeHex);
                        pendingMeta.AlignHex = m.Groups[3].Value;
                        pendingMeta.FlagsHex = m.Groups[4].Value;
                        pendingMeta.StaticClassRva = m.Groups[5].Value;
                        pendingMeta.SourceFile = fileName;
                        commentBuf.Clear();
                        commentBuf.Add(line);
                        pendingIfaces = null;
                    }
                    continue;
                }

                if (line.StartsWith("// Interfaces: "))
                {
                    pendingIfaces = line.Substring(15).Trim();
                    if (pendingMeta != null) commentBuf.Add(line);
                    continue;
                }

                if (line.StartsWith("// ScriptStruct "))
                {
                    Match m = ReStructMeta.Match(line);
                    if (m.Success)
                    {
                        pendingMeta = new SdkType();
                        pendingMeta.Kind = SdkTypeKind.Struct;
                        pendingMeta.UeFullName = m.Groups[1].Value;
                        pendingMeta.Package = ExtractPkgFromUe(pendingMeta.UeFullName, currentPkg);
                        pendingMeta.SizeHex = m.Groups[2].Value;
                        pendingMeta.SizeValue = ParseHex(pendingMeta.SizeHex);
                        pendingMeta.AlignHex = m.Groups[3].Value;
                        pendingMeta.FlagsHex = "-";
                        pendingMeta.StaticClassRva = "-";
                        pendingMeta.SourceFile = fileName;
                        commentBuf.Clear();
                        commentBuf.Add(line);
                    }
                    continue;
                }

                if (line.StartsWith("// Enum "))
                {
                    Match m = ReEnumMeta.Match(line);
                    if (m.Success)
                    {
                        pendingMeta = new SdkType();
                        pendingMeta.Kind = SdkTypeKind.Enum;
                        pendingMeta.UeFullName = m.Groups[1].Value;
                        pendingMeta.Package = ExtractPkgFromUe(pendingMeta.UeFullName, currentPkg);
                        pendingMeta.SizeHex = "0x1";
                        pendingMeta.SizeValue = 1;
                        pendingMeta.AlignHex = "0x1";
                        pendingMeta.FlagsHex = "Form=" + m.Groups[2].Value;
                        pendingMeta.StaticClassRva = "-";
                        pendingMeta.SourceFile = fileName;
                        commentBuf.Clear();
                        commentBuf.Add(line);
                    }
                    continue;
                }

                Match md = ReDecl.Match(line);
                if (md.Success)
                {
                    SdkType cur = pendingMeta ?? new SdkType();
                    if (pendingMeta == null)
                    {
                        string kw = md.Groups[1].Value;
                        cur.Kind = kw == "class" ? SdkTypeKind.Class : (kw == "struct" ? SdkTypeKind.Struct : SdkTypeKind.Enum);
                        cur.Package = currentPkg;
                        cur.SourceFile = fileName;
                        cur.SizeHex = "-";
                        cur.AlignHex = "-";
                        cur.FlagsHex = "-";
                        cur.StaticClassRva = "-";
                    }
                    cur.CppName = md.Groups[2].Value;
                    if (cur.Kind != SdkTypeKind.Enum && md.Groups[3].Success && !string.IsNullOrEmpty(md.Groups[3].Value))
                    {
                        cur.SuperName = md.Groups[3].Value;
                    }
                    cur.InterfacesText = pendingIfaces ?? "";

                    StringBuilder rawSb = new StringBuilder();
                    for (int c = 0; c < commentBuf.Count; c++)
                    {
                        rawSb.AppendLine(commentBuf[c]);
                    }
                    rawSb.AppendLine(line);

                    i++;
                    while (i < lines.Length)
                    {
                        string bline = lines[i];
                        rawSb.AppendLine(bline);
                        if (bline.Trim() == "};")
                        {
                            break;
                        }
                        if (bline.Trim() == "public:" || string.IsNullOrWhiteSpace(bline))
                        {
                            i++;
                            continue;
                        }

                        if (cur.Kind == SdkTypeKind.Enum)
                        {
                            Match me = ReEnumVal.Match(bline);
                            if (me.Success)
                            {
                                cur.EnumEntries.Add(new SdkEnumEntry
                                {
                                    Name = me.Groups[1].Value,
                                    Value = me.Groups[2].Value
                                });
                            }
                        }
                        else if (bline.Contains("Flags=0x") && bline.Contains("Z_Construct="))
                        {
                            Match mfn = ReFunc.Match(bline);
                            if (mfn.Success)
                            {
                                cur.Functions.Add(new SdkFunction
                                {
                                    ReturnType = mfn.Groups[1].Value.Trim(),
                                    Name = mfn.Groups[2].Value.Trim(),
                                    Parameters = mfn.Groups[3].Value.Trim(),
                                    FlagsHex = mfn.Groups[4].Value,
                                    ParamsSizeHex = mfn.Groups[5].Value,
                                    ZConstructRva = mfn.Groups[6].Value,
                                    RawSignature = bline.Trim()
                                });
                            }
                        }
                        else
                        {
                            Match mf = ReField.Match(bline);
                            if (mf.Success)
                            {
                                string ftype = mf.Groups[1].Value.Trim();
                                string fname = mf.Groups[2].Value.Trim();
                                string arr = mf.Groups[3].Success ? mf.Groups[3].Value : "";
                                string bits = mf.Groups[4].Success ? (" : " + mf.Groups[4].Value) : "";
                                string offHex = mf.Groups[5].Value;
                                string szHex = mf.Groups[6].Success ? mf.Groups[6].Value : "0x1";
                                string bitInfo = mf.Groups[7].Success ? mf.Groups[7].Value : (string.IsNullOrEmpty(bits) ? "" : "bit");
                                bool isPad = fname.StartsWith("Pad_") && ftype == "uint8_t";

                                cur.Fields.Add(new SdkField
                                {
                                    OffsetHex = offHex,
                                    OffsetValue = ParseHex(offHex),
                                    SizeHex = szHex,
                                    BitInfo = bitInfo,
                                    FieldType = ftype + arr,
                                    Name = fname,
                                    IsPadding = isPad,
                                    RawLine = bline.Trim()
                                });
                            }
                        }
                        i++;
                    }

                    cur.RawHeaderText = rawSb.ToString().TrimEnd();
                    result.Add(cur);
                    pendingMeta = null;
                    pendingIfaces = null;
                    commentBuf.Clear();
                }
            }
            return result;
        }

        private static string ExtractPkgFromUe(string ueFullName, string fallback)
        {
            if (string.IsNullOrEmpty(ueFullName)) return fallback;
            int dot = ueFullName.IndexOf('.');
            return dot > 0 ? ueFullName.Substring(0, dot) : fallback;
        }

        private static int ParseHex(string hex)
        {
            if (string.IsNullOrEmpty(hex)) return 0;
            string s = hex.StartsWith("0x", StringComparison.OrdinalIgnoreCase) ? hex.Substring(2) : hex;
            int val;
            return int.TryParse(s, NumberStyles.HexNumber, CultureInfo.InvariantCulture, out val) ? val : 0;
        }
    }
}
