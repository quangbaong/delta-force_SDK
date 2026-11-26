#pragma once
// Package: /Script/Foliage
#include "BasicTypes.hpp"
#include "Foliage_structs.hpp"

namespace SDK {

class AActor;
class AStaticMeshActor;
class AVolume;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UCapsuleComponent;
class UHierarchicalInstancedStaticMeshComponent;
class UMaterialInterface;
class UObject;
class UPrimitiveComponent;
class URuntimeVirtualTexture;
class UStaticMesh;
class UStaticMeshComponent;
struct FBodyInstance;
struct FBox;
struct FBoxSphereBounds;
struct FFloatInterval;
struct FFoliageImportType;
struct FFoliageTypeObject;
struct FFoliageVertexColorChannelMask;
struct FGuid;
struct FHitResult;
struct FInt32Interval;
struct FLightingChannels;
struct FProceduralFoliageInstance;
struct FRuntimeFloatCurve;
struct FVector;
enum class EComponentMobility : uint8_t;
enum class EFoliageScaling : uint8_t;
enum class EFoliageTypeMode : uint8_t;
enum class EHasCustomNavigableGeometry : uint8_t;
enum class ELightmapType : uint8_t;
enum class ERuntimeVirtualTextureMainPassType : uint8_t;
enum class EShadowCacheInvalidationBehavior : uint8_t;
enum class FoliageVertexColorMask : uint8_t;

// Class /Script/Foliage.FoliageEd_ImportTypeRedirector (Size=0x38, Align=0x8, Flags=0x001000A1, StaticClass=0x12B9DA08)
class UFoliageEd_ImportTypeRedirector : public UObject {
public:
    TArray<FFoliageImportType> Types; // 0x0028(0x0010)
};

// Class /Script/Foliage.FoliageEd_LogicTypeRedirector (Size=0x48, Align=0x8, Flags=0x001010A0, StaticClass=0x1281438C)
class UFoliageEd_LogicTypeRedirector : public UObject {
public:
    FString LogicType; // 0x0028(0x0010)
    TArray<UFoliageType*> FoliageTypes; // 0x0038(0x0010)

    void AddFoliageType(UFoliageType* InFoliageType); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x1321E9BC
};

// Class /Script/Foliage.FoliageInstancedStaticMeshComponent (Size=0xD50, Align=0x10, Flags=0x00B010A4, StaticClass=0x113BD8A4)
class UFoliageInstancedStaticMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0D30(0x0008)
    FMulticastInlineDelegate OnInstanceTakeRadialDamage; // 0x0D38(0x0010)
    uint8_t Pad_01[0x8]; // 0x0D48(0x0008)
};

// Class /Script/Foliage.FoliageStatistics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B0C84)
class UFoliageStatistics : public UBlueprintFunctionLibrary {
public:

    int32_t FoliageOverlappingBoxCount(UObject* WorldContextObject, UStaticMesh* StaticMesh, FBox Box); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x1321EA7C
    int32_t FoliageOverlappingSphereCount(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector CenterPosition, float Radius); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1321EABC
};

