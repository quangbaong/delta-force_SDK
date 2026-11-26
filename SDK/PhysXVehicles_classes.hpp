#pragma once
// Package: /Script/PhysXVehicles
#include "BasicTypes.hpp"
#include "PhysXVehicles_structs.hpp"

namespace SDK {

class AController;
class APawn;
class UAnimInstance;
class UDataAsset;
class UDeveloperSettings;
class UObject;
class UPawnMovementComponent;
class USkeletalMeshComponent;
class UStaticMesh;
class UTireType;
struct FNavAvoidanceMask;
struct FReplicatedVehicleState;
struct FRigidBodyState;
struct FRuntimeFloatCurve;
struct FTireConfigMaterialFriction;
struct FVector;
struct FVehicleDifferential4WData;
struct FVehicleEngineData;
struct FVehicleInputRate;
struct FVehicleTransmissionData;
struct FWheelSetup;
enum class EVehicleSuspensionQuery : uint8_t;
enum class EWheelSweepType : uint8_t;

// Class /Script/PhysXVehicles.WheeledVehicleMovementComponent (Size=0x2D8, Align=0x8, Flags=0x00B000A5, StaticClass=0x10937098)
// Interfaces: RVOAvoidanceInterface(+0x180)
class UWheeledVehicleMovementComponent : public UPawnMovementComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0180(0x0008)
    uint8_t bDeprecatedSpringOffsetMode : 1; // 0x0188 (bit 0, mask 0x01)
    uint8_t bReverseAsBrake : 1; // 0x0188 (bit 1, mask 0x02)
    uint8_t bUseRVOAvoidance : 1; // 0x0188 (bit 2, mask 0x04)
    uint8_t bRawHandbrakeInput : 1; // 0x0188 (bit 3, mask 0x08)
    uint8_t bRawGearUpInput : 1; // 0x0188 (bit 4, mask 0x10)
    uint8_t bRawGearDownInput : 1; // 0x0188 (bit 5, mask 0x20)
    uint8_t bWasAvoidanceUpdated : 1; // 0x0188 (bit 6, mask 0x40)
    uint8_t Pad_01[0x3]; // 0x0189(0x0003)
    float Mass; // 0x018C(0x0004)
    TArray<FWheelSetup> WheelSetups; // 0x0190(0x0010)
    float DragCoefficient; // 0x01A0(0x0004)
    float ChassisWidth; // 0x01A4(0x0004)
    float ChassisHeight; // 0x01A8(0x0004)
    float DragArea; // 0x01AC(0x0004)
    float EstimatedMaxEngineSpeed; // 0x01B0(0x0004)
    float MaxEngineRPM; // 0x01B4(0x0004)
    float DebugDragMagnitude; // 0x01B8(0x0004)
    FVector InertiaTensorScale; // 0x01BC(0x000C)
    float MinNormalizedTireLoad; // 0x01C8(0x0004)
    float MinNormalizedTireLoadFiltered; // 0x01CC(0x0004)
    float MaxNormalizedTireLoad; // 0x01D0(0x0004)
    float MaxNormalizedTireLoadFiltered; // 0x01D4(0x0004)
    float ThresholdLongitudinalSpeed; // 0x01D8(0x0004)
    int32_t LowForwardSpeedSubStepCount; // 0x01DC(0x0004)
    int32_t HighForwardSpeedSubStepCount; // 0x01E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x01E4(0x0004)
    TArray<UVehicleWheel*> Wheels; // 0x01E8(0x0010)
    uint8_t Pad_03[0x18]; // 0x01F8(0x0018)
    float RVOAvoidanceRadius; // 0x0210(0x0004)
    float RVOAvoidanceHeight; // 0x0214(0x0004)
    float AvoidanceConsiderationRadius; // 0x0218(0x0004)
    float RVOSteeringStep; // 0x021C(0x0004)
    float RVOThrottleStep; // 0x0220(0x0004)
    int32_t AvoidanceUID; // 0x0224(0x0004)
    FNavAvoidanceMask AvoidanceGroup; // 0x0228(0x0004)
    FNavAvoidanceMask GroupsToAvoid; // 0x022C(0x0004)
    FNavAvoidanceMask GroupsToIgnore; // 0x0230(0x0004)
    float AvoidanceWeight; // 0x0234(0x0004)
    FVector PendingLaunchVelocity; // 0x0238(0x000C)
    FReplicatedVehicleState ReplicatedState; // 0x0244(0x001C)
    uint8_t Pad_04[0x4]; // 0x0260(0x0004)
    float RawSteeringInput; // 0x0264(0x0004)
    float RawThrottleInput; // 0x0268(0x0004)
    float RawBrakeInput; // 0x026C(0x0004)
    float SteeringInput; // 0x0270(0x0004)
    float ThrottleInput; // 0x0274(0x0004)
    float BrakeInput; // 0x0278(0x0004)
    float HandbrakeInput; // 0x027C(0x0004)
    float IdleBrakeInput; // 0x0280(0x0004)
    float StopThreshold; // 0x0284(0x0004)
    float WrongDirectionThreshold; // 0x0288(0x0004)
    FVehicleInputRate ThrottleInputRate; // 0x028C(0x0008)
    FVehicleInputRate BrakeInputRate; // 0x0294(0x0008)
    FVehicleInputRate HandbrakeInputRate; // 0x029C(0x0008)
    FVehicleInputRate SteeringInputRate; // 0x02A4(0x0008)
    uint8_t Pad_05[0x24]; // 0x02AC(0x0024)
    AController* OverrideController; // 0x02D0(0x0008)

