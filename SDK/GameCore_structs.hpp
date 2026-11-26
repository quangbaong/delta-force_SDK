#pragma once
// Package: /Script/GameCore
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UDataTable;
class UObject;
class UUserWidget;
struct FAssetPakerPakPolicyRow;
struct FSoftObjectPath;
struct FTableRowBase;
struct FVector4;
enum class EPrimaryAssetPakRule : uint8_t;

// Enum /Script/GameCore.EAppUpdateType (Form=2)
enum class EAppUpdateType : uint8_t {
    Dolphin = 0,
    Puffer = 1,
    PredownloadPuffer = 2,
};

// Enum /Script/GameCore.EBackgroundScaleType (Form=2)
enum class EBackgroundScaleType : uint8_t {
    Scale = 0,
    UnScale = 1,
};

// Enum /Script/GameCore.EBackgroundType (Form=2)
enum class EBackgroundType : uint8_t {
    None = 0,
    Image = 1,
    Media = 2,
    CustomBP = 3,
    CDNImage = 4,
    DirectOnStackBP = 5,
};

// Enum /Script/GameCore.EDataTableGameMode (Form=2)
enum class EDataTableGameMode : uint8_t {
    GameMode_None = 0,
    GameMode_SOL = 1,
    GameMode_BattleField = 2,
    GameMode_BP = 6,
    GameMode_JQQ = 7,
    GameScene_Carbin = 8,
};

// Enum /Script/GameCore.EDataTableLoaderGameScene (Form=2)
enum class EDataTableLoaderGameScene : uint8_t {
    GameScene_None = 0,
    GameScene_SOL = 1,
    GameScene_BattleField = 2,
    GameScene_BP = 6,
    GameScene_JQQ = 7,
};

// Enum /Script/GameCore.EDataTableLoadingStep (Form=2)
enum class EDataTableLoadingStep : uint8_t {
    None = 0,
    Loading = 1,
    Success = 2,
    Fail = 3,
};

// Enum /Script/GameCore.EDataTableUseClientType (Form=2)
enum class EDataTableUseClientType : uint8_t {
    All = 0,
    DS = 1,
    Editor = 2,
    Android = 3,
    IOS = 4,
    PC = 5,
    Console = 6,
    OpenHarmony = 7,
};

// Enum /Script/GameCore.EDataTableUseScene (Form=2)
enum class EDataTableUseScene : uint8_t {
    None = 0,
    Common = 1,
    FrontEnd = 2,
    InGameSOL = 3,
    InGameBattleField = 4,
    InBombDefusal = 7,
    Login = 6,
    Disable = 5,
    InGameBP = 7,
    InGameJQQ = 8,
    Max = 9,
};

// Enum /Script/GameCore.EDatatableAssetinfoOPCode (Form=2)
enum class EDatatableAssetinfoOPCode : uint8_t {
    Default = 0,
    Add = 1,
    Remove = 2,
    AddLoaded = 3,
    ReLoad = 4,
};

// Enum /Script/GameCore.EDeviceLevel (Form=1)
enum class EDeviceLevel : uint8_t {
    VeryLow = 0,
    Low = 1,
    Middle = 2,
    Standard = 3,
    High = 4,
    VeryHigh = 5,
    Unknown = 6,
};

// Enum /Script/GameCore.EFallbackMatchMode (Form=2)
enum class EFallbackMatchMode : uint8_t {
    Exact = 0,
    Prefix = 1,
};

// Enum /Script/GameCore.EGPPrefGroupName (Form=2)
enum class EGPPrefGroupName : uint8_t {
    Default = 0,
    PVE = 1,
};

// Enum /Script/GameCore.EGameBuildConfiguration (Form=2)
enum class EGameBuildConfiguration : uint8_t {
    Default = 0,
    Daily = 1,
    Test = 2,
    Match = 3,
    Shipping = 4,
    ShippingTest = 5,
    Release = 6,
};

// Enum /Script/GameCore.EGameBuildRegion (Form=2)
enum class EGameBuildRegion : uint8_t {
    Default = 0,
    CN = 1,
    CN_Exper = 2,
    CN_Match = 3,
    Global = 4,
    Global_Exper = 5,
    Global_Match = 6,
    GA = 7,
    GA_Exper = 8,
};

