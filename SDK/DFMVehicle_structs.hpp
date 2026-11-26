#pragma once
// Package: /Script/DFMVehicle
#include "BasicTypes.hpp"

namespace SDK {

class AAIPatrolPath;
class AActor;
class ACharacter;
class ADFMVehicleBase;
class ADFMVehiclePathFollowPath;
class ADFMWheeledVehicle;
class AGPCharacter;
class AGPCharacterBase;
class AGPSplinePath;
class AGPVehicleBase;
class APawn;
class AVehicleSpawner;
class UAimOffsetBlendSpace;
class UAnimInstance;
class UAnimSequence;
class UAnimationAsset;
class UBOSS04AIHelicopterConfig;
class UCameraShake;
class UCurveFloat;
class UDFMInteractiveWaterComponent;
class UDFMVehicle3PAnimInstanceOpt;
class UDFMVehicleSkillExecutor;
class UDFMVehicleSkinScriptBase;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UGPAudioVehicleCollisionDataAsset;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UObject;
class UPaperSprite;
class UParticleSystem;
class UParticleSystemComponent;
class UPhysicalMaterialTireNoiseAsset;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USplineComponent;
class UStaticMesh;
class UVehicleFrontendContext;
struct FAnimInstanceProxy;
struct FAnimNode_SkeletalControlBase;
struct FAntiVehicleWeaponDamagePartInfoContainer;
struct FAssetPakerPakPolicyRow;
struct FBox;
struct FColor;
struct FCrashPointData;
struct FDescRowBase;
struct FGPAnimInstanceProxyBase;
struct FHitResult;
struct FNavAvoidanceMask;
struct FPropertyReplicationItem;
struct FRepMovement;
struct FRigidBodyState;
struct FRotator;
struct FRuntimeFloatCurve;
struct FRuntimeVectorCurve;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTickFunction;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize10;
struct FVehicleAngleDamageInfo;
struct FVehicleAnimInstanceProxy;
struct FVehicleDifferential4WData;
struct FVehicleEngineData;
struct FVehicleInputRate;
struct FVehicleSkillAdjustStageCameraConfig;
struct FVehicleTransmissionData;
struct FVehicleWindEffectInfo;
struct FWheelSetup;
enum class EAnimationPlayType : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EDFMVehicleClassType : uint8_t;
enum class EExplosionType : uint8_t;
enum class EGPVehicleArmorType : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;
enum class ELockerSubType : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class EStingerMissileLockingState : uint8_t;
enum class EVehicleAbilityType : uint8_t;
enum class EVehicleAssistAimConfigGroup : uint8_t;

// Enum /Script/DFMVehicle.EAIHelicopterCrashType (Form=2)
enum class EAIHelicopterCrashType : uint8_t {
    Default = 0,
    Body_Crash = 1,
    PilotDied_Crash = 2,
};

// Enum /Script/DFMVehicle.EAIHelicopterDriveState (Form=2)
enum class EAIHelicopterDriveState : uint8_t {
    Default = 0,
    On = 1,
    Off = 2,
};

// Enum /Script/DFMVehicle.EAIHelicopterFightState (Form=2)
enum class EAIHelicopterFightState : uint8_t {
    Leisure = 0,
    Alert = 1,
    Fighting = 2,
};

// Enum /Script/DFMVehicle.EAIHelicopterMoveState (Form=2)
enum class EAIHelicopterMoveState : uint8_t {
    Default = 0,
    Moving = 1,
    Arrived = 2,
    CrashMoving = 3,
    CrashFinished = 4,
};

// Enum /Script/DFMVehicle.EAIHelicopterSpaceType (Form=2)
enum class EAIHelicopterSpaceType : uint8_t {
    Default = 0,
    High = 1,
    Low = 2,
};

// Enum /Script/DFMVehicle.EAIHelicopterStepEvent (Form=2)
enum class EAIHelicopterStepEvent : uint8_t {
    Default = 0,
    Step1 = 1,
    Step2 = 2,
    Step3 = 3,
    Step4 = 4,
    Step5 = 5,
};

// Enum /Script/DFMVehicle.EAIHelicopterWayPointType (Form=2)
enum class EAIHelicopterWayPointType : uint8_t {
    NONE = 0,
    PATROL = 1,
    FIGHT = 2,
};

// Enum /Script/DFMVehicle.EAITankPhase (Form=2)
enum class EAITankPhase : uint8_t {
    ENone = 0,
    EFirstPhase = 1,
    ESecondPhase = 2,
    EThirdPhase = 3,
    EDead = 4,
};

// Enum /Script/DFMVehicle.EAITransportHeliMoveState (Form=2)
enum class EAITransportHeliMoveState : uint8_t {
    Default = 0,
    PreLand = 1,
    Land = 2,
    Hover = 3,
    PreTakeOff = 4,
    TakeOff = 5,
    AfterTakeOff = 6,
};

// Enum /Script/DFMVehicle.EAnimVehicleDoorState (Form=2)
enum class EAnimVehicleDoorState : uint8_t {
    Idle = 0,
    Opened = 1,
    Closed = 2,
    OpenedWithNoAnim = 3,
    ClosedWithNoAnim = 4,
};

// Enum /Script/DFMVehicle.EAssistAimMode (Form=2)
enum class EAssistAimMode : uint8_t {
    None = 0,
    Vehicle = 1,
    Character = 2,
};

// Enum /Script/DFMVehicle.EDFMTrainDoorIndex (Form=2)
enum class EDFMTrainDoorIndex : uint8_t {
    Door1 = 0,
    Door2 = 1,
    Door3 = 2,
    Door4 = 3,
    Door5 = 4,
    Door6 = 5,
    Door7 = 6,
    Door8 = 7,
};

// Enum /Script/DFMVehicle.EDFMTrainDoorState (Form=2)
enum class EDFMTrainDoorState : uint8_t {
    Normal = 0,
    AlwaysOpen = 1,
    AlwaysClose = 2,
};

// Enum /Script/DFMVehicle.EDFMTrainState (Form=2)
enum class EDFMTrainState : uint8_t {
    Invalid = 0,
    Move = 1,
    Stop = 2,
    Destruct = 3,
};

// Enum /Script/DFMVehicle.EDFMVehicleArmorType (Form=2)
enum class EDFMVehicleArmorType : uint8_t {
    None = 0,
    Light = 1,
    Middle = 2,
    Heavy = 3,
    Num = 4,
};

// Enum /Script/DFMVehicle.EDFMVehicleAssistAimType (Form=0)
enum class EDFMVehicleAssistAimType : uint8_t {
    EVAAT_None = 0,
    EVAAT_VehicleFPP = 1,
    EVAAT_VehicleTPP = 2,
    EVAAT_HelicopterFPP = 3,
    EVAAT_JetFPP = 4,
    EVAAT_Character = 5,
};

// Enum /Script/DFMVehicle.EDFMVehicleDebugDumpStackType (Form=0)
enum class EDFMVehicleDebugDumpStackType : uint8_t {
    EVDST_None = 0,
    EVDST_EnterVehicle = 1,
    EVDST_ExitVehicle = 2,
};

// Enum /Script/DFMVehicle.EDFMVehicleEffectParamsXValue (Form=0)
enum class EDFMVehicleEffectParamsXValue : uint8_t {
    EEPX_None = 0,
    EEPX_VehicleKMPHAbs = 1,
    EEPX_VehicleSideSpeedKMPHAbs = 2,
    EEPX_VehicleSideSpeedKMPH = 3,
};

// Enum /Script/DFMVehicle.EDFMVehicleEmissionType (Form=0)
enum class EDFMVehicleEmissionType : uint8_t {
    Sustainmen = 0,
    VehicleStart = 1,
    VehicleStop = 2,
    StartBraking = 3,
    StopBraking = 4,
};

// Enum /Script/DFMVehicle.EDFMVehicleLaunchSkillProjectileType (Form=0)
enum class EDFMVehicleLaunchSkillProjectileType : uint8_t {
    EDFMVLSPT_None = 0,
    EDFMVLSPT_Horizontal = 1,
    EDFMVLSPT_Vertical = 2,
};

// Enum /Script/DFMVehicle.EDFMVehiclePartState (Form=0)
enum class EDFMVehiclePartState : uint8_t {
    EVPS_FullHealth = 0,
    EVPS_BeDamage = 1,
    EVPS_BeRecover = 2,
    EVPS_Broken = 3,
};

// Enum /Script/DFMVehicle.EDFMVehiclePathFollowStatus (Form=2)
enum class EDFMVehiclePathFollowStatus : uint8_t {
    Idle = 0,
    Paused = 1,
    Moving = 2,
};

// Enum /Script/DFMVehicle.EDFMVehicleSkillStatus (Form=2)
enum class EDFMVehicleSkillStatus : uint8_t {
    Invalid = 0,
    Init = 1,
    Active = 2,
    Execute = 3,
    End = 4,
};

// Enum /Script/DFMVehicle.EDFMVehicleSkillType (Form=2)
enum class EDFMVehicleSkillType : uint8_t {
    VehicleType_Repair = 0,
    VehicleType_Smoke = 1,
    VehicleType_Heat = 2,
    VehicleType_ADS = 3,
    VehicleType_Mark = 4,
    VehicleType_Scan = 5,
    VehicleType_RebornBeacon = 6,
    VehicleType_ThermalSmoke = 7,
    VehicleType_ThermalImaging = 8,
    VehicleType_LaunchProjectile = 9,
    VehicleType_CreateControllaleActor = 10,
    VehicleType_CounterFireRadar = 11,
    VehicleType_ExpertSkill = 12,
    VehicleType_SwitchForm = 13,
    VehicleType_Max = 14,
};

// Enum /Script/DFMVehicle.EDFMVehicleType (Form=2)
enum class EDFMVehicleType : uint8_t {
    VehicleType_Common = 0,
    VehicleType_Ground = 1,
    VehicleType_Tank = 2,
    VehicleType_Water = 3,
    VehicleType_Sky = 4,
};

// Enum /Script/DFMVehicle.EDFTransformAnimationAction (Form=2)
enum class EDFTransformAnimationAction : uint8_t {
    Keep = 0,
    Stop = 1,
    Play = 2,
    Pause = 3,
};

// Enum /Script/DFMVehicle.EDFTransformAnimationPlayerRole (Form=2)
enum class EDFTransformAnimationPlayerRole : uint8_t {
    Standalone = 0,
    Master = 1,
    Slave = 2,
};

// Enum /Script/DFMVehicle.EDFTransformAnimationStatus (Form=2)
enum class EDFTransformAnimationStatus : uint8_t {
    Stopped = 0,
    Playing = 1,
    Paused = 2,
};

// Enum /Script/DFMVehicle.EJetCockpitState (Form=2)
enum class EJetCockpitState : uint8_t {
    Closed = 0,
    Opening = 1,
    Opened = 2,
    Closing = 3,
};

// Enum /Script/DFMVehicle.EJetDriveMode (Form=2)
enum class EJetDriveMode : uint8_t {
    Normal = 0,
    Suspension = 1,
};

// Enum /Script/DFMVehicle.EJetDriveModeState (Form=2)
enum class EJetDriveModeState : uint8_t {
    Normal = 0,
    ChangingToSuspension = 1,
    Suspension = 2,
    ChangingToNormal = 3,
};

// Enum /Script/DFMVehicle.EJetEffectProcessType (Form=2)
enum class EJetEffectProcessType : uint8_t {
    None = 0,
    FadeIn = 1,
    FadeOut = 2,
    Permanent = 3,
};

// Enum /Script/DFMVehicle.EJetInputMode (Form=2)
enum class EJetInputMode : uint8_t {
    ControlCam = 0,
    ControlJetAxis = 1,
    ControlMove = 2,
};

// Enum /Script/DFMVehicle.EJetLandingGearState (Form=0)
enum class EJetLandingGearState : uint8_t {
    Retracted = 0,
    Retracting = 1,
    Dropping = 2,
    Down = 3,
};

// Enum /Script/DFMVehicle.EJetSpeedupStatus (Form=2)
enum class EJetSpeedupStatus : uint8_t {
    NoSpeedUp = 0,
    SpeedingUp = 1,
    EmptyRecovering = 2,
};

// Enum /Script/DFMVehicle.ESeatStateType (Form=2)
enum class ESeatStateType : uint8_t {
    SeatStateType_RideEmpty = 0,
    SeatStateType_SelfRide = 1,
    SeatStateType_TeammateRide = 2,
    SeatStateType_SameCampRide = 3,
    SeatStateType_Destroy = 4,
};

// Enum /Script/DFMVehicle.EUVehicleFrontendBuildNodeState (Form=2)
enum class EUVehicleFrontendBuildNodeState : uint8_t {
    EState_Default = 0,
    EState_Dirty = 1,
    EState_Loading = 2,
    EState_LoadFailed = 4,
    EState_LoadSuccess = 8,
};

// Enum /Script/DFMVehicle.EVehicleConveyorDirectionMode (Form=2)
enum class EVehicleConveyorDirectionMode : uint8_t {
    VolumeForward = 0,
    CustomLocalDirection = 1,
    VehicleForward = 2,
};

// Enum /Script/DFMVehicle.EVehicleConveyorSpeedMode (Form=2)
enum class EVehicleConveyorSpeedMode : uint8_t {
    EnsureMinSpeed = 0,
    OverrideSpeed = 1,
};

// Enum /Script/DFMVehicle.EVehicleFXCreateFlags (Form=2)
enum class EVehicleFXCreateFlags : uint8_t {
    RelativeOffset = 1,
    AutoDestroy = 2,
    AutoPooling = 4,
    ForceRecreate = 8,
};

// Enum /Script/DFMVehicle.EVehicleFrontendLoadResultCode (Form=2)
enum class EVehicleFrontendLoadResultCode : uint8_t {
    EState_Default = 0,
    EState_ConfigError = 1,
    EState_ResourcesError = 2,
};

// Enum /Script/DFMVehicle.EVehicleHealthRecoverScaleFactorType (Form=0)
enum class EVehicleHealthRecoverScaleFactorType : uint8_t {
    EVehicleHealthRecoverScaleFactorType_None = 0,
    EVehicleHealthRecoverScaleFactorType_Health = 1,
    EVehicleHealthRecoverScaleFactorType_HealthPercent = 2,
    EVehicleHealthRecoverScaleFactorType_Custom = 3,
};

// Enum /Script/DFMVehicle.EVehicleHealthRecoverType (Form=2)
enum class EVehicleHealthRecoverType : uint8_t {
    EVehicleHealthRecoverType_None = 0,
    EVehicleHealthRecoverType_SelfRecover = 1,
    EVehicleHealthRecoverType_SupplyStation = 2,
    EVehicleHealthRecoverType_RepairSkill = 3,
    EVehicleHealthRecoverType_Engineer = 4,
};

// Enum /Script/DFMVehicle.EVehicleMusicPlaylistType (Form=2)
enum class EVehicleMusicPlaylistType : uint8_t {
    Default = 0,
    Skin = 1,
};

// Enum /Script/DFMVehicle.EVehicleMusicState (Form=2)
enum class EVehicleMusicState : uint8_t {
    Stopped = 0,
    Playing = 1,
};

// Enum /Script/DFMVehicle.EVehicleSpawnerDirtyReason (Form=2)
enum class EVehicleSpawnerDirtyReason : uint8_t {
    EReason_None = 0,
    EReason_SpawnedAlive = 1,
    EReason_CDProgress = 2,
};

// Enum /Script/DFMVehicle.EVehicleSpawnerType (Form=2)
enum class EVehicleSpawnerType : uint8_t {
    EAutoSpawn = 0,
    EAirDrop = 1,
    EDeploy = 2,
};

// ScriptStruct /Script/DFMVehicle.AIHelicopterAlertPath (Size=0x10, Align=0x8)
struct FAIHelicopterAlertPath {
    TArray<FVector> AlertWayPoints; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.AIHelicopterSectionPoolItem (Size=0x28, Align=0x8)
struct FAIHelicopterSectionPoolItem {
    int32_t SectionID; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
    TArray<FVector> Path; // 0x0008(0x0010)
    bool HasPlayer; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t PlayerNum; // 0x001C(0x0004)
    int32_t TimeSec; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMVehicle.AIHelicopterSpaceData (Size=0x120, Align=0x10)
struct FAIHelicopterSpaceData {
    EAIHelicopterSpaceType SpaceType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t SectionID; // 0x0004(0x0004)
    FVector CenterLoc; // 0x0008(0x000C)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<FAIHelicopterSectionPoolItem> SectionIDPool; // 0x0018(0x0010)
    TArray<FCrashPointData> CrashPoints; // 0x0028(0x0010)
    uint8_t Pad_02[0x8]; // 0x0038(0x0008)
    FCrashPointData CurrentCrashPoint; // 0x0040(0x00C0)
    TArray<FVector> CurrentCrashPath; // 0x0100(0x0010)
    float CrashPointPredictTime; // 0x0110(0x0004)
    int32_t CrashPointType; // 0x0114(0x0004)
    uint32_t TimeStamp; // 0x0118(0x0004)
    bool bDirty; // 0x011C(0x0001)
    uint8_t Pad_03[0x3]; // 0x011D(0x0003)
};

// ScriptStruct /Script/DFMVehicle.AIHelicopterStateParam (Size=0x6, Align=0x1)
struct FAIHelicopterStateParam {
    EAIHelicopterMoveState MoveState; // 0x0000(0x0001)
    EAIHelicopterCrashType CrashType; // 0x0001(0x0001)
    EAIHelicopterSpaceType SpaceType; // 0x0002(0x0001)
    EAIHelicopterFightState FightState; // 0x0003(0x0001)
    EAIHelicopterFightState LastFightState; // 0x0004(0x0001)
    EAIHelicopterDriveState DriveState; // 0x0005(0x0001)
};

// ScriptStruct /Script/DFMVehicle.AIHelicopterTimeKey (Size=0x8, Align=0x4)
struct FAIHelicopterTimeKey {
    uint32_t TimeMinute; // 0x0000(0x0004)
    uint32_t TimeSecond; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.AITransportHelicopterStateParam (Size=0x80, Align=0x10)
struct FAITransportHelicopterStateParam {
    EAITransportHeliMoveState MoveState; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FTransform TargetTF; // 0x0010(0x0030)
    float PlayingTime; // 0x0040(0x0004)
    uint8_t Pad_01[0xC]; // 0x0044(0x000C)
    FTransform CurrentTF; // 0x0050(0x0030)
};

// ScriptStruct /Script/DFMVehicle.AmmoPenetrateLevelVehicleDamageRateRow (Size=0x68, Align=0x8)
struct FAmmoPenetrateLevelVehicleDamageRateRow : public FDescRowBase {
    int32_t PenetrateLevel; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, float> VehicleDamageRates; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMVehicle.AmmoVehicleDamageRateRow (Size=0x70, Align=0x8)
struct FAmmoVehicleDamageRateRow : public FDescRowBase {
    uint64_t AmmoId; // 0x0010(0x0008)
    float BaseVehicleDamageRate; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<int32_t, float> VehicleDamageRates; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMVehicle.AmphibiousVehicleSetting (Size=0xC, Align=0x4)
struct FAmphibiousVehicleSetting {
    bool bChangeAngularDampingInWater; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AngularDampingInWater; // 0x0004(0x0004)
    uint8_t Pad_01[0x4]; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.AnimNode_DFMVehicleSyncHandler (Size=0x120, Align=0x8)
struct FAnimNode_DFMVehicleSyncHandler : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x18]; // 0x0108(0x0018)
};

// ScriptStruct /Script/DFMVehicle.AnimNode_DFMWheelHandler (Size=0x130, Align=0x8)
struct FAnimNode_DFMWheelHandler : public FAnimNode_SkeletalControlBase {
    uint8_t Pad_00[0x28]; // 0x0108(0x0028)
};

// ScriptStruct /Script/DFMVehicle.AssistParkingConfig (Size=0x20, Align=0x4)
struct FAssistParkingConfig {
    bool bEnableAssistParking; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AssistParkingThresholdKMPH; // 0x0004(0x0004)
    float AssistParkingRollAngleThreshold; // 0x0008(0x0004)
    float LinearDamping; // 0x000C(0x0004)
    float AssistParkingTimerThreshold; // 0x0010(0x0004)
    uint8_t Pad_01[0xC]; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMVehicle.AutoBalanceInWaterConfig (Size=0xC, Align=0x4)
struct FAutoBalanceInWaterConfig {
    bool bEnableAutoBalance; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MaxBalancedRollAngle; // 0x0004(0x0004)
    float BalancedStrength; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.AvoidWheelVehicleFlyConfig (Size=0x30, Align=0x4)
struct FAvoidWheelVehicleFlyConfig {
    bool bEnableAvoidWheelVehicleFly; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ZAccelerationThreshold; // 0x0004(0x0004)
    float ZVelocityThreshold; // 0x0008(0x0004)
    float ExitZVelocityThreshold; // 0x000C(0x0004)
    float SeparationThreshold; // 0x0010(0x0004)
    float LinearDamping; // 0x0014(0x0004)
    float TimeThresholdAfterCollison; // 0x0018(0x0004)
    uint8_t Pad_01[0x14]; // 0x001C(0x0014)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleEffectParamsEvaluator (Size=0x280, Align=0x8)
struct FDFMVehicleEffectParamsEvaluator {
    FName ParamName; // 0x0000(0x0008)
    TEnumAsByte<EDFMVehicleEffectParamsXValue> XValue; // 0x0008(0x0001)
    bool bIsFloatParams; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    FRuntimeFloatCurve Curve; // 0x0010(0x00A0)
    FRuntimeVectorCurve VectorCurve; // 0x00B0(0x01D0)
};

// ScriptStruct /Script/DFMVehicle.EffectInfo (Size=0x70, Align=0x10)
struct FEffectInfo {
    FName EffectId; // 0x0000(0x0008)
    bool b13PUseSeparateId; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName EffectId3P; // 0x000C(0x0008)
    uint8_t Pad_01[0xC]; // 0x0014(0x000C)
    FTransform EffectTransform; // 0x0020(0x0030)
    FName SocketName; // 0x0050(0x0008)
    FName SubSocketName; // 0x0058(0x0008)
    TArray<FDFMVehicleEffectParamsEvaluator> EffectsParamEvaluators; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMVehicle.BoatEffectInfo (Size=0x520, Align=0x10)
struct FBoatEffectInfo {
    FEffectInfo LeftWaterEffect; // 0x0000(0x0070)
    FEffectInfo RightWaterEffect; // 0x0070(0x0070)
    FEffectInfo BackWaterEffect; // 0x00E0(0x0070)
    FName SlammingWaterEffect; // 0x0150(0x0008)
    float SlammingWaterCoolDownTime; // 0x0158(0x0004)
    uint8_t Pad_00[0x4]; // 0x015C(0x0004)
    FRuntimeFloatCurve SideWaterLatSpeedCurve; // 0x0160(0x00A0)
    FRuntimeFloatCurve SideWaterZSpeedCurve; // 0x0200(0x00A0)
    FRuntimeFloatCurve WaterEffectRateSpeedCurve; // 0x02A0(0x00A0)
    FRuntimeFloatCurve SplashWaterEffectCurve; // 0x0340(0x00A0)
    FRuntimeFloatCurve SideWaterEffectParamMappingCurve; // 0x03E0(0x00A0)
    FRuntimeFloatCurve SideWaterEffectParamVelocityScaleCurve; // 0x0480(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.BoatEngineSetting (Size=0x380, Align=0x10)
struct FBoatEngineSetting {
    FTransform RelativeTransform; // 0x0000(0x0030)
    float EngineRadius; // 0x0030(0x0004)
    bool bDrawEngine; // 0x0034(0x0001)
    bool bDisableThrustWhenCapsized; // 0x0035(0x0001)
    uint8_t Pad_00[0x2]; // 0x0036(0x0002)
    float CapsizedRollAngleThreshold; // 0x0038(0x0004)
    float SpinSpeed; // 0x003C(0x0004)
    float MinRpm; // 0x0040(0x0004)
    float MaxForwardRpm; // 0x0044(0x0004)
    float MaxBackwardRpm; // 0x0048(0x0004)
    float MaxSteeringInPlaceRpm; // 0x004C(0x0004)
    FRuntimeFloatCurve EngineSubmergedThrustForceScaleCurve; // 0x0050(0x00A0)
    FRuntimeFloatCurve BuoyancyThrustForceScaleCurve; // 0x00F0(0x00A0)
    FRuntimeFloatCurve ThrustCurve; // 0x0190(0x00A0)
    bool bProjectThrust; // 0x0230(0x0001)
    bool bIgnorePitchTorqueWhenConsiderWave; // 0x0231(0x0001)
    uint8_t Pad_01[0x2]; // 0x0232(0x0002)
    float ForceOffsetInZ; // 0x0234(0x0004)
    FRuntimeFloatCurve LinearVelocityDampingCurveInX; // 0x0238(0x00A0)
    FRuntimeFloatCurve LinearVelocityDampingCurveInY; // 0x02D8(0x00A0)
    uint8_t Pad_02[0x8]; // 0x0378(0x0008)
};

// ScriptStruct /Script/DFMVehicle.BoatInputState (Size=0x8, Align=0x4)
struct FBoatInputState {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.BoatSteeringSetting (Size=0xB8, Align=0x8)
struct FBoatSteeringSetting {
    float MaxSteeringAngle; // 0x0000(0x0004)
    float SwingSpeed; // 0x0004(0x0004)
    bool bIgnoreRollTorqueWhenConsiderWave; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ForceOffsetInZ; // 0x000C(0x0004)
    bool bApplySteeringThrust; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    FRuntimeFloatCurve YawAccelerationCurve; // 0x0018(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.BoatStrandedSetting (Size=0xC, Align=0x4)
struct FBoatStrandedSetting {
    float MaxVelocitySizeWhenStranded; // 0x0000(0x0004)
    float MinDurationToCheckStrandedVelocity; // 0x0004(0x0004)
    float MinThrustForceScaleToMove; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.BoxDataInfo (Size=0x50, Align=0x10)
struct FBoxDataInfo {
    FVector BoxExtent; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FTransform LocalBodyTransform; // 0x0010(0x0030)
    bool IsDisplayEditor; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)
};

// ScriptStruct /Script/DFMVehicle.BreakthroughVehicleSpawnerInfoRow (Size=0x20, Align=0x8)
struct FBreakthroughVehicleSpawnerInfoRow : public FDescRowBase {
    FName SpawnerID; // 0x0010(0x0008)
    float VehicleRefreshCD; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.BrokenEffect (Size=0xA0, Align=0x10)
struct FBrokenEffect {
    float MaxHp; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FEffectInfo EffectInfo; // 0x0010(0x0070)
    TArray<FEffectInfo> ExtraEffectInfos; // 0x0080(0x0010)
    float FadeinTime; // 0x0090(0x0004)
    float FadeoutTime; // 0x0094(0x0004)
    float DealyTimeToStop; // 0x0098(0x0004)
    uint8_t Pad_01[0x4]; // 0x009C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.BrokenVehiclePhysicsAdjustedTarget (Size=0x70, Align=0x10)
struct FBrokenVehiclePhysicsAdjustedTarget {
    float ArrivedTimeSeconds; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FRigidBodyState RigidBodyState; // 0x0010(0x0040)
    uint8_t Pad_01[0x20]; // 0x0050(0x0020)
};

// ScriptStruct /Script/DFMVehicle.BrokenVehiclePhysicsReplicatedConfig (Size=0x44, Align=0x4)
struct FBrokenVehiclePhysicsReplicatedConfig {
    float MaxServerBroadcastInterval; // 0x0000(0x0004)
    float RigidBodyStateComparedTolerance; // 0x0004(0x0004)
    float MinPositionErrorValue; // 0x0008(0x0004)
    float MinZErrorValue; // 0x000C(0x0004)
    float MinZErrorValueWhenDisableSimulating; // 0x0010(0x0004)
    float MinRotationErrorValue; // 0x0014(0x0004)
    float MinRotationWhenDisableSimulating; // 0x0018(0x0004)
    float MaxSimulatedVehicleExtrapolatedTimeSeconds; // 0x001C(0x0004)
    float MaxSimulatedHardSnapLinearError; // 0x0020(0x0004)
    float MaxSimulatedHardSnapAngularError; // 0x0024(0x0004)
    float LinearVelocityCoefficientInSimulated; // 0x0028(0x0004)
    float AngularVelocityCoefficientInSimulated; // 0x002C(0x0004)
    float PositionLerpSpeedInSimulated; // 0x0030(0x0004)
    float AngleLerpSpeedInSimulated; // 0x0034(0x0004)
    float LinearDiffAdjustedCoefficient; // 0x0038(0x0004)
    float AngularDiffAdjustedCoefficient; // 0x003C(0x0004)
    float MaxAngularDiffToAdjustWithAngularVelocity; // 0x0040(0x0004)
};

// ScriptStruct /Script/DFMVehicle.BrokenVehiclePhysicsReplicatedData (Size=0x40, Align=0x10)
struct FBrokenVehiclePhysicsReplicatedData {
    FRigidBodyState RigidBodyState; // 0x0000(0x0040)
};

// ScriptStruct /Script/DFMVehicle.CapsuleDataInfo (Size=0x50, Align=0x10)
struct FCapsuleDataInfo {
    float CapsuleHalfHeight; // 0x0000(0x0004)
    float CapsuleRadius; // 0x0004(0x0004)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform LocalBodyTransform; // 0x0010(0x0030)
    bool IsDisplayEditor; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)
};

// ScriptStruct /Script/DFMVehicle.ContactFrictionConfig (Size=0x150, Align=0x8)
struct FContactFrictionConfig {
    bool bShouldModifyContactFriction; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FRuntimeFloatCurve StaticFrictionCurveWhenRollover; // 0x0008(0x00A0)
    FRuntimeFloatCurve DynamicFrictionCurveWhenRollover; // 0x00A8(0x00A0)
    float StaticFrictionWithoutRollover; // 0x0148(0x0004)
    float DynamicFrictionWithoutRollover; // 0x014C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.ContactRestitutionConfig (Size=0x8, Align=0x4)
struct FContactRestitutionConfig {
    bool bShouldModifyContactRestitution; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ContactRestitution; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.CutsensePrepareData (Size=0x48, Align=0x4)
struct FCutsensePrepareData {
    FVector StartLoc; // 0x0000(0x000C)
    FVector StartVel; // 0x000C(0x000C)
    FRotator StartRot; // 0x0018(0x000C)
    FVector EndLoc; // 0x0024(0x000C)
    FVector EndVel; // 0x0030(0x000C)
    FRotator EndRot; // 0x003C(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMAmphibiousVehicleAnimInstanceProxy (Size=0x7B0, Align=0x10)
struct FDFMAmphibiousVehicleAnimInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x8]; // 0x07A0(0x0008)
    ADFMWheeledVehicle* OwnerVehicle; // 0x07A8(0x0008)
};

// ScriptStruct /Script/DFMVehicle.DFMBoatBumpConfig (Size=0x230, Align=0x8)
struct FDFMBoatBumpConfig {
    bool bVehicleHasBumpAnim; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FRuntimeFloatCurve BumpCurve; // 0x0008(0x00A0)
    float BumpOffsetInterpSpeed; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    FRuntimeFloatCurve LinearZBumpCurve; // 0x00B0(0x00A0)
    float LinearZBumpOffsetInterpSpeed; // 0x0150(0x0004)
    uint8_t Pad_02[0x4]; // 0x0154(0x0004)
    FRuntimeFloatCurve DriveYCurve; // 0x0158(0x00A0)
    float DriveYInterpSpeed; // 0x01F8(0x0004)
    uint8_t Pad_03[0x34]; // 0x01FC(0x0034)
};

// ScriptStruct /Script/DFMVehicle.DFMBoatDriveAnimConfig (Size=0xA8, Align=0x8)
struct FDFMBoatDriveAnimConfig {
    FRuntimeFloatCurve BoatDriveCurve; // 0x0000(0x00A0)
    float LerpSpeed; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMBrokenVehicleDirectionInfo (Size=0x10, Align=0x4)
struct FDFMBrokenVehicleDirectionInfo {
    FVector Direction; // 0x0000(0x000C)
    float Ratio; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMBrokenVehiclePhysicsRepInfo (Size=0x30, Align=0x4)
struct FDFMBrokenVehiclePhysicsRepInfo {
    FVector LinearVelocity; // 0x0000(0x000C)
    FVector AngularVelocity; // 0x000C(0x000C)
    FVector Position; // 0x0018(0x000C)
    FRotator Rotation; // 0x0024(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMGroundVehicleAudioConfig (Size=0x1A8, Align=0x8)
struct FDFMGroundVehicleAudioConfig {
    float MaxRpm; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UPhysicalMaterialTireNoiseAsset> PhysicalMaterialTireNoiseAsset; // 0x0008(0x0028)
    float TireNoiseStopDelay; // 0x0030(0x0004)
    bool bAllowPlayingGearAudio; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
    TSoftObjectPtr<UGPAudioEventAsset> LateralSlipStartEvent; // 0x0038(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LateralSlipStopEvent; // 0x0060(0x0028)
    float LateralSlipStartValue; // 0x0088(0x0004)
    float LateralSlipStopValue; // 0x008C(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> LongSlipStartEvent; // 0x0090(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LongSlipStopEvent; // 0x00B8(0x0028)
    float LongSlipStartValue; // 0x00E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00E4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> BrakeStartEvent; // 0x00E8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BrakeStopEvent; // 0x0110(0x0028)
    float BrakeCoolDown; // 0x0138(0x0004)
    float BrakeLimit; // 0x013C(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> SuspensionAudio; // 0x0140(0x0028)
    float SuspensionCoolDown; // 0x0168(0x0004)
    float SuspensionTick; // 0x016C(0x0004)
    float SuspensionLimit; // 0x0170(0x0004)
    uint8_t Pad_03[0x4]; // 0x0174(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> LandingAudio; // 0x0178(0x0028)
    float MinNormalizedLandingVelocity; // 0x01A0(0x0004)
    uint8_t Pad_04[0x4]; // 0x01A4(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMHelicopterPathFollowMoveRequestParam (Size=0x20, Align=0x8)
struct FDFMHelicopterPathFollowMoveRequestParam {
    FName SplineTag; // 0x0000(0x0008)
    AGPSplinePath* DirectSplinePath; // 0x0008(0x0008)
    bool bPlaceToStartPoint; // 0x0010(0x0001)
    uint8_t Pad_00[0xF]; // 0x0011(0x000F)
};

// ScriptStruct /Script/DFMVehicle.DFMHelicopterRandomAttitudeProfile (Size=0x24, Align=0x4)
struct FDFMHelicopterRandomAttitudeProfile {
    float IntensityScale; // 0x0000(0x0004)
    float MaxRollBias; // 0x0004(0x0004)
    float MaxPitchBias; // 0x0008(0x0004)
    float MaxYawBias; // 0x000C(0x0004)
    float MaxLiftUpBias; // 0x0010(0x0004)
    float MaxLiftDownBias; // 0x0014(0x0004)
    float TargetBiasRefreshIntervalMin; // 0x0018(0x0004)
    float TargetBiasRefreshIntervalMax; // 0x001C(0x0004)
    float ValueInterpSpeed; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMJetAnimInstanceProxy (Size=0x800, Align=0x10)
struct FDFMJetAnimInstanceProxy : public FAnimInstanceProxy {
    float RollFlap; // 0x07A0(0x0004)
    float PitchInput; // 0x07A4(0x0004)
    float YawInput; // 0x07A8(0x0004)
    float RollInput; // 0x07AC(0x0004)
    bool bLandingGearUseCachedPose; // 0x07B0(0x0001)
    uint8_t Pad_00[0x3]; // 0x07B1(0x0003)
    float LandingGearUpProgress; // 0x07B4(0x0004)
    bool bDriveModeUseCachedPose; // 0x07B8(0x0001)
    uint8_t Pad_01[0x3]; // 0x07B9(0x0003)
    float DriveModeChangeProgress; // 0x07BC(0x0004)
    bool bNozzleUseCachedPose; // 0x07C0(0x0001)
    uint8_t Pad_02[0x3]; // 0x07C1(0x0003)
    float NozzleSpeedUpProcess; // 0x07C4(0x0004)
    bool bCockpitUseCachedPose; // 0x07C8(0x0001)
    uint8_t Pad_03[0x3]; // 0x07C9(0x0003)
    float CockpitProcess; // 0x07CC(0x0004)
    FVector FrontWheelSuspOffsetVec; // 0x07D0(0x000C)
    FVector BackLeftWheelSuspOffsetVec; // 0x07DC(0x000C)
    FVector BackRightWheelSuspOffsetVec; // 0x07E8(0x000C)
    uint8_t Pad_04[0xC]; // 0x07F4(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMJetOspreyAnimInstanceProxy (Size=0x810, Align=0x10)
struct FDFMJetOspreyAnimInstanceProxy : public FDFMJetAnimInstanceProxy {
    float CabinDoorFrontLeft; // 0x0800(0x0004)
    float CabinDoorFrontRight; // 0x0804(0x0004)
    uint8_t Pad_00[0x8]; // 0x0808(0x0008)
};

// ScriptStruct /Script/DFMVehicle.DFMJetOspreyPathFollowMoveRequestParam (Size=0x20, Align=0x8)
struct FDFMJetOspreyPathFollowMoveRequestParam {
    FName SplineTag; // 0x0000(0x0008)
    AGPSplinePath* DirectSplinePath; // 0x0008(0x0008)
    bool bPlaceToStartPoint; // 0x0010(0x0001)
    uint8_t Pad_00[0xF]; // 0x0011(0x000F)
};

// ScriptStruct /Script/DFMVehicle.DFMMotorCycleAnimInstanceProxy (Size=0x1C, Align=0x4)
struct FDFMMotorCycleAnimInstanceProxy {
    FVector FrontWheelOffset; // 0x0000(0x000C)
    float HandlebarYaw; // 0x000C(0x0004)
    FVector RearWheelOffset; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMOBFocusVehicleContext (Size=0x20, Align=0x4)
struct FDFMOBFocusVehicleContext {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMVehicle.DFMSkyVehicleAudioConfig (Size=0x438, Align=0x8)
struct FDFMSkyVehicleAudioConfig {
    FString LiftStateRTPC; // 0x0000(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> SpeedupAudioStartEvent; // 0x0010(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> SpeedupAudioStopEvent; // 0x0038(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingGearExtendStartEvent; // 0x0060(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingGearExtendStopEvent; // 0x0088(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingGearRetractStartEvent; // 0x00B0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingGearRetractStopEvent; // 0x00D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingCockpitOpenStartEvent; // 0x0100(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingCockpitOpenStopEvent; // 0x0128(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingCockpitCloseStartEvent; // 0x0150(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandingCockpitCloseStopEvent; // 0x0178(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DriveModeSuspensionStartEvent; // 0x01A0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DriveModeSuspensionStopEvent; // 0x01C8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DriveModeNormalStartEvent; // 0x01F0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DriveModeNormalStopEvent; // 0x0218(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerPassbyFarStartEvent; // 0x0240(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerPassbyFarStopEvent; // 0x0268(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerPassbyMidStartEvent; // 0x0290(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerPassbyMidStopEvent; // 0x02B8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerPassbyClsStartEvent; // 0x02E0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerPassbyClsStopEvent; // 0x0308(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> AirVehiclePassbyStartEvent; // 0x0330(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> AirVehiclePassbyStopEvent; // 0x0358(0x0028)
    FString Jet_Hover_State; // 0x0380(0x0010)
    FString Jet_Speedup_State; // 0x0390(0x0010)
    FString Jet_GForce_Overload; // 0x03A0(0x0010)
    FString Jet_Height_FromGround; // 0x03B0(0x0010)
    FString Jet_Height_FromSeaLevel; // 0x03C0(0x0010)
    FString Jet_Roll_Speed; // 0x03D0(0x0010)
    FString Jet_Pitch_Speed; // 0x03E0(0x0010)
    FString Jet_Remaining_Power; // 0x03F0(0x0010)
    float JetMaxRollSpeed; // 0x0400(0x0004)
    float JetMaxPitchSpeed; // 0x0404(0x0004)
    float PlayerPassbyFarDistance; // 0x0408(0x0004)
    float PlayerPassbyMidDistance; // 0x040C(0x0004)
    float PlayerPassbyClsDistance; // 0x0410(0x0004)
    float AirVehiclePassbyDistance; // 0x0414(0x0004)
    float PlayerPassbyFarSpeed; // 0x0418(0x0004)
    float PlayerPassbyMidSpeed; // 0x041C(0x0004)
    float PlayerPassbyClsSpeed; // 0x0420(0x0004)
    float AirVehiclePassbySpeed; // 0x0424(0x0004)
    float PlayerPassbyFarCD; // 0x0428(0x0004)
    float PlayerPassbyMidCD; // 0x042C(0x0004)
    float PlayerPassbyClsCD; // 0x0430(0x0004)
    float AirVehiclePassbyCD; // 0x0434(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMTankVehicleAudioConfig (Size=0xA0, Align=0x8)
struct FDFMTankVehicleAudioConfig {
    TSoftObjectPtr<UGPAudioEventAsset> NormalTrackStartEvent; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> NormalTrackStopEvent; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BrokenTrackStartEvent; // 0x0050(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BrokenTrackStopEvent; // 0x0078(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMTrainAnimInstanceProxy (Size=0x10, Align=0x8)
struct FDFMTrainAnimInstanceProxy {
    TArray<float> DoorStateAlpha; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMTrainDoorConfig (Size=0x8, Align=0x4)
struct FDFMTrainDoorConfig {
    EDFMTrainDoorIndex DoorIndex; // 0x0000(0x0001)
    EDFMTrainDoorState DoorState; // 0x0001(0x0001)
    bool UpdateWhenArrive; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float DoorLocAlpha; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMTrainRailData (Size=0x10, Align=0x8)
struct FDFMTrainRailData {
    USplineComponent* RailSpline; // 0x0000(0x0008)
    bool bLoopRail; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMVehicle.DFMTrainUpdateMoveData (Size=0x14, Align=0x4)
struct FDFMTrainUpdateMoveData {
    float fStart; // 0x0000(0x0004)
    float fEnd; // 0x0004(0x0004)
    float fCurSpeed; // 0x0008(0x0004)
    float fAcc; // 0x000C(0x0004)
    float fMaxSpeed; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMValkyrieVehicleAnimInstanceProxyExtendedParams (Size=0x18, Align=0x4)
struct FDFMValkyrieVehicleAnimInstanceProxyExtendedParams {
    FRotator CurrentFrontWindowRotator; // 0x0000(0x000C)
    FRotator CurrentBackWindowRotator; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicle3PAnimInstanceOptProxy (Size=0x7E0, Align=0x10)
struct FDFMVehicle3PAnimInstanceOptProxy : public FGPAnimInstanceProxyBase {
    bool bDriver; // 0x07A0(0x0001)
    bool bUseDoubleHandIK; // 0x07A1(0x0001)
    uint8_t Pad_00[0x2]; // 0x07A2(0x0002)
    float DriveTurnX; // 0x07A4(0x0004)
    float DriveTurnY; // 0x07A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x07AC(0x0004)
    UAimOffsetBlendSpace* VehicleDriveTurnBlend3P; // 0x07B0(0x0008)
    float SoaringTime; // 0x07B8(0x0004)
    uint8_t Pad_02[0x4]; // 0x07BC(0x0004)
    UAimOffsetBlendSpace* VehicleSoaringBlend3P; // 0x07C0(0x0008)
    EAnimationPlayType CurrentAnimationPlayType; // 0x07C8(0x0001)
    uint8_t Pad_03[0x7]; // 0x07C9(0x0007)
    UDFMVehicle3PAnimInstanceOpt* ParentAnimInst; // 0x07D0(0x0008)
    uint8_t Pad_04[0x8]; // 0x07D8(0x0008)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleADSConfig (Size=0x100, Align=0x8)
struct FDFMVehicleADSConfig {
    TSoftClassPtr<AActor> ActorClass; // 0x0000(0x0028)
    float InterceptRadius; // 0x0028(0x0004)
    FVector InterceptFirePosition; // 0x002C(0x000C)
    int32_t MaxInterceptCount; // 0x0038(0x0004)
    FName CoolDownEffect; // 0x003C(0x0008)
    FName PersistenceEffect; // 0x0044(0x0008)
    FVector EffectPosition; // 0x004C(0x000C)
    FName EffectSocket; // 0x0058(0x0008)
    TMap<int32_t, FDFMVehicleSkillEffectDescContainer> SpecifyVehiclePersistentEffects; // 0x0060(0x0050)
    TMap<int32_t, FDFMVehicleSkillEffectDescContainer> SpecifyVehicleCooldownEffects; // 0x00B0(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAccumulatedThreshold (Size=0x8, Align=0x4)
struct FDFMVehicleAccumulatedThreshold {
    float LinearThreshold; // 0x0000(0x0004)
    float AngularThreshold; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAnimInstanceOptProxy (Size=0x810, Align=0x10)
struct FDFMVehicleAnimInstanceOptProxy : public FGPAnimInstanceProxyBase {
    UAnimSequence* LastVehicleIdle; // 0x07A0(0x0008)
    UAnimSequence* LocomotionIdle; // 0x07A8(0x0008)
    UAnimSequence* LastLocomotionIdle; // 0x07B0(0x0008)
    float DriveTurnX; // 0x07B8(0x0004)
    float DriveTurnY; // 0x07BC(0x0004)
    UAimOffsetBlendSpace* VehicleDriveTurnBlend; // 0x07C0(0x0008)
    UAimOffsetBlendSpace* LastVehicleDriveTurnBlend; // 0x07C8(0x0008)
    FRotator SpineBoneRotator; // 0x07D0(0x000C)
    FVector SpineLocationOffset; // 0x07DC(0x000C)
    bool bDriverNotWeapon; // 0x07E8(0x0001)
    bool bWaitingForWeaponChanged; // 0x07E9(0x0001)
    uint8_t Pad_00[0x26]; // 0x07EA(0x0026)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAnimInstanceProxy (Size=0xA8, Align=0x8)
struct FDFMVehicleAnimInstanceProxy {
    int32_t SeatStateFL; // 0x0000(0x0004)
    int32_t SeatStateFR; // 0x0004(0x0004)
    int32_t SeatStateBL; // 0x0008(0x0004)
    int32_t SeatStateBR; // 0x000C(0x0004)
    float DriveTurnX; // 0x0010(0x0004)
    float DriveTurnY; // 0x0014(0x0004)
    FRotator SteeringWheelRot; // 0x0018(0x000C)
    bool bVehicleShake; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    float FPPDriveTurnAnimTime; // 0x0028(0x0004)
    bool bFPPDrive; // 0x002C(0x0001)
    bool bCloseWindow; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
    FRotator CarBarRot; // 0x0030(0x000C)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
    TMap<FName, FRotator> CurrentBoneRelRotatorMap; // 0x0040(0x0050)
    FDFMValkyrieVehicleAnimInstanceProxyExtendedParams ValkyrieExtendedParams; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAnimationDataTableRow (Size=0x90, Align=0x8)
struct FDFMVehicleAnimationDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UAimOffsetBlendSpace> SteeringWheelAnimation; // 0x0018(0x0028)
    TMap<FName, FDFMVehicleSeatAnimationConfig> SeatAnimationConfigs; // 0x0040(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAssistAimConfigContainer (Size=0x490, Align=0x8)
struct FDFMVehicleAssistAimConfigContainer {
    FRuntimeFloatCurve DistanceScreenRatioScaleCurve_MovingAway; // 0x0000(0x00A0)
    FRuntimeFloatCurve DistanceScreenRatioScaleCurve_MovingClose; // 0x00A0(0x00A0)
    float ValidDistance; // 0x0140(0x0004)
    float AntiAssistAimRate; // 0x0144(0x0004)
    FRuntimeFloatCurve AnitAssistAimScreenRatioCurve; // 0x0148(0x00A0)
    int32_t TargetPointMode; // 0x01E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01EC(0x0004)
    FRuntimeFloatCurve HelicopterAssistAimScaleCurve; // 0x01F0(0x00A0)
    float FPPAssistAimAngularVelocityCheckDuration; // 0x0290(0x0004)
    float FPPAssistAimAngularVelocityThreshold; // 0x0294(0x0004)
    float FPPAssistAimBlendOutDuration; // 0x0298(0x0004)
    uint8_t Pad_01[0x4]; // 0x029C(0x0004)
    FRuntimeFloatCurve AssistAimScaleCurve; // 0x02A0(0x00A0)
    FRuntimeFloatCurve AssistAimScaleCurveForSuspension; // 0x0340(0x00A0)
    FRuntimeFloatCurve AssistAimScaleCurveForControlJetAxis; // 0x03E0(0x00A0)
    float JetFPPAssistAimBlendOutDuration; // 0x0480(0x0004)
    float JetFPPAssistAimAngularVelocityCheckDuration; // 0x0484(0x0004)
    float JetFPPAssistAimAngularVelocityThreshold; // 0x0488(0x0004)
    uint8_t Pad_02[0x4]; // 0x048C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAssistAimConfigRow (Size=0x68, Align=0x8)
struct FDFMVehicleAssistAimConfigRow : public FDescRowBase {
    uint64_t ConfigID; // 0x0010(0x0008)
    TMap<EVehicleAssistAimConfigGroup, FDFMVehicleAssistAimConfigContainer> ConfigContainer; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAudio1P3PConfig (Size=0x50, Align=0x8)
struct FDFMVehicleAudio1P3PConfig {
    TSoftObjectPtr<UGPAudioEventAsset> Event1P; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> Event3P; // 0x0028(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMWaterVehicleAudioConfig (Size=0xA0, Align=0x8)
struct FDFMWaterVehicleAudioConfig {
    TSoftObjectPtr<UGPAudioEventAsset> WaterAudioStartEvent; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> WaterAudioStopEvent; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> SplashWaterAudioEvent; // 0x0050(0x0028)
    float SlammingWaterCoolDownTime; // 0x0078(0x0004)
    uint8_t Pad_00[0x4]; // 0x007C(0x0004)
    FString BuoyancyRatioRTPC; // 0x0080(0x0010)
    FString SideSpeedRTPC; // 0x0090(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleAudioDataTableRow (Size=0xC48, Align=0x8)
struct FDFMVehicleAudioDataTableRow : public FDescRowBase {
    FName AudioKey; // 0x0010(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> EngineAudioStartEvent; // 0x0018(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EngineStartEvent; // 0x0040(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EngineAudioStopEvent; // 0x0068(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EngineStopEvent; // 0x0090(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> WindNoiseStartEvent; // 0x00B8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> WindNoiseStopEvent; // 0x00E0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PassByStartEvent; // 0x0108(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PassByStopEvent; // 0x0130(0x0028)
    float PassByMaxDistance; // 0x0158(0x0004)
    float PassByMinVelocity; // 0x015C(0x0004)
    bool IsNeedPlayHorn; // 0x0160(0x0001)
    uint8_t Pad_00[0x7]; // 0x0161(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> HornStartEvent; // 0x0168(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> HornStopEvent; // 0x0190(0x0028)
    TArray<float> AlarmEventHPRatios; // 0x01B8(0x0010)
    FString AlarmRTPC; // 0x01C8(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> AlarmStartEvent; // 0x01D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> AlarmStopEvent; // 0x0200(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> SelfRecoverStartEvent; // 0x0228(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> SelfRecoverStopEvent; // 0x0250(0x0028)
    TSoftObjectPtr<UGPAudioVehicleCollisionDataAsset> VehicleCollisionAsset; // 0x0278(0x0028)
    FString PerspectiveRTPC; // 0x02A0(0x0010)
    FString IsInAirRTPC; // 0x02B0(0x0010)
    FString IsDriverRTPC; // 0x02C0(0x0010)
    FString IsLocalPassengerRTPC; // 0x02D0(0x0010)
    FString RotatingSpeedRTPC; // 0x02E0(0x0010)
    FString EngineRotationWithVelocityRTPC; // 0x02F0(0x0010)
    FRuntimeFloatCurve RPMNoiseCurve; // 0x0300(0x00A0)
    FString ThrottleRTPC; // 0x03A0(0x0010)
    FString VelocityRTPC; // 0x03B0(0x0010)
    TArray<int32_t> AdjustRpmGears; // 0x03C0(0x0010)
    FRuntimeFloatCurve AdjustRpmByGearCurve; // 0x03D0(0x00A0)
    FString GearRTPC; // 0x0470(0x0010)
    FString SuspensionRTPC; // 0x0480(0x0010)
    FString LandingDestructedWheelNumRTPC; // 0x0490(0x0010)
    FString LongSlipRTPC; // 0x04A0(0x0010)
    FString LateralSlipRTPC; // 0x04B0(0x0010)
    FString VehicleInfluenceRTPC; // 0x04C0(0x0010)
    FString InWaterRatioRTPC; // 0x04D0(0x0010)
    FString IsInWaterRTPC; // 0x04E0(0x0010)
    FString RTPC_Roll; // 0x04F0(0x0010)
    FString RTPC_Pitch; // 0x0500(0x0010)
    FString RTPC_Yaw; // 0x0510(0x0010)
    EDFMVehicleType AudioType; // 0x0520(0x0001)
    uint8_t Pad_01[0x7]; // 0x0521(0x0007)
    FDFMGroundVehicleAudioConfig GroundVehicleAudioConfig; // 0x0528(0x01A8)
    FDFMTankVehicleAudioConfig TankVehicleAudioConfig; // 0x06D0(0x00A0)
    FDFMWaterVehicleAudioConfig WaterVehicleAudioConfig; // 0x0770(0x00A0)
    FDFMSkyVehicleAudioConfig SkyVehicleAudioConfig; // 0x0810(0x0438)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleCharacterAnimationConfig (Size=0x1B8, Align=0x8)
struct FDFMVehicleCharacterAnimationConfig {
    TSoftObjectPtr<UAnimationAsset> CharacterGetOnAnimation; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterGetOffAnimation; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterIdleAnimation; // 0x0050(0x0028)
    TSoftObjectPtr<UAnimationAsset> SkillIdelAnim; // 0x0078(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterTurnAnimation; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterSoaringAnimation; // 0x00C8(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterLeanAnimation; // 0x00F0(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterHitAnimation; // 0x0118(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterHurtAnimation; // 0x0140(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterLandingAnimation; // 0x0168(0x0028)
    TSoftObjectPtr<UAnimationAsset> CharacterCutSceneIdleAnimation; // 0x0190(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleCollisionBox (Size=0x50, Align=0x10)
struct FDFMVehicleCollisionBox {
    FTransform Transform; // 0x0000(0x0030)
    FVector Extent; // 0x0030(0x000C)
    bool bIsDraw; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    FColor DrawColor; // 0x0040(0x0004)
    uint8_t Pad_01[0xC]; // 0x0044(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleCollisionCheckedBox (Size=0x50, Align=0x10)
struct FDFMVehicleCollisionCheckedBox {
    FTransform LocalTransform; // 0x0000(0x0030)
    FVector Extent; // 0x0030(0x000C)
    bool bIsDraw; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    FColor DrawColor; // 0x0040(0x0004)
    uint8_t Pad_01[0xC]; // 0x0044(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleCollisionInfo (Size=0x18, Align=0x8)
struct FDFMVehicleCollisionInfo {
    AGPCharacterBase* HitCharacter; // 0x0000(0x0008)
    FVector HitOffset; // 0x0008(0x000C)
    bool bStopCollision; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleConsoleVariableQualityDataItem (Size=0x18, Align=0x8)
struct FDFMVehicleConsoleVariableQualityDataItem {
    FString ConsoleVariableName; // 0x0000(0x0010)
    float ConsoleVariableValue; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleConsoleVariableQualityData (Size=0x30, Align=0x8)
struct FDFMVehicleConsoleVariableQualityData {
    TArray<FDFMVehicleConsoleVariableQualityDataItem> QualityDataItems; // 0x0000(0x0010)
    TArray<FString> QualityCommandsGetOn; // 0x0010(0x0010)
    TArray<FString> QualityCommandsGetOff; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleConsoleVariablePlatformData (Size=0xD0, Align=0x8)
struct FDFMVehicleConsoleVariablePlatformData {
    TMap<int32_t, FDFMVehicleConsoleVariableQualityData> QualityData; // 0x0000(0x0050)
    FDFMVehicleConsoleVariableQualityData NonQualityData; // 0x0050(0x0030)
    TMap<FString, FDFMVehicleConsoleVariableQualityData> DataForMap; // 0x0080(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleConsoleVariableDataTableRow (Size=0x1B8, Align=0x8)
struct FDFMVehicleConsoleVariableDataTableRow : public FDescRowBase {
    EDFMVehicleClassType VehicleType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FDFMVehicleConsoleVariablePlatformData PCData; // 0x0018(0x00D0)
    FDFMVehicleConsoleVariablePlatformData MobileData; // 0x00E8(0x00D0)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleCounterFireRadarConfig (Size=0xC, Align=0x4)
struct FDFMVehicleCounterFireRadarConfig {
    float MinRevealDamage; // 0x0000(0x0004)
    float MaxRevealDistance; // 0x0004(0x0004)
    float OutlineDuration; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleCreateControllableActorConfig (Size=0x70, Align=0x10)
struct FDFMVehicleCreateControllableActorConfig {
    TSoftClassPtr<AActor> ControllableActorClass; // 0x0000(0x0028)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FTransform RelativeTranform; // 0x0030(0x0030)
    FName HUDName; // 0x0060(0x0008)
    uint8_t Pad_01[0x8]; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSeatSkillItemConfig (Size=0x20, Align=0x8)
struct FDFMVehicleSeatSkillItemConfig {
    FName SeatName; // 0x0000(0x0008)
    TArray<EVehicleAbilityType> AbilityTypeArray; // 0x0008(0x0010)
    bool bBlockBuffClientEffect; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleHitDamageInfo (Size=0xC, Align=0x4)
struct FDFMVehicleHitDamageInfo {
    float MinVelocitySize; // 0x0000(0x0004)
    float MaxVelocitySize; // 0x0004(0x0004)
    float DamageValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleHitDamageConfig (Size=0x10, Align=0x8)
struct FDFMVehicleHitDamageConfig {
    TArray<FDFMVehicleHitDamageInfo> Infos; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleDataConfigDataTableRow (Size=0x168, Align=0x8)
struct FDFMVehicleDataConfigDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    int32_t MaxHP; // 0x0014(0x0004)
    int32_t TopicShieldPoint; // 0x0018(0x0004)
    EGPVehicleArmorType ArmorType; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    int32_t MaxLevelToIgnoreCollisionOfDestructible; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    int64_t ExplodeAttackerValueId; // 0x0028(0x0008)
    float PointDamageTakenRate; // 0x0030(0x0004)
    float ExplosionDamageTakenRate; // 0x0034(0x0004)
    int32_t VehicleArmorDamageId; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
    int64_t HitAttackerValueId; // 0x0040(0x0008)
    int64_t SOLHitCharacterAttackerValueId; // 0x0048(0x0008)
    FDFMVehicleHitDamageConfig HitCharacterDamageConfig; // 0x0050(0x0010)
    bool bHitAiBotDamageOverride; // 0x0060(0x0001)
    uint8_t Pad_03[0x7]; // 0x0061(0x0007)
    FDFMVehicleHitDamageConfig HitAiBotDamageConfig; // 0x0068(0x0010)
    float AngleVehicleUpWithUp; // 0x0078(0x0004)
    float BacksideCollisionAngle; // 0x007C(0x0004)
    float BacksideCollisionDamageScalar; // 0x0080(0x0004)
    uint8_t Pad_04[0x4]; // 0x0084(0x0004)
    FDFMVehicleHitDamageConfig HitWallDamageConfig; // 0x0088(0x0010)
    FRuntimeFloatCurve HitWallDamageVelocityScaleCurve; // 0x0098(0x00A0)
    float ForceExecuteHitWallDamageThreshold; // 0x0138(0x0004)
    uint8_t Pad_05[0x4]; // 0x013C(0x0004)
    FDFMVehicleHitDamageConfig HitVehicleDamageConfig; // 0x0140(0x0010)
    bool bUseVelocityOffset; // 0x0150(0x0001)
    bool bVelocityOffsetDelay; // 0x0151(0x0001)
    uint8_t Pad_06[0x6]; // 0x0152(0x0006)
    TArray<FDFMVehicleSeatSkillItemConfig> SeatSkillsArray; // 0x0158(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleDeployTraceConfig (Size=0x20, Align=0x4)
struct FDFMVehicleDeployTraceConfig {
    FVector TraceStartLocalOffset; // 0x0000(0x000C)
    FVector TraceLocalDirection; // 0x000C(0x000C)
    float TraceMaxDistance; // 0x0018(0x0004)
    TEnumAsByte<ECollisionChannel> TraceChannel; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleEmissionInfo (Size=0x8, Align=0x4)
struct FDFMVehicleEmissionInfo {
    TEnumAsByte<EDFMVehicleEmissionType> EmissionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleEmissionConfig (Size=0x18, Align=0x8)
struct FDFMVehicleEmissionConfig {
    FName ParamterName; // 0x0000(0x0008)
    TArray<FDFMVehicleEmissionInfo> EmissionInfos; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleHUDAssetDataTableRow (Size=0xD8, Align=0x8)
struct FDFMVehicleHUDAssetDataTableRow : public FAssetPakerPakPolicyRow {
    FName HUDName; // 0x0098(0x0008)
    FSoftClassPath HUDClass; // 0x00A0(0x0018)
    FSoftClassPath HUDClass2; // 0x00B8(0x0018)
    int32_t ZOrder; // 0x00D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00D4(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleHeatConfig (Size=0x38, Align=0x8)
struct FDFMVehicleHeatConfig {
    TArray<FName> EffectIds; // 0x0000(0x0010)
    TArray<FTransform> EffectTransforms; // 0x0010(0x0010)
    TArray<float> EffectTimes; // 0x0020(0x0010)
    bool IsEffectAttached; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleInteractorDataTableRow (Size=0x18, Align=0x8)
struct FDFMVehicleInteractorDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    bool bKickAllPassengersAfterEnteringWater; // 0x0014(0x0001)
    bool bDisableInteractorAfterEnteringWater; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleLaunchProjectileConfig (Size=0x120, Align=0x8)
struct FDFMVehicleLaunchProjectileConfig {
    TSoftClassPtr<AActor> ProjectileClass; // 0x0000(0x0028)
    TSoftClassPtr<AActor> VerticalTypeProjectileClass; // 0x0028(0x0028)
    TSoftClassPtr<AActor> ProjectilePreviewClass; // 0x0050(0x0028)
    FName LaunchedEffectId; // 0x0078(0x0008)
    TSoftObjectPtr<UPaperSprite> HorizontalTypeSkillIcon; // 0x0080(0x0028)
    TSoftObjectPtr<UPaperSprite> VerticalTypeSkillIcon; // 0x00A8(0x0028)
    TSoftObjectPtr<UPaperSprite> HorizontalTypeSkillIcon_Mobile; // 0x00D0(0x0028)
    TSoftObjectPtr<UPaperSprite> VerticalTypeSkillIcon_Mobile; // 0x00F8(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleLoadedResourceInfo (Size=0x30, Align=0x8)
struct FDFMVehicleLoadedResourceInfo {
    FSoftObjectPath ResourcePath; // 0x0000(0x0018)
    UObject* ResourceObject; // 0x0018(0x0008)
    int32_t ReferenceCount; // 0x0020(0x0004)
    uint8_t Pad_00[0xC]; // 0x0024(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleMarkDetectionConfig (Size=0x30, Align=0x8)
struct FDFMVehicleMarkDetectionConfig {
    float DetectionLength; // 0x0000(0x0004)
    float DetectionScopeInScreen; // 0x0004(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> MarkAudio; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleMusicManagerTickFunction (Size=0x68, Align=0x8)
struct FDFMVehicleMusicManagerTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleObstacleCheckedResult (Size=0x94, Align=0x4)
struct FDFMVehicleObstacleCheckedResult {
    FHitResult HitResult; // 0x0000(0x0088)
    bool bIsOverlapMainCheckedBox; // 0x0088(0x0001)
    uint8_t Pad_00[0x3]; // 0x0089(0x0003)
    int32_t OverlapCheckedBoxIndex; // 0x008C(0x0004)
    bool bIsOverlapTest; // 0x0090(0x0001)
    uint8_t Pad_01[0x3]; // 0x0091(0x0003)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleOvershootCheckData (Size=0x60, Align=0x10)
struct FDFMVehicleOvershootCheckData {
    bool bIsAuthoritativeInServer; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FRigidBodyState LastAuthoritativeStateInServer; // 0x0010(0x0040)
    bool bIsOvershootChecked; // 0x0050(0x0001)
    uint8_t Pad_01[0xF]; // 0x0051(0x000F)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePathFollowWayPointData (Size=0x3C, Align=0x4)
struct FDFMVehiclePathFollowWayPointData {
    float DistanceAtPath; // 0x0000(0x0004)
    bool bWhetherToPause; // 0x0004(0x0001)
    bool bAutoResumeWhenPause; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    float WaitingDurationToResume; // 0x0008(0x0004)
    bool bWhetherToLimitSpeed; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    float MaxSpeed; // 0x0010(0x0004)
    float ArrivalDetectionRadius; // 0x0014(0x0004)
    bool bDispatchEvent; // 0x0018(0x0001)
    uint8_t Pad_02[0x3]; // 0x0019(0x0003)
    FName EventName; // 0x001C(0x0008)
    uint8_t Pad_03[0x18]; // 0x0024(0x0018)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePhysicalEffectDataRow (Size=0x68, Align=0x8)
struct FDFMVehiclePhysicalEffectDataRow : public FDescRowBase {
    FName EffectId; // 0x0010(0x0008)
    TMap<TEnumAsByte<EPhysicalSurface>, FVehiclePhysicalEffectInfo> PhysicalEffectMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePhysicsAdjustedTarget (Size=0x70, Align=0x10)
struct FDFMVehiclePhysicsAdjustedTarget {
    float ArrivedTimeSeconds; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FRigidBodyState RigidBodyState; // 0x0010(0x0040)
    uint8_t Pad_01[0x20]; // 0x0050(0x0020)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePhysicsReplicationDataTableRow (Size=0x48, Align=0x8)
struct FDFMVehiclePhysicsReplicationDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    float MaxValidVelocitySize; // 0x0014(0x0004)
    float MaxProjectedVelocitySize; // 0x0018(0x0004)
    float MaxAbnormalDistance; // 0x001C(0x0004)
    float AbnormalDistanceEliminatedScale; // 0x0020(0x0004)
    float VelocityPenaltyScale; // 0x0024(0x0004)
    float MaxAccelerationInKmh; // 0x0028(0x0004)
    bool bCanFly; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    float MaxSimulatedHardSnapLinearError; // 0x0030(0x0004)
    float MaxSimulatedHardSnapAngularError; // 0x0034(0x0004)
    float MinStepDistanceOfPredictedFrame; // 0x0038(0x0004)
    float MinStepAngleOfPredictedFrame; // 0x003C(0x0004)
    float MaxPredictionDuration; // 0x0040(0x0004)
    float MaxValidDamageDistance; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePosPredictConfigContainer (Size=0x8, Align=0x4)
struct FDFMVehiclePosPredictConfigContainer {
    float TargetVelThreshold; // 0x0000(0x0004)
    float TargetDistanceThreshold; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePosPredictConfigRow (Size=0x70, Align=0x8)
struct FDFMVehiclePosPredictConfigRow : public FDescRowBase {
    uint64_t ConfigID; // 0x0010(0x0008)
    float TargetVelThreshold; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<EVehicleAssistAimConfigGroup, FDFMVehiclePosPredictConfigContainer> ConfigContainer; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehiclePreviewPlacementConfig (Size=0x38, Align=0x8)
struct FDFMVehiclePreviewPlacementConfig {
    TSoftClassPtr<AActor> PreviewActorClass; // 0x0000(0x0028)
    float SweepHeightOffset; // 0x0028(0x0004)
    float LongestDistanceToVehicle; // 0x002C(0x0004)
    float ShortestDistanceToVehicle; // 0x0030(0x0004)
    float MaxDeltaHeight; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleProjectileLauncherConfig (Size=0x2, Align=0x1)
struct FDFMVehicleProjectileLauncherConfig {
    bool bEnableAdjust_Horizontal; // 0x0000(0x0001)
    bool bEnableAdjust_Vertical; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleRebornBeaconConfig (Size=0x60, Align=0x8)
struct FDFMVehicleRebornBeaconConfig {
    FDFMVehiclePreviewPlacementConfig PreviewPlacementConfig; // 0x0000(0x0038)
    TSoftClassPtr<AActor> RebornBeaconClass; // 0x0038(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleRepairConfig (Size=0x60, Align=0x8)
struct FDFMVehicleRepairConfig {
    float AddHPCDTime; // 0x0000(0x0004)
    bool bCheckStopRepairMinDmgValue; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float StopRepairMinDmgValue; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TMap<uint64_t, float> NoStopRepairWeaponWhiteList; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleReplicationItem (Size=0x40, Align=0x8)
struct FDFMVehicleReplicationItem : public FPropertyReplicationItem {
    FRepMovement ReplicatedMovement; // 0x0008(0x0038)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleResourceDelegateInfo (Size=0x28, Align=0x8)
struct FDFMVehicleResourceDelegateInfo {
    FSoftObjectPath ResourcePath; // 0x0000(0x0018)
    uint8_t Pad_00[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleRigidBodyStateCheckedData (Size=0x10, Align=0x8)
struct FDFMVehicleRigidBodyStateCheckedData {
    TArray<FDFMVehicleAccumulatedThreshold> AccumulatedThresholds; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleScanDetectionConfig (Size=0x80, Align=0x8)
struct FDFMVehicleScanDetectionConfig {
    float DetectionLength; // 0x0000(0x0004)
    float DetectionInterval; // 0x0004(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ScanStartAudio; // 0x0008(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ScanAudio; // 0x0030(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ScanEndAudio; // 0x0058(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleScreenRatioRefreshConfig (Size=0x8, Align=0x4)
struct FDFMVehicleScreenRatioRefreshConfig {
    float ScreenRatioMin; // 0x0000(0x0004)
    float RefreshInterval; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSeatAnimationConfig (Size=0x3C8, Align=0x8)
struct FDFMVehicleSeatAnimationConfig {
    TSoftObjectPtr<UAnimSequence> VehicleGetOnAnimation; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimSequence> VehicleGetOffAnimation; // 0x0028(0x0028)
    FDFMVehicleCharacterAnimationConfig FPPAnimationConfig; // 0x0050(0x01B8)
    FDFMVehicleCharacterAnimationConfig TPPAnimationConfig; // 0x0208(0x01B8)
    bool bEnableDoubleHandIk; // 0x03C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03C1(0x0007)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkillEffectDesc (Size=0x1C, Align=0x4)
struct FDFMVehicleSkillEffectDesc {
    FName EffectName; // 0x0000(0x0008)
    FVector EffectPosition; // 0x0008(0x000C)
    FName EffectSocket; // 0x0014(0x0008)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkillEffectDescContainer (Size=0x10, Align=0x8)
struct FDFMVehicleSkillEffectDescContainer {
    TArray<FDFMVehicleSkillEffectDesc> Container; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkillItemInfo (Size=0xC, Align=0x4)
struct FDFMVehicleSkillItemInfo {
    bool bShouldDisplayItemCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t CurrentItemCount; // 0x0004(0x0004)
    int32_t MaxItemCount; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkillProjectileMovementParam (Size=0xC, Align=0x4)
struct FDFMVehicleSkillProjectileMovementParam {
    float MaxMovingDistance; // 0x0000(0x0004)
    float InitSpeed; // 0x0004(0x0004)
    float Gravity; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkinHealthTextureMaterialDesc (Size=0x18, Align=0x4)
struct FDFMVehicleSkinHealthTextureMaterialDesc {
    int32_t MaterialIndex; // 0x0000(0x0004)
    FName ScalarParameterName; // 0x0004(0x0008)
    float NormalValue; // 0x000C(0x0004)
    float WarningValue; // 0x0010(0x0004)
    float DangerValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkinHealthTextureMeshDesc (Size=0x20, Align=0x8)
struct FDFMVehicleSkinHealthTextureMeshDesc {
    FName MeshComponentName; // 0x0000(0x0008)
    FName MeshComponentTag; // 0x0008(0x0008)
    TArray<FDFMVehicleSkinHealthTextureMaterialDesc> MaterialConfigs; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSkinHealthTextureRuntimeMaterial (Size=0x20, Align=0x8)
struct FDFMVehicleSkinHealthTextureRuntimeMaterial {
    UMaterialInstanceDynamic* Material; // 0x0000(0x0008)
    FName ScalarParameterName; // 0x0008(0x0008)
    float NormalValue; // 0x0010(0x0004)
    float WarningValue; // 0x0014(0x0004)
    float DangerValue; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleSmokeConfig (Size=0x48, Align=0x8)
struct FDFMVehicleSmokeConfig {
    FBox SmokeBox; // 0x0000(0x001C)
    int32_t SmokeId; // 0x001C(0x0004)
    TSoftClassPtr<AActor> ActorClass; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleTempADSEffectInfo (Size=0x2C, Align=0x4)
struct FDFMVehicleTempADSEffectInfo {
    FName EffectId; // 0x0000(0x0008)
    FName RedEffectId; // 0x0008(0x0008)
    FName SocketName; // 0x0010(0x0008)
    FVector_NetQuantize10 RelativeLoc; // 0x0018(0x000C)
    float EndServerTime; // 0x0024(0x0004)
    float RedEndServerTime; // 0x0028(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleThermalImagingConfig (Size=0x8, Align=0x4)
struct FDFMVehicleThermalImagingConfig {
    float LockDistanceOffset; // 0x0000(0x0004)
    float LockDurationOffset; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleThermalSmokeConfig (Size=0x30, Align=0x8)
struct FDFMVehicleThermalSmokeConfig {
    TSoftClassPtr<AActor> ActorClass; // 0x0000(0x0028)
    int32_t SmokeId; // 0x0028(0x0004)
    float ShieldRadius; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleTimeStampCheckedData (Size=0x38, Align=0x8)
struct FDFMVehicleTimeStampCheckedData {
    bool bIsControlled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float LastEvaluateClientTimeStamp; // 0x0004(0x0004)
    uint8_t Pad_01[0x4]; // 0x0008(0x0004)
    float LastEvaluateServerTime; // 0x000C(0x0004)
    uint8_t Pad_02[0x8]; // 0x0010(0x0008)
    float LastServerHearBeatTimeStamp; // 0x0018(0x0004)
    float TimeDiscrepancy; // 0x001C(0x0004)
    bool bResolvingTimeDiscrepancy; // 0x0020(0x0001)
    uint8_t Pad_03[0x17]; // 0x0021(0x0017)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleVelocityCheckedData (Size=0x14, Align=0x4)
struct FDFMVehicleVelocityCheckedData {
    float AccumulatedAbnormalDistance; // 0x0000(0x0004)
    bool bVelocityAbnormal; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FVector LastCheckedLinearVelocity; // 0x0008(0x000C)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleWaterInteractionDataTableRow (Size=0xC0, Align=0x10)
struct FDFMVehicleWaterInteractionDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    FName RippleEffectId; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FTransform RippleRelativeTransform; // 0x0020(0x0030)
    TSoftClassPtr<AActor> MaskClass; // 0x0050(0x0028)
    uint8_t Pad_01[0x8]; // 0x0078(0x0008)
    FTransform MaskRelativeTransform; // 0x0080(0x0030)
    FVector RippleLocalPosition; // 0x00B0(0x000C)
    uint8_t Pad_02[0x4]; // 0x00BC(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleWeaponDataTableRow (Size=0x5D0, Align=0x10)
struct FDFMVehicleWeaponDataTableRow : public FDescRowBase {
    uint64_t WeaponId; // 0x0010(0x0008)
    FText WeaponDisplayName; // 0x0018(0x0018)
    bool bEnableAutoAmmoSupply; // 0x0030(0x0001)
    bool bEnableActiveReload; // 0x0031(0x0001)
    uint8_t Pad_00[0x6]; // 0x0032(0x0006)
    TArray<FName> WeaponCustomWidgets; // 0x0038(0x0010)
    bool IsWeaponUseVehicleMesh; // 0x0048(0x0001)
    bool IsWeaponShouldPlayAnimInFPPView; // 0x0049(0x0001)
    bool bSyncFppReloadAnimOnReenter; // 0x004A(0x0001)
    EGPWeaponInnerEvent ReplayFppReloadAnimEvent; // 0x004B(0x0001)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    TMap<int32_t, bool> IsWeaponUseVehicleMeshWithVehicle; // 0x0050(0x0050)
    TMap<int32_t, bool> IsWeaponShouldPlayAnimInFPPViewWithVehicle; // 0x00A0(0x0050)
    bool bEnableVehicleMachineGunHoldAnim; // 0x00F0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00F1(0x0003)
    FName VehicleMachineGunLeftHandIKSocketName; // 0x00F4(0x0008)
    FName VehicleMachineGunRightHandIKSocketName; // 0x00FC(0x0008)
    FName VehicleMachineGunSpineSocketName; // 0x0104(0x0008)
    bool IsFixed; // 0x010C(0x0001)
    uint8_t Pad_03[0x3]; // 0x010D(0x0003)
    float FixedRotationLerpValue; // 0x0110(0x0004)
    float MaxDistance; // 0x0114(0x0004)
    bool bOverrideWeaponTraceDistance; // 0x0118(0x0001)
    uint8_t Pad_04[0x3]; // 0x0119(0x0003)
    float OverridedWeaponTraceDistance; // 0x011C(0x0004)
    bool bProjectFireTraceStartToWeapon; // 0x0120(0x0001)
    uint8_t Pad_05[0x3]; // 0x0121(0x0003)
    FVector FixedFireStartPos; // 0x0124(0x000C)
    int32_t RotAudioId; // 0x0130(0x0004)
    float RotLerpValue; // 0x0134(0x0004)
    float RotLerpThreshold; // 0x0138(0x0004)
    float WeaponRotYawSpeed; // 0x013C(0x0004)
    float WeaponRotPitchSpeed; // 0x0140(0x0004)
    uint8_t Pad_06[0x4]; // 0x0144(0x0004)
    FRuntimeFloatCurve WeaponMaxPitch; // 0x0148(0x00A0)
    FRuntimeFloatCurve WeaponMinPitch; // 0x01E8(0x00A0)
    FVector WeaponPitchRange; // 0x0288(0x000C)
    uint8_t Pad_07[0x4]; // 0x0294(0x0004)
    FVehicleWindEffectInfo FireWindEffectInfo; // 0x0298(0x0038)
    bool IsNeedFireEffect; // 0x02D0(0x0001)
    uint8_t Pad_08[0x3]; // 0x02D1(0x0003)
    float FireEffectRaycastDistance; // 0x02D4(0x0004)
    FVector FireForcePos; // 0x02D8(0x000C)
    float FireVelocityValue; // 0x02E4(0x0004)
    float FireAngularVelocityValue; // 0x02E8(0x0004)
    FName FiredDustEffect; // 0x02EC(0x0008)
    float FiredDustRaycastDistance; // 0x02F4(0x0004)
    bool bOverrideFPPOffset; // 0x02F8(0x0001)
    uint8_t Pad_09[0x3]; // 0x02F9(0x0003)
    FVector FPPOffset; // 0x02FC(0x000C)
    FSoftObjectPath FPPUpAdditiveAnim; // 0x0308(0x0018)
    FSoftObjectPath FPPDownAdditiveAnim; // 0x0320(0x0018)
    TArray<FName> HideSockets; // 0x0338(0x0010)
    bool bOverrideWeaponSockets; // 0x0348(0x0001)
    uint8_t Pad_0A[0x7]; // 0x0349(0x0007)
    TArray<FName> WeaponRoots; // 0x0350(0x0010)
    TArray<FName> WeaponGuns; // 0x0360(0x0010)
    FName CrossHairName; // 0x0370(0x0008)
    FSoftObjectPath WeaponUIIcon; // 0x0378(0x0018)
    FSoftObjectPath WeaponTypeIcon; // 0x0390(0x0018)
    FSoftObjectPath WeaponCustomCrossHair; // 0x03A8(0x0018)
    FSoftObjectPath WeaponGunMesh; // 0x03C0(0x0018)
    uint8_t Pad_0B[0x8]; // 0x03D8(0x0008)
    FTransform WeaponGunLocalTransform; // 0x03E0(0x0030)
    FEffectInfo WeaponGunModificationEffect; // 0x0410(0x0070)
    FSoftObjectPath AnotherWeaponGunMesh; // 0x0480(0x0018)
    uint8_t Pad_0C[0x8]; // 0x0498(0x0008)
    FTransform AnotherWeaponGunLocalTransform; // 0x04A0(0x0030)
    FEffectInfo AnotherWeaponGunModificationEffect; // 0x04D0(0x0070)
    FSoftObjectPath WeaponRootMesh; // 0x0540(0x0018)
    uint8_t Pad_0D[0x8]; // 0x0558(0x0008)
    FEffectInfo WeaponRootModificationEffect; // 0x0560(0x0070)
};

// ScriptStruct /Script/DFMVehicle.DFMVehicleWeaponHitPosPredictConfigRow (Size=0x20, Align=0x8)
struct FDFMVehicleWeaponHitPosPredictConfigRow : public FDescRowBase {
    uint64_t ConfigID; // 0x0010(0x0008)
    float SimFrequency; // 0x0018(0x0004)
    float MaxPredictTime; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMVhiclePathFollowMoveRequestParam (Size=0x10, Align=0x8)
struct FDFMVhiclePathFollowMoveRequestParam {
    ADFMVehiclePathFollowPath* SplinePath; // 0x0000(0x0008)
    bool bPlaceVehicleToStartPoint; // 0x0008(0x0001)
    bool bMoveInLoop; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
};

// ScriptStruct /Script/DFMVehicle.DFMWheelAnimInstanceProxy (Size=0x7C0, Align=0x10)
struct FDFMWheelAnimInstanceProxy : public FVehicleAnimInstanceProxy {
    uint8_t Pad_00[0x10]; // 0x07B0(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleAngularVelocityConfig (Size=0x24, Align=0x4)
struct FDFMotorCycleAngularVelocityConfig {
    bool bEnableAngularVelocityRestriction; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float LowSpeedMaxYawRate; // 0x0004(0x0004)
    float HighSpeedMaxYawRate; // 0x0008(0x0004)
    float FullYawRestrictionSpeedKMPH; // 0x000C(0x0004)
    float DriftMaxYawRate; // 0x0010(0x0004)
    float StraightLineSteerDeadzone; // 0x0014(0x0004)
    float StraightLineRollDeadzone; // 0x0018(0x0004)
    float StraightLineMaxRollRate; // 0x001C(0x0004)
    float TurningMaxRollRate; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleBurnoutConfig (Size=0x28, Align=0x4)
struct FDFMotorCycleBurnoutConfig {
    bool bEnableBurnout; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float StartMaxSpeedKMPH; // 0x0004(0x0004)
    float MaxSpeedKMPH; // 0x0008(0x0004)
    float ThrottleAmount; // 0x000C(0x0004)
    float RearTireLateralGripScale; // 0x0010(0x0004)
    float GripBlendSpeed; // 0x0014(0x0004)
    float SpinMaxYawRate; // 0x0018(0x0004)
    float SpinGain; // 0x001C(0x0004)
    float SpinIntegralGain; // 0x0020(0x0004)
    float SpinMaxAcceleration; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleGroundNormalConfig (Size=0xC, Align=0x4)
struct FDFMotorCycleGroundNormalConfig {
    float GroundNormalInterpSpeed; // 0x0000(0x0004)
    float AirborneGroundNormalRecoverSpeed; // 0x0004(0x0004)
    float MinGroundNormalUpDot; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleInputState (Size=0x4, Align=0x1)
struct FDFMotorCycleInputState {
    bool bWheeliePressed; // 0x0000(0x0001)
    bool bStoppiePressed; // 0x0001(0x0001)
    bool bThrottleKeyPressed; // 0x0002(0x0001)
    bool bBrakeKeyPressed; // 0x0003(0x0001)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleLeanConfig (Size=0x24, Align=0x4)
struct FDFMotorCycleLeanConfig {
    bool bEnableLean; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MinLeanSpeedKMPH; // 0x0004(0x0004)
    float MaxTargetLeanAngle; // 0x0008(0x0004)
    float FullTargetLeanSpeedKMPH; // 0x000C(0x0004)
    float TargetLeanInterpSpeed; // 0x0010(0x0004)
    float LeanAngleGain; // 0x0014(0x0004)
    float LeanRateGain; // 0x0018(0x0004)
    float MaxTargetLeanRollRate; // 0x001C(0x0004)
    float MaxTargetLeanRollAcceleration; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleTrickConfig (Size=0x44, Align=0x4)
struct FDFMotorCycleTrickConfig {
    bool bEnableTrick; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PitchTorqueScaling; // 0x0004(0x0004)
    float PitchControlScaling; // 0x0008(0x0004)
    float PitchMaxAngle; // 0x000C(0x0004)
    float RotationStiffness; // 0x0010(0x0004)
    float RotationDamping; // 0x0014(0x0004)
    float MaxAcceleration; // 0x0018(0x0004)
    float NoInputPitchDeadzone; // 0x001C(0x0004)
    float NoInputPitchRateDeadzone; // 0x0020(0x0004)
    float TrickIdleStrength; // 0x0024(0x0004)
    float AirPitchDriveStrength; // 0x0028(0x0004)
    float AirPitchDamping; // 0x002C(0x0004)
    float AirMaxAcceleration; // 0x0030(0x0004)
    float AirYawDriveStrength; // 0x0034(0x0004)
    float AirYawDamping; // 0x0038(0x0004)
    float AirYawMaxAcceleration; // 0x003C(0x0004)
    float AirMaxYawRate; // 0x0040(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFMotorCycleVisualWheel (Size=0x18, Align=0x4)
struct FDFMotorCycleVisualWheel {
    FName MeshComponentName; // 0x0000(0x0008)
    FName AttachSocketName; // 0x0008(0x0008)
    int32_t SourcePhysicalWheelIndex; // 0x0010(0x0004)
    bool bReverseRotation; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMVehicle.DFTransformAnimationAudioSetting (Size=0xA0, Align=0x8)
struct FDFTransformAnimationAudioSetting {
    TSoftObjectPtr<UGPAudioEventAsset> StartAnimationAudio; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopAnimationAudio; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StartReverseAnimationAudio; // 0x0050(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopReverseAnimationAudio; // 0x0078(0x0028)
};

// ScriptStruct /Script/DFMVehicle.DFTransformAnimationData (Size=0x50, Align=0x8)
struct FDFTransformAnimationData {
    UCurveFloat* LocationXCurve; // 0x0000(0x0008)
    UCurveFloat* LocationYCurve; // 0x0008(0x0008)
    UCurveFloat* LocationZCurve; // 0x0010(0x0008)
    UCurveFloat* PitchCurve; // 0x0018(0x0008)
    UCurveFloat* YawCurve; // 0x0020(0x0008)
    UCurveFloat* RollCurve; // 0x0028(0x0008)
    UCurveFloat* ScaleXCurve; // 0x0030(0x0008)
    UCurveFloat* ScaleYCurve; // 0x0038(0x0008)
    UCurveFloat* ScaleZCurve; // 0x0040(0x0008)
    float Duration; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DFTransformAnimationEvaluteResult (Size=0x3, Align=0x1)
struct FDFTransformAnimationEvaluteResult {
    EDFTransformAnimationAction Action; // 0x0000(0x0001)
    bool bForceToSwitch; // 0x0001(0x0001)
    bool bPlayReverse; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMVehicle.DFTransformAnimationPlaybackSetting (Size=0xC, Align=0x4)
struct FDFTransformAnimationPlaybackSetting {
    bool bAutoPlay; // 0x0000(0x0001)
    bool bIsReversed; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float PlayRate; // 0x0004(0x0004)
    bool bIsLooping; // 0x0008(0x0001)
    bool bRestoreState; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/DFMVehicle.DFVehicleUpgradeSkillEntry (Size=0x10, Align=0x4)
struct FDFVehicleUpgradeSkillEntry {
    FName SeatName; // 0x0000(0x0008)
    int32_t SkillIndex; // 0x0008(0x0004)
    int32_t SkillId; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.DirectionControllInfo (Size=0x10, Align=0x8)
struct FDirectionControllInfo {
    TArray<FVector> Positions; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.DrivenWheelNWData (Size=0x8, Align=0x4)
struct FDrivenWheelNWData {
    int32_t WheelIndex; // 0x0000(0x0004)
    bool IsDrivenWheel; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMVehicle.DynamicTireFrictionConfig (Size=0x1F0, Align=0x8)
struct FDynamicTireFrictionConfig {
    bool bDynamicTireFriction; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FRuntimeFloatCurve TireForceFrictionScaleInPitchCurve; // 0x0008(0x00A0)
    FRuntimeFloatCurve TireForceFrictionScaleInRollCurve; // 0x00A8(0x00A0)
    bool bOnlyRestrictGoingUp; // 0x0148(0x0001)
    bool bEnableUpVectorAngleFriction; // 0x0149(0x0001)
    uint8_t Pad_01[0x6]; // 0x014A(0x0006)
    FRuntimeFloatCurve TireForceFrictionScaleInUpAngleCurve; // 0x0150(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.EffectArray (Size=0x20, Align=0x8)
struct FEffectArray {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMVehicle.FallingBalanceConfig (Size=0x28, Align=0x4)
struct FFallingBalanceConfig {
    bool bShouldEnableFaliingBalance; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MinFallingLinearVelocity; // 0x0004(0x0004)
    float FallingBalanceAngularDamping; // 0x0008(0x0004)
    float AngluarDampingIncreasedSpeed; // 0x000C(0x0004)
    bool bShouldEnableMaxAngluarSpeed; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float FallingMaxAngluarSpeed; // 0x0014(0x0004)
    float MaxAngluarSpeed; // 0x0018(0x0004)
    uint8_t Pad_02[0xC]; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMVehicle.FixVehicleCameraRotationConfig (Size=0x64, Align=0x4)
struct FFixVehicleCameraRotationConfig {
    bool bShouldFixCameraRotation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FixedCameraRotationInterpSpeed; // 0x0004(0x0004)
    float InAirDuration; // 0x0008(0x0004)
    float LandingDuration; // 0x000C(0x0004)
    bool bShouldFixCameraOffset; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    FVector CameraRawOffset; // 0x0014(0x000C)
    float RawZRate; // 0x0020(0x0004)
    int32_t FixMode; // 0x0024(0x0004)
    bool bShouldFixCameraRawOffsetXY; // 0x0028(0x0001)
    uint8_t Pad_02[0x3B]; // 0x0029(0x003B)
};

// ScriptStruct /Script/DFMVehicle.FlameThrowerConeDetectionResult (Size=0x34, Align=0x4)
struct FFlameThrowerConeDetectionResult {
    bool bIsValid; // 0x0000(0x0001)
    bool bHit; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float MaxDistance; // 0x0004(0x0004)
    float HalfAngle; // 0x0008(0x0004)
    FVector ConeStart; // 0x000C(0x000C)
    FVector ConeDirection; // 0x0018(0x000C)
    bool bIsHitSmoke; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FVector SmokeHitPoint; // 0x0028(0x000C)
};

// ScriptStruct /Script/DFMVehicle.ForceDebugInfo (Size=0x20, Align=0x4)
struct FForceDebugInfo {
    FVector RebasedStart; // 0x0000(0x000C)
    FVector RebasedEnd; // 0x000C(0x000C)
    float Size; // 0x0018(0x0004)
    FColor DrawedColor; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.GetOffInheritVehicleVelocityConfig (Size=0x1F0, Align=0x8)
struct FGetOffInheritVehicleVelocityConfig {
    bool bGetOffsetInheritVehicleVelocity; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FRuntimeFloatCurve ScaleValueCurve; // 0x0008(0x00A0)
    FRuntimeFloatCurve ZValueCurve; // 0x00A8(0x00A0)
    bool bApplyZValueScalar; // 0x0148(0x0001)
    uint8_t Pad_01[0x7]; // 0x0149(0x0007)
    FRuntimeFloatCurve ZValueScalarCurve; // 0x0150(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.HelicopterFX (Size=0x10, Align=0x8)
struct FHelicopterFX {
    UFXResourceContainerComponent* FX; // 0x0000(0x0008)
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.HelicopterFormationPathGroupSlot (Size=0xC, Align=0x4)
struct FHelicopterFormationPathGroupSlot {
    int32_t SlotID; // 0x0000(0x0004)
    FName SplineTag; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMVehicle.HelicopterFormationPathGroup (Size=0x18, Align=0x8)
struct FHelicopterFormationPathGroup {
    FName PathGroupID; // 0x0000(0x0008)
    TArray<FHelicopterFormationPathGroupSlot> SlotPaths; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMVehicle.HelicopterFormationSlot (Size=0x10, Align=0x4)
struct FHelicopterFormationSlot {
    float SpeedScale; // 0x0000(0x0004)
    FName IndependentSplineTag; // 0x0004(0x0008)
    int32_t RightOfWayPriority; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.HelicopterInputState (Size=0x18, Align=0x4)
struct FHelicopterInputState {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float UpInput; // 0x0008(0x0004)
    float YawInput; // 0x000C(0x0004)
    float PitchInput; // 0x0010(0x0004)
    float RollInput; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMVehicle.HelicopterInputStatePC (Size=0x10, Align=0x4)
struct FHelicopterInputStatePC {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float PitchInput; // 0x0008(0x0004)
    float RollInput; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.HelicopterWayPointData (Size=0x28, Align=0x8)
struct FHelicopterWayPointData {
    FName GroupName; // 0x0000(0x0008)
    TArray<FVector> Path; // 0x0008(0x0010)
    TArray<FVector> FirePoints; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.IncreaseGravityConfig (Size=0x30, Align=0x8)
struct FIncreaseGravityConfig {
    bool bIncreaseGravity; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float IncreasedGravityScale; // 0x0004(0x0004)
    float DownIncreasedGravityScale; // 0x0008(0x0004)
    uint8_t Pad_01[0x24]; // 0x000C(0x0024)
};

// ScriptStruct /Script/DFMVehicle.JetEffectInfo (Size=0x570, Align=0x10)
struct FJetEffectInfo {
    FEffectInfo LeftTrailEffect; // 0x0000(0x0070)
    FEffectInfo RightTrailEffect; // 0x0070(0x0070)
    FEffectInfo SmallWingTurbulenceEffect; // 0x00E0(0x0070)
    FEffectInfo BigWingTurbulenceEffect; // 0x0150(0x0070)
    FEffectInfo NormalFlameEffect; // 0x01C0(0x0070)
    FEffectInfo SpeedupFlameEffect; // 0x0230(0x0070)
    float ForwardTimeScalar; // 0x02A0(0x0004)
    float ReverseTimeScalar; // 0x02A4(0x0004)
    uint8_t Pad_00[0x8]; // 0x02A8(0x0008)
    FEffectInfo SpeedupStartEffect; // 0x02B0(0x0070)
    FEffectInfo GroundDirtSmokeEffect; // 0x0320(0x0070)
    FEffectInfo GroundDirtSmokeEffectSusp; // 0x0390(0x0070)
    FEffectInfo FlyThroughRiverEffect; // 0x0400(0x0070)
    FName SpeedLineScreenEffectName; // 0x0470(0x0008)
    FName BackViewSpeedLineScreenEffectName; // 0x0478(0x0008)
    FEffectInfo RainLineEffect; // 0x0480(0x0070)
    FName RainLineScreenEffectName; // 0x04F0(0x0008)
    uint8_t Pad_01[0x8]; // 0x04F8(0x0008)
    FEffectInfo SoundBarrierEffect; // 0x0500(0x0070)
};

// ScriptStruct /Script/DFMVehicle.JetInputStateMobile (Size=0x20, Align=0x4)
struct FJetInputStateMobile {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float UpInput; // 0x0008(0x0004)
    float PitchInput; // 0x000C(0x0004)
    float YawInput; // 0x0010(0x0004)
    float RollInput; // 0x0014(0x0004)
    float ExtraAccInput; // 0x0018(0x0004)
    bool bSpeedUpRequest; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMVehicle.JetInputStatePC (Size=0x18, Align=0x4)
struct FJetInputStatePC {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float PitchInput; // 0x0008(0x0004)
    float RollInput; // 0x000C(0x0004)
    float ExtraAccInput; // 0x0010(0x0004)
    bool bSpeedUpRequest; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMVehicle.JetScreenMaterialConfig (Size=0x18, Align=0x8)
struct FJetScreenMaterialConfig {
    int32_t MaterialSlotIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UMaterialInstance* NormalStateMaterial; // 0x0008(0x0008)
    UMaterialInstance* LowHPStateMaterial; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMVehicle.JetVehicleSpringArmParam (Size=0x4, Align=0x4)
struct FJetVehicleSpringArmParam {
    float JetBackViewArmLengthLerpSpeed; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMVehicle.LowSpeedAngularDampingConfig (Size=0x14, Align=0x4)
struct FLowSpeedAngularDampingConfig {
    bool bEnableLowSpeedAngularDamping; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MaxVelocityThresholdKMPH; // 0x0004(0x0004)
    float AngularDampingValue; // 0x0008(0x0004)
    uint8_t Pad_01[0x8]; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMVehicle.MortarPredictBallisticsParams (Size=0x24, Align=0x4)
struct FMortarPredictBallisticsParams {
    float FixedMoveFrame; // 0x0000(0x0004)
    float AirDragFactor; // 0x0004(0x0004)
    float WaterDragFactor; // 0x0008(0x0004)
    float ZeroGravityDistance; // 0x000C(0x0004)
    float ProjectileRadius; // 0x0010(0x0004)
    float ProjectileHalfHeight; // 0x0014(0x0004)
    float OverrideGravityZ; // 0x0018(0x0004)
    float BulletLifeSpan; // 0x001C(0x0004)
    float BulletMaxDistance; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMVehicle.MortarPredictResult (Size=0x50, Align=0x8)
struct FMortarPredictResult {
    bool bHit; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector LandingLocation; // 0x0004(0x000C)
    FVector LandingNormal; // 0x0010(0x000C)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    AActor* HitActor; // 0x0020(0x0008)
    bool bHitWater; // 0x0028(0x0001)
    uint8_t Pad_02[0x3]; // 0x0029(0x0003)
    float FlightTime; // 0x002C(0x0004)
    FVector ApexLocation; // 0x0030(0x000C)
    float TimeToApex; // 0x003C(0x0004)
    TArray<FVector> TrajectoryPoints; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMVehicle.PIDData (Size=0x1C, Align=0x4)
struct FPIDData {
    float P; // 0x0000(0x0004)
    float I; // 0x0004(0x0004)
    float D; // 0x0008(0x0004)
    float UpperLimit; // 0x000C(0x0004)
    float LowerLimit; // 0x0010(0x0004)
    uint8_t Pad_00[0x8]; // 0x0014(0x0008)
};

// ScriptStruct /Script/DFMVehicle.PathFollowStickToGroundConfig (Size=0x4, Align=0x4)
struct FPathFollowStickToGroundConfig {
    float Radius; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMVehicle.PatrolConfig_Helicopter (Size=0x10, Align=0x8)
struct FPatrolConfig_Helicopter {
    TSubclassOf<UBOSS04AIHelicopterConfig> PatrolConfigClass; // 0x0000(0x0008)
    int32_t Wight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.PostPhysicsTickFunction (Size=0x68, Align=0x8)
struct FPostPhysicsTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.RaidVehiclePathWeight (Size=0x10, Align=0x8)
struct FRaidVehiclePathWeight {
    AAIPatrolPath* Path; // 0x0000(0x0008)
    float Weight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.RaidVehicleDramaInfo (Size=0x70, Align=0x8)
struct FRaidVehicleDramaInfo {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float VehicleMaxHealth; // 0x0004(0x0004)
    float OverrideExplodeDamage; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TMap<FName, FName> OverridePassengerMap; // 0x0010(0x0050)
    TArray<FRaidVehiclePathWeight> VehiclePaths; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMVehicle.ReplicatedVehicleNWState (Size=0x20, Align=0x4)
struct FReplicatedVehicleNWState {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float BrakeInput; // 0x0008(0x0004)
    float HandbrakeInput; // 0x000C(0x0004)
    int32_t CurrentGear; // 0x0010(0x0004)
    bool bIsNeedSpecialSteer; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float MaxLeftWheelSpeed; // 0x0018(0x0004)
    float MaxRightWheelSpeed; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.SphereDataInfo (Size=0x50, Align=0x10)
struct FSphereDataInfo {
    float SphereRadius; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FTransform LocalBodyTransform; // 0x0010(0x0030)
    bool IsDisplayEditor; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)
};

// ScriptStruct /Script/DFMVehicle.StickToGroundConfig (Size=0x48, Align=0x8)
struct FStickToGroundConfig {
    bool bEnableStickToGround; // 0x0000(0x0001)
    bool bEnablePartialWheelStickForce; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float StickToGroundRiseStrength; // 0x0004(0x0004)
    float StickToGroundFallStrength; // 0x0008(0x0004)
    float StickToGroundHigh; // 0x000C(0x0004)
    float StickToGroundHighScale; // 0x0010(0x0004)
    float MaxVelocityToStickToGroundWhenRollover; // 0x0014(0x0004)
    float StickToGroundRolloverTorqueCoef; // 0x0018(0x0004)
    float ScaleTorqueOverTimeStartUpTime; // 0x001C(0x0004)
    float ScaleTorqueOverTimeCoef; // 0x0020(0x0004)
    float ScaleTorqueOverOffsetTimeLimit; // 0x0024(0x0004)
    uint8_t Pad_01[0x20]; // 0x0028(0x0020)
};

// ScriptStruct /Script/DFMVehicle.SuspensionConfig (Size=0x278, Align=0x8)
struct FSuspensionConfig {
    int32_t SuspensionMode; // 0x0000(0x0004)
    float TireMaxCompression; // 0x0004(0x0004)
    float TireMaxElongated; // 0x0008(0x0004)
    float TireMass; // 0x000C(0x0004)
    float TireSpringStrength; // 0x0010(0x0004)
    float TireDampingRate; // 0x0014(0x0004)
    bool bUseCSkySusp; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float CSkyMin; // 0x001C(0x0004)
    float CSkyMax; // 0x0020(0x0004)
    float CSkyAlpha; // 0x0024(0x0004)
    bool SuspensionDampCoilver; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float SuspensionDamp; // 0x002C(0x0004)
    float SuspensionDampReBound; // 0x0030(0x0004)
    float SuspensionDampFast; // 0x0034(0x0004)
    float SuspensionDampReboundFast; // 0x0038(0x0004)
    float SuspensionDampVelocityFast; // 0x003C(0x0004)
    float SuspensionDampScale; // 0x0040(0x0004)
    bool SuspensionDampCoilverSpring; // 0x0044(0x0001)
    uint8_t Pad_02[0x3]; // 0x0045(0x0003)
    float CompressL1Rate; // 0x0048(0x0004)
    float CompressL1Frequency; // 0x004C(0x0004)
    float CompressL2Frequency; // 0x0050(0x0004)
    float ExpandL1Rate; // 0x0054(0x0004)
    float ExpandL1Frequency; // 0x0058(0x0004)
    float ExpandL2Frequency; // 0x005C(0x0004)
    bool SuspensionDampLimit; // 0x0060(0x0001)
    uint8_t Pad_03[0x3]; // 0x0061(0x0003)
    float ShortBound; // 0x0064(0x0004)
    float LongBound; // 0x0068(0x0004)
    float SpringLimit; // 0x006C(0x0004)
    float DampLimit; // 0x0070(0x0004)
    float AntiRollBarStiff; // 0x0074(0x0004)
    bool AntiRollBarStiffSuite; // 0x0078(0x0001)
    uint8_t Pad_04[0x7]; // 0x0079(0x0007)
    FRuntimeFloatCurve AntiRollBarLinearVStiff; // 0x0080(0x00A0)
    bool AngleVInlocal; // 0x0120(0x0001)
    uint8_t Pad_05[0x7]; // 0x0121(0x0007)
    FRuntimeFloatCurve AntiRollBarAngleVStiff; // 0x0128(0x00A0)
    uint8_t Pad_06[0x4]; // 0x01C8(0x0004)
    float SuspLerpSpeedScale; // 0x01CC(0x0004)
    bool bSuspLerpCurveScale; // 0x01D0(0x0001)
    uint8_t Pad_07[0x7]; // 0x01D1(0x0007)
    FRuntimeFloatCurve SuspLerpCurve; // 0x01D8(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.TankControllInfo (Size=0x40, Align=0x8)
struct FTankControllInfo {
    UCurveFloat* GearCurve; // 0x0000(0x0008)
    bool IsAutoGear; // 0x0008(0x0001)
    bool IsDriveModeSpecial; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    UCurveFloat* MaxLeftWheelSpeedCurve; // 0x0010(0x0008)
    UCurveFloat* MaxRightWheelSpeedCurve; // 0x0018(0x0008)
    UCurveFloat* LeftThrustRatio; // 0x0020(0x0008)
    UCurveFloat* LeftBrakeCurve; // 0x0028(0x0008)
    UCurveFloat* RightBrakeCurve; // 0x0030(0x0008)
    UCurveFloat* ThrustRatioCurve; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMVehicle.TankInputState (Size=0x2C, Align=0x4)
struct FTankInputState {
    float SteeringInput; // 0x0000(0x0004)
    float ThrottleInput; // 0x0004(0x0004)
    float BrakeInput; // 0x0008(0x0004)
    float HandbrakeInput; // 0x000C(0x0004)
    int32_t CurrentGear; // 0x0010(0x0004)
    float MaxLeftWheelSpeed; // 0x0014(0x0004)
    float MaxRightWheelSpeed; // 0x0018(0x0004)
    int32_t ControllIndex; // 0x001C(0x0004)
    float LeftThrustRatio; // 0x0020(0x0004)
    float RightThrustRatio; // 0x0024(0x0004)
    float ControllRatio; // 0x0028(0x0004)
};

// ScriptStruct /Script/DFMVehicle.TankMeshData (Size=0x28, Align=0x8)
struct FTankMeshData {
    EAITankPhase AITankPhase; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FName> SkeletalMeshComponentTags; // 0x0008(0x0010)
    TArray<USkeletalMesh*> SkeletalMeshs; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.TiltedVehicleCameraFollowConfig (Size=0x28, Align=0x4)
struct FTiltedVehicleCameraFollowConfig {
    bool bShouldCameraFollowTiltedVehicle; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FollowSpeedWithInput; // 0x0004(0x0004)
    float InputDuration; // 0x0008(0x0004)
    float FollowSpeedWithoutInput; // 0x000C(0x0004)
    float FollowScaleInPitch; // 0x0010(0x0004)
    FVector2D TiltedPitchRange; // 0x0014(0x0008)
    float FollowScaleInRoll; // 0x001C(0x0004)
    FVector2D TiltedRollRange; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMVehicle.TireContactSurfaceFrictionPair (Size=0x8, Align=0x4)
struct FTireContactSurfaceFrictionPair {
    int32_t TireIndex; // 0x0000(0x0004)
    float Friction; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.TrainHitCharacterTimeInfo (Size=0x18, Align=0x8)
struct FTrainHitCharacterTimeInfo {
    ACharacter* HitCharacter; // 0x0000(0x0008)
    FVector CharacterRealDiedLoc; // 0x0008(0x000C)
    float HitServerTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleAirLookDownConfig (Size=0x10, Align=0x4)
struct FVehicleAirLookDownConfig {
    bool bEnableAirLookDown; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PitchDownSpeed; // 0x0004(0x0004)
    float MaxLookDownPitch; // 0x0008(0x0004)
    float LandingRestoreInterpSpeed; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleAssistAimSystemPostUpdateWorkTickFunction (Size=0x68, Align=0x8)
struct FVehicleAssistAimSystemPostUpdateWorkTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleAssistAimSystemPrePhysicsTickFunction (Size=0x68, Align=0x8)
struct FVehicleAssistAimSystemPrePhysicsTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleAsyncResourceInfo (Size=0x48, Align=0x8)
struct FVehicleAsyncResourceInfo {
    FName SocketName; // 0x0000(0x0008)
    FSoftObjectPath AssetPath; // 0x0008(0x0018)
    TSoftClassPtr<UObject> AssetClassPath; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMVehicle.VehicleBeHitCameraShakeInfo (Size=0x58, Align=0x8)
struct FVehicleBeHitCameraShakeInfo {
    float DamageRatio; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftClassPtr<UCameraShake> TPPBeHitCameraShake; // 0x0008(0x0028)
    TSoftClassPtr<UCameraShake> FPPBeHitCameraShake; // 0x0030(0x0028)
};

// ScriptStruct /Script/DFMVehicle.VehicleBeHitImpluseConfigRow (Size=0x70, Align=0x8)
struct FVehicleBeHitImpluseConfigRow : public FDescRowBase {
    uint64_t WeaponID; // 0x0010(0x0008)
    float CommonImpluseItensity; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<int32_t, float> ImpluseItensitySpecifyVehicleMap; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMVehicle.VehicleBlockGunSwayInfo (Size=0x14, Align=0x4)
struct FVehicleBlockGunSwayInfo {
    float AngleThreshold; // 0x0000(0x0004)
    float VelocityThreshold; // 0x0004(0x0004)
    float NormalImpluseThreshold; // 0x0008(0x0004)
    float BlockGunSwayCDTime; // 0x000C(0x0004)
    uint8_t Pad_00[0x4]; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleBodyPartBrokenEffect (Size=0x40, Align=0x10)
struct FVehicleBodyPartBrokenEffect {
    FName EffectId; // 0x0000(0x0008)
    FName AssociatedComponent; // 0x0008(0x0008)
    FTransform RelativeTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMVehicle.VehicleBoneSyncInfo (Size=0x18, Align=0x4)
struct FVehicleBoneSyncInfo {
    FName ComponentName; // 0x0000(0x0008)
    FName BoneName; // 0x0008(0x0008)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleBrokenPartActor (Size=0x20, Align=0x8)
struct FVehicleBrokenPartActor {
    TArray<TSoftClassPtr<APawn>> BrokenPartClasses; // 0x0000(0x0010)
    TArray<FTransform> BrokenPartTransforms; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSpringArmParamVectorCurve (Size=0x290, Align=0x8)
struct FVehicleSpringArmParamVectorCurve {
    FRuntimeVectorCurve RuntimeVectorCurve; // 0x0000(0x01D0)
    float InterpolateSpeed; // 0x01D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x01D4(0x0004)
    FRuntimeFloatCurve InterpolateSpeedCurve; // 0x01D8(0x00A0)
    bool IsUseAcceleration; // 0x0278(0x0001)
    bool IsPreArmOriginOffset; // 0x0279(0x0001)
    bool IsRotOffset; // 0x027A(0x0001)
    bool IsVelocityAbs; // 0x027B(0x0001)
    bool IsAccelerationAbs; // 0x027C(0x0001)
    bool IsWorldOffset; // 0x027D(0x0001)
    bool IsCameraOffset; // 0x027E(0x0001)
    uint8_t Pad_01[0x11]; // 0x027F(0x0011)
};

// ScriptStruct /Script/DFMVehicle.VehicleCameraDataTableRow (Size=0x32D8, Align=0x8)
struct FVehicleCameraDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    EDFMVehicleType VehicleType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<FVehicleSpringArmParamVectorCurve> ForwardTargetOffsetCurves; // 0x0018(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> RightTargetOffsetCurves; // 0x0028(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> RightTargetOffsetCurveWithAngularVelocities; // 0x0038(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> UpTargetOffsetCurves; // 0x0048(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> PitchTargetOffsetCurves; // 0x0058(0x0010)
    FVehicleSpringArmParamVectorCurve FPPUpTargetOffset; // 0x0068(0x0290)
    TArray<FVehicleSpringArmParamVectorCurve> FPPUpTargetRotatorOffset; // 0x02F8(0x0010)
    FVehicleSpringArmParamVectorCurve FPPRightTargetOffsetWithAngularVelocity; // 0x0308(0x0290)
    FVehicleSpringArmParamVectorCurve FPPRightTargetOffsetWithAngularAcceleration; // 0x0598(0x0290)
    TArray<FVehicleSpringArmParamVectorCurve> FPPRightTargetRotationOffsetWithAngularVelocity; // 0x0828(0x0010)
    FVehicleSpringArmParamVectorCurve FPPPitchTargetOffset; // 0x0838(0x0290)
    FVehicleSpringArmParamVectorCurve FPPPitchTargetRotationOffset; // 0x0AC8(0x0290)
    FVehicleSpringArmParamVectorCurve FPPRollTargetRotationOffset; // 0x0D58(0x0290)
    FVehicleSpringArmParamVectorCurve FPPRollTargetRotationScalarOffsetWithPitch; // 0x0FE8(0x0290)
    FVehicleSpringArmParamVectorCurve FPPPitchTargetOffsetWithAngularAcceleration; // 0x1278(0x0290)
    TArray<FVehicleSpringArmParamVectorCurve> FPPPitchVelocityTargetRotationOffset; // 0x1508(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> WorldUpAngleTargetOffset; // 0x1518(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> UpAngleTargetOffset; // 0x1528(0x0010)
    TArray<FVehicleSpringArmParamVectorCurve> UpAngleTargetOffsetWithSide; // 0x1538(0x0010)
    float JetYawRotationOffsetLerpSpeed; // 0x1548(0x0004)
    uint8_t Pad_01[0x4]; // 0x154C(0x0004)
    FRuntimeFloatCurve JetYawRotationOffsetFromYaw; // 0x1550(0x00A0)
    FRuntimeFloatCurve JetYawRotationOffsetFromRoll; // 0x15F0(0x00A0)
    FRuntimeFloatCurve JetYawReverseRotationOffsetFromRoll; // 0x1690(0x00A0)
    FRuntimeFloatCurve JetYawReverseRotationOffsetFromRoll_PitchScalar; // 0x1730(0x00A0)
    FRuntimeFloatCurve JetYawRotationOffsetFromUpRightCos; // 0x17D0(0x00A0)
    float JetRollRotationOffsetLerpSpeed; // 0x1870(0x0004)
    uint8_t Pad_02[0x4]; // 0x1874(0x0004)
    FRuntimeFloatCurve JetRollRotationOffsetFromRoll; // 0x1878(0x00A0)
    float JetPitchRotationOffsetLerpSpeed; // 0x1918(0x0004)
    float JetPitchDefaultOffset; // 0x191C(0x0004)
    FRuntimeFloatCurve JetPitchRotationOffsetFromPitch; // 0x1920(0x00A0)
    FRuntimeFloatCurve JetPitchRotationOffsetFromUpUpCos; // 0x19C0(0x00A0)
    FRuntimeFloatCurve JetPitchRotationOffsetFromPitch_RollScalar; // 0x1A60(0x00A0)
    float JetSpringOriginYOffsetLerpSpeed; // 0x1B00(0x0004)
    uint8_t Pad_03[0x4]; // 0x1B04(0x0004)
    FRuntimeFloatCurve JetSpringOriginYOffsetFromRollVel; // 0x1B08(0x00A0)
    FRuntimeFloatCurve JetSpringOriginYOffsetFromUpRightCos; // 0x1BA8(0x00A0)
    FRuntimeFloatCurve JetSpringOriginYOffsetFromYawVel; // 0x1C48(0x00A0)
    float JetSpringOriginZOffsetLerpSpeed; // 0x1CE8(0x0004)
    uint8_t Pad_04[0x4]; // 0x1CEC(0x0004)
    FRuntimeFloatCurve JetSpringOriginZOffsetFromUpCos; // 0x1CF0(0x00A0)
    float JetFPPCamPitchRotOffsetLerpSpeed; // 0x1D90(0x0004)
    uint8_t Pad_05[0x4]; // 0x1D94(0x0004)
    FRuntimeFloatCurve JetFPPCamPitchRotOffsetFromPitchAngle; // 0x1D98(0x00A0)
    FRuntimeFloatCurve JetFPPCamPitchRotOffsetFromPitchVel; // 0x1E38(0x00A0)
    float JetFPPCamYawRotOffsetLerpSpeed; // 0x1ED8(0x0004)
    uint8_t Pad_06[0x4]; // 0x1EDC(0x0004)
    FRuntimeFloatCurve JetFPPCamYawRotOffsetFromYawVel; // 0x1EE0(0x00A0)
    float JetFPPCamRollRotOffsetLerpSpeed; // 0x1F80(0x0004)
    uint8_t Pad_07[0x4]; // 0x1F84(0x0004)
    FRuntimeFloatCurve JetFPPCamRollRotOffsetFromRollAngle; // 0x1F88(0x00A0)
    FRuntimeFloatCurve JetFPPCamRollRotOffsetScalarFromPitchAngle; // 0x2028(0x00A0)
    FRuntimeFloatCurve JetFPPCamRollRotOffsetFromRollVel; // 0x20C8(0x00A0)
    FRuntimeFloatCurve ExtraSpringArmLengthCurve; // 0x2168(0x00A0)
    FRuntimeFloatCurve HelicopterRollPitchCurve; // 0x2208(0x00A0)
    float HelicopterRollPitchLerpValue; // 0x22A8(0x0004)
    uint8_t Pad_08[0x4]; // 0x22AC(0x0004)
    FVehicleSpringArmParamVectorCurve HelicopterLiftRpmTargetOffsetCurve; // 0x22B0(0x0290)
    bool bUseBumpOptimization; // 0x2540(0x0001)
    uint8_t Pad_09[0x3]; // 0x2541(0x0003)
    float BumpOptimizationInterpolateSpeed; // 0x2544(0x0004)
    float BumpOptimizationScale; // 0x2548(0x0004)
    bool bEnableToLockCamera; // 0x254C(0x0001)
    bool bEnableFPPFreeCamera; // 0x254D(0x0001)
    bool bEnableOverShoulderCamera; // 0x254E(0x0001)
    uint8_t Pad_0A[0x1]; // 0x254F(0x0001)
    float OverShoulderCameraZoomRate; // 0x2550(0x0004)
    FRotator OverShoulderCameraRotOffset; // 0x2554(0x000C)
    float JetOverShoulderPitchRotationOffsetLerpSpeed; // 0x2560(0x0004)
    uint8_t Pad_0B[0x4]; // 0x2564(0x0004)
    FRuntimeFloatCurve JetOverShoulderPitchRotOffsetFromPitchVel; // 0x2568(0x00A0)
    FRuntimeFloatCurve JetOverShoulderPitchRotOffsetScalarFromForwardUpCos; // 0x2608(0x00A0)
    float JetOverShoulderRollRotationOffsetLerpSpeed; // 0x26A8(0x0004)
    uint8_t Pad_0C[0x4]; // 0x26AC(0x0004)
    FRuntimeFloatCurve JetOverShoulderRollRotOffsetFromRollVel; // 0x26B0(0x00A0)
    FRuntimeFloatCurve JetOverShoulderRollRotOffsetScalarFromRightUpCos; // 0x2750(0x00A0)
    float JetOverShoulderYawRotationOffsetLerpSpeed; // 0x27F0(0x0004)
    uint8_t Pad_0D[0x4]; // 0x27F4(0x0004)
    FRuntimeFloatCurve JetOverShoulderYawRotOffsetFromYawVel; // 0x27F8(0x00A0)
    float JetAutoFlySpringArmLengthLerpSpeed; // 0x2898(0x0004)
    uint8_t Pad_0E[0x4]; // 0x289C(0x0004)
    FRuntimeFloatCurve JetAutoFlySpringArmLengthOffset; // 0x28A0(0x00A0)
    float JetAutoFlyArmOriginOffsetLerpSpeed; // 0x2940(0x0004)
    uint8_t Pad_0F[0x4]; // 0x2944(0x0004)
    FRuntimeFloatCurve JetAutoFlyYOffsetFromYawVel; // 0x2948(0x00A0)
    FRuntimeFloatCurve JetAutoFlyYOffsetFromRightUpCos; // 0x29E8(0x00A0)
    float JetSuspYawRotationOffsetLerpSpeed; // 0x2A88(0x0004)
    uint8_t Pad_10[0x4]; // 0x2A8C(0x0004)
    FRuntimeFloatCurve JetSuspYawRotationOffsetFromYaw; // 0x2A90(0x00A0)
    FRuntimeFloatCurve JetSuspYawRotationOffsetFromRoll; // 0x2B30(0x00A0)
    FRuntimeFloatCurve JetSuspYawReverseRotationOffsetFromRoll; // 0x2BD0(0x00A0)
    FRuntimeFloatCurve JetSuspYawReverseRotationOffsetFromRoll_PitchScalar; // 0x2C70(0x00A0)
    FRuntimeFloatCurve JetSuspYawRotationOffsetFromUpRightCos; // 0x2D10(0x00A0)
    float JetSuspRollRotationOffsetLerpSpeed; // 0x2DB0(0x0004)
    uint8_t Pad_11[0x4]; // 0x2DB4(0x0004)
    FRuntimeFloatCurve JetSuspRollRotationOffsetFromRoll; // 0x2DB8(0x00A0)
    float JetSuspPitchRotationOffsetLerpSpeed; // 0x2E58(0x0004)
    float JetSuspPitchDefaultOffset; // 0x2E5C(0x0004)
    FRuntimeFloatCurve JetSuspPitchRotationOffsetFromPitch; // 0x2E60(0x00A0)
    FRuntimeFloatCurve JetSuspPitchRotationOffsetFromUpUpCos; // 0x2F00(0x00A0)
    FRuntimeFloatCurve JetSuspPitchRotationOffsetFromPitch_RollScalar; // 0x2FA0(0x00A0)
    float JetSuspSpringOriginYOffsetLerpSpeed; // 0x3040(0x0004)
    uint8_t Pad_12[0x4]; // 0x3044(0x0004)
    FRuntimeFloatCurve JetSuspSpringOriginYOffsetFromRollVel; // 0x3048(0x00A0)
    FRuntimeFloatCurve JetSuspSpringOriginYOffsetFromUpRightCos; // 0x30E8(0x00A0)
    FRuntimeFloatCurve JetSuspSpringOriginYOffsetFromYawVel; // 0x3188(0x00A0)
    float JetSuspSpringOriginZOffsetLerpSpeed; // 0x3228(0x0004)
    uint8_t Pad_13[0x4]; // 0x322C(0x0004)
    FRuntimeFloatCurve JetSuspSpringOriginZOffsetFromUpCos; // 0x3230(0x00A0)
    FJetVehicleSpringArmParam JetCamParams; // 0x32D0(0x0004)
    uint8_t Pad_14[0x4]; // 0x32D4(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleCameraSpring (Size=0x28, Align=0x8)
struct FVehicleCameraSpring {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float Radio; // 0x0008(0x0004)
    float SmoothTime; // 0x000C(0x0004)
    float DampingRadio; // 0x0010(0x0004)
    float RadioTarget; // 0x0014(0x0004)
    uint8_t Pad_01[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleCameraSpringArmLengthConfig (Size=0x140, Align=0x8)
struct FVehicleCameraSpringArmLengthConfig {
    FRuntimeFloatCurve OffsetCurve; // 0x0000(0x00A0)
    FRuntimeFloatCurve ScaleCurve; // 0x00A0(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.VehicleCameraSpringParameter (Size=0x8, Align=0x4)
struct FVehicleCameraSpringParameter {
    float SmoothTime; // 0x0000(0x0004)
    float DampingRatio; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleCameraVelocityOffsetConfig (Size=0xA0, Align=0x8)
struct FVehicleCameraVelocityOffsetConfig {
    FRuntimeFloatCurve OffsetCurve; // 0x0000(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.VehicleDifferentialNWData (Size=0x10, Align=0x8)
struct FVehicleDifferentialNWData {
    TArray<FDrivenWheelNWData> DrivenWheelData; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleDynamicMeshCheckCollisionSetting (Size=0xC, Align=0x4)
struct FVehicleDynamicMeshCheckCollisionSetting {
    float RotatedAngleInterval; // 0x0000(0x0004)
    int32_t MinCheckedCount; // 0x0004(0x0004)
    int32_t MaxCheckedCount; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleDynamicMeshCheckedBox (Size=0x50, Align=0x10)
struct FVehicleDynamicMeshCheckedBox {
    FTransform LocalTransform; // 0x0000(0x0030)
    FVector Extent; // 0x0030(0x000C)
    bool bIsDraw; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    FColor DrawColor; // 0x0040(0x0004)
    uint8_t Pad_01[0xC]; // 0x0044(0x000C)
};

// ScriptStruct /Script/DFMVehicle.VehicleEffectDataTableRow (Size=0xD20, Align=0x10)
struct FVehicleEffectDataTableRow : public FDescRowBase {
    int32_t EffectId; // 0x0010(0x0004)
    float EffectMinVelocity; // 0x0014(0x0004)
    float EffectMaxVelocity; // 0x0018(0x0004)
    float WaterdropMinVelocity; // 0x001C(0x0004)
    TArray<FEffectInfo> MovingEffects; // 0x0020(0x0010)
    TArray<FEffectInfo> DriverGetOnEffects; // 0x0030(0x0010)
    TMap<FName, FEffectInfo> BeginFireEffects; // 0x0040(0x0050)
    TArray<FBrokenEffect> BrokenEffects; // 0x0090(0x0010)
    FEffectInfo BrokenFireEffectInfo; // 0x00A0(0x0070)
    FEffectInfo ExplosionEffectInfo; // 0x0110(0x0070)
    EExplosionType ExplosionType; // 0x0180(0x0001)
    uint8_t Pad_00[0xF]; // 0x0181(0x000F)
    FEffectInfo DestroyEffectInfo; // 0x0190(0x0070)
    FName WeaponModifyEffectId; // 0x0200(0x0008)
    EDFMVehicleType EffectType; // 0x0208(0x0001)
    bool bIsAmphibiousVehicle; // 0x0209(0x0001)
    uint8_t Pad_01[0x6]; // 0x020A(0x0006)
    FBoatEffectInfo BoatEffectInfo; // 0x0210(0x0520)
    FName HelicopterGroundSmokeEffectId; // 0x0730(0x0008)
    uint8_t Pad_02[0x8]; // 0x0738(0x0008)
    FEffectInfo HelicopterPropellerEffectInfo; // 0x0740(0x0070)
    FJetEffectInfo JetEffectInfo; // 0x07B0(0x0570)
};

// ScriptStruct /Script/DFMVehicle.VehicleFakeRPMGearParamConfig (Size=0x14, Align=0x4)
struct FVehicleFakeRPMGearParamConfig {
    float TargetRPM; // 0x0000(0x0004)
    float RPMRiseSpeed; // 0x0004(0x0004)
    float FakeRPMGearShiftUpTimeThresholds; // 0x0008(0x0004)
    float FakeRPMFallDuration; // 0x000C(0x0004)
    float FakeGearShiftRPMFallSpeed; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleFakeRPMConfig (Size=0xD8, Align=0x8)
struct FVehicleFakeRPMConfig {
    bool bIsEnableFakeRPM; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FVehicleFakeRPMGearParamConfig> FakeRpmGearParamConfigs; // 0x0008(0x0010)
    bool bIsEnableFakeRPM_Velocity; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float FakeRPM_VelocityLerpSpeed; // 0x001C(0x0004)
    FRuntimeFloatCurve FakeRPM_VelocityCurve; // 0x0020(0x00A0)
    uint8_t Pad_02[0x18]; // 0x00C0(0x0018)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendBuildNode (Size=0x28, Align=0x8)
struct FVehicleFrontendBuildNode {
    bool bIdle; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t ItemID; // 0x0008(0x0008)
    uint64_t ItemGUID; // 0x0010(0x0008)
    uint64_t SocketGUID; // 0x0018(0x0008)
    USkeletalMeshComponent* MeshComponent; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendBuildTree (Size=0x28, Align=0x8)
struct FVehicleFrontendBuildTree {
    FName AdditionalModelTag; // 0x0000(0x0008)
    FName PendantModelTag; // 0x0008(0x0008)
    USceneComponent* RootComponent; // 0x0010(0x0008)
    TArray<FVehicleFrontendBuildNode> Nodes; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendCacher (Size=0x1, Align=0x1)
struct FVehicleFrontendCacher {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendContextNode (Size=0x18, Align=0x8)
struct FVehicleFrontendContextNode {
    uint64_t ItemID; // 0x0000(0x0008)
    uint64_t ItemGUID; // 0x0008(0x0008)
    uint64_t SocketGUID; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendContextUpdateResult (Size=0x1, Align=0x1)
struct FVehicleFrontendContextUpdateResult {
    bool Success; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendLoadResult (Size=0x1, Align=0x1)
struct FVehicleFrontendLoadResult {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendLoadContext (Size=0x30, Align=0x8)
struct FVehicleFrontendLoadContext {
    uint64_t TaskID; // 0x0000(0x0008)
    AActor* Owner; // 0x0008(0x0008)
    UVehicleFrontendContext* Context; // 0x0010(0x0008)
    uint8_t Pad_00[0x10]; // 0x0018(0x0010)
    FVehicleFrontendLoadResult Result; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendResourcesPak (Size=0x18, Align=0x8)
struct FVehicleFrontendResourcesPak {
    TArray<FSoftObjectPath> Paths; // 0x0000(0x0010)
    int64_t MaterialIndex; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendResourcesPaker (Size=0x1, Align=0x1)
struct FVehicleFrontendResourcesPaker {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMVehicle.VehicleFrontendRuleTemplate (Size=0x50, Align=0x8)
struct FVehicleFrontendRuleTemplate {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMVehicle.VehicleGetOffLocationDesc (Size=0x10, Align=0x4)
struct FVehicleGetOffLocationDesc {
    FVector Location; // 0x0000(0x000C)
    int32_t Priority; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleGetOffPointConfigGroup (Size=0x20, Align=0x8)
struct FVehicleGetOffPointConfigGroup {
    int32_t Priority; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FVector> Locs; // 0x0008(0x0010)
    bool bEnablePointExtent; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMVehicle.VehicleHealthRecoverInfoContainer (Size=0x58, Align=0x8)
struct FVehicleHealthRecoverInfoContainer {
    TMap<EVehicleHealthRecoverType, FVehicleHealthRecoverInfoDesc> RecoverConfig; // 0x0000(0x0050)
    int32_t RepairedPriority; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleHealthRecoverInfo (Size=0xB0, Align=0x8)
struct FVehicleHealthRecoverInfo {
    float StartRecoverTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FVehicleHealthRecoverInfoContainer VehicleRecoverInfo; // 0x0008(0x0058)
    TMap<int32_t, FVehicleHealthRecoverInfoContainer> PartRecoverInfoMap; // 0x0060(0x0050)
};

// ScriptStruct /Script/DFMVehicle.VehicleHealthDataTableRow (Size=0xF0, Align=0x8)
struct FVehicleHealthDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    int32_t UpgradeId; // 0x0014(0x0004)
    FVehicleHealthRecoverInfo RecoverInfo; // 0x0018(0x00B0)
    float OverrideExplodeDamage; // 0x00C8(0x0004)
    float ExplodeDamageRate; // 0x00CC(0x0004)
    FVehicleBrokenPartActor VehicleBrokenPartInfo; // 0x00D0(0x0020)
};

// ScriptStruct /Script/DFMVehicle.VehicleHealthRecoverInfoDesc (Size=0xB0, Align=0x8)
struct FVehicleHealthRecoverInfoDesc {
    float RecoverIntensity; // 0x0000(0x0004)
    bool bNeedSpecifyTargetBodyPart; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FRuntimeFloatCurve ScalarCurve; // 0x0008(0x00A0)
    TEnumAsByte<EVehicleHealthRecoverScaleFactorType> ScaleFactorType; // 0x00A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00A9(0x0003)
    int32_t MaxVehicleRecoverPercent; // 0x00AC(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleHitPartInfo (Size=0xC0, Align=0x10)
struct FVehicleHitPartInfo {
    FName PartName; // 0x0000(0x0008)
    int32_t BodyPartInstanceId; // 0x0008(0x0004)
    float DamageScaling; // 0x000C(0x0004)
    float RadiusDamageScaling; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FVehicleAngleDamageInfo> AngleDamageInfos; // 0x0018(0x0010)
    TMap<uint64_t, FAntiVehicleWeaponDamagePartInfoContainer> AntiVehicleWeaponConfigs; // 0x0028(0x0050)
    float PenetrateConst; // 0x0078(0x0004)
    FVector BoxExtent; // 0x007C(0x000C)
    uint8_t Pad_01[0x8]; // 0x0088(0x0008)
    FTransform BoxRelativeTransform; // 0x0090(0x0030)
};

// ScriptStruct /Script/DFMVehicle.VehicleInputInterpRate (Size=0x8, Align=0x4)
struct FVehicleInputInterpRate {
    float RiseRate; // 0x0000(0x0004)
    float FallRate; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleInputRedirectionDataTableRow (Size=0x158, Align=0x8)
struct FVehicleInputRedirectionDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    float MaxJoystickBackwardAngle; // 0x0014(0x0004)
    FRuntimeFloatCurve ThrottleCurve; // 0x0018(0x00A0)
    FRuntimeFloatCurve SteeringCurve; // 0x00B8(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.VehicleInputState (Size=0x28, Align=0x8)
struct FVehicleInputState {
    uint8_t ButtonInput; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<uint8_t> MainInputState; // 0x0008(0x0010)
    TArray<uint8_t> SecondInputState; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkillKeyTipsInfo (Size=0x38, Align=0x8)
struct FVehicleSkillKeyTipsInfo {
    FText KeyText; // 0x0000(0x0018)
    FName KeyName; // 0x0018(0x0008)
    bool bOnlyShowInSkillAdjustStage; // 0x0020(0x0001)
    bool bHideInSkillAdjustStage; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
    TArray<int32_t> SkillIdWhiteList; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleKeyTipsInfo (Size=0x20, Align=0x8)
struct FVehicleKeyTipsInfo {
    FText KeyText; // 0x0000(0x0018)
    FName KeyName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleKeyTipsDataTableRow (Size=0xD8, Align=0x8)
struct FVehicleKeyTipsDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    int32_t UpgradeId; // 0x0014(0x0004)
    TArray<FVehicleKeyTipsInfo> CommonKeyTipsInfos; // 0x0018(0x0010)
    TMap<FName, FVehicleSeatKeyTipsInfo> SeatKeyTips; // 0x0028(0x0050)
    TArray<FVehicleSkillKeyTipsInfo> SkillKeyTips; // 0x0078(0x0010)
    TMap<FName, FVehicleSeatTipsInfo> SeatTips; // 0x0088(0x0050)
};

// ScriptStruct /Script/DFMVehicle.VehicleLaserPointerLockersInfo (Size=0xC, Align=0x4)
struct FVehicleLaserPointerLockersInfo {
    TWeakObjectPtr<AGPCharacter> LockerPtr; // 0x0000(0x0008)
    ELockerSubType SubType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMVehicle.VehicleLaunchSkillProjectileInfo (Size=0x28, Align=0x8)
struct FVehicleLaunchSkillProjectileInfo {
    uint64_t ProjectileGuid; // 0x0000(0x0008)
    FVector LaunchedLocation; // 0x0008(0x000C)
    FRotator LaunchedRotation; // 0x0014(0x000C)
    int32_t Type; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleLockInfo (Size=0x38, Align=0x4)
struct FVehicleLockInfo {
    int32_t CampId; // 0x0000(0x0004)
    int32_t ArrayIndex; // 0x0004(0x0004)
    EStingerMissileLockingState LaserPointerLockingState; // 0x0008(0x0001)
    uint8_t LaserPointerLockingStateInt; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float LockValueIncreaseSpeed; // 0x000C(0x0004)
    float LockValueDecreaseSpeed; // 0x0010(0x0004)
    float LockValuePersistentTime; // 0x0014(0x0004)
    float PersistentTimeCounter; // 0x0018(0x0004)
    float LockingValue; // 0x001C(0x0004)
    ELockerSubType LockerSubType; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    TWeakObjectPtr<AActor> LastLocker; // 0x0024(0x0008)
    uint8_t Pad_02[0x4]; // 0x002C(0x0004)
    float DebugStartLockTime; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleLockInfoWithSubType (Size=0x40, Align=0x4)
struct FVehicleLockInfoWithSubType {
    int32_t CampId; // 0x0000(0x0004)
    ELockerSubType SubType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FVehicleLockInfo VehicleLockInfoWithSubType; // 0x0008(0x0038)
};

// ScriptStruct /Script/DFMVehicle.VehicleLockStateInfo (Size=0x30, Align=0x8)
struct FVehicleLockStateInfo {
    bool bBulletLockInfo; // 0x0000(0x0001)
    EStingerMissileLockingState LockState; // 0x0001(0x0001)
    EStingerMissileLockingState BulletLockState; // 0x0002(0x0001)
    uint8_t Pad_00[0x5]; // 0x0003(0x0005)
    AGPCharacter* LockedWeaponOwner; // 0x0008(0x0008)
    AActor* LockedMissile; // 0x0010(0x0008)
    uint64_t WeaponId; // 0x0018(0x0008)
    float LockingTime; // 0x0020(0x0004)
    float LockingProgress; // 0x0024(0x0004)
    float LockingIncreaseValue; // 0x0028(0x0004)
    bool bNeedShowBulletDir; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/DFMVehicle.VehicleLockedAttribute (Size=0x8, Align=0x4)
struct FVehicleLockedAttribute {
    float LockDistanceOffset; // 0x0000(0x0004)
    float LockDurationOffset; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleMapMusicEntry (Size=0x18, Align=0x8)
struct FVehicleMapMusicEntry {
    int32_t MapId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> MapMusicPlaylist; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupConfig (Size=0x10, Align=0x4)
struct FVehicleMixedGroupConfig {
    int32_t GroupID; // 0x0000(0x0004)
    int32_t GroupVehicleLimit; // 0x0004(0x0004)
    float GroupCD; // 0x0008(0x0004)
    int32_t SortPriority; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupHubConfig (Size=0x18, Align=0x8)
struct FVehicleMixedGroupHubConfig {
    int32_t HubIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FVehicleMixedGroupConfig> MixedGroups; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupCampConfig (Size=0x10, Align=0x8)
struct FVehicleMixedGroupCampConfig {
    TArray<FVehicleMixedGroupHubConfig> HubConfigs; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupSectorConfig (Size=0x28, Align=0x8)
struct FVehicleMixedGroupSectorConfig {
    int32_t SectorID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FVehicleMixedGroupCampConfig Camp0Config; // 0x0008(0x0010)
    FVehicleMixedGroupCampConfig Camp1Config; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupDataRow (Size=0x30, Align=0x8)
struct FVehicleMixedGroupDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t DynamicLayoutId; // 0x0014(0x0004)
    bool bEnableMixedGroup; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t MaxGroupCount; // 0x001C(0x0004)
    TArray<FVehicleMixedGroupSectorConfig> SectorConfigs; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupVehicleEntry (Size=0xC, Align=0x4)
struct FVehicleMixedGroupVehicleEntry {
    int32_t VehicleID; // 0x0000(0x0004)
    int32_t UpgradeID; // 0x0004(0x0004)
    int32_t ExtraScoreCost; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleMixedGroupDefineRow (Size=0x40, Align=0x8)
struct FVehicleMixedGroupDefineRow : public FDescRowBase {
    int32_t GroupID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText GroupName; // 0x0018(0x0018)
    TArray<FVehicleMixedGroupVehicleEntry> VehicleEntries; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinMaterialDesc (Size=0x30, Align=0x8)
struct FVehicleSkinMaterialDesc {
    int32_t MaterialIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UMaterialInterface> SkinMaterial; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinPendantDesc (Size=0xA0, Align=0x10)
struct FVehicleSkinPendantDesc {
    TSoftObjectPtr<USkeletalMesh> Mesh; // 0x0000(0x0028)
    TSoftClassPtr<UAnimInstance> AnimInstance; // 0x0028(0x0028)
    FName SocketName; // 0x0050(0x0008)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
    FTransform TransformOffset; // 0x0060(0x0030)
    float CullDistance; // 0x0090(0x0004)
    uint8_t Pad_01[0xC]; // 0x0094(0x000C)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinAdditionAttachModelDesc (Size=0x60, Align=0x10)
struct FVehicleSkinAdditionAttachModelDesc {
    TSoftObjectPtr<UStaticMesh> Model; // 0x0000(0x0028)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FTransform TransformOffset; // 0x0030(0x0030)
};

// ScriptStruct /Script/DFMVehicle.VehicleModelSkinAppearanceDesc (Size=0x60, Align=0x8)
struct FVehicleModelSkinAppearanceDesc {
    TArray<FVehicleSkinMaterialDesc> SkinMaterialsConfig; // 0x0000(0x0010)
    FSoftObjectPath ReplaceModelPath; // 0x0010(0x0018)
    TArray<FVehicleSkinAdditionAttachModelDesc> AdditionalAttachModels; // 0x0028(0x0010)
    TArray<FVehicleSkinPendantDesc> PendantConfig; // 0x0038(0x0010)
    bool bHideMesh; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    TArray<FVehicleSkinMaterialDesc> EffectMeshSkinMaterialsConfig; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMovePoint (Size=0x1C, Align=0x4)
struct FVehicleMovePoint {
    FVector Location; // 0x0000(0x000C)
    float Velocity; // 0x000C(0x0004)
    float AngleVelLerpOverride; // 0x0010(0x0004)
    float LinearVelLerpOverride; // 0x0014(0x0004)
    bool ReverseThrottle; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMVehicle.VehicleMovingEffectInfo (Size=0x80, Align=0x10)
struct FVehicleMovingEffectInfo {
    UFXResourceContainerComponent* EffectComp; // 0x0000(0x0008)
    uint8_t Pad_00[0x78]; // 0x0008(0x0078)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinMusicEntry (Size=0x18, Align=0x8)
struct FVehicleSkinMusicEntry {
    uint64_t SkinAvatarId; // 0x0000(0x0008)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> SkinMusicPlaylist; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMusicConfigRow (Size=0x48, Align=0x8)
struct FVehicleMusicConfigRow : public FDescRowBase {
    int64_t VehicleId; // 0x0010(0x0008)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> MusicPlaylist; // 0x0018(0x0010)
    TArray<FVehicleSkinMusicEntry> SkinMusicEntries; // 0x0028(0x0010)
    TArray<FVehicleMapMusicEntry> MapMusicEntries; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleMusicPlaybackState (Size=0x10, Align=0x4)
struct FVehicleMusicPlaybackState {
    EVehicleMusicState State; // 0x0000(0x0001)
    EVehicleMusicPlaylistType PlaylistType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t MusicIndex; // 0x0004(0x0004)
    float StartServerTime; // 0x0008(0x0004)
    int32_t MusicDurationMS; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleObWorldSubSystemTickFunction (Size=0x68, Align=0x8)
struct FVehicleObWorldSubSystemTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleOutLineEffectData (Size=0x10, Align=0x8)
struct FVehicleOutLineEffectData {
    uint64_t OutLineEffectBitArry; // 0x0000(0x0008)
    int32_t ProxSensorMarkKey; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleParticleHolder (Size=0x8, Align=0x8)
struct FVehicleParticleHolder {
    UParticleSystem* Proxy; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleParticleSystemHolder (Size=0x8, Align=0x8)
struct FVehicleParticleSystemHolder {
    UParticleSystemComponent* Proxy; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehiclePathInfo (Size=0x10, Align=0x8)
struct FVehiclePathInfo {
    AGPSplinePath* Path; // 0x0000(0x0008)
    float Weight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehiclePendantManagerTickFunction (Size=0x68, Align=0x8)
struct FVehiclePendantManagerTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehiclePhysicalEffectInfo (Size=0x8, Align=0x4)
struct FVehiclePhysicalEffectInfo {
    FName EffectId; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehiclePhysicsDataTableRow (Size=0x60, Align=0x8)
struct FVehiclePhysicsDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    bool bEnableModifyCollisionContact; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float MinContactModificationVelocity; // 0x0018(0x0004)
    float MaxContactModificationVelocityScale; // 0x001C(0x0004)
    float MinContactModificationVelocityScale; // 0x0020(0x0004)
    float ContactNormalModifyScale; // 0x0024(0x0004)
    float ContactModificationCoolingTime; // 0x0028(0x0004)
    bool bEnableAutoBalance; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    float BalanceStrengthRoll; // 0x0030(0x0004)
    float BalanceStrengthPitch; // 0x0034(0x0004)
    float BalanceAngluarDamping; // 0x0038(0x0004)
    bool bEnableAutoBalanceWhenFalling; // 0x003C(0x0001)
    uint8_t Pad_02[0x3]; // 0x003D(0x0003)
    float MinFallingLinearVelocity; // 0x0040(0x0004)
    bool bEnableAutoBalanceWhenStationary; // 0x0044(0x0001)
    uint8_t Pad_03[0x3]; // 0x0045(0x0003)
    float MaxStationaryLinearVelocity; // 0x0048(0x0004)
    float MaxStationaryAngularVelocity; // 0x004C(0x0004)
    bool bEnableStickToGround; // 0x0050(0x0001)
    uint8_t Pad_04[0x3]; // 0x0051(0x0003)
    float StickToGroundRiseStrength; // 0x0054(0x0004)
    float StickToGroundFallStrength; // 0x0058(0x0004)
    uint8_t Pad_05[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehiclePlacementPreviewActorInitParameter (Size=0x48, Align=0x8)
struct FVehiclePlacementPreviewActorInitParameter {
    ADFMVehicleBase* OwnerVehicle; // 0x0000(0x0008)
    AGPCharacter* UserCharacter; // 0x0008(0x0008)
    uint8_t Pad_00[0x38]; // 0x0010(0x0038)
};

// ScriptStruct /Script/DFMVehicle.VehiclePointerInfo (Size=0x14, Align=0x4)
struct FVehiclePointerInfo {
    float IncreaseSpeed; // 0x0000(0x0004)
    float DecreaseSpeed; // 0x0004(0x0004)
    float PersistentTime; // 0x0008(0x0004)
    float DisconnectTimeCounter; // 0x000C(0x0004)
    ELockerSubType LockerSubType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMVehicle.VehiclePushWaterRippleEffectInfo (Size=0xC0, Align=0x8)
struct FVehiclePushWaterRippleEffectInfo {
    FName RippleEffectName; // 0x0000(0x0008)
    FName ParameterName; // 0x0008(0x0008)
    FRuntimeFloatCurve ParameterValueCurve; // 0x0010(0x00A0)
    UDFMInteractiveWaterComponent* RippleEffect; // 0x00B0(0x0008)
    uint8_t Pad_00[0x8]; // 0x00B8(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleRebornBeaconParameter (Size=0x20, Align=0x4)
struct FVehicleRebornBeaconParameter {
    FVector PreviewLocation; // 0x0000(0x000C)
    FRotator PreviewRotator; // 0x000C(0x000C)
    bool bIsInValidPosition; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    uint32_t PlaceTargetGUID; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleSeatKeyTipsInfo (Size=0x10, Align=0x8)
struct FVehicleSeatKeyTipsInfo {
    TArray<FVehicleKeyTipsInfo> KeyTipsInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSeatSkillConfig (Size=0xC0, Align=0x8)
struct FVehicleSeatSkillConfig {
    TMap<int32_t, int32_t> SkillConfigs; // 0x0000(0x0050)
    bool bEnableSkillIconViewCustomOrder; // 0x0050(0x0001)
    uint8_t Pad_00[0x7]; // 0x0051(0x0007)
    TArray<int32_t> SkillIconViewOrder; // 0x0058(0x0010)
    bool bEnableSkillButtonRemap; // 0x0068(0x0001)
    uint8_t Pad_01[0x7]; // 0x0069(0x0007)
    TMap<int32_t, int32_t> SkillIndexToButtonIndex; // 0x0070(0x0050)
};

// ScriptStruct /Script/DFMVehicle.VehicleSeatSpecifyCVarConfigContainer (Size=0x10, Align=0x8)
struct FVehicleSeatSpecifyCVarConfigContainer {
    TArray<FString> Commands; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSeatSpecifyCVarConfigRow (Size=0xD8, Align=0x8)
struct FVehicleSeatSpecifyCVarConfigRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<FName, FVehicleSeatSpecifyCVarConfigContainer> SeatCVarConfig_Mobile; // 0x0018(0x0050)
    TArray<FString> GetOffCommands_Mobile; // 0x0068(0x0010)
    TMap<FName, FVehicleSeatSpecifyCVarConfigContainer> SeatCVarConfig_HD; // 0x0078(0x0050)
    TArray<FString> GetOffCommands_HD; // 0x00C8(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSeatTipsInfo (Size=0x20, Align=0x8)
struct FVehicleSeatTipsInfo {
    FText SeatText; // 0x0000(0x0018)
    int32_t SeatType; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkillConfigDataTableRow (Size=0x78, Align=0x8)
struct FVehicleSkillConfigDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<FName, FVehicleSeatSkillConfig> SeatSkillConfigs; // 0x0018(0x0050)
    TArray<int32_t> SkillIdDynamicAdd; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkillDataTableRow (Size=0x700, Align=0x10)
struct FVehicleSkillDataTableRow : public FAssetPakerPakPolicyRow {
    int32_t SkillId; // 0x0098(0x0004)
    EDFMVehicleSkillType SkillType; // 0x009C(0x0001)
    uint8_t Pad_00[0x3]; // 0x009D(0x0003)
    TSoftClassPtr<UDFMVehicleSkillExecutor> SkillExecutorClass; // 0x00A0(0x0028)
    FText SkillName; // 0x00C8(0x0018)
    TSoftObjectPtr<UPaperSprite> SkillIcon; // 0x00E0(0x0028)
    TSoftObjectPtr<UPaperSprite> MobileSkillIcon; // 0x0108(0x0028)
    FName SkillHUD; // 0x0130(0x0008)
    bool bPlayActiveEffect; // 0x0138(0x0001)
    bool bIsPassiveSkill; // 0x0139(0x0001)
    bool bIsDisableInElevator; // 0x013A(0x0001)
    bool bLongPressToExecute; // 0x013B(0x0001)
    bool bEnableLongPressToAdjustSkill; // 0x013C(0x0001)
    uint8_t Pad_01[0x3]; // 0x013D(0x0003)
    FVehicleSkillAdjustStageCameraConfig AdjustStageCameraConfig; // 0x0140(0x0050)
    float LongPressToAdjustSkillTime; // 0x0190(0x0004)
    uint8_t Pad_02[0x4]; // 0x0194(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ExecuteAudio; // 0x0198(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EndAudio; // 0x01C0(0x0028)
    FName EffectId; // 0x01E8(0x0008)
    FTransform EffectTransform; // 0x01F0(0x0030)
    float CDTime; // 0x0220(0x0004)
    float SkillLengthTime; // 0x0224(0x0004)
    int32_t SkillNum; // 0x0228(0x0004)
    uint8_t Pad_03[0x4]; // 0x022C(0x0004)
    FDFMVehicleSmokeConfig SmokeInfoConfig; // 0x0230(0x0048)
    FDFMVehicleRepairConfig RepairInfoConfig; // 0x0278(0x0060)
    FDFMVehicleADSConfig ADSConfig; // 0x02D8(0x0100)
    FDFMVehicleScanDetectionConfig ScanConfig; // 0x03D8(0x0080)
    FDFMVehicleMarkDetectionConfig MarkConfig; // 0x0458(0x0030)
    FDFMVehicleRebornBeaconConfig RebornBeaconConfig; // 0x0488(0x0060)
    FDFMVehicleThermalSmokeConfig ThermalSmokeConfig; // 0x04E8(0x0030)
    FDFMVehicleHeatConfig HeatConfig; // 0x0518(0x0038)
    FDFMVehicleThermalImagingConfig ThermalImagingConfig; // 0x0550(0x0008)
    FDFMVehicleCounterFireRadarConfig CounterFireRadarConfig; // 0x0558(0x000C)
    uint8_t Pad_04[0x4]; // 0x0564(0x0004)
    FDFMVehicleLaunchProjectileConfig LaunchProjectileConfig; // 0x0568(0x0120)
    FDFMVehicleProjectileLauncherConfig ProjectileLauncherConfig; // 0x0688(0x0002)
    uint8_t Pad_05[0x6]; // 0x068A(0x0006)
    FDFMVehicleCreateControllableActorConfig CreateControllableActorConfig; // 0x0690(0x0070)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinFunctionalDesc (Size=0x10, Align=0x8)
struct FVehicleSkinFunctionalDesc {
    TArray<TSoftClassPtr<UDFMVehicleSkinScriptBase>> SkinScriptClasses; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleWeaponSkinInfo (Size=0x10, Align=0x8)
struct FVehicleWeaponSkinInfo {
    uint64_t WeaponId; // 0x0000(0x0008)
    uint64_t SkinId; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinSocketInfo (Size=0x40, Align=0x8)
struct FVehicleSkinSocketInfo {
    FName SocketName; // 0x0000(0x0008)
    FName SocketNameMobile; // 0x0008(0x0008)
    int32_t MaterialIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UMaterialInterface> SkinMaterial; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinAppearanceRow (Size=0x140, Align=0x8)
struct FVehicleSkinAppearanceRow : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    bool IsReplaceAllTextures; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FVehicleSkinSocketInfo> WheelSkinSocketInfos; // 0x0020(0x0010)
    TArray<FVehicleWeaponSkinInfo> WeaponSkinIds; // 0x0030(0x0010)
    TMap<FSoftObjectPath, FVehicleModelSkinAppearanceDesc> ModelSkinAppearanceConfig; // 0x0040(0x0050)
    TMap<FSoftObjectPath, FVehicleModelSkinAppearanceDesc> ModelSkinAppearanceConfig_OutGame; // 0x0090(0x0050)
    TMap<FSoftObjectPath, FSoftObjectPath> BrokenModelConfig; // 0x00E0(0x0050)
    FVehicleSkinFunctionalDesc SkinFunctional; // 0x0130(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSkinBrokenPartsConfigRow (Size=0x68, Align=0x8)
struct FVehicleSkinBrokenPartsConfigRow : public FDescRowBase {
    uint64_t SkinID; // 0x0010(0x0008)
    TMap<TSoftClassPtr<APawn>, TSoftClassPtr<APawn>> BrokenVehiclePartsConfig; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMVehicle.VehicleSpawnedWeakList (Size=0x10, Align=0x8)
struct FVehicleSpawnedWeakList {
    TArray<TWeakObjectPtr<ADFMVehicleBase>> List; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSpawnerConfig (Size=0x18, Align=0x8)
struct FVehicleSpawnerConfig {
    TArray<FName> Tags; // 0x0000(0x0010)
    TSubclassOf<ADFMVehicleBase> VehicleTemplate; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleSpawnerInfo (Size=0x1C, Align=0x4)
struct FVehicleSpawnerInfo {
    FName SpawnerID; // 0x0000(0x0008)
    float ConfigVehicleSpawnCD; // 0x0008(0x0004)
    float CDProgress; // 0x000C(0x0004)
    bool IsSpawnedAlive; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    uint32_t DirtyReason; // 0x0014(0x0004)
    bool bLocked; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMVehicle.VehicleSpawnerWeakList (Size=0x10, Align=0x8)
struct FVehicleSpawnerWeakList {
    TArray<TWeakObjectPtr<AVehicleSpawner>> List; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleSpringArmParamCurve (Size=0xB0, Align=0x8)
struct FVehicleSpringArmParamCurve {
    FRuntimeFloatCurve ParamValueCurve; // 0x0000(0x00A0)
    float InterpolateSpeed; // 0x00A0(0x0004)
    bool IsPreArmOriginOffset; // 0x00A4(0x0001)
    uint8_t Pad_00[0xB]; // 0x00A5(0x000B)
};

// ScriptStruct /Script/DFMVehicle.VehicleSupplyInfo (Size=0xC, Align=0x4)
struct FVehicleSupplyInfo {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMVehicle.VehicleSupplyInfoUI (Size=0x10, Align=0x8)
struct FVehicleSupplyInfoUI {
    float SupplyEndTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    ADFMVehicleBase* Vehicle; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleTypeMap (Size=0x30, Align=0x8)
struct FVehicleTypeMap : public FDescRowBase {
    TSubclassOf<ADFMWheeledVehicle> VehicleTemplateBP; // 0x0010(0x0008)
    FName VehicleName; // 0x0018(0x0008)
    FString VehicleDescription; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VehicleUISkinItemDesc (Size=0x38, Align=0x8)
struct FVehicleUISkinItemDesc {
    uint64_t VehiclePartItemID; // 0x0000(0x0008)
    int32_t MaterialIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UMaterialInterface> SkinMaterial; // 0x0010(0x0028)
};

// ScriptStruct /Script/DFMVehicle.VehicleUtilWorldSubsystemTickFunction (Size=0x68, Align=0x8)
struct FVehicleUtilWorldSubsystemTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleWeaponAudioInfo (Size=0x408, Align=0x8)
struct FVehicleWeaponAudioInfo {
    uint8_t Pad_00[0x408]; // 0x0000(0x0408)
};

// ScriptStruct /Script/DFMVehicle.VehicleWeaponMortarContext (Size=0x20, Align=0x8)
struct FVehicleWeaponMortarContext {
    AGPCharacter* OwnerCharacter; // 0x0000(0x0008)
    AGPVehicleBase* OwnerVehicle; // 0x0008(0x0008)
    FName SeatName; // 0x0010(0x0008)
    bool bIsUsingMortar; // 0x0018(0x0001)
    bool bIsUnderFpp; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/DFMVehicle.VehicleWeaponResourceHandle (Size=0x28, Align=0x8)
struct FVehicleWeaponResourceHandle {
    uint64_t Handle; // 0x0000(0x0008)
    FSoftObjectPath AssetPath; // 0x0008(0x0018)
    FName SeatName; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMVehicle.VehicleWeaponRocketArtilleryContext (Size=0x20, Align=0x8)
struct FVehicleWeaponRocketArtilleryContext {
    AGPCharacter* OwnerCharacter; // 0x0000(0x0008)
    AGPVehicleBase* OwnerVehicle; // 0x0008(0x0008)
    FName SeatName; // 0x0010(0x0008)
    bool bIsUsingRocketArtillery; // 0x0018(0x0001)
    bool bIsUnderFpp; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/DFMVehicle.VehicleyDramaDifficultInfo (Size=0x70, Align=0x8)
struct FVehicleyDramaDifficultInfo {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float VehicleMaxHealth; // 0x0004(0x0004)
    float OverrideExplodeDamage; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TMap<FName, FName> OverridePassengerMap; // 0x0010(0x0050)
    TArray<FVehiclePathInfo> VehiclePaths; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMVehicle.VirtualTireForceConfig (Size=0x120, Align=0x8)
struct FVirtualTireForceConfig {
    bool bShouldApplyVirtualTireForce; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MaxRollToApplyVirtualTireForce; // 0x0004(0x0004)
    float MaxPitchToApplyVirtualTireForce; // 0x0008(0x0004)
    float MaxVelocityThresholdToApplyVirtualTireForce; // 0x000C(0x0004)
    float StuckVelocitySize; // 0x0010(0x0004)
    float StuckDuration; // 0x0014(0x0004)
    FRuntimeFloatCurve VirtualTireForceScaleCurve; // 0x0018(0x00A0)
    TSet<int32_t> WheelsIndexBlackList; // 0x00B8(0x0050)
    uint8_t Pad_01[0x18]; // 0x0108(0x0018)
};

// ScriptStruct /Script/DFMVehicle.WheelAsyncTraceData (Size=0x60, Align=0x10)
struct FWheelAsyncTraceData {
    USceneComponent* Component; // 0x0000(0x0008)
    uint8_t Pad_00[0x58]; // 0x0008(0x0058)
};

// ScriptStruct /Script/DFMVehicle.WheelBodyRelativeVelocityInfo (Size=0x18, Align=0x4)
struct FWheelBodyRelativeVelocityInfo {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMVehicle.WheeledVehicleDataTableRow (Size=0xB8, Align=0x8)
struct FWheeledVehicleDataTableRow : public FDescRowBase {
    int32_t VehicleId; // 0x0010(0x0004)
    uint8_t bReverseAsBrake : 1; // 0x0014 (bit 0, mask 0x01)
    uint8_t bUseRVOAvoidance : 1; // 0x0014 (bit 1, mask 0x02)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float Mass; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<FWheelSetup> WheelSetups; // 0x0020(0x0010)
    float DragCoefficient; // 0x0030(0x0004)
    float ChassisWidth; // 0x0034(0x0004)
    float ChassisHeight; // 0x0038(0x0004)
    FVector InertiaTensorScale; // 0x003C(0x000C)
    float MinNormalizedTireLoad; // 0x0048(0x0004)
    float MinNormalizedTireLoadFiltered; // 0x004C(0x0004)
    float MaxNormalizedTireLoad; // 0x0050(0x0004)
    float MaxNormalizedTireLoadFiltered; // 0x0054(0x0004)
    float ThresholdLongitudinalSpeed; // 0x0058(0x0004)
    int32_t LowForwardSpeedSubStepCount; // 0x005C(0x0004)
    int32_t HighForwardSpeedSubStepCount; // 0x0060(0x0004)
    float RVOAvoidanceRadius; // 0x0064(0x0004)
    float RVOAvoidanceHeight; // 0x0068(0x0004)
    float AvoidanceConsiderationRadius; // 0x006C(0x0004)
    float RVOSteeringStep; // 0x0070(0x0004)
    float RVOThrottleStep; // 0x0074(0x0004)
    int32_t AvoidanceUID; // 0x0078(0x0004)
    FNavAvoidanceMask AvoidanceGroup; // 0x007C(0x0004)
    FNavAvoidanceMask GroupsToAvoid; // 0x0080(0x0004)
    FNavAvoidanceMask GroupsToIgnore; // 0x0084(0x0004)
    float AvoidanceWeight; // 0x0088(0x0004)
    float IdleBrakeInput; // 0x008C(0x0004)
    float StopThreshold; // 0x0090(0x0004)
    float WrongDirectionThreshold; // 0x0094(0x0004)
    FVehicleInputRate ThrottleInputRate; // 0x0098(0x0008)
    FVehicleInputRate BrakeInputRate; // 0x00A0(0x0008)
    FVehicleInputRate HandbrakeInputRate; // 0x00A8(0x0008)
    FVehicleInputRate SteeringInputRate; // 0x00B0(0x0008)
};

// ScriptStruct /Script/DFMVehicle.WheeledTankDataTableRow (Size=0x1B8, Align=0x8)
struct FWheeledTankDataTableRow : public FWheeledVehicleDataTableRow {
    FVehicleEngineData EngineSetup; // 0x00B8(0x00B8)
    FVehicleTransmissionData TransmissionSetup; // 0x0170(0x0038)
    TArray<FTankControllInfo> ControllInfos; // 0x01A8(0x0010)
};

// ScriptStruct /Script/DFMVehicle.WheeledVehicle4WDataTableRow (Size=0x268, Align=0x8)
struct FWheeledVehicle4WDataTableRow : public FWheeledVehicleDataTableRow {
    FVehicleEngineData EngineSetup; // 0x00B8(0x00B8)
    FVehicleDifferential4WData DifferentialSetup; // 0x0170(0x001C)
    float AckermannAccuracy; // 0x018C(0x0004)
    FVehicleTransmissionData TransmissionSetup; // 0x0190(0x0038)
    FRuntimeFloatCurve SteeringCurve; // 0x01C8(0x00A0)
};

// ScriptStruct /Script/DFMVehicle.WheeledVehicleNWDataTableRow (Size=0x258, Align=0x8)
struct FWheeledVehicleNWDataTableRow : public FWheeledVehicleDataTableRow {
    FVehicleEngineData EngineSetup; // 0x00B8(0x00B8)
    FVehicleDifferentialNWData DifferentialSetup; // 0x0170(0x0010)
    FVehicleTransmissionData TransmissionSetup; // 0x0180(0x0038)
    FRuntimeFloatCurve SteeringCurve; // 0x01B8(0x00A0)
};

} // namespace SDK
