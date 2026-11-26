// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Workflow/DumpWorkflow.cs
// C# 5 / .NET 4.8 / End-to-end Android XAPK/APK/ELF dump workflow with timestamped run folders & SHA256 audit

using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.IO.Compression;
using System.Linq;
using System.Security.Cryptography;
using System.Text;
using System.Text.RegularExpressions;
using UeDumper.Core.Arm64;
using UeDumper.Core.Dumping;
using UeDumper.Core.Elf;
using UeDumper.Core.Models;

namespace UeDumper.Core.Workflow
{
    public static class DumpWorkflow
    {
        public static readonly string[] SupportedExtensions = new string[]
        {
            ".xapk", ".apks", ".apk", ".zip", ".so"
        };

        public static bool IsSupportedInput(string path)
        {
            if (string.IsNullOrEmpty(path) || !File.Exists(path)) return false;
            string ext = Path.GetExtension(path);
            for (int i = 0; i < SupportedExtensions.Length; i++)
            {
                if (string.Equals(ext, SupportedExtensions[i], StringComparison.OrdinalIgnoreCase))
                {
                    return true;
                }
            }
            return false;
        }

        public static string DetectDefaultInputPath()
        {
            string baseDir = AppDomain.CurrentDomain.BaseDirectory;
            List<string> roots = new List<string>();
            roots.Add(baseDir);
            DirectoryInfo di = new DirectoryInfo(baseDir);
            for (int i = 0; i < 4 && di != null; i++)
            {
                roots.Add(di.FullName);
                di = di.Parent;
            }
            string userDownloads = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.UserProfile), "Downloads");
            if (Directory.Exists(userDownloads)) roots.Add(userDownloads);

            for (int r = 0; r < roots.Count; r++)
            {
                string root = roots[r];
                if (!Directory.Exists(root)) continue;
                try
                {
                    string[] xapks = Directory.GetFiles(root, "*df*.xapk");
                    if (xapks.Length > 0) return xapks[0];
                    string[] anyXapk = Directory.GetFiles(root, "*.xapk");
                    if (anyXapk.Length > 0) return anyXapk[0];
                }
                catch
                {
                }
            }