// Enum /Script/GameCore.EGameChannel (Form=2)
enum class EGameChannel : uint8_t {
    Unknown = 0,
    Official = 1,
    WeGame = 2,
    Steam = 3,
    Epic = 4,
    Google = 5,
};

// Enum /Script/GameCore.EGameVersionCompareResult (Form=2)
enum class EGameVersionCompareResult : uint8_t {
    VERSION_COMPARE_EQUAL = 0,
    VERSION_COMPARE_LOWER = 1,
    VERSION_COMPARE_HIGHER = 2,
    VERSION_COMPARE_ERROR = 3,
};

// Enum /Script/GameCore.EManifestCompleteness (Form=2)
enum class EManifestCompleteness : uint8_t {
    Complete = 0,
    Partial = 1,
};

// Enum /Script/GameCore.EManifestFetchResult (Form=2)
enum class EManifestFetchResult : uint8_t {
    Success = 0,
    Http_Timeout = 1,
    Http_Non200 = 2,
    Decrypt_Failed = 3,
    Parse_Failed = 4,
    Schema_Unsupported = 5,
    Platform_Mismatch = 6,
    Illegal_Combination = 7,
    CDN_NotReady = 8,
};

// Enum /Script/GameCore.EPakAreaFilter (Form=2)
enum class EPakAreaFilter : uint8_t {
    CN = 0,
    CN_Exper = 1,
    CN_Match = 2,
    Global = 3,
    Global_Exper = 4,
    Global_Match = 5,
    GA = 6,
    GA_Exper = 7,
};

// Enum /Script/GameCore.EPreloadType (Form=2)
enum class EPreloadType : uint8_t {
    NoBlock = 0,
    Block = 1,
};

// Enum /Script/GameCore.EPublishControlType (Form=2)
enum class EPublishControlType : uint8_t {
    Default = 0,
    Dev = 1,
    Design = 2,
};

// Enum /Script/GameCore.EResourceMSVersion (Form=2)
enum class EResourceMSVersion : uint8_t {
    Unknown = 0,
    She1 = 11,
    She2 = 12,
    She3 = 13,
    She4 = 14,
    She5 = 15,
    Ma1 = 21,
    Ma2 = 22,
    Ma3 = 23,
    Ma4 = 24,
    Ma5 = 25,
    Yang1 = 31,
    Yang2 = 32,
    Yang3 = 33,
    Yang4 = 34,
    Yang5 = 35,
    Hou1 = 41,
    Hou2 = 42,
    Hou3 = 43,
    Hou4 = 45,
    Hou5 = 46,
    Ji1 = 51,
    Ji2 = 52,
    Ji3 = 53,
    Ji4 = 54,
    Ji5 = 55,
    Gou1 = 61,
    Gou2 = 62,
    Gou3 = 63,
    Gou4 = 64,
    Gou5 = 65,
    Zhu1 = 71,
    Zhu2 = 72,
    Zhu3 = 73,
    Zhu4 = 74,
    Zhu5 = 75,
};

// Enum /Script/GameCore.ETODType (Form=2)
enum class ETODType : uint8_t {
    Day = 0,
    Dusk = 1,
    Random = 2,
    DONOTUSE = 3,
};

// ScriptStruct /Script/GameCore.AppSettingForMapleChannel (Size=0x20, Align=0x4)
struct FAppSettingForMapleChannel {
    EGameBuildConfiguration BuildType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t AndroidTreeID; // 0x0004(0x0004)
    int32_t OpenHarmonyTreeID; // 0x0008(0x0004)
    int32_t IOSTreeID; // 0x000C(0x0004)
    int32_t PCTreeID; // 0x0010(0x0004)
    int32_t WinSETreeID; // 0x0014(0x0004)
    int32_t XSXTreeID; // 0x0018(0x0004)
    int32_t PS5TreeID; // 0x001C(0x0004)
};

