// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Models/UeModels.cs
// C# 5 / .NET 4.8 / Core data models for static UE4 ARM64 ELF reflection extraction

using System.Collections.Generic;

namespace UeDumper.Core.Models
{
    public sealed class ElfSegment
    {
        public ulong VirtualAddress;
        public ulong FileOffset;
        public ulong FileSize;
        public ulong MemSize;
        public uint Flags;
    }

    public sealed class ElfSection
    {
        public string Name;
        public uint Type;
        public ulong VirtualAddress;
        public ulong FileOffset;
        public ulong Size;
        public ulong EntrySize;
    }

    public sealed class UeEntryPoints
    {
        public ulong ConstructUPackage;
        public ulong ConstructUEnum;
        public ulong ConstructUFunction;
        public ulong ConstructUClass;
        public ulong ConstructUScriptStruct;
        public ulong ConstructFProperties;
        public ulong GetPrivateStaticClassBody;
        public List<ulong> StaticClassBodyTargets = new List<ulong>();
        public ulong FNamePoolData;
        public ulong FNamePoolInitialized;
        public ulong GUObjectArray;
        public ulong GUObjectArrayInitialized;
        public ulong GUObjectAllocator;
        public byte StringXorKey;
    }

    public sealed class ConstructCallSite
    {
        public ulong BlPc;
        public string Kind;
        public ulong ParamsVa;
        public ulong FnStartVa;
    }

    public sealed class StaticClassInfo
    {
        public ulong BlTarget;
        public string Package;
        public string Name;
        public uint Size;
        public uint Align;
        public uint ClassFlags;
        public ulong CastFlags;
        public ulong SuperFn;
        public ulong WithinFn;
        public ulong NoRegFn;
    }

    public sealed class UeEnumEntry
    {
        public string Name;
        public long Value;
    }

    public sealed class UeEnum
    {
        public string Key;
        public string Package;
        public string Name;
        public string CppType;
        public uint EnumFlags;
        public uint CppForm;
        public ulong ParamsVa;
        public List<UeEnumEntry> Entries = new List<UeEnumEntry>();
    }

    public sealed class UeProperty
    {
        public string Name;
        public string CppType;
        public ulong Flags;
        public uint FlagsWord;
        public byte GenFlag;
        public uint ArrayDim;
        public uint Offset;
        public uint Size;
        public bool IsBoolBitfield;
        public int BitByteOffset;
        public int BitIndex;
        public byte BitMask;
        public string TypeDepCppName;
        public bool SkipFromStruct;
    }

    public sealed class UeFunction
    {
        public string Package;
        public string OwnerClassName;
        public string Name;
        public string CppName;
        public string ReturnType;
        public string ParamsSignature;
        public uint StructureSize;
        public uint FunctionFlags;
        public ulong ZConstructVa;
        public ulong ParamsVa;
        public List<UeProperty> Parameters = new List<UeProperty>();
    }

    public sealed class UeStruct
    {
        public string Key;
        public string Kind;
        public string Package;
        public string Name;
        public string CppName;
        public ulong SuperFn;
        public string SuperCppName;
        public string SuperPackage;
        public uint Size;
        public uint Align;
        public uint Flags;
        public ulong ParamsVa;
        public ulong NoRegFn;
        public List<string> Interfaces = new List<string>();
        public List<UeProperty> Properties = new List<UeProperty>();
        public List<UeFunction> Functions = new List<UeFunction>();
    }

    public sealed class DumpOptions
    {
        public string InputPath;
        public string OutputRoot;
        public bool CopyInputSoToRunDir;
    }

    public sealed class DumpProgress
    {
        public double Percent;
        public string Phase;
        public string Detail;
    }

    public sealed class DumpedFileRecord
    {
        public string RelativePath;
        public long SizeBytes;
        public string Sha256;
    }

    public sealed class DumpResult
    {
        public bool Success;
        public string ErrorMessage;
        public string InputPath;
        public string InputKind;
        public string BinaryPath;
        public string RunDirectory;
        public string SdkDirectory;
        public string LogPath;
        public string ResultJsonPath;
        public string TargetName;
        public string VersionName;
        public string Arch;
        public byte StringXorKey;
        public int RelocCount;
        public int PackagesCount;
        public int EnumsCount;
        public int StructsCount;
        public int ClassesCount;
        public int FunctionsCount;
        public int AttachedFunctionsCount;
        public int ResolvedBitfieldsCount;
        public int OverlapWarningsCount;
        public int UnknownStructCount;
        public int UnknownPkgCount;
        public int HeaderFilesCount;
        public long DurationMs;
        public List<DumpedFileRecord> Files = new List<DumpedFileRecord>();
    }
}
