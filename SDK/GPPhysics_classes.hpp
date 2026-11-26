#pragma once
// Package: /Script/GPPhysics
#include "BasicTypes.hpp"
#include "GPPhysics_structs.hpp"

namespace SDK {

class AActor;
class AOpenWorldWaterTsunamiGenerator;
class AOpenWorldWaterWaveGenerator;
class AWaterDataAssetsStreamer;
class UActorComponent;
class UBoxComponent;
class UInterface;
class UObject;
class UOpenWorldWaterSubsystem;
class UPrimitiveComponent;
class USkeletalMeshComponent;
class UStaticMeshComponent;
class UWorld;
struct FBuoyancyForceSetting;
struct FBuoyancySubmergedState;
struct FBuoyancyTriangleSimulatingResult;
struct FComplexDampingForceSetting;
struct FDeepWaterSimulatedSetting;
struct FHitResult;
struct FRotator;
struct FSimpleDampingForceSetting;
struct FTransform;
struct FTriangleSimulatedForce;
struct FVector;
struct FWaterAdvancedSimulatedSetting;
struct FWaterWaveOffsetResult;
enum class ECollisionChannel : uint8_t;
enum class EDampingForceType : uint8_t;

// Class /Script/GPPhysics.GPAdvancedBoxComponent (Size=0x5E0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C52608)
class UGPAdvancedBoxComponent : public UBoxComponent {
public:
};

// Class /Script/GPPhysics.GPBuoyancyComponent (Size=0x390, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBAC9C)
class UGPBuoyancyComponent : public UActorComponent {
public:
    FBuoyancyForceSetting BuoyancySetting; // 0x00F8(0x0018)
    EDampingForceType DampingForceType; // 0x0110(0x0001)
    uint8_t Pad_00[0x3]; // 0x0111(0x0003)
    FSimpleDampingForceSetting SimpleDampingSetting; // 0x0114(0x0020)
    FComplexDampingForceSetting ComplexDampingSetting; // 0x0134(0x0020)
    FWaterAdvancedSimulatedSetting AdvancedSetting; // 0x0154(0x0014)
    FDeepWaterSimulatedSetting DeepWaterSetting; // 0x0168(0x000C)
    int32_t SlammingWaterPointThreshold; // 0x0174(0x0004)
    bool bDrawDebug; // 0x0178(0x0001)
    uint8_t Pad_01[0x7]; // 0x0179(0x0007)
    UPrimitiveComponent* SimulatingComponent; // 0x0180(0x0008)
    UStaticMeshComponent* BuoyancyMeshComponent; // 0x0188(0x0008)
    TArray<FBuoyancyTriangleSimulatingResult> TriangleSimulatingResults; // 0x0190(0x0010)
    TArray<int32_t> UnderWaterTriangleIndexArray; // 0x01A0(0x0010)
    uint8_t Pad_02[0x8]; // 0x01B0(0x0008)
    TArray<FTriangleSimulatedForce> TriangleSimulatedForces; // 0x01B8(0x0010)
    uint8_t Pad_03[0x8]; // 0x01C8(0x0008)
    TArray<FWaterWaveOffsetResult> WaveOffsetResults; // 0x01D0(0x0010)
    TArray<int32_t> TriangleWaveOffsetResultIndexArray; // 0x01E0(0x0010)
    FBuoyancySubmergedState SubmergedState; // 0x01F0(0x0028)
    uint8_t Pad_04[0x18]; // 0x0218(0x0018)
    TArray<FVector> LocalVertices; // 0x0230(0x0010)
    TArray<int32_t> TriangleIndices; // 0x0240(0x0010)
    TArray<FVector> WorldVertices; // 0x0250(0x0010)
    uint8_t Pad_05[0xD0]; // 0x0260(0x00D0)
    AWaterDataAssetsStreamer* WaterDataAssetsStreamer; // 0x0330(0x0008)
    AOpenWorldWaterWaveGenerator* WaterWaveGenerator; // 0x0338(0x0008)
    AOpenWorldWaterTsunamiGenerator* WaterTsunamiGenerator; // 0x0340(0x0008)
    UOpenWorldWaterSubsystem* WaterSubsystem; // 0x0348(0x0008)
    uint8_t Pad_06[0x30]; // 0x0350(0x0030)
    FMulticastInlineDelegate OnSlammingWater; // 0x0380(0x0010)

    void OnOwnerActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x12F284FC
};

// Class /Script/GPPhysics.GPPhysics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D3FC)
class UGPPhysics : public UObject {
public:

