#pragma once
// Package: /Script/HotPatcherRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UScopedSlowTaskContext;
struct FAssetDependenciesInfo;
struct FAssetDetail;
struct FDirectoryPath;
struct FFilePath;
struct FSoftObjectPath;
enum class EAssetRegistryDependencyTypeEx : uint8_t;
enum class EBinariesPatchFeature : uint8_t;

// Enum /Script/HotPatcherRuntime.EMatchOperator (Form=2)
enum class EMatchOperator : uint8_t {
    None = 0,
    GREAT_THAN = 1,
    LESS_THAN = 2,
    EQUAL = 3,
};

// Enum /Script/HotPatcherRuntime.EMatchRule (Form=2)
enum class EMatchRule : uint8_t {
    MATCH = 0,
    IGNORE = 1,
};

// Enum /Script/HotPatcherRuntime.EMonolithicPathMode (Form=2)
enum class EMonolithicPathMode : uint8_t {
    MountPath = 0,
    PackagePath = 1,
};

// Enum /Script/HotPatcherRuntime.EPSOSaveMode (Form=2)
enum class EPSOSaveMode : uint8_t {
    Incremental = 0,
    BoundPSOsOnly = 1,
    SortedBoundPSOs = 2,
};

// Enum /Script/HotPatcherRuntime.ESearchCaseMode (Form=2)
enum class ESearchCaseMode : uint8_t {
    CaseSensitive = 0,
    IgnoreCase = 1,
};

// Enum /Script/HotPatcherRuntime.ETargetPlatform (Form=2)
enum class ETargetPlatform : uint8_t {
    None = 0,
    AllPlatforms = 1,
    AllDesktop = 2,
    MacClient = 3,
    MacNoEditor = 4,
    MacServer = 5,
    Mac = 6,
    WindowsClient = 7,
    WindowsNoEditor = 8,
    WindowsServer = 9,
    Windows = 10,
    Android = 11,
    Android_ASTC = 12,
    Android_ATC = 13,
    Android_DXT = 14,
    Android_ETC1 = 15,
    Android_ETC1a = 16,
    Android_ETC2 = 17,
    Android_PVRTC = 18,
    AndroidClient = 19,
    Android_ASTCClient = 20,
    Android_ATCClient = 21,
    Android_DXTClient = 22,
    Android_ETC1Client = 23,
    Android_ETC1aClient = 24,
    Android_ETC2Client = 25,
    Android_PVRTCClient = 26,
    Android_Multi = 27,
    Android_MultiClient = 28,
    OpenHarmony = 29,
    OpenHarmony_ASTC = 30,
    OpenHarmony_DXT = 31,
    OpenHarmony_ETC2 = 32,
    OpenHarmonyClient = 33,
    OpenHarmony_ASTCClient = 34,
    OpenHarmony_DXTClient = 35,
    OpenHarmony_ETC2Client = 36,
    HTML5 = 37,
    IOSClient = 38,
    IOS = 39,
    TVOSClient = 40,
    TVOS = 41,
    LinuxClient = 42,
    LinuxNoEditor = 43,
    LinuxServer = 44,
    Linux = 45,
    Lumin = 46,
    LuminClient = 47,
    XSX = 48,
    PS5 = 49,
};