// ScriptStruct /Script/GameCore.AppSettingForUpdateChannel (Size=0x80, Align=0x8)
struct FAppSettingForUpdateChannel {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    EGameBuildConfiguration BuildType; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
    FString AndroidProductId; // 0x0010(0x0010)
    FString OpenHarmonyProductId; // 0x0020(0x0010)
    FString IOSProductId; // 0x0030(0x0010)
    FString PCProductId; // 0x0040(0x0010)
    FString WinSEProductId; // 0x0050(0x0010)
    FString XSXProductId; // 0x0060(0x0010)
    FString PS5ProductId; // 0x0070(0x0010)
};

// ScriptStruct /Script/GameCore.AppSettingForUpdate (Size=0x78, Align=0x8)
struct FAppSettingForUpdate {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FString DolphinPreDomain; // 0x0008(0x0010)
    FString DolphinDomain; // 0x0018(0x0010)
    TArray<FAppSettingForUpdateChannel> DolphinProductIdList; // 0x0028(0x0010)
    FString PufferPreDomain; // 0x0038(0x0010)
    FString PufferDomain; // 0x0048(0x0010)
    TArray<FAppSettingForUpdateChannel> PufferProductIdList; // 0x0058(0x0010)
    TArray<FAppSettingForUpdateChannel> PredownloadPufferProductIdList; // 0x0068(0x0010)
};

// ScriptStruct /Script/GameCore.LoginSettingRow (Size=0x70, Align=0x8)
struct FLoginSettingRow {
    FString EditorLoginList; // 0x0000(0x0010)
    FString WindowsLoginList; // 0x0010(0x0010)
    FString AndroidLoginList; // 0x0020(0x0010)
    FString OpenHarmonyLoginList; // 0x0030(0x0010)
    FString IOSLoginList; // 0x0040(0x0010)
    FString XSXLoginList; // 0x0050(0x0010)
    FString PS5LoginList; // 0x0060(0x0010)
};

// ScriptStruct /Script/GameCore.MapleSettingRow (Size=0x70, Align=0x8)
struct FMapleSettingRow {
    FString MaplePreDomain; // 0x0000(0x0010)
    FString MapleDomain; // 0x0010(0x0010)
    FString DefaultCDNUrl; // 0x0020(0x0010)
    FString CDNUrl_PC; // 0x0030(0x0010)
    TArray<FString> CDNFallbackDomains; // 0x0040(0x0010)
    TArray<FString> CDNFallbackDomains_PC; // 0x0050(0x0010)
    TArray<FAppSettingForMapleChannel> MapleChannels; // 0x0060(0x0010)
};