            for (int r = 0; r < roots.Count; r++)
            {
                string root = roots[r];
                if (!Directory.Exists(root)) continue;
                string directSo = Path.Combine(root, "libUE4.so");
                if (File.Exists(directSo)) return directSo;
            }
            return "";
        }

        public static string DetectDefaultOutputRoot()
        {
            string baseDir = AppDomain.CurrentDomain.BaseDirectory;
            string full = Path.GetFullPath(baseDir).TrimEnd('\\', '/');
            // If executable is already inside ...\output, put runs inside that output folder
            if (string.Equals(Path.GetFileName(full), "output", StringComparison.OrdinalIgnoreCase) ||
                string.Equals(Path.GetFileName(full), "Debug", StringComparison.OrdinalIgnoreCase))
            {
                if (string.Equals(Path.GetFileName(full), "Debug", StringComparison.OrdinalIgnoreCase))
                {
                    DirectoryInfo p = Directory.GetParent(full);
                    if (p != null) return p.FullName;
                }
                return full;
            }
            return Path.Combine(full, "output");
        }

        public static DumpResult Run(DumpOptions options, IProgress<DumpProgress> progress, Action<string> logCallback)
        {
            Stopwatch totalSw = Stopwatch.StartNew();
            DateTime startedUtc = DateTime.UtcNow;
            DumpResult res = new DumpResult();
            res.InputPath = options.InputPath;
            res.Arch = "arm64-v8a";

            StringBuilder logBuf = new StringBuilder();
            Action<string> emitLog = delegate(string msg)
            {
                string stamped = string.Format("[{0:HH:mm:ss}] {1}", DateTime.Now, msg);
                logBuf.AppendLine(stamped);
                if (logCallback != null) logCallback(stamped);
            };
            Action<double, string, string> report = delegate(double pct, string phase, string detail)
            {
                if (progress != null)
                {
                    progress.Report(new DumpProgress
                    {
                        Percent = pct,
                        Phase = phase,
                        Detail = detail
                    });
                }
            };

            try
            {
                if (string.IsNullOrEmpty(options.InputPath) || !File.Exists(options.InputPath))
                {
                    throw new FileNotFoundException("Input package or libUE4.so not found.", options.InputPath);
                }

                string ext = Path.GetExtension(options.InputPath).ToLowerInvariant();
                bool isArchive = (ext == ".xapk" || ext == ".apks" || ext == ".apk" || ext == ".zip");
                res.InputKind = isArchive ? ext.TrimStart('.').ToUpperInvariant() : "ELF64";

                string pkgName = "UnrealEngine";
                string verName = "unknown";
                string arch = "arm64-v8a";
                if (!isArchive)
                {
                    pkgName = Path.GetFileNameWithoutExtension(options.InputPath);
                    TryGuessMetadataFromFilename(options.InputPath, out pkgName, out verName);
                }
                else
                {
                    TryReadArchiveManifest(options.InputPath, out pkgName, out verName);
                    if (string.IsNullOrEmpty(pkgName))
                    {
                        TryGuessMetadataFromFilename(options.InputPath, out pkgName, out verName);
                    }
                }

                res.TargetName = pkgName;
                res.VersionName = verName;
                res.Arch = arch;

                string outputRoot = string.IsNullOrWhiteSpace(options.OutputRoot)
                    ? DetectDefaultOutputRoot()
                    : options.OutputRoot.Trim();
                Directory.CreateDirectory(outputRoot);

                string safeName = SanitizeFolderName(string.IsNullOrEmpty(pkgName)
                    ? Path.GetFileNameWithoutExtension(options.InputPath)
                    : string.Format("{0}_{1}", pkgName, verName));
                string suffix = Guid.NewGuid().ToString("N").Substring(0, 6);
                string runDirName = string.Format("{0}_{1:yyyyMMdd_HHmmss}_{2}", safeName, DateTime.Now, suffix);
                string runDir = Path.Combine(outputRoot, runDirName);
                string sdkDir = Path.Combine(runDir, "SDK");
                Directory.CreateDirectory(runDir);
                Directory.CreateDirectory(sdkDir);

                res.RunDirectory = runDir;
                res.SdkDirectory = sdkDir;
                res.LogPath = Path.Combine(runDir, "dump.log");
                res.ResultJsonPath = Path.Combine(runDir, "result.json");

                emitLog(string.Format("Target input: {0}", options.InputPath));
                emitLog(string.Format("Run folder:   {0}", runDir));

                string binaryPath = options.InputPath;
                if (isArchive)
                {
                    report(8.0, "Đang giải nén...", "Extracting libUE4.so from " + Path.GetFileName(options.InputPath));
                    string inputStage = Path.Combine(runDir, "Input");
                    Directory.CreateDirectory(inputStage);
                    binaryPath = ExtractLibUe4FromArchive(options.InputPath, inputStage, out arch, emitLog);
                    res.Arch = arch;
                }
                else if (options.CopyInputSoToRunDir)
                {
                    report(8.0, "Đang chuẩn bị ELF...", "Staging libUE4.so into Input\\");
                    string inputStage = Path.Combine(runDir, "Input");
                    Directory.CreateDirectory(inputStage);
                    string staged = Path.Combine(inputStage, Path.GetFileName(options.InputPath));
                    File.Copy(options.InputPath, staged, true);
                    binaryPath = staged;
                }

                res.BinaryPath = binaryPath;
                emitLog(string.Format("Target binary: {0} ({1:N0} bytes)", binaryPath, new FileInfo(binaryPath).Length));

                report(20.0, "Đọc ELF & Relocs...", "Parsing ELF64 headers, PT_LOAD, APS2 relocations...");
                emitLog("Loading ELF64 segments & decoding APS2 relocations...");
                UeElfImage elf = new UeElfImage(binaryPath);
                res.RelocCount = elf.Relocs.Count;
                res.StringXorKey = elf.StringXorKey;
                emitLog(string.Format("ELF ready: {0:N0} R_AARCH64_RELATIVE relocs | XOR key = 0x{1:X2} | .text = 0x{2:X}..0x{3:X}",
                    elf.Relocs.Count, elf.StringXorKey, elf.TextStart, elf.TextEnd));

                report(34.0, "Dò UECodeGen_Private...", "Locating ConstructU* & StaticClass entry points...");
                UeEntryPoints ep = UeDiscoveryAndScanner.DiscoverEntryPoints(elf, emitLog);
                emitLog(string.Format("EntryPoints: Pkg=0x{0:X} Enum=0x{1:X} Func=0x{2:X} Class=0x{3:X} Struct=0x{4:X}",
                    ep.ConstructUPackage, ep.ConstructUEnum, ep.ConstructUFunction, ep.ConstructUClass, ep.ConstructUScriptStruct));

                report(48.0, "Quét .text ARM64...", "Scanning B thunks and BL ConstructU* call sites across .text...");
                List<ulong> bodyBlPcs;
                Dictionary<string, List<ConstructCallSite>> calls = UeDiscoveryAndScanner.ScanConstructCalls(elf, ep, emitLog, out bodyBlPcs);

                report(66.0, "Tái tạo Reflection...", "Decoding enums, structs, classes, functions, SetBitFunc bitfields...");
                UeSdkExtractor extractor = new UeSdkExtractor(elf, ep, calls, bodyBlPcs, emitLog);
                extractor.ExtractAll();

                int attachedFuncs = extractor.Classes.Values.Sum(c => c.Functions.Count);
                emitLog(string.Format(
                    "Extracted: {0:N0} Enums, {1:N0} Structs, {2:N0} Classes, {3:N0} Funcs ({4:N0} attached), {5:N0} Bitfields ({6} unresolved)",
                    extractor.Enums.Count, extractor.Structs.Count, extractor.Classes.Count, extractor.Functions.Count,
                    attachedFuncs, extractor.ResolvedBitfields, extractor.FailedNonZeroBitfields));

                report(84.0, "Xuất C++ SDK...", "Writing BasicTypes.hpp, Offsets.hpp, *_structs.hpp, *_classes.hpp...");
                UeSdkWriteStats wStats = UeSdkWriter.WriteAll(sdkDir, ep, extractor, res.TargetName, res.VersionName, res.Arch);

                report(95.0, "Kiểm tra kết quả...", "Hashing core SDK artifacts and verifying layout integrity...");
                res.PackagesCount = extractor.Packages.Count;
                res.EnumsCount = extractor.Enums.Count;
                res.StructsCount = extractor.Structs.Count;
                res.ClassesCount = extractor.Classes.Count;
                res.FunctionsCount = extractor.Functions.Count;
                res.AttachedFunctionsCount = attachedFuncs;
                res.ResolvedBitfieldsCount = extractor.ResolvedBitfields;
                res.OverlapWarningsCount = wStats.OverlapWarningsCount;
                res.UnknownStructCount = extractor.UnknownStructFields;
                res.UnknownPkgCount = extractor.UnknownPkgClasses;
                res.HeaderFilesCount = wStats.HeaderFilesCount;

                string[] verifyFiles = new string[] { "SDK.hpp", "BasicTypes.hpp", "Offsets.hpp", "SDK_Summary.json" };
                for (int i = 0; i < verifyFiles.Length; i++)
                {
                    string fp = Path.Combine(sdkDir, verifyFiles[i]);
                    if (!File.Exists(fp))
                    {
                        throw new InvalidOperationException("Missing expected output file: " + fp);
                    }
                    FileInfo fi = new FileInfo(fp);
                    res.Files.Add(new DumpedFileRecord
                    {
                        RelativePath = Path.Combine("SDK", verifyFiles[i]),
                        SizeBytes = fi.Length,
                        Sha256 = ComputeSha256(fp)
                    });
                }

                totalSw.Stop();
                res.DurationMs = totalSw.ElapsedMilliseconds;
                res.Success = true;

                emitLog(string.Format(
                    "Completed in {0:F2}s -> {1} headers | Overlaps={2} | UnknownStruct={3} | UnknownPkg={4}",
                    res.DurationMs / 1000.0, res.HeaderFilesCount,
                    res.OverlapWarningsCount, res.UnknownStructCount, res.UnknownPkgCount));

                File.WriteAllText(res.LogPath, logBuf.ToString(), new UTF8Encoding(false));
                WriteResultJson(res);
                report(100.0, "Hoàn tất dump SDK", string.Format("{0:N0} Classes · {1:N0} Structs · {2:N0} Enums",
                    res.ClassesCount, res.StructsCount, res.EnumsCount));
                return res;
            }
            catch (Exception ex)
            {
                totalSw.Stop();
                res.DurationMs = totalSw.ElapsedMilliseconds;
                res.Success = false;
                res.ErrorMessage = ex.Message;
                emitLog("ERROR: " + ex.ToString());
                if (!string.IsNullOrEmpty(res.LogPath))
                {
                    try { File.WriteAllText(res.LogPath, logBuf.ToString(), new UTF8Encoding(false)); } catch { }
                }
                if (!string.IsNullOrEmpty(res.ResultJsonPath))
                {
                    try { WriteResultJson(res); } catch { }
                }
                return res;
            }
        }

        private static string ExtractLibUe4FromArchive(string archivePath, string inputStageDir, out string detectedArch, Action<string> log)
        {
            detectedArch = "arm64-v8a";
            string tempZipDir = Path.Combine(inputStageDir, "_tmp_apk");
            Directory.CreateDirectory(tempZipDir);

            try
            {
                using (ZipArchive outer = ZipFile.OpenRead(archivePath))
                {
                    // 1. Check direct lib/*/libUE4.so inside archive (standard single APK)
                    ZipArchiveEntry directSo = FindBestLibUe4Entry(outer.Entries, out detectedArch);
                    if (directSo != null)
                    {
                        string outSo = Path.Combine(inputStageDir, "libUE4.so");
                        log(string.Format("Extracting {0} ({1:N0} bytes)...", directSo.FullName, directSo.Length));
                        ExtractEntryToFile(directSo, outSo);
                        return outSo;
                    }

                    // 2. XAPK / APKS nested APK entries
                    List<ZipArchiveEntry> nestedApks = new List<ZipArchiveEntry>();
                    foreach (ZipArchiveEntry ent in outer.Entries)
                    {
                        string lower = ent.FullName.ToLowerInvariant();
                        if (lower.EndsWith(".apk") || lower.EndsWith(".zip"))
                        {
                            nestedApks.Add(ent);
                        }
                    }

                    // Prefer arm64 split apks first!
                    nestedApks.Sort(delegate(ZipArchiveEntry a, ZipArchiveEntry b)
                    {
                        return ScoreApkEntry(b.FullName).CompareTo(ScoreApkEntry(a.FullName));
                    });

                    for (int i = 0; i < nestedApks.Count; i++)
                    {
                        ZipArchiveEntry apkEnt = nestedApks[i];
                        string tmpApkPath = Path.Combine(tempZipDir, Path.GetFileName(apkEnt.FullName));
                        ExtractEntryToFile(apkEnt, tmpApkPath);

                        using (ZipArchive inner = ZipFile.OpenRead(tmpApkPath))
                        {
                            string innerArch;
                            ZipArchiveEntry soEnt = FindBestLibUe4Entry(inner.Entries, out innerArch);
                            if (soEnt != null)
                            {
                                detectedArch = innerArch;
                                string outSo = Path.Combine(inputStageDir, "libUE4.so");
                                log(string.Format("Extracting {0}!{1} ({2:N0} bytes)...",
                                    apkEnt.FullName, soEnt.FullName, soEnt.Length));
                                ExtractEntryToFile(soEnt, outSo);
                                return outSo;
                            }
                        }

                        try { File.Delete(tmpApkPath); } catch { }
                    }
                }
                throw new FileNotFoundException("Could not find libUE4.so inside package archive: " + archivePath);
            }
            finally
            {
                try
                {
                    if (Directory.Exists(tempZipDir)) Directory.Delete(tempZipDir, true);
                }
                catch
                {
                }
            }
        }

        private static int ScoreApkEntry(string name)
        {
            string l = name.ToLowerInvariant();
            if (l.Contains("arm64")) return 100;
            if (l.Contains("config.arm64_v8a")) return 95;
            if (l.Contains("base.apk")) return 50;
            if (l.Contains("armeabi")) return 10;
            return 25;
        }

        private static ZipArchiveEntry FindBestLibUe4Entry(IEnumerable<ZipArchiveEntry> entries, out string arch)
        {
            ZipArchiveEntry fallback = null;
            string fbArch = "arm64-v8a";
            foreach (ZipArchiveEntry e in entries)
            {
                string norm = e.FullName.Replace('\\', '/');
                if (norm.Equals("lib/arm64-v8a/libUE4.so", StringComparison.OrdinalIgnoreCase))
                {
                    arch = "arm64-v8a";
                    return e;
                }
                if (norm.EndsWith("/libUE4.so", StringComparison.OrdinalIgnoreCase))
                {
                    fallback = e;
                    string[] parts = norm.Split('/');
                    if (parts.Length >= 2) fbArch = parts[parts.Length - 2];
                }
            }
            arch = fbArch;
            return fallback;
        }

        private static void ExtractEntryToFile(ZipArchiveEntry entry, string destPath)
        {
            using (Stream src = entry.Open())
            using (FileStream dst = new FileStream(destPath, FileMode.Create, FileAccess.Write, FileShare.None, 1024 * 1024))
            {
                src.CopyTo(dst);
            }
        }

        private static void TryReadArchiveManifest(string archivePath, out string pkgName, out string verName)
        {
            pkgName = "";
            verName = "";
            try
            {
                using (ZipArchive zip = ZipFile.OpenRead(archivePath))
                {
                    ZipArchiveEntry man = zip.GetEntry("manifest.json");
                    if (man != null)
                    {
                        using (StreamReader sr = new StreamReader(man.Open(), Encoding.UTF8))
                        {
                            string json = sr.ReadToEnd();
                            Match mp = Regex.Match(json, "\"package_name\"\\s*:\\s*\"([^\"]+)\"");
                            Match mv = Regex.Match(json, "\"version_name\"\\s*:\\s*\"([^\"]+)\"");
                            if (mp.Success) pkgName = mp.Groups[1].Value;
                            if (mv.Success) verName = mv.Groups[1].Value;
                        }
                    }
                }
            }
            catch
            {
            }
        }

        private static void TryGuessMetadataFromFilename(string path, out string pkgName, out string verName)
        {
            string baseName = Path.GetFileNameWithoutExtension(path);
            Match m = Regex.Match(baseName, @"^([a-zA-Z0-9_.]+?)_(\d+\.\d+.*)$");
            if (m.Success)
            {
                pkgName = m.Groups[1].Value;
                verName = m.Groups[2].Value;
            }
            else
            {
                pkgName = baseName;
                verName = "unknown";
            }
        }

        private static string ComputeSha256(string filePath)
        {
            using (SHA256 sha = SHA256.Create())
            using (FileStream fs = File.OpenRead(filePath))
            {
                byte[] hash = sha.ComputeHash(fs);
                StringBuilder sb = new StringBuilder(64);
                for (int i = 0; i < hash.Length; i++) sb.AppendFormat("{0:x2}", hash[i]);
                return sb.ToString();
            }
        }

        private static void WriteResultJson(DumpResult r)
        {
            StringBuilder sb = new StringBuilder();
            sb.AppendLine("{");
            sb.AppendFormat("  \"status\": \"{0}\",\r\n", r.Success ? "ok" : "error");
            if (!string.IsNullOrEmpty(r.ErrorMessage))
            {
                sb.AppendFormat("  \"error\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.ErrorMessage));
            }
            sb.AppendFormat("  \"input_kind\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.InputKind));
            sb.AppendFormat("  \"input_path\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.InputPath));
            sb.AppendFormat("  \"binary_path\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.BinaryPath));
            sb.AppendFormat("  \"sdk_directory\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.SdkDirectory));
            sb.AppendFormat("  \"target\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.TargetName));
            sb.AppendFormat("  \"version\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.VersionName));
            sb.AppendFormat("  \"arch\": \"{0}\",\r\n", UeSdkWriter.JsonEsc(r.Arch));
            sb.AppendFormat("  \"xor_key\": \"0x{0:X2}\",\r\n", r.StringXorKey);
            sb.AppendFormat("  \"relocs_count\": {0},\r\n", r.RelocCount);
            sb.AppendFormat("  \"packages_count\": {0},\r\n", r.PackagesCount);
            sb.AppendFormat("  \"enums_count\": {0},\r\n", r.EnumsCount);
            sb.AppendFormat("  \"structs_count\": {0},\r\n", r.StructsCount);
            sb.AppendFormat("  \"classes_count\": {0},\r\n", r.ClassesCount);
            sb.AppendFormat("  \"functions_count\": {0},\r\n", r.FunctionsCount);
            sb.AppendFormat("  \"resolved_bitfields_count\": {0},\r\n", r.ResolvedBitfieldsCount);
            sb.AppendFormat("  \"overlap_warnings_count\": {0},\r\n", r.OverlapWarningsCount);
            sb.AppendFormat("  \"header_files_count\": {0},\r\n", r.HeaderFilesCount);
            sb.AppendFormat("  \"duration_ms\": {0},\r\n", r.DurationMs);
            sb.AppendLine("  \"files\": [");
            for (int i = 0; i < r.Files.Count; i++)
            {
                DumpedFileRecord f = r.Files[i];
                sb.AppendFormat("    {{ \"path\": \"{0}\", \"size\": {1}, \"sha256\": \"{2}\" }}{3}\r\n",
                    UeSdkWriter.JsonEsc(f.RelativePath), f.SizeBytes, f.Sha256,
                    (i + 1 < r.Files.Count) ? "," : "");
            }
            sb.AppendLine("  ]");
            sb.AppendLine("}");
            File.WriteAllText(r.ResultJsonPath, sb.ToString(), new UTF8Encoding(false));
        }

        private static string SanitizeFolderName(string raw)
        {
            char[] bad = Path.GetInvalidFileNameChars();
            StringBuilder sb = new StringBuilder(raw.Length);
            for (int i = 0; i < raw.Length; i++)
            {
                char c = raw[i];
                if (Array.IndexOf(bad, c) >= 0 || c == ' ') sb.Append('_');
                else sb.Append(c);
            }
            string s = sb.ToString().Trim('_');
            return string.IsNullOrEmpty(s) ? "ue_dump" : s;
        }
    }
}
