#pragma once
// Package: /Script/AssetRegistry
#include "BasicTypes.hpp"

namespace SDK {

struct FPrimaryAssetId;
struct FSoftObjectPath;

// Enum /Script/AssetRegistry.ECrossPlatformType (Form=2)
enum class ECrossPlatformType : uint8_t {
    Mobile = 0,
    Desktop = 1,
    Overseas = 2,
};

// ScriptStruct /Script/AssetRegistry.ARFilter (Size=0xE8, Align=0x8)
struct FARFilter {
    TArray<FName> PackageNames; // 0x0000(0x0010)
    TArray<FName> PackagePaths; // 0x0010(0x0010)
    TArray<FName> ObjectPaths; // 0x0020(0x0010)
    TArray<FName> ClassNames; // 0x0030(0x0010)
    uint8_t Pad_00[0x50]; // 0x0040(0x0050)
    TSet<FName> RecursiveClassesExclusionSet; // 0x0090(0x0050)
    bool bRecursivePaths; // 0x00E0(0x0001)
    bool bRecursiveClasses; // 0x00E1(0x0001)
    bool bIncludeOnlyOnDiskAssets; // 0x00E2(0x0001)
    uint8_t Pad_01[0x5]; // 0x00E3(0x0005)
};

// ScriptStruct /Script/AssetRegistry.AssetBundleEntry (Size=0x28, Align=0x8)
struct FAssetBundleEntry {
    FPrimaryAssetId BundleScope; // 0x0000(0x0010)
    FName BundleName; // 0x0010(0x0008)
    TArray<FSoftObjectPath> BundleAssets; // 0x0018(0x0010)
};

// ScriptStruct /Script/AssetRegistry.AssetBundleData (Size=0x10, Align=0x8)
struct FAssetBundleData {
    TArray<FAssetBundleEntry> Bundles; // 0x0000(0x0010)
};

// ScriptStruct /Script/AssetRegistry.AssetData (Size=0x50, Align=0x8)
struct FAssetData {
    FName ObjectPath; // 0x0000(0x0008)
    FName PackageName; // 0x0008(0x0008)
    FName PackagePath; // 0x0010(0x0008)
    FName AssetName; // 0x0018(0x0008)
    FName AssetClass; // 0x0020(0x0008)
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
};

// ScriptStruct /Script/AssetRegistry.AssetRegistryDependencyOptions (Size=0x6, Align=0x1)
struct FAssetRegistryDependencyOptions {
    bool bIncludeSoftPackageReferences; // 0x0000(0x0001)
    bool bIncludeHardPackageReferences; // 0x0001(0x0001)
    bool bIncludeSearchableNames; // 0x0002(0x0001)
    bool bIncludeSoftManagementReferences; // 0x0003(0x0001)
    bool bIncludeHardManagementReferences; // 0x0004(0x0001)
    bool bIncludeSoftEditorOnlyPackageReferences; // 0x0005(0x0001)
};

// ScriptStruct /Script/AssetRegistry.TagAndValue (Size=0x18, Align=0x8)
struct FTagAndValue {
    FName Tag; // 0x0000(0x0008)
    FString Value; // 0x0008(0x0010)
};

} // namespace SDK
