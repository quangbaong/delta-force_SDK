#pragma once
// Package: /Script/AsyncTraceSystem
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UGPAsyncTraceSystem;
struct FHitResult;
struct FRotator;
struct FTickFunction;
struct FVector;
enum class ECollisionChannel : uint8_t;
enum class EPhysicalSurface : uint8_t;

// ScriptStruct /Script/AsyncTraceSystem.GPAyncPredictProjectilePathParams (Size=0x88, Align=0x8)
struct FGPAyncPredictProjectilePathParams {
    FVector StartLocation; // 0x0000(0x000C)
    FRotator StartRotation; // 0x000C(0x000C)
    FVector LaunchVelocity; // 0x0018(0x000C)
    bool bTraceWithCollision; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    float ProjectileRadius; // 0x0028(0x0004)
    float ProjectileHalfHeight; // 0x002C(0x0004)
    float MaxSimTime; // 0x0030(0x0004)
    float MaxSimDistance; // 0x0034(0x0004)
    bool bTraceWithChannel; // 0x0038(0x0001)
    TEnumAsByte<ECollisionChannel> TraceChannel; // 0x0039(0x0001)
    uint8_t Pad_01[0x6]; // 0x003A(0x0006)
    TArray<TEnumAsByte<ECollisionChannel>> ObjectTypes; // 0x0040(0x0010)
    TArray<AActor*> ActorsToIgnore; // 0x0050(0x0010)
    float SimFrequency; // 0x0060(0x0004)
    float OverrideGravityZ; // 0x0064(0x0004)
    float ZeroGravityDistance; // 0x0068(0x0004)
    bool bTraceComplex; // 0x006C(0x0001)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    int32_t TraceMaskFilter; // 0x0070(0x0004)
    float AirDragFactor; // 0x0074(0x0004)
    TArray<int32_t> TargetOverlapSurfaceType; // 0x0078(0x0010)
};

// ScriptStruct /Script/AsyncTraceSystem.GPAysncTraceDataBase (Size=0x10, Align=0x8)
struct FGPAysncTraceDataBase {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/AsyncTraceSystem.GPAysncPredictProjectileData (Size=0x160, Align=0x8)
struct FGPAysncPredictProjectileData : public FGPAysncTraceDataBase {
    uint8_t Pad_00[0x150]; // 0x0010(0x0150)
};

// ScriptStruct /Script/AsyncTraceSystem.GPAysncPredictProjectilePathPointData (Size=0x1C, Align=0x4)
struct FGPAysncPredictProjectilePathPointData {
    FVector Location; // 0x0000(0x000C)
    FVector Velocity; // 0x000C(0x000C)
    float Time; // 0x0018(0x0004)
};

// ScriptStruct /Script/AsyncTraceSystem.GPAysncPredictProjectilePathResult (Size=0xB8, Align=0x8)
struct FGPAysncPredictProjectilePathResult {
    TArray<FGPAysncPredictProjectilePathPointData> PathData; // 0x0000(0x0010)
    FGPAysncPredictProjectilePathPointData LastTraceDestination; // 0x0010(0x001C)
    FHitResult HitResult; // 0x002C(0x0088)
    bool bBlockingHit; // 0x00B4(0x0001)
    TEnumAsByte<EPhysicalSurface> HitSurfaceType; // 0x00B5(0x0001)
    uint8_t Pad_00[0x2]; // 0x00B6(0x0002)
};

// ScriptStruct /Script/AsyncTraceSystem.GPEndAyncTickFunction (Size=0x70, Align=0x8)
struct FGPEndAyncTickFunction : public FTickFunction {
    UGPAsyncTraceSystem* AsyncTraceSubSystem; // 0x0060(0x0008)
    bool bRunInPostPhysics; // 0x0068(0x0001)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)
};

// ScriptStruct /Script/AsyncTraceSystem.GPEndPhysicsDispatchTickFunction (Size=0x68, Align=0x8)
struct FGPEndPhysicsDispatchTickFunction : public FTickFunction {
    UGPAsyncTraceSystem* AsyncTraceSubSystem; // 0x0060(0x0008)
};

// ScriptStruct /Script/AsyncTraceSystem.GPStartAyncTickFunction (Size=0x68, Align=0x8)
struct FGPStartAyncTickFunction : public FTickFunction {
    UGPAsyncTraceSystem* AsyncTraceSubSystem; // 0x0060(0x0008)
};

// ScriptStruct /Script/AsyncTraceSystem.MapPreviewLineAsyncTraceData (Size=0xE0, Align=0x8)
struct FMapPreviewLineAsyncTraceData : public FGPAysncTraceDataBase {
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
    TArray<AActor*> IgnoreActors; // 0x0028(0x0010)
    uint8_t Pad_01[0xA8]; // 0x0038(0x00A8)
};

} // namespace SDK