// Class /Script/Foliage.FoliageType (Size=0x398, Align=0x8, Flags=0x000810A0, StaticClass=0x1A9BA3FC)
class UFoliageType : public UObject {
public:
    EFoliageTypeMode FoliageTypeMode; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FGuid UpdateGuid; // 0x002C(0x0010)
    float Density; // 0x003C(0x0004)
    float DensityAdjustmentFactor; // 0x0040(0x0004)
    float Radius; // 0x0044(0x0004)
    bool bSingleInstanceModeOverrideRadius; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    float SingleInstanceModeRadius; // 0x004C(0x0004)
    EFoliageScaling Scaling; // 0x0050(0x0001)
    uint8_t Pad_02[0x3]; // 0x0051(0x0003)
    FFloatInterval ScaleX; // 0x0054(0x0008)
    FFloatInterval ScaleY; // 0x005C(0x0008)
    FFloatInterval ScaleZ; // 0x0064(0x0008)
    FFoliageVertexColorChannelMask VertexColorMaskByChannel[4]; // 0x006C(0x0030)
    TEnumAsByte<FoliageVertexColorMask> VertexColorMask; // 0x009C(0x0001)
    uint8_t Pad_03[0x3]; // 0x009D(0x0003)
    float VertexColorMaskThreshold; // 0x00A0(0x0004)
    uint8_t VertexColorMaskInvert : 1; // 0x00A4 (bit 0, mask 0x01)
    uint8_t Pad_04[0x3]; // 0x00A5(0x0003)
    FFloatInterval ZOffset; // 0x00A8(0x0008)
    uint8_t AlignToNormal : 1; // 0x00B0 (bit 0, mask 0x01)
    uint8_t Pad_05[0x3]; // 0x00B1(0x0003)
    float AlignMaxAngle; // 0x00B4(0x0004)
    uint8_t RandomYaw : 1; // 0x00B8 (bit 0, mask 0x01)
    uint8_t Pad_06[0x3]; // 0x00B9(0x0003)
    float RandomPitchAngle; // 0x00BC(0x0004)
    FFloatInterval GroundSlopeAngle; // 0x00C0(0x0008)
    FFloatInterval Height; // 0x00C8(0x0008)
    TArray<FName> LandscapeLayers; // 0x00D0(0x0010)
    float MinimumLayerWeight; // 0x00E0(0x0004)
    uint8_t Pad_07[0x4]; // 0x00E4(0x0004)
    TArray<FName> ExclusionLandscapeLayers; // 0x00E8(0x0010)
    float MinimumExclusionLayerWeight; // 0x00F8(0x0004)
    FName LandscapeLayer; // 0x00FC(0x0008)
    uint8_t CollisionWithWorld : 1; // 0x0104 (bit 0, mask 0x01)
    uint8_t Pad_08[0x3]; // 0x0105(0x0003)
    FVector CollisionScale; // 0x0108(0x000C)
    FBoxSphereBounds MeshBounds; // 0x0114(0x001C)
    FVector LowBoundOriginRadius; // 0x0130(0x000C)
    TEnumAsByte<EComponentMobility> Mobility; // 0x013C(0x0001)
    uint8_t Pad_09[0x3]; // 0x013D(0x0003)
    FInt32Interval CullDistance; // 0x0140(0x0008)
    FInt32Interval CullDistance_HD; // 0x0148(0x0008)
    int32_t WorldPositionOffsetDisableDistance; // 0x0150(0x0004)
    uint8_t bEnableStaticLighting : 1; // 0x0154 (bit 0, mask 0x01)
    uint8_t CastShadow : 1; // 0x0154 (bit 1, mask 0x02)
    uint8_t CastShadow_HD : 1; // 0x0154 (bit 2, mask 0x04)
    uint8_t bAffectDynamicIndirectLighting : 1; // 0x0154 (bit 3, mask 0x08)
    uint8_t bAffectDistanceFieldLighting : 1; // 0x0154 (bit 4, mask 0x10)
    uint8_t bCastDynamicShadow : 1; // 0x0154 (bit 5, mask 0x20)
    uint8_t bCastStaticShadow : 1; // 0x0154 (bit 6, mask 0x40)
    uint8_t bCastShadowAsTwoSided : 1; // 0x0154 (bit 7, mask 0x80)
    uint8_t bCastDynamicShadow_HD : 1; // 0x0155 (bit 0, mask 0x01)
    uint8_t bCastStaticShadow_HD : 1; // 0x0155 (bit 1, mask 0x02)
    uint8_t bCastShadowAsTwoSided_HD : 1; // 0x0155 (bit 2, mask 0x04)
    uint8_t bReceivesDecals : 1; // 0x0155 (bit 3, mask 0x08)
    uint8_t bOverrideLightMapRes : 1; // 0x0155 (bit 4, mask 0x10)
    EShadowCacheInvalidationBehavior ShadowCacheInvalidationBehavior; // 0x0156(0x0001)
    uint8_t Pad_0A[0x1]; // 0x0157(0x0001)
    int32_t OverriddenLightMapRes; // 0x0158(0x0004)
    ELightmapType LightmapType; // 0x015C(0x0001)
    uint8_t bUseAsOccluder : 1; // 0x015D (bit 0, mask 0x01)
    uint8_t bVisibleInRayTracing : 1; // 0x015D (bit 1, mask 0x02)
    uint8_t bUseGPUDriven : 1; // 0x015D (bit 2, mask 0x04)
    uint8_t bVisibleInRayTracingTag : 1; // 0x015D (bit 3, mask 0x08)
    uint8_t Pad_0B[0x2]; // 0x015E(0x0002)
    float RayTracingCullingDistance; // 0x0160(0x0004)
    uint8_t bVisibleInLumenSceneTag : 1; // 0x0164 (bit 0, mask 0x01)
    uint8_t Pad_0C[0x3]; // 0x0165(0x0003)
    float LumenSceneCullingDistance; // 0x0168(0x0004)
    uint8_t Pad_0D[0x4]; // 0x016C(0x0004)
    FBodyInstance BodyInstance; // 0x0170(0x0120)
    TEnumAsByte<EHasCustomNavigableGeometry> CustomNavigableGeometry; // 0x0290(0x0001)
    FLightingChannels LightingChannels; // 0x0291(0x0001)
    uint8_t bRenderCustomDepth : 1; // 0x0292 (bit 0, mask 0x01)
    uint8_t Pad_0E[0x1]; // 0x0293(0x0001)
    int32_t CustomDepthStencilValue; // 0x0294(0x0004)
    int32_t TranslucencySortPriority; // 0x0298(0x0004)
    float CollisionRadius; // 0x029C(0x0004)
    float ShadeRadius; // 0x02A0(0x0004)
    int32_t NumSteps; // 0x02A4(0x0004)
    float InitialSeedDensity; // 0x02A8(0x0004)
    float AverageSpreadDistance; // 0x02AC(0x0004)
    float SpreadVariance; // 0x02B0(0x0004)
    int32_t SeedsPerStep; // 0x02B4(0x0004)
    int32_t DistributionSeed; // 0x02B8(0x0004)
    float MaxInitialSeedOffset; // 0x02BC(0x0004)
    bool bCanGrowInShade; // 0x02C0(0x0001)
    bool bSpawnsInShade; // 0x02C1(0x0001)
    uint8_t Pad_0F[0x2]; // 0x02C2(0x0002)
    float MaxInitialAge; // 0x02C4(0x0004)
    float MaxAge; // 0x02C8(0x0004)
    float OverlapPriority; // 0x02CC(0x0004)
    FFloatInterval ProceduralScale; // 0x02D0(0x0008)
    FRuntimeFloatCurve ScaleCurve; // 0x02D8(0x00A0)
    int32_t ChangeCount; // 0x0378(0x0004)
    uint8_t ReapplyDensity : 1; // 0x037C (bit 0, mask 0x01)
    uint8_t ReapplyRadius : 1; // 0x037C (bit 1, mask 0x02)
    uint8_t ReapplyAlignToNormal : 1; // 0x037C (bit 2, mask 0x04)
    uint8_t ReapplyRandomYaw : 1; // 0x037C (bit 3, mask 0x08)
    uint8_t ReapplyScaling : 1; // 0x037C (bit 4, mask 0x10)
    uint8_t ReapplyScaleX : 1; // 0x037C (bit 5, mask 0x20)
    uint8_t ReapplyScaleY : 1; // 0x037C (bit 6, mask 0x40)
    uint8_t ReapplyScaleZ : 1; // 0x037C (bit 7, mask 0x80)
    uint8_t ReapplyRandomPitchAngle : 1; // 0x037D (bit 0, mask 0x01)
    uint8_t ReapplyGroundSlope : 1; // 0x037D (bit 1, mask 0x02)
    uint8_t ReapplyHeight : 1; // 0x037D (bit 2, mask 0x04)
    uint8_t ReapplyLandscapeLayers : 1; // 0x037D (bit 3, mask 0x08)
    uint8_t ReapplyZOffset : 1; // 0x037D (bit 4, mask 0x10)
    uint8_t ReapplyCollisionWithWorld : 1; // 0x037D (bit 5, mask 0x20)
    uint8_t ReapplyVertexColorMask : 1; // 0x037D (bit 6, mask 0x40)
    uint8_t bEnableDensityScaling : 1; // 0x037D (bit 7, mask 0x80)
    uint8_t Pad_10[0x2]; // 0x037E(0x0002)
    TArray<URuntimeVirtualTexture*> RuntimeVirtualTextures; // 0x0380(0x0010)
    int32_t VirtualTextureCullMips; // 0x0390(0x0004)
    ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType; // 0x0394(0x0001)
    uint8_t Pad_11[0x3]; // 0x0395(0x0003)