// ScriptStruct /Script/GameCore.AppSettingRow (Size=0x780, Align=0x8)
struct FAppSettingRow {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FString BundleDisplayName; // 0x0008(0x0010)
    FText ProjectDisplayedTitle; // 0x0018(0x0018)
    FString BundleName; // 0x0030(0x0010)
    FString BundleId; // 0x0040(0x0010)
    FString AppLinks; // 0x0050(0x0010)
    FString RegionCode; // 0x0060(0x0010)
    FString SdkBlackListStr; // 0x0070(0x0010)
    uint8_t IosMinimumiOSVersion; // 0x0080(0x0001)
    uint8_t Pad_01[0x7]; // 0x0081(0x0007)
    FString IosMobileProvision; // 0x0088(0x0010)
    FString IosSiningCertificate; // 0x0098(0x0010)
    bool IosSupportItunesFileSharing; // 0x00A8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00A9(0x0003)
    int32_t AndroidMinSDKVersion; // 0x00AC(0x0004)
    int32_t AndroidTargetSDKVersion; // 0x00B0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00B4(0x0004)
    FString AndroidKeyStore; // 0x00B8(0x0010)
    FString AndroidKeyStorePassword; // 0x00C8(0x0010)
    FString AndroidKeyAlias; // 0x00D8(0x0010)
    FString AndroidKeyAliasPassword; // 0x00E8(0x0010)
    FString OpenHarmonyBundleDisplayName; // 0x00F8(0x0010)
    FString OpenHarmonyBundleName; // 0x0108(0x0010)
    FString OpenHarmonyAppId; // 0x0118(0x0010)
    FString OpenHarmonyClientId; // 0x0128(0x0010)
    FString OpenHarmonyKeyStorePassword; // 0x0138(0x0010)
    FString OpenHarmonyKeyAlias; // 0x0148(0x0010)
    FString OpenHarmonyKeyAliasPassword; // 0x0158(0x0010)
    FName DefaultCulture; // 0x0168(0x0008)
    FName DefaultAudioCulture; // 0x0170(0x0008)
    TArray<FString> SupportCultures; // 0x0178(0x0010)
    FString GCloudId; // 0x0188(0x0010)
    FString GCloudKey; // 0x0198(0x0010)
    FString GVoiceId; // 0x01A8(0x0010)
    FString GVoiceKey; // 0x01B8(0x0010)
    FString ApolloId; // 0x01C8(0x0010)
    FString ApolloKey; // 0x01D8(0x0010)
    FString ApolloDH; // 0x01E8(0x0010)
    FString ApolloKeyRelease; // 0x01F8(0x0010)
    FString ApolloDHRelease; // 0x0208(0x0010)
    FString SdkGameId; // 0x0218(0x0010)
    FString WeGameId; // 0x0228(0x0010)
    FString SteamAppId; // 0x0238(0x0010)
    FString WeGameTestDlcId; // 0x0248(0x0010)
    FString WeGamePreDlcId; // 0x0258(0x0010)
    FString WeGameShippingDlcId; // 0x0268(0x0010)
    FString WeGameReleaseDlcId; // 0x0278(0x0010)
    FString SteamTestDlcId; // 0x0288(0x0010)
    FString SteamPreDlcId; // 0x0298(0x0010)
    FString SteamShippingDlcId; // 0x02A8(0x0010)
    FString SteamReleaseDlcId; // 0x02B8(0x0010)
    int32_t AuthType; // 0x02C8(0x0004)
    uint8_t Pad_04[0x4]; // 0x02CC(0x0004)
    FString GVoiceServerUrl; // 0x02D0(0x0010)
    FString TSSGameId; // 0x02E0(0x0010)
    FString QQAppId; // 0x02F0(0x0010)
    FString WeixinAppId; // 0x0300(0x0010)
    FString CrashSightAndroidAppId; // 0x0310(0x0010)
    FString CrashSightAndroidAppId_Shipping; // 0x0320(0x0010)
    FString CrashSightOpenHarmonyAppId; // 0x0330(0x0010)
    FString CrashSightOpenHarmonyAppId_Shipping; // 0x0340(0x0010)
    FString CrashSightAndroidUrl; // 0x0350(0x0010)
    FString CrashSightOpenHarmonyUrl; // 0x0360(0x0010)
    FString CrashSightIosAppId; // 0x0370(0x0010)
    FString CrashSightIosAppId_Shipping; // 0x0380(0x0010)
    FString CrashSightXSXAppId; // 0x0390(0x0010)
    FString CrashSightXSXAppId_Shipping; // 0x03A0(0x0010)
    FString CrashSightPS5AppId; // 0x03B0(0x0010)
    FString CrashSightPS5AppId_Shipping; // 0x03C0(0x0010)
    FString CrashSightWinAppKey; // 0x03D0(0x0010)
    FString CrashSightWinAppKey_Shipping; // 0x03E0(0x0010)
    FString CrashSightIosUrl; // 0x03F0(0x0010)
    FString TDMSrcId; // 0x0400(0x0010)
    FString TDMServerChineseRouteAddress; // 0x0410(0x0010)
    FString TDMServerAbroadRouteAddress; // 0x0420(0x0010)
    FString TDMServerRouteAddressTest; // 0x0430(0x0010)
    FString ApmIOSConfigPath; // 0x0440(0x0010)
    FString MidasBusinessId; // 0x0450(0x0010)
    FString MidasOfferId; // 0x0460(0x0010)
    FString CentauriBusinessId; // 0x0470(0x0010)
    FString CentauriOfferId; // 0x0480(0x0010)
    FString DolphinBuildAccessName; // 0x0490(0x0010)
    FString DolphinBuildArea; // 0x04A0(0x0010)
    int32_t DolphinConnectType; // 0x04B0(0x0004)
    uint8_t Pad_05[0x4]; // 0x04B4(0x0004)
    FAppSettingForUpdate UpdateInfo; // 0x04B8(0x0078)
    FMapleSettingRow MapleInfo; // 0x0530(0x0070)
    FString CDNRoot; // 0x05A0(0x0010)
    FLoginSettingRow LoginSetting; // 0x05B0(0x0070)
    TSoftClassPtr<UUserWidget> LoadingBackground; // 0x0620(0x0028)
    TSoftClassPtr<UUserWidget> WindowsLoadingBackground; // 0x0648(0x0028)
    TSoftClassPtr<UUserWidget> HealthTipView; // 0x0670(0x0028)
    TSoftClassPtr<UUserWidget> LoadingView; // 0x0698(0x0028)
    TSoftClassPtr<UUserWidget> ReconnectView; // 0x06C0(0x0028)
    float HealthTipShowTime; // 0x06E8(0x0004)
    uint8_t Pad_06[0x4]; // 0x06EC(0x0004)
    FString AnnounceDefaultRegion; // 0x06F0(0x0010)
    bool bOverrideDefaultConfig; // 0x0700(0x0001)
    uint8_t Pad_07[0x7]; // 0x0701(0x0007)
    TArray<FString> StartupMovies; // 0x0708(0x0010)
    FString ConfigFutureMovieStartTimes; // 0x0718(0x0010)
    FString ConfigFutureMovieEndTimes; // 0x0728(0x0010)
    TArray<FString> ConfigFutureMovieNames; // 0x0738(0x0010)
    bool bOverrideDefaultConfig_HD; // 0x0748(0x0001)
    uint8_t Pad_08[0x7]; // 0x0749(0x0007)
    TArray<FString> StartupMovies_HD; // 0x0750(0x0010)
    TArray<FString> ConsoleVariables; // 0x0760(0x0010)
    TArray<FString> ConsoleVariables_HD; // 0x0770(0x0010)
};

