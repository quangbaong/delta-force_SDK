#pragma once
// Package: /Script/AssetManagerEx
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/AssetManagerEx.EAssetRegistryDependencyTypeEx (Form=2)
enum class EAssetRegistryDependencyTypeEx : uint8_t {
    None = 0,
    Soft = 1,
    Hard = 2,
    SearchableName = 4,
    SoftManage = 8,
    HardManage = 16,
    Packages = 3,
    Manage = 24,
    All = 31,
};

// ScriptStruct /Script/AssetManagerEx.AssetDependenciesDetail (Size=0x60, Align=0x8)
struct FAssetDependenciesDetail {
    FString ModuleCategory; // 0x0000(0x0010)
    TMap<FString, FAssetDetail> AssetDependencyDetails; // 0x0010(0x0050)
};

// ScriptStruct /Script/AssetManagerEx.AssetDependenciesInfo (Size=0x50, Align=0x8)
struct FAssetDependenciesInfo {
    TMap<FString, FAssetDependenciesDetail> AssetsDependenciesMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/AssetManagerEx.AssetDetail (Size=0x30, Align=0x8)
struct FAssetDetail {
    FString mPackagePath; // 0x0000(0x0010)
    FString mAssetType; // 0x0010(0x0010)
    FString mGuid; // 0x0020(0x0010)
};

// ScriptStruct /Script/AssetManagerEx.HotPatcherPackageInfo (Size=0x20, Align=0x8)
struct FHotPatcherPackageInfo {
    FString AssetName; // 0x0000(0x0010)
    FString AssetGuid; // 0x0010(0x0010)
};

} // namespace SDK