// ScriptStruct /Script/HotPatcherRuntime.PatchMatchRule (Size=0x18, Align=0x8)
struct FPatchMatchRule {
    EMatchRule Rule; // 0x0000(0x0001)
    EMatchOperator Operator; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Size; // 0x0004(0x0004)
    TArray<FString> Formaters; // 0x0008(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PlatformBasePak (Size=0x18, Align=0x8)
struct FPlatformBasePak {
    ETargetPlatform Platform; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FFilePath> Paks; // 0x0008(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.BinariesPatchConfig (Size=0x48, Align=0x8)
struct FBinariesPatchConfig {
    EBinariesPatchFeature BinariesPatchType; // 0x0000(0x0001)
    uint8_t Pad_00[0x17]; // 0x0001(0x0017)
    FFilePath ExtractCryptoJson; // 0x0018(0x0010)
    TArray<FPlatformBasePak> BaseVersionPaks; // 0x0028(0x0010)
    TArray<FPatchMatchRule> MatchRules; // 0x0038(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.ChunkAssetDescribe (Size=0x148, Align=0x8)
struct FChunkAssetDescribe {
    uint8_t Pad_00[0x148]; // 0x0000(0x0148)
};

// ScriptStruct /Script/HotPatcherRuntime.PakInternalInfo (Size=0x6, Align=0x1)
struct FPakInternalInfo {
    bool bIncludeAssetRegistry; // 0x0000(0x0001)
    bool bIncludeGlobalShaderCache; // 0x0001(0x0001)
    bool bIncludeShaderBytecode; // 0x0002(0x0001)
    bool bIncludeEngineIni; // 0x0003(0x0001)
    bool bIncludePluginIni; // 0x0004(0x0001)
    bool bIncludeProjectIni; // 0x0005(0x0001)
};

// ScriptStruct /Script/HotPatcherRuntime.ExternDirectoryInfo (Size=0x20, Align=0x8)
struct FExternDirectoryInfo {
    FDirectoryPath DirectoryPath; // 0x0000(0x0010)
    FString MountPoint; // 0x0010(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.ExternFileInfo (Size=0x38, Align=0x8)
struct FExternFileInfo {
    FFilePath FilePath; // 0x0000(0x0010)
    FString MountPath; // 0x0010(0x0010)
    FString FileHash; // 0x0020(0x0010)
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// ScriptStruct /Script/HotPatcherRuntime.PlatformExternAssets (Size=0x28, Align=0x8)
struct FPlatformExternAssets {
    ETargetPlatform TargetPlatform; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FExternFileInfo> AddExternFileToPak; // 0x0008(0x0010)
    TArray<FExternDirectoryInfo> AddExternDirectoryToPak; // 0x0018(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PatcherSpecifyAsset (Size=0x30, Align=0x8)
struct FPatcherSpecifyAsset {
    FSoftObjectPath Asset; // 0x0000(0x0018)
    bool bAnalysisAssetDependencies; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<EAssetRegistryDependencyTypeEx> AssetRegistryDependencyTypes; // 0x0020(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.ChunkInfo (Size=0x88, Align=0x8)
struct FChunkInfo {
    FString ChunkName; // 0x0000(0x0010)
    uint8_t Pad_00[0x2]; // 0x0010(0x0002)
    bool bStorageUnrealPakList; // 0x0012(0x0001)
    bool bStorageIoStorePakList; // 0x0013(0x0001)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<FDirectoryPath> AssetIncludeFilters; // 0x0018(0x0010)
    TArray<FDirectoryPath> AssetIgnoreFilters; // 0x0028(0x0010)
    bool bAnalysisFilterDependencies; // 0x0038(0x0001)
    uint8_t Pad_02[0x7]; // 0x0039(0x0007)
    TArray<EAssetRegistryDependencyTypeEx> AssetRegistryDependencyTypes; // 0x0040(0x0010)
    TArray<FPatcherSpecifyAsset> IncludeSpecifyAssets; // 0x0050(0x0010)
    TArray<FPlatformExternAssets> AddExternAssetsToPlatform; // 0x0060(0x0010)
    FPakInternalInfo InternalFiles; // 0x0070(0x0006)
    uint8_t Pad_03[0x12]; // 0x0076(0x0012)
};

// ScriptStruct /Script/HotPatcherRuntime.ChunkPakCommand (Size=0x40, Align=0x8)
struct FChunkPakCommand {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/HotPatcherRuntime.CookerConfig (Size=0x88, Align=0x8)
struct FCookerConfig {
    FString EngineBin; // 0x0000(0x0010)
    FString ProjectPath; // 0x0010(0x0010)
    FString EngineParams; // 0x0020(0x0010)
    TArray<FString> CookPlatforms; // 0x0030(0x0010)
    bool bCookAllMap; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
    TArray<FString> CookMaps; // 0x0048(0x0010)
    TArray<FString> CookFilter; // 0x0058(0x0010)
    TArray<FString> CookSettings; // 0x0068(0x0010)
    FString Options; // 0x0078(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.HotPatcherSettingBase (Size=0x90, Align=0x8)
struct FHotPatcherSettingBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    bool bBackupMetadata; // 0x0008(0x0001)
    bool bStorageConfig; // 0x0009(0x0001)
    uint8_t Pad_01[0x6]; // 0x000A(0x0006)
    FDirectoryPath SavePath; // 0x0010(0x0010)
    bool bStandaloneMode; // 0x0020(0x0001)
    uint8_t Pad_02[0x7]; // 0x0021(0x0007)
    TArray<FString> AdditionalCommandletArgs; // 0x0028(0x0010)
    uint8_t Pad_03[0x58]; // 0x0038(0x0058)
};

// ScriptStruct /Script/HotPatcherRuntime.ReplaceText (Size=0x28, Align=0x8)
struct FReplaceText {
    FString From; // 0x0000(0x0010)
    FString To; // 0x0010(0x0010)
    ESearchCaseMode SearchCase; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/HotPatcherRuntime.PakEncryptSettings (Size=0x18, Align=0x8)
struct FPakEncryptSettings {
    bool bEncrypt; // 0x0000(0x0001)
    bool bEncryptIndex; // 0x0001(0x0001)
    bool bUseDefaultCryptoIni; // 0x0002(0x0001)
    bool bSign; // 0x0003(0x0001)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FFilePath CryptoKeys; // 0x0008(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.UnrealPakSettings (Size=0x28, Align=0x8)
struct FUnrealPakSettings {
    TArray<FString> UnrealPakListOptions; // 0x0000(0x0010)
    TArray<FString> UnrealCommandletOptions; // 0x0010(0x0010)
    bool bStoragePakList; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/HotPatcherRuntime.IoStoreSettings (Size=0x80, Align=0x8)
struct FIoStoreSettings {
    bool bIoStore; // 0x0000(0x0001)
    bool bAllowBulkDataInIoStore; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<FString> IoStorePakListOptions; // 0x0008(0x0010)
    TArray<FString> IoStoreCommandletOptions; // 0x0018(0x0010)
    TMap<ETargetPlatform, FIoStorePlatformContainers> PlatformContainers; // 0x0028(0x0050)
    bool bStoragePakList; // 0x0078(0x0001)
    bool bStorageBulkDataInfo; // 0x0079(0x0001)
    uint8_t Pad_01[0x6]; // 0x007A(0x0006)
};

// ScriptStruct /Script/HotPatcherRuntime.ExportPatchSettings (Size=0x368, Align=0x8)
struct FExportPatchSettings : public FHotPatcherSettingBase {
    bool bByBaseVersion; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
    FFilePath BaseVersion; // 0x0098(0x0010)
    FString VersionId; // 0x00A8(0x0010)
    bool bBinariesPatch; // 0x00B8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00B9(0x0007)
    FBinariesPatchConfig BinariesPatchConfig; // 0x00C0(0x0048)
    TArray<FDirectoryPath> AssetIncludeFilters; // 0x0108(0x0010)
    TArray<FDirectoryPath> AssetIgnoreFilters; // 0x0118(0x0010)
    bool bForceSkipContent; // 0x0128(0x0001)
    uint8_t Pad_02[0x7]; // 0x0129(0x0007)
    TArray<FDirectoryPath> ForceSkipContentRules; // 0x0130(0x0010)
    TArray<FSoftObjectPath> ForceSkipAssets; // 0x0140(0x0010)
    bool bIncludeHasRefAssetsOnly; // 0x0150(0x0001)
    bool bAnalysisFilterDependencies; // 0x0151(0x0001)
    bool bAnalysisDiffAssetDependenciesOnly; // 0x0152(0x0001)
    bool bRecursiveWidgetTree; // 0x0153(0x0001)
    uint8_t Pad_03[0x4]; // 0x0154(0x0004)
    TArray<EAssetRegistryDependencyTypeEx> AssetRegistryDependencyTypes; // 0x0158(0x0010)
    TArray<FPatcherSpecifyAsset> IncludeSpecifyAssets; // 0x0168(0x0010)
    bool bIncludeAssetRegistry; // 0x0178(0x0001)
    bool bIncludeGlobalShaderCache; // 0x0179(0x0001)
    bool bIncludeShaderBytecode; // 0x017A(0x0001)
    uint8_t Pad_04[0x1]; // 0x017B(0x0001)
    bool bIncludeEngineIni; // 0x017C(0x0001)
    bool bIncludePluginIni; // 0x017D(0x0001)
    bool bIncludeProjectIni; // 0x017E(0x0001)
    bool bEnableExternFilesDiff; // 0x017F(0x0001)
    TArray<FString> IgnoreDeletionModulesAsset; // 0x0180(0x0010)
    uint8_t Pad_05[0x20]; // 0x0190(0x0020)
    TArray<FPlatformExternAssets> AddExternAssetsToPlatform; // 0x01B0(0x0010)
    bool bIncludePakVersionFile; // 0x01C0(0x0001)
    uint8_t Pad_06[0x7]; // 0x01C1(0x0007)
    FString PakVersionFileMountPoint; // 0x01C8(0x0010)
    bool bEnableChunk; // 0x01D8(0x0001)
    bool bCreateDefaultChunk; // 0x01D9(0x0001)
    uint8_t Pad_07[0x6]; // 0x01DA(0x0006)
    TArray<FChunkInfo> ChunkInfos; // 0x01E0(0x0010)
    bool bCookPatchAssets; // 0x01F0(0x0001)
    uint8_t Pad_08[0x7]; // 0x01F1(0x0007)
    FIoStoreSettings IoStoreSettings; // 0x01F8(0x0080)
    FUnrealPakSettings UnrealPakSettings; // 0x0278(0x0028)
    TArray<FString> DefaultPakListOptions; // 0x02A0(0x0010)
    TArray<FString> DefaultCommandletOptions; // 0x02B0(0x0010)
    FPakEncryptSettings EncryptSettings; // 0x02C0(0x0018)
    TArray<FReplaceText> ReplacePakListTexts; // 0x02D8(0x0010)
    TArray<ETargetPlatform> PakTargetPlatforms; // 0x02E8(0x0010)
    bool bCustomPakNameRegular; // 0x02F8(0x0001)
    uint8_t Pad_09[0x7]; // 0x02F9(0x0007)
    FString PakNameRegular; // 0x0300(0x0010)
    bool bStorageNewRelease; // 0x0310(0x0001)
    bool bStoragePakFileInfo; // 0x0311(0x0001)
    bool bIgnoreDeleatedAssetsInfo; // 0x0312(0x0001)
    bool bStorageDeletedAssetsToNewReleaseJson; // 0x0313(0x0001)
    bool bStorageDiffAnalysisResults; // 0x0314(0x0001)
    bool bStorageAssetDependencies; // 0x0315(0x0001)
    uint8_t Pad_0A[0x52]; // 0x0316(0x0052)
};

// ScriptStruct /Script/HotPatcherRuntime.PlatformPakListFiles (Size=0x38, Align=0x8)
struct FPlatformPakListFiles {
    ETargetPlatform TargetPlatform; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FFilePath> PakResponseFiles; // 0x0008(0x0010)
    TArray<FFilePath> PakFiles; // 0x0018(0x0010)
    FString AESKey; // 0x0028(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.ExportReleaseSettings (Size=0x150, Align=0x8)
struct FExportReleaseSettings : public FHotPatcherSettingBase {
    FString VersionId; // 0x0090(0x0010)
    bool ByPakList; // 0x00A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
    TArray<FPlatformPakListFiles> PlatformsPakListFiles; // 0x00A8(0x0010)
    TArray<FDirectoryPath> AssetIncludeFilters; // 0x00B8(0x0010)
    TArray<FDirectoryPath> AssetIgnoreFilters; // 0x00C8(0x0010)
    bool bAnalysisFilterDependencies; // 0x00D8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00D9(0x0007)
    TArray<EAssetRegistryDependencyTypeEx> AssetRegistryDependencyTypes; // 0x00E0(0x0010)
    bool bIncludeHasRefAssetsOnly; // 0x00F0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00F1(0x0007)
    TArray<FPatcherSpecifyAsset> IncludeSpecifyAssets; // 0x00F8(0x0010)
    uint8_t Pad_03[0x20]; // 0x0108(0x0020)
    TArray<FPlatformExternAssets> AddExternAssetsToPlatform; // 0x0128(0x0010)
    bool bStorageAssetDependencies; // 0x0138(0x0001)
    uint8_t Pad_04[0x7]; // 0x0139(0x0007)
    TArray<ETargetPlatform> BackupMetadataPlatforms; // 0x0140(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.HotPatcherAssetDependency (Size=0x50, Align=0x8)
struct FHotPatcherAssetDependency {
    FAssetDetail Asset; // 0x0000(0x0030)
    TArray<FAssetDetail> AssetReference; // 0x0030(0x0010)
    TArray<FAssetDetail> AssetDependency; // 0x0040(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.HotPatcherContext (Size=0x58, Align=0x8)
struct FHotPatcherContext {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
    UScopedSlowTaskContext* UnrealPakSlowTask; // 0x0040(0x0008)
    uint8_t Pad_01[0x10]; // 0x0048(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PakCommand (Size=0x58, Align=0x8)
struct FPakCommand {
    FString ChunkName; // 0x0000(0x0010)
    FString MountPath; // 0x0010(0x0010)
    FString AssetPackage; // 0x0020(0x0010)
    TArray<FString> PakCommands; // 0x0030(0x0010)
    TArray<FString> IoStoreCommands; // 0x0040(0x0010)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
};

// ScriptStruct /Script/HotPatcherRuntime.HotPatcherVersion (Size=0x118, Align=0x8)
struct FHotPatcherVersion {
    FString VersionId; // 0x0000(0x0010)
    FString BaseVersionId; // 0x0010(0x0010)
    FString Date; // 0x0020(0x0010)
    uint8_t Pad_00[0x48]; // 0x0030(0x0048)
    FAssetDependenciesInfo AssetInfo; // 0x0078(0x0050)
    TMap<ETargetPlatform, FPlatformExternAssets> PlatformAssets; // 0x00C8(0x0050)
};

// ScriptStruct /Script/HotPatcherRuntime.PatchVersionAssetDiff (Size=0xF0, Align=0x8)
struct FPatchVersionAssetDiff {
    FAssetDependenciesInfo AddAssetDependInfo; // 0x0000(0x0050)
    FAssetDependenciesInfo ModifyAssetDependInfo; // 0x0050(0x0050)
    FAssetDependenciesInfo DeleteAssetDependInfo; // 0x00A0(0x0050)
};

// ScriptStruct /Script/HotPatcherRuntime.PatchVersionDiff (Size=0x140, Align=0x8)
struct FPatchVersionDiff {
    FPatchVersionAssetDiff AssetDiffInfo; // 0x0000(0x00F0)
    TMap<ETargetPlatform, FPatchVersionExternDiff> PlatformExternDiffInfo; // 0x00F0(0x0050)
};

// ScriptStruct /Script/HotPatcherRuntime.HotPatcherPatchContext (Size=0x5E0, Align=0x8)
struct FHotPatcherPatchContext : public FHotPatcherContext {
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
    FHotPatcherVersion BaseVersion; // 0x0060(0x0118)
    FHotPatcherVersion CurrentVersion; // 0x0178(0x0118)
    FPatchVersionDiff VersionDiff; // 0x0290(0x0140)
    FHotPatcherVersion NewReleaseVersion; // 0x03D0(0x0118)
    FChunkInfo NewVersionChunk; // 0x04E8(0x0088)
    TArray<FChunkInfo> PakChunks; // 0x0570(0x0010)
    TArray<FPakCommand> AdditionalFileToPak; // 0x0580(0x0010)
    uint8_t Pad_01[0x50]; // 0x0590(0x0050)
};

// ScriptStruct /Script/HotPatcherRuntime.HotPatcherReleaseContext (Size=0x170, Align=0x8)
struct FHotPatcherReleaseContext : public FHotPatcherContext {
    FHotPatcherVersion NewReleaseVersion; // 0x0058(0x0118)
};

// ScriptStruct /Script/HotPatcherRuntime.IoStorePlatformContainers (Size=0x38, Align=0x8)
struct FIoStorePlatformContainers {
    FDirectoryPath BasePackageStagedRootDir; // 0x0000(0x0010)
    bool bGenerateDiffPatch; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FFilePath GlobalContainersOverride; // 0x0018(0x0010)
    FFilePath PatchSourceOverride; // 0x0028(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PakCommandItem (Size=0x20, Align=0x8)
struct FPakCommandItem {
    FString AssetAbsPath; // 0x0000(0x0010)
    FString AssetMountPath; // 0x0010(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PakFileInfo (Size=0x28, Align=0x8)
struct FPakFileInfo {
    FString FileName; // 0x0000(0x0010)
    FString Hash; // 0x0010(0x0010)
    int32_t FileSize; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/HotPatcherRuntime.PakFileProxy (Size=0x48, Align=0x8)
struct FPakFileProxy {
    FString ChunkStoreName; // 0x0000(0x0010)
    ETargetPlatform Platform; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString StorageDirectory; // 0x0018(0x0010)
    TArray<FPakCommand> PakCommands; // 0x0028(0x0010)
    TArray<FString> IoStoreCommands; // 0x0038(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PakMountInfo (Size=0x18, Align=0x8)
struct FPakMountInfo {
    FString Pak; // 0x0000(0x0010)
    int32_t PakOrder; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/HotPatcherRuntime.PakVersion (Size=0x40, Align=0x8)
struct FPakVersion {
    FString VersionId; // 0x0000(0x0010)
    FString BaseVersionId; // 0x0010(0x0010)
    FString Date; // 0x0020(0x0010)
    FString CheckCode; // 0x0030(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PatchVersionExternDiff (Size=0x38, Align=0x8)
struct FPatchVersionExternDiff {
    ETargetPlatform Platform; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FExternFileInfo> AddExternalFiles; // 0x0008(0x0010)
    TArray<FExternFileInfo> ModifyExternalFiles; // 0x0018(0x0010)
    TArray<FExternFileInfo> DeleteExternalFiles; // 0x0028(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PlatformExternFiles (Size=0x18, Align=0x8)
struct FPlatformExternFiles {
    ETargetPlatform Platform; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FExternFileInfo> ExternFiles; // 0x0008(0x0010)
};

// ScriptStruct /Script/HotPatcherRuntime.PlatformPakAssets (Size=0x28, Align=0x8)
struct FPlatformPakAssets {
    ETargetPlatform Platform; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FPatcherSpecifyAsset> Assets; // 0x0008(0x0010)
    TArray<FExternFileInfo> ExternFiles; // 0x0018(0x0010)
};

} // namespace SDK