    bool BoxLineIntersect(const FTransform& LocalToWorldNoScale, const FVector& Center, const FVector& Extend, const FVector& Start, const FVector& End, FVector& OutHitLoc, FVector& OutHitNormal, float& OutHitTime); // Flags=0x00C22401, ParamsSize=0x80, Z_Construct=0x12F2853C
    bool BoxTraceMulti(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, FVector HalfSize, const FRotator Orientation, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x68, Z_Construct=0x12F2857C
    bool BoxTraceMultiForObjects(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, const FVector HalfSize, const FRotator Orientation, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x78, Z_Construct=0x12F285BC
    bool BoxTraceSingle(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, const FVector HalfSize, const FRotator Orientation, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xE0, Z_Construct=0x12F285FC
    bool BoxTraceSingleForObjects(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, const FVector HalfSize, const FRotator Orientation, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xF0, Z_Construct=0x12F2863C
    bool CapsuleLineIntersect(const FTransform& LocalToWorldNoScale, float Radius, float Length, const FVector& Start, const FVector& End, FVector& OutHitLoc, FVector& OutHitNormal, float& OutHitTime); // Flags=0x00C22401, ParamsSize=0x70, Z_Construct=0x12F2867C
    bool CapsuleTraceMulti(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, float Radius, float HalfHeight, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x58, Z_Construct=0x12F286BC
    bool CapsuleTraceMultiForObjects(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, float Radius, float HalfHeight, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x68, Z_Construct=0x12F286FC
    bool CapsuleTraceSingle(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, float Radius, float HalfHeight, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xD0, Z_Construct=0x12F2873C
    bool CapsuleTraceSingleForObjects(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, float Radius, float HalfHeight, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xE0, Z_Construct=0x12F2877C
    bool CheckDropIgnoreListPositionWrapper(UWorld* World, const FVector& InPos, float Radius, FVector& OutPos, FRotator& OutRotate, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x48, Z_Construct=0x12F287BC
    bool CheckDropPoint(UWorld* World, FVector StartLoc, TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x12F287FC
    bool CheckDropPositionOnGroundWrapper(UWorld* World, const FVector& InPos, float BoxExtent, float& ZOffset, FVector& OutPos, FRotator& OutRotate, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x12F2883C
    bool CheckHitPointOnGround(const FHitResult& HitResult); // Flags=0x00422401, ParamsSize=0x8C, Z_Construct=0x12F2887C
    bool CheckSingleDropPositionWrapper(AActor* actor, const FVector& InPos, float Radius, FVector& OutPos, FRotator& OutRotate); // Flags=0x00C22401, ParamsSize=0x38, Z_Construct=0x12F288BC
    bool GetMultiLineTraceSingleByChannel(UWorld* World, FHitResult& AddHitResult, FHitResult& HitResult, TArray<FHitResult>& OutHits, const TArray<AActor*>& IgnoreActors, const TArray<TSubclassOf<AActor>>& PenetrationTypes, FVector& WorldEnd, const FVector& Start, const FVector& End, float& OuterTime); // Flags=0x00C42401, ParamsSize=0x178, Z_Construct=0x12F288FC
    bool GetSimpleCheckPassedCharMeshs(TArray<USkeletalMeshComponent*>& SimpleCheckPassedCharMeshs, UWorld* World, const TArray<AActor*> IgnoreActors, const FVector& Start, const FVector& WorldEnd, bool IgnoreHidden); // Flags=0x00C42401, ParamsSize=0x48, Z_Construct=0x12F2893C
    bool LineTraceMulti(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x12F2897C
    bool LineTraceMultiForObjects(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x12F289BC
    bool LineTraceSingle(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xC8, Z_Construct=0x12F289FC
    bool LineTraceSingleForObjects(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xD8, Z_Construct=0x12F28A3C
    bool MeshTraceSingle(USkeletalMeshComponent* SkelComp, const FVector& Start, const FVector& End, FHitResult& OutHitResult); // Flags=0x00C22401, ParamsSize=0xB0, Z_Construct=0x12F28A7C
    bool SphereLineIntersect(const FVector& Origin, float Radius, const FVector& Start, const FVector& End, FVector& OutHitLoc, FVector& OutHitNormal, float& OutHitTime); // Flags=0x00C22401, ParamsSize=0x48, Z_Construct=0x12F28ABC
    bool SphereLineIntersectExtend(const FVector& Origin, float Radius, const FVector& Start, const FVector& Dir, float Length, FVector& OutHitLoc, FVector& OutHitNormal, float& OutHitTime); // Flags=0x00C22401, ParamsSize=0x4C, Z_Construct=0x12F28AFC
    bool SphereTraceMulti(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, float Radius, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x12F28B3C
    bool SphereTraceMultiForObjects(UWorld* World, TArray<FHitResult>& OutHits, const FVector Start, const FVector End, float Radius, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0x68, Z_Construct=0x12F28B7C
    bool SphereTraceSingle(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, float Radius, TEnumAsByte<ECollisionChannel> TraceChannel, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xC8, Z_Construct=0x12F28BBC
    bool SphereTraceSingleForObjects(UWorld* World, FHitResult& OutHit, const FVector Start, const FVector End, float Radius, const TArray<TEnumAsByte<ECollisionChannel>>& ObjectTypes, bool bTraceComplex, const TArray<AActor*>& ActorsToIgnore); // Flags=0x00C22401, ParamsSize=0xE0, Z_Construct=0x12F28BFC
    bool ViewTraceSingle(UWorld* World, const TArray<AActor*>& IgnoreActors, const FVector& Start, const FVector& End, bool IgnoreHidden, FHitResult& OutHitResult); // Flags=0x00C22401, ParamsSize=0xC0, Z_Construct=0x12F28C3C
    int32_t WeaponTraceMulti(UWorld* World, const TArray<AActor*>& IgnoreActors, const TArray<TSubclassOf<AActor>>& PenetrationTypes, const FVector& Start, const FVector& End, bool IgnoreHidden, TArray<FHitResult>& OutHitsResult); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x12F28C7C
    int32_t WeaponTraceMultiExtend(UWorld* World, const TArray<AActor*>& IgnoreActors, const TArray<TSubclassOf<AActor>>& PenetrationTypes, const FVector& Start, const FVector& End, bool IgnoreHidden, TArray<FHitResult>& OutHitsResult); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x12F28CBC
    bool WeaponTraceSingle(UWorld* World, const TArray<AActor*>& IgnoreActors, const FVector& Start, const FVector& End, bool IgnoreHidden, FHitResult& OutHitResult); // Flags=0x00C22401, ParamsSize=0xC0, Z_Construct=0x12F28CFC
};

// Class /Script/GPPhysics.GPPhysicsContactModifiable (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12934D5C)
class UGPPhysicsContactModifiable : public UInterface {
public:
};

// Class /Script/GPPhysics.GPPhysicsSimulatableComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BE428)
class UGPPhysicsSimulatableComponent : public UActorComponent {
public:
};

} // namespace SDK
