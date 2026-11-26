#pragma once
// Package: /Script/NavigationSystem
#include "BasicTypes.hpp"

namespace SDK {

class UNavArea;
class UObject;
struct FActorComponentInstanceData;
struct FVector;

// Enum /Script/NavigationSystem.ENavCostDisplay (Form=1)
enum class ENavCostDisplay : uint8_t {
    TotalCost = 0,
    HeuristicOnly = 1,
    RealCostOnly = 2,
};

// Enum /Script/NavigationSystem.ENavSystemOverridePolicy (Form=2)
enum class ENavSystemOverridePolicy : uint8_t {
    Override = 0,
    Append = 1,
    Skip = 2,
};

// Enum /Script/NavigationSystem.ERecastPartitioning (Form=1)
enum class ERecastPartitioning : uint8_t {
    Monotone = 0,
    Watershed = 1,
    ChunkyMonotone = 2,
};

// Enum /Script/NavigationSystem.ERuntimeGenerationType (Form=2)
enum class ERuntimeGenerationType : uint8_t {
    Static = 0,
    DynamicModifiersOnly = 1,
    Dynamic = 2,
    LegacyGeneration = 3,
};

// ScriptStruct /Script/NavigationSystem.NavCollisionBox (Size=0x18, Align=0x4)
struct FNavCollisionBox {
    FVector Offset; // 0x0000(0x000C)
    FVector Extent; // 0x000C(0x000C)
};

// ScriptStruct /Script/NavigationSystem.NavCollisionCylinder (Size=0x14, Align=0x4)
struct FNavCollisionCylinder {
    FVector Offset; // 0x0000(0x000C)
    float Radius; // 0x000C(0x0004)
    float Height; // 0x0010(0x0004)
};

// ScriptStruct /Script/NavigationSystem.NavGraphEdge (Size=0x18, Align=0x8)
struct FNavGraphEdge {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/NavigationSystem.NavGraphNode (Size=0x18, Align=0x8)
struct FNavGraphNode {
    UObject* Owner; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/NavigationSystem.NavLinkCustomInstanceData (Size=0x60, Align=0x8)
struct FNavLinkCustomInstanceData : public FActorComponentInstanceData {
    uint32_t NavLinkUserId; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/NavigationSystem.NavigationFilterArea (Size=0x18, Align=0x8)
struct FNavigationFilterArea {
    TSubclassOf<UNavArea> AreaClass; // 0x0000(0x0008)
    float TravelCostOverride; // 0x0008(0x0004)
    float EnteringCostOverride; // 0x000C(0x0004)
    uint8_t bIsExcluded : 1; // 0x0010 (bit 0, mask 0x01)
    uint8_t bOverrideTravelCost : 1; // 0x0010 (bit 1, mask 0x02)
    uint8_t bOverrideEnteringCost : 1; // 0x0010 (bit 2, mask 0x04)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/NavigationSystem.NavigationFilterFlags (Size=0x4, Align=0x4)
struct FNavigationFilterFlags {
    uint8_t bNavFlag0 : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bNavFlag1 : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bNavFlag2 : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bNavFlag3 : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t bNavFlag4 : 1; // 0x0000 (bit 4, mask 0x10)
    uint8_t bNavFlag5 : 1; // 0x0000 (bit 5, mask 0x20)
    uint8_t bNavFlag6 : 1; // 0x0000 (bit 6, mask 0x40)
    uint8_t bNavFlag7 : 1; // 0x0000 (bit 7, mask 0x80)
    uint8_t bNavFlag8 : 1; // 0x0001 (bit 0, mask 0x01)
    uint8_t bNavFlag9 : 1; // 0x0001 (bit 1, mask 0x02)
    uint8_t bNavFlag10 : 1; // 0x0001 (bit 2, mask 0x04)
    uint8_t bNavFlag11 : 1; // 0x0001 (bit 3, mask 0x08)
    uint8_t bNavFlag12 : 1; // 0x0001 (bit 4, mask 0x10)
    uint8_t bNavFlag13 : 1; // 0x0001 (bit 5, mask 0x20)
    uint8_t bNavFlag14 : 1; // 0x0001 (bit 6, mask 0x40)
    uint8_t bNavFlag15 : 1; // 0x0001 (bit 7, mask 0x80)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
};

// ScriptStruct /Script/NavigationSystem.RecastNavMeshGenerationProperties (Size=0x40, Align=0x4)
struct FRecastNavMeshGenerationProperties {
    int32_t TilePoolSize; // 0x0000(0x0004)
    float TileSizeUU; // 0x0004(0x0004)
    float CellSize; // 0x0008(0x0004)
    float CellHeight; // 0x000C(0x0004)
    float AgentRadius; // 0x0010(0x0004)
    float AgentHeight; // 0x0014(0x0004)
    float AgentMaxSlope; // 0x0018(0x0004)
    float AgentMaxStepHeight; // 0x001C(0x0004)
    float MinRegionArea; // 0x0020(0x0004)
    float MergeRegionSize; // 0x0024(0x0004)
    float MaxSimplificationError; // 0x0028(0x0004)
    int32_t TileNumberHardLimit; // 0x002C(0x0004)
    TEnumAsByte<ERecastPartitioning> RegionPartitioning; // 0x0030(0x0001)
    TEnumAsByte<ERecastPartitioning> LayerPartitioning; // 0x0031(0x0001)
    uint8_t Pad_00[0x2]; // 0x0032(0x0002)
    int32_t RegionChunkSplits; // 0x0034(0x0004)
    int32_t LayerChunkSplits; // 0x0038(0x0004)
    uint8_t bSortNavigationAreasByCost : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t bPerformVoxelFiltering : 1; // 0x003C (bit 1, mask 0x02)
    uint8_t bMarkLowHeightAreas : 1; // 0x003C (bit 2, mask 0x04)
    uint8_t bFilterLowSpanSequences : 1; // 0x003C (bit 3, mask 0x08)
    uint8_t bFilterLowSpanFromTileCache : 1; // 0x003C (bit 4, mask 0x10)
    uint8_t bFixedTilePoolSize : 1; // 0x003C (bit 5, mask 0x20)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/NavigationSystem.SupportedAreaData (Size=0x20, Align=0x8)
struct FSupportedAreaData {
    FString AreaClassName; // 0x0000(0x0010)
    int32_t AreaID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSubclassOf<UObject> AreaClass; // 0x0018(0x0008)
};

} // namespace SDK
