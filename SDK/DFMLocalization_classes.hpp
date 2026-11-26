#pragma once
// Package: /Script/DFMLocalization
#include "BasicTypes.hpp"
#include "DFMLocalization_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataTableSystemManagerBase;
class UGameInstance;
class UGameInstanceSubsystem;
class UObject;
struct FAreaCultureSearchingData;
struct FDateTime;
struct FHotPatchVersionEntry;
struct FServerHotPatchData;
struct FSoftClassPath;
struct FSoftObjectPath;
enum class ECommonTextType : uint8_t;
enum class ECulturePlatformType : uint8_t;
enum class ETimeType : uint8_t;

// Class /Script/DFMLocalization.BasePathConfig (Size=0x90, Align=0x8, Flags=0x001000A6, StaticClass=0x12708AB4)
class UBasePathConfig : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FString BaseRootPath; // 0x0030(0x0010)
    FString DefaultIncrementalHotfixPath; // 0x0040(0x0010)
    FString DefaultHotfixFile; // 0x0050(0x0010)
    FString DefaultServerDataFile; // 0x0060(0x0010)
    FString DefaultServerHotPatchFile; // 0x0070(0x0010)
    FString DefaultPufferLocPath; // 0x0080(0x0010)

    FString GetBaseRootPath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3ADBC
    FString GetDefaultHotfixFilePath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3ADFC
    FString GetDefaultIncrementalHotfixPath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AE3C
    FString GetDefaultServerDataFilePath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AE7C
    FString GetDefaultServerHotPatchFilePath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AEBC
    FString GetPathBasedPuffer(FString InPath, const bool bIsContentDir); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x12E3AEFC
    FString GetPufferLocPath(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AF3C
};

// Class /Script/DFMLocalization.DFMLocalizationConfig (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x133FEB80)
class UDFMLocalizationConfig : public UObject {
public:
    TMap<FString, FAreaCultureSearchingData> CustomCultureSearchingChainMap; // 0x0028(0x0050)

    void RefreshCustomCultureRedirects(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E3A23C
};

// Class /Script/DFMLocalization.DFMLocalizationIniConfig (Size=0x58, Align=0x8, Flags=0x001000A6, StaticClass=0x133FE760)
class UDFMLocalizationIniConfig : public UObject {
public:
    FSoftClassPath DFMLocalizationConfigPath; // 0x0028(0x0018)
    FSoftObjectPath DFDefaultCodeTablePath; // 0x0040(0x0018)
};

// Class /Script/DFMLocalization.DFMLocalizationManager (Size=0x118, Align=0x8, Flags=0x009000A0, StaticClass=0x122DFBAC)
class UDFMLocalizationManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnCultureChanged; // 0x0030(0x0010)
    FMulticastInlineDelegate OnTextCultureChanged; // 0x0040(0x0010)
    FString FallbackCulture; // 0x0050(0x0010)
    UDFMLocalizationSettings* DFMLocalizationSettings; // 0x0060(0x0008)
    UBasePathConfig* LocalizeBasePath; // 0x0068(0x0008)
    UDFMLocalizationConfig* DFMLocalizationConfig; // 0x0070(0x0008)
    uint8_t Pad_00[0xA0]; // 0x0078(0x00A0)

