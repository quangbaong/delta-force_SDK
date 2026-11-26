// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Browser/SdkModels.cs
// C# 5 / .NET 4.8 / Data models for parsed Unreal Engine SDK headers

using System.Collections.Generic;
using System.Windows.Media;

namespace UeDumper.Core.Browser
{
    public enum SdkTypeKind
    {
        Class,
        Struct,
        Enum
    }

    public sealed class SdkField
    {
        private static readonly Brush PadBrush = CreateFrozenBrush(110, 118, 129);
        private static readonly Brush FieldBrush = CreateFrozenBrush(230, 237, 243);

        public string OffsetHex { get; set; }
        public int OffsetValue { get; set; }
        public string SizeHex { get; set; }
        public string BitInfo { get; set; }
        public string FieldType { get; set; }
        public string Name { get; set; }
        public bool IsPadding { get; set; }
        public string NavigableTypeName { get; set; }
        public string RawLine { get; set; }

        public Brush NameBrush
        {
            get { return IsPadding ? PadBrush : FieldBrush; }
        }

        private static Brush CreateFrozenBrush(byte r, byte g, byte b)
        {
            SolidColorBrush brush = new SolidColorBrush(Color.FromRgb(r, g, b));
            brush.Freeze();
            return brush;
        }
    }

    public sealed class SdkFunction
    {
        public string ReturnType { get; set; }
        public string Name { get; set; }
        public string Parameters { get; set; }
        public string FlagsHex { get; set; }
        public string ParamsSizeHex { get; set; }
        public string ZConstructRva { get; set; }
        public string RawSignature { get; set; }
    }

    public sealed class SdkEnumEntry
    {
        public string Name { get; set; }
        public string Value { get; set; }
    }

    public sealed class SdkType
    {
        private static readonly Brush ClassBg = CreateFrozenBrush(40, 210, 168, 255);
        private static readonly Brush StructBg = CreateFrozenBrush(40, 255, 166, 87);
        private static readonly Brush EnumBg = CreateFrozenBrush(40, 121, 192, 255);
        private static readonly Brush ClassFg = CreateFrozenBrush(255, 210, 168, 255);
        private static readonly Brush StructFg = CreateFrozenBrush(255, 255, 166, 87);
        private static readonly Brush EnumFg = CreateFrozenBrush(255, 121, 192, 255);

        public SdkTypeKind Kind { get; set; }
        public string Package { get; set; }
        public string UeFullName { get; set; }
        public string CppName { get; set; }
        public string SuperName { get; set; }
        public string SizeHex { get; set; }
        public int SizeValue { get; set; }
        public string AlignHex { get; set; }
        public string FlagsHex { get; set; }
        public string StaticClassRva { get; set; }
        public string InterfacesText { get; set; }
        public string SourceFile { get; set; }
        public string RawHeaderText { get; set; }
        public List<SdkField> Fields { get; set; }
        public List<SdkFunction> Functions { get; set; }
        public List<SdkEnumEntry> EnumEntries { get; set; }

        public SdkType()
        {
            Fields = new List<SdkField>();
            Functions = new List<SdkFunction>();
            EnumEntries = new List<SdkEnumEntry>();
        }

        public string KindBadge
        {
            get
            {
                if (Kind == SdkTypeKind.Class) return "C";
                if (Kind == SdkTypeKind.Struct) return "S";
                return "E";
            }
        }

        public string KindLabel
        {
            get
            {
                if (Kind == SdkTypeKind.Class) return "CLASS";
                if (Kind == SdkTypeKind.Struct) return "STRUCT";
                return "ENUM";
            }
        }

        public Brush BadgeBackground
        {
            get
            {
                if (Kind == SdkTypeKind.Class) return ClassBg;
                if (Kind == SdkTypeKind.Struct) return StructBg;
                return EnumBg;
            }
        }

        public Brush BadgeForeground
        {
            get
            {
                if (Kind == SdkTypeKind.Class) return ClassFg;
                if (Kind == SdkTypeKind.Struct) return StructFg;
                return EnumFg;
            }
        }

        public string Subtitle
        {
            get
            {
                if (Kind == SdkTypeKind.Enum)
                {
                    return string.Format("{0}  •  {1} values", Package, EnumEntries.Count);
                }
                string sup = string.IsNullOrEmpty(SuperName) ? "" : (" : " + SuperName);
                return string.Format("{0}{1}  •  Size {2}  •  {3} fields, {4} funcs",
                    Package, sup, SizeHex, Fields.Count, Functions.Count);
            }
        }

        private static Brush CreateFrozenBrush(byte a, byte r, byte g, byte b)
        {
            SolidColorBrush brush = new SolidColorBrush(Color.FromArgb(a, r, g, b));
            brush.Freeze();
            return brush;
        }
    }

    public sealed class SdkPackage
    {
        public string FullName { get; set; }
        public string ShortName { get; set; }
        public int ClassCount { get; set; }
        public int StructCount { get; set; }
        public int EnumCount { get; set; }
        public List<SdkType> Types { get; set; }

        public SdkPackage()
        {
            Types = new List<SdkType>();
        }

        public string CountsText
        {
            get
            {
                return string.Format("{0}C / {1}S / {2}E", ClassCount, StructCount, EnumCount);
            }
        }
    }

    public sealed class SdkOffsetEntry
    {
        public string Category { get; set; }
        public string Name { get; set; }
        public string ValueHex { get; set; }
        public string Comment { get; set; }
    }

    public sealed class MemberSearchHit
    {
        public SdkType Owner { get; set; }
        public string MemberKind { get; set; }
        public string MemberName { get; set; }
        public string Detail { get; set; }

        public string DisplayTitle
        {
            get { return string.Format("{0}::{1}", Owner.CppName, MemberName); }
        }

        public string DisplaySub
        {
            get { return string.Format("[{0}] {1}  •  {2}", MemberKind, Detail, Owner.Package); }
        }
    }

    public sealed class SdkDatabase
    {
        public string SdkDirectory { get; set; }
        public string TargetName { get; set; }
        public string TargetVersion { get; set; }
        public string TargetArch { get; set; }
        public int TotalClasses { get; set; }
        public int TotalStructs { get; set; }
        public int TotalEnums { get; set; }
        public int TotalFunctions { get; set; }
        public long LoadMilliseconds { get; set; }
        public List<SdkPackage> Packages { get; set; }
        public List<SdkType> AllTypes { get; set; }
        public Dictionary<string, SdkType> TypesByCppName { get; set; }
        public List<SdkOffsetEntry> Offsets { get; set; }

        public SdkDatabase()
        {
            TargetName = "UnknownTarget";
            TargetVersion = "Unknown";
            TargetArch = "arm64-v8a";
            Packages = new List<SdkPackage>();
            AllTypes = new List<SdkType>();
            TypesByCppName = new Dictionary<string, SdkType>();
            Offsets = new List<SdkOffsetEntry>();
        }
    }
}
