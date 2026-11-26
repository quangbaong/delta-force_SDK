#pragma once
// Package: /Script/AssetRegistry
#include "BasicTypes.hpp"
#include "AssetRegistry_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
struct FARFilter;
struct FAssetData;
struct FAssetRegistryDependencyOptions;
struct FSoftObjectPath;
struct FTagAndValue;

// Class /Script/AssetRegistry.AssetRegistry (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12913DBC)
class UAssetRegistry : public UInterface {
public:

    bool GetAllAssets(TArray<FAssetData>& OutAssetData, bool bIncludeOnlyOnDiskAssets); // Flags=0x44420400, ParamsSize=0x18, Z_Construct=0x1323703C
    void GetAllCachedPaths(TArray<FString>& OutPathList); // Flags=0x44420400, ParamsSize=0x10, Z_Construct=0x1323707C
    FAssetData GetAssetByObjectPath(const FName ObjectPath, bool bIncludeOnlyOnDiskAssets); // Flags=0x44020400, ParamsSize=0x60, Z_Construct=0x132370BC
    bool GetAssets(const FARFilter& Filter, TArray<FAssetData>& OutAssetData); // Flags=0x44420400, ParamsSize=0x100, Z_Construct=0x132370FC
    bool GetAssetsByClass(FName ClassName, TArray<FAssetData>& OutAssetData, bool bSearchSubClasses); // Flags=0x44420400, ParamsSize=0x20, Z_Construct=0x1323713C
    bool GetAssetsByPackageName(FName PackageName, TArray<FAssetData>& OutAssetData, bool bIncludeOnlyOnDiskAssets); // Flags=0x44420400, ParamsSize=0x20, Z_Construct=0x1323717C
    bool GetAssetsByPath(FName PackagePath, TArray<FAssetData>& OutAssetData, bool bRecursive, bool bIncludeOnlyOnDiskAssets); // Flags=0x44420400, ParamsSize=0x20, Z_Construct=0x132371BC
    void GetSubPaths(FString InBasePath, TArray<FString>& OutPathList, bool bInRecurse); // Flags=0x44420400, ParamsSize=0x28, Z_Construct=0x132371FC
    bool HasAssets(const FName PackagePath, const bool bRecursive); // Flags=0x44020400, ParamsSize=0xC, Z_Construct=0x1323723C
    bool IsLoadingAssets(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x1323727C
    bool K2_GetDependencies(FName PackageName, const FAssetRegistryDependencyOptions& DependencyOptions, TArray<FName>& OutDependencies); // Flags=0x44420400, ParamsSize=0x28, Z_Construct=0x132372BC
    bool K2_GetReferencers(FName PackageName, const FAssetRegistryDependencyOptions& ReferenceOptions, TArray<FName>& OutReferencers); // Flags=0x44420400, ParamsSize=0x28, Z_Construct=0x132372FC
    void PrioritizeSearchPath(FString PathToPrioritize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1323733C
    void RunAssetsThroughFilter(TArray<FAssetData>& AssetDataList, const FARFilter& Filter); // Flags=0x44420400, ParamsSize=0xF8, Z_Construct=0x1323737C
    void ScanFilesSynchronous(const TArray<FString>& InFilePaths, bool bForceRescan); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x132373BC
    void ScanModifiedAssetFiles(const TArray<FString>& InFilePaths); // Flags=0x04420400, ParamsSize=0x10, Z_Construct=0x132373FC
    void ScanPathsSynchronous(const TArray<FString>& InPaths, bool bForceRescan); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x1323743C
    void SearchAllAssets(bool bSynchronousSearch); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1323747C
    void UseFilterToExcludeAssets(TArray<FAssetData>& AssetDataList, const FARFilter& Filter); // Flags=0x44420400, ParamsSize=0xF8, Z_Construct=0x132374BC
};

// Class /Script/AssetRegistry.AssetRegistryHelpers (Size=0x28, Align=0x8, Flags=0x000000A8, StaticClass=0x128329B0)
class UAssetRegistryHelpers : public UObject {
public:

    FAssetData CreateAssetData(UObject* InAsset, bool bAllowBlueprintClass); // Flags=0x14022401, ParamsSize=0x60, Z_Construct=0x13236CBC
    TSubclassOf<UObject> FindAssetNativeClass(const FAssetData& AssetData); // Flags=0x14422403, ParamsSize=0x58, Z_Construct=0x13236CFC
    UObject* GetAsset(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x13236D3C
    TScriptInterface<IAssetRegistry> GetAssetRegistry(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13236D7C
    TSubclassOf<UObject> GetClass(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x13236DBC
    FString GetExportTextName(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x60, Z_Construct=0x13236DFC
    FString GetFullName(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x60, Z_Construct=0x13236E3C
    bool GetTagValue(const FAssetData& InAssetData, const FName& InTagName, FString& OutTagValue); // Flags=0x14422401, ParamsSize=0x70, Z_Construct=0x13236E7C
    bool IsAssetLoaded(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x13236EBC
    bool IsRedirector(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x13236EFC
    bool IsUAsset(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x13236F3C
    bool IsValid(const FAssetData& InAssetData); // Flags=0x14422401, ParamsSize=0x58, Z_Construct=0x13236F7C
    FARFilter SetFilterTagsAndValues(const FARFilter& InFilter, const TArray<FTagAndValue>& InTagsAndValues); // Flags=0x14422401, ParamsSize=0x1E0, Z_Construct=0x13236FBC
    FSoftObjectPath ToSoftObjectPath(const FAssetData& InAssetData); // Flags=0x14C22401, ParamsSize=0x68, Z_Construct=0x13236FFC
};

// Class /Script/AssetRegistry.AssetRegistryImpl (Size=0x788, Align=0x8, Flags=0x000000A8, StaticClass=0x12DBF7A0)
// Interfaces: AssetRegistry(+0x28)
class UAssetRegistryImpl : public UObject {
public:
    uint8_t Pad_00[0x760]; // 0x0028(0x0760)
};

// Class /Script/AssetRegistry.CrossPlatformAssetInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12CA7200)
class UCrossPlatformAssetInterface : public UInterface {
public:
};

} // namespace SDK