    int32_t GetCullDistanceHDMax(); // Flags=0x04020403, ParamsSize=0x4, Z_Construct=0x1321EC3C
    int32_t GetCullDistanceHDMin(); // Flags=0x04020403, ParamsSize=0x4, Z_Construct=0x1321EC7C
    int32_t GetCullDistanceMax(); // Flags=0x04020403, ParamsSize=0x4, Z_Construct=0x1321ECBC
    int32_t GetCullDistanceMin(); // Flags=0x04020403, ParamsSize=0x4, Z_Construct=0x1321ECFC
    void SetCullDistance(int32_t InMin, int32_t InMax); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321ED3C
    void SetCullDistanceHD(int32_t InMin, int32_t InMax); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1321ED7C
};

// Class /Script/Foliage.FoliageType_Actor (Size=0x3B0, Align=0x8, Flags=0x000810A0, StaticClass=0x12C12D6C)
class UFoliageType_Actor : public UFoliageType {
public:
    TSubclassOf<AActor> ActorClass; // 0x0398(0x0008)
    TSubclassOf<AActor> ActorClassHD; // 0x03A0(0x0008)
    bool bShouldAttachToBaseComponent; // 0x03A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03A9(0x0007)
};

// Class /Script/Foliage.FoliageType_InstancedStaticMesh (Size=0x3D0, Align=0x8, Flags=0x000810A0, StaticClass=0x128CA37C)
class UFoliageType_InstancedStaticMesh : public UFoliageType {
public:
    UStaticMesh* Mesh; // 0x0398(0x0008)
    UStaticMesh* HDMesh; // 0x03A0(0x0008)
    TArray<UMaterialInterface*> OverrideMaterials; // 0x03A8(0x0010)
    TArray<UMaterialInterface*> OverrideMaterials_HD; // 0x03B8(0x0010)
    TSubclassOf<UFoliageInstancedStaticMeshComponent> ComponentClass; // 0x03C8(0x0008)
};

