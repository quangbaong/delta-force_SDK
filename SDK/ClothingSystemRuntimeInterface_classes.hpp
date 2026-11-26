#pragma once
// Package: /Script/ClothingSystemRuntimeInterface
#include "BasicTypes.hpp"
#include "ClothingSystemRuntimeInterface_structs.hpp"

namespace SDK {

class UObject;
struct FClothVertBoneData;
struct FGuid;
struct FVector;

// Class /Script/ClothingSystemRuntimeInterface.ClothConfigBase (Size=0x28, Align=0x8, Flags=0x003000A1, StaticClass=0x12B9E41C)
class UClothConfigBase : public UObject {
public:
};

// Class /Script/ClothingSystemRuntimeInterface.ClothPhysicalMeshDataBase (Size=0xE0, Align=0x8, Flags=0x001000A0, StaticClass=0x12A67CB0)
class UClothPhysicalMeshDataBase : public UObject {
public:
    TArray<FVector> Vertices; // 0x0028(0x0010)
    TArray<FVector> Normals; // 0x0038(0x0010)
    TArray<uint32_t> Indices; // 0x0048(0x0010)
    TArray<float> InverseMasses; // 0x0058(0x0010)
    TArray<FClothVertBoneData> BoneData; // 0x0068(0x0010)
    int32_t NumFixedVerts; // 0x0078(0x0004)
    int32_t MaxBoneWeights; // 0x007C(0x0004)
    TArray<uint32_t> SelfCollisionIndices; // 0x0080(0x0010)
    uint8_t Pad_00[0x50]; // 0x0090(0x0050)
};

// Class /Script/ClothingSystemRuntimeInterface.ClothingAssetBase (Size=0x48, Align=0x8, Flags=0x001000A1, StaticClass=0x12C16414)
class UClothingAssetBase : public UObject {
public:
    FString ImportedFilePath; // 0x0028(0x0010)
    FGuid AssetGuid; // 0x0038(0x0010)
};

// Class /Script/ClothingSystemRuntimeInterface.ClothingSimulationFactory (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12841054)
class UClothingSimulationFactory : public UObject {
public:
};

// Class /Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x12832A80)
class UClothingSimulationInteractor : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)

    void ClothConfigUpdated(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1323A53C
    void PhysicsAssetUpdated(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1323A57C
};

} // namespace SDK
