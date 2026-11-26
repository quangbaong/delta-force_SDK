#pragma once
// Package: /Script/GPDeformable
#include "BasicTypes.hpp"
#include "GPDeformable_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UBoxComponent;
class UCapsuleComponent;
class UExponentialHeightFogComponent;
class UInstancedStaticMeshComponent;
class UInterface;
class UMaterial;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMeshComponent;
class UMovementComponent;
class UObject;
class UProceduralMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UTextureRenderTarget2D;
struct FBox;
struct FCollisionResponseContainer;
struct FColor;
struct FDeformableConfigAsset;
struct FDeformableEmitParticleConfig;
struct FGPDeformableActorConfig;
struct FGPDeformableEmitConfig;
struct FGPDeformableEmitSphere;
struct FGPDeformableEmitVolumeCube;
struct FGPDeformableEmiter;
struct FGPDeformableFXSmokeConfig;
struct FGPDeformableNetRuntimeData;
struct FGPDeformableSmokeEmitter;
struct FGPDeformableSmokeEmitterConfig;
struct FGPDeformableSmokePathPoint;
struct FProcMeshTangent;
struct FRotator;
struct FSkillSmokeBreakTakerInfo;
struct FSmokeBreakInfo;
struct FSoftObjectPath;
struct FSpawnDeformableActorConfig;
struct FTimerHandle;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize10;
struct FVector_NetQuantize100;
struct FVolumeSmokeTODMatParameter;
enum class ECollisionChannel : uint8_t;
enum class EGPDeformableStage : uint8_t;
enum class ESmokeActorType : uint8_t;
enum class ESmokeClassType : uint8_t;
enum class ESmokeState : uint8_t;
enum class EUASMovementMode : uint8_t;