    int32_t GetCurrentGear(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B4BC
    float GetEngineMaxRotationSpeed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B4FC
    float GetEngineRotationSpeed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B53C
    float GetForwardSpeed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B57C
    int32_t GetTargetGear(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B5BC
    bool GetUseAutoGears(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8B5FC
    void ServerUpdateState(float InSteeringInput, float InThrottleInput, float InBrakeInput, float InHandbrakeInput, int32_t CurrentGear, FRigidBodyState ClientRBState); // Flags=0x80280C40, ParamsSize=0x60, Z_Construct=0x12E8B63C
    void SetAvoidanceEnabled(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8B67C
    void SetAvoidanceGroup(int32_t GroupFlags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8B6BC
    void SetAvoidanceGroupMask(const FNavAvoidanceMask& GroupMask); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x12E8B6FC
    void SetBrakeInput(float Brake); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8B73C
    void SetGearDown(bool bNewGearDown); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8B77C
    void SetGearUp(bool bNewGearUp); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8B7BC
    void SetGroupsToAvoid(int32_t GroupFlags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8B7FC
    void SetGroupsToAvoidMask(const FNavAvoidanceMask& GroupMask); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x12E8B83C
    void SetGroupsToIgnore(int32_t GroupFlags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8B87C
    void SetGroupsToIgnoreMask(const FNavAvoidanceMask& GroupMask); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x12E8B8BC
    void SetHandbrakeInput(bool bNewHandbrake); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8B8FC
    void SetSteeringInput(float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8B93C
    void SetTargetGear(int32_t GearNum, bool bImmediate); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8B97C
    void SetThrottleInput(float Throttle); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8B9BC
    void SetUseAutoGears(bool bUseAuto); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8B9FC
};

// Class /Script/PhysXVehicles.HoverVehicleMovementComponent (Size=0x2F0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C450FC)
class UHoverVehicleMovementComponent : public UWheeledVehicleMovementComponent {
public:
    float ForwardForce; // 0x02D8(0x0004)
    float RightTorque; // 0x02DC(0x0004)
    float SpeedUpScale; // 0x02E0(0x0004)
    uint8_t Pad_00[0xC]; // 0x02E4(0x000C)
};

// Class /Script/PhysXVehicles.SimpleWheeledVehicleMovementComponent (Size=0x2D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D535C)
class USimpleWheeledVehicleMovementComponent : public UWheeledVehicleMovementComponent {
public:

    void SetBrakeTorque(float BrakeTorque, int32_t WheelIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8B07C
    void SetDriveTorque(float DriveTorque, int32_t WheelIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8B0BC
    void SetSteerAngle(float SteerAngle, int32_t WheelIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8B0FC
};

// Class /Script/PhysXVehicles.TireConfig (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x128BB030)
class UTireConfig : public UDataAsset {
public:
    float FrictionScale; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<FTireConfigMaterialFriction> TireFrictionScales; // 0x0038(0x0010)
    uint8_t Pad_01[0x8]; // 0x0048(0x0008)
};

// Class /Script/PhysXVehicles.VehicleAnimInstance (Size=0xA40, Align=0x10, Flags=0x009000A8, StaticClass=0x136BCF88)
class UVehicleAnimInstance : public UAnimInstance {
public:
    uint8_t Pad_00[0x7C0]; // 0x0270(0x07C0)
    UWheeledVehicleMovementComponent* WheeledVehicleMovementComponent; // 0x0A30(0x0008)
    uint8_t Pad_01[0x8]; // 0x0A38(0x0008)

    AWheeledVehicle* GetVehicle(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8B1FC
};

// Class /Script/PhysXVehicles.VehicleMovementParams (Size=0x1F0, Align=0x8, Flags=0x001000A0, StaticClass=0x12A62274)
class UVehicleMovementParams : public UObject {
public:
    bool bModifyEngineSetup; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FVehicleEngineData EngineSetup; // 0x0030(0x00B8)
    bool bModifyDifferentialSetup; // 0x00E8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00E9(0x0003)
    FVehicleDifferential4WData DifferentialSetup; // 0x00EC(0x001C)
    bool bModifyTransmissionSetup; // 0x0108(0x0001)
    uint8_t Pad_02[0x7]; // 0x0109(0x0007)
    FVehicleTransmissionData TransmissionSetup; // 0x0110(0x0038)
    bool bModifySteeringCurve; // 0x0148(0x0001)
    uint8_t Pad_03[0x7]; // 0x0149(0x0007)
    FRuntimeFloatCurve SteeringCurve; // 0x0150(0x00A0)
};

// Class /Script/PhysXVehicles.VehicleSettings (Size=0x68, Align=0x8, Flags=0x001000A6, StaticClass=0x11BBEA04)
class UVehicleSettings : public UDeveloperSettings {
public:
    TEnumAsByte<EVehicleSuspensionQuery> SuspensionQueryType; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    int32_t NonBlockingSweepHitNum; // 0x003C(0x0004)
    float NormalSmoothRatio; // 0x0040(0x0004)
    float NormalSmoothAngle; // 0x0044(0x0004)
    float PointRejectAngle; // 0x0048(0x0004)
    float NormalRejectAngle; // 0x004C(0x0004)
    float HitPosDotForAdjust; // 0x0050(0x0004)
    float NormalDotForAdjust; // 0x0054(0x0004)
    float VehicleTickFrequence; // 0x0058(0x0004)
    float VehicleTickFrequenceHD; // 0x005C(0x0004)
    bool IsUseOverlapCache; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    float SuspLimitErrorRatio; // 0x0064(0x0004)
};

// Class /Script/PhysXVehicles.VehicleWheel (Size=0x568, Align=0x8, Flags=0x009000A0, StaticClass=0x1280B9B0)
class UVehicleWheel : public UObject {
public:
    UStaticMesh* CollisionMesh; // 0x0028(0x0008)
    bool bDontCreateShape; // 0x0030(0x0001)
    bool bAutoAdjustCollisionSize; // 0x0031(0x0001)
    uint8_t Pad_00[0x2]; // 0x0032(0x0002)
    FVector Offset; // 0x0034(0x000C)
    float ShapeRadius; // 0x0040(0x0004)
    float ShapeWidth; // 0x0044(0x0004)
    float Mass; // 0x0048(0x0004)
    float DampingRate; // 0x004C(0x0004)
    float SteerAngle; // 0x0050(0x0004)
    bool bAffectedByHandbrake; // 0x0054(0x0001)
    uint8_t Pad_01[0x3]; // 0x0055(0x0003)
    UTireType* TireType; // 0x0058(0x0008)
    UTireConfig* TireConfig; // 0x0060(0x0008)
    float LatStiffMaxLoad; // 0x0068(0x0004)
    float LatStiffValue; // 0x006C(0x0004)
    float LongStiffValue; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    FRuntimeFloatCurve FrictionVsSlipGraph; // 0x0078(0x00A0)
    float SuspensionForceOffset; // 0x0118(0x0004)
    float SuspensionMaxRaise; // 0x011C(0x0004)
    float SuspensionMaxDrop; // 0x0120(0x0004)
    float SuspensionNaturalFrequency; // 0x0124(0x0004)
    float SuspensionDampingRatio; // 0x0128(0x0004)
    float SuspensionNaturalFrequencyLerpValue; // 0x012C(0x0004)
    float SuspensionDampingRatioLerpValue; // 0x0130(0x0004)
    uint8_t Pad_03[0x4]; // 0x0134(0x0004)
    FRuntimeFloatCurve SuspensionLengthNaturalFrequencyCurve; // 0x0138(0x00A0)
    FRuntimeFloatCurve SuspensionLengthDampingRatioCurve; // 0x01D8(0x00A0)
    FRuntimeFloatCurve SuspensionVelocityNaturalFrequencyCurve; // 0x0278(0x00A0)
    FRuntimeFloatCurve SuspensionVelocityDampingRatioCurve; // 0x0318(0x00A0)
    float SuspensionSteerthreshold; // 0x03B8(0x0004)
    uint8_t Pad_04[0x4]; // 0x03BC(0x0004)
    FRuntimeFloatCurve SuspensionSteerNaturalFrequencyCurve; // 0x03C0(0x00A0)
    FRuntimeFloatCurve SuspensionSteerDampingRatioCurve; // 0x0460(0x00A0)
    TEnumAsByte<EWheelSweepType> SweepType; // 0x0500(0x0001)
    uint8_t Pad_05[0x3]; // 0x0501(0x0003)
    float MaxBrakeTorque; // 0x0504(0x0004)
    float MaxHandBrakeTorque; // 0x0508(0x0004)
    uint8_t Pad_06[0x4]; // 0x050C(0x0004)
    UWheeledVehicleMovementComponent* VehicleSim; // 0x0510(0x0008)
    int32_t WheelIndex; // 0x0518(0x0004)
    float DebugLongSlip; // 0x051C(0x0004)
    float DebugLatSlip; // 0x0520(0x0004)
    float DebugNormalizedTireLoad; // 0x0524(0x0004)
    uint8_t Pad_07[0x4]; // 0x0528(0x0004)
    float DebugWheelTorque; // 0x052C(0x0004)
    float DebugLongForce; // 0x0530(0x0004)
    float DebugLatForce; // 0x0534(0x0004)
    FVector Location; // 0x0538(0x000C)
    FVector OldLocation; // 0x0544(0x000C)
    FVector Velocity; // 0x0550(0x000C)
    uint8_t Pad_08[0xC]; // 0x055C(0x000C)

    float GetRotationAngle(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B2FC
    float GetSteerAngle(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B33C
    float GetSuspensionOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B37C
    float GetSuspensionSpringForce(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8B3BC
    bool IsInAir(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8B3FC
};

// Class /Script/PhysXVehicles.WheeledVehicle (Size=0x3E0, Align=0x8, Flags=0x009000A5, StaticClass=0x12931E5C)
class AWheeledVehicle : public APawn {
public:
    USkeletalMeshComponent* Mesh; // 0x03D0(0x0008)
    UWheeledVehicleMovementComponent* VehicleMovement; // 0x03D8(0x0008)
};

// Class /Script/PhysXVehicles.WheeledVehicleMovementComponent4W (Size=0x488, Align=0x8, Flags=0x00B000A4, StaticClass=0x1347F87C)
class UWheeledVehicleMovementComponent4W : public UWheeledVehicleMovementComponent {
public:
    FVehicleEngineData EngineSetup; // 0x02D8(0x00B8)
    FVehicleDifferential4WData DifferentialSetup; // 0x0390(0x001C)
    float AckermannAccuracy; // 0x03AC(0x0004)
    FVehicleTransmissionData TransmissionSetup; // 0x03B0(0x0038)
    FRuntimeFloatCurve SteeringCurve; // 0x03E8(0x00A0)
};

} // namespace SDK
