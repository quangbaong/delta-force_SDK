#pragma once
// Package: /Script/ClothingSystemRuntimeInterface
#include "BasicTypes.hpp"

namespace SDK {

struct FPlane;
struct FVector;

// ScriptStruct /Script/ClothingSystemRuntimeInterface.ClothCollisionPrim_Box (Size=0x1C, Align=0x4)
struct FClothCollisionPrim_Box {
    int32_t BoneIndex; // 0x0000(0x0004)
    FVector LocalMin; // 0x0004(0x000C)
    FVector LocalMax; // 0x0010(0x000C)
};

// ScriptStruct /Script/ClothingSystemRuntimeInterface.ClothCollisionPrim_Convex (Size=0x18, Align=0x8)
struct FClothCollisionPrim_Convex {
    TArray<FPlane> Planes; // 0x0000(0x0010)
    int32_t BoneIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/ClothingSystemRuntimeInterface.ClothCollisionPrim_SphereConnection (Size=0x8, Align=0x4)
struct FClothCollisionPrim_SphereConnection {
    int32_t SphereIndices[2]; // 0x0000(0x0008)
};

// ScriptStruct /Script/ClothingSystemRuntimeInterface.ClothCollisionPrim_Sphere (Size=0x14, Align=0x4)
struct FClothCollisionPrim_Sphere {
    int32_t BoneIndex; // 0x0000(0x0004)
    float Radius; // 0x0004(0x0004)
    FVector LocalPosition; // 0x0008(0x000C)
};

// ScriptStruct /Script/ClothingSystemRuntimeInterface.ClothCollisionData (Size=0x40, Align=0x8)
struct FClothCollisionData {
    TArray<FClothCollisionPrim_Sphere> Spheres; // 0x0000(0x0010)
    TArray<FClothCollisionPrim_SphereConnection> SphereConnections; // 0x0010(0x0010)
    TArray<FClothCollisionPrim_Convex> Convexes; // 0x0020(0x0010)
    TArray<FClothCollisionPrim_Box> Boxes; // 0x0030(0x0010)
};

// ScriptStruct /Script/ClothingSystemRuntimeInterface.ClothVertBoneData (Size=0x34, Align=0x4)
struct FClothVertBoneData {
    int32_t NumInfluences; // 0x0000(0x0004)
    uint16_t BoneIndices[8]; // 0x0004(0x0010)
    float BoneWeights[8]; // 0x0014(0x0020)
};

// ScriptStruct /Script/ClothingSystemRuntimeInterface.PointWeightMap (Size=0x28, Align=0x8)
struct FPointWeightMap {
    FName Name; // 0x0000(0x0008)
    uint8_t CurrentTarget; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<float> Values; // 0x0010(0x0010)
    bool bEnabled; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

} // namespace SDK
