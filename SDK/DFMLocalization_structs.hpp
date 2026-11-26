#pragma once
// Package: /Script/DFMLocalization
#include "BasicTypes.hpp"

namespace SDK {

struct FTableRowBase;

// Enum /Script/DFMLocalization.ECommonTextType (Form=2)
enum class ECommonTextType : uint8_t {
    InGame = 0,
    OutGame = 1,
};

// Enum /Script/DFMLocalization.ECulturePlatformType (Form=2)
enum class ECulturePlatformType : uint8_t {
    Default = 0,
    Common = 1,
    Console_Only = 2,
};

// Enum /Script/DFMLocalization.ETimeType (Form=2)
enum class ETimeType : uint8_t {
    Default = 0,
    Short = 1,
    Medium = 2,
    Long = 3,
    Full = 4,
};

// Enum /Script/DFMLocalization.EVersionType (Form=2)
enum class EVersionType : uint8_t {
    None = 0,
    Test = 1,
    Shipping = 2,
};

// ScriptStruct /Script/DFMLocalization.AreaCultureSearchingData (Size=0x10, Align=0x8)
struct FAreaCultureSearchingData {
    TArray<FString> SearchingChain; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMLocalization.ComputeTextConfigRow (Size=0x28, Align=0x8)
struct FComputeTextConfigRow : public FTableRowBase {
    FText RandTextConfig; // 0x0008(0x0018)
    int32_t RandSeedConfig; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMLocalization.CurrencyCodeLUTRow (Size=0x48, Align=0x8)
struct FCurrencyCodeLUTRow : public FTableRowBase {
    FString Desc; // 0x0008(0x0010)
    FString CurrencyCode; // 0x0018(0x0010)
    FString GoogleRegionCode; // 0x0028(0x0010)
    FString AppleRegionCode; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMLocalization.HotPatchVersionEntry (Size=0x18, Align=0x8)
struct FHotPatchVersionEntry {
    FString CultureSign; // 0x0000(0x0010)
    int32_t Version; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMLocalization.LocalizeCommonTextConfigRow (Size=0x40, Align=0x8)
struct FLocalizeCommonTextConfigRow : public FTableRowBase {
    FString TextKey; // 0x0008(0x0010)
    FString Desc; // 0x0018(0x0010)
    FText Text; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMLocalization.LocalizeCultureRow (Size=0x58, Align=0x8)
struct FLocalizeCultureRow : public FTableRowBase {
    FName CultureSign; // 0x0008(0x0008)
    FString RowDescription; // 0x0010(0x0010)
    FName CultureDisplayName; // 0x0020(0x0008)
    FName CultureWwise; // 0x0028(0x0008)
    TArray<EVersionType> Versions; // 0x0030(0x0010)
    TArray<ECulturePlatformType> Platforms; // 0x0040(0x0010)
    int32_t SecurityReportId; // 0x0050(0x0004)
    int32_t IsGuideDownload; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMLocalization.LocalizeNumberConfigRow (Size=0x38, Align=0x8)
struct FLocalizeNumberConfigRow : public FTableRowBase {
    FString Desc; // 0x0008(0x0010)
    FString FormatStr; // 0x0018(0x0010)
    TArray<FString> UsingCultureList; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMLocalization.LocalizeTimeConfigRow (Size=0x78, Align=0x8)
struct FLocalizeTimeConfigRow : public FTableRowBase {
    FString Name; // 0x0008(0x0010)
    FString Desc; // 0x0018(0x0010)
    TMap<FString, FString> TimeFormatConfig; // 0x0028(0x0050)
};

// ScriptStruct /Script/DFMLocalization.LocalizeVoiceRow (Size=0x80, Align=0x8)
struct FLocalizeVoiceRow : public FTableRowBase {
    int32_t SortNum; // 0x0008(0x0004)
    FName CultureWwise; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText CultureWwiseDisplayName; // 0x0018(0x0018)
    FString RowDescription; // 0x0030(0x0010)
    TArray<EVersionType> Versions; // 0x0040(0x0010)
    TArray<ECulturePlatformType> Platforms; // 0x0050(0x0010)
    FString DownloadKey; // 0x0060(0x0010)
    FString CultureSign; // 0x0070(0x0010)
};

// ScriptStruct /Script/DFMLocalization.MidasbuyURLConfigRow (Size=0x38, Align=0x8)
struct FMidasbuyURLConfigRow : public FTableRowBase {
    FString Desc; // 0x0008(0x0010)
    FString RegionCode; // 0x0018(0x0010)
    FString URLString; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMLocalization.R13NRegionCodeConfigRow (Size=0x20, Align=0x8)
struct FR13NRegionCodeConfigRow : public FTableRowBase {
    int32_t RegionCode; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString RegionDesc; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMLocalization.ServerHotPatchData (Size=0x50, Align=0x8)
struct FServerHotPatchData {
    FString Namespace; // 0x0000(0x0010)
    FString Key; // 0x0010(0x0010)
    FString SourceString; // 0x0020(0x0010)
    FString CultureSign; // 0x0030(0x0010)
    FString Trans; // 0x0040(0x0010)
};

} // namespace SDK