// ScriptStruct /Script/GameCore.DescRowBase (Size=0x10, Align=0x8)
struct FDescRowBase : public FTableRowBase {
    FName RowDescription; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameCore.AssetDescRowBase (Size=0x30, Align=0x8)
struct FAssetDescRowBase : public FDescRowBase {
    FSoftObjectPath AssetPath; // 0x0010(0x0018)
    EPreloadType PreloadType; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/GameCore.AssetRetargetInfoRow (Size=0x10, Align=0x8)
struct FAssetRetargetInfoRow : public FTableRowBase {
    FName RetargetPackageName; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameCore.AssetStoreItemRow (Size=0x80, Align=0x8)
struct FAssetStoreItemRow : public FTableRowBase {
    FSoftObjectPath AssetPath; // 0x0008(0x0018)
    FSoftObjectPath SrcTablePath; // 0x0020(0x0018)
    FName Category; // 0x0038(0x0008)
    FName Tag; // 0x0040(0x0008)
    FSoftObjectPath MidAssetPath; // 0x0048(0x0018)
    FSoftObjectPath LowAssetPath; // 0x0060(0x0018)
    bool BuildToMobile; // 0x0078(0x0001)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)
};

// ScriptStruct /Script/GameCore.AsyncReqGroup (Size=0x48, Align=0x8)
struct FAsyncReqGroup {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/GameCore.AsyncReqStruct (Size=0x38, Align=0x8)
struct FAsyncReqStruct {
    uint64_t AsyncID; // 0x0000(0x0008)
    TArray<FSoftObjectPath> InPaths; // 0x0008(0x0010)
    uint8_t Pad_00[0x20]; // 0x0018(0x0020)
};

// ScriptStruct /Script/GameCore.CSV2Datatable (Size=0x48, Align=0x8)
struct FCSV2Datatable : public FDescRowBase {
    FSoftObjectPath DataTablePath; // 0x0010(0x0018)
    FName CSVName; // 0x0028(0x0008)
    TArray<FName> AssetInfoKeys; // 0x0030(0x0010)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// ScriptStruct /Script/GameCore.DataTableAssetInfo (Size=0x138, Align=0x8)
struct FDataTableAssetInfo : public FAssetPakerPakPolicyRow {
    uint8_t SyncLoad : 1; // 0x0098 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0099(0x0003)
    int32_t UseScene; // 0x009C(0x0004)
    int32_t UseClientType; // 0x00A0(0x0004)
    uint8_t HasSubTableInDir : 1; // 0x00A4 (bit 0, mask 0x01)
    uint8_t bCombineWithOtherTables : 1; // 0x00A4 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x00A5(0x0003)
    TArray<FSoftObjectPath> CombineWithThoseTables; // 0x00A8(0x0010)
    uint8_t bReplaceDefaultPathWithMatchModeId : 1; // 0x00B8 (bit 0, mask 0x01)
    uint8_t Pad_02[0x7]; // 0x00B9(0x0007)
    TMap<FString, FSoftObjectPath> MatchModeIdToDataTables; // 0x00C0(0x0050)
    uint8_t bCanMMapWithSubTable : 1; // 0x0110 (bit 0, mask 0x01)
    uint8_t bMaskToUseMMap : 1; // 0x0110 (bit 1, mask 0x02)
    uint8_t Pad_03[0x3]; // 0x0111(0x0003)
    FName CSVName; // 0x0114(0x0008)
    uint8_t bCleanWhenForceBatchLoad : 1; // 0x011C (bit 0, mask 0x01)
    uint8_t bEnableSQLite : 1; // 0x011C (bit 1, mask 0x02)
    uint8_t bEnableNameMap : 1; // 0x011C (bit 2, mask 0x04)
    uint8_t Pad_04[0x1B]; // 0x011D(0x001B)
};

// ScriptStruct /Script/GameCore.DataTableLiteContent (Size=0x218, Align=0x8)
struct FDataTableLiteContent {
    uint8_t Pad_00[0x1D8]; // 0x0000(0x01D8)
    TArray<UDataTable*> DataTables; // 0x01D8(0x0010)
    uint8_t Pad_01[0x10]; // 0x01E8(0x0010)
    UDataTable* CombineTable; // 0x01F8(0x0008)
    uint8_t Pad_02[0x18]; // 0x0200(0x0018)
};

// ScriptStruct /Script/GameCore.DataTableUseSceneValue (Size=0x8, Align=0x8)
struct FDataTableUseSceneValue {
    uint64_t Value; // 0x0000(0x0008)
};

// ScriptStruct /Script/GameCore.DeviceDynamicPerfItem (Size=0x28, Align=0x8)
struct FDeviceDynamicPerfItem {
    FString Name; // 0x0000(0x0010)
    TArray<FString> LevelValues; // 0x0010(0x0010)
    int32_t CVarType; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GameCore.DirIconRow (Size=0x90, Align=0x8)
struct FDirIconRow : public FAssetDescRowBase {
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FSoftObjectPath RegionTexturePath; // 0x0038(0x0018)
    FSoftObjectPath VersionTexturePath; // 0x0050(0x0018)
    float RegionScale; // 0x0068(0x0004)
    float VersionScale; // 0x006C(0x0004)
    TArray<int32_t> RegionTexturePos; // 0x0070(0x0010)
    TArray<int32_t> VersionTexturePos; // 0x0080(0x0010)
};

// ScriptStruct /Script/GameCore.DirTextRow (Size=0x70, Align=0x8)
struct FDirTextRow : public FAssetDescRowBase {
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    FName Text; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    TArray<int32_t> TextOffset; // 0x0040(0x0010)
    FName TextFont; // 0x0050(0x0008)
    int32_t FontSize; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
    TArray<float> TColorAndOpacity; // 0x0060(0x0010)
};

// ScriptStruct /Script/GameCore.EnvVariables (Size=0x2, Align=0x1)
struct FEnvVariables {
    bool bAIDev; // 0x0000(0x0001)
    bool bAIPerf; // 0x0001(0x0001)
};

// ScriptStruct /Script/GameCore.FrameStackBgAssetRow (Size=0x140, Align=0x10)
struct FFrameStackBgAssetRow : public FAssetPakerPakPolicyRow {
    FSoftObjectPath AssetPath; // 0x0098(0x0018)
    EBackgroundScaleType BackgroundScaleType; // 0x00B0(0x0001)
    EBackgroundType BackgroundType; // 0x00B1(0x0001)
    uint8_t Pad_00[0x6]; // 0x00B2(0x0006)
    FSoftObjectPath DisplayAssetPath; // 0x00B8(0x0018)
    FName MediaName; // 0x00D0(0x0008)
    FString CDNUrl; // 0x00D8(0x0010)
    bool bMatchSize; // 0x00E8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00E9(0x0007)
    FString CDNImageTag; // 0x00F0(0x0010)
    bool IsMaskVisible; // 0x0100(0x0001)
    bool IsBlurVisible; // 0x0101(0x0001)
    uint8_t Pad_02[0x2]; // 0x0102(0x0002)
    float BlurStrength; // 0x0104(0x0004)
    bool IsCustomPadding; // 0x0108(0x0001)
    uint8_t Pad_03[0x7]; // 0x0109(0x0007)
    FVector4 CustomPadding; // 0x0110(0x0010)
    bool IsAutoAudio; // 0x0120(0x0001)
    uint8_t Pad_04[0x3]; // 0x0121(0x0003)
    FName AudioEventName; // 0x0124(0x0008)
    bool IsForceRenderingWorld; // 0x012C(0x0001)
    uint8_t Pad_05[0x3]; // 0x012D(0x0003)
    FName CustomUIName; // 0x0130(0x0008)
    uint8_t Pad_06[0x8]; // 0x0138(0x0008)
};

// ScriptStruct /Script/GameCore.FrameStackTransitionRow (Size=0x38, Align=0x8)
struct FFrameStackTransitionRow : public FDescRowBase {
    FSoftObjectPath AssetPath; // 0x0010(0x0018)
    bool IsForceTransition; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float MinTime; // 0x002C(0x0004)
    float AniSpeedScale; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/GameCore.GPBudgetModule (Size=0x24, Align=0x4)
struct FGPBudgetModule {
    FName Name; // 0x0000(0x0008)
    int32_t Weight; // 0x0008(0x0004)
    float BaseBudget; // 0x000C(0x0004)
    int32_t BudgetType; // 0x0010(0x0004)
    int32_t ExecuteOrder; // 0x0014(0x0004)
    float DefaultGranularity; // 0x0018(0x0004)
    int32_t MaxDrainFrame; // 0x001C(0x0004)
    bool UnControl; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/GameCore.GPBudgetGroup (Size=0x20, Align=0x8)
struct FGPBudgetGroup {
    FName FpsLevel; // 0x0000(0x0008)
    TArray<FGPBudgetModule> Budgets; // 0x0008(0x0010)
    float FramingTimeBudget; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/GameCore.GPPerfGroup (Size=0x18, Align=0x8)
struct FGPPerfGroup {
    EGPPrefGroupName Name; // 0x0000(0x0001)
    bool bAutoRemoveCorpse; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float ServerRemoveCorpseTimeout; // 0x0004(0x0004)
    float ClientRemoveCorpseTimeout; // 0x0008(0x0004)
    int32_t ClientCorpseMaxCount; // 0x000C(0x0004)
    TSubclassOf<AActor> DefaultClassTest; // 0x0010(0x0008)
};

// ScriptStruct /Script/GameCore.GameTypeConfig (Size=0x18, Align=0x4)
struct FGameTypeConfig {
    int32_t GameMapId; // 0x0000(0x0004)
    int32_t MainGameModeType; // 0x0004(0x0004)
    int32_t SubGameModeType; // 0x0008(0x0004)
    int32_t RoomType; // 0x000C(0x0004)
    int32_t TeamType; // 0x0010(0x0004)
    bool bInited; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/GameCore.HardcodeFallbackRow (Size=0x50, Align=0x8)
struct FHardcodeFallbackRow : public FTableRowBase {
    FString OriginPath; // 0x0008(0x0010)
    EFallbackMatchMode MatchMode; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FSoftObjectPath FallbackPath; // 0x0020(0x0018)
    TSubclassOf<UObject> ExpectedClass; // 0x0038(0x0008)
    FString RowDescription; // 0x0040(0x0010)
};

// ScriptStruct /Script/GameCore.LuaAssetRow (Size=0xD8, Align=0x8)
struct FLuaAssetRow : public FAssetPakerPakPolicyRow {
    FName AssetCatagory; // 0x0098(0x0008)
    FName BPPath; // 0x00A0(0x0008)
    FName FullPath; // 0x00A8(0x0008)
    FName BPClassName; // 0x00B0(0x0008)
    FSoftObjectPath AssetPath; // 0x00B8(0x0018)
    int32_t LuaBPConfigSplit; // 0x00D0(0x0004)
    uint8_t AreaFilter; // 0x00D4(0x0001)
    EPublishControlType PublishControlType; // 0x00D5(0x0001)
    uint8_t Pad_00[0x2]; // 0x00D6(0x0002)
};

// ScriptStruct /Script/GameCore.LuaAssetRowPCSplit (Size=0xC8, Align=0x8)
struct FLuaAssetRowPCSplit : public FAssetPakerPakPolicyRow {
    FName BPPath; // 0x0098(0x0008)
    FName FullPath; // 0x00A0(0x0008)
    FName BPClassName; // 0x00A8(0x0008)
    FSoftObjectPath AssetPathPcSplit; // 0x00B0(0x0018)
};

// ScriptStruct /Script/GameCore.OneStringRow (Size=0x10, Align=0x8)
struct FOneStringRow : public FTableRowBase {
    FName StringRow; // 0x0008(0x0008)
};

// ScriptStruct /Script/GameCore.PackageDescRow (Size=0x28, Align=0x8)
struct FPackageDescRow : public FDescRowBase {
    FName Catagory; // 0x0010(0x0008)
    EPrimaryAssetPakRule PakLevel; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FName FallbackRowName; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GameCore.PakCategoryInfo (Size=0x18, Align=0x4)
struct FPakCategoryInfo {
    FName Name; // 0x0000(0x0008)
    int32_t Id; // 0x0008(0x0004)
    int32_t ChunkId; // 0x000C(0x0004)
    FName Tier; // 0x0010(0x0008)
};

// ScriptStruct /Script/GameCore.PreloadAssetDescRowBase (Size=0x40, Align=0x8)
struct FPreloadAssetDescRowBase : public FAssetDescRowBase {
    TSubclassOf<AActor> Archetype; // 0x0030(0x0008)
    int32_t PreloadNum; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/GameCore.SceneTODRow (Size=0x40, Align=0x8)
struct FSceneTODRow : public FDescRowBase {
    FString SceneName; // 0x0010(0x0010)
    TArray<int64_t> WeatherIDs; // 0x0020(0x0010)
    TArray<int64_t> WeatherIDsHD; // 0x0030(0x0010)
};

// ScriptStruct /Script/GameCore.TODSubLevelSequenceRow (Size=0xF0, Align=0x8)
struct FTODSubLevelSequenceRow : public FDescRowBase {
    int64_t WeatherID; // 0x0010(0x0008)
    bool bLerpTOD; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    int64_t AudioId; // 0x0020(0x0008)
    TArray<FString> SequenceCombinationArr; // 0x0028(0x0010)
    TArray<FString> SequenceCombinationArr_PC; // 0x0038(0x0010)
    TArray<FString> EnableVolumeKeyArr; // 0x0048(0x0010)
    TArray<FString> EnableVolumeKeyArr_PC; // 0x0058(0x0010)
    float StartTime; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    TMap<FName, float> WetParaMap; // 0x0070(0x0050)
    float WetParaLerpTime; // 0x00C0(0x0004)
    FName AmbientLightGroup; // 0x00C4(0x0008)
    FName AmbientLightGroupHD; // 0x00CC(0x0008)
    FName AmbientLightMPCGroup; // 0x00D4(0x0008)
    FName AmbientLightMPCGroupHD; // 0x00DC(0x0008)
    float OutSideHdrAdjustment; // 0x00E4(0x0004)
    float InsideHdrAdjustment; // 0x00E8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00EC(0x0004)
};

} // namespace SDK
