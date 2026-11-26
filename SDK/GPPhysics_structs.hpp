#pragma once
// Package: /Script/GPPhysics
#include "BasicTypes.hpp"

namespace SDK {

struct FVector;

// Enum /Script/GPPhysics.EBuoyancyTriangleState (Form=2)
enum class EBuoyancyTriangleState : uint8_t {
    AllUnderWater = 0,
    PartiallyUnderWater = 1,
    AboveWater = 2,
    Stranded = 3,
    Disabled = 127,
};

// Enum /Script/GPPhysics.EDampingForceType (Form=2)
enum class EDampingForceType : uint8_t {
    SimpleDampingForce = 0,
    ComplexDampingForce = 1,
};

// ScriptStruct /Script/GPPhysics.BuoyancyForceSetting (Size=0x18, Align=0x4)
struct FBuoyancyForceSetting {
    FName SimulatingComponentName; // 0x0000(0x0008)
    FName BuoyancyMeshComponentName; // 0x0008(0x0008)
    float FluidDensity; // 0x0010(0x0004)
    float BuoyancyScale; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPPhysics.BuoyancySubmergedState (Size=0x28, Align=0x4)
struct FBuoyancySubmergedState {
    bool bIsTouchingWater; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector LeftWaterPoint; // 0x0004(0x000C)
    FVector RightWaterPoint; // 0x0010(0x000C)
    FVector FrontWaterPoint; // 0x001C(0x000C)
};

// ScriptStruct /Script/GPPhysics.CalculatedForce (Size=0x18, Align=0x4)
struct FCalculatedForce {
    FVector Force; // 0x0000(0x000C)
    FVector Torque; // 0x000C(0x000C)
};

// ScriptStruct /Script/GPPhysics.BuoyancyTriangleSimulatingResult (Size=0x68, Align=0x4)
struct FBuoyancyTriangleSimulatingResult {
    EBuoyancyTriangleState TriangleState; // 0x0000(0x0001)
    EBuoyancyTriangleState PreviousTriangleState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float WaterHeight; // 0x0004(0x0004)
    FVector TriangleNormal; // 0x0008(0x000C)
    FVector Velocity; // 0x0014(0x000C)
    FCalculatedForce BuoyancyForce; // 0x0020(0x0018)
    FCalculatedForce ViscousResistanceForce; // 0x0038(0x0018)
    FCalculatedForce DragForce; // 0x0050(0x0018)
};

// ScriptStruct /Script/GPPhysics.DragForceVelocitySetting (Size=0xC, Align=0x4)
struct FDragForceVelocitySetting {
    float VelocityLinearCoefficient; // 0x0000(0x0004)
    float VelocityExponentialCoefficient; // 0x0004(0x0004)
    float MaxDragVelocitySize; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPPhysics.ComplexDampingForceSetting (Size=0x20, Align=0x4)
struct FComplexDampingForceSetting {
    float ViscosityResistanceCoefficient; // 0x0000(0x0004)
    float ViscosityResistanceForceScale; // 0x0004(0x0004)
    FDragForceVelocitySetting DragVelocitySetting; // 0x0008(0x000C)
    float SlamForceCoefficient; // 0x0014(0x0004)
    float SuctionForceCoefficient; // 0x0018(0x0004)
    float DragForceScale; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPPhysics.DeepWaterSimulatedSetting (Size=0xC, Align=0x4)
struct FDeepWaterSimulatedSetting {
    float BodyLengthMultiplier; // 0x0000(0x0004)
    float UpwardForceGravityScale; // 0x0004(0x0004)
    float MaxRisingSpeed; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPPhysics.SimpleDampingForceSetting (Size=0x20, Align=0x4)
struct FSimpleDampingForceSetting {
    FDragForceVelocitySetting VerticalVelocitySetting; // 0x0000(0x000C)
    float VerticalDragForceScale; // 0x000C(0x0004)
    FDragForceVelocitySetting HorizontalVelocitySetting; // 0x0010(0x000C)
    float HorizontalDragForceScale; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPPhysics.SlammingWaterParameter (Size=0x38, Align=0x8)
struct FSlammingWaterParameter {
    FVector SlammingWaterPoint; // 0x0000(0x000C)
    FVector SlammingWaterDirection; // 0x000C(0x000C)
    TArray<FVector> SlammingWaterPoints; // 0x0018(0x0010)
    FVector SlammingWaterVelocity; // 0x0028(0x000C)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/GPPhysics.TriangleSimulatedForce (Size=0x50, Align=0x4)
struct FTriangleSimulatedForce {
    FVector Center; // 0x0000(0x000C)
    FVector Normal; // 0x000C(0x000C)
    float DistanceToWater; // 0x0018(0x0004)
    FVector Buoyancy; // 0x001C(0x000C)
    FVector ViscousResistance; // 0x0028(0x000C)
    FVector DragForce; // 0x0034(0x000C)
    bool bIsSlammingWater; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    FVector Velocity; // 0x0044(0x000C)
};

// ScriptStruct /Script/GPPhysics.WaterAdvancedSimulatedSetting (Size=0x14, Align=0x4)
struct FWaterAdvancedSimulatedSetting {
    float ClampBuoyancyForceScale; // 0x0000(0x0004)
    float ClampBuoyancyForceScaleForRising; // 0x0004(0x0004)
    float DragForceLinearVelocityDampingRate; // 0x0008(0x0004)
    float DragForceRollVelocityDampingRate; // 0x000C(0x0004)
    bool bShouldIgnoreYawTorque; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/GPPhysics.WaterWaveOffsetResult (Size=0x10, Align=0x4)
struct FWaterWaveOffsetResult {
    float WaveOffset; // 0x0000(0x0004)
    FVector CenterInLocal; // 0x0004(0x000C)
};

} // namespace SDK
