#pragma once
// Package: /Script/DFMFoliage
#include "BasicTypes.hpp"
#include "DFMFoliage_structs.hpp"

namespace SDK {

class AActor;
class UCurveFloat;
class UObject;
class UStaticMesh;
class UWorldSubsystem;
struct FFoliageCollisionCategory;
struct FFoliageData;
struct FIntVector;
struct FTransform;
struct FVector;
enum class EFoliageCollisionName : uint8_t;
enum class EFoliageCollisionType : uint8_t;

// Class /Script/DFMFoliage.FoliageCollision (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12725AB0)
class UFoliageCollision : public UWorldSubsystem {
public:
    TArray<AFoliageCollisionData*> FoliageDataTable; // 0x0030(0x0010)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)

    void ChangeSneakOpt(EFoliageCollisionName Name, bool bSneakOpt); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F7C23C
    bool GetEnableState(EFoliageCollisionName Name, bool bStatic); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x12F7C27C
    bool GetSneakOpt(EFoliageCollisionName Name); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F7C2BC
    UFoliageCollision* Inst(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7C2FC
    TArray<FFoliageData> OverlapBound(EFoliageCollisionName Name, FVector Center, FVector HalfExtent); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x12F7C33C
    TArray<FFoliageData> OverlapBoundCylinder(EFoliageCollisionName Name, FVector Center, float Radius, float HalfHeight); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12F7C37C
    void SetEnableState(EFoliageCollisionName Name, bool bStatic, bool bValue); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x12F7C3BC
    bool TestBlock(EFoliageCollisionName Name, FVector Start, FVector End); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F7C3FC
    float TestBlockRate(EFoliageCollisionName Name, FVector Start, FVector End); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F7C43C
    bool TestOverlap(EFoliageCollisionName Name, FVector Center, FVector HalfExtent); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F7C47C
};

// Class /Script/DFMFoliage.FoliageCollisionData (Size=0x820, Align=0x10, Flags=0x009000A4, StaticClass=0x1275A2FC)
class AFoliageCollisionData : public AActor {
public:
    EFoliageCollisionName Name; // 0x0370(0x0001)
    EFoliageCollisionType CollisionType; // 0x0371(0x0001)
    uint8_t Pad_00[0x2]; // 0x0372(0x0002)
    float VoxelSize; // 0x0374(0x0004)
    int32_t VoxelNum; // 0x0378(0x0004)
    bool bDrawDebug; // 0x037C(0x0001)
    bool bSneakOpt; // 0x037D(0x0001)
    uint8_t Pad_01[0x2]; // 0x037E(0x0002)
    float DrawGrassRange; // 0x0380(0x0004)
    uint8_t Pad_02[0x4]; // 0x0384(0x0004)
    UCurveFloat* BlockRateDistanceCurve; // 0x0388(0x0008)
    TArray<FFoliageCollisionCategory> ImportFoliage; // 0x0390(0x0010)
    TArray<FFoliageData> Foliages; // 0x03A0(0x0010)
    TArray<FFoliageData> SneakFoliages; // 0x03B0(0x0010)
    uint8_t Pad_03[0x460]; // 0x03C0(0x0460)

    void AddFoliage(UStaticMesh* FoliageMesh, FTransform Transform); // Flags=0x04820401, ParamsSize=0x40, Z_Construct=0x12F7BE3C
    void AddFoliages(UStaticMesh* FoliageMesh, TArray<FTransform>& InFoliageInstacenTransforms); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12F7BE7C
    void Build(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7BEBC
    void BuildAndSave(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7BEFC
    void ChangeSneakOpt(bool _bSneakOpt); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F7BF3C
    bool GetSneakOpt(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F7BF7C
    TArray<FFoliageData> OverlapBound(FVector Center, FVector HalfExtent); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12F7BFBC
    TArray<FFoliageData> OverlapBoundCylinder(FVector Center, float Radius, float HalfHeight); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12F7BFFC
    TArray<FIntVector> OverlapSVO(FVector Center, FVector HalfExtent); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12F7C03C
    void PreBuild(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7C07C
    bool TestBlockBound(FVector Start, FVector End); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12F7C0BC
    float TestBlockRateBound(FVector Start, FVector End); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12F7C0FC
    float TestBlockRateSVO(FVector Start, FVector End); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12F7C13C
    bool TestBlockSVO(FVector Start, FVector End); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12F7C17C
    bool TestOverlapBound(FVector Center, FVector HalfExtent); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12F7C1BC
    bool TestOverlapSVO(FVector Center, FVector HalfExtent); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12F7C1FC
};

} // namespace SDK