// Class /Script/GPDeformable.GPDeformableActor (Size=0x730, Align=0x8, Flags=0x009000A4, StaticClass=0xA93A9CC)
class AGPDeformableActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    TArray<bool> VisibleList; // 0x0378(0x0010)
    TArray<FVector> SyncMoveList; // 0x0388(0x0010)
    TArray<FVector> SyncMoveForwardList; // 0x0398(0x0010)
    bool bInDisappearing; // 0x03A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03A9(0x0007)
    uint64_t OwnerPlayerUIN; // 0x03B0(0x0008)
    uint32_t PseudoRandomSeed; // 0x03B8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03BC(0x0004)
    AActor* OwnerCharacter; // 0x03C0(0x0008)
    FGPDeformableNetRuntimeData AuthorityRuntimeData; // 0x03C8(0x0020)
    UGPDeformableActorRuntimeData* RuntimeData; // 0x03E8(0x0008)
    bool bIsLocalControlled; // 0x03F0(0x0001)
    bool bIsAIControlled; // 0x03F1(0x0001)
    bool bIsUseVolumetric; // 0x03F2(0x0001)
    uint8_t Pad_03[0x1]; // 0x03F3(0x0001)
    float AccumulateLifeTime; // 0x03F4(0x0004)
    float AccumulateIdleLifeTime; // 0x03F8(0x0004)
    float AccumulateDisappearTime; // 0x03FC(0x0004)
    EGPDeformableStage DeformableStage; // 0x0400(0x0001)
    uint8_t Pad_04[0x7]; // 0x0401(0x0007)
    UGPDeformableShapeComponentBase* DeformableSmokeComponent; // 0x0408(0x0008)
    uint64_t LoadHandler; // 0x0410(0x0008)
    int32_t CurrentVolumeSmokeLevelIndex; // 0x0418(0x0004)
    uint8_t Pad_05[0x4]; // 0x041C(0x0004)
    TArray<UBoxComponent*> VisibilityBoxArray; // 0x0420(0x0010)
    uint8_t Pad_06[0x4]; // 0x0430(0x0004)
    int32_t MovePointCount; // 0x0434(0x0004)
    float ToFloorDistance; // 0x0438(0x0004)
    float Radius; // 0x043C(0x0004)
    float HalfHeight; // 0x0440(0x0004)
    uint8_t Pad_07[0x4]; // 0x0444(0x0004)
    UProceduralMeshComponent* GenerateMesh; // 0x0448(0x0008)
    int32_t IteratorCount; // 0x0450(0x0004)
    bool bEnableCheckVerticalLine; // 0x0454(0x0001)
    uint8_t Pad_08[0x3]; // 0x0455(0x0003)
    float BoxCollisionYCoeff; // 0x0458(0x0004)
    float MaxLifeTime; // 0x045C(0x0004)
    TSoftClassPtr<UGPDeformableShapeComponentBase> DeformableShableClass; // 0x0460(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> HD_DeformableShapeClass; // 0x0488(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> VolumeSmokeClass; // 0x04B0(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> RayMarchingSmokeClass; // 0x04D8(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> ParticleSmokeClass; // 0x0500(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> EmitParticleSmokeClass; // 0x0528(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> EmitParticleSmokeClass_MobileLow; // 0x0550(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> EmitParticleSmokeClass_MobileVeryLow; // 0x0578(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> EmitParticleSmokeClass_HD; // 0x05A0(0x0028)
    TSoftClassPtr<UGPDeformableShapeComponentBase> EmitParticleSmokeClass_HDLow; // 0x05C8(0x0028)
    TArray<FDeformableEmitParticleConfig> EmitParticleClassArray_HD; // 0x05F0(0x0010)
    TArray<FDeformableEmitParticleConfig> EmitParticleClassArray_Mobile; // 0x0600(0x0010)
    float DisappearTime; // 0x0610(0x0004)
    TEnumAsByte<ECollisionChannel> GridTestChannel; // 0x0614(0x0001)
    uint8_t Pad_09[0x3]; // 0x0615(0x0003)
    FGPDeformableActorConfig SmokeParamConfig; // 0x0618(0x0080)
    FCollisionResponseContainer CollisionResponse; // 0x0698(0x0020)
    TArray<AActor*> CustomTraceIgnoreActors; // 0x06B8(0x0010)
    uint8_t Pad_0A[0x4]; // 0x06C8(0x0004)
    FVector MinPoint; // 0x06CC(0x000C)
    FVector MaxPoint; // 0x06D8(0x000C)
    uint8_t Pad_0B[0x4]; // 0x06E4(0x0004)
    int32_t SmokeId; // 0x06E8(0x0004)
    FSkillSmokeBreakTakerInfo SmokeBreakTakerInfo; // 0x06EC(0x0040)
    uint8_t Pad_0C[0x4]; // 0x072C(0x0004)

    void AddCustomTraceIgnoreActor(AActor* InActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E9327C
    void ApplyFinishEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E932BC
    void CalculateActorsInside(TArray<TWeakObjectPtr<AActor>>& InsideSmokeActorListResult); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12E932FC
    void CancelComponentLoad(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9333C
    void ClearBoxCollision(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9337C
    void ClearServerVoxel(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E933BC
    void CreateBoxCollision(FVector Center, FVector Forward, FVector Extent); // Flags=0x00880401, ParamsSize=0x24, Z_Construct=0x12E933FC
    void CreateServerVoxel(FVector& Center, FVector& Forward, FVector& Right, FVector& Extent); // Flags=0x00C80400, ParamsSize=0x30, Z_Construct=0x12E9343C
    void CutBySphere(FVector& center, float radius, bool& result); // Flags=0x00C20401, ParamsSize=0x14, Z_Construct=0x12E9347C
    void GenerateBottomAndTop(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E934BC
    void GenerateNewSection(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E934FC
    AActor* GetCharacterOwner(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9353C
    FSoftObjectPath GetEmitParticleClassPath(); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12E9357C
    int32_t GetGridPileNum(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12E935BC
    float GetPileMoveSizeX(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12E935FC
    bool InSideSmoke(const FVector& OriginBaseLoc); // Flags=0x00C20400, ParamsSize=0x10, Z_Construct=0x12E9373C
    void InitDeformableSmokeComponent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9363C
    void InitPseudoRandomSeed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9367C
    void InitRuntimeData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E936BC
    void InitSmokeData(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E936FC
    bool IsBuildingMoveList(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E9377C
    bool IsLowQuality(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E937BC
    bool IsReady(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E937FC
    bool IsSmokeWallLowQuality(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E9383C
    bool IsUseVolumetric(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9387C
    bool IsVeryLowQuality(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E938BC
    bool LineTest(const FVector& LineStart, const FVector& LineEnd, float& hitTime); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12E938FC
    bool LineTestOnly(const FVector& LineStart, const FVector& LineEnd); // Flags=0x00C20401, ParamsSize=0x1C, Z_Construct=0x12E9393C
    void MulticastDrawBox(int32_t index, FVector Center, FVector Extent, FVector Forward, float duration); // Flags=0x80824CC0, ParamsSize=0x2C, Z_Construct=0x12E9397C
    void MulticastInDisappearing(bool isInDisappearing); // Flags=0x80024CC0, ParamsSize=0x1, Z_Construct=0x12E939BC
    void MulticastMoveTargetByIndex(int32_t index, const FVector& TargetPosition, const FVector& forward); // Flags=0x80824CC0, ParamsSize=0x1C, Z_Construct=0x12E939FC
    void OnBeginCreate(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E93A3C
    void OnBoxCollisionInit(UBoxComponent* BoxComponent); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E93A7C
    void OnDeformableSmokeComponentLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C80400, ParamsSize=0x18, Z_Construct=0x12E93ABC
    void OnFinishCreate(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E93AFC
    void OnRep_AuthorityRuntimeData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E93B3C
    void OnRep_InDisappearing(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E93B7C
    void OnRep_SyncMoveList(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E93BBC
    void OnRep_VisibleList(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E93BFC
    void OnVolumeSmokeIndexChange(int32_t CurrentLevelIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E93C3C
    void ProcessSyncMoveList(const TArray<FVector>& InSyncMoveList, const TArray<FVector>& InSyncMoveForwardList); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12E93C7C
    void RegisterBoxCollision(FVector Center, FVector Forward, FVector Right, FVector Extent); // Flags=0x00880400, ParamsSize=0x30, Z_Construct=0x12E93CBC
    void ServerSetMoveTargetByIndex(int32_t index, const FVector& TargetPosition, const FVector& forward); // Flags=0x00C20401, ParamsSize=0x1C, Z_Construct=0x12E93CFC
    void SetMoveTarget(const FVector& TargetPosition, const FVector& forward); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12E93D3C
    void SetMoveTargetByIndex(int32_t index, const FVector& TargetPosition, const FVector& forward, int32_t Source); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12E93D7C
    void SetOwnerActor(AActor* InActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E93DBC
    void SetPlayerUIN(uint64_t UIN); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E93DFC
    void SetSmokeStatePlaying(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E93E3C
    void StoreDSSyncData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E93E7C
    void SyncDSDataToRuntime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E93EBC
    void TickGenerateGrid(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E93EFC
    void TickLifeTime(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E93F3C
    void UnRegisterBoxCollision(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E93F7C
};

// Class /Script/GPDeformable.GPDeformableActorRuntimeData (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x12B99988)
class UGPDeformableActorRuntimeData : public UObject {
public:
    int32_t CurrentMoveIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FVector> MoveOriginPointList; // 0x0030(0x0010)
    TArray<FVector> MoveForwardList; // 0x0040(0x0010)
    TArray<uint8_t> MovePointStateList; // 0x0050(0x0010)
    TArray<FVector> BottomOriginPointList; // 0x0060(0x0010)
    TArray<FVector> TopOriginPointList; // 0x0070(0x0010)
    TArray<FVector> WorldSpaceVertices; // 0x0080(0x0010)
    bool IsGeneratingGrid; // 0x0090(0x0001)
    uint8_t Pad_01[0x3]; // 0x0091(0x0003)
    int32_t CurrentGenerateWorldPileIndex; // 0x0094(0x0004)
    int32_t CurrentGenerateGridIndex; // 0x0098(0x0004)
    int32_t PileNum; // 0x009C(0x0004)
    int32_t HonrizontalGridCount; // 0x00A0(0x0004)
    int32_t VerticalGridCount; // 0x00A4(0x0004)
    float HonrizontalGridSize; // 0x00A8(0x0004)
    float VerticalGridSize; // 0x00AC(0x0004)
    uint8_t Pad_02[0x18]; // 0x00B0(0x0018)
};

// Class /Script/GPDeformable.GPDeformableAnimModule (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x1281C64C)
class UGPDeformableAnimModule : public UObject {
public:
    UGPDeformableSphereComponent* DeformableSphereComponent; // 0x0028(0x0008)
    TArray<FGPDeformableEmitSphere> EmitList; // 0x0030(0x0010)
};

// Class /Script/GPDeformable.GPDeformableShapeComponentBase (Size=0x310, Align=0x10, Flags=0x00B000A4, StaticClass=0xA93C4F8)
class UGPDeformableShapeComponentBase : public UActorComponent {
public:
    uint8_t Pad_00[0x98]; // 0x00F8(0x0098)
    int32_t QualitySettingIndex; // 0x0190(0x0004)
    int32_t VolumeSmokeLevelIndex; // 0x0194(0x0004)
    int32_t CurrentTODWeatherID; // 0x0198(0x0004)
    uint8_t Pad_01[0x94]; // 0x019C(0x0094)
    UProceduralMeshComponent* GenerateMesh; // 0x0230(0x0008)
    UGPDeformableActorRuntimeData* RuntimeDataPtr; // 0x0238(0x0008)
    float VoxelSize; // 0x0240(0x0004)
    int32_t VerticalGridNum; // 0x0244(0x0004)
    int32_t HonrizontalGridNum; // 0x0248(0x0004)
    int32_t PileNum; // 0x024C(0x0004)
    float MoveSize; // 0x0250(0x0004)
    float GridSizeY; // 0x0254(0x0004)
    float GridSizeZ; // 0x0258(0x0004)
    float ForwardGridDistanceScale; // 0x025C(0x0004)
    float HonrizontalDistanceScale; // 0x0260(0x0004)
    float VerticalDistanceScale; // 0x0264(0x0004)
    float DesignCubeGrideSizeYInHighQuality; // 0x0268(0x0004)
    float DesignCubeGrideSizeZInHighQuality; // 0x026C(0x0004)
    TSoftObjectPtr<UMaterialInstance> DefaultMaterialPath; // 0x0270(0x0028)
    TSoftObjectPtr<UStaticMesh> DefaultMeshAssetPath; // 0x0298(0x0028)
    UMaterialInstance* RuntimeDefaultMatInst; // 0x02C0(0x0008)
    UMaterialInstanceDynamic* CacheMID; // 0x02C8(0x0008)
    FSkillSmokeBreakTakerInfo SmokeInfo; // 0x02D0(0x0040)

    void AddGridDectionTree(int32_t gridIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E94CBC
    bool ApplyVibilityList(TArray<bool>& InList); // Flags=0x00420400, ParamsSize=0x18, Z_Construct=0x12E94CFC
    void BeginDisappearing(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E94D3C
    void CheckBurst(FVector BurstLocation, float BurstRadius, float BurstDelay, int32_t SmokeIndex, FSmokeBreakInfo& SmokeBreakerInfo, FSkillSmokeBreakTakerInfo& SmokeBreakTakerInfo); // Flags=0x00C20400, ParamsSize=0xA4, Z_Construct=0x12E94D7C
    bool CheckCanSetSmokeStatePlaying(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E94DBC
    void CutBySphere(FVector& center, float radius, bool& result); // Flags=0x00C20400, ParamsSize=0x14, Z_Construct=0x12E94DFC
    void GenerateNewSection(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E94E3C
    void InitRuntimeData(UGPDeformableActorRuntimeData* InDataPtr); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E94E7C
    bool IsRunningAnimation(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E94EBC
    void OnCreateFinished(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E94EFC
    bool ReadVibilityList(TArray<bool>& InList); // Flags=0x00420400, ParamsSize=0x18, Z_Construct=0x12E94F3C
    void SetPointState(int32_t index, ESmokeState NewState); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E94F7C
};

// Class /Script/GPDeformable.GPDeformableBoxComponent (Size=0x330, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C45FC0)
class UGPDeformableBoxComponent : public UGPDeformableShapeComponentBase {
public:
    float DensityTestSize; // 0x0310(0x0004)
    uint8_t Pad_00[0x1C]; // 0x0314(0x001C)
};

// Class /Script/GPDeformable.GPDeformableCubeAnimModule (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12B998DC)
class UGPDeformableCubeAnimModule : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)
    UGPDeformableShapeComponentBase* ShapeComponent; // 0x0058(0x0008)
    TArray<FGPDeformableEmitVolumeCube> EmitList; // 0x0060(0x0010)
};

// Class /Script/GPDeformable.GPDeformableCubeRayMarchingComponent (Size=0x3E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D5D7C)
class UGPDeformableCubeRayMarchingComponent : public UGPDeformableShapeComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x0310(0x0008)
    UTextureRenderTarget2D* RenderTarget; // 0x0318(0x0008)
    int32_t RenderTextureSizeX; // 0x0320(0x0004)
    int32_t RenderTextureSizeY; // 0x0324(0x0004)
    float PaintDensity; // 0x0328(0x0004)
    float PaintRadius; // 0x032C(0x0004)
    float VolumeDistanceToEdge; // 0x0330(0x0004)
    float CubeScale; // 0x0334(0x0004)
    UMaterial* PaintMaterial; // 0x0338(0x0008)
    UMaterialInstance* RayMarchingMaterial; // 0x0340(0x0008)
    UStaticMesh* BaseMesh; // 0x0348(0x0008)
    float BoxScale; // 0x0350(0x0004)
    float XYFrames; // 0x0354(0x0004)
    UStaticMeshComponent* StaticComponent; // 0x0358(0x0008)
    FVector TillingBaseBox; // 0x0360(0x000C)
    FVector TillingBaseValue; // 0x036C(0x000C)
    int32_t FarSteps; // 0x0378(0x0004)
    int32_t NearSteps; // 0x037C(0x0004)
    float FarDistanceForSteps; // 0x0380(0x0004)
    int32_t CurrentRayMarchingSteps; // 0x0384(0x0004)
    UMaterialInstanceDynamic* DynamicRayMarchingMaterial; // 0x0388(0x0008)
    FVector ZeroBasedAABBCenter; // 0x0390(0x000C)
    bool bInitGenerating; // 0x039C(0x0001)
    bool bIsCreateCube; // 0x039D(0x0001)
    uint8_t Pad_01[0x2]; // 0x039E(0x0002)
    UTextureRenderTarget2D* CurrentRenderTarget; // 0x03A0(0x0008)
    UStaticMesh* CurrentCubeMeshAsset; // 0x03A8(0x0008)
    UMaterialInstance* CurrentMaterialInstance; // 0x03B0(0x0008)
    UMaterialInstance* CurrentHQCubeMaterialInstance; // 0x03B8(0x0008)
    TArray<UMaterialInstance*> CurrentMaterialInstanceArray; // 0x03C0(0x0010)
    TArray<UStaticMesh*> CurrentMeshArray; // 0x03D0(0x0010)

    void ClearRecalculateStepTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E940FC
    void ClearRuntimeAsset(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9413C
    void GenerateRayMarching(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9417C
    void StartRecalculateStepTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E941BC
    void TickGenerateRayMarching(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E941FC
    void TickRecalculateStep(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9423C
};

// Class /Script/GPDeformable.GPDeformableEmitEntity (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A627B4)
class UGPDeformableEmitEntity : public UObject {
public:
};

// Class /Script/GPDeformable.GPDeformableGameStateComponent (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0xA93C738)
class UGPDeformableGameStateComponent : public UActorComponent {
public:
    float OriginVolumetricFogGridSizeZ; // 0x00F8(0x0004)
    float OriginVolumetricFogGridSizeXY; // 0x00FC(0x0004)
    int32_t TemporalReprojection; // 0x0100(0x0004)
    float LastRecordVolumetricViewDistance; // 0x0104(0x0004)
    bool bDynamicSetVolumetricViewDistance; // 0x0108(0x0001)
    bool bIsLocalFocusInside; // 0x0109(0x0001)
    uint8_t Pad_00[0x2]; // 0x010A(0x0002)
    TWeakObjectPtr<UExponentialHeightFogComponent> HeightFogComponent; // 0x010C(0x0008)
    bool bIsLocalControlledReleaseUAS; // 0x0114(0x0001)
    uint8_t Pad_01[0x3]; // 0x0115(0x0003)
    TArray<AGPDeformableActor*> DeformableActors; // 0x0118(0x0010)
    TArray<AGPDeformableActor*> VolumeSmokeActors; // 0x0128(0x0010)
    TArray<TWeakObjectPtr<AActor>> PreInsideActorList; // 0x0138(0x0010)
    TMap<TWeakObjectPtr<AActor>, TWeakObjectPtr<AGPDeformableActor>> CharacterInSmokeMap; // 0x0148(0x0050)
    TArray<TWeakObjectPtr<AActor>> TempActorList; // 0x0198(0x0010)
    int32_t InSmokeWallBuffId; // 0x01A8(0x0004)
    float TickActorInSideTime; // 0x01AC(0x0004)
    bool bOnlyCheckActorInsideInDS; // 0x01B0(0x0001)
    uint8_t Pad_02[0x3]; // 0x01B1(0x0003)
    float TickAccumulateTime; // 0x01B4(0x0004)
    bool bTickCheckActors; // 0x01B8(0x0001)
    bool bTickVolumeInFront; // 0x01B9(0x0001)
    uint8_t Pad_03[0x2]; // 0x01BA(0x0002)
    int32_t CurrentInFrontVolumeCount; // 0x01BC(0x0004)
    int32_t LastCalcFrontVolumeFrame; // 0x01C0(0x0004)
    uint8_t Pad_04[0x4]; // 0x01C4(0x0004)
    FTimerHandle VolumeSmokeLevelTimer; // 0x01C8(0x0008)

    void ClearActorInside(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E942BC
    void ClearAllCharacterBuff(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E942FC
    void Explode(FVector centor, float radius); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x12E9433C
    int32_t GetCurrentQuality(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E9437C
    int32_t GetDeformableActorNum(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E943BC
    AActor* GetInSmokeActorOwner(AActor* InActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E943FC
    int32_t GetVolumeSmokeLevelIndex(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E9443C
    bool HasVolumetricDeformableActor(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12E9447C
    void InitHeightFogComponent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E944BC
    void InitVolumetricFogGridSizeZ(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E944FC
    bool IsInsideDeformableActor(const FVector& InPos); // Flags=0x00C20401, ParamsSize=0x10, Z_Construct=0x12E9453C
    bool LineTestDeformableActor(const FVector& LineStart, const FVector& LineEnd, float& HitTime); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12E9457C
    void OnLocalControlledBeginReleaseUAS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E945BC
    void OnLocalControlledEndReleaseUAS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E945FC
    void OnVolumeSmokeLevelTimerCallBack(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E9463C
    void ProcessLocalPlayerInSmokeWall(AActor* LocalActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9467C
    void ProcessLocalPlayerOutSmokeWall(AActor* LocalActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E946BC
    void RegisterDeformableActor(AGPDeformableActor* InDeformableActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E946FC
    void SetOverrideVolumetricViewDistance(float viewDistance); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9473C
    void TickActorInSide(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E9477C
    void TickVolumeSmokeInView(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E947BC
    void UnRegisterDeformableActor(AGPDeformableActor* InDeformableActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E947FC
    void UpdateDeformableActor(AGPDeformableActor* InDeformableActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9483C
    void UpdateVolumetricFogGridSizeZ(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9487C
    void UpdateVolumetricViewDistance(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E948BC
};

// Class /Script/GPDeformable.GPDeformableInstancedSmokeComponent (Size=0x420, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C46074)
class UGPDeformableInstancedSmokeComponent : public UGPDeformableShapeComponentBase {
public:
    bool bInitGenerating; // 0x0310(0x0001)
    bool bIsGeneratingMesh; // 0x0311(0x0001)
    uint8_t Pad_00[0x6]; // 0x0312(0x0006)
    bool bIsCreateCube; // 0x0318(0x0001)
    uint8_t Pad_01[0xB]; // 0x0319(0x000B)
    bool bIsTickAnimation; // 0x0324(0x0001)
    uint8_t Pad_02[0x3]; // 0x0325(0x0003)
    UStaticMesh* CurrentCubeMeshAsset; // 0x0328(0x0008)
    UMaterialInstance* CurrentMaterialInstance; // 0x0330(0x0008)
    bool bRenderInstance; // 0x0338(0x0001)
    uint8_t Pad_03[0x7]; // 0x0339(0x0007)
    UGPDeformableCubeAnimModule* AnimModule; // 0x0340(0x0008)
    UInstancedStaticMeshComponent* InstancedComponent; // 0x0348(0x0008)
    TArray<FTransform> InstancedTransforms; // 0x0350(0x0010)
    TArray<FDeformableConfigAsset> ConfigAssetArray; // 0x0360(0x0010)
    TArray<UMeshComponent*> MeshList; // 0x0370(0x0010)
    TArray<UMaterialInstanceDynamic*> MaterialInstanceList; // 0x0380(0x0010)
    int32_t IteratorMeshInFrame; // 0x0390(0x0004)
    int32_t IteratorCreateCubeInFrame; // 0x0394(0x0004)
    int32_t IteratorDelayNewstMoveIndex; // 0x0398(0x0004)
    float SizeRandomMin; // 0x039C(0x0004)
    float SizeRandomMax; // 0x03A0(0x0004)
    FVector CubeRandomOffsetMin; // 0x03A4(0x000C)
    FVector CubeRandomOffsetMax; // 0x03B0(0x000C)
    float ForwardSizeScale; // 0x03BC(0x0004)
    float MaxWidthSize; // 0x03C0(0x0004)
    bool EnableGeneratingInFlying; // 0x03C4(0x0001)
    bool EnableAnimation; // 0x03C5(0x0001)
    uint8_t Pad_04[0x2]; // 0x03C6(0x0002)
    float InitMaxRadius; // 0x03C8(0x0004)
    float TargetRadius; // 0x03CC(0x0004)
    float ExpandLifeMinTime; // 0x03D0(0x0004)
    float ExpandLifeMaxTime; // 0x03D4(0x0004)
    float ExpandDelayLifeMinTime; // 0x03D8(0x0004)
    float ExpandDelayLifeMaxTime; // 0x03DC(0x0004)
    float ExpandLocLifeMinTime; // 0x03E0(0x0004)
    float ExpandLocLifeMaxTime; // 0x03E4(0x0004)
    float ExpandDelayLocLifeMinTime; // 0x03E8(0x0004)
    float ExpandDelayLocLifeMaxTime; // 0x03EC(0x0004)
    float EmitFallMinSpeed; // 0x03F0(0x0004)
    float EmitFallMaxSpeed; // 0x03F4(0x0004)
    float PopDistance; // 0x03F8(0x0004)
    int32_t UseUASZ; // 0x03FC(0x0004)
    float DelayTimePerPile; // 0x0400(0x0004)
    int32_t BeginAnimModuleIndex; // 0x0404(0x0004)
    FName MaterialParameterName; // 0x0408(0x0008)
    int32_t ParameterCustomDataIndex; // 0x0410(0x0004)
    uint8_t Pad_05[0xC]; // 0x0414(0x000C)
};

// Class /Script/GPDeformable.GPDeformableMeshComponent (Size=0x360, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C46128)
class UGPDeformableMeshComponent : public UGPDeformableShapeComponentBase {
public:
    float DensityTestSize; // 0x0310(0x0004)
    float ExpandMinRadius; // 0x0314(0x0004)
    float ExpandMaxRadius; // 0x0318(0x0004)
    int32_t PileNumStep; // 0x031C(0x0004)
    float BaseVerticalOffset; // 0x0320(0x0004)
    float RandomSphereGap; // 0x0324(0x0004)
    int32_t RandomSpereCount; // 0x0328(0x0004)
    FVector RandomCenterOffsetMin; // 0x032C(0x000C)
    FVector RandomCenterOffsetMax; // 0x0338(0x000C)
    uint8_t Pad_00[0x1C]; // 0x0344(0x001C)
};

// Class /Script/GPDeformable.GPDeformableMeshEmitComponent (Size=0x470, Align=0x10, Flags=0x00B000A4, StaticClass=0x136BD5B8)
class UGPDeformableMeshEmitComponent : public UGPDeformableShapeComponentBase {
public:
    bool bInitGenerating; // 0x0310(0x0001)
    bool bIsGeneratingPath; // 0x0311(0x0001)
    uint8_t Pad_00[0x2]; // 0x0312(0x0002)
    int32_t CurrentPileIndex; // 0x0314(0x0004)
    bool bIsGenerateEmiter; // 0x0318(0x0001)
    uint8_t Pad_01[0x3]; // 0x0319(0x0003)
    int32_t HonrizontalCubeCount; // 0x031C(0x0004)
    int32_t VerticalCubeCount; // 0x0320(0x0004)
    float HonrizontalCubeSize; // 0x0324(0x0004)
    float VerticalCubeSize; // 0x0328(0x0004)
    int32_t CurrentCreateCubePileIndex; // 0x032C(0x0004)
    int32_t CurrentGridIndex; // 0x0330(0x0004)
    bool bIsTickAnimation; // 0x0334(0x0001)
    bool bHasStartAnimation; // 0x0335(0x0001)
    uint8_t Pad_02[0x2]; // 0x0336(0x0002)
    float AccumulateDelayMoveTime; // 0x0338(0x0004)
    float AccumulateMoveTime; // 0x033C(0x0004)
    float CurrentEmitDistance; // 0x0340(0x0004)
    bool bIsTickFadeOut; // 0x0344(0x0001)
    uint8_t Pad_03[0x3]; // 0x0345(0x0003)
    float FadeOutTickTime; // 0x0348(0x0004)
    uint8_t Pad_04[0x4]; // 0x034C(0x0004)
    TArray<FVector> PathList; // 0x0350(0x0010)
    TArray<float> PathDistList; // 0x0360(0x0010)
    TArray<float> PathXYDistList; // 0x0370(0x0010)
    float PathTotalDistance; // 0x0380(0x0004)
    float PathTotalXYDistance; // 0x0384(0x0004)
    int32_t LastPathXYMovedIndex; // 0x0388(0x0004)
    uint8_t Pad_05[0x4]; // 0x038C(0x0004)
    TArray<FGPDeformableEmiter> EmiterArray; // 0x0390(0x0010)
    TArray<FGPDeformableEmitConfig> EmiterConfigs; // 0x03A0(0x0010)
    float IteratorPathZOffset; // 0x03B0(0x0004)
    float AlphaThresholdInitValue; // 0x03B4(0x0004)
    float AlphaThresholdTargetValue; // 0x03B8(0x0004)
    float AlphaThresholdTime; // 0x03BC(0x0004)
    FVector InitColorLife; // 0x03C0(0x000C)
    FVector TargetColorLife; // 0x03CC(0x000C)
    float ColorLifeTime; // 0x03D8(0x0004)
    float FadeOutTime; // 0x03DC(0x0004)
    UStaticMesh* StaticMesh; // 0x03E0(0x0008)
    UMaterialInstance* MaterialInstance; // 0x03E8(0x0008)
    bool bSetInVisibleInDisappearedPC; // 0x03F0(0x0001)
    bool bSetInVisibleInDisappearedMobile; // 0x03F1(0x0001)
    uint8_t Pad_06[0x2]; // 0x03F2(0x0002)
    int32_t StartMoveIndex; // 0x03F4(0x0004)
    float DelayMoveTime; // 0x03F8(0x0004)
    float MoveSpeed; // 0x03FC(0x0004)
    bool MoveIgoreZ; // 0x0400(0x0001)
    uint8_t Pad_07[0x3]; // 0x0401(0x0003)
    float MaxPileZDiffForEmit; // 0x0404(0x0004)
    int32_t IteratorPathPointInFrame; // 0x0408(0x0004)
    int32_t IteratorCreateCubeInFrame; // 0x040C(0x0004)
    int32_t IteratorDelayNewstMoveIndex; // 0x0410(0x0004)
    uint8_t Pad_08[0x4]; // 0x0414(0x0004)
    TArray<float> FadeOutTickTimeArray; // 0x0418(0x0010)
    TArray<FGPDeformableSmokePathPoint> PointDatas; // 0x0428(0x0010)
    TArray<FTimerHandle> SmokeFadeTimer; // 0x0438(0x0010)
    float BlowFadeOutTime; // 0x0448(0x0004)
    float BlowFadeInTime; // 0x044C(0x0004)
    uint8_t Pad_09[0x10]; // 0x0450(0x0010)
    bool bNeedTickSmokeState; // 0x0460(0x0001)
    uint8_t Pad_0A[0xF]; // 0x0461(0x000F)

    bool CheckIsConstantState(ESmokeState NewState); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12E94A3C
    bool CheckIsDisappearState(ESmokeState NewState); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12E94A7C
    void ClearEmiter(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E94ABC
    void TickBurstHole(FVector BurstLoc, float CurrentRadius, int32_t EmiterIndex, int32_t SubEmiterIndex, bool bUseSub, int32_t HoleIndex, float TickInterval); // Flags=0x00820401, ParamsSize=0x24, Z_Construct=0x12E94AFC
    void TickRecoverHole(float CurrentRadius, int32_t EmiterIndex, int32_t SubEmiterIndex, bool bUseSub, int32_t HoleIndex, float TickInterval); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E94B3C
    void TickSmokeFadeIn(int32_t EmiterIndex, float DeltaTime, int32_t subIndex, int32_t index); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E94B7C
    void TickSmokeFadeOut(int32_t EmiterIndex, float DeltaTime, int32_t subIndex, int32_t index); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E94BBC
    void TickSmokeState(float DeltaTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E94BFC
};

// Class /Script/GPDeformable.GPDeformableMeshLineComponent (Size=0x420, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C461DC)
class UGPDeformableMeshLineComponent : public UGPDeformableShapeComponentBase {
public:
    TArray<FVector> CachedVertices; // 0x0310(0x0010)
    TArray<int32_t> CachedTriangles; // 0x0320(0x0010)
    TArray<FVector> CachedNormals; // 0x0330(0x0010)
    TArray<FVector2D> CachedUV0; // 0x0340(0x0010)
    TArray<FVector2D> CachedUV1; // 0x0350(0x0010)
    TArray<FProcMeshTangent> CachedTangents; // 0x0360(0x0010)
    TArray<FColor> CachedVertexColors; // 0x0370(0x0010)
    bool bUseHighQualityCube; // 0x0380(0x0001)
    bool bInitGenerating; // 0x0381(0x0001)
    bool bIsGeneratingMesh; // 0x0382(0x0001)
    uint8_t Pad_00[0x5]; // 0x0383(0x0005)
    bool bIsCreateCube; // 0x0388(0x0001)
    uint8_t Pad_01[0xB]; // 0x0389(0x000B)
    bool bIsTickAnimation; // 0x0394(0x0001)
    uint8_t Pad_02[0x3]; // 0x0395(0x0003)
    TArray<FVector> VolumeLocalCenterList; // 0x0398(0x0010)
    TArray<float> VolumeLocalCenterDistList; // 0x03A8(0x0010)
    float LocalCenterTotalDistance; // 0x03B8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03BC(0x0004)
    UStaticMesh* StaticMesh; // 0x03C0(0x0008)
    FVector StaticMeshLocalCenter; // 0x03C8(0x000C)
    FVector StaticMeshLocalForward; // 0x03D4(0x000C)
    float MeshDistance; // 0x03E0(0x0004)
    int32_t SmoothDivideCount; // 0x03E4(0x0004)
    int32_t SmoothCalcBezierCount; // 0x03E8(0x0004)
    int32_t IteratorMeshInFrame; // 0x03EC(0x0004)
    int32_t IteratorCreateCubeInFrame; // 0x03F0(0x0004)
    int32_t IteratorDelayNewstMoveIndex; // 0x03F4(0x0004)
    float SizeRandomMin; // 0x03F8(0x0004)
    float SizeRandomMax; // 0x03FC(0x0004)
    FVector CubeRandomOffsetMin; // 0x0400(0x000C)
    FVector CubeRandomOffsetMax; // 0x040C(0x000C)
    float ForwardSizeScale; // 0x0418(0x0004)
    float MaxWidthSize; // 0x041C(0x0004)
};

// Class /Script/GPDeformable.GPDeformablePlaneSmokeComponent (Size=0x440, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C46290)
class UGPDeformablePlaneSmokeComponent : public UGPDeformableShapeComponentBase {
public:
    int32_t CurrentConfigLevelIndex; // 0x0310(0x0004)
    bool bUseHighQualityCube; // 0x0314(0x0001)
    bool bInitGenerating; // 0x0315(0x0001)
    bool bIsGeneratingMesh; // 0x0316(0x0001)
    uint8_t Pad_00[0x5]; // 0x0317(0x0005)
    bool bIsCreateCube; // 0x031C(0x0001)
    uint8_t Pad_01[0x3]; // 0x031D(0x0003)
    int32_t HonrizontalCubeCount; // 0x0320(0x0004)
    int32_t VerticalCubeCount; // 0x0324(0x0004)
    float HonrizontalCubeSize; // 0x0328(0x0004)
    float VerticalCubeSize; // 0x032C(0x0004)
    uint8_t Pad_02[0x8]; // 0x0330(0x0008)
    bool bIsTickAnimation; // 0x0338(0x0001)
    uint8_t Pad_03[0x7]; // 0x0339(0x0007)
    UStaticMesh* CurrentCubeMeshAsset; // 0x0340(0x0008)
    UMaterialInstance* CurrentMaterialInstance; // 0x0348(0x0008)
    UMaterialInstance* CurrentHQCubeMaterialInstance; // 0x0350(0x0008)
    TArray<UMaterialInstance*> CurrentMaterialInstanceArray; // 0x0358(0x0010)
    TArray<UStaticMesh*> CurrentMeshArray; // 0x0368(0x0010)
    TArray<FVector> WorldSpaceVertices; // 0x0378(0x0010)
    TArray<FDeformableConfigAsset> ConfigAssetArray; // 0x0388(0x0010)
    int32_t IteratorMeshInFrame; // 0x0398(0x0004)
    int32_t IteratorCreateCubeInFrame; // 0x039C(0x0004)
    int32_t IteratorDelayNewstMoveIndex; // 0x03A0(0x0004)
    float SizeRandomMin; // 0x03A4(0x0004)
    float SizeRandomMax; // 0x03A8(0x0004)
    FVector CubeRandomOffsetMin; // 0x03AC(0x000C)
    FVector CubeRandomOffsetMax; // 0x03B8(0x000C)
    float ForwardSizeScale; // 0x03C4(0x0004)
    float MaxWidthSize; // 0x03C8(0x0004)
    bool EnableGeneratingInFlying; // 0x03CC(0x0001)
    uint8_t Pad_04[0x3]; // 0x03CD(0x0003)
    int32_t ForwardBaseLineEdgeVertexCount; // 0x03D0(0x0004)
    int32_t ForwardUpperLineEdgeVertexCount; // 0x03D4(0x0004)
    int32_t HonrizontalBaseLineEdgeVertexCount; // 0x03D8(0x0004)
    int32_t HonrizontalUpperLineEdgeVertexCount; // 0x03DC(0x0004)
    int32_t VerticalBaseLineEdgeVertexCount; // 0x03E0(0x0004)
    int32_t VerticalUpperLineEdgeVertexCount; // 0x03E4(0x0004)
    float ExpandDistance; // 0x03E8(0x0004)
    float EdgeDistance; // 0x03EC(0x0004)
    bool EnableAnimation; // 0x03F0(0x0001)
    uint8_t Pad_05[0x3]; // 0x03F1(0x0003)
    float InitMaxRadius; // 0x03F4(0x0004)
    float TargetRadius; // 0x03F8(0x0004)
    float ExpandLifeMinTime; // 0x03FC(0x0004)
    float ExpandLifeMaxTime; // 0x0400(0x0004)
    float ExpandDelayLifeMinTime; // 0x0404(0x0004)
    float ExpandDelayLifeMaxTime; // 0x0408(0x0004)
    float ExpandLocLifeMinTime; // 0x040C(0x0004)
    float ExpandLocLifeMaxTime; // 0x0410(0x0004)
    float ExpandDelayLocLifeMinTime; // 0x0414(0x0004)
    float ExpandDelayLocLifeMaxTime; // 0x0418(0x0004)
    float EmitFallMinSpeed; // 0x041C(0x0004)
    float EmitFallMaxSpeed; // 0x0420(0x0004)
    float PopDistance; // 0x0424(0x0004)
    int32_t UseUASZ; // 0x0428(0x0004)
    float DelayTimePerPile; // 0x042C(0x0004)
    int32_t BeginAnimModuleIndex; // 0x0430(0x0004)
    FName MaterialParameterName; // 0x0434(0x0008)
    uint8_t Pad_06[0x4]; // 0x043C(0x0004)
};

// Class /Script/GPDeformable.GPDeformableSmokeEmitActor (Size=0x560, Align=0x8, Flags=0x009000A4, StaticClass=0xA944874)
class AGPDeformableSmokeEmitActor : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    int32_t SmokeId; // 0x0388(0x0004)
    int32_t OriginSmokeId; // 0x038C(0x0004)
    int32_t SkinAppearanceId; // 0x0390(0x0004)
    uint8_t Pad_01[0x4]; // 0x0394(0x0004)
    uint64_t OwnerPlayerUIN; // 0x0398(0x0008)
    uint32_t PseudoRandomSeed; // 0x03A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x03A4(0x0004)
    AActor* OwnerCharacter; // 0x03A8(0x0008)
    ESmokeActorType SmokeActorType; // 0x03B0(0x0001)
    uint8_t Pad_03[0x3]; // 0x03B1(0x0003)
    FName AudioID; // 0x03B4(0x0008)
    uint8_t Pad_04[0x4]; // 0x03BC(0x0004)
    TArray<FGPDeformableSmokeEmitterConfig> EmitterConfigs; // 0x03C0(0x0010)
    FGPDeformableFXSmokeConfig FXConfig; // 0x03D0(0x0100)
    ESmokeClassType SmokeClassType; // 0x04D0(0x0001)
    bool SmokeAttachGround; // 0x04D1(0x0001)
    uint8_t Pad_05[0x2]; // 0x04D2(0x0002)
    float AttachGroundDownHeight; // 0x04D4(0x0004)
    float SmokeRadius; // 0x04D8(0x0004)
    float SmokeHeight; // 0x04DC(0x0004)
    bool bEnableChangeLifeTime; // 0x04E0(0x0001)
    uint8_t Pad_06[0x3]; // 0x04E1(0x0003)
    float MaxLifeTime; // 0x04E4(0x0004)
    float DebugLifeTime; // 0x04E8(0x0004)
    uint8_t Pad_07[0x4]; // 0x04EC(0x0004)
    TArray<FGPDeformableSmokeEmitter> EmitterDatas; // 0x04F0(0x0010)
    TArray<FGPDeformableSmokePathPoint> PointSmokeDatas; // 0x0500(0x0010)
    float CurrLifeTime; // 0x0510(0x0004)
    int32_t WeatherID; // 0x0514(0x0004)
    FVector WindDirection; // 0x0518(0x000C)
    bool bIsGenerating; // 0x0524(0x0001)
    uint8_t Pad_08[0x7]; // 0x0525(0x0007)
    bool bIsDisappearing; // 0x052C(0x0001)
    uint8_t Pad_09[0x7]; // 0x052D(0x0007)
    bool bNeedTick; // 0x0534(0x0001)
    uint8_t Pad_0A[0x3]; // 0x0535(0x0003)
    int32_t bInitialize; // 0x0538(0x0004)
    uint8_t Pad_0B[0x4]; // 0x053C(0x0004)
    UCapsuleComponent* SmokeCollisionComp; // 0x0540(0x0008)
    TArray<UBoxComponent*> SmokeBlockCollisionArray; // 0x0548(0x0010)
    uint8_t Pad_0C[0x8]; // 0x0558(0x0008)

    void AddSmokeBlockCollision(int32_t index, float Radius, float Height, FVector Location); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12E9527C
    bool CheckPathPointValid(FGPDeformableSmokePathPoint& PathPoint); // Flags=0x00480401, ParamsSize=0x58, Z_Construct=0x12E952BC
    void ClearPointData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E952FC
    AActor* GetCharacterOwner(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9533C
    int32_t GetCurrentDeviceLevel(); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9537C
    int32_t GetCurrentQualitySettingIndex(); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E953BC
    int32_t GetCurrentTODWeatherID(); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E953FC
    TArray<FBox> GetPointSmokeBoxes(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E9543C
    FBox GetSmokeTotalBox(); // Flags=0x00820400, ParamsSize=0x1C, Z_Construct=0x12E9547C
    float GetTickTime(FGPDeformableSmokePathPoint& PathPoint); // Flags=0x00480400, ParamsSize=0x58, Z_Construct=0x12E954BC
    void InitEmitter(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E954FC
    void InitFXComp(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E9553C
    void InitSmokeData(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E9557C
    bool IsLowQuality(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E955BC
    bool IsServer(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E955FC
    bool IsSmokeWallLowQuality(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E9563C
    bool IsVeryLowQuality(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E9567C
    void MuticastInitSmokeData(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12E956BC
    void OnRep_SmokeId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E956FC
    void SetOwnerActor(AActor* InActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9573C
    void SetPlayerUIN(uint64_t UIN); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9577C
    void SetSmokeGenerate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E957BC
    void SetSmokeID(int32_t NewSmokeID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E957FC
    void TickInstanceReorder(FVector CharacterLoc); // Flags=0x00880400, ParamsSize=0xC, Z_Construct=0x12E9583C
    void TickLifeTime(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9587C
    void TickSmokeDisappear(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E958BC
    void TickSmokeDisappear_FX(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E958FC
    void TickSmokeGenerate(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9593C
    void TickSmokeGenerate_FX(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9597C
    void TickSmokePointState(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E959BC
    void TickSmokePointState_FX(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E959FC
    void UpdateSmokeBlockCollisionLoc(int32_t index, FVector NewLocation); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x12E95A3C
};

// Class /Script/GPDeformable.GPDeformableSphereComponent (Size=0x3F0, Align=0x10, Flags=0x00B000A4, StaticClass=0x1293243C)
class UGPDeformableSphereComponent : public UGPDeformableShapeComponentBase {
public:
    UGPDeformableUnitSphere* UnitSpere; // 0x0310(0x0008)
    UGPDeformableAnimModule* AnimModule; // 0x0318(0x0008)
    bool bEnableAnimation; // 0x0320(0x0001)
    bool bIsTickCalculateGridVertices; // 0x0321(0x0001)
    bool bIsTickExpandSphere; // 0x0322(0x0001)
    bool bIsTickAnimation; // 0x0323(0x0001)
    int32_t CurrentExpandPileIndex; // 0x0324(0x0004)
    int32_t CurrentGridIndex; // 0x0328(0x0004)
    uint8_t Pad_00[0x4]; // 0x032C(0x0004)
    TArray<float> GridSphereRadius; // 0x0330(0x0010)
    TArray<FVector> GridSphereCenters; // 0x0340(0x0010)
    TArray<FRotator> GridSphereRotator; // 0x0350(0x0010)
    TArray<float> GridSphereMoveRates; // 0x0360(0x0010)
    int32_t LongitudeLineNum; // 0x0370(0x0004)
    int32_t LatitudeLineNum; // 0x0374(0x0004)
    int32_t IteratorSphereCount; // 0x0378(0x0004)
    float SpereMinRadius; // 0x037C(0x0004)
    float SpereMaxRadius; // 0x0380(0x0004)
    float RadiusRandomMin; // 0x0384(0x0004)
    float RadiusRandomMax; // 0x0388(0x0004)
    FVector RadiusRandomOffsetMin; // 0x038C(0x000C)
    FVector RadiusRandomOffsetMax; // 0x0398(0x000C)
    float RandomSphereIncreaseDistace; // 0x03A4(0x0004)
    float BottomSphereRadiusScale; // 0x03A8(0x0004)
    bool EnablePlayAnimation; // 0x03AC(0x0001)
    uint8_t Pad_01[0x3]; // 0x03AD(0x0003)
    int32_t EnablePlayAnimation_DelayPileIndex; // 0x03B0(0x0004)
    float InitMaxRadius; // 0x03B4(0x0004)
    float ExpandLifeMinTime; // 0x03B8(0x0004)
    float ExpandLifeMaxTime; // 0x03BC(0x0004)
    float ExpandDelayLifeMinTime; // 0x03C0(0x0004)
    float ExpandDelayLifeMaxTime; // 0x03C4(0x0004)
    float ExpandLocLifeMinTime; // 0x03C8(0x0004)
    float ExpandLocLifeMaxTime; // 0x03CC(0x0004)
    float ExpandDelayLocLifeMinTime; // 0x03D0(0x0004)
    float ExpandDelayLocLifeMaxTime; // 0x03D4(0x0004)
    float EmitFallMinSpeed; // 0x03D8(0x0004)
    float EmitFallMaxSpeed; // 0x03DC(0x0004)
    float PopDistance; // 0x03E0(0x0004)
    int32_t BeginAnimModuleIndex; // 0x03E4(0x0004)
    int32_t UseUASZ; // 0x03E8(0x0004)
    float DelayTimePerPile; // 0x03EC(0x0004)
};

// Class /Script/GPDeformable.GPDeformableUnitSphere (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x1281C6FC)
class UGPDeformableUnitSphere : public UObject {
public:
    uint8_t Pad_00[0x38]; // 0x0028(0x0038)
};

// Class /Script/GPDeformable.GPDeformableVolumeRayMarchingComponent (Size=0x370, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D5E54)
class UGPDeformableVolumeRayMarchingComponent : public UGPDeformableShapeComponentBase {
public:
    uint8_t Pad_00[0xC]; // 0x0310(0x000C)
    bool bIsGeneratingMesh; // 0x031C(0x0001)
    bool bInitGenerating; // 0x031D(0x0001)
    bool bIsCreateCube; // 0x031E(0x0001)
    uint8_t Pad_01[0x1]; // 0x031F(0x0001)
    UTextureRenderTarget2D* RenderTarget; // 0x0320(0x0008)
    int32_t RenderTextureSizeX; // 0x0328(0x0004)
    int32_t RenderTextureSizeY; // 0x032C(0x0004)
    float PaintDensity; // 0x0330(0x0004)
    float PaintRadius; // 0x0334(0x0004)
    float VolumeDistanceToEdge; // 0x0338(0x0004)
    float CubeScale; // 0x033C(0x0004)
    UMaterial* PaintMaterial; // 0x0340(0x0008)
    UMaterialInstance* RayMarchingMaterial; // 0x0348(0x0008)
    float BoxScale; // 0x0350(0x0004)
    float XYFrames; // 0x0354(0x0004)
    UTextureRenderTarget2D* CurrentRenderTarget; // 0x0358(0x0008)
    UProceduralMeshComponent* ProceduralMeshComponent; // 0x0360(0x0008)
    uint8_t Pad_02[0x8]; // 0x0368(0x0008)

    void CreateProceduralMesh(FVector Min, FVector Max); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12E95AFC
    void FillTriangles(int32_t InGridIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12E95B3C
    void GenerateRayMarching(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E95B7C
    void InitBox(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E95BBC
    void TickExpandVertices(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E95BFC
};

// Class /Script/GPDeformable.GPDeformableVolumeSmokeComponent (Size=0x480, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D5F2C)
class UGPDeformableVolumeSmokeComponent : public UGPDeformableShapeComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x0310(0x0008)
    bool bInFadeOut; // 0x0318(0x0001)
    uint8_t Pad_01[0x3]; // 0x0319(0x0003)
    float TickFadeOutTime; // 0x031C(0x0004)
    bool bUseHighQualityCube; // 0x0320(0x0001)
    bool bInitGenerating; // 0x0321(0x0001)
    uint8_t Pad_02[0x6]; // 0x0322(0x0006)
    bool bIsCreateCube; // 0x0328(0x0001)
    uint8_t Pad_03[0xB]; // 0x0329(0x000B)
    bool bIsTickAnimation; // 0x0334(0x0001)
    uint8_t Pad_04[0x3]; // 0x0335(0x0003)
    UStaticMesh* CurrentCubeMeshAsset; // 0x0338(0x0008)
    UMaterialInstance* CurrentMaterialInstance; // 0x0340(0x0008)
    UMaterialInstance* CurrentHQCubeMaterialInstance; // 0x0348(0x0008)
    TArray<UMaterialInstance*> CurrentMaterialInstanceArray; // 0x0350(0x0010)
    TArray<UStaticMesh*> CurrentMeshArray; // 0x0360(0x0010)
    UGPDeformableCubeAnimModule* AnimModule; // 0x0370(0x0008)
    FVolumeSmokeTODMatParameter CurrentVolumeSmokeTODMatParameter; // 0x0378(0x0010)
    TArray<FDeformableConfigAsset> ConfigAssetArray; // 0x0388(0x0010)
    TArray<FVolumeSmokeTODMatParameter> TODWeatherParameters; // 0x0398(0x0010)
    TSoftObjectPtr<UMaterialInstance> HighQualityCubeMaterialInstancePath; // 0x03A8(0x0028)
    TArray<UMeshComponent*> MeshList; // 0x03D0(0x0010)
    TArray<UMaterialInstanceDynamic*> MaterialInstanceList; // 0x03E0(0x0010)
    int32_t IteratorMeshInFrame; // 0x03F0(0x0004)
    int32_t IteratorCreateCubeInFrame; // 0x03F4(0x0004)
    int32_t IteratorDelayNewstMoveIndex; // 0x03F8(0x0004)
    float SizeRandomMin; // 0x03FC(0x0004)
    float SizeRandomMax; // 0x0400(0x0004)
    FVector CubeRandomOffsetMin; // 0x0404(0x000C)
    FVector CubeRandomOffsetMax; // 0x0410(0x000C)
    float ForwardSizeScale; // 0x041C(0x0004)
    float MaxWidthSize; // 0x0420(0x0004)
    bool EnableGeneratingInFlying; // 0x0424(0x0001)
    bool EnableAnimation; // 0x0425(0x0001)
    uint8_t Pad_05[0x2]; // 0x0426(0x0002)
    float InitMaxRadius; // 0x0428(0x0004)
    float TargetRadius; // 0x042C(0x0004)
    float ExpandLifeMinTime; // 0x0430(0x0004)
    float ExpandLifeMaxTime; // 0x0434(0x0004)
    float ExpandDelayLifeMinTime; // 0x0438(0x0004)
    float ExpandDelayLifeMaxTime; // 0x043C(0x0004)
    float ExpandLocLifeMinTime; // 0x0440(0x0004)
    float ExpandLocLifeMaxTime; // 0x0444(0x0004)
    float ExpandDelayLocLifeMinTime; // 0x0448(0x0004)
    float ExpandDelayLocLifeMaxTime; // 0x044C(0x0004)
    float EmitFallMinSpeed; // 0x0450(0x0004)
    float EmitFallMaxSpeed; // 0x0454(0x0004)
    float PopDistance; // 0x0458(0x0004)
    int32_t UseUASZ; // 0x045C(0x0004)
    float DelayTimePerPile; // 0x0460(0x0004)
    int32_t BeginAnimModuleIndex; // 0x0464(0x0004)
    FName MaterialParameterName; // 0x0468(0x0008)
    float FadeOutTime; // 0x0470(0x0004)
    uint8_t Pad_06[0xC]; // 0x0474(0x000C)

    void ApplyTODMatParameter(UMaterialInstanceDynamic* MID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E95C3C
    void ClearFadeOutTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E95C7C
    void InitTODMatParameter(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E95CBC
    void OnFadeOutTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E95CFC
    void TickFadeOut(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E95D3C
};

// Class /Script/GPDeformable.GPUASActor (Size=0x4B0, Align=0x10, Flags=0x009000A4, StaticClass=0xA945E68)
// Interfaces: GPUASActorInterface(+0x370)
class AGPUASActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    bool bIsLocalControlled; // 0x0378(0x0001)
    bool bIsAIControlled; // 0x0379(0x0001)
    uint8_t Pad_01[0x2]; // 0x037A(0x0002)
    float LastGenerateTime; // 0x037C(0x0004)
    float AccumulateLifeTime; // 0x0380(0x0004)
    float AccumulateIdleLifeTime; // 0x0384(0x0004)
    uint8_t Pad_02[0x78]; // 0x0388(0x0078)
    FVector InitActorLocation; // 0x0400(0x000C)
    uint8_t Pad_03[0x14]; // 0x040C(0x0014)
    uint64_t OwnerPlayerUIN; // 0x0420(0x0008)
    bool bIsDeformableActorCreated; // 0x0428(0x0001)
    uint8_t Pad_04[0x7]; // 0x0429(0x0007)
    TArray<FSpawnDeformableActorConfig> SpawnConfig; // 0x0430(0x0010)
    UGPUASMovementComponent* MovementComponent; // 0x0440(0x0008)
    UCapsuleComponent* CapsuleComponent; // 0x0448(0x0008)
    TSubclassOf<AGPDeformableActor> DeformableActorClass; // 0x0450(0x0008)
    TSubclassOf<UGPUASMovementComponent> DeformableActorMovementClass; // 0x0458(0x0008)
    AGPDeformableActor* TargetDeformable; // 0x0460(0x0008)
    uint64_t FireId; // 0x0468(0x0008)
    int32_t MaxSamplePoint; // 0x0470(0x0004)
    float DefaultSampleSize; // 0x0474(0x0004)
    bool bSampleUnderWater; // 0x0478(0x0001)
    uint8_t Pad_05[0x3]; // 0x0479(0x0003)
    float DelayDestroyTime; // 0x047C(0x0004)
    float PreDestroyTime; // 0x0480(0x0004)
    bool EnableDestroyAfterBuildingMoveList; // 0x0484(0x0001)
    uint8_t Pad_06[0x3]; // 0x0485(0x0003)
    float MaxLifeTime; // 0x0488(0x0004)
    float MaxIdleLifeTime; // 0x048C(0x0004)
    float MaxFlyDistance; // 0x0490(0x0004)
    float MaxValidMovePointDistance; // 0x0494(0x0004)
    float MaxFlyTime; // 0x0498(0x0004)
    float MinDistanceToGenerateSmoke; // 0x049C(0x0004)
    float StepMaxGenerateTime; // 0x04A0(0x0004)
    uint8_t Pad_07[0xC]; // 0x04A4(0x000C)

    TSubclassOf<AGPDeformableActor> GetDeformableActorClass(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E95DBC
    int32_t GetGameMapID(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E95DFC
    int32_t GetGamePlayMode(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12E95E3C
    TSubclassOf<UGPUASMovementComponent> GetUASMovementClass(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E95E7C
    bool IsMoveStoped(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12E95EBC
    void MulticastBeginDestroy(); // Flags=0x80024CC0, ParamsSize=0x0, Z_Construct=0x12E95EFC
    void MulticastBeginMoveStop(); // Flags=0x80024CC0, ParamsSize=0x0, Z_Construct=0x12E95F3C
    void MulticastMovePoint(const int32_t Index, const FVector& InMovePoint, const FVector& InDirection); // Flags=0x80824CC0, ParamsSize=0x1C, Z_Construct=0x12E95F7C
    void MulticastServerMovement(float TimeStamp, FVector_NetQuantize10 Location, FVector_NetQuantize100 Rotator, FVector_NetQuantize100 Velocity); // Flags=0x80024CC0, ParamsSize=0x28, Z_Construct=0x12E95FBC
    void OnBeginDestroy(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E95FFC
    void OnBeginMoveStop(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E9603C
    void OnRep_TargetDeformable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9607C
    void ServerMove(float TimeStamp, FVector_NetQuantize10 Location, FVector_NetQuantize100 Rotator, FVector_NetQuantize100 Velocity); // Flags=0x80220C40, ParamsSize=0x28, Z_Construct=0x12E960BC
    void SetDeformableSkillID(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E960FC
    void SyncMoveListToServer(const TArray<FVector>& InMoveList, const TArray<FVector>& InDirectionList); // Flags=0x80220CC0, ParamsSize=0x20, Z_Construct=0x12E9613C
    void SyncMovePointToServer(const int32_t Index, const FVector& InMovePoint, const FVector& InDirection); // Flags=0x80A20CC0, ParamsSize=0x1C, Z_Construct=0x12E9617C
};

// Class /Script/GPDeformable.GPUASActorInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128D6004)
class UGPUASActorInterface : public UInterface {
public:

    void DoMulticastServerMovement(float TimeStamp, FVector Location, FVector Rotator, FVector Velocity); // Flags=0x00820400, ParamsSize=0x28, Z_Construct=0x12E961BC
    void DoServerMove(float TimeStamp, FVector Location, FVector Rotator, FVector Velocity); // Flags=0x00820400, ParamsSize=0x28, Z_Construct=0x12E961FC
    bool IsAIControlled(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E9623C
    bool IsLocalControlled(); // Flags=0x40020400, ParamsSize=0x1, Z_Construct=0x12E9627C
};

// Class /Script/GPDeformable.GPUASMovementComponent (Size=0x320, Align=0x8, Flags=0x00B000A4, StaticClass=0xA947AD4)
class UGPUASMovementComponent : public UMovementComponent {
public:
    uint8_t Pad_00[0x30]; // 0x0138(0x0030)
    FVector MoveForwardDirection; // 0x0168(0x000C)
    FVector2D LastInputRotation; // 0x0174(0x0008)
    uint8_t Pad_01[0x4]; // 0x017C(0x0004)
    TArray<FVector2D> InputList; // 0x0180(0x0010)
    TArray<float> InputTimeList; // 0x0190(0x0010)
    TArray<FVector2D> InputDeltaList; // 0x01A0(0x0010)
    float TickCheckMaxInputTime; // 0x01B0(0x0004)
    float DirectionTime; // 0x01B4(0x0004)
    float TicMoveAccumulateTime; // 0x01B8(0x0004)
    bool bDisableInput; // 0x01BC(0x0001)
    uint8_t Pad_02[0x3]; // 0x01BD(0x0003)
    float MoveDidstance; // 0x01C0(0x0004)
    int32_t StruckedFrames; // 0x01C4(0x0004)
    float MoveTime; // 0x01C8(0x0004)
    FVector UASBeginOriginLocation; // 0x01CC(0x000C)
    FVector UASBeginVelocity; // 0x01D8(0x000C)
    bool bNetMulticastCastDirty; // 0x01E4(0x0001)
    uint8_t Pad_03[0x3]; // 0x01E5(0x0003)
    FVector LastMultiCastVelocity; // 0x01E8(0x000C)
    FVector PerceiveBlockDirection; // 0x01F4(0x000C)
    bool bIsPerceiveBlock; // 0x0200(0x0001)
    uint8_t Pad_04[0x3F]; // 0x0201(0x003F)
    bool bMoveUpOnHit; // 0x0240(0x0001)
    uint8_t Pad_05[0x2B]; // 0x0241(0x002B)
    bool bIsDeceleration; // 0x026C(0x0001)
    uint8_t Pad_06[0x3]; // 0x026D(0x0003)
    float InitMoveSpeed; // 0x0270(0x0004)
    float AssumeMaxMoveDistance; // 0x0274(0x0004)
    float StartDecelerationMoveTime; // 0x0278(0x0004)
    float CurrentPitchAngle; // 0x027C(0x0004)
    FVector LastMovePosition; // 0x0280(0x000C)
    uint8_t Pad_07[0x1]; // 0x028C(0x0001)
    EUASMovementMode MovementMode; // 0x028D(0x0001)
    bool bIsPausedMoveInControlled; // 0x028E(0x0001)
    uint8_t Pad_08[0x1]; // 0x028F(0x0001)
    AActor* Owner; // 0x0290(0x0008)
    float MaxSpeed; // 0x0298(0x0004)
    float MaxSpeedInWater; // 0x029C(0x0004)
    float FinalMinSpeed; // 0x02A0(0x0004)
    float SimulateSpeedScale; // 0x02A4(0x0004)
    float Acceleration; // 0x02A8(0x0004)
    float Deceleration; // 0x02AC(0x0004)
    float DecelerationMoveRate; // 0x02B0(0x0004)
    float MoveSpeedRotationAngle; // 0x02B4(0x0004)
    float DecelerationRotationAngle; // 0x02B8(0x0004)
    float AccelerationRotationAngle; // 0x02BC(0x0004)
    float DistanceToFloor; // 0x02C0(0x0004)
    float CheckFloorDistance; // 0x02C4(0x0004)
    bool ForceDistToFloor; // 0x02C8(0x0001)
    uint8_t Pad_09[0x3]; // 0x02C9(0x0003)
    float PopUpSpeed; // 0x02CC(0x0004)
    float VelocityLerp; // 0x02D0(0x0004)
    float DirectionLerp; // 0x02D4(0x0004)
    float DirectionFollowCD; // 0x02D8(0x0004)
    float DirectionDotValue; // 0x02DC(0x0004)
    float PerceiveBlockDistance; // 0x02E0(0x0004)
    bool bEnablePerceiveBlock; // 0x02E4(0x0001)
    bool UseUpForwardWhenHit; // 0x02E5(0x0001)
    uint8_t Pad_0A[0x2]; // 0x02E6(0x0002)
    float MoveStepUpHeight; // 0x02E8(0x0004)
    float InputYawMaxTime; // 0x02EC(0x0004)
    int32_t InputYawMaxCount; // 0x02F0(0x0004)
    int32_t InverseInputAttenuation; // 0x02F4(0x0004)
    float CheckMaxInputLimitTime; // 0x02F8(0x0004)
    float MaxInputDeltaLimit; // 0x02FC(0x0004)
    bool EnableInputToMove; // 0x0300(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0301(0x0003)
    float RelicateMoveDeltaTime; // 0x0304(0x0004)
    float ServerValidDistance; // 0x0308(0x0004)
    float SimulatePositionChaseTime; // 0x030C(0x0004)
    float SimulateServerTime; // 0x0310(0x0004)
    float RotationSpeed; // 0x0314(0x0004)
    bool bCanMoveDir; // 0x0318(0x0001)
    bool bCanModifyPitch; // 0x0319(0x0001)
    uint8_t Pad_0C[0x6]; // 0x031A(0x0006)

    void ApplyCollisionMoveStep(FVector& MoveDelta, float DeltaTime); // Flags=0x00C80400, ParamsSize=0x10, Z_Construct=0x12E9633C
    void ApplyServerMove(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9637C
    void ApplyServerMulticast(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E963BC
    void BeginMove(FVector inVelocity); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12E963FC
    void CalcRollStep(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9643C
    float CalculateCurrentSpeed(float InMoveTime); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E9647C
    float CalculatePitch(); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E964BC
    void CheckDecrease(float InMoveTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E964FC
    bool IsStrucked(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9653C
    void TickAIAuthorithMove(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9657C
    void TickAuthorityMove(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E965BC
    void TickMove(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E965FC
    void TickPerceiveBlock(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9663C
    void TickServerMove(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E9667C
    void TickSimulateMove(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12E966BC
};

// Class /Script/GPDeformable.RangeFinderDigitalDisplayActor (Size=0x520, Align=0x10, Flags=0x009000A4, StaticClass=0x12C99CE4)
class ARangeFinderDigitalDisplayActor : public AActor {
public:
    uint8_t DigitalLength; // 0x0370(0x0001)
    uint8_t VaildNumber; // 0x0371(0x0001)
    uint8_t Pad_00[0x2]; // 0x0372(0x0002)
    FColor FontColor_Hip; // 0x0374(0x0004)
    FColor FontColor_Aim; // 0x0378(0x0004)
    FColor ZeroColor; // 0x037C(0x0004)
    FColor NotZeroColor; // 0x0380(0x0004)
    uint8_t Pad_01[0xC]; // 0x0384(0x000C)
    FTransform Trans_HipDistance; // 0x0390(0x0030)
    FTransform Trans_HipPreFalling; // 0x03C0(0x0030)
    FTransform Trans_AimDistance; // 0x03F0(0x0030)
    TSoftObjectPtr<UStaticMesh> NumPlaneMeshPath; // 0x0420(0x0028)
    FSoftObjectPath Mat_DigitalDisplayPath; // 0x0448(0x0018)
    TSoftObjectPtr<UStaticMesh> DigitalDisplayMeshUIPath; // 0x0460(0x0028)
    FSoftObjectPath Mat_DigitalDisplayUIPath; // 0x0488(0x0018)
    FVector TargetScale; // 0x04A0(0x000C)
    bool IsAimActor; // 0x04AC(0x0001)
    uint8_t Pad_02[0x3]; // 0x04AD(0x0003)
    UStaticMeshComponent* NumPlaneMesh; // 0x04B0(0x0008)
    UMaterialInstanceDynamic* MatDigitalDisplay; // 0x04B8(0x0008)
    UProceduralMeshComponent* ProceduralMesh; // 0x04C0(0x0008)
    UStaticMeshComponent* NumPlaneMeshUI; // 0x04C8(0x0008)
    UMaterialInstanceDynamic* MatDigitalDisplayUI; // 0x04D0(0x0008)
    TArray<uint8_t> NumTArray; // 0x04D8(0x0010)
    TArray<FColor> ColorTArray; // 0x04E8(0x0010)
    TArray<FVector2D> UVTArray; // 0x04F8(0x0010)
    TArray<FColor> VertexColors; // 0x0508(0x0010)
    float DisplayNumber; // 0x0518(0x0004)
    uint8_t Pad_03[0x4]; // 0x051C(0x0004)
};

} // namespace SDK