    bool AddPolyglotData(FString Namespace, FString Key, FString SourceString, const TMap<FString, FString>& LocalizedData); // Flags=0x04420401, ParamsSize=0x88, Z_Construct=0x12E3A2BC
    bool AddServerHotPatchData(const TArray<FServerHotPatchData>& ServerHotPatchData, const int32_t LastestVersion); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E3A2FC
    void ApplyHotfix(FString FileName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A33C
    void ApplyServerHotPatch(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3A37C
    void ClearFixDFMLocData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3A3BC
    void DumpTextLocalizationMemory(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3A3FC
    UDFMLocalizationManager* Get(UObject* GameInst); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3A43C
    int32_t GetCurHotPatchVersion(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3A47C
    FString GetCurLanguageVoiceCulture(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A4BC
    FString GetCurrentCulture(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A4FC
    FString GetCurrentVoiceCulture(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A53C
    FString GetDBVersionByCulture(FString InCulture); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3A57C
    FString GetDisplayString(FString& NameSpace, FString& Key); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E3A5BC
    FString GetDisplayStringByCulture(FString NameSpace, FString Key, FString InCulture); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x91618FC
    TArray<FString> GetLocalizedCultures(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A5FC
    FString GetNativeCulture(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A63C
    FString GetRegionName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A67C
    int32_t GetSecurityReportId(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3A6BC
    FString GetSuitableCulture(const TArray<FString>& AvalibleCultures, FString CultureToMatch); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E3A6FC
    void HandleCultureChanged(const FString Culture); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12E3A73C
    void InitCurrentCulture(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E3A77C
    void InvalidateCultureCache(FString InNamespace); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x9161940
    bool IsChineseEnv(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3A7BC
    bool IsLoadCultureRes(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3A7FC
    void LoadR13NLocalizationResource(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3A83C
    bool PreloadCultureForQuery(FString InCulture, FString InNamespace); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x91619A8
    void PreloadCulturesForQuery(const TArray<FString>& InCultures, const TArray<FString>& InNamespaces); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x91619EC
    void RefreshLocalizedResCache(FString Reason); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3A87C
    bool SetCurrentCulture(FString Culture, bool IsInit); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3A8BC
    bool SetCurrentTextCulture(FString Culture); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3A8FC
    bool SetCurrentVoiceCulture(FString Culture); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3A93C
    void SetHotPatchVersion(const int32_t InVersion); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E3A97C
    bool UpdateDbVersionByCulture(FString InCulture, FString InVersion); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3A9BC
    bool UpdateDisplayString(FString& SourceString, FString& NewString, FString& Namespace, FString& Key); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E3A9FC
};

// Class /Script/DFMLocalization.DFMLocalizationSettings (Size=0xF8, Align=0x8, Flags=0x001000A4, StaticClass=0x12708984)
class UDFMLocalizationSettings : public UObject {
public:
    TArray<FString> LocalizedCultures; // 0x0028(0x0010)
    FString CurrentCulture; // 0x0038(0x0010)
    FString CurrentTextCulture; // 0x0048(0x0010)
    FString CurrentVoiceCulture; // 0x0058(0x0010)
    FString DefaultCulture; // 0x0068(0x0010)
    FString DefaultLanguage; // 0x0078(0x0010)
    bool bIsFirstOpen; // 0x0088(0x0001)
    uint8_t Pad_00[0x7]; // 0x0089(0x0007)
    TMap<FString, FString> CachedCulture2SqlDbVersion; // 0x0090(0x0050)
    TArray<FHotPatchVersionEntry> HotPatchVersion; // 0x00E0(0x0010)
    uint8_t Pad_01[0x8]; // 0x00F0(0x0008)

    bool CheckPlatformUsable(const TArray<ECulturePlatformType>& InPlatformConfig); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E3AA7C
    FString GetCurrentCulture(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AABC
    FString GetCurrentTextCulture(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AAFC
    FString GetCurrentVoiceCulture(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AB3C
    FString GetDbVersionByCulture(FString InCulture); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3AB7C
    TArray<FString> GetLocalizedCultures(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3ABBC
    bool InitCultureList(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12E3ABFC
    bool IsCultureExist(FString Culture); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12E3AC3C
    void SetCurrentCulture(FString Culture); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3AC7C
    void SetCurrentTextCulture(FString Culture); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3ACBC
    void SetCurrentVoiceCulture(FString Culture); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3ACFC
    void UpdateConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E3AD3C
    bool UpdateDbVersionByCulture(FString InCulture, FString InVersion); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3AD7C
};

// Class /Script/DFMLocalization.DFMTextFormatData (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x126FC768)
class UDFMTextFormatData : public UObject {
public:
    uint8_t Pad_00[0x88]; // 0x0028(0x0088)

    void AddArg_Double(FString InName, const double InData); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E3AF7C
    void AddArg_Float(FString InName, const float InData); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3AFBC
    void AddArg_Int(FString InName, const int32_t InData); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3AFFC
    void AddArg_Text(FString InName, const FText& InData); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E3B03C
    UDFMTextFormatData* CreateNewFormatData(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E3B07C
    FText DoFormatText(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3B0BC
    void SetFormatText(const FText& InText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E3B0FC
};

// Class /Script/DFMLocalization.DFStringTableManager (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1271F600)
class UDFStringTableManager : public UGameInstanceSubsystem {
public:

    bool EnableLoadStringTableFromBin(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3B13C
    bool EnableLocalizationSqlite(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3B17C
    bool EnableReleaseStringTable(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3B1BC
    bool EnableSqlite(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3B1FC
    bool EnableStringTableSqlite(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3B23C
    UDFStringTableManager* Get(UGameInstance* InGameInstance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3B27C
    void OnStringTableLoaded(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3B2BC
    void UnloadAllStringTableStructs(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3B33C
    void UnloadAllStringTables(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3B2FC
    void UnloadStringTable(FName InTableId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3B37C
};

// Class /Script/DFMLocalization.KismetLocalizationLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284AF98)
class UKismetLocalizationLibrary : public UBlueprintFunctionLibrary {
public:

    FText Loc_BuildFTextWithNamespaceAndKey(FString InNamespace, FString InKey, FString InSourceString); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12E3B43C
    bool Loc_DecompressCultureDB(FString InCultureName, bool bIsForceDecompress); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3B47C
    FText Loc_GetCommonText(ECommonTextType TextType, FString InTextKey); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E3B4BC
    FString Loc_GetNormalizedTime(const FDateTime& InDateTime); // Flags=0x04C22401, ParamsSize=0x18, Z_Construct=0x12E3B4FC
    FString Loc_GetNormalizedTimeWithCulture(const FDateTime& InDateTime, FString InTargetCulture, const ETimeType& InDateTimeStyle); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x12E3B53C
    FString Loc_GetNormalizedTimeWithFormat(const FDateTime& InDateTime, FString InFormat); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x12E3B57C
    FString Loc_GetStrMD5Hash(FString InStr); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E3B5BC
    FName Loc_GetTableIdByName(FString InTableName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3B5FC
    FText Loc_GetTextFromBuffer(FString InBuffer); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E3B63C
    FText Loc_GetTextFromLoc(FString InTableName, FString InKey); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E3B67C
    FString Loc_GetTimeFormatStr(FString InRowName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E3B6BC
    FString Loc_GetTimeStrWithFormatName(const FDateTime& InDateTime, FString InRowName); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x12E3B6FC
    FString Loc_NormalizeNumber2Percentage(const float InNum); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3B73C
    FString Loc_NormalizeNumber2Str_Double(double InNum, FString InTargetCulture, int32_t MaximumFractionalDigits); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x12E3B77C
    FString Loc_NormalizeNumber2Str_Float(float InNum, FString InTargetCulture, int32_t MaximumFractionalDigits); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E3B7BC
    FString Loc_NormalizeNumber2Str_Int(int32_t InNum, FString InTargetCulture, int32_t MaximumFractionalDigits); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E3B7FC
    FString Loc_NormalizeNumber2Str_Int64(int64_t InNum, FString InTargetCulture, int32_t MaximumFractionalDigits); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E3B83C
    void Loc_OnDownloadCurrentCultureDB(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E3B87C
    void Loc_SetBeforeLoginStage(bool IsBeforeLoginStage); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E3B8BC
};

// Class /Script/DFMLocalization.LocalizeCommonTextInGameConfigManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3DF14)
class ULocalizeCommonTextInGameConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
};

// Class /Script/DFMLocalization.LocalizeCommonTextOutGameConfigManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB8F84)
class ULocalizeCommonTextOutGameConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
};

// Class /Script/DFMLocalization.LocalizeNumberConfigManager (Size=0x1C0, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B06C)
class ULocalizeNumberConfigManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x190]; // 0x0030(0x0190)

    FString GetDecimalSeparatorStr(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3B93C
    FString GetNumberSeparatorStr(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E3B97C
    void UpdateSeparatorStr(const FString InCulture); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12E3B9BC
};

// Class /Script/DFMLocalization.LocalizeTimeConfigManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB8ED4)
class ULocalizeTimeConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

} // namespace SDK
