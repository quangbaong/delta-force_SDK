#pragma once
// Package: /Script/PhysXVehicles
#include "BasicTypes.hpp"

namespace SDK {

class UPhysicalMaterial;
class UVehicleWheel;
struct FAnimInstanceProxy;
struct FAnimNode_SkeletalControlBase;
struct FRuntimeFloatCurve;
struct FVector;

// Enum /Script/PhysXVehicles.EVehicleDifferential4W (Form=1)
enum class EVehicleDifferential4W : uint8_t {
    LimitedSlip_4W = 0,
    LimitedSlip_FrontDrive = 1,
    LimitedSlip_RearDrive = 2,
    Open_4W = 3,
    Open_FrontDrive = 4,
    Open_RearDrive = 5,
};

// Enum /Script/PhysXVehicles.EVehicleSuspensionQuery (Form=0)
enum class EVehicleSuspensionQuery : uint8_t {
    Raycast = 0,
    BlockingSweep = 1,
};

// Enum /Script/PhysXVehicles.EWheelSweepType (Form=0)
enum class EWheelSweepType : uint8_t {
    SimpleAndComplex = 0,
    Simple = 1,
    Complex = 2,
};

// ScriptStruct /Script/PhysXVehicles.AnimNode_WheelHandler (Size=0x120, Align=0x8)
struct FAnimNode_WheelHandler : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x18]; // 0x0108(0x0018)
};

// ScriptStruct /Script/PhysXVehicles.ReplicatedVehicleState (Size=0x1C, Align=0x4)
struct FReplicatedVehicleState {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float BrakeInput; // 0x0008(0x0004)
    float HandbrakeInput; // 0x000C(0x0004)
    int32_t CurrentGear; // 0x0010(0x0004)
    float MaxLeftWheelSpeed; // 0x0014(0x0004)
    float MaxRightWheelSpeed; // 0x0018(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.TireConfigMaterialFriction (Size=0x10, Align=0x8)
struct FTireConfigMaterialFriction {
    UPhysicalMaterial* PhysicalMaterial; // 0x0000(0x0008)
    float FrictionScale; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.VehicleAnimInstanceProxy (Size=0x7B0, Align=0x10)
struct FVehicleAnimInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x10]; // 0x07A0(0x0010)
};

// ScriptStruct /Script/PhysXVehicles.VehicleDifferential4WData (Size=0x1C, Align=0x4)
struct FVehicleDifferential4WData {
    TEnumAsByte<EVehicleDifferential4W> DifferentialType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FrontRearSplit; // 0x0004(0x0004)
    float FrontLeftRightSplit; // 0x0008(0x0004)
    float RearLeftRightSplit; // 0x000C(0x0004)
    float CentreBias; // 0x0010(0x0004)
    float FrontBias; // 0x0014(0x0004)
    float RearBias; // 0x0018(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.VehicleEngineData (Size=0xB8, Align=0x8)
struct FVehicleEngineData {
    FRuntimeFloatCurve TorqueCurve; // 0x0000(0x00A0)
    float MaxRPM; // 0x00A0(0x0004)
    float MOI; // 0x00A4(0x0004)
    float DampingRateFullThrottle; // 0x00A8(0x0004)
    float DampingRateZeroThrottleClutchEngaged; // 0x00AC(0x0004)
    float DampingRateZeroThrottleClutchDisengaged; // 0x00B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00B4(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.VehicleGearData (Size=0xC, Align=0x4)
struct FVehicleGearData {
    float Ratio; // 0x0000(0x0004)
    float DownRatio; // 0x0004(0x0004)
    float UpRatio; // 0x0008(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.VehicleInputRate (Size=0x8, Align=0x4)
struct FVehicleInputRate {
    float RiseRate; // 0x0000(0x0004)
    float FallRate; // 0x0004(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.VehicleTransmissionData (Size=0x38, Align=0x8)
struct FVehicleTransmissionData {
    bool bUseGearAutoBox; // 0x0000(0x0001)
    bool bIsSwitchByVelocity; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float MaxVelocity; // 0x0004(0x0004)
    float GearSwitchTime; // 0x0008(0x0004)
    float GearAutoBoxLatency; // 0x000C(0x0004)
    float FinalRatio; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<FVehicleGearData> ForwardGears; // 0x0018(0x0010)
    float ReverseGearRatio; // 0x0028(0x0004)
    float NeutralGearUpRatio; // 0x002C(0x0004)
    float ClutchStrength; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/PhysXVehicles.WheelSetup (Size=0x20, Align=0x8)
struct FWheelSetup {
    TSubclassOf<UVehicleWheel> WheelClass; // 0x0000(0x0008)
    FName BoneName; // 0x0008(0x0008)
    FVector AdditionalOffset; // 0x0010(0x000C)
    bool bDisableSteering; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

} // namespace SDK
