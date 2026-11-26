#pragma once
// Package: /Script/AssetManagerEx
#include "BasicTypes.hpp"
#include "AssetManagerEx_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
struct FAssetDependenciesInfo;
struct FAssetDetail;
enum class EAssetRegistryDependencyTypeEx : uint8_t;

// Class /Script/AssetManagerEx.FLibAssetManageHelperEx (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D18C)
class UFLibAssetManageHelperEx : public UBlueprintFunctionLibrary {
public:

    FAssetDependenciesInfo CombineAssetDependencies(const FAssetDependenciesInfo& A, const FAssetDependenciesInfo& B); // Flags=0x14422401, ParamsSize=0xF0, Z_Construct=0x12E6DBFC
    bool CombineAssetsDetailAsFAssetDepenInfo(const TArray<FAssetDetail>& InAssetsDetailList, FAssetDependenciesInfo& OutAssetInfo); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E6DC3C
    bool ConvAbsToVirtualPath(FString InAbsPath, FString& OutPackagePath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6DC7C
    bool ConvLongPackageNameToCookedPath(FString InProjectAbsDir, FString InPlatformName, FString InLongPackageName, TArray<FString>& OutCookedAssetPath, TArray<FString>& OutCookedAssetRelativePath); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E6DCBC
    bool ConvLongPackageNameToPackagePath(FString InLongPackageName, FString& OutPackagePath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6DCFC
    bool ConvPackagePathToLongPackageName(FString InPackagePath, FString& OutLongPackageName); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6DD3C
    bool ConvRelativeDirToAbsDir(FString InRelativePath, FString& OutAbsPath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6DD7C
    FString ConvVirtualToAbsPath(FString InPackagePath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6DDBC
    bool DeserializeAssetDependencies(FString InStream, FAssetDependenciesInfo& OutAssetDependencies); // Flags=0x04422401, ParamsSize=0x68, Z_Construct=0x12E6DDFC
    bool ExportCookPakCommandToFile(const TArray<FString>& InCommand, FString InFile); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6DE3C
    void FilterNoRefAssets(const TArray<FAssetDetail>& InAssetsDetail, TArray<FAssetDetail>& OutHasRefAssetsDetail, TArray<FAssetDetail>& OutDontHasRefAssetsDetail); // Flags=0x14422401, ParamsSize=0x30, Z_Construct=0x12E6DE7C
    void FilterNoRefAssetsWithIgnoreFilter(const TArray<FAssetDetail>& InAssetsDetail, const TArray<FString>& InIgnoreFilters, TArray<FAssetDetail>& OutHasRefAssetsDetail, TArray<FAssetDetail>& OutDontHasRefAssetsDetail); // Flags=0x14422401, ParamsSize=0x40, Z_Construct=0x12E6DEBC
    bool FindFilesRecursive(FString InStartDir, TArray<FString>& OutFileList, bool InRecursive); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6DEFC
    void GetAllEnabledModuleName(TMap<FString, FString>& OutModules); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E6DF3C
    TArray<FString> GetAllTargetPlatform(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E6DF7C
    void GetAssetDependencies(FString InLongPackageName, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, FAssetDependenciesInfo& OutDependices, TMap<FString, FAssetDependenciesInfo>& ScanedCaches); // Flags=0x14422401, ParamsSize=0xC0, Z_Construct=0x12E6DFBC
    void GetAssetDependenciesForAssetDetail(const FAssetDetail& InAssetDetail, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, FAssetDependenciesInfo& OutDependices, TMap<FString, FAssetDependenciesInfo>& ScandCaches); // Flags=0x14422401, ParamsSize=0xE0, Z_Construct=0x12E6DFFC
    bool GetAssetDependency(FString InLongPackageName, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, TArray<FAssetDetail>& OutRefAsset, TMap<FString, FAssetDependenciesInfo>& ScandCaches, bool bRecursively); // Flags=0x14422401, ParamsSize=0x88, Z_Construct=0x12E6E03C
    bool GetAssetDependencyByDetail(const FAssetDetail& InAsset, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, TArray<FAssetDetail>& OutRefAsset, TMap<FString, FAssetDependenciesInfo>& ScandCaches, bool bRecursively); // Flags=0x14422401, ParamsSize=0xA8, Z_Construct=0x12E6E07C
    void GetAssetListDependencies(const TArray<FString>& InLongPackageNameList, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, FAssetDependenciesInfo& OutDependices, TMap<FString, FAssetDependenciesInfo>& ScandCaches); // Flags=0x14422401, ParamsSize=0xC0, Z_Construct=0x12E6E0BC
    void GetAssetListDependenciesForAssetDetail(const TArray<FAssetDetail>& InAssetsDetailList, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, FAssetDependenciesInfo& OutDependices, TMap<FString, FAssetDependenciesInfo>& ScandCaches); // Flags=0x14422401, ParamsSize=0xC0, Z_Construct=0x12E6E0FC
    FString GetAssetNameFromPackagePath(FString InPackagePath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6E13C
    bool GetAssetPackageGUID(FString InPackagePath, FString& OutGUID); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6E17C
    bool GetAssetReferenceEx(const FAssetDetail& InAsset, const TArray<EAssetRegistryDependencyTypeEx>& SearchAssetDepTypes, TArray<FAssetDetail>& OutRefAsset); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x12E6E1BC
    bool GetAssetsList(const TArray<FString>& InFilterPackagePaths, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, TArray<FAssetDetail>& OutAssetList, TMap<FString, FAssetDependenciesInfo>& ScanedCaches, bool bReTargetRedirector); // Flags=0x14422401, ParamsSize=0x88, Z_Construct=0x12E6E1FC
    bool GetEnableModuleAbsDir(FString InModuleName, FString& OutPath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6E23C
    FString GetLongPackageNameFromPackagePath(FString InPackagePath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E6E27C
    bool GetModuleAssetsList(FString InModuleName, const TArray<FString>& InExFilterPackagePaths, const TArray<EAssetRegistryDependencyTypeEx>& AssetRegistryDependencyTypes, TArray<FAssetDetail>& OutAssetList, TMap<FString, FAssetDependenciesInfo>& ScanedCaches); // Flags=0x14422401, ParamsSize=0x98, Z_Construct=0x12E6E2BC
    bool GetModuleNameByRelativePath(FString InRelativePath, FString& OutModuleName); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6E2FC
    bool GetPluginModuleAbsDir(FString InPluginModuleName, FString& OutPath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6E33C
    bool GetRedirectorList(const TArray<FString>& InFilterPackagePaths, TArray<FAssetDetail>& OutRedirector); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x12E6E37C
    bool GetSpecifyAssetDetail(FString InLongPackageName, FAssetDetail& OutAssetDetail); // Flags=0x14422401, ParamsSize=0x48, Z_Construct=0x12E6E3BC
    bool IsValidPlatform(FString PlatformName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6E3FC
    bool LoadFileToString(FString InFile, FString& OutString); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E6E43C
    bool ModuleIsEnabled(FString InModuleName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E6E47C
    bool SaveStringToFile(FString InFile, FString InString); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E6E4BC
    bool SerializeAssetDependenciesToJson(const FAssetDependenciesInfo& InAssetDependencies, FString& OutJsonStr); // Flags=0x04422401, ParamsSize=0x68, Z_Construct=0x12E6E4FC
    FString SerializeAssetDetialArrayToString(const TArray<FAssetDetail>& InAssetDetialList); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E6E53C
};

} // namespace SDK
