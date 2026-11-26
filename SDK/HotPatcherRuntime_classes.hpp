#pragma once
// Package: /Script/HotPatcherRuntime
#include "BasicTypes.hpp"
#include "HotPatcherRuntime_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;
struct FAssetDependenciesInfo;
struct FAssetDetail;
struct FHotPatcherVersion;
struct FPakFileInfo;
struct FPakVersion;
struct FPatchVersionExternDiff;
struct FPlatformExternAssets;
struct FPlatformExternFiles;
enum class EAssetRegistryDependencyTypeEx : uint8_t;
enum class EPSOSaveMode : uint8_t;
enum class ETargetPlatform : uint8_t;

// Class /Script/HotPatcherRuntime.FlibPakHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284CF10)
class UFlibPakHelper : public UBlueprintFunctionLibrary {
public:

    bool CreateFileByBytes(FString InFile, const TArray<uint8_t>& InBytes, int32_t InWriteFlag); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6CD3C
    bool DeserializeStringToPakVersion(FString InString, FPakVersion& OutPakVersion); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E6CD7C
    void ExecMountPak(FString InPakPath, int32_t InPakOrder, FString InMountPoint); // Flags=0x00022601, ParamsSize=0x28, Z_Construct=0x12E6CDBC
    TArray<FString> GetAllMountedPaks(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E6CDFC
    int64_t GetExtenFileSize(FString FilePath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6CE3C
    int32_t GetPakOrderByPakPath(FString PakFile); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6CE7C
    bool LoadAssetRegistry(FString InAssetRegistryBin); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6CEBC
    bool MountPak(FString PakPath, int32_t PakOrder, FString InMountPoint); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E6CEFC
    bool OpenPSO(FString Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6CF3C
    TArray<FString> ScanAllVersionDescribleFiles(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E6CF7C
    TArray<FString> ScanExtenFilesByPostFix(FString DirectoryName, FString PostFix); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E6CFBC
    bool ScanExtenFilesInDirectory(FString InRelativePath, FString InExtenPostfix, bool InRecursively, TArray<FString>& OutFiles); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E6CFFC
    TArray<FString> ScanExtenPakFiles(FString DirectoryName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6D03C
    TArray<FString> ScanPakFilesByPath(FString DirectoryName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6D07C
    bool ScanPlatformDirectory(FString InRelativePath, bool bIncludeFile, bool bIncludeDir, bool bRecursively, TArray<FString>& OutResault); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E6D0BC
    bool SerializePakVersionToString(const FPakVersion& InPakVersion, FString& OutString); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E6D0FC
    bool UnMountPak(FString PakPath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6D13C
};

// Class /Script/HotPatcherRuntime.FlibPatchParserHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284CFE4)
class UFlibPatchParserHelper : public UBlueprintFunctionLibrary {
public:

    bool DiffVersionAllPlatformExFiles(const FHotPatcherVersion& InBaseVersion, const FHotPatcherVersion& InNewVersion, TMap<ETargetPlatform, FPatchVersionExternDiff>& OutDiff); // Flags=0x00422401, ParamsSize=0x288, Z_Construct=0x12E6D17C
    bool DiffVersionAssets(const FAssetDependenciesInfo& InNewVersion, const FAssetDependenciesInfo& InBaseVersion, FAssetDependenciesInfo& OutAddAsset, FAssetDependenciesInfo& OutModifyAsset, FAssetDependenciesInfo& OutDeleteAsset); // Flags=0x04422401, ParamsSize=0x198, Z_Construct=0x12E6D1BC
    TArray<FAssetDetail> GetAllAssetDependencyDetails(const FAssetDetail& Asset, const TArray<EAssetRegistryDependencyTypeEx>& Types, FString AssetType, TMap<FString, FAssetDependenciesInfo>& ScanedCaches); // Flags=0x04422401, ParamsSize=0xB0, Z_Construct=0x12E6D1FC
    FPlatformExternFiles GetAllExFilesByPlatform(const FPlatformExternAssets& InPlatformConf, bool InGeneratedHash); // Flags=0x00422401, ParamsSize=0x48, Z_Construct=0x12E6D27C
    TArray<FString> GetAvailableMaps(FString GameName, bool IncludeEngineMaps, bool IncludePluginMaps, bool Sorted); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E6D2BC
    bool GetCookedAssetRegistryFiles(FString InProjectAbsDir, FString InProjectName, FString InPlatformName, FString& OutFiles); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E6D2FC
    TArray<FString> GetCookedGlobalShaderCacheFiles(FString InProjectDir, FString InPlatformName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E6D33C
    bool GetCookedShaderBytecodeFiles(FString InProjectAbsDir, FString InProjectName, FString InPlatformName, bool InGalobalBytecode, bool InProjectBytecode, TArray<FString>& OutFiles); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E6D37C
    TArray<FString> GetEnabledPluginConfigs(FString InPlatformName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6D3BC
    TArray<FString> GetEngineConfigs(FString InPlatformName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6D3FC
    TArray<FString> GetIniConfigs(FString InSearchDir, FString InPlatformName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E6D43C
    bool GetPakFileInfo(FString InFile, FPakFileInfo& OutFileInfo); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E6D4BC
    FString GetProjectFilePath(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E6D4FC
    TArray<FString> GetProjectIniFiles(FString InProjectDir, FString InPlatformName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E6D53C
    FString GetProjectName(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E6D57C
    FString HashStringWithSHA1(FString InString); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6D5BC
    bool LoadShaderbytecode(FString LibraryName, FString LibraryDir); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E6D5FC
    void ReloadShaderbytecode(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E6D63C
};

// Class /Script/HotPatcherRuntime.FlibShaderPipelineCacheHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D0B8)
class UFlibShaderPipelineCacheHelper : public UBlueprintFunctionLibrary {
public:

    bool EnableLogPSO(bool bEnable); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E6D6BC
    bool EnableSaveBoundPSOLog(bool bEnable); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E6D6FC
    bool EnableShaderPipelineCache(bool bEnable); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E6D73C
    bool IsEnabledLogPSO(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E6D77C
    bool IsEnabledSaveBoundPSOLog(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E6D7BC
    bool IsEnabledUsePSO(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E6D7FC
    bool LoadShaderPipelineCache(FString Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6D83C
    bool SavePipelineFileCache(EPSOSaveMode Mode); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E6D87C
};

// Class /Script/HotPatcherRuntime.MountListener (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x1280AC24)
class UMountListener : public UObject {
public:
    FMulticastInlineDelegate OnMountPakDelegate; // 0x0028(0x0010)
    FMulticastInlineDelegate OnUnMountPakDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x50]; // 0x0048(0x0050)

    void Init(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E6DAFC
};

// Class /Script/HotPatcherRuntime.ScopedSlowTaskContext (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1281BE64)
class UScopedSlowTaskContext : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

} // namespace SDK
