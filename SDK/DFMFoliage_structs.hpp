#pragma once
// Package: /Script/DFMFoliage
#include "BasicTypes.hpp"

namespace SDK {

class UStaticMesh;
struct FBox;
struct FTransform;

// Enum /Script/DFMFoliage.EFoliageCollisionName (Form=2)
enum class EFoliageCollisionName : uint8_t {
    FoliageCollisionName_None = 0,
    FoliageCollisionName_AI = 1,
    FoliageCollisionName_Sound = 2,
    FoliageCollisionType_Max = 3,
};

// Enum /Script/DFMFoliage.EFoliageCollisionType (Form=2)
enum class EFoliageCollisionType : uint8_t {
    FoliageCollisionType_BoundBox = 0,
    FoliageCollisionType_Voxel = 1,
    FoliageCollisionType_Max = 2,
};

// ScriptStruct /Script/DFMFoliage.FoliageCollisionCategory (Size=0x58, Align=0x8)
struct FFoliageCollisionCategory {
    FName Category; // 0x0000(0x0008)
    TSet<TSoftObjectPtr<UStaticMesh>> ImportFoliageTypes; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMFoliage.FoliageData (Size=0x90, Align=0x10)
struct FFoliageData {
    FName Category; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
    FBox Box; // 0x0040(0x001C)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    TSoftObjectPtr<UStaticMesh> FoliageMesh; // 0x0060(0x0028)
    uint8_t Pad_02[0x8]; // 0x0088(0x0008)
};

} // namespace SDK
