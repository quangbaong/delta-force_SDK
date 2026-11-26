#pragma once
// Package: /Script/Foliage
#include "BasicTypes.hpp"

namespace SDK {

class UFoliageType;
class UFoliageType_InstancedStaticMesh;
class UObject;
struct FQuat;
struct FVector;

// Enum /Script/Foliage.EFoliageScaling (Form=2)
enum class EFoliageScaling : uint8_t {
    Uniform = 0,
    Free = 1,
    LockXY = 2,
    LockXZ = 3,
    LockYZ = 4,
};

// Enum /Script/Foliage.EFoliageTypeMode (Form=2)
enum class EFoliageTypeMode : uint8_t {
    Share = 0,
    HDReplace = 1,
    HDOnly = 2,
    MobileOnly = 3,
};

// Enum /Script/Foliage.ESimulationOverlap (Form=1)
enum class ESimulationOverlap : uint8_t {
    CollisionOverlap = 0,
    ShadeOverlap = 1,
    None = 2,
};

// Enum /Script/Foliage.ESimulationQuery (Form=1)
enum class ESimulationQuery : uint8_t {
    None = 0,
    CollisionOverlap = 1,
    ShadeOverlap = 2,
    AnyOverlap = 3,
};

// Enum /Script/Foliage.EVertexColorMaskChannel (Form=2)
enum class EVertexColorMaskChannel : uint8_t {
    Red = 0,
    Green = 1,
    Blue = 2,
    Alpha = 3,
    MAX_None = 4,
};

// Enum /Script/Foliage.FoliageVertexColorMask (Form=0)
enum class FoliageVertexColorMask : uint8_t {
    FOLIAGEVERTEXCOLORMASK_Disabled = 0,
    FOLIAGEVERTEXCOLORMASK_Red = 1,
    FOLIAGEVERTEXCOLORMASK_Green = 2,
    FOLIAGEVERTEXCOLORMASK_Blue = 3,
    FOLIAGEVERTEXCOLORMASK_Alpha = 4,
};

// ScriptStruct /Script/Foliage.FoliageImportType (Size=0x18, Align=0x8)
struct FFoliageImportType {
    FString StringType; // 0x0000(0x0010)
    UFoliageType* FoliageType; // 0x0010(0x0008)
};

// ScriptStruct /Script/Foliage.FoliageTypeObject (Size=0x20, Align=0x8)
struct FFoliageTypeObject {
    UObject* FoliageTypeObject; // 0x0000(0x0008)
    UFoliageType* TypeInstance; // 0x0008(0x0008)
    bool bIsAsset; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSubclassOf<UFoliageType_InstancedStaticMesh> Type; // 0x0018(0x0008)
};

// ScriptStruct /Script/Foliage.FoliageVertexColorChannelMask (Size=0xC, Align=0x4)
struct FFoliageVertexColorChannelMask {
    uint8_t UseMask : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MaskThreshold; // 0x0004(0x0004)
    uint8_t InvertMask : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Foliage.ProceduralFoliageInstance (Size=0x60, Align=0x10)
struct FProceduralFoliageInstance {
    FVector Location; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FQuat Rotation; // 0x0010(0x0010)
    FVector Normal; // 0x0020(0x000C)
    float Age; // 0x002C(0x0004)
    float Scale; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    UFoliageType* Type; // 0x0038(0x0008)
    uint8_t Pad_02[0x20]; // 0x0040(0x0020)
};

} // namespace SDK
