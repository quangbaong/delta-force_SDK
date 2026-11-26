#pragma once
// Package: /Script/PrefabricatorRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UPrefabricatorAsset;
class UPrefabricatorProperty;
struct FGuid;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTransform;

// Enum /Script/PrefabricatorRuntime.EPrefabricatorPivotPosition (Form=2)
enum class EPrefabricatorPivotPosition : uint8_t {
    ExtremeLeft = 0,
    ExtremeRight = 1,
    Center = 2,
};

// ScriptStruct /Script/PrefabricatorRuntime.PrefabricatorComponentData (Size=0x50, Align=0x10)
struct FPrefabricatorComponentData {
    FTransform RelativeTransform; // 0x0000(0x0030)
    FString ComponentName; // 0x0030(0x0010)
    TArray<UPrefabricatorProperty*> Properties; // 0x0040(0x0010)
};

// ScriptStruct /Script/PrefabricatorRuntime.PrefabricatorActorData (Size=0x90, Align=0x10)
struct FPrefabricatorActorData {
    FGuid PrefabItemID; // 0x0000(0x0010)
    FTransform RelativeTransform; // 0x0010(0x0030)
    FString ClassPath; // 0x0040(0x0010)
    FSoftClassPath ClassPathRef; // 0x0050(0x0018)
    TArray<UPrefabricatorProperty*> Properties; // 0x0068(0x0010)
    TArray<FPrefabricatorComponentData> Components; // 0x0078(0x0010)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
};

// ScriptStruct /Script/PrefabricatorRuntime.PrefabricatorAssetCollectionItem (Size=0x30, Align=0x8)
struct FPrefabricatorAssetCollectionItem {
    TSoftObjectPtr<UPrefabricatorAsset> PrefabAsset; // 0x0000(0x0028)
    float Weight; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/PrefabricatorRuntime.PrefabricatorPropertyAssetMapping (Size=0x38, Align=0x8)
struct FPrefabricatorPropertyAssetMapping {
    FSoftObjectPath AssetReference; // 0x0000(0x0018)
    FString AssetClassName; // 0x0018(0x0010)
    FName AssetObjectPath; // 0x0028(0x0008)
    bool bUseQuotes; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

} // namespace SDK
