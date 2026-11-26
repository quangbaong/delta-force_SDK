#pragma once
// Package: /Script/GeneBatchBlueprintGlue
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UGeneBatchPOISettingsObject;
class ULocalLightGroupBake;
class UStaticMeshComponent;
struct FGeneBatchPOI;
struct FGeneBatchSMCInputData;
struct FSoftObjectPath;
struct FTableRowBase;
struct FVector;

// Enum /Script/GeneBatchBlueprintGlue.EVertexColorChannel (Form=2)
enum class EVertexColorChannel : uint8_t {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.BatchConfig (Size=0x20, Align=0x8)
struct FBatchConfig {
    int32_t GridX; // 0x0000(0x0004)
    int32_t GridY; // 0x0004(0x0004)
    int32_t RefMaxCount; // 0x0008(0x0004)
    float MaxVolume; // 0x000C(0x0004)
    FString PackageName; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.GeneBatchCustomLevelFilterContext (Size=0x80, Align=0x8)
struct FGeneBatchCustomLevelFilterContext {
    bool bIsInitialized; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UGeneBatchPOISettingsObject> POISettings; // 0x0008(0x0028)
    TArray<FName> ShouldBuildThemes; // 0x0030(0x0010)
    TArray<FName> ShouldBuildPOIs; // 0x0040(0x0010)
    TArray<FName> ShouldLoadPOIs; // 0x0050(0x0010)
    TArray<FName> ShouldLoadGameplayAreas; // 0x0060(0x0010)
    TArray<FString> CleanLevels; // 0x0070(0x0010)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.GeneBatchPOIInputData (Size=0x50, Align=0x8)
struct FGeneBatchPOIInputData {
    TArray<FGeneBatchSMCInputData> SMCInputData; // 0x0000(0x0010)
    FGeneBatchPOI POI; // 0x0010(0x0040)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.GeneBatchStaticMeshComponentArray (Size=0x10, Align=0x8)
struct FGeneBatchStaticMeshComponentArray {
    TArray<UStaticMeshComponent*> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.GeneBatchStaticMeshMergeInfo (Size=0x50, Align=0x8)
struct FGeneBatchStaticMeshMergeInfo {
    FString LevelKey; // 0x0000(0x0010)
    TArray<UStaticMeshComponent*> InputStaticMeshes; // 0x0010(0x0010)
    UStaticMeshComponent* MergedStaticMesh; // 0x0020(0x0008)
    AActor* BindToActor; // 0x0028(0x0008)
    FString AdditionalLevelKey; // 0x0030(0x0010)
    FVector ReferenceLocation; // 0x0040(0x000C)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.LocalLightGroupBakeFilterInfo (Size=0x18, Align=0x8)
struct FLocalLightGroupBakeFilterInfo {
    TArray<UStaticMeshComponent*> StaticMeshCompoents; // 0x0000(0x0010)
    ULocalLightGroupBake* LocalLightGroupBake; // 0x0010(0x0008)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.MaterialFilterInfo (Size=0x20, Align=0x8)
struct FMaterialFilterInfo {
    TArray<UStaticMeshComponent*> StaticMeshCompoents; // 0x0000(0x0010)
    FString MaterialNames; // 0x0010(0x0010)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.StaticMeshMergeInfo (Size=0x20, Align=0x8)
struct FStaticMeshMergeInfo {
    TArray<UStaticMeshComponent*> InputStaticMeshs; // 0x0000(0x0010)
    UStaticMeshComponent* MergeStaticMesh; // 0x0010(0x0008)
    AActor* BindToActor; // 0x0018(0x0008)
};

// ScriptStruct /Script/GeneBatchBlueprintGlue.SwapVertexColorObject (Size=0x28, Align=0x8)
struct FSwapVertexColorObject : public FTableRowBase {
    FSoftObjectPath SoftObjectPath; // 0x0008(0x0018)
    int32_t SwapCount; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

} // namespace SDK
