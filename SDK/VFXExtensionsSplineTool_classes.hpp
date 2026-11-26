#pragma once
// Package: /Script/VFXExtensionsSplineTool
#include "BasicTypes.hpp"
#include "VFXExtensionsSplineTool_structs.hpp"

namespace SDK {

class AActor;
class AFXProxyActor;
class UHierarchicalInstancedStaticMeshComponent;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class USceneComponent;
class USplineComponent;
class UStaticMesh;
struct FRotator;
struct FTransform;
struct FVector;
enum class ESplineGenerateMode : uint8_t;
enum class ESplineMeshAxis : uint8_t;
enum class ESplinePointType : uint8_t;

// Class /Script/VFXExtensionsSplineTool.FXSplineGenerator (Size=0x4B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D4F24)
class AFXSplineGenerator : public AActor {
public:
    USceneComponent* DefaultSceneRoot; // 0x0370(0x0008)
    USplineComponent* SplineComponent; // 0x0378(0x0008)
    ESplineGenerateMode GenerateMode; // 0x0380(0x0001)
    uint8_t Pad_00[0x3]; // 0x0381(0x0003)
    int32_t Number; // 0x0384(0x0004)
    float Distance; // 0x0388(0x0004)
    TEnumAsByte<ESplinePointType> SplineType; // 0x038C(0x0001)
    bool bLoop; // 0x038D(0x0001)
    bool bLocalSpaceBias; // 0x038E(0x0001)
    bool bReachGround; // 0x038F(0x0001)
    bool bEnableHISM; // 0x0390(0x0001)
    uint8_t Pad_01[0x7]; // 0x0391(0x0007)
    TMap<UMaterialInstance*, int32_t> HISMArrayMaterials; // 0x0398(0x0050)
    TEnumAsByte<ESplineMeshAxis> LockXYZAxis; // 0x03E8(0x0001)
    uint8_t Pad_02[0x7]; // 0x03E9(0x0007)
    TArray<UHierarchicalInstancedStaticMeshComponent*> HISMArray; // 0x03F0(0x0010)
    UStaticMesh* StaticMesh; // 0x0400(0x0008)
    FRotator InitialRotation; // 0x0408(0x000C)
    uint8_t Pad_03[0x4]; // 0x0414(0x0004)
    TSubclassOf<AFXProxyActor> FXProxyActorClass; // 0x0418(0x0008)
    TArray<AFXProxyActor*> SpawnedParticleActors; // 0x0420(0x0010)
    FVector LocationBiasMin; // 0x0430(0x000C)
    FVector LocationBiasMax; // 0x043C(0x000C)
    float GroundOffset; // 0x0448(0x0004)
    float ScaleMin; // 0x044C(0x0004)
    float ScaleMax; // 0x0450(0x0004)
    float RotationYawMin; // 0x0454(0x0004)
    float RotationYawMax; // 0x0458(0x0004)
    float TimeSpeedMin; // 0x045C(0x0004)
    float TimeSpeedMax; // 0x0460(0x0004)
    int32_t LocationSeed; // 0x0464(0x0004)
    int32_t ScaleSeed; // 0x0468(0x0004)
    int32_t RotationSeed; // 0x046C(0x0004)
    int32_t TimeSpeedSeed; // 0x0470(0x0004)
    int32_t MaterialSeed; // 0x0474(0x0004)
    UMaterialInstanceDynamic* DynamicMaterialInstance; // 0x0478(0x0008)
    uint8_t Pad_04[0x30]; // 0x0480(0x0030)

    TArray<FTransform> ComputeSpawnTransforms(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E83DFC
    void GenerateMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E83E3C
    void GenerateParticles(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E83E7C
    void LoopPath(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E83EBC
    FVector ReachTheGround(const FVector& StartPosition); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12E83EFC
    void SetupMaterial(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E83F3C
    void SetupSpline(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E83F7C
};

} // namespace SDK
