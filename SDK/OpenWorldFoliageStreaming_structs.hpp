#pragma once
// Package: /Script/OpenWorldFoliageStreaming
#include "BasicTypes.hpp"

namespace SDK {

class UMaterialInterface;
struct FDateTime;
struct FOpenWorldFoliageTypeRawData;
struct FPhysXSerialActor;
struct FPhysXSerialBodyInstance;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
enum class EComponentMobility : uint8_t;

// Enum /Script/OpenWorldFoliageStreaming.EFoliageSwapType (Form=2)
enum class EFoliageSwapType : uint8_t {
    OnlyMainWorld = 0,
    OnlySubWorld = 1,
    Both = 2,
    None = 3,
    Num = 4,
};

// ScriptStruct /Script/OpenWorldFoliageStreaming.FoliageOverrideMaterialArray (Size=0x20, Align=0x8)
struct FFoliageOverrideMaterialArray {
    TArray<UMaterialInterface*> Materials; // 0x0000(0x0010)
    TArray<FName> SlotNames; // 0x0010(0x0010)
};

// ScriptStruct /Script/OpenWorldFoliageStreaming.FoliagePhysicsData (Size=0x40, Align=0x8)
struct FFoliagePhysicsData {
    TArray<FPhysXSerialActor> SerialActors; // 0x0000(0x0010)
    TArray<FPhysXSerialBodyInstance> SerialBodyInstances; // 0x0010(0x0010)
    FVector Position; // 0x0020(0x000C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FDateTime Timestamp; // 0x0030(0x0008)
    float DamageInterestRadius; // 0x0038(0x0004)
    uint8_t bDestructible : 1; // 0x003C (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/OpenWorldFoliageStreaming.OpenWorldFoliageRawData (Size=0xE8, Align=0x8)
struct FOpenWorldFoliageRawData {
    TArray<FTransform> Transforms; // 0x0000(0x0010)
    FSoftObjectPath MeshType; // 0x0010(0x0018)
    TArray<UMaterialInterface*> OverrideMaterials; // 0x0028(0x0010)
    uint8_t Pad_00[0x15]; // 0x0038(0x0015)
    bool bCastShadow; // 0x004D(0x0001)
    bool bCastDynamicShadow; // 0x004E(0x0001)
    bool bCastStaticShadow; // 0x004F(0x0001)
    bool bCastShadowAsTwoSided; // 0x0050(0x0001)
    bool bAffectDynamicIndirectLighting; // 0x0051(0x0001)
    bool bAffectDistanceFieldLighting; // 0x0052(0x0001)
    TEnumAsByte<EComponentMobility> Mobility; // 0x0053(0x0001)
    bool bSupportDestruction; // 0x0054(0x0001)
    bool bSupportsGPUDriven; // 0x0055(0x0001)
    uint8_t Pad_01[0x2]; // 0x0056(0x0002)
    int32_t WorldPositionOffsetDisableDistance; // 0x0058(0x0004)
    int32_t Hash; // 0x005C(0x0004)
    int32_t bEnableDensityScaling; // 0x0060(0x0004)
    uint8_t Pad_02[0x4]; // 0x0064(0x0004)
    FSoftObjectPath SourcePath; // 0x0068(0x0018)
    int32_t RawHash; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
    FSoftObjectPath RawMeshType; // 0x0088(0x0018)
    TArray<UMaterialInterface*> RawOverrideMaterials; // 0x00A0(0x0010)
    FOpenWorldFoliageTypeRawData ScalabilityFoliageType; // 0x00B0(0x0028)
    uint8_t Pad_04[0x10]; // 0x00D8(0x0010)
};

} // namespace SDK
