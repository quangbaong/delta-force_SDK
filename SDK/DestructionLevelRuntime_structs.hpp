#pragma once
// Package: /Script/DestructionLevelRuntime
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UPrimitiveComponent;
struct FIntPoint;
struct FTransform;
struct FVector;

// ScriptStruct /Script/DestructionLevelRuntime.DesBatchHLODConfig (Size=0x10, Align=0x4)
struct FDesBatchHLODConfig {
    int32_t HLODLevel; // 0x0000(0x0004)
    float MinDrawDistance; // 0x0004(0x0004)
    float GridSize; // 0x0008(0x0004)
    bool bForceUseMaxLOD; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesBatchISMConfig (Size=0xC, Align=0x4)
struct FDesBatchISMConfig {
    int32_t MinISMInsNum; // 0x0000(0x0004)
    float ExpectGridBound; // 0x0004(0x0004)
    float ExpectISMClusterBound; // 0x0008(0x0004)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesHLODSingleSourceCompInfo (Size=0x80, Align=0x10)
struct FDesHLODSingleSourceCompInfo {
    uint32_t UniqueID; // 0x0000(0x0004)
    TLazyObjectPtr<UPrimitiveComponent> SourceCompPtr; // 0x0004(0x001C)
    int32_t PartStartIndex; // 0x0020(0x0004)
    int32_t PartNum; // 0x0024(0x0004)
    TSoftClassPtr<AActor> SourceActorClass; // 0x0028(0x0028)
    FTransform SourceActorWorldTransform; // 0x0050(0x0030)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesTerrainAreaBuildConfig (Size=0x18, Align=0x4)
struct FDesTerrainAreaBuildConfig {
    int32_t GridSize; // 0x0000(0x0004)
    int32_t SampleInterval; // 0x0004(0x0004)
    float MaxAllowHeightDiff; // 0x0008(0x0004)
    float MaxAllowNormalAngleDiff; // 0x000C(0x0004)
    float MaxMeshPercent; // 0x0010(0x0004)
    bool bOnlySupportLandscape; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesTerrainGridData (Size=0x18, Align=0x4)
struct FDesTerrainGridData {
    FVector FitPlaneNormal; // 0x0000(0x000C)
    FVector RelativeLocation; // 0x000C(0x000C)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesTerrainAreaRuntimeConfig (Size=0x14, Align=0x4)
struct FDesTerrainAreaRuntimeConfig {
    int32_t GridSize; // 0x0000(0x0004)
    int32_t GridXNum; // 0x0004(0x0004)
    int32_t GridYNum; // 0x0008(0x0004)
    float MaxAllowHeightDiff; // 0x000C(0x0004)
    float MaxAllowNormalAngleDiff; // 0x0010(0x0004)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesTerrainAreaData (Size=0x28, Align=0x8)
struct FDesTerrainAreaData {
    FDesTerrainAreaRuntimeConfig Config; // 0x0000(0x0014)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FDesTerrainGridData> Grids; // 0x0018(0x0010)
};

// ScriptStruct /Script/DestructionLevelRuntime.DesTerrainPointData (Size=0x18, Align=0x4)
struct FDesTerrainPointData {
    FIntPoint GridPoint; // 0x0000(0x0008)
    FVector Normal; // 0x0008(0x000C)
    float Height; // 0x0014(0x0004)
};

} // namespace SDK