// Class /Script/Foliage.InstancedFoliageActor (Size=0x3C0, Align=0x8, Flags=0x008802A4, StaticClass=0x12C7A040)
class AInstancedFoliageActor : public AActor {
public:
    uint8_t Pad_00[0x50]; // 0x0370(0x0050)
};

// Class /Script/Foliage.InteractiveFoliageActor (Size=0x3E0, Align=0x8, Flags=0x008800A4, StaticClass=0x1291339C)
class AInteractiveFoliageActor : public AStaticMeshActor {
public:
    UCapsuleComponent* CapsuleComponent; // 0x0380(0x0008)
    FVector TouchingActorEntryPosition; // 0x0388(0x000C)
    FVector FoliageVelocity; // 0x0394(0x000C)
    FVector FoliageForce; // 0x03A0(0x000C)
    FVector FoliagePosition; // 0x03AC(0x000C)
    float FoliageDamageImpulseScale; // 0x03B8(0x0004)
    float FoliageTouchImpulseScale; // 0x03BC(0x0004)
    float FoliageStiffness; // 0x03C0(0x0004)
    float FoliageStiffnessQuadratic; // 0x03C4(0x0004)
    float FoliageDamping; // 0x03C8(0x0004)
    float MaxDamageImpulse; // 0x03CC(0x0004)
    float MaxTouchImpulse; // 0x03D0(0x0004)
    float MaxForce; // 0x03D4(0x0004)
    float Mass; // 0x03D8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03DC(0x0004)

    void CapsuleTouched(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& OverlapInfo); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x1321EEFC
};

// Class /Script/Foliage.InteractiveFoliageComponent (Size=0x8A0, Align=0x10, Flags=0x00A010A4, StaticClass=0x12219944)
class UInteractiveFoliageComponent : public UStaticMeshComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0890(0x0010)
};

// Class /Script/Foliage.ProceduralFoliageBlockingVolume (Size=0x3B0, Align=0x8, Flags=0x008800A4, StaticClass=0x12C7A0F4)
class AProceduralFoliageBlockingVolume : public AVolume {
public:
    AProceduralFoliageVolume* ProceduralFoliageVolume; // 0x03A8(0x0008)
};

// Class /Script/Foliage.ProceduralFoliageComponent (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x127F04D4)
class UProceduralFoliageComponent : public UActorComponent {
public:
    UProceduralFoliageSpawner* FoliageSpawner; // 0x00F8(0x0008)
    float TileOverlap; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    AVolume* SpawningVolume; // 0x0108(0x0008)
    FGuid ProceduralGuid; // 0x0110(0x0010)
};

// Class /Script/Foliage.ProceduralFoliageSpawner (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12814458)
class UProceduralFoliageSpawner : public UObject {
public:
    int32_t RandomSeed; // 0x0028(0x0004)
    float TileSize; // 0x002C(0x0004)
    int32_t NumUniqueTiles; // 0x0030(0x0004)
    float MinimumQuadTreeSize; // 0x0034(0x0004)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    TArray<FFoliageTypeObject> FoliageTypes; // 0x0040(0x0010)
    bool bNeedsSimulation; // 0x0050(0x0001)
    uint8_t Pad_01[0x1F]; // 0x0051(0x001F)

    void Simulate(int32_t NumSteps); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1321F0FC
};

// Class /Script/Foliage.ProceduralFoliageTile (Size=0x158, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6771C)
class UProceduralFoliageTile : public UObject {
public:
    UProceduralFoliageSpawner* FoliageSpawner; // 0x0028(0x0008)
    uint8_t Pad_00[0xA0]; // 0x0030(0x00A0)
    TArray<FProceduralFoliageInstance> InstancesArray; // 0x00D0(0x0010)
    uint8_t Pad_01[0x78]; // 0x00E0(0x0078)
};

// Class /Script/Foliage.ProceduralFoliageVolume (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B894)
class AProceduralFoliageVolume : public AVolume {
public:
    UProceduralFoliageComponent* ProceduralComponent; // 0x03A8(0x0008)
};

} // namespace SDK
