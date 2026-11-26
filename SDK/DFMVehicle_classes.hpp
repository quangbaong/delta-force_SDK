#pragma once
// Package: /Script/DFMVehicle
#include "BasicTypes.hpp"
#include "DFMVehicle_structs.hpp"

namespace SDK {

class AAIController;
class AAIHelicopterDramaArea;
class AAIPatrolPath;
class AActor;
class ABreakablePawn;
class ACharacter;
class AController;
class ADFMAIController;
class ADFMCharacter;
class ADFMGameMode;
class ADFMSkillSmokeActor;
class ADFMWeapon;
class ADFScenceWeaponPawn;
class ADramaArea;
class AGPCharacter;
class AGPCharacterBase;
class AGPControllableActor;
class AGPControllableActorBase;
class AGPDeformableSmokeEmitActor;
class AGPPathWayPoint;
class AGPPreviewLineRendererActor;
class AGPSpawnerBase;
class AGPSplinePath;
class AGPTODToPerformManager;
class AGPVehicleBase;
class AGPWeaponBulletProjectile;
class AMultiInteractorBase;
class AOpenWorldUnifiedDecalActor;
class APawn;
class APickupBase;
class AVolume;
class AWaterDataAssetsStreamer;
class AWeaponBase;
class AWeaponBulletExplosion;
class AWeaponBulletRPGSimulate;
class AWeaponBulletStingerMissile;
class UAIHelicopterSteeringComponent;
class UActorComponent;
class UAimOffsetBlendSpace;
class UAnimInstance;
class UAnimMontage;
class UAnimNotify;
class UAnimNotifyState;
class UAnimSequence;
class UBTTaskNode;
class UBehaviorTree;
class UBlueprint;
class UBoxComponent;
class UCameraComponent;
class UCameraShake;
class UClientGameSettingHD;
class UClientSensitivitySettingHD;
class UClientVehicleSetting;
class UClientVehicleSettingHD;
class UCurveFloat;
class UDFInteractableCompProxy;
class UDFInteractableComponentBase;
class UDFMAbilityLockerComponent;
class UDFMFSMAction;
class UDFMHitEffectComponent;
class UDamageType;
class UDataAsset;
class UDataTableSystemManagerBase;
class UFXResourceContainerComponent;
class UGPAIBehaviorTreeComponent;
class UGPAbilityEffectProxy;
class UGPAnimInstanceBase;
class UGPAnimProxyComponent;
class UGPAudioEventAsset;
class UGPAudioVehicleCollisionDataAsset;
class UGPBTTaskBase;
class UGPBattlefieldEffectComponent;
class UGPBuffSystemComponent;
class UGPBuoyancyComponent;
class UGPOutLineEffectComponent;
class UGPPathActingCompoentBase;
class UGPPathFollowComponent;
class UGPSequenceBindingComponent;
class UGPSharedRepairComponent;
class UGPSkeletalMeshComponent;
class UGPStaticMeshComponent;
class UGPTeamComponent;
class UGPVehicleAnimDataComponent;
class UGPVehiclePhysicsReplicationComponent;
class UGPVehicleSpringArmComponent;
class UGPVehicleWeaponImplement;
class UGPWeaponFuncComponentBase;
class UGameAkComponent;
class UGameInstanceSubsystem;
class UGameplayEffect;
class UInstancedStaticMeshComponent;
class UInteractExecutor;
class UInteractorOperatorProcessComponent;
class UInterface;
class UInventoryMovementComponent;
class UMapIconViewController;
class UMapPlayer2SignLineController;
class UMaterial;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UObject;
class UOpenWorldWaterSubsystem;
class UParticleSystem;
class UParticleSystemComponent;
class UParticleSystemGroup;
class UPathFollowingComponent;
class UPawnMovementComponent;
class UPhysicalMaterial;
class UPhysicalMaterialTireNoiseAsset;
class UPrimitiveComponent;
class URangeScopeLensProxy;
class USOLEventMapIconViewController;
class USceneComponent;
class UScreenEffectManager;
class UShapeComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USphereComponent;
class USplineComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UTextRenderComponent;
class UTexture2D;
class UTravelerGameAk;
class UVehicleAnimInstance;
class UVehicleSignificanceComponent;
class UWeaponDataComponentCore;
class UWeaponDataComponentFlameThrowerBase;
class UWeaponFireModeFlameThrowerBase;
class UWeaponFireModeRPGSimulate;
class UWeaponFuncComponentCrosshair;
class UWheeledVehicleMovementComponent;
class UWheeledVehicleMovementComponent4W;
class UWorld;
class UWorldSubsystem;
struct FAIHelicopterAlertPath;
struct FAIHelicopterSpaceData;
struct FAIHelicopterStateParam;
struct FAIHelicopterTimeKey;
struct FAIRequestID;
struct FAITransportHelicopterStateParam;
struct FAmphibiousVehicleSetting;
struct FAssistParkingConfig;
struct FAutoBalanceInWaterConfig;
struct FAvoidWheelVehicleFlyConfig;
struct FBattleFieldSpawnerDataRow;
struct FBattleFieldSpawnerUpgradeTemplate;
struct FBlackboardKeySelector;
struct FBoatEngineSetting;
struct FBoatInputState;
struct FBoatSteeringSetting;
struct FBoatStrandedSetting;
struct FBox;
struct FBoxDataInfo;
struct FBoxSphereBounds;
struct FBreakthroughVehicleSpawnerDataRow;
struct FBrokenVehiclePhysicsReplicatedConfig;
struct FBrokenVehiclePhysicsReplicatedData;
struct FCapsuleDataInfo;
struct FColor;
struct FConquestVehicleSpawnerDataRow;
struct FContactFrictionConfig;
struct FContactRestitutionConfig;
struct FCrashPointData;
struct FCutsensePrepareData;
struct FDFMAmphibiousVehicleAnimInstanceProxy;
struct FDFMBoatBumpConfig;
struct FDFMBoatDriveAnimConfig;
struct FDFMBrokenVehicleDirectionInfo;
struct FDFMHelicopterPathFollowMoveRequestParam;
struct FDFMHelicopterRandomAttitudeProfile;
struct FDFMJetAnimInstanceProxy;
struct FDFMJetOspreyAnimInstanceProxy;
struct FDFMJetOspreyPathFollowMoveRequestParam;
struct FDFMMotorCycleAnimInstanceProxy;
struct FDFMTrainAnimInstanceProxy;
struct FDFMTrainDoorConfig;
struct FDFMTrainRailData;
struct FDFMTrainUpdateMoveData;
struct FDFMVehicle3PAnimInstanceOptProxy;
struct FDFMVehicleAnimInstanceOptProxy;
struct FDFMVehicleAnimInstanceProxy;
struct FDFMVehicleAudioDataTableRow;
struct FDFMVehicleAutonomousFrameData;
struct FDFMVehicleCollisionBox;
struct FDFMVehicleCollisionCheckedBox;
struct FDFMVehicleDeployTraceConfig;
struct FDFMVehicleEmissionConfig;
struct FDFMVehicleLaunchProjectileConfig;
struct FDFMVehicleLoadedResourceInfo;
struct FDFMVehiclePathFollowWayPointData;
struct FDFMVehicleResourceDelegateInfo;
struct FDFMVehicleScreenRatioRefreshConfig;
struct FDFMVehicleSkillItemInfo;
struct FDFMVehicleSkillProjectileMovementParam;
struct FDFMVehicleSkinHealthTextureMeshDesc;
struct FDFMVehicleSkinHealthTextureRuntimeMaterial;
struct FDFMVehicleTempADSEffectInfo;
struct FDFMVhiclePathFollowMoveRequestParam;
struct FDFMotorCycleAngularVelocityConfig;
struct FDFMotorCycleBurnoutConfig;
struct FDFMotorCycleGroundNormalConfig;
struct FDFMotorCycleLeanConfig;
struct FDFMotorCycleTrickConfig;
struct FDFMotorCycleVisualWheel;
struct FDFTransformAnimationAudioSetting;
struct FDFTransformAnimationData;
struct FDFTransformAnimationPlaybackSetting;
struct FDFVehicleUpgradeSkillEntry;
struct FDamageResultInfo;
struct FDamageSourceInfo;
struct FDateTime;
struct FDirectionControllInfo;
struct FDynamicTireFrictionConfig;
struct FEffectArray;
struct FFallingBalanceConfig;
struct FFixVehicleCameraRotationConfig;
struct FFlameThrowerConeDetectionResult;
struct FGPAudioFuturePlayingID;
struct FGPBuffAttributeChangeData;
struct FGPGameModeLogicConfig;
struct FGameplayTag;
struct FGetOffInheritVehicleVelocityConfig;
struct FHelicopterFX;
struct FHelicopterFormationPathGroup;
struct FHelicopterFormationSlot;
struct FHelicopterInputState;
struct FHelicopterInputStatePC;
struct FHelicopterWayPointData;
struct FHitResult;
struct FIncreaseGravityConfig;
struct FInterpCurveFloat;
struct FJetInputStateMobile;
struct FJetInputStatePC;
struct FJetScreenMaterialConfig;
struct FLinearColor;
struct FLowSpeedAngularDampingConfig;
struct FMortarPredictResult;
struct FPIDData;
struct FPathFollowStickToGroundConfig;
struct FPatrolConfig_Helicopter;
struct FPropertyReplicationHandler;
struct FQuat;
struct FRaidVehicleDramaInfo;
struct FReplicatedVehicleNWState;
struct FRigidBodyState;
struct FRotator;
struct FRuntimeFloatCurve;
struct FSlammingWaterParameter;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FSphereDataInfo;
struct FStickToGroundConfig;
struct FSuspensionConfig;
struct FTankControllInfo;
struct FTankMeshData;
struct FTiltedVehicleCameraFollowConfig;
struct FTimerHandle;
struct FTireContactSurfaceFrictionPair;
struct FTrainHitCharacterTimeInfo;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVehicleAirLookDownConfig;
struct FVehicleAsyncResourceInfo;
struct FVehicleBeHitCameraShakeInfo;
struct FVehicleBlockGunSwayInfo;
struct FVehicleBodyPartBrokenEffect;
struct FVehicleBoneSyncInfo;
struct FVehicleBrokenPartActor;
struct FVehicleCameraSpringArmLengthConfig;
struct FVehicleCameraSpringParameter;
struct FVehicleCameraVelocityOffsetConfig;
struct FVehicleDifferentialNWData;
struct FVehicleDynamicMeshCheckCollisionSetting;
struct FVehicleDynamicMeshCheckedBox;
struct FVehicleEngineData;
struct FVehicleFakeRPMConfig;
struct FVehicleFrontendBuildTree;
struct FVehicleFrontendContextNode;
struct FVehicleFrontendContextUpdateResult;
struct FVehicleFrontendLoadContext;
struct FVehicleFrontendResourcesPak;
struct FVehicleGetOffPointConfigGroup;
struct FVehicleHealthRecoverInfo;
struct FVehicleHitPartInfo;
struct FVehicleInfo;
struct FVehicleInputInterpRate;
struct FVehicleInputRate;
struct FVehicleInputState;
struct FVehicleLaserPointerLockersInfo;
struct FVehicleLaunchSkillProjectileInfo;
struct FVehicleLockInfo;
struct FVehicleLockInfoWithSubType;
struct FVehicleLockStateInfo;
struct FVehicleLockedAttribute;
struct FVehicleMixedGroupConfig;
struct FVehicleModificationRulesDataConfig;
struct FVehicleMovingEffectInfo;
struct FVehicleMusicPlaybackState;
struct FVehicleOutLineEffectData;
struct FVehicleParticleSystemHolder;
struct FVehiclePlacementPreviewActorInitParameter;
struct FVehiclePointerInfo;
struct FVehiclePushWaterRippleEffectInfo;
struct FVehicleSkillDataTableRow;
struct FVehicleSpawnedWeakList;
struct FVehicleSpawnerConfig;
struct FVehicleSpawnerInfo;
struct FVehicleSpawnerWeakList;
struct FVehicleSupplyInfoUI;
struct FVehicleTransmissionData;
struct FVehicleyDramaDifficultInfo;
struct FVirtualTireForceConfig;
struct FWeaponBulletLandingInfo;
struct FWheelAsyncTraceData;
enum class EAIHelicopterFightState : uint8_t;
enum class EAIHelicopterMoveState : uint8_t;
enum class EAIHelicopterStepEvent : uint8_t;
enum class EAITankPhase : uint8_t;
enum class EAITransportHeliMoveState : uint8_t;
enum class EAnimVehicleDoorState : uint8_t;
enum class EAnimVehicleType : uint8_t;
enum class ECharacterFSMEventDefine : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMGamePlaySubMode : uint8_t;
enum class EDFMMapIconType : uint8_t;
enum class EDFMTrainState : uint8_t;
enum class EDFMVehicleSkillStatus : uint8_t;
enum class EDFTransformAnimationPlayerRole : uint8_t;
enum class EDFTransformAnimationStatus : uint8_t;
enum class EDamageSystemDamageType : uint8_t;
enum class EInteractorMarkerType : uint8_t;
enum class EJetCockpitState : uint8_t;
enum class EJetDriveMode : uint8_t;
enum class EJetDriveModeState : uint8_t;
enum class EJetInputMode : uint8_t;
enum class ELockerSubType : uint8_t;
enum class EMarkingItemType : uint8_t;
enum class EOutLineEffectType : uint8_t;
enum class ERedeployStateFuture : uint8_t;
enum class ERelativeTransformSpace : uint8_t;
enum class ESkillUISlot : uint8_t;
enum class EStingerMissileLockingState : uint8_t;
enum class ETacticalEquipmentMarkerType : uint8_t;
enum class EVehicleConveyorDirectionMode : uint8_t;
enum class EVehicleConveyorSpeedMode : uint8_t;
enum class EVehicleGPType : uint8_t;
enum class EVehicleHealthRecoverType : uint8_t;
enum class EVehicleMarkerSlotWidgetType : uint8_t;
enum class EVehicleMarkerType : uint8_t;
enum class EVehicleMusicState : uint8_t;
enum class EVehicleResetType : uint8_t;
enum class EVehicleSeatType : uint8_t;
enum class EVehicleSpawnerType : uint8_t;

// Class /Script/DFMVehicle.AIHelicopterWeaponInterface (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x12698AB8)
class UAIHelicopterWeaponInterface : public UInterface {
public:

    void SetAttackTargets(AActor* DamageMaker, AActor* DamageTaker); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13115CFC
    void SetFire(bool bFire, float Duration); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x13115D3C
    void UpdateDir(FVector Dir, AActor* LockTarget); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x13115D7C
};

// Class /Script/DFMVehicle.AITankAimTargetComponent (Size=0x130, Align=0x8, Flags=0x00B000A4, StaticClass=0x127CA03C)
class UAITankAimTargetComponent : public UActorComponent {
public:
    ADFMCharacter* CurrentGunAimTarget; // 0x00F8(0x0008)
    ADFMCharacter* CurrentCanonAimTarget; // 0x0100(0x0008)
    bool EnableFindAimTarget; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    float CanonMinHitDistance; // 0x010C(0x0004)
    float ChangeAimTargetStep; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
    ADFMAITank* DFMAITank; // 0x0118(0x0008)
    uint8_t Pad_02[0x8]; // 0x0120(0x0008)
    ADFMAIController* DFMAIController; // 0x0128(0x0008)

    void ResetCannonDesireRotation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13115DFC
};

// Class /Script/DFMVehicle.AITankPhaseComponent (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x12769DE4)
class UAITankPhaseComponent : public UActorComponent {
public:
    EAITankPhase AITankPhase; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    TMap<EAITankPhase, float> AITankPhaseTotalTakeHitCountMap; // 0x0100(0x0050)
    float AITankTotalHP; // 0x0150(0x0004)
    float HPPercent; // 0x0154(0x0004)

    void DamageTakerModifyDamage(const FDamageSourceInfo& SourceInfo, FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0xCF8, Z_Construct=0x13115EBC
    float GetHPPercent(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13115EFC
    void OnRep_AITankPhase(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13115F3C
    void OnRep_HPPercentChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13115F7C
    void OnTakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x13115FBC
};

// Class /Script/DFMVehicle.VehicleWaypoint (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x12145460)
// Interfaces: GPPathWayPointInterface(+0x370)
class AVehicleWaypoint : public AActor {
public:
    uint8_t Pad_00[0xC]; // 0x0370(0x000C)
    float ExpectVelocity; // 0x037C(0x0004)
    bool ReverseThrottle; // 0x0380(0x0001)
    uint8_t Pad_01[0x3]; // 0x0381(0x0003)
    float AngleVelLerpOverride; // 0x0384(0x0004)
    float LinearVelLerpOverride; // 0x0388(0x0004)
    float DistanceAtPath; // 0x038C(0x0004)
    float SplineInputKey; // 0x0390(0x0004)
    bool bMuteRayTrace; // 0x0394(0x0001)
    bool bActivated; // 0x0395(0x0001)
    bool bPause; // 0x0396(0x0001)
    bool bShouldDispatchEvent; // 0x0397(0x0001)
    FName EventName; // 0x0398(0x0008)
};

// Class /Script/DFMVehicle.AITankWaypoint (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x126E4944)
class AAITankWaypoint : public AVehicleWaypoint {
public:
    int32_t WayPointIndex; // 0x03A0(0x0004)
    float StayTime; // 0x03A4(0x0004)
    TArray<EAITankPhase> NeedStayPhaseArray; // 0x03A8(0x0010)
    UBoxComponent* BoxCollision; // 0x03B8(0x0008)
};

// Class /Script/DFMVehicle.AmmoPenetrateLevelVehicleDamageRateTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x1254E8A0)
class UAmmoPenetrateLevelVehicleDamageRateTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.AmmoVehicleDamageRateTableManager (Size=0xE0, Align=0x8, Flags=0x000000A0, StaticClass=0x1254DF00)
class UAmmoVehicleDamageRateTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0xB0]; // 0x0030(0x00B0)
};

// Class /Script/DFMVehicle.AnimNotifyState_AIHelicopterMotionWarping (Size=0x30, Align=0x8, Flags=0x001130A0, StaticClass=0x1254EAB8)
class UAnimNotifyState_AIHelicopterMotionWarping : public UAnimNotifyState {
public:
};

// Class /Script/DFMVehicle.AnimNotify_AIHelicopterStepMarker (Size=0x40, Align=0x8, Flags=0x001120A0, StaticClass=0x1254DCE8)
class UAnimNotify_AIHelicopterStepMarker : public UAnimNotify {
public:
    EAIHelicopterStepEvent Step; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// Class /Script/DFMVehicle.BOSS04AIHelicopterConfig (Size=0x1C0, Align=0x10, Flags=0x000000A0, StaticClass=0x12633CC8)
class UBOSS04AIHelicopterConfig : public UObject {
public:
    float DeterrenceRange; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TMap<FAIHelicopterTimeKey, FAIHelicopterSpaceData> PatrolTimeConfig; // 0x0030(0x0050)
    FAIHelicopterSpaceData DefaultSpaceData; // 0x0080(0x0120)
    uint8_t Pad_01[0x10]; // 0x01A0(0x0010)
    TArray<FAIHelicopterAlertPath> AlertPathConfig; // 0x01B0(0x0010)
};

// Class /Script/DFMVehicle.BTTask_FollowSpline (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x127E94C0)
class UBTTask_FollowSpline : public UGPBTTaskBase {
public:
    FBlackboardKeySelector SplineBBKey; // 0x0078(0x0028)
    float CustomAcceptableRadius; // 0x00A0(0x0004)
    bool EndlessLoopingPath; // 0x00A4(0x0001)
    bool NoComebackInOpenedSpline; // 0x00A5(0x0001)
    bool FoundNearestWaypoint; // 0x00A6(0x0001)
    bool AutoReverse; // 0x00A7(0x0001)
};

// Class /Script/DFMVehicle.BTTask_MoveStraight (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x127E95D8)
class UBTTask_MoveStraight : public UGPBTTaskBase {
public:
    FBlackboardKeySelector GoalKey; // 0x0078(0x0028)
    float CustomAcceptableRadius; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
};

// Class /Script/DFMVehicle.BTTask_VehicleMoveTo (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x127E96F0)
class UBTTask_VehicleMoveTo : public UGPBTTaskBase {
public:
    FBlackboardKeySelector DramaAreaBBKey; // 0x0078(0x0028)
    FBlackboardKeySelector TeamIDBBKey; // 0x00A0(0x0028)
    float AverageSpeed; // 0x00C8(0x0004)
    float SpeedMinScale; // 0x00CC(0x0004)
    float SpeedMaxScale; // 0x00D0(0x0004)
    float CustomAcceptableRadius; // 0x00D4(0x0004)
    float EnemyInterruptRadius; // 0x00D8(0x0004)
    uint8_t Pad_00[0xC]; // 0x00DC(0x000C)
};

// Class /Script/DFMVehicle.BreakthroughVehicleSpawnerDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x127B86C8)
class UBreakthroughVehicleSpawnerDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    void GetBreakthroughVehicleSpawnerDataRow(int32_t InMapID, int32_t InLayoutId, FBreakthroughVehicleSpawnerDataRow& OutBreakthroughVehicleSpawnerDataRow); // Flags=0x00420401, ParamsSize=0x68, Z_Construct=0x131161BC
};

// Class /Script/DFMVehicle.ConquestVehicleSpawnerDataTableManager (Size=0x158, Align=0x8, Flags=0x001000A0, StaticClass=0x127B8808)
class UConquestVehicleSpawnerDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x128]; // 0x0030(0x0128)

    void GetConquestVehicleSpawnerDataRow(int32_t InMapID, FConquestVehicleSpawnerDataRow& OutConquestVehicleSpawnerDataRow); // Flags=0x00420401, ParamsSize=0x120, Z_Construct=0x131162FC
};

// Class /Script/DFMVehicle.DFTransformAnimationController (Size=0x30, Align=0x8, Flags=0x041010A0, StaticClass=0x12633DE0)
class UDFTransformAnimationController : public UObject {
public:
    UDFTransformAnimationPlayer* AnimationPlayer; // 0x0028(0x0008)
};

// Class /Script/DFMVehicle.DFAmphibiousVehicleAnimationController (Size=0x48, Align=0x8, Flags=0x001010A0, StaticClass=0x1254E9AC)
class UDFAmphibiousVehicleAnimationController : public UDFTransformAnimationController {
public:
    float InWaterStateChangeInterval; // 0x0030(0x0004)
    float InWaterBuoyancyRatioThreshold; // 0x0034(0x0004)
    ADFMWheeledVehicle* OwnerVehicle; // 0x0038(0x0008)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/DFMVehicle.DFVehicleAdvancedPhysicsComponentBase (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x1267CD98)
class UDFVehicleAdvancedPhysicsComponentBase : public UActorComponent {
public:
    FFallingBalanceConfig FallingBalanceConfig; // 0x00F8(0x0028)
    FAutoBalanceInWaterConfig AutoBalanceInWaterConfig; // 0x0120(0x000C)
    FContactRestitutionConfig ContactRestitutionConfig; // 0x012C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0134(0x0004)
    ADFMVehicleBase* OwnerVehicle; // 0x0138(0x0008)
    UPrimitiveComponent* UpdatedPrimitive; // 0x0140(0x0008)
    uint8_t Pad_01[0x10]; // 0x0148(0x0010)

    void OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x13124E7C
};

// Class /Script/DFMVehicle.DFBoatAdvancedPhysicsComponent (Size=0x2A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBA880)
class UDFBoatAdvancedPhysicsComponent : public UDFVehicleAdvancedPhysicsComponentBase {
public:
    FRuntimeFloatCurve StaticFrictionCurve; // 0x0158(0x00A0)
    FRuntimeFloatCurve DynamicFrictionCurve; // 0x01F8(0x00A0)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x0298(0x0008)
};

// Class /Script/DFMVehicle.DFTransformAnimationPlayer (Size=0x280, Align=0x10, Flags=0x009010A0, StaticClass=0x1266F5D0)
class UDFTransformAnimationPlayer : public UObject {
public:
    FMulticastInlineDelegate OnAnimationStarted; // 0x0028(0x0010)
    FMulticastInlineDelegate OnAnimationStopped; // 0x0038(0x0010)
    FMulticastInlineDelegate OnAnimationPaused; // 0x0048(0x0010)
    FMulticastInlineDelegate OnAnimationFinished; // 0x0058(0x0010)
    FMulticastInlineDelegate OnAnimationLooped; // 0x0068(0x0010)
    FDFTransformAnimationData AnimationData; // 0x0078(0x0050)
    FDFTransformAnimationAudioSetting AudioSetting; // 0x00C8(0x00A0)
    UDFTransformAnimationController* AnimationController; // 0x0168(0x0008)
    FDFTransformAnimationPlaybackSetting DefaultPlaybackSetting; // 0x0170(0x000C)
    FDFTransformAnimationPlaybackSetting ActivePlaybackSetting; // 0x017C(0x000C)
    float PlayStartTime; // 0x0188(0x0004)
    float PlayEndTime; // 0x018C(0x0004)
    EDFTransformAnimationStatus PlaybackStatus; // 0x0190(0x0001)
    uint8_t Pad_00[0x3]; // 0x0191(0x0003)
    float CurrentTime; // 0x0194(0x0004)
    float AnimationDuration; // 0x0198(0x0004)
    float AnimationGroupTime; // 0x019C(0x0004)
    int32_t LoopCount; // 0x01A0(0x0004)
    uint8_t Pad_01[0xC]; // 0x01A4(0x000C)
    FTransform OriginalTransform; // 0x01B0(0x0030)
    USceneComponent* AnimatedComponent; // 0x01E0(0x0008)
    uint8_t Pad_02[0x39]; // 0x01E8(0x0039)
    EDFTransformAnimationPlayerRole PlayerRole; // 0x0221(0x0001)
    uint8_t Pad_03[0x5E]; // 0x0222(0x005E)

    void OnTransformAnimationFinished__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x131248FC
    void OnTransformAnimationLooped__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x131248BC
    void OnTransformAnimationPaused__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1312493C
    void OnTransformAnimationStarted__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294AEE0
    void OnTransformAnimationStopped__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1312497C
};

// Class /Script/DFMVehicle.DFDeployMountAnimationPlayer (Size=0x280, Align=0x10, Flags=0x009010A0, StaticClass=0x1254DDF4)
class UDFDeployMountAnimationPlayer : public UDFTransformAnimationPlayer {
public:
};

// Class /Script/DFMVehicle.DFInteractableCompProxy_Vehicle (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x12770C48)
class UDFInteractableCompProxy_Vehicle : public UDFInteractableCompProxy {
public:
    FGameplayTag DriveTag; // 0x0138(0x0008)
    FGameplayTag SitInTag; // 0x0140(0x0008)
    FGameplayTag RepairTag; // 0x0148(0x0008)
    FName CachedRepairProcessCompName; // 0x0150(0x0008)
    UInteractorOperatorProcessComponent* CachedRepairProcessComp; // 0x0158(0x0008)
    uint64_t RepairWeaponID; // 0x0160(0x0008)

    bool IsLocalPlayerOnVehicle(ADFMVehicleBase* InVehicle); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x1311647C
};

// Class /Script/DFMVehicle.DFInteractableComponent_Vehicle (Size=0x730, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBA770)
class UDFInteractableComponent_Vehicle : public UDFInteractableComponentBase {
public:
    TMap<FGameplayTag, float> Tag2DelayTime; // 0x06E0(0x0050)
};

// Class /Script/DFMVehicle.DFJetAdvancedPhysicsComponent (Size=0x2A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBA660)
class UDFJetAdvancedPhysicsComponent : public UDFVehicleAdvancedPhysicsComponentBase {
public:
    bool bShouldModifyContactFriction; // 0x0158(0x0001)
    uint8_t Pad_00[0x7]; // 0x0159(0x0007)
    FRuntimeFloatCurve StaticFrictionCurveWithJetUpWorldUpAngle; // 0x0160(0x00A0)
    FRuntimeFloatCurve DynamicFrictionCurveWWithJetUpWorldUpAngle; // 0x0200(0x00A0)
};

// Class /Script/DFMVehicle.DFMVehicleBase (Size=0x1B70, Align=0x10, Flags=0x009000A4, StaticClass=0x10936DE8)
// Interfaces: DamageTakerInterface(+0x1188), DamageMakerInterface(+0x1198), NetworkIdentityInterface(+0x11B0), GPSharedRepairInterface(+0x11B8), RebornActor(+0x1210), StingerMissileTakerInterface(+0x1220), GPMarkableActorInterface(+0x1228), GPSceneActorInterface(+0x1238), PropertyReplicationInterface(+0x1240), EMPTakerInterface(+0x1248), GPBuffOperateInterface(+0x1250)
class ADFMVehicleBase : public AGPVehicleBase {
public:
    uint8_t Pad_00[0xC8]; // 0x1190(0x00C8)
    UDFMVehicleHealthComponent* HealthComp; // 0x1258(0x0008)
    UDFMVehicleCollisionComponent* CollisionComp; // 0x1260(0x0008)
    UDFMVehicleAssembledComponent* AssembledComp; // 0x1268(0x0008)
    UDFMVehicleBattlefieldEffectComponent* BattlefieldEffectComponent; // 0x1270(0x0008)
    UDFMVehicleAnimInteractorComponent* AnimInteractorComp; // 0x1278(0x0008)
    UDFMVehicleEffectComponent* EffectComp; // 0x1280(0x0008)
    UDFMVehicleActingComponent* ActingComponent; // 0x1288(0x0008)
    UGPPathFollowComponent* PathFollowComponent; // 0x1290(0x0008)
    UDFMVehicleSequenceBindingComponent* SequenceBinding; // 0x1298(0x0008)
    UVehicleSignificanceComponent* VehicleSignificance; // 0x12A0(0x0008)
    UDFMVehicleAudioComponent* AudioComp; // 0x12A8(0x0008)
    UDFMVehicleMusicComponent* MusicComp; // 0x12B0(0x0008)
    UDFMVehicleStateControllComponent* StateComp; // 0x12B8(0x0008)
    UDFMVehiclePhysicsReplicationComponent* PhysicsReplicationComp; // 0x12C0(0x0008)
    UDFMVehicleWaterMaskComponent* WaterMaskComp; // 0x12C8(0x0008)
    UGPSharedRepairComponent* SharedRepairComponent; // 0x12D0(0x0008)
    UDFVehicleBuffSystemComponent* BuffSystemComponent; // 0x12D8(0x0008)
    UDFMVehicleHitEffectComponent* VehicleHitEffectComponent; // 0x12E0(0x0008)
    UGPOutLineEffectComponent* OutLineEffectComponent; // 0x12E8(0x0008)
    uint8_t Pad_01[0x20]; // 0x12F0(0x0020)
    UDFMVehicleSkinImplement* SkinImpl; // 0x1310(0x0008)
    uint8_t Pad_02[0x10]; // 0x1318(0x0010)
    FVehicleLockedAttribute LockedAttribute; // 0x1328(0x0008)
    bool AutoKickWhenRollover; // 0x1330(0x0001)
    uint8_t Pad_03[0x7]; // 0x1331(0x0007)
    UStaticMesh* WheelStaticMesh; // 0x1338(0x0008)
    UStaticMesh* BrokenWheelStaticMesh; // 0x1340(0x0008)
    TArray<FVehicleAsyncResourceInfo> BeginVehicleAsyncResourceInfos; // 0x1348(0x0010)
    TArray<FVehicleAsyncResourceInfo> GetOnVehicleAsyncResourceInfos; // 0x1358(0x0010)
    TArray<FVehicleAsyncResourceInfo> LocalPlayerGetOnVehicleAsyncResourceInfos; // 0x1368(0x0010)
    TArray<FVehicleAsyncResourceInfo> DamageAsyncResourceInfos; // 0x1378(0x0010)
    TArray<FName> DamageAsyncEffectIds; // 0x1388(0x0010)
    int32_t DefaultCamp; // 0x1398(0x0004)
    bool bUseDefaultCampWhenReset; // 0x139C(0x0001)
    uint8_t Pad_04[0x3]; // 0x139D(0x0003)
    float LowHealthPrecent; // 0x13A0(0x0004)
    uint8_t Pad_05[0x4]; // 0x13A4(0x0004)
    TArray<FName> CloseSkeletalMeshWithLowCPUNames; // 0x13A8(0x0010)
    uint8_t Pad_06[0x60]; // 0x13B8(0x0060)
    float PassengerNoiseMakingInterval; // 0x1418(0x0004)
    float PassengerNoiseRadius; // 0x141C(0x0004)
    float AutoDriveDuration; // 0x1420(0x0004)
    bool bNeedMovingUpdateNav; // 0x1424(0x0001)
    uint8_t Pad_07[0x13]; // 0x1425(0x0013)
    bool isLocalFocus; // 0x1438(0x0001)
    uint8_t Pad_08[0x1F]; // 0x1439(0x001F)
    bool bReplicatedHornTooting; // 0x1458(0x0001)
    uint8_t Pad_09[0x6F]; // 0x1459(0x006F)
    FMulticastInlineDelegate OnVehicleTakeDamageExternalSignature; // 0x14C8(0x0010)
    AActor* DriverOnVehicle; // 0x14D8(0x0008)
    uint8_t Pad_0A[0x10]; // 0x14E0(0x0010)
    bool bDrawDebugStingerMissleDetectPoint; // 0x14F0(0x0001)
    uint8_t Pad_0B[0x3]; // 0x14F1(0x0003)
    FVector DetectRelativeLocation; // 0x14F4(0x000C)
    TArray<FVector> OcclusionDetectPoints; // 0x1500(0x0010)
    FVector MarkerRelativeLocation; // 0x1510(0x000C)
    bool bUnderCloaking; // 0x151C(0x0001)
    uint8_t Pad_0C[0xB]; // 0x151D(0x000B)
    TArray<FVehicleLockStateInfo> LockedStateInfos; // 0x1528(0x0010)
    TArray<FVehicleLockInfo> LaserLockStateInfos; // 0x1538(0x0010)
    TArray<FVehicleLockInfoWithSubType> LaserLockStateInfosWithSubType; // 0x1548(0x0010)
    FMulticastInlineDelegate OnLockStateChanged; // 0x1558(0x0010)
    uint8_t Pad_0D[0x30]; // 0x1568(0x0030)
    EMarkingItemType MarkingItemType; // 0x1598(0x0001)
    bool bCanBeMarkedByPlayerSOL; // 0x1599(0x0001)
    bool bCanBeMarkedByPlayerMP; // 0x159A(0x0001)
    EVehicleMarkerType PlayerMarkingType; // 0x159B(0x0001)
    uint8_t Pad_0E[0x4]; // 0x159C(0x0004)
    FVehicleInfo VehicleInfo; // 0x15A0(0x0040)
    uint8_t Pad_0F[0x50]; // 0x15E0(0x0050)
    FVector WorldLocationOffset; // 0x1630(0x000C)
    bool bEnableGPSceneActor; // 0x163C(0x0001)
    uint8_t Pad_10[0x3]; // 0x163D(0x0003)
    float OutLineEffectEndTime; // 0x1640(0x0004)
    bool bForceCleanEffect; // 0x1644(0x0001)
    uint8_t Pad_11[0x3]; // 0x1645(0x0003)
    FTimerHandle OutLineEffectTimeHandle; // 0x1648(0x0008)
    FVehicleOutLineEffectData VehicleOutLineEffectData; // 0x1650(0x0010)
    uint8_t Pad_12[0x54]; // 0x1660(0x0054)
    float RemainTimeOfEMP; // 0x16B4(0x0004)
    bool bCachedHasDriver; // 0x16B8(0x0001)
    uint8_t Pad_13[0xF]; // 0x16B9(0x000F)
    UFXResourceContainerComponent* TempADSEffectContainer; // 0x16C8(0x0008)
    FDFMVehicleTempADSEffectInfo TempADSEffectInfo; // 0x16D0(0x002C)
    uint8_t Pad_14[0x8]; // 0x16FC(0x0008)
    bool CanBeDrive; // 0x1704(0x0001)
    bool bAllowDriverControl; // 0x1705(0x0001)
    uint8_t Pad_15[0x2]; // 0x1706(0x0002)
    int32_t ForbidInteractGetOn; // 0x1708(0x0004)
    bool bAllowAsDeployPoint; // 0x170C(0x0001)
    bool bAllowUseItemInVehicle; // 0x170D(0x0001)
    bool bAllowDamageCharacterOnCollision; // 0x170E(0x0001)
    bool bEnableBreakGlassCheck; // 0x170F(0x0001)
    float BreakGlassCheckInterval; // 0x1710(0x0004)
    float BreakGlassPreCheckRadius; // 0x1714(0x0004)
    TArray<FVehicleGetOffPointConfigGroup> GetOffPointGroupConfig; // 0x1718(0x0010)
    TArray<FVehicleGetOffPointConfigGroup> GetOffPointConfigGroups_InAir; // 0x1728(0x0010)
    float UseAirGetOffPointHeightThreshold; // 0x1738(0x0004)
    float GetOffHeightThreshold; // 0x173C(0x0004)
    float EnableGetOffHeightThreshold; // 0x1740(0x0004)
    bool IsSupplying; // 0x1744(0x0001)
    uint8_t Pad_16[0x3]; // 0x1745(0x0003)
    float SupplyMaxTime; // 0x1748(0x0004)
    float CurrentSupplyTime; // 0x174C(0x0004)
    uint8_t Pad_17[0x60]; // 0x1750(0x0060)
    float SupplyCDEndTime; // 0x17B0(0x0004)
    float SupplyCDDuration; // 0x17B4(0x0004)
    int32_t DSNetVehicleID; // 0x17B8(0x0004)
    bool bCanBeLockByStingerMissile; // 0x17BC(0x0001)
    uint8_t Pad_18[0x3]; // 0x17BD(0x0003)
    FTimerHandle FireLockingTimer; // 0x17C0(0x0008)
    float StingMissleFireLockingTime; // 0x17C8(0x0004)
    uint8_t Pad_19[0x4]; // 0x17CC(0x0004)
    FPropertyReplicationHandler PropertyReplicationHandler; // 0x17D0(0x0010)
    uint8_t Pad_1A[0x8]; // 0x17E0(0x0008)
    ULaserPointerLogic* LaserPointerLogicComp; // 0x17E8(0x0008)
    int32_t ThreatValue; // 0x17F0(0x0004)
    uint8_t Pad_1B[0x4]; // 0x17F4(0x0004)
    FDateTime SpawnDateTime; // 0x17F8(0x0008)
    TArray<FDateTime> BecomeHighThreatVehicleTimeArray; // 0x1800(0x0010)
    TArray<FDateTime> HighThreatValueClearTimeArray; // 0x1810(0x0010)
    uint8_t Pad_1C[0x10]; // 0x1820(0x0010)
    UDFMPhysxMultiBaseShapeComponent* SceneCollisionComponent; // 0x1830(0x0008)
    uint8_t Pad_1D[0x7C]; // 0x1838(0x007C)
    bool bEnableTeleport; // 0x18B4(0x0001)
    uint8_t Pad_1E[0x3]; // 0x18B5(0x0003)
    float TeleportLockTime; // 0x18B8(0x0004)
    float TeleportCDTime; // 0x18BC(0x0004)
    float TeleportMaxDist; // 0x18C0(0x0004)
    float TeleportMinDist; // 0x18C4(0x0004)
    float TeleportPreLocationMaxCDTime; // 0x18C8(0x0004)
    float TeleportPreLocationMinVelocity; // 0x18CC(0x0004)
    float TeleportPreLocationMinCDTime; // 0x18D0(0x0004)
    float TeleportMaxRotPitch; // 0x18D4(0x0004)
    float TeleportMaxRotRoll; // 0x18D8(0x0004)
    int32_t TeleportPreTransformArraySize; // 0x18DC(0x0004)
    uint8_t Pad_1F[0x56]; // 0x18E0(0x0056)
    bool bEnableSMCTickAfterInitializeMeshTickStatus; // 0x1936(0x0001)
    uint8_t Pad_20[0x1]; // 0x1937(0x0001)
    float AssistAimSphereRadius; // 0x1938(0x0004)
    uint8_t Pad_21[0x4]; // 0x193C(0x0004)
    UDFMAsyncPhysMultiShapeComponent* AsyncMultiShapeComponent; // 0x1940(0x0008)
    uint8_t Pad_22[0x10]; // 0x1948(0x0010)
    FGetOffInheritVehicleVelocityConfig GetOffInheritVehicleVelocityConfig; // 0x1958(0x01F0)
    UCameraComponent* CameraComponent; // 0x1B48(0x0008)
    uint8_t Pad_23[0x5]; // 0x1B50(0x0005)
    EVehicleMarkerSlotWidgetType MarkerSlotWidgetType; // 0x1B55(0x0001)
    uint8_t Pad_24[0x2]; // 0x1B56(0x0002)
    int32_t BubbleBoxIconType; // 0x1B58(0x0004)
    uint8_t Pad_25[0x4]; // 0x1B5C(0x0004)
    UGPBuoyancyComponent* AttachedBuoyancyComponent; // 0x1B60(0x0008)
    EVehicleGPType VehicleGPType; // 0x1B68(0x0001)
    uint8_t Pad_26[0x7]; // 0x1B69(0x0007)

    bool AllowAsDeployPoint(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311E93C
    bool AllowUseItemInVehicle(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311E97C
    void ChangeDamagedMesh(USkeletalMesh* NewMesh); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311E9BC
    bool CheckSeatTypeExist(EVehicleSeatType SeatType); // Flags=0x54020401, ParamsSize=0x2, Z_Construct=0x1311E9FC
    void CheckVehicleCollision(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311EA3C
    void ClearAllInput(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311EA7C
    void ClearVehicleOutLineEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311EABC
    void ClientApplyHitImpluse(FVector LocalPos, FVector LocalDir, float Size); // Flags=0x01820CC0, ParamsSize=0x1C, Z_Construct=0x1311EAFC
    void ClientReportPositionContainsNan(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x1311EB3C
    void ClientShowSupplyTip(float SupplyTime); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x1311EB7C
    void CreateEffect(FName SocketName, UParticleSystem* Effect, UParticleSystemGroup* EffectGroup, UGPAudioEventAsset* Sound, bool Active); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1311EBBC
    USphereComponent* DynamicBindCollisionComponent(ADFMVehicleBase* Vehicle, float CollisionRadius); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311EBFC
    void EndVehicleOutLineEffect(EOutLineEffectType OutLineEffectType); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311EC3C
    void GMAddDamageToComponent(FName ComponentName, float Damage); // Flags=0x04220C40, ParamsSize=0xC, Z_Construct=0x1311EE7C
    void GMResetVehicle(); // Flags=0x04220C40, ParamsSize=0x0, Z_Construct=0x1311EEBC
    FString GetBecomeHighThreatVehicleDateTimeString(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311EC7C
    FString GetClearHighThreatValueDateTimeString(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311ECBC
    ADFScenceWeaponPawn* GetDFScenceWeaponPawn(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311ECFC
    FVector GetDropDownPointTest(); // Flags=0x0C820C00, ParamsSize=0xC, Z_Construct=0x1311ED3C
    FVector GetLastVelocity(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1311ED7C
    bool GetOffWhenDeath(AActor* Actor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1311EDBC
    FString GetSpawnDateTimeString(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311EDFC
    AWeaponBase* GetVehicleGun(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311EE3C
    bool IsPawnTeammate(APawn* Character); // Flags=0x08020C00, ParamsSize=0x10, Z_Construct=0x1311EEFC
    bool IsPlayerVehicle(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311EF3C
    bool IsRunningState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311EF7C
    bool IsVehicleInited(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311EFBC
    void KillVehicle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311EFFC
    void MulticastSetOutLineEffectData(uint64_t OutLineBitArry, int32_t ProxSensorMark, bool bForceClean); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x1311F03C
    void OnBreakableItemBaseBreakPostUpdate(AActor* InBreakableItem); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311F07C
    void OnCharacterImpactCallback(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x04420401, ParamsSize=0xA8, Z_Construct=0x1311F0BC
    void OnRep_IsSupplying(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F0FC
    void OnRep_LaserLockStateInfosWithSubType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F17C
    void OnRep_LaserLockedStateInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F13C
    void OnRep_LockedStateInfos(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F1BC
    void OnRep_SupplyCDEndTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F1FC
    void OnRep_TempADSEffectInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F23C
    void OnRep_VehicleInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F27C
    void OnVehicleDead(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1311F2BC
    void OnVehicleDestruction(FName BrokenPartName, int32_t BodyFunc); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1311F2FC
    void OnVehicleHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C20401, ParamsSize=0xA8, Z_Construct=0x1311F33C
    void OnVehicleReset(EVehicleResetType flag); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x1311F37C
    void OnVehicleResetBlueprint(EVehicleResetType flag); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1311F3BC
    void OnVehicleRollover(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F3FC
    void RecordBecomeHighThreatVehicleDateTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F43C
    void RecordClearHighThreatValueDateTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F47C
    void RecordSpawnDateTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F4BC
    void RecordThreatValue(int32_t InThreatValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311F4FC
    void SendInitLegalTransform(FVector Position, FRotator Rotation); // Flags=0x00A20C40, ParamsSize=0x18, Z_Construct=0x1311F53C
    void SendLegalTransform(FVector Position, FRotator Rotation, float LinearVelocity); // Flags=0x00A20C40, ParamsSize=0x1C, Z_Construct=0x1311F57C
    void ServerBroadcastVehicleDied(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311F5BC
    void SetAllowDriverControl(bool bAllow); // Flags=0x04020405, ParamsSize=0x1, Z_Construct=0x1311F5FC
    void SetLaserLockingState(int32_t CampId, FVehicleLockInfo& LockInfo, ELockerSubType InSubType); // Flags=0x00420401, ParamsSize=0x40, Z_Construct=0x1311F63C
    void SetRunningState(bool IsRunning); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311F67C
    void SetVehicleHiddenAll(bool bHide, bool bPropagateToPassenger); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x1311F6BC
    bool SetVehicleOutLineEffect(bool active, EOutLineEffectType OutLineEffectType, int32_t OutLineValue); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1311F6FC
    void StopSupply(float CooldownTime, AActor* AmmoSupplyStation); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311F73C
    void TeleportToLegalTransform(); // Flags=0x00220C40, ParamsSize=0x0, Z_Construct=0x1311F77C
    void TeleportToLegalTransformFail(int32_t FailReason); // Flags=0x01020C40, ParamsSize=0x4, Z_Construct=0x1311F7BC
    void TryControlVehicle(AActor* NewOwner); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1311F7FC
    void TryDetachVehicle(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1311F83C
    void UpdateVehicleOutLineEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311F87C
    void VehicleReset(EVehicleResetType flag); // Flags=0x04020405, ParamsSize=0x1, Z_Construct=0x1311F8BC
};

// Class /Script/DFMVehicle.DFMHelicopter (Size=0x1BA0, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0D8C)
class ADFMHelicopter : public ADFMVehicleBase {
public:
    UDFMHelicopterMovementComponent* MovementComp; // 0x1B70(0x0008)
    UDFMHelicopterSocketAniComponent* HelicopterSocketAniComponent; // 0x1B78(0x0008)
    uint8_t Pad_00[0x10]; // 0x1B80(0x0010)
    float HelicopterContractFriction; // 0x1B90(0x0004)
    float HelicopterContractRestitution; // 0x1B94(0x0004)
    uint8_t Pad_01[0x8]; // 0x1B98(0x0008)

    void BP_OnAIDescent(const int32_t OpCode, const FName& AIDescentVO, const float ShowAIDecentVOCooldownTime); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1311983C
    void NetMulticastOnRopeDescent(const int32_t OpCode, const FName& AIDescentVO, const float ShowAIDecentVOCooldownTime); // Flags=0x04024CC0, ParamsSize=0x10, Z_Construct=0x1311987C
};

// Class /Script/DFMVehicle.DFMAIHelicopter (Size=0x2090, Align=0x10, Flags=0x009000A4, StaticClass=0x119CFFD8)
class ADFMAIHelicopter : public ADFMHelicopter {
public:
    UDFMAIHelicopterPilotComponent* HelicopterPilotComp; // 0x1BA0(0x0008)
    UAIHelicopterSteeringComponent* AIHelicopterSteeringComponent; // 0x1BA8(0x0008)
    TArray<FPatrolConfig_Helicopter> PatrolConfig_Helicopter; // 0x1BB0(0x0010)
    TSubclassOf<APickupBase> PickupBoxClass; // 0x1BC0(0x0008)
    float CrashMoveHPThreshold; // 0x1BC8(0x0004)
    float LiftSpeedAcceleration; // 0x1BCC(0x0004)
    float FrontLiftSpeed; // 0x1BD0(0x0004)
    float BackLiftSpeed; // 0x1BD4(0x0004)
    float SmokeGroundHeight; // 0x1BD8(0x0004)
    float SmokeScaleHeight; // 0x1BDC(0x0004)
    FName CrashMoveFXExplode; // 0x1BE0(0x0008)
    FName CrashMoveFXSmoke; // 0x1BE8(0x0008)
    FName CrashMoveFXFlame; // 0x1BF0(0x0008)
    TMap<FName, FHelicopterFX> FXMap; // 0x1BF8(0x0050)
    FName BodyMeshCompName; // 0x1C48(0x0008)
    FName DefaultMainSeat; // 0x1C50(0x0008)
    USceneComponent* BodyMesh; // 0x1C58(0x0008)
    FName Boss04_Helicopter_State_Battle; // 0x1C60(0x0008)
    FName Boss04_Helicopter_State_Battle_Alert; // 0x1C68(0x0008)
    FName Boss04_Helicopter_State_Patrol; // 0x1C70(0x0008)
    FName Boss04_Helicopter_State_Patrol_Alert; // 0x1C78(0x0008)
    FName Boss04_Helicopter_Fall_Rotate_Start; // 0x1C80(0x0008)
    FName Boss04_Helicopter_Fall_Vertical_Start; // 0x1C88(0x0008)
    FName Vehicle_Boss04_Helicopter_GlassBroken; // 0x1C90(0x0008)
    FName Vehicle_Boss04_Helicopter_MachineGun; // 0x1C98(0x0008)
    FName Vehicle_Boss04_Helicopter_ImpactGlass; // 0x1CA0(0x0008)
    TMap<int32_t, float> DynamicDifficultyHPMap; // 0x1CA8(0x0050)
    bool bIsTransportHelicopter; // 0x1CF8(0x0001)
    uint8_t Pad_00[0x7]; // 0x1CF9(0x0007)
    FAITransportHelicopterStateParam AITransportHelicopterState; // 0x1D00(0x0080)
    float SpawnTimeStamp; // 0x1D80(0x0004)
    bool bRaidHelicopter; // 0x1D84(0x0001)
    uint8_t Pad_01[0x3]; // 0x1D85(0x0003)
    USkeletalMeshComponent* VehicleSKMesh; // 0x1D88(0x0008)
    UBOSS04AIHelicopterConfig* PatrolConfig; // 0x1D90(0x0008)
    uint8_t Pad_02[0x8]; // 0x1D98(0x0008)
    FAIHelicopterSpaceData CurrentHelicopterSpaceData; // 0x1DA0(0x0120)
    TScriptInterface<IAIHelicopterWeaponInterface> WeaponInterface; // 0x1EC0(0x0010)
    uint8_t Pad_03[0x5A]; // 0x1ED0(0x005A)
    bool bCrash; // 0x1F2A(0x0001)
    uint8_t Pad_04[0x5]; // 0x1F2B(0x0005)
    FMulticastInlineDelegate AIHelicopterMoveEvent; // 0x1F30(0x0010)
    FMulticastInlineDelegate AITransportHeliMoveStateEvent; // 0x1F40(0x0010)
    FMulticastInlineDelegate AIHelicopterFightStateEvent; // 0x1F50(0x0010)
    EAIHelicopterMoveState CurrentMoveState; // 0x1F60(0x0001)
    FAIHelicopterStateParam CurrentAIHelicopterStateParam; // 0x1F61(0x0006)
    uint8_t Pad_05[0x109]; // 0x1F67(0x0109)
    ADramaArea* LinkedDrama; // 0x2070(0x0008)
    uint8_t Pad_06[0x18]; // 0x2078(0x0018)

    bool CanCrash(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13116A7C
    void DrawDebugSpaceData(FAIHelicopterSpaceData Data); // Flags=0x00044C41, ParamsSize=0x120, Z_Construct=0x13116ABC
    void ForceSetHighRegion(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13116AFC
    TArray<AActor*> GetAllPilot(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13116B3C
    FVector GetHelicopterVelocity(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x13116B7C
    AActor* GetMainDriver(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13116BBC
    FDFMVehicleAudioDataTableRow GetVehicleAudioData(); // Flags=0x04020401, ParamsSize=0xC48, Z_Construct=0x13116BFC
    bool IsDriver(AActor* Pilot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13116C3C
    FAIRequestID MoveTo(FVector Pos, bool bStopAtGoal); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x13116C7C
    void OnCrashed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13116CBC
    void OnMoveFinished(FAIRequestID RequestID, bool Result); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13116CFC
    void OnPilotDead(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x13116D3C
    void OnStepChange(EAIHelicopterStepEvent Step); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13116D7C
    void OnVehicleDamaged(UDFMVehicleHealthComponent* TargetComponent, float NormalizedHpPercent); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13116DBC
    void OverridePatrolConfig(TSubclassOf<UBOSS04AIHelicopterConfig> NewPatrolConfigClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13116DFC
    void PlayHelicopterAudio(FName AudioConfigName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13116E3C
    void PlayHelicopterAudioBySoftObj(const TSoftObjectPtr<UGPAudioEventAsset>& SoftObjectPtr); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x13116E7C
    void PlayPath(AActor* InPath, bool ResetStartPos, bool bStopAtGoal); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13116EBC
    FAIRequestID RequestCrash(TArray<FVector> CrashPathPoints, FTransform CrashFT); // Flags=0x04820401, ParamsSize=0x50, Z_Construct=0x13116EFC
    FAIRequestID RequestCrashV2(TArray<FVector> CrashPathPoints, FCrashPointData CrashData); // Flags=0x04020401, ParamsSize=0xE0, Z_Construct=0x13116F3C
    FAIRequestID RequestPathFollow(TArray<FVector> Points, bool bStopAtGoal); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13116F7C
    bool RequestPathFollow_Alert(ACharacter* character, FAIRequestID& RequestID); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13116FBC
    FAIRequestID RequestSimpleCrash(FVector CrashPoint); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x13116FFC
    void ServerChangePatrolSection(int32_t SectionID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311703C
    void ServerDebugAIHelicopter(bool OpenDebug); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311707C
    void ServerSetAITransportMoveState(EAITransportHeliMoveState State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131170BC
    void ServerSetAITransportState(FAITransportHelicopterStateParam Param); // Flags=0x04020401, ParamsSize=0x80, Z_Construct=0x131170FC
    void SetLinkedDrama(AAIHelicopterDramaArea* Drama); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1311713C
    USkeletalMeshComponent* SetMesh(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1311717C
    void StopHelicopterAudio(FName AudioConfigName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131171BC
    bool StopMove(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131171FC
    void UpdateHelicopterFightState(EAIHelicopterFightState State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311723C
};

// Class /Script/DFMVehicle.DFMVehicleAudioComponent (Size=0x1058, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C20AE8)
class UDFMVehicleAudioComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x4]; // 0x00F8(0x0004)
    FName VehicleAudioName; // 0x00FC(0x0008)
    FName OverrideAudioTypeName; // 0x0104(0x0008)
    uint8_t Pad_01[0x4]; // 0x010C(0x0004)
    FVehicleFakeRPMConfig FakeRPMConfig; // 0x0110(0x00D8)
    ADFMVehicleBase* OwnerVehicle; // 0x01E8(0x0008)
    AGPCharacter* LocalCharacter; // 0x01F0(0x0008)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x01F8(0x0008)
    uint8_t Pad_02[0xC68]; // 0x0200(0x0C68)
    UGPAudioVehicleCollisionDataAsset* CollisionAudioAsset; // 0x0E68(0x0008)
    FRuntimeFloatCurve FakeEngineRotationSpeedWithVelocity; // 0x0E70(0x00A0)
    uint8_t Pad_03[0x134]; // 0x0F10(0x0134)
    float SetRotRTPCThreshold; // 0x1044(0x0004)
    uint8_t Pad_04[0x10]; // 0x1048(0x0010)

    void OnCharacterGetOff(AActor* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311E4FC
    void OnCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311E53C
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1311E57C
    void OnVehicleHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C20401, ParamsSize=0xA8, Z_Construct=0x1311E5BC
};

// Class /Script/DFMVehicle.DFMHelicopterAudioComponent (Size=0x1060, Align=0x8, Flags=0x00B000A4, StaticClass=0x11B69D18)
class UDFMHelicopterAudioComponent : public UDFMVehicleAudioComponent {
public:
    uint8_t Pad_00[0x8]; // 0x1058(0x0008)
};

// Class /Script/DFMVehicle.DFMAIHelicopterAudioComponent (Size=0x1060, Align=0x8, Flags=0x00B000A4, StaticClass=0x11B691A0)
class UDFMAIHelicopterAudioComponent : public UDFMHelicopterAudioComponent {
public:
};

// Class /Script/DFMVehicle.DFMVehicleHealthComponent (Size=0x388, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C2127C)
class UDFMVehicleHealthComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x20]; // 0x00F8(0x0020)
    float MaxHealthPoint; // 0x0118(0x0004)
    float CurrentLostHealthPoint; // 0x011C(0x0004)
    float TopicShieldPoint; // 0x0120(0x0004)
    float MaxTopicShieldPoint; // 0x0124(0x0004)
    bool bTopicShieldRecoverUsed; // 0x0128(0x0001)
    uint8_t Pad_01[0x3]; // 0x0129(0x0003)
    float SuspendedTopicShieldPoint; // 0x012C(0x0004)
    bool DrivingStatus; // 0x0130(0x0001)
    uint8_t Pad_02[0x1F]; // 0x0131(0x001F)
    TMap<AActor*, float> HitDamageCooldown; // 0x0150(0x0050)
    FVehicleHealthRecoverInfo RecoverInfo; // 0x01A0(0x00B0)
    float UILowHPRatio; // 0x0250(0x0004)
    bool EnableTeammateDamage; // 0x0254(0x0001)
    bool EnableTeammateDamageExplode; // 0x0255(0x0001)
    bool HPLockMode; // 0x0256(0x0001)
    bool HPLockRatioMode; // 0x0257(0x0001)
    float HPLockRatio; // 0x0258(0x0004)
    float HPLockRecoverHP; // 0x025C(0x0004)
    float OverrideExplodeDamage; // 0x0260(0x0004)
    float DeathDestroyDelay; // 0x0264(0x0004)
    float ExplodeDamageRate; // 0x0268(0x0004)
    uint8_t Pad_03[0x4]; // 0x026C(0x0004)
    int64_t ExplodeAttackerValueId; // 0x0270(0x0008)
    FVehicleBrokenPartActor VehicleBrokenPartInfo; // 0x0278(0x0020)
    uint8_t Pad_04[0x8]; // 0x0298(0x0008)
    TArray<UDFMVehicleBodyPartInstance*> VehicleBodyPartInstances; // 0x02A0(0x0010)
    TArray<UDFMVehicleBodyPartExecutor*> ReplicatedVehicleBodyPartExecutors; // 0x02B0(0x0010)
    float AlarmVoiceRatio; // 0x02C0(0x0004)
    float AlarmVoiceCDTime; // 0x02C4(0x0004)
    uint8_t Pad_05[0x8]; // 0x02C8(0x0008)
    float VehicleGlassBrokenHP; // 0x02D0(0x0004)
    uint8_t Pad_06[0x4]; // 0x02D4(0x0004)
    FMulticastInlineDelegate OnDead; // 0x02D8(0x0010)
    FMulticastInlineDelegate OnDamaged; // 0x02E8(0x0010)
    FMulticastInlineDelegate OnBroken; // 0x02F8(0x0010)
    FMulticastInlineDelegate OnRecover; // 0x0308(0x0010)
    FMulticastInlineDelegate OnDeathPerform; // 0x0318(0x0010)
    FMulticastInlineDelegate OnTakeDamage; // 0x0328(0x0010)
    FMulticastInlineDelegate OnGetDamage; // 0x0338(0x0010)
    uint8_t Pad_07[0x18]; // 0x0348(0x0018)
    bool bIsHvt; // 0x0360(0x0001)
    uint8_t Pad_08[0x7]; // 0x0361(0x0007)
    TArray<EVehicleHealthRecoverType> CurrentRecoverTypeSet; // 0x0368(0x0010)
    uint8_t Pad_09[0x10]; // 0x0378(0x0010)

    void ActivateTopicShield(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131207FC
    int32_t AddDamageToComponent(FName ComponentName, float DamageAmount, int64_t WeaponID); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x1312083C
    float ConsumeTopicShield(float DamageAmount); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1312087C
    void DeactivateTopicShield(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131208BC
    TArray<FName> DebugQueryBrokenParties(int32_t TypeFlag); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131208FC
    TArray<FName> DebugQueryDestructedParties(int32_t FunctionFlag); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1312093C
    float GetHP(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1312097C
    float GetHPPercent(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131209BC
    float GetHPPercentWithShield(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131209FC
    float GetMaxHP(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13120A3C
    float GetMaxTopicShield(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13120A7C
    float GetTopicShield(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13120ABC
    float GetTopicShieldPercent(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13120AFC
    bool IsDead(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13120B3C
    bool IsTopicShieldActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13120B7C
    void OnRep_CurrentRecoverTypeSet(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13120BBC
    void OnRep_OnHealthPointChange(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x13120BFC
    void OnRep_OnShieldPointChange(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x13120C3C
    void OnRep_ReplicatedVehicleBodyPartExecutors(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13120C7C
    void OnVehicleUpgradeChanged(int32_t OldUpgradeId, int32_t NewUpgradeId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13120CBC
    void ResumeTopicShield(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13120CFC
    void SetAutoDamage(float DamageAmount, float Interval); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13120D3C
    void SetHP(float HP); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x13120D7C
    void SetMaxHP(float MaxHP); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13120DBC
    void SetVehicleCamp(int32_t Camp); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13120DFC
    void SuspendTopicShield(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13120E3C
};

// Class /Script/DFMVehicle.DFMAIHelicopterHealthComponent (Size=0x388, Align=0x8, Flags=0x00B000A4, StaticClass=0x11B68668)
class UDFMAIHelicopterHealthComponent : public UDFMVehicleHealthComponent {
public:

    void Crash(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131174BC
};

// Class /Script/DFMVehicle.DFMAIHelicopterPilotComponent (Size=0x320, Align=0x10, Flags=0x00B000A4, StaticClass=0x11B68524)
class UDFMAIHelicopterPilotComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x60]; // 0x00F8(0x0060)
    ADFMAIHelicopter* VehicleOwner; // 0x0158(0x0008)
    FAIHelicopterStateParam AIHelicopterStateParam; // 0x0160(0x0006)
    uint8_t Pad_01[0xA]; // 0x0166(0x000A)
    FAITransportHelicopterStateParam AITransportHelicopterStateParam; // 0x0170(0x0080)
    uint8_t Pad_02[0x80]; // 0x01F0(0x0080)
    TArray<AActor*> Pilots; // 0x0270(0x0010)
    TMap<EAITransportHeliMoveState, UAnimMontage*> AnimMap; // 0x0280(0x0050)
    TMap<EAITransportHeliMoveState, float> AnimRootMotionScale; // 0x02D0(0x0050)

    void On_RepAIHelicopterStateParam(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311753C
    void On_RepAITransportHelicopterStateParam(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311757C
};

// Class /Script/DFMVehicle.DFMWheeledVehicle (Size=0x1FD0, Align=0x10, Flags=0x009000A4, StaticClass=0x10936F40)
class ADFMWheeledVehicle : public ADFMVehicleBase {
public:
    USkeletalMeshComponent* Mesh; // 0x1B70(0x0008)
    UWheeledVehicleMovementComponent* VehicleMovement; // 0x1B78(0x0008)
    UDFMBoatMovementComponent* BoatMovement; // 0x1B80(0x0008)
    TSoftObjectPtr<UStaticMesh> WeldedWheeledMesh; // 0x1B88(0x0028)
    UStaticMeshComponent* WeldedWheeledMeshComponent; // 0x1BB0(0x0008)
    UDFMWheeledInstancedStaticMeshComponent* WheeledInstancedStaticMeshComponent; // 0x1BB8(0x0008)
    FAmphibiousVehicleSetting AmphibiousSetting; // 0x1BC0(0x000C)
    uint8_t Pad_00[0x4]; // 0x1BCC(0x0004)
    FSuspensionConfig DefaultSuspensionConfig; // 0x1BD0(0x0278)
    TArray<FSuspensionConfig> SuspensionConfigs; // 0x1E48(0x0010)
    TArray<int32_t> SuspensionConfigIndex; // 0x1E58(0x0010)
    uint8_t Pad_01[0x10]; // 0x1E68(0x0010)
    TArray<float> TireSteerAngleScalars; // 0x1E78(0x0010)
    bool bChangeLatStiffWhenStatic; // 0x1E88(0x0001)
    uint8_t Pad_02[0x3]; // 0x1E89(0x0003)
    float StaticLatStiff; // 0x1E8C(0x0004)
    TArray<float> NonStaticLatStiffArray; // 0x1E90(0x0010)
    bool bEnableSuspDirLerp; // 0x1EA0(0x0001)
    uint8_t Pad_03[0x3]; // 0x1EA1(0x0003)
    float SuspLerpConstSpeed; // 0x1EA4(0x0004)
    FRuntimeFloatCurve SuspensionDampingCurve; // 0x1EA8(0x00A0)
    TArray<UStaticMeshComponent*> WheelMeshComponents; // 0x1F48(0x0010)
    uint8_t Pad_04[0x4]; // 0x1F58(0x0004)
    float FakeWheelHeightThreshold; // 0x1F5C(0x0004)
    uint8_t Pad_05[0x58]; // 0x1F60(0x0058)
    TArray<FTireContactSurfaceFrictionPair> OverridedTireContactSurfaceFrictionArray; // 0x1FB8(0x0010)
    bool bShoudPrintTireInvalidFrictionError; // 0x1FC8(0x0001)
    uint8_t Pad_06[0x7]; // 0x1FC9(0x0007)

    void OnRep_OverridedTireContactSurfaceFrictionArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131245FC
};

// Class /Script/DFMVehicle.DFMTank (Size=0x20E0, Align=0x10, Flags=0x009000A4, StaticClass=0x109361E0)
class ADFMTank : public ADFMWheeledVehicle {
public:
    FQuat CannonDesiredOrientation; // 0x1FD0(0x0010)
    FQuat GunDesiredOrientation; // 0x1FE0(0x0010)
    float TowerTurnSpeed; // 0x1FF0(0x0004)
    float CannonTurnSpeed; // 0x1FF4(0x0004)
    float GunTurnSpeed; // 0x1FF8(0x0004)
    FVector2D DriveTurnAngleRange; // 0x1FFC(0x0008)
    float DriveTurnInterpSpeed; // 0x2004(0x0004)
    float DriveTurnResetInterpSpeed; // 0x2008(0x0004)
    bool bShowWheelsInViewPort; // 0x200C(0x0001)
    uint8_t Pad_00[0x3]; // 0x200D(0x0003)
    TArray<UStaticMeshComponent*> ShowWheels; // 0x2010(0x0010)
    UInstancedStaticMeshComponent* TrackMesh; // 0x2020(0x0008)
    UDFMVehicleTrackSplineComponent* RightTrackSpline; // 0x2028(0x0008)
    UDFMVehicleTrackSplineComponent* LeftTrackSpline; // 0x2030(0x0008)
    UDFMVehicleDirectionSplineComponent* LeftDirectionSpline; // 0x2038(0x0008)
    UDFMVehicleDirectionSplineComponent* RightDirectionSpline; // 0x2040(0x0008)
    TMap<FName, FRotator> CurrentBoneRelRotatorMap; // 0x2048(0x0050)
    FVector CannonForcePos; // 0x2098(0x000C)
    float CannonVelocityValue; // 0x20A4(0x0004)
    float CannonAngularVelocityValue; // 0x20A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x20AC(0x0004)
    TArray<UActorComponent*> MeshComponents; // 0x20B0(0x0010)
    uint8_t Pad_02[0x20]; // 0x20C0(0x0020)

    bool GetSocketPointTrans(FName FireSocketName, FTransform& FirePointTrans, TEnumAsByte<ERelativeTransformSpace> RelativeTransformSpace); // Flags=0x04C20401, ParamsSize=0x50, Z_Construct=0x1311B43C
    void SetBoneRelRotatorMap(FName BoneName, FRotator BoneRotator); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x1311B47C
};

// Class /Script/DFMVehicle.DFMAITank (Size=0x21A0, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0EE4)
class ADFMAITank : public ADFMTank {
public:
    bool bIsFiring; // 0x20E0(0x0001)
    bool KeepPosition; // 0x20E1(0x0001)
    bool KeepAimRotation; // 0x20E2(0x0001)
    bool IsTankGod; // 0x20E3(0x0001)
    bool PlayTurnLeft; // 0x20E4(0x0001)
    bool PlayTurnRight; // 0x20E5(0x0001)
    bool bIsUnderAttack; // 0x20E6(0x0001)
    bool bIsProjectileAttack; // 0x20E7(0x0001)
    AGPCharacter* VirtualAICharacter; // 0x20E8(0x0008)
    UAITankPhaseComponent* AITankPhaseComponent; // 0x20F0(0x0008)
    UParticleSystemComponent* TankAccelerateEffectComponent; // 0x20F8(0x0008)
    FMulticastInlineDelegate TriggerAITankWayPointSignature; // 0x2100(0x0010)
    TArray<FTankMeshData> TankMeshArray; // 0x2110(0x0010)
    TMap<EAITankPhase, float> WayPointPauseTimeMap; // 0x2120(0x0050)
    UCurveFloat* PitchCurve; // 0x2170(0x0008)
    AWeaponBase* MachineGun; // 0x2178(0x0008)
    UFXResourceContainerComponent* CreatedMachineGunFireWarningPSC; // 0x2180(0x0008)
    UParticleSystemComponent* TankBodyEffectComponent; // 0x2188(0x0008)
    UParticleSystemComponent* TankEngineEffectComponent; // 0x2190(0x0008)
    uint8_t Pad_00[0x8]; // 0x2198(0x0008)

    void BP_ClientNotifyTankPhaseChanged(EAITankPhase NewTankPhase); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131176FC
    void BP_MachineGunCreated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1311773C
    void BP_OnRep_VirtualAICharacter(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311777C
    void BP_ServerNotifyTankPhaseChanged(EAITankPhase NewTankPhase); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131177BC
    void CreateWeapon(AGPCharacter* GPCharacter, int64_t WeaponID, int64_t Guid); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131177FC
    void ForceUpdateCannonDesireRotation(const FQuat& ServerCannonDesiredOrientation); // Flags=0x04824CC0, ParamsSize=0x10, Z_Construct=0x1311783C
    EAITankPhase GetTankPhase(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311787C
    void NotifyBeginAccelerate(AActor* Follower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131178BC
    void NotifyEndAccelerate(AActor* Follower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131178FC
    void NotifyTouchAITankWayPoint(AAITankWaypoint* AITankWaypoint); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311793C
    void OnRep_VirtualAICharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311797C
    void PlayMachineGunFireWarningEffect(FName FireSocketName, FName FireDirectionSocketName, float FireRange); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x131179BC
    void ResetCannonDesireRotation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131179FC
    void SetTankPhase(EAITankPhase NewAITankPhase); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13117A3C
    void SetTankPhaseHP(TMap<EAITankPhase, float> AITankPhaseHPMap); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x13117A7C
};

// Class /Script/DFMVehicle.DFMAITask_HelicopterShoot (Size=0x110, Align=0x8, Flags=0x001000A0, StaticClass=0x127D9860)
class UDFMAITask_HelicopterShoot : public UBTTaskNode {
public:
    FBlackboardKeySelector MainTargetKey; // 0x0070(0x0028)
    FBlackboardKeySelector AttackerKey; // 0x0098(0x0028)
    float OffsetAngle; // 0x00C0(0x0004)
    bool FireLockTarget; // 0x00C4(0x0001)
    uint8_t Pad_00[0x3]; // 0x00C5(0x0003)
    float TaskTimeLimit; // 0x00C8(0x0004)
    float VelocityPreTime; // 0x00CC(0x0004)
    UCurveFloat* ZCurve; // 0x00D0(0x0008)
    float SafeHeight; // 0x00D8(0x0004)
    float InXYDis; // 0x00DC(0x0004)
    float InZDis; // 0x00E0(0x0004)
    float OutXYDis; // 0x00E4(0x0004)
    float OutZDis; // 0x00E8(0x0004)
    bool bFinishBeforeStop; // 0x00EC(0x0001)
    bool bSelectLongestTracePath; // 0x00ED(0x0001)
    uint8_t Pad_01[0x2]; // 0x00EE(0x0002)
    float TraceStep; // 0x00F0(0x0004)
    bool bAvoidObstacle; // 0x00F4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00F5(0x0003)
    float AvoidTraceStep; // 0x00F8(0x0004)
    float AvoidTracePostDist; // 0x00FC(0x0004)
    float AvoidSuccessZDist; // 0x0100(0x0004)
    float ClearFocusProgress; // 0x0104(0x0004)
    bool bDebug; // 0x0108(0x0001)
    uint8_t Pad_03[0x7]; // 0x0109(0x0007)
};

// Class /Script/DFMVehicle.DFMAmphibiousVehicleAnimInstance (Size=0xA30, Align=0x10, Flags=0x009000A8, StaticClass=0x1294A8D0)
class UDFMAmphibiousVehicleAnimInstance : public UAnimInstance {
public:
    float InWaterBuoyancyRatioThreshold; // 0x0270(0x0004)
    uint8_t Pad_00[0xC]; // 0x0274(0x000C)
    FDFMAmphibiousVehicleAnimInstanceProxy LocalProxy; // 0x0280(0x07B0)
};

// Class /Script/DFMVehicle.DFMAngularReplicationTestComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBC66C)
class UDFMAngularReplicationTestComponent : public UActorComponent {
public:
    FName TargetTag; // 0x00F8(0x0008)
    AActor* TargetActor; // 0x0100(0x0008)
    UPrimitiveComponent* UpdatedPrimitive; // 0x0108(0x0008)
};

// Class /Script/DFMVehicle.DFMPhysxMultiBaseShapeComponent (Size=0x610, Align=0x10, Flags=0x00B010A4, StaticClass=0x1265A264)
class UDFMPhysxMultiBaseShapeComponent : public UShapeComponent {
public:
    TArray<FBoxDataInfo> BoxDataInfos; // 0x05C0(0x0010)
    TArray<FBoxDataInfo> AsyncBoxDataInfos; // 0x05D0(0x0010)
    TArray<FCapsuleDataInfo> CapsuleDataInfos; // 0x05E0(0x0010)
    TArray<FSphereDataInfo> SphereDataInfos; // 0x05F0(0x0010)
    float LineThickness; // 0x0600(0x0004)
    bool bAutoDynamicObstacle; // 0x0604(0x0001)
    bool bBuildContour; // 0x0605(0x0001)
    bool bContributeToMass; // 0x0606(0x0001)
    uint8_t Pad_00[0x9]; // 0x0607(0x0009)
};

// Class /Script/DFMVehicle.DFMAsyncPhysMultiShapeComponent (Size=0x610, Align=0x10, Flags=0x00B010A4, StaticClass=0x127B1F2C)
class UDFMAsyncPhysMultiShapeComponent : public UDFMPhysxMultiBaseShapeComponent {
public:
};

// Class /Script/DFMVehicle.DFMBoatMovementComponent (Size=0x990, Align=0x10, Flags=0x00B000A4, StaticClass=0x11BBB774)
// Interfaces: DFMVehicleMovementInterface(+0x180)
class UDFMBoatMovementComponent : public UPawnMovementComponent {
public:
    uint8_t Pad_00[0x50]; // 0x0180(0x0050)
    bool bDrawDebug; // 0x01D0(0x0001)
    uint8_t Pad_01[0xF]; // 0x01D1(0x000F)
    FBoatEngineSetting EngineSetting; // 0x01E0(0x0380)
    FBoatSteeringSetting SteeringSetting; // 0x0560(0x00B8)
    FBoatStrandedSetting StrandedSetting; // 0x0618(0x000C)
    uint8_t Pad_02[0x4]; // 0x0624(0x0004)
    FRuntimeFloatCurve BuoyancyDampingForceScaleCurve; // 0x0628(0x00A0)
    bool bShouldModifyAngularDamping; // 0x06C8(0x0001)
    uint8_t Pad_03[0x7]; // 0x06C9(0x0007)
    FRuntimeFloatCurve PitchVelocityDampingCurve; // 0x06D0(0x00A0)
    FRuntimeFloatCurve YawVelocityDampingCurve; // 0x0770(0x00A0)
    FRuntimeFloatCurve RollVelocityDampingCurve; // 0x0810(0x00A0)
    FVehicleInputInterpRate ThrottleInputRate; // 0x08B0(0x0008)
    FVehicleInputInterpRate SteeringInputRate; // 0x08B8(0x0008)
    FVehicleInputInterpRate BrakeInputRate; // 0x08C0(0x0008)
    float WrongDirectionThreshold; // 0x08C8(0x0004)
    uint8_t Pad_04[0x4]; // 0x08CC(0x0004)
    AController* OverrideController; // 0x08D0(0x0008)
    FBoatInputState ReplicatedState; // 0x08D8(0x0008)
    FBoatInputState LocalState; // 0x08E0(0x0008)
    uint32_t ServerReplicationPacketNo; // 0x08E8(0x0004)
    float RawSteeringInput; // 0x08EC(0x0004)
    float RawThrottleInput; // 0x08F0(0x0004)
    uint8_t Pad_05[0x6C]; // 0x08F4(0x006C)
    AWaterDataAssetsStreamer* WaterDataAssetsStreamer; // 0x0960(0x0008)
    UOpenWorldWaterSubsystem* WaterSubsystem; // 0x0968(0x0008)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x0970(0x0008)
    uint8_t Pad_06[0x18]; // 0x0978(0x0018)

    void AISetBrakeInput(const float Brake); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13117EFC
    void AISetSteeringInput(const float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13117F3C
    void AISetThrottleInput(const float Throttle); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13117F7C
    void OnActorHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x13117FBC
    void SetSteeringInput(const float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13117FFC
    void SetThrottleInput(const float Throttle); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311803C
};

// Class /Script/DFMVehicle.DFMVehiclePhysicsReplicationComponent (Size=0x720, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C20968)
class UDFMVehiclePhysicsReplicationComponent : public UGPVehiclePhysicsReplicationComponent {
public:
    bool bDisableSimulatingPhysicsInClient; // 0x01B0(0x0001)
    uint8_t Pad_00[0xF]; // 0x01B1(0x000F)
    FDFMVehicleCollisionCheckedBox MainCheckedBox; // 0x01C0(0x0050)
    bool bIsMainCheckedBoxValid; // 0x0210(0x0001)
    uint8_t Pad_01[0x7]; // 0x0211(0x0007)
    TArray<FDFMVehicleCollisionCheckedBox> ExtraCheckedBoxArray; // 0x0218(0x0010)
    FVector CollisionBoxCenter; // 0x0228(0x000C)
    FVector CollisionBoxExtent; // 0x0234(0x000C)
    int32_t CurrentFrameIdAcceptedInServer; // 0x0240(0x0004)
    uint8_t Pad_02[0x4]; // 0x0244(0x0004)
    int32_t CorrectedId; // 0x0248(0x0004)
    uint8_t Pad_03[0x64]; // 0x024C(0x0064)
    ADFMVehicleBase* OwnerVehicle; // 0x02B0(0x0008)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x02B8(0x0008)
    UPrimitiveComponent* UpdatedPrimitive; // 0x02C0(0x0008)
    uint8_t Pad_04[0x458]; // 0x02C8(0x0458)

    void ClientReportVehicleFallUnderground(const FRigidBodyState& ServerState, bool bIsServerSimulatingPhysics, AActor* Driver); // Flags=0x01080CC0, ParamsSize=0x50, Z_Construct=0x1312243C
    void CorrectClientRigidBodyState(int32_t InCorrectedId, const FRigidBodyState& CorrectedState, const FRigidBodyState& InvalidState); // Flags=0x01080CC0, ParamsSize=0x90, Z_Construct=0x1312247C
    void ObstacleWasChecked(const FRigidBodyState& SafeState, const FRigidBodyState& CheckedState, const FHitResult& HitResult, bool bIsOverlapMainCheckedBox, int32_t OverlapCheckedBoxIndex); // Flags=0x01080CC0, ParamsSize=0x110, Z_Construct=0x131224BC
    void OnRep_CurrentFrameIdAcceptedInServer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131224FC
    void OnVehicleHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x1312253C
    void OvershootWasChecked(const FRigidBodyState& StartState, const FRigidBodyState& EndState, const FRigidBodyState& ResetState); // Flags=0x01080CC0, ParamsSize=0xC0, Z_Construct=0x1312257C
    void SendAutonomousFrameDataToServer(int32_t ClientCorrectId, const TArray<FDFMVehicleAutonomousFrameData>& FrameDataArray, const FVehicleInputState& InputState); // Flags=0x00280C40, ParamsSize=0x40, Z_Construct=0x131225BC
};

// Class /Script/DFMVehicle.DFMBoatPhysicsReplicationComponent (Size=0x720, Align=0x10, Flags=0x00B000A4, StaticClass=0x11BBADDC)
class UDFMBoatPhysicsReplicationComponent : public UDFMVehiclePhysicsReplicationComponent {
public:
};

// Class /Script/DFMVehicle.DFMVehicleAssembleExtensionBase (Size=0x50, Align=0x8, Flags=0x049010A0, StaticClass=0x123FEE24)
class UDFMVehicleAssembleExtensionBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    UPrimitiveComponent* OwnerComponent; // 0x0030(0x0008)
    ADFMVehicleBase* OwnerVehicle; // 0x0038(0x0008)
    AGPCharacter* LocalCharacter; // 0x0040(0x0008)
    uint8_t Pad_01[0x8]; // 0x0048(0x0008)
};

// Class /Script/DFMVehicle.DFMBoatRadarExtension (Size=0x60, Align=0x8, Flags=0x009010A0, StaticClass=0x127B8948)
class UDFMBoatRadarExtension : public UDFMVehicleAssembleExtensionBase {
public:
    FVector RotateAxis; // 0x0050(0x000C)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)

    void OnCharacterGetOff(AActor* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13117C3C
    void OnCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13117C7C
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x13117CBC
};

// Class /Script/DFMVehicle.DFMBoatVehicle (Size=0x1EE0, Align=0x10, Flags=0x009000A4, StaticClass=0x109380A0)
class ADFMBoatVehicle : public ADFMVehicleBase {
public:
    float AutoDestroyDuration; // 0x1B70(0x0004)
    float AutoDestroyDurationWhenStranded; // 0x1B74(0x0004)
    bool bDisableInteractorWhenStranded; // 0x1B78(0x0001)
    uint8_t Pad_00[0x7]; // 0x1B79(0x0007)
    TSoftObjectPtr<UBlueprint> StrandedBoat; // 0x1B80(0x0028)
    UDFMBoatMovementComponent* MovementComponent; // 0x1BA8(0x0008)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x1BB0(0x0008)
    uint8_t Pad_01[0x10]; // 0x1BB8(0x0010)
    FDFMBoatBumpConfig BumpConfig; // 0x1BC8(0x0230)
    FDFMBoatDriveAnimConfig DriveAnimConfig; // 0x1DF8(0x00A8)
    uint8_t Pad_02[0x40]; // 0x1EA0(0x0040)

    bool BP_IsInWater(); // Flags=0x54080401, ParamsSize=0x1, Z_Construct=0x1311817C
    void OnWaitForWaterLevel_GameStateCurStageChanged(int32_t InCurStage); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131181BC
    void OnWaitForWaterLevel_RedeployStateChanged(ERedeployStateFuture InRedeployState); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131181FC
    void TryDestroy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311823C
};

// Class /Script/DFMVehicle.DFMBoatVehicleAudioComponent (Size=0x1068, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBB488)
class UDFMBoatVehicleAudioComponent : public UDFMVehicleAudioComponent {
public:
    uint8_t Pad_00[0x10]; // 0x1058(0x0010)

    void OnSlammingWater(const FSlammingWaterParameter& SlammingWaterParameter); // Flags=0x00440401, ParamsSize=0x38, Z_Construct=0x131182BC
};

// Class /Script/DFMVehicle.DFMVehicleEffectComponent (Size=0x10D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C1E3F4)
class UDFMVehicleEffectComponent : public UActorComponent {
public:
    FVehiclePushWaterRippleEffectInfo PushWaterRippleEffectInfo; // 0x00F8(0x00C0)
    TMap<FName, FVehicleParticleSystemHolder> DynamicBrokenEffect; // 0x01B8(0x0050)
    TMap<FName, FEffectArray> BrokenEffectContainers; // 0x0208(0x0050)
    TMap<FName, FEffectArray> DriverGetOnEffectContainers; // 0x0258(0x0050)
    TMap<FName, FEffectArray> AllEffectContainers; // 0x02A8(0x0050)
    TArray<FVehicleMovingEffectInfo> MovingEffectArray; // 0x02F8(0x0010)
    uint8_t Pad_00[0x78]; // 0x0308(0x0078)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x0380(0x0008)
    UFXResourceContainerComponent* LeftWaterEffectComp; // 0x0388(0x0008)
    UFXResourceContainerComponent* RightWaterEffectComp; // 0x0390(0x0008)
    UFXResourceContainerComponent* BackWaterEffectComp; // 0x0398(0x0008)
    uint8_t Pad_01[0xD30]; // 0x03A0(0x0D30)

    void OnSlammingWater(const FSlammingWaterParameter& SlammingWaterParameter); // Flags=0x00420401, ParamsSize=0x38, Z_Construct=0x131201BC
    void OnVehicleDamaged(UDFMVehicleHealthComponent* TargetComponent, float NormalizedHpPercent); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131201FC
    void TickFadingEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312023C
    void TickMovingEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312027C
};

// Class /Script/DFMVehicle.DFMBoatVehicleEffectComponent (Size=0x10D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11BBB578)
class UDFMBoatVehicleEffectComponent : public UDFMVehicleEffectComponent {
public:
};

// Class /Script/DFMVehicle.DFMBrokenVehiclePart (Size=0x1170, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0274)
// Interfaces: UEReplicationGraphInterface(+0x3D0)
class ADFMBrokenVehiclePart : public APawn {
public:
    uint8_t Pad_00[0x8]; // 0x03D0(0x0008)
    bool bExplodeWhenHitVehicle; // 0x03D8(0x0001)
    bool bInheritVehiclePhysicsState; // 0x03D9(0x0001)
    uint8_t Pad_01[0x2]; // 0x03DA(0x0002)
    int32_t VehicleId; // 0x03DC(0x0004)
    float MaxSpeed; // 0x03E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x03E4(0x0004)
    TArray<FDFMBrokenVehicleDirectionInfo> DirectionInfos; // 0x03E8(0x0010)
    FVector SpeedRatio; // 0x03F8(0x000C)
    float MaxAngleSpeed; // 0x0404(0x0004)
    TArray<FDFMBrokenVehicleDirectionInfo> AngleDirInfos; // 0x0408(0x0010)
    FVector AngleRatio; // 0x0418(0x000C)
    bool IsNeedPlayBrokenEffect; // 0x0424(0x0001)
    bool IsNeedPlayExplosionEffect; // 0x0425(0x0001)
    bool IsNeedPlayDestroyEffect; // 0x0426(0x0001)
    uint8_t Pad_03[0x1]; // 0x0427(0x0001)
    float DelayDestroyTime; // 0x0428(0x0004)
    float DelayDestroyFxTime; // 0x042C(0x0004)
    UDFMBrokenVehiclePhysicsComponent* PhysicsStateComp; // 0x0430(0x0008)
    uint8_t Pad_04[0xD38]; // 0x0438(0x0D38)

    void GetOffVehicleMoveBase(AActor* Actor); // Flags=0x04080400, ParamsSize=0x8, Z_Construct=0x1311847C
    void GetOnVehicleMoveBase(AActor* Actor); // Flags=0x04080400, ParamsSize=0x8, Z_Construct=0x131184BC
    void OnActorHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x131184FC
};

// Class /Script/DFMVehicle.DFMBrokenAIHelicopterPart (Size=0x1170, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0778)
class ADFMBrokenAIHelicopterPart : public ADFMBrokenVehiclePart {
public:
};

// Class /Script/DFMVehicle.DFMBrokenHelicopterPart (Size=0x1170, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0C34)
class ADFMBrokenHelicopterPart : public ADFMBrokenVehiclePart {
public:

    void OnHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x131183FC
};

// Class /Script/DFMVehicle.DFMBrokenItemExtension (Size=0x68, Align=0x8, Flags=0x001010A0, StaticClass=0x1254D7AC)
class UDFMBrokenItemExtension : public UDFMVehicleAssembleExtensionBase {
public:
    int32_t NeedAmmoNum_HD; // 0x0050(0x0004)
    int32_t NeedAmmoNum_Mobile; // 0x0054(0x0004)
    AActor* OwnerActor; // 0x0058(0x0008)
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// Class /Script/DFMVehicle.DFMBrokenVehiclePhysicsComponent (Size=0x250, Align=0x10, Flags=0x00B000A4, StaticClass=0x119A22F4)
class UDFMBrokenVehiclePhysicsComponent : public UActorComponent {
public:
    FBrokenVehiclePhysicsReplicatedConfig ReplicatedConfig; // 0x00F8(0x0044)
    uint8_t Pad_00[0x4]; // 0x013C(0x0004)
    UPrimitiveComponent* UpdatedPrimitive; // 0x0140(0x0008)
    uint8_t Pad_01[0x108]; // 0x0148(0x0108)

    void BroadcastPhysicsReplicatedDataToClient(uint32_t BroadcastId, const FBrokenVehiclePhysicsReplicatedData& ReplicatedData); // Flags=0x00044C41, ParamsSize=0x50, Z_Construct=0x1311867C
};

// Class /Script/DFMVehicle.DFMFSM_AutoDriveVehicleAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x1254EBC4)
class UDFMFSM_AutoDriveVehicleAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
};

// Class /Script/DFMVehicle.DFMFSM_AutoDriveVehicleCheckAction (Size=0x118, Align=0x8, Flags=0x009000A0, StaticClass=0x127B8A88)
class UDFMFSM_AutoDriveVehicleCheckAction : public UDFMFSMAction {
public:
    bool CheckBegin; // 0x0108(0x0001)
    bool CheckCancel; // 0x0109(0x0001)
    uint8_t Pad_00[0xE]; // 0x010A(0x000E)

    void OnAnyInputEvent(float Value); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1311873C
    void OnTryStartAutoDraiveVehicleEvent(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1311877C
};

// Class /Script/DFMVehicle.DFMFSM_VehicleControlActionBase (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x1254E688)
class UDFMFSM_VehicleControlActionBase : public UDFMFSMAction {
public:
};

// Class /Script/DFMVehicle.DFMFSM_CharacterVehicleControlAction (Size=0x270, Align=0x10, Flags=0x009000A0, StaticClass=0x127B8BC8)
class UDFMFSM_CharacterVehicleControlAction : public UDFMFSM_VehicleControlActionBase {
public:
    FGameplayTag EventTag; // 0x0108(0x0008)
    FName SeatName; // 0x0110(0x0008)
    FGPGameModeLogicConfig GameModeLogicConfig; // 0x0118(0x0050)
    float ProbeAimCooldownTime; // 0x0168(0x0004)
    uint8_t Pad_00[0x4C]; // 0x016C(0x004C)
    TSubclassOf<UObject> InitTPPAnimClass; // 0x01B8(0x0008)
    TSubclassOf<UObject> InitFPPAnimClass; // 0x01C0(0x0008)
    uint8_t Pad_01[0x88]; // 0x01C8(0x0088)
    UStaticMeshComponent* PassengerHoldMeshComp; // 0x0250(0x0008)
    uint8_t Pad_02[0x18]; // 0x0258(0x0018)

    void ClientOtherExitDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131187FC
    void ClientOtherStartDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311883C
    void ClientOwnerExitDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311887C
    void ClientOwnerStartDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131188BC
    void ClientOwnerXPPChange(bool isUnderFPP); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131188FC
    void JumpButtonPressed(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311893C
    void OnAfterRedeploy(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1311897C
    void OnCheckDataTickDelegate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131189BC
    void OnClientCarInfoArrived(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131189FC
    void OnHUDViewsAsyncLoadComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13118A3C
    void OnSimulatedXPPChange(bool IsSimulatedUnderFPP); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13118A7C
    void OnStartLocalFocus(AActor* TargetActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13118ABC
    void OnUseSkill(ESkillUISlot UISlot, int32_t SkillID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13118AFC
    void OnXPPChange(bool bNewFPP); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13118B3C
    void PreFireButtonPressed(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13118B7C
    void RemoveVehicleHUDState(const bool bForceFresh); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13118BBC
    void ResetPassengerPosition(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13118BFC
    void ServerExitDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13118C3C
    void ServerStartDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13118C7C
    void ServerTrySwitchSeat(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13118CBC
    void SwithCameraModeBtnClicked(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x13118CFC
};

// Class /Script/DFMVehicle.DFMFSM_CharacterVehicleInputControlAction (Size=0x118, Align=0x8, Flags=0x009000A0, StaticClass=0x127B8D08)
class UDFMFSM_CharacterVehicleInputControlAction : public UDFMFSMAction {
public:
    FGameplayTag EventTag; // 0x0108(0x0008)
    bool bCarryBodyCheck; // 0x0110(0x0001)
    uint8_t Pad_00[0x7]; // 0x0111(0x0007)

    void ClientTrySwitchSeat(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13118DBC
    void TryStopDrivingCar(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13118DFC
    void TryTexiOffCar(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13118E3C
};

// Class /Script/DFMVehicle.DFMFSM_VehicleCheckAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x127B8E48)
class UDFMFSM_VehicleCheckAction : public UDFMFSMAction {
public:
    FGameplayTag EventTag; // 0x0108(0x0008)

    void TryDriveCar(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13118EBC
    void TryGetOnCarWithSpecificSeat(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13118EFC
    void TryTexiCar(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13118F3C
};

// Class /Script/DFMVehicle.DFMFSM_VehicleDriveMoveAndRotateAction (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x127B8F88)
class UDFMFSM_VehicleDriveMoveAndRotateAction : public UDFMFSMAction {
public:

    void LookUp(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13118FBC
    void LookUpAtRate(float Rate); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x13118FFC
    void MoveForward(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311903C
    void MoveRight(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311907C
    void MoveRoll(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131190BC
    void MoveUp(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131190FC
    void StoppieDown(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1311913C
    void StoppieUp(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1311917C
    void Turn(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131191BC
    void TurnAtRate(float Rate); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x131191FC
    void VehicleHandBreakDown(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1311923C
    void VehicleHandBreakUp(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1311927C
    void VehicleTrumpetDown(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131192BC
    void VehicleTrumpetUp(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131192FC
    void WheelieDown(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1311933C
    void WheelieUp(ECharacterFSMEventDefine FSMEvent, float Val, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1311937C
};

// Class /Script/DFMVehicle.DFMFSM_VehicleRemoteControlAction (Size=0x270, Align=0x10, Flags=0x009000A0, StaticClass=0x127B90C8)
class UDFMFSM_VehicleRemoteControlAction : public UDFMFSM_VehicleControlActionBase {
public:
    FGameplayTag EventTag; // 0x0108(0x0008)
    FName SeatName; // 0x0110(0x0008)
    FGPGameModeLogicConfig GameModeLogicConfig; // 0x0118(0x0050)
    float ProbeAimCooldownTime; // 0x0168(0x0004)
    uint8_t Pad_00[0x4C]; // 0x016C(0x004C)
    TSubclassOf<UObject> InitTPPAnimClass; // 0x01B8(0x0008)
    TSubclassOf<UObject> InitFPPAnimClass; // 0x01C0(0x0008)
    uint8_t Pad_01[0x88]; // 0x01C8(0x0088)
    UStaticMeshComponent* PassengerHoldMeshComp; // 0x0250(0x0008)
    uint8_t Pad_02[0x18]; // 0x0258(0x0018)

    void ClientOtherExitDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131193FC
    void ClientOtherStartDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311943C
    void ClientOwnerExitDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311947C
    void ClientOwnerStartDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131194BC
    void ClientOwnerXPPChange(bool isUnderFPP); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131194FC
    void OnAfterRedeploy(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1311953C
    void OnCheckDataTickDelegate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311957C
    void OnClientCarInfoArrived(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131195BC
    void OnHUDViewsAsyncLoadComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131195FC
    void OnSimulatedXPPChange(bool IsSimulatedUnderFPP); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x1311963C
    void OnStartLocalFocus(AActor* TargetActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1311967C
    void OnXPPChange(bool bNewFPP); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x131196BC
    void RemoveVehicleHUDState(const bool bForceFresh); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131196FC
    void ServerExitDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311973C
    void ServerStartDriveCar(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311977C
    void ServerTrySwitchSeat(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131197BC
};

// Class /Script/DFMVehicle.DFMVehicleDashBoardExtension (Size=0x68, Align=0x8, Flags=0x001010A0, StaticClass=0x1276B320)
class UDFMVehicleDashBoardExtension : public UDFMVehicleAssembleExtensionBase {
public:
    FName VelocityParamterName; // 0x0050(0x0008)
    UMaterialInstanceDynamic* VelocityMaterial; // 0x0058(0x0008)
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)

    void OnXppChange(bool bIsFPP); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1311E2FC
};

// Class /Script/DFMVehicle.DFMHelicopterDashBoardExtension (Size=0x80, Align=0x8, Flags=0x001010A0, StaticClass=0x1254DBDC)
class UDFMHelicopterDashBoardExtension : public UDFMVehicleDashBoardExtension {
public:
    UMaterialInstanceDynamic* HeightMaterial; // 0x0068(0x0008)
    int32_t HeightMaterialIndex; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    FName HeightParamterName; // 0x0078(0x0008)
};

// Class /Script/DFMVehicle.DFMHelicopterGlassExtension (Size=0x80, Align=0x8, Flags=0x001010A0, StaticClass=0x1254EFF4)
class UDFMHelicopterGlassExtension : public UDFMVehicleAssembleExtensionBase {
public:
    int32_t NeedAmmoNum_HD; // 0x0050(0x0004)
    int32_t NeedAmmoNum_Mobile; // 0x0054(0x0004)
    UMaterialInstanceDynamic* DynamicMaterialInstance; // 0x0058(0x0008)
    FName BrokenAuidio; // 0x0060(0x0008)
    FName ImpactAuidio; // 0x0068(0x0008)
    uint8_t Pad_00[0x10]; // 0x0070(0x0010)
};

// Class /Script/DFMVehicle.DFMHelicopterMovementComponent (Size=0x1348, Align=0x8, Flags=0x00B000A4, StaticClass=0x11B69F00)
// Interfaces: DFMVehicleMovementInterface(+0x2D8)
class UDFMHelicopterMovementComponent : public UWheeledVehicleMovementComponent {
public:
    uint8_t Pad_00[0xC]; // 0x02D8(0x000C)
    FHelicopterInputState ReplicatedInputState; // 0x02E4(0x0018)
    FHelicopterInputStatePC ReplicatedInputStatePC; // 0x02FC(0x0010)
    float ReplicatedLiftRpm; // 0x030C(0x0004)
    FHelicopterInputState LocalInputState; // 0x0310(0x0018)
    FHelicopterInputStatePC LocalInputStatePC; // 0x0328(0x0010)
    uint32_t ServerReplicationPacketNo; // 0x0338(0x0004)
    float RawRollInput; // 0x033C(0x0004)
    float RawUpInput; // 0x0340(0x0004)
    FVehicleInputInterpRate RollInputRate; // 0x0344(0x0008)
    FVehicleInputInterpRate UpInputRate; // 0x034C(0x0008)
    uint8_t Pad_01[0xC]; // 0x0354(0x000C)
    float IgnoreLockHeight; // 0x0360(0x0004)
    float HitDamageCDTime; // 0x0364(0x0004)
    float HitDamagePercent; // 0x0368(0x0004)
    float LinearDampWithoutDriver; // 0x036C(0x0004)
    float AngularDampWithoutDriver; // 0x0370(0x0004)
    float LinearDampMobile; // 0x0374(0x0004)
    float AngularDampMobile; // 0x0378(0x0004)
    float MinFlyHeight; // 0x037C(0x0004)
    float MaxLiftRpm; // 0x0380(0x0004)
    float MinLiftRpm; // 0x0384(0x0004)
    float MaxLiftAcceleration; // 0x0388(0x0004)
    float MaxForwardAcceleration; // 0x038C(0x0004)
    float MinForwardAccelerationWithThrottle; // 0x0390(0x0004)
    float MinForwardAcceleration; // 0x0394(0x0004)
    float MaxRightAcceleration; // 0x0398(0x0004)
    float FallRatio; // 0x039C(0x0004)
    float MinDecreaseForceHeight; // 0x03A0(0x0004)
    float MaxLiftHeight; // 0x03A4(0x0004)
    float LiftChangeSpeed; // 0x03A8(0x0004)
    float LiftChangeSpeedWithoutDriver; // 0x03AC(0x0004)
    float MaxRollVelocity; // 0x03B0(0x0004)
    uint8_t Pad_02[0x4]; // 0x03B4(0x0004)
    UCurveFloat* RollForceCurve; // 0x03B8(0x0008)
    UCurveFloat* DampingRollForceCurve; // 0x03C0(0x0008)
    float MaxPitchVelocity; // 0x03C8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03CC(0x0004)
    UCurveFloat* PitchForceCurve; // 0x03D0(0x0008)
    UCurveFloat* DampingPitchForceCurve; // 0x03D8(0x0008)
    float MaxYawVelocity; // 0x03E0(0x0004)
    uint8_t Pad_04[0x4]; // 0x03E4(0x0004)
    UCurveFloat* YawForceCurve; // 0x03E8(0x0008)
    UCurveFloat* DampingYawForceCurve; // 0x03F0(0x0008)
    UCurveFloat* MobileAngularVelocityCurve; // 0x03F8(0x0008)
    float StopStrength; // 0x0400(0x0004)
    FVector2D AimPitchRange; // 0x0404(0x0008)
    FVector2D FPPMoveInputRatio; // 0x040C(0x0008)
    float LinearDampPC; // 0x0414(0x0004)
    float AngularDampPC; // 0x0418(0x0004)
    float UpLiftChangeSpeedPC; // 0x041C(0x0004)
    float DownLiftChangeSpeedPC; // 0x0420(0x0004)
    float MinFlyHeightPC; // 0x0424(0x0004)
    float MaxLiftRpmPC; // 0x0428(0x0004)
    float MinLiftRpmPC; // 0x042C(0x0004)
    float MaxLiftHeightPC; // 0x0430(0x0004)
    uint8_t Pad_05[0x4]; // 0x0434(0x0004)
    UCurveFloat* ForwardAccelerationRatioCurvePC; // 0x0438(0x0008)
    UCurveFloat* RightAccelerationRatioCurvePC; // 0x0440(0x0008)
    UCurveFloat* UpAccelerationRatioCurvePC; // 0x0448(0x0008)
    UCurveFloat* LiftAccelerationCurvePC; // 0x0450(0x0008)
    float MinDecreaseForceHeightPC; // 0x0458(0x0004)
    uint8_t Pad_06[0x4]; // 0x045C(0x0004)
    FRuntimeFloatCurve LinearVelocityWithInputCurvePCW; // 0x0460(0x00A0)
    FRuntimeFloatCurve LinearVelocityRatioWithInputCurvePCW; // 0x0500(0x00A0)
    FRuntimeFloatCurve LinearVelocityWithInputCurvePCS; // 0x05A0(0x00A0)
    FRuntimeFloatCurve LinearVelocityAccelerationDebuffCurvePC; // 0x0640(0x00A0)
    FRuntimeFloatCurve NormalLinearVelocityDampingCurveXPC; // 0x06E0(0x00A0)
    FRuntimeFloatCurve NormalLinearVelocityDampingCurveYPC; // 0x0780(0x00A0)
    FRuntimeFloatCurve NormalLinearVelocityDampingCurveZPC; // 0x0820(0x00A0)
    FVector PitchAccelerationPosOffsetPC; // 0x08C0(0x000C)
    uint8_t Pad_07[0x4]; // 0x08CC(0x0004)
    FRuntimeFloatCurve PitchAccelerationCurvePC; // 0x08D0(0x00A0)
    UCurveFloat* NormalPitchVelocityDampingCurvePC; // 0x0970(0x0008)
    FVector RollAccelerationPosOffsetPC; // 0x0978(0x000C)
    uint8_t Pad_08[0x4]; // 0x0984(0x0004)
    FRuntimeFloatCurve RollAccelerationCurvePC; // 0x0988(0x00A0)
    UCurveFloat* NormalRollVelocityDampingCurvePC; // 0x0A28(0x0008)
    FVector YawAccelerationPosOffsetPC; // 0x0A30(0x000C)
    uint8_t Pad_09[0x4]; // 0x0A3C(0x0004)
    FRuntimeFloatCurve YawAccelerationCurvePC; // 0x0A40(0x00A0)
    UCurveFloat* NormalYawVelocityDampingCurvePC; // 0x0AE0(0x0008)
    FRuntimeFloatCurve FPPMouseInputPitchRatioPC; // 0x0AE8(0x00A0)
    FRuntimeFloatCurve FPPMouseInputRollRatioPC; // 0x0B88(0x00A0)
    FRuntimeFloatCurve FPPMouseInputYawRatioPC; // 0x0C28(0x00A0)
    FRuntimeFloatCurve TPPMouseInputPitchRatioPC; // 0x0CC8(0x00A0)
    FRuntimeFloatCurve TPPMouseInputRollRatioPC; // 0x0D68(0x00A0)
    FRuntimeFloatCurve TPPMouseInputYawRatioPC; // 0x0E08(0x00A0)
    FRuntimeFloatCurve PitchBalanceAccelerationPC; // 0x0EA8(0x00A0)
    float RollBalanceThresholdPC; // 0x0F48(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0F4C(0x0004)
    FRuntimeFloatCurve RollBalanceAccelerationPC; // 0x0F50(0x00A0)
    float PitchBalanceThresholdPC; // 0x0FF0(0x0004)
    bool IsNeedBalanceWithoutInputPC; // 0x0FF4(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0FF5(0x0003)
    FRuntimeFloatCurve LandRollBalanceAccelerationPC; // 0x0FF8(0x00A0)
    FRuntimeFloatCurve LandPitchBalanceAccelerationPC; // 0x1098(0x00A0)
    FVector2D LandBalanceStartAnglePC; // 0x1138(0x0008)
    float LandBalanceHitNormalRatio; // 0x1140(0x0004)
    float LandBalanceHitFriction; // 0x1144(0x0004)
    float ContactWallLiftDebuffRatio; // 0x1148(0x0004)
    float ContactWallLiftDebuffTime; // 0x114C(0x0004)
    FRuntimeFloatCurve SideCollisionKeepBalanceCurve; // 0x1150(0x00A0)
    UCurveFloat* InverseLiftAccelerationCurvePC; // 0x11F0(0x0008)
    uint8_t Pad_0C[0x150]; // 0x11F8(0x0150)

    void OnVehicleHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x1311997C
    void SetRollInput(const float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131199BC
    void SetUpInput(const float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131199FC
};

// Class /Script/DFMVehicle.DFMHelicopterPathFollowComponent (Size=0x330, Align=0x8, Flags=0x00A000A4, StaticClass=0x11B6A7B8)
class UDFMHelicopterPathFollowComponent : public UActorComponent {
public:
    bool bAutoMoveWhenBegin; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    FName DefaultSplineTag; // 0x00FC(0x0008)
    float MinLookAheadDistance; // 0x0104(0x0004)
    float LookAheadTime; // 0x0108(0x0004)
    float TargetSpeed; // 0x010C(0x0004)
    float SlowDownRadius; // 0x0110(0x0004)
    float ArrivalRadius; // 0x0114(0x0004)
    float HeightTolerance; // 0x0118(0x0004)
    float MaxLiftInput; // 0x011C(0x0004)
    bool bDamageWhenBlocked; // 0x0120(0x0001)
    uint8_t Pad_01[0x3]; // 0x0121(0x0003)
    float BlockedDetectionDuration; // 0x0124(0x0004)
    float BlockedMinProgressDistance; // 0x0128(0x0004)
    float BlockedDamagePercent; // 0x012C(0x0004)
    float BlockedDamageInterval; // 0x0130(0x0004)
    float CurvatureSampleDistance; // 0x0134(0x0004)
    float CurvatureMinSpeedRatio; // 0x0138(0x0004)
    float SevereDeviationThreshold; // 0x013C(0x0004)
    float MaxDeviationInput; // 0x0140(0x0004)
    float MinDeviationInput; // 0x0144(0x0004)
    float DeviationResponseExponent; // 0x0148(0x0004)
    bool bEnableCurvatureBankRoll; // 0x014C(0x0001)
    uint8_t Pad_02[0x3]; // 0x014D(0x0003)
    float BankRollActivationCurvatureThreshold; // 0x0150(0x0004)
    float MaxTargetRollAngle; // 0x0154(0x0004)
    bool bEnableLateralOffsetRoll; // 0x0158(0x0001)
    uint8_t Pad_03[0x3]; // 0x0159(0x0003)
    float MaxLateralRollAngle; // 0x015C(0x0004)
    float LateralRollReferenceSpeed; // 0x0160(0x0004)
    bool bEnableAccelerationPitch; // 0x0164(0x0001)
    uint8_t Pad_04[0x3]; // 0x0165(0x0003)
    float CruisePitchInput; // 0x0168(0x0004)
    float MaxPitchInput; // 0x016C(0x0004)
    bool bEnableRandomAttitude; // 0x0170(0x0001)
    uint8_t Pad_05[0x3]; // 0x0171(0x0003)
    FDFMHelicopterRandomAttitudeProfile DefaultRandomAttitudeProfile; // 0x0174(0x0024)
    float RandomAttitudeBaseScale; // 0x0198(0x0004)
    float RandomAttitudeZeroScaleHPPercent; // 0x019C(0x0004)
    float RandomAttitudeFullScaleHPPercent; // 0x01A0(0x0004)
    float RandomAttitudeMinGroundClearance; // 0x01A4(0x0004)
    ADFMHelicopter* OwnerHelicopter; // 0x01A8(0x0008)
    UDFMHelicopterPathFollowMovementComponent* MovementComp; // 0x01B0(0x0008)
    uint8_t Pad_06[0x148]; // 0x01B8(0x0148)
    AGPSplinePath* CachedSplinePath; // 0x0300(0x0008)
    USplineComponent* CachedSpline; // 0x0308(0x0008)
    uint8_t Pad_07[0x20]; // 0x0310(0x0020)

    bool RequestToMove(const FDFMHelicopterPathFollowMoveRequestParam& InParam); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x13119ABC
    bool RequestToPause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13119AFC
    bool RequestToResume(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13119B3C
    bool RequestToStop(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13119B7C
    bool SwitchPathWithWayPoint(FName InSplineTag, int32_t InWayPointIndex, bool bPlaceToEntryPoint); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13119BBC
};

// Class /Script/DFMVehicle.DFMHelicopterPathFollowMovementComponent (Size=0x1370, Align=0x8, Flags=0x00B000A4, StaticClass=0x11B6A5D0)
class UDFMHelicopterPathFollowMovementComponent : public UDFMHelicopterMovementComponent {
public:
    float YawInputInterpSpeed; // 0x1348(0x0004)
    float PitchInputInterpSpeed; // 0x134C(0x0004)
    uint8_t Pad_00[0x20]; // 0x1350(0x0020)
};

// Class /Script/DFMVehicle.DFMHelicopterPathFollowWayPoint (Size=0x438, Align=0x8, Flags=0x008000A4, StaticClass=0x12145790)
class ADFMHelicopterPathFollowWayPoint : public AGPPathWayPoint {
public:
    uint8_t Pad_00[0x20]; // 0x0410(0x0020)
    float RandomAttitudeTriggerProbability; // 0x0430(0x0004)
    float RandomAttitudeDuration; // 0x0434(0x0004)
};

// Class /Script/DFMVehicle.DFMVehicleSocketAniComponent (Size=0x130, Align=0x8, Flags=0x00B000A4, StaticClass=0x12551FA4)
class UDFMVehicleSocketAniComponent : public UActorComponent {
public:
    UWheeledVehicleMovementComponent* WheeledVehicleMovement; // 0x00F8(0x0008)
    TArray<USceneComponent*> WheelSockets; // 0x0100(0x0010)
    uint8_t Pad_00[0x20]; // 0x0110(0x0020)
};

// Class /Script/DFMVehicle.DFMHelicopterSocketAniComponent (Size=0x200, Align=0x10, Flags=0x00B000A4, StaticClass=0x127B2050)
class UDFMHelicopterSocketAniComponent : public UDFMVehicleSocketAniComponent {
public:
    FName FrontPropellerRootSocketName; // 0x0130(0x0008)
    FName FrontPropellerSocketName; // 0x0138(0x0008)
    FName FrontPropellerEffectName; // 0x0140(0x0008)
    FName BackPropellerSocketName; // 0x0148(0x0008)
    float FrontPropellerRotSpeed; // 0x0150(0x0004)
    float BackPropellerRotSpeed; // 0x0154(0x0004)
    bool bAlwayRotate; // 0x0158(0x0001)
    uint8_t Pad_00[0x7]; // 0x0159(0x0007)
    UDFMHelicopterMovementComponent* HelicopterMovement; // 0x0160(0x0008)
    uint8_t Pad_01[0x98]; // 0x0168(0x0098)
};

// Class /Script/DFMVehicle.DFMVehicleSprintComponent (Size=0x3BB0, Align=0x10, Flags=0x00B000A4, StaticClass=0x10937F48)
class UDFMVehicleSprintComponent : public UGPVehicleSpringArmComponent {
public:
    FVector DefaultSocketOffset; // 0x02D0(0x000C)
    FVector DefaultTargetOffset; // 0x02DC(0x000C)
    bool IsLocalRotationOffset; // 0x02E8(0x0001)
    uint8_t Pad_00[0x3]; // 0x02E9(0x0003)
    FRotator DefaultRotationOffset; // 0x02EC(0x000C)
    bool IsLocalPostRotationOffset; // 0x02F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x02F9(0x0003)
    FRotator PostRotationOffset; // 0x02FC(0x000C)
    float DefaultSpringArmLength; // 0x0308(0x0004)
    FVector2D DefineCameraLagVelocityRange; // 0x030C(0x0008)
    bool NeedDriverFollowVehicleRotation; // 0x0314(0x0001)
    bool bModifyCameraCollisionCheckedPoint; // 0x0315(0x0001)
    bool bModifyCameraCollisionCheckedPointWhenRolled; // 0x0316(0x0001)
    uint8_t Pad_02[0x1]; // 0x0317(0x0001)
    FVector2D ResetVehicleRotation_InRangeYaw; // 0x0318(0x0008)
    FVector2D ResetVehicleRotation_InRangePitch; // 0x0320(0x0008)
    bool IsCloseFPPOffset; // 0x0328(0x0001)
    uint8_t Pad_03[0x3]; // 0x0329(0x0003)
    float FollowVehicleLerpSpeed_TPP; // 0x032C(0x0004)
    float FollowVehicleLerpSpeed_FPP; // 0x0330(0x0004)
    float ResetFollowVehicleLerpSpeed; // 0x0334(0x0004)
    bool bEnableArmOriginTraceCheck; // 0x0338(0x0001)
    uint8_t Pad_04[0x3]; // 0x0339(0x0003)
    FVector ArmOriginCheckStartOffset; // 0x033C(0x000C)
    bool bEnableArmOriginTraceLerp; // 0x0348(0x0001)
    uint8_t Pad_05[0x3]; // 0x0349(0x0003)
    float ArmOriginTraceLerpSpeed; // 0x034C(0x0004)
    FVehicleCameraSpringArmLengthConfig SpringArmLengthConfig; // 0x0350(0x0140)
    FTiltedVehicleCameraFollowConfig TiltedVehicleCameraFollowConfig; // 0x0490(0x0028)
    FFixVehicleCameraRotationConfig FixVehicleCameraRotationConfig; // 0x04B8(0x0064)
    FVehicleAirLookDownConfig AirLookDownConfig; // 0x051C(0x0010)
    FVehicleCameraSpringParameter TargetOffsetSpringParameterInX; // 0x052C(0x0008)
    float VelocityOffsetScaleInX; // 0x0534(0x0004)
    FVehicleCameraSpringParameter TargetOffsetSpringParameterInY; // 0x0538(0x0008)
    float VelocityOffsetScaleInY; // 0x0540(0x0004)
    uint8_t Pad_06[0x4]; // 0x0544(0x0004)
    FVehicleCameraVelocityOffsetConfig VelocityOffsetScaleConfigInY; // 0x0548(0x00A0)
    FVehicleCameraSpringParameter TargetOffsetSpringParameterInZ; // 0x05E8(0x0008)
    float VelocityOffsetScaleInZ; // 0x05F0(0x0004)
    float VelocityOffsetDownScaleInZ; // 0x05F4(0x0004)
    float BumpOffsetScaleInZ; // 0x05F8(0x0004)
    float AngularVelocityOffsetScaleInZ; // 0x05FC(0x0004)
    float AngularVelocityOffsetDownScaleInZ; // 0x0600(0x0004)
    float OffsetZMin; // 0x0604(0x0004)
    float OffsetZMax; // 0x0608(0x0004)
    float CameraYawFollowAngleOffset; // 0x060C(0x0004)
    FVehicleCameraSpringParameter CameraYawFollowSpringParameter; // 0x0610(0x0008)
    bool bSmoothCameraLocationAfterCollision; // 0x0618(0x0001)
    uint8_t Pad_07[0x3]; // 0x0619(0x0003)
    float StretchDelayTimeAfterCollision; // 0x061C(0x0004)
    float SmoothSpeedOfCameraLocationAfterCollision; // 0x0620(0x0004)
    bool bOverrideProbeSize; // 0x0624(0x0001)
    uint8_t Pad_08[0x3]; // 0x0625(0x0003)
    float CustomProbeSize; // 0x0628(0x0004)
    uint8_t Pad_09[0x4]; // 0x062C(0x0004)
    TArray<FVector> ThinObstacleProbeLocalOffsets; // 0x0630(0x0010)
    ADFMVehicleBase* CurrentVehicle; // 0x0640(0x0008)
    uint8_t Pad_0A[0x3568]; // 0x0648(0x3568)

    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1312373C
};

// Class /Script/DFMVehicle.DFMHelicopterSpringComponent (Size=0x3BB0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11BBA550)
class UDFMHelicopterSpringComponent : public UDFMVehicleSprintComponent {
public:
};

// Class /Script/DFMVehicle.DFMJet (Size=0x1CC0, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0130)
// Interfaces: GPWeaponBulletDetectorInterface(+0x1B70)
class ADFMJet : public ADFMVehicleBase {
public:
    uint8_t Pad_00[0x18]; // 0x1B70(0x0018)
    UDFMJetMovementComponent* MovementComp; // 0x1B88(0x0008)
    UDFMVehicleGPSkeletalMeshComponent* AnimSkeletalMeshComp; // 0x1B90(0x0008)
    UStaticMeshComponent* BodyMeshComp; // 0x1B98(0x0008)
    UMeshComponent* CockpitMeshComp1P; // 0x1BA0(0x0008)
    UGPStaticMeshComponent* FrontWheelStaticMeshComp; // 0x1BA8(0x0008)
    UGPStaticMeshComponent* LeftBackWheelStaticMeshComp; // 0x1BB0(0x0008)
    UGPStaticMeshComponent* RightBackWheelStaticMeshComp; // 0x1BB8(0x0008)
    UDFMJetAudioComponent* JetAudioComp; // 0x1BC0(0x0008)
    UDFMJetSpringComponent* JetSpringComp; // 0x1BC8(0x0008)
    UDFMJetVehicleEffectComponent* JetEffectComp; // 0x1BD0(0x0008)
    TArray<UActorComponent*> MagicBulletOverlapComps; // 0x1BD8(0x0010)
    UClientVehicleSettingHD* ClientVehicleSettingHD; // 0x1BE8(0x0008)
    UClientSensitivitySettingHD* ClientSensitivitySettingHD; // 0x1BF0(0x0008)
    UClientVehicleSetting* ClientVehicleSetting; // 0x1BF8(0x0008)
    float LandingGearRetractHeight; // 0x1C00(0x0004)
    float LandingGearDropHeight; // 0x1C04(0x0004)
    float SuspLandingGearRetractHeight; // 0x1C08(0x0004)
    float SuspLandingGearDropHeight; // 0x1C0C(0x0004)
    float LandingGearTime; // 0x1C10(0x0004)
    float LandingGearChangeInterval; // 0x1C14(0x0004)
    float FrontWheelRadius; // 0x1C18(0x0004)
    float BackWheelRadius; // 0x1C1C(0x0004)
    float InAirWheelLinearVelAcc; // 0x1C20(0x0004)
    float MaxUpdateWheelDistPC; // 0x1C24(0x0004)
    float MaxUpdateWheelDistMobile; // 0x1C28(0x0004)
    uint8_t Pad_01[0x4]; // 0x1C2C(0x0004)
    TArray<uint64_t> RealBulletMeshWeaponIds; // 0x1C30(0x0010)
    TArray<FVector2D> CompTickIntervalConfig; // 0x1C40(0x0010)
    bool bEnableMagicBullet; // 0x1C50(0x0001)
    uint8_t Pad_02[0x7]; // 0x1C51(0x0007)
    TArray<uint64_t> MagicWeaponIds; // 0x1C58(0x0010)
    float MagicBulletEffectDistance; // 0x1C68(0x0004)
    FName MagicBulletCompTag; // 0x1C6C(0x0008)
    bool bUpdateNearGroundStatus; // 0x1C74(0x0001)
    uint8_t Pad_03[0x3]; // 0x1C75(0x0003)
    float NearGroundHeightIn; // 0x1C78(0x0004)
    float NearGroundHeightOut; // 0x1C7C(0x0004)
    TArray<int32_t> VehicleWeaponFireCount; // 0x1C80(0x0010)
    TArray<int32_t> VehicleWeaponAmmoCount; // 0x1C90(0x0010)
    bool bHasDriverRep; // 0x1CA0(0x0001)
    uint8_t Pad_04[0x1F]; // 0x1CA1(0x001F)

    void ApplyJetHoverCollision(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x13119D7C
    void GMSetVehicleGravity(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13119F3C
    USkeletalMeshComponent* GetAnimSkeletalMeshComponent(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13119DBC
    UMeshComponent* GetCockpitMeshComp1P(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13119DFC
    UDFMJetAudioComponent* GetJetAudioComp(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13119E3C
    UDFMJetVehicleEffectComponent* GetJetEffectComp(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13119E7C
    UDFMJetMovementComponent* GetJetMovementComp(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13119EBC
    UDFMJetSpringComponent* GetJetSpringComp(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13119EFC
    void OnGamePlaySubModeChanged(EDFMGamePlaySubMode NewGamePlaySubMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13119F7C
    void OnRep_VehicleWeaponAmmoCountChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13119FBC
};

// Class /Script/DFMVehicle.DFMJetAnimInstance (Size=0xB00, Align=0x10, Flags=0x009000A8, StaticClass=0x1276C5E4)
class UDFMJetAnimInstance : public UAnimInstance {
public:
    float CockpitOpenTime; // 0x0270(0x0004)
    float PitchFlapLerpSpeed; // 0x0274(0x0004)
    float YawFlapLerpSpeed; // 0x0278(0x0004)
    float RollFlapLerpSpeed; // 0x027C(0x0004)
    float SuspLerpSpeed; // 0x0280(0x0004)
    FName FrontWheelBoneName; // 0x0284(0x0008)
    FName BackLeftWheelBoneName; // 0x028C(0x0008)
    FName BackRightWheelBoneName; // 0x0294(0x0008)
    float FlapScalar; // 0x029C(0x0004)
    float SuspOffset; // 0x02A0(0x0004)
    FVector2D LandingGearMinMaxProgress; // 0x02A4(0x0008)
    FVector2D DriveModeMinMaxProgress; // 0x02AC(0x0008)
    FVector2D CockpitMinMaxProgress; // 0x02B4(0x0008)
    FVector2D NozzleMinMaxProgress; // 0x02BC(0x0008)
    uint8_t Pad_00[0xC]; // 0x02C4(0x000C)
    FDFMJetAnimInstanceProxy LocalProxy; // 0x02D0(0x0800)
    UDFMVehicleAnimInteractorComponent* JetAnimComp; // 0x0AD0(0x0008)
    UDFMJetMovementComponent* JetMoveComp; // 0x0AD8(0x0008)
    ADFMJet* JetVehicle; // 0x0AE0(0x0008)
    USkeletalMeshComponent* JetAnimSkeletalMeshComp; // 0x0AE8(0x0008)
    uint8_t Pad_01[0x10]; // 0x0AF0(0x0010)
};

// Class /Script/DFMVehicle.DFMJetAnimInstance_Jet (Size=0xB00, Align=0x10, Flags=0x009000A8, StaticClass=0x128459DC)
class UDFMJetAnimInstance_Jet : public UDFMJetAnimInstance {
public:
};

// Class /Script/DFMVehicle.DFMJetAnimInstance_Osprey (Size=0x1330, Align=0x10, Flags=0x009000A8, StaticClass=0x12845AEC)
class UDFMJetAnimInstance_Osprey : public UDFMJetAnimInstance {
public:
    float RudderMaxAngle; // 0x0B00(0x0004)
    float CabinDoorOpenSpeed; // 0x0B04(0x0004)
    uint8_t Pad_00[0x8]; // 0x0B08(0x0008)
    FDFMJetOspreyAnimInstanceProxy OspreyProxy; // 0x0B10(0x0810)
    ADFMJetOsprey* JetOsprey; // 0x1320(0x0008)
    uint8_t Pad_01[0x8]; // 0x1328(0x0008)
};

// Class /Script/DFMVehicle.DFMJetAudioComponent (Size=0x10F8, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C9B9FC)
class UDFMJetAudioComponent : public UDFMVehicleAudioComponent {
public:
    FString JetOverloadVOString; // 0x1058(0x0010)
    uint8_t Pad_00[0x48]; // 0x1068(0x0048)
    ADFMJet* Jet; // 0x10B0(0x0008)
    UDFMJetMovementComponent* JetMoveComp; // 0x10B8(0x0008)
    EJetCockpitState CockpitAudioState; // 0x10C0(0x0001)
    EJetDriveModeState DriveModeAudioState; // 0x10C1(0x0001)
    uint8_t Pad_01[0x36]; // 0x10C2(0x0036)
};

// Class /Script/DFMVehicle.DFMJetMovementComponent (Size=0x4AD0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C9AB50)
// Interfaces: DFMVehicleMovementInterface(+0x2D8)
class UDFMJetMovementComponent : public UWheeledVehicleMovementComponent {
public:
    uint8_t Pad_00[0xC]; // 0x02D8(0x000C)
    FJetInputStateMobile ReplicatedInputState; // 0x02E4(0x0020)
    FJetInputStatePC ReplicatedInputStatePC; // 0x0304(0x0018)
    FJetInputStateMobile LocalInputState; // 0x031C(0x0020)
    FJetInputStateMobile LocalRawInputState; // 0x033C(0x0020)
    FJetInputStatePC LocalInputStatePC; // 0x035C(0x0018)
    FJetInputStatePC LocalRawInputStatePC; // 0x0374(0x0018)
    float RawRollInput; // 0x038C(0x0004)
    float RawUpInput; // 0x0390(0x0004)
    float ReplicatedJetSpeedUpEnergy; // 0x0394(0x0004)
    uint8_t ReplicatedSpeedUpStatus; // 0x0398(0x0001)
    EJetDriveMode RepJetDriveMode; // 0x0399(0x0001)
    bool bIsJetInHoldState; // 0x039A(0x0001)
    EJetInputMode RepJetInputMode; // 0x039B(0x0001)
    float ReplicatedLiftRpm; // 0x039C(0x0004)
    float ReplicatedSuspRpm; // 0x03A0(0x0004)
    FVector RepSeaLevelZeroLocation; // 0x03A4(0x000C)
    float IgnoreLockHeight; // 0x03B0(0x0004)
    bool bEnableReverseHitAutoDamage; // 0x03B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x03B5(0x0003)
    float ReverseHitAutoDamageCDTime; // 0x03B8(0x0004)
    float ReverseHitAutoDamageDamagePercent; // 0x03BC(0x0004)
    uint8_t Pad_02[0x8]; // 0x03C0(0x0008)
    float MaxLiftHeightPC; // 0x03C8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03CC(0x0004)
    float MaxLiftHeight; // 0x03D0(0x0004)
    float MaxLiftDownTorqueAcc; // 0x03D4(0x0004)
    float LinearDampWithoutDriver; // 0x03D8(0x0004)
    float AngularDampWithoutDriver; // 0x03DC(0x0004)
    float LinearDampMobile; // 0x03E0(0x0004)
    float AngularDampMobile; // 0x03E4(0x0004)
    bool bEnableOnGroundExtraDamping; // 0x03E8(0x0001)
    uint8_t Pad_04[0x7]; // 0x03E9(0x0007)
    FRuntimeFloatCurve OnGroundExtraDampingCurve; // 0x03F0(0x00A0)
    FRuntimeFloatCurve OnGroundRollForceScalarCurve; // 0x0490(0x00A0)
    FRuntimeFloatCurve OnGroundPitchForceScalarCurve; // 0x0530(0x00A0)
    FRuntimeFloatCurve OnGroundYawForceScalarCurve; // 0x05D0(0x00A0)
    float LinearDampPC; // 0x0670(0x0004)
    float AngularDampPC; // 0x0674(0x0004)
    float MaxRpmPC; // 0x0678(0x0004)
    float MinRpmPC; // 0x067C(0x0004)
    float IdleRpmPC; // 0x0680(0x0004)
    float AccMaxRpmPC; // 0x0684(0x0004)
    float UpRpmChangeSpeedPC; // 0x0688(0x0004)
    float DownRpmChangeSpeedPC; // 0x068C(0x0004)
    float RpmChangeSpeedWithoutDriver; // 0x0690(0x0004)
    float SpeedupEngineExtraForce; // 0x0694(0x0004)
    float ApplyStopInputDampingInputThreshold; // 0x0698(0x0004)
    uint8_t Pad_05[0x4]; // 0x069C(0x0004)
    FRuntimeFloatCurve RpmAccelerationCurvePC; // 0x06A0(0x00A0)
    FRuntimeFloatCurve EngineAccRatioWithVelocityCurvePC; // 0x0740(0x00A0)
    FRuntimeFloatCurve EngineAccRatioWithZAngleCurvePC; // 0x07E0(0x00A0)
    FRuntimeFloatCurve LiftAccelerationCurvePC; // 0x0880(0x00A0)
    FRuntimeFloatCurve LiftAccRatioWithVelocityCurvePC; // 0x0920(0x00A0)
    FRuntimeFloatCurve LiftAccRatioWithUpVectorCurvePC; // 0x09C0(0x00A0)
    FRuntimeFloatCurve LiftAccRatioWithForwardVectorCurvePC; // 0x0A60(0x00A0)
    FRuntimeFloatCurve NormalLinearVelocityDampingCurveXPC; // 0x0B00(0x00A0)
    FRuntimeFloatCurve PitchVelForXLinearVelDampingScalarCurvePC; // 0x0BA0(0x00A0)
    FRuntimeFloatCurve NormalLinearVelocityDampingCurveYPC; // 0x0C40(0x00A0)
    FRuntimeFloatCurve NormalLinearVelocityDampingCurveZPC; // 0x0CE0(0x00A0)
    FRuntimeFloatCurve PitchAccelerationCurvePC; // 0x0D80(0x00A0)
    FRuntimeFloatCurve PitchSpeedupExtraAccelerationCurvePC; // 0x0E20(0x00A0)
    FRuntimeFloatCurve PitchAccRatioWithAngularVelocityCurvePC; // 0x0EC0(0x00A0)
    FRuntimeFloatCurve NormalPitchVelocityDampingCurvePC; // 0x0F60(0x00A0)
    FRuntimeFloatCurve PitchVelocityDampingWithInputCurvePC; // 0x1000(0x00A0)
    FRuntimeFloatCurve PitchVelocityDampingWithForwardSpeedCurvePC; // 0x10A0(0x00A0)
    FRuntimeFloatCurve RollAccelerationCurvePC; // 0x1140(0x00A0)
    FRuntimeFloatCurve RollAccRatioWithAngularVelocityCurvePC; // 0x11E0(0x00A0)
    FRuntimeFloatCurve NormalRollVelocityDampingCurvePC; // 0x1280(0x00A0)
    FRuntimeFloatCurve RollVelocityDampingWithInputCurvePC; // 0x1320(0x00A0)
    FRuntimeFloatCurve RollVelocityDampingWithForwardSpeedCurvePC; // 0x13C0(0x00A0)
    FRuntimeFloatCurve YawAccelerationCurvePC; // 0x1460(0x00A0)
    FRuntimeFloatCurve YawAccRatioWithAngularVelocityCurvePC; // 0x1500(0x00A0)
    FRuntimeFloatCurve NormalYawVelocityDampingCurvePC; // 0x15A0(0x00A0)
    FRuntimeFloatCurve YawVelocityDampingWithInputCurvePC; // 0x1640(0x00A0)
    FRuntimeFloatCurve YawVelocityDampingWithForwardSpeedCurvePC; // 0x16E0(0x00A0)
    FRuntimeFloatCurve PitchDampingWithReversePitchAngularVelCurvePC; // 0x1780(0x00A0)
    FRuntimeFloatCurve PitchDampingWithReversePitchAngularVelScalarCurvePC; // 0x1820(0x00A0)
    FRuntimeFloatCurve YawDampingWithReverseYawAngularVelCurvePC; // 0x18C0(0x00A0)
    FRuntimeFloatCurve YawDampingWithReverseYawAngularVelScalarCurvePC; // 0x1960(0x00A0)
    FRuntimeFloatCurve RollDampingWithReverseRollAngularVelCurvePC; // 0x1A00(0x00A0)
    FRuntimeFloatCurve RollDampingWithReverseRollAngularVelScalarCurvePC; // 0x1AA0(0x00A0)
    FRuntimeFloatCurve PitchDampingWhenStopPitchInputCurvePC; // 0x1B40(0x00A0)
    FRuntimeFloatCurve YawDampingWhenStopYawInputCurvePC; // 0x1BE0(0x00A0)
    FRuntimeFloatCurve RollDampingWhenStopRollInputCurvePC; // 0x1C80(0x00A0)
    FRuntimeFloatCurve MouseInputCorrectionCurvePC; // 0x1D20(0x00A0)
    FRuntimeFloatCurve FPPMouseInputPitchRatioPC; // 0x1DC0(0x00A0)
    FRuntimeFloatCurve FPPMouseInputRollRatioPC; // 0x1E60(0x00A0)
    FRuntimeFloatCurve FPPMouseInputYawRatioPC; // 0x1F00(0x00A0)
    FRuntimeFloatCurve TPPMouseInputPitchRatioPC; // 0x1FA0(0x00A0)
    FRuntimeFloatCurve TPPMouseInputRollRatioPC; // 0x2040(0x00A0)
    FRuntimeFloatCurve TPPMouseInputYawRatioPC; // 0x20E0(0x00A0)
    FRuntimeFloatCurve OverShoulderCamMouseInputPitchRatioPC; // 0x2180(0x00A0)
    FRuntimeFloatCurve OverShoulderCamMouseInputRollRatioPC; // 0x2220(0x00A0)
    FRuntimeFloatCurve OverShoulderCamMouseInputYawRatioPC; // 0x22C0(0x00A0)
    FRuntimeFloatCurve FPPInputPitchRatioMobile; // 0x2360(0x00A0)
    FRuntimeFloatCurve FPPInputRollRatioMobile; // 0x2400(0x00A0)
    FRuntimeFloatCurve FPPInputYawRatioMobile; // 0x24A0(0x00A0)
    FRuntimeFloatCurve TPPInputPitchRatioMobile; // 0x2540(0x00A0)
    FRuntimeFloatCurve TPPInputRollRatioMobile; // 0x25E0(0x00A0)
    FRuntimeFloatCurve TPPInputYawRatioMobile; // 0x2680(0x00A0)
    FRuntimeFloatCurve ControlCamFPPInputPitchRatioMobile; // 0x2720(0x00A0)
    FRuntimeFloatCurve ControlCamFPPInputYawRatioMobile; // 0x27C0(0x00A0)
    FRuntimeFloatCurve ControlMove_LiftAccelerationCurve; // 0x2860(0x00A0)
    FRuntimeFloatCurve ControlMove_LiftAccRatioWithVelocityCurve; // 0x2900(0x00A0)
    FRuntimeFloatCurve ControlMove_LiftAccRatioWithForwardVectorCurve; // 0x29A0(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchAccelerationCurvePC; // 0x2A40(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchAccRatioWithAngularVelocityCurve; // 0x2AE0(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchDpWithRvsPitchAngularVelCurve; // 0x2B80(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchDpWithRvsPitchAngularVelScalarCurve; // 0x2C20(0x00A0)
    FRuntimeFloatCurve ControlMove_NormalPitchVelocityDampingCurve; // 0x2CC0(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchVelocityDampingWithInputCurve; // 0x2D60(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchVelocityDampingWithForwardSpeedCurve; // 0x2E00(0x00A0)
    FRuntimeFloatCurve ControlMove_PitchDampingWhenStopPitchInputCurve; // 0x2EA0(0x00A0)
    FRuntimeFloatCurve ControlMove_NormalYawVelocityDampingCurve; // 0x2F40(0x00A0)
    FRuntimeFloatCurve ControlMove_YawVelocityDampingWithInputCurve; // 0x2FE0(0x00A0)
    FRuntimeFloatCurve ControlMove_YawVelocityDampingWithForwardSpeedCurve; // 0x3080(0x00A0)
    FRuntimeFloatCurve ControlMove_YawDampingWhenStopYawInputCurve; // 0x3120(0x00A0)
    FRuntimeFloatCurve ControlMove_YawAccelerationCurvePC; // 0x31C0(0x00A0)
    FRuntimeFloatCurve ControlMove_YawAccRatioWithAngularVelocityCurve; // 0x3260(0x00A0)
    FRuntimeFloatCurve ControlMove_YawDpWithRvsYawAngularVelCurve; // 0x3300(0x00A0)
    FRuntimeFloatCurve ControlMove_YawDpWithRvsYawAngularVelScalarCurve; // 0x33A0(0x00A0)
    FRuntimeFloatCurve ControlMove_NormalLinearVelocityDampingCurveX; // 0x3440(0x00A0)
    FRuntimeFloatCurve ControlMove_NormalLinearVelocityDampingCurveY; // 0x34E0(0x00A0)
    FRuntimeFloatCurve ControlMove_NormalLinearVelocityDampingCurveZ; // 0x3580(0x00A0)
    FRuntimeFloatCurve PitchAccelerationCurveMobileEasyControl; // 0x3620(0x00A0)
    FRuntimeFloatCurve YawAccelerationCurveMobileEasyControl; // 0x36C0(0x00A0)
    FVehicleInputRate ExtraAccInputRate; // 0x3760(0x0008)
    FVehicleInputInterpRate RollInputRate; // 0x3768(0x0008)
    FVehicleInputInterpRate UpInputRate; // 0x3770(0x0008)
    bool bAllowJetSpeedUp; // 0x3778(0x0001)
    uint8_t Pad_06[0x3]; // 0x3779(0x0003)
    float JetSpeedupMaxEnergy; // 0x377C(0x0004)
    float JetSpeedupConsumePerSec; // 0x3780(0x0004)
    float JetSpeedupRecoverPerSec; // 0x3784(0x0004)
    float JetSpeedUpEnergyRecoverCDNoEmpty; // 0x3788(0x0004)
    float JetSpeedUpEnergyRecoverCDEmpty; // 0x378C(0x0004)
    float JetSpeedUpMinEnergyAfterEmpty; // 0x3790(0x0004)
    uint8_t Pad_07[0x4]; // 0x3794(0x0004)
    FRuntimeFloatCurve ControlCamPitchInputDeltaAngleCurve; // 0x3798(0x00A0)
    FRuntimeFloatCurve ControlCamRollInputDeltaAngleCurve; // 0x3838(0x00A0)
    FRuntimeFloatCurve ControlCamYawInputDeltaAngleCurve; // 0x38D8(0x00A0)
    float JetCamControlUseYawThresholdAngle; // 0x3978(0x0004)
    float JetCamControlRollResetThresholdAngle; // 0x397C(0x0004)
    float JetOverloadMinLinearVelocity; // 0x3980(0x0004)
    float JetOverloadMinAngularVelocity; // 0x3984(0x0004)
    float JetEnterOverloadMinTime; // 0x3988(0x0004)
    EJetDriveMode DefaultDriveMode; // 0x398C(0x0001)
    uint8_t Pad_08[0x3]; // 0x398D(0x0003)
    float AddToVehicleManagerHeight; // 0x3990(0x0004)
    float DeployVelocity; // 0x3994(0x0004)
    float DeployRPM; // 0x3998(0x0004)
    float DeployVelocityForSusp; // 0x399C(0x0004)
    float DeployRPMForSusp; // 0x39A0(0x0004)
    float CockpitOpenTime; // 0x39A4(0x0004)
    float LoseControlDownForceAcc; // 0x39A8(0x0004)
    float OnGroundBrakeValue; // 0x39AC(0x0004)
    float JetDriveModeChangeTimeScalar; // 0x39B0(0x0004)
    float JetDriveModeChangeTime; // 0x39B4(0x0004)
    float SuspMaxLiftRpmPC; // 0x39B8(0x0004)
    float SuspMinLiftRpmPC; // 0x39BC(0x0004)
    float SuspUpLiftChangeSpeedPC; // 0x39C0(0x0004)
    float SuspDownLiftChangeSpeedPC; // 0x39C4(0x0004)
    float SuspLiftChangeSpeedWithoutDriver; // 0x39C8(0x0004)
    float SuspMinDecreaseForceHeightPC; // 0x39CC(0x0004)
    FVector SuspPitchAccelerationPosOffsetPC; // 0x39D0(0x000C)
    FVector SuspRollAccelerationPosOffsetPC; // 0x39DC(0x000C)
    FVector SuspYawAccelerationPosOffsetPC; // 0x39E8(0x000C)
    uint8_t Pad_09[0x4]; // 0x39F4(0x0004)
    FRuntimeFloatCurve SuspNormalPitchVelocityDampingCurvePC; // 0x39F8(0x00A0)
    FRuntimeFloatCurve SuspNormalRollVelocityDampingCurvePC; // 0x3A98(0x00A0)
    FRuntimeFloatCurve SuspNormalYawVelocityDampingCurvePC; // 0x3B38(0x00A0)
    FRuntimeFloatCurve SuspForwardAccelerationRatioCurvePC; // 0x3BD8(0x00A0)
    FRuntimeFloatCurve SuspRightAccelerationRatioCurvePC; // 0x3C78(0x00A0)
    FRuntimeFloatCurve SuspUpAccelerationRatioCurvePC; // 0x3D18(0x00A0)
    FRuntimeFloatCurve SuspPitchAccelerationCurvePC; // 0x3DB8(0x00A0)
    FRuntimeFloatCurve SuspRollAccelerationCurvePC; // 0x3E58(0x00A0)
    FRuntimeFloatCurve SuspYawAccelerationCurvePC; // 0x3EF8(0x00A0)
    FRuntimeFloatCurve SuspPitchAccelerationScalarCurvePC; // 0x3F98(0x00A0)
    FRuntimeFloatCurve SuspRollAccelerationScalarCurvePC; // 0x4038(0x00A0)
    FRuntimeFloatCurve SuspYawAccelerationScalarCurvePC; // 0x40D8(0x00A0)
    FRuntimeFloatCurve SuspLinearVelocityWithInputCurvePCW; // 0x4178(0x00A0)
    FRuntimeFloatCurve SuspLinearVelocityRatioWithInputCurvePCW; // 0x4218(0x00A0)
    FRuntimeFloatCurve SuspLinearVelocityWithInputCurvePCS; // 0x42B8(0x00A0)
    FRuntimeFloatCurve SuspLiftAccelerationCurvePC; // 0x4358(0x00A0)
    FRuntimeFloatCurve SuspNormalLinearVelocityDampingCurveXPC; // 0x43F8(0x00A0)
    FRuntimeFloatCurve SuspNormalLinearVelocityDampingCurveYPC; // 0x4498(0x00A0)
    FRuntimeFloatCurve SuspNormalLinearVelocityDampingCurveZPC; // 0x4538(0x00A0)
    FRuntimeFloatCurve SuspLinearVelocityAccelerationDebuffCurvePC; // 0x45D8(0x00A0)
    float StopStrength; // 0x4678(0x0004)
    float MaxForwardAcceleration; // 0x467C(0x0004)
    float MinForwardAccelerationWithThrottle; // 0x4680(0x0004)
    float MinForwardAcceleration; // 0x4684(0x0004)
    float MaxRightAcceleration; // 0x4688(0x0004)
    float MaxLiftAcceleration; // 0x468C(0x0004)
    float MinDecreaseForceHeight; // 0x4690(0x0004)
    float SuspMaxLiftRpmMobile; // 0x4694(0x0004)
    float SuspMinLiftRpmMobile; // 0x4698(0x0004)
    float LiftChangeSpeed; // 0x469C(0x0004)
    float LiftChangeSpeedWithoutDriver; // 0x46A0(0x0004)
    float FallRatio; // 0x46A4(0x0004)
    float MinFlyHeight; // 0x46A8(0x0004)
    FVector2D AimPitchRange; // 0x46AC(0x0008)
    uint8_t Pad_0A[0x4]; // 0x46B4(0x0004)
    FRuntimeFloatCurve SuspForwardForceDampingCurve; // 0x46B8(0x00A0)
    FRuntimeFloatCurve SuspRightForceDampingCurve; // 0x4758(0x00A0)
    FRuntimeFloatCurve SuspUpForceDampingCurve; // 0x47F8(0x00A0)
    float MaxRollVelocity; // 0x4898(0x0004)
    uint8_t Pad_0B[0x4]; // 0x489C(0x0004)
    UCurveFloat* SuspRollForceCurve; // 0x48A0(0x0008)
    UCurveFloat* SuspDampingRollForceCurve; // 0x48A8(0x0008)
    float MaxPitchVelocity; // 0x48B0(0x0004)
    uint8_t Pad_0C[0x4]; // 0x48B4(0x0004)
    UCurveFloat* SuspPitchForceCurve; // 0x48B8(0x0008)
    UCurveFloat* SuspDampingPitchForceCurve; // 0x48C0(0x0008)
    float MaxYawVelocity; // 0x48C8(0x0004)
    uint8_t Pad_0D[0x4]; // 0x48CC(0x0004)
    UCurveFloat* SuspYawForceCurve; // 0x48D0(0x0008)
    UCurveFloat* SuspDampingYawForceCurve; // 0x48D8(0x0008)
    uint8_t Pad_0E[0x10]; // 0x48E0(0x0010)
    UCurveFloat* SuspInverseLiftAccelerationCurvePC; // 0x48F0(0x0008)
    UClientVehicleSetting* ClientVehicleSetting; // 0x48F8(0x0008)
    UVehicleUtilWorldSubsystem* VehicleUtil; // 0x4900(0x0008)
    float RawExtraAccInput; // 0x4908(0x0004)
    uint8_t Pad_0F[0xBD]; // 0x490C(0x00BD)
    bool bForceJetHoverState; // 0x49C9(0x0001)
    uint8_t Pad_10[0x106]; // 0x49CA(0x0106)

    void ClientSetJetFinishDeployStatus(float InRpm, float InSuspLiftRpm, float InVelocity); // Flags=0x00024CC0, ParamsSize=0xC, Z_Construct=0x1311A33C
    FJetInputStateMobile GetJetInputState(); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x1311A37C
    FJetInputStatePC GetJetInputStatePC(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1311A3BC
    FJetInputStateMobile GetJetRawInputState(); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x1311A3FC
    FJetInputStatePC GetJetRawInputStatePC(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1311A43C
    void OnRep_JetDriveMode(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311A4FC
    void OnRep_JetInputModeChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311A53C
    void OnRep_JetSpeedUpEnergyChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311A57C
    void OnRep_JetSpeedUpStatusChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311A5BC
    void OnRep_bForceJetHoverState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311A47C
    void OnRep_bIsJetInHoldState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311A4BC
    void OnVehicleHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x1311A5FC
    void RequestJetSpeedup(bool bInSpeedUp); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1311A63C
    void ServerSwitchChangeMode(EJetDriveMode InDriveMode); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x1311A67C
    void ServerSwitchInputMode(EJetInputMode InInputMode); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x1311A6BC
    void SetRollInput(const float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311A6FC
    void SetUpInput(const float Steering); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311A73C
};

// Class /Script/DFMVehicle.DFMJetNormal (Size=0x1CD0, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0888)
class ADFMJetNormal : public ADFMJet {
public:
    UGPStaticMeshComponent* NozzleStaticMeshComp; // 0x1CC0(0x0008)
    UDFMVehicleGPSkeletalMeshComponent* NozzleSkeletalMeshComp; // 0x1CC8(0x0008)
};

// Class /Script/DFMVehicle.DFMJetOsprey (Size=0x1E00, Align=0x10, Flags=0x009000A4, StaticClass=0x119D09AC)
class ADFMJetOsprey : public ADFMJet {
public:
    UGPStaticMeshComponent* LeftPropellerStaticMeshComp; // 0x1CC0(0x0008)
    UGPStaticMeshComponent* RightPropellerStaticMeshComp; // 0x1CC8(0x0008)
    UGPStaticMeshComponent* LeftEngineStaticMeshComp; // 0x1CD0(0x0008)
    UGPStaticMeshComponent* RightEngineStaticMeshComp; // 0x1CD8(0x0008)
    UMeshComponent* CockpitMeshComp3P; // 0x1CE0(0x0008)
    UDFMVehicleLongDistanceViewComponent* LongDistanceViewComponent; // 0x1CE8(0x0008)
    float PropellerMaxRotSpeed; // 0x1CF0(0x0004)
    float MinRotSpeedWhenDriven; // 0x1CF4(0x0004)
    float MinRotSpeedWhenDrivenSusp; // 0x1CF8(0x0004)
    uint8_t Pad_00[0x4]; // 0x1CFC(0x0004)
    FRuntimeFloatCurve PropellerRotMaxSpeedWithRPMCurve; // 0x1D00(0x00A0)
    FName LeftFrontDoorSeatName; // 0x1DA0(0x0008)
    FName RightFrontDoorSeatName; // 0x1DA8(0x0008)
    FName LeftCabinDoorCollisionCompName; // 0x1DB0(0x0008)
    FName RightCabinDoorCollisionCompName; // 0x1DB8(0x0008)
    float RudderMinAngle; // 0x1DC0(0x0004)
    float RudderScalar; // 0x1DC4(0x0004)
    float RudderMaxAngle; // 0x1DC8(0x0004)
    float RudderLerpSpeed; // 0x1DCC(0x0004)
    bool bForcePropellerSpin; // 0x1DD0(0x0001)
    uint8_t Pad_01[0x3]; // 0x1DD1(0x0003)
    float ForcePropellerIdleSpeed; // 0x1DD4(0x0004)
    uint8_t Pad_02[0x10]; // 0x1DD8(0x0010)
    UBoxComponent* LeftCabinDoorCollisionComp; // 0x1DE8(0x0008)
    UBoxComponent* RightCabinDoorCollisionComp; // 0x1DF0(0x0008)
    uint8_t Pad_03[0x8]; // 0x1DF8(0x0008)
};

// Class /Script/DFMVehicle.DFMJetOspreyPathFollowComponent (Size=0x390, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C998D0)
class UDFMJetOspreyPathFollowComponent : public UActorComponent {
public:
    bool bAutoMoveWhenBegin; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    FName DefaultSplineTag; // 0x00FC(0x0008)
    float MinLookAheadDistance; // 0x0104(0x0004)
    float LookAheadTime; // 0x0108(0x0004)
    float TargetSpeed; // 0x010C(0x0004)
    float SlowDownRadius; // 0x0110(0x0004)
    float ArrivalRadius; // 0x0114(0x0004)
    float HeightTolerance; // 0x0118(0x0004)
    float MaxLiftInput; // 0x011C(0x0004)
    float HeightNormalizeScale; // 0x0120(0x0004)
    float VerticalVelocityDampingScale; // 0x0124(0x0004)
    float InitialHoverNeutralLift; // 0x0128(0x0004)
    float HoverLiftMinBound; // 0x012C(0x0004)
    float HoverLiftMaxBound; // 0x0130(0x0004)
    float HoverAdjustmentRange; // 0x0134(0x0004)
    float HeightThrottleMax; // 0x0138(0x0004)
    float SpeedCompMaxWeight; // 0x013C(0x0004)
    float SpeedCompFadeInHeight; // 0x0140(0x0004)
    float IntegralGain; // 0x0144(0x0004)
    float IntegralDeadZone; // 0x0148(0x0004)
    float IntegralConvergingFreezeSpeed; // 0x014C(0x0004)
    float IntegralConvergingFreezeHeightThreshold; // 0x0150(0x0004)
    bool bIntegralFreezeOnSaturation; // 0x0154(0x0001)
    uint8_t Pad_01[0x3]; // 0x0155(0x0003)
    float TargetZInterpSpeed; // 0x0158(0x0004)
    int32_t TargetZSampleCount; // 0x015C(0x0004)
    float TargetZSampleSpacing; // 0x0160(0x0004)
    bool bDamageWhenBlocked; // 0x0164(0x0001)
    uint8_t Pad_02[0x3]; // 0x0165(0x0003)
    float BlockedDetectionDuration; // 0x0168(0x0004)
    float BlockedMinProgressDistance; // 0x016C(0x0004)
    float BlockedDamagePercent; // 0x0170(0x0004)
    float BlockedDamageInterval; // 0x0174(0x0004)
    float CurvatureSampleDistance; // 0x0178(0x0004)
    float CurvatureMinSpeedRatio; // 0x017C(0x0004)
    float SevereDeviationThreshold; // 0x0180(0x0004)
    float MaxDeviationInput; // 0x0184(0x0004)
    float MinDeviationInput; // 0x0188(0x0004)
    float DeviationResponseExponent; // 0x018C(0x0004)
    bool bEnableCurvatureBankRoll; // 0x0190(0x0001)
    uint8_t Pad_03[0x3]; // 0x0191(0x0003)
    float BankRollActivationCurvatureThreshold; // 0x0194(0x0004)
    float MaxTargetRollAngle; // 0x0198(0x0004)
    bool bEnableLateralOffsetRoll; // 0x019C(0x0001)
    uint8_t Pad_04[0x3]; // 0x019D(0x0003)
    float MaxLateralRollAngle; // 0x01A0(0x0004)
    float LateralRollReferenceSpeed; // 0x01A4(0x0004)
    bool bEnableAccelerationPitch; // 0x01A8(0x0001)
    uint8_t Pad_05[0x3]; // 0x01A9(0x0003)
    float CruisePitchInput; // 0x01AC(0x0004)
    float MaxPitchInput; // 0x01B0(0x0004)
    bool bEnableRandomAttitude; // 0x01B4(0x0001)
    uint8_t Pad_06[0x3]; // 0x01B5(0x0003)
    FDFMHelicopterRandomAttitudeProfile DefaultRandomAttitudeProfile; // 0x01B8(0x0024)
    float RandomAttitudeBaseScale; // 0x01DC(0x0004)
    float RandomAttitudeZeroScaleHPPercent; // 0x01E0(0x0004)
    float RandomAttitudeFullScaleHPPercent; // 0x01E4(0x0004)
    float RandomAttitudeMinGroundClearance; // 0x01E8(0x0004)
    uint8_t Pad_07[0x4]; // 0x01EC(0x0004)
    ADFMJetOsprey* OwnerJet; // 0x01F0(0x0008)
    UDFMJetOspreyPathFollowMovementComponent* MovementComp; // 0x01F8(0x0008)
    uint8_t Pad_08[0x160]; // 0x0200(0x0160)
    AGPSplinePath* CachedSplinePath; // 0x0360(0x0008)
    USplineComponent* CachedSpline; // 0x0368(0x0008)
    uint8_t Pad_09[0x20]; // 0x0370(0x0020)

    void BeginPathFollowControl(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311A87C
    void ClearPathFollowCommand(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311A8BC
    void EndPathFollowControl(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311A8FC
    bool IsPathFollowControlling(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311A93C
    void PausePathFollowControl(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311A97C
    bool RequestToMove(const FDFMJetOspreyPathFollowMoveRequestParam& InParam); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1311A9BC
    bool RequestToPause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311A9FC
    bool RequestToResume(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311AA3C
    bool RequestToStop(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311AA7C
    void SubmitPathFollowCommand(float SteeringInput, float ThrottleInput, float TargetRoll, float LiftInput, float TargetYaw, float TargetPitch, float DeltaTime); // Flags=0x04020401, ParamsSize=0x1C, Z_Construct=0x1311AABC
    bool SwitchPathWithWayPoint(FName InSplineTag, int32_t InWayPointIndex, bool bPlaceToEntryPoint); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1311AAFC
};

// Class /Script/DFMVehicle.DFMJetOspreyPathFollowMovementComponent (Size=0x4B30, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C996E8)
class UDFMJetOspreyPathFollowMovementComponent : public UDFMJetMovementComponent {
public:
    float RollInputInterpSpeed; // 0x4AD0(0x0004)
    float YawInputInterpSpeed; // 0x4AD4(0x0004)
    float PitchInputInterpSpeed; // 0x4AD8(0x0004)
    float LiftInputInterpSpeed; // 0x4ADC(0x0004)
    float MobilePitchDeadZoneDeg; // 0x4AE0(0x0004)
    float MobilePitchFullScaleErrorDeg; // 0x4AE4(0x0004)
    float MobilePitchMaxStepDeg; // 0x4AE8(0x0004)
    float MobileYawDeadZoneDeg; // 0x4AEC(0x0004)
    float MobileYawFullScaleErrorDeg; // 0x4AF0(0x0004)
    float MobileYawMaxStepDeg; // 0x4AF4(0x0004)
    float MobileRollDeadZoneDeg; // 0x4AF8(0x0004)
    float MobileRollFullScaleErrorDeg; // 0x4AFC(0x0004)
    float MobileRollMaxStepDeg; // 0x4B00(0x0004)
    uint8_t Pad_00[0x2C]; // 0x4B04(0x002C)
};

// Class /Script/DFMVehicle.DFMJetSpringComponent (Size=0x3F70, Align=0x10, Flags=0x00B000A4, StaticClass=0x126E46FC)
class UDFMJetSpringComponent : public UDFMVehicleSprintComponent {
public:
    float JetFPPFreeCamInputScalarForGamePad; // 0x3BB0(0x0004)
    float JetBackCamPitchOffset; // 0x3BB4(0x0004)
    FVector FreeCamPitchLimit; // 0x3BB8(0x000C)
    FVector FreeCamYawLimit; // 0x3BC4(0x000C)
    FVector2D ControlCamPitchLimit; // 0x3BD0(0x0008)
    float SpeedUpExtraFOV; // 0x3BD8(0x0004)
    float SpeedUpExtraFOVLerpTime; // 0x3BDC(0x0004)
    float SpeedUpExtraFOVLerpSpeed; // 0x3BE0(0x0004)
    float SpeedUpExtraFOVCurveChangeTime; // 0x3BE4(0x0004)
    FRuntimeFloatCurve SpeedUpExtraFOVChangeCurve; // 0x3BE8(0x00A0)
    bool bEnableSpeedUpCameraShake; // 0x3C88(0x0001)
    uint8_t Pad_00[0x3]; // 0x3C89(0x0003)
    float SpeedUpCameraShakeTime; // 0x3C8C(0x0004)
    float SpeedUpCameraShakeTimeCD; // 0x3C90(0x0004)
    float SpeedUpCameraShakeInterpSpeed; // 0x3C94(0x0004)
    FRuntimeFloatCurve SpeedUpCameraShakeXOffsetCurve; // 0x3C98(0x00A0)
    FRuntimeFloatCurve SpeedUpCameraShakeYOffsetCurve; // 0x3D38(0x00A0)
    FRuntimeFloatCurve SpeedUpCameraShakeZOffsetCurve; // 0x3DD8(0x00A0)
    float OverShoulderCamFOVLerpSpeed; // 0x3E78(0x0004)
    float OverShoulderCamArmOriginLerpSpeed; // 0x3E7C(0x0004)
    FVector ControlCamArmOriginOffset; // 0x3E80(0x000C)
    uint8_t Pad_01[0x4]; // 0x3E8C(0x0004)
    UClientSensitivitySettingHD* ClientSensitivitySettingHD; // 0x3E90(0x0008)
    UClientGameSettingHD* ClientGameSettingHD; // 0x3E98(0x0008)
    uint8_t Pad_02[0xD0]; // 0x3EA0(0x00D0)
};

// Class /Script/DFMVehicle.DFMJetVehicleEffectComponent (Size=0x15D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C9B864)
class UDFMJetVehicleEffectComponent : public UDFMVehicleEffectComponent {
public:
    float TrailEffectMinSpeed; // 0x10D0(0x0004)
    float TrailEffectMinPitchAngularSpeed; // 0x10D4(0x0004)
    float TrailEffectMinRollAngularSpeed; // 0x10D8(0x0004)
    bool HideSmallWingTurbulenceWhenOverShoulderCam; // 0x10DC(0x0001)
    bool HideBigWingTurbulenceWhenOverShoulderCam; // 0x10DD(0x0001)
    uint8_t Pad_00[0x2]; // 0x10DE(0x0002)
    float SmallWingTurbulenceEffectMinSpeed; // 0x10E0(0x0004)
    float SmallWingTurbulenceEffectMinPitchAngularSpeed; // 0x10E4(0x0004)
    float BigWingTurbulenceEffectMinSpeed; // 0x10E8(0x0004)
    float BigWingTurbulenceEffectMinPitchAngularSpeed; // 0x10EC(0x0004)
    float WingTurbulenceEffectFadeInTime; // 0x10F0(0x0004)
    float WingTurbulenceEffectFadeOutTime; // 0x10F4(0x0004)
    FName WingTurbulenceEffectFadeOutParam; // 0x10F8(0x0008)
    float NormalFlameFadeInTime; // 0x1100(0x0004)
    FName NormalFlameProgressParam; // 0x1104(0x0008)
    float SpeedupFlameFadeInTime; // 0x110C(0x0004)
    float SpeedupFlameFadeOutTime; // 0x1110(0x0004)
    FName SpeedupFlameProgressParam; // 0x1114(0x0008)
    uint8_t Pad_01[0x4]; // 0x111C(0x0004)
    TSubclassOf<UCameraShake> SpeedUpCameraShakeType; // 0x1120(0x0008)
    FVector GroundSmokeTraceStartLocalOffset; // 0x1128(0x000C)
    float GroundSmokeTraceAngle; // 0x1134(0x0004)
    float GroundSmokeTraceMaxDis; // 0x1138(0x0004)
    float GroundSmokeMaxHeight; // 0x113C(0x0004)
    TArray<FJetScreenMaterialConfig> ScreenBackgroundMaterials; // 0x1140(0x0010)
    bool bNeedDirectionImage; // 0x1150(0x0001)
    uint8_t Pad_02[0x3]; // 0x1151(0x0003)
    int32_t DirectionImageMaterialSlotIndex; // 0x1154(0x0004)
    FName DirectionImageMaterialParamName; // 0x1158(0x0008)
    FLinearColor DirectionImageMaterialParamDefaultValue; // 0x1160(0x0010)
    float DefaultOffsetValue; // 0x1170(0x0004)
    int32_t SpeedNumMaterialSlotIndex; // 0x1174(0x0004)
    FName SpeedNumMaterialParamName; // 0x1178(0x0008)
    UMaterialInstance* SpeedNumNormalStateMaterial; // 0x1180(0x0008)
    UMaterialInstance* SpeedNumLowHPStateMaterial; // 0x1188(0x0008)
    int32_t HeightNumMaterialSlotIndex; // 0x1190(0x0004)
    FName HeightNumMaterialParamName; // 0x1194(0x0008)
    uint8_t Pad_03[0x4]; // 0x119C(0x0004)
    UMaterialInstance* HeightNumNormalStateMaterial; // 0x11A0(0x0008)
    UMaterialInstance* HeightNumLowHPStateMaterial; // 0x11A8(0x0008)
    bool bNeedDriveMode; // 0x11B0(0x0001)
    uint8_t Pad_04[0x3]; // 0x11B1(0x0003)
    int32_t DriveModeMaterialSlotIndex; // 0x11B4(0x0004)
    FName DriveModeMaterialParamName; // 0x11B8(0x0008)
    float DriveModeChangeTime; // 0x11C0(0x0004)
    FVector2D DriveModeChangeParamMinMax; // 0x11C4(0x0008)
    int32_t WarningHintMaterialSlotIndex; // 0x11CC(0x0004)
    FName WarningHintMaterialParamName; // 0x11D0(0x0008)
    UMaterialInstance* WarningFadeInMaterial; // 0x11D8(0x0008)
    UMaterialInstance* WarningNormalMaterial; // 0x11E0(0x0008)
    UMaterialInstance* WarningNoneMaterial; // 0x11E8(0x0008)
    float WarningFadeInTime; // 0x11F0(0x0004)
    FVector2D WarningParamMinMax; // 0x11F4(0x0008)
    bool bEnableSpeedArrow; // 0x11FC(0x0001)
    uint8_t Pad_05[0x3]; // 0x11FD(0x0003)
    FVector2D SpeedArrowParamMinMax; // 0x1200(0x0008)
    FVector2D SpeedArrowSpeedMinMax; // 0x1208(0x0008)
    FLinearColor SpeedArrowMaterialParamDefaultValue; // 0x1210(0x0010)
    int32_t SpeedArrowMaterialSlotIndex; // 0x1220(0x0004)
    FName SpeedArrowMaterialParamName; // 0x1224(0x0008)
    uint8_t Pad_06[0x4]; // 0x122C(0x0004)
    UMaterialInstance* SpeedArrowNormalStateMaterial; // 0x1230(0x0008)
    UMaterialInstance* SpeedArrowLowHPStateMaterial; // 0x1238(0x0008)
    bool bEnableSpeedProgress; // 0x1240(0x0001)
    uint8_t Pad_07[0x3]; // 0x1241(0x0003)
    FVector2D SpeedProgressParamMinMax; // 0x1244(0x0008)
    FVector2D SpeedProgressSpeedMinMax; // 0x124C(0x0008)
    FLinearColor SpeedProgressMaterialParamDefaultValue; // 0x1254(0x0010)
    int32_t SpeedProgressMaterialSlotIndex; // 0x1264(0x0004)
    FName SpeedProgressMaterialParamName; // 0x1268(0x0008)
    UMaterialInstance* SpeedProgressNormalStateMaterial; // 0x1270(0x0008)
    UMaterialInstance* SpeedProgressLowHPStateMaterial; // 0x1278(0x0008)
    bool bEnableHeightArrow; // 0x1280(0x0001)
    uint8_t Pad_08[0x3]; // 0x1281(0x0003)
    FVector2D HeightArrowParamMinMax; // 0x1284(0x0008)
    FVector2D HeightArrowSpeedMinMax; // 0x128C(0x0008)
    FLinearColor HeightArrowMaterialParamDefaultValue; // 0x1294(0x0010)
    int32_t HeightArrowMaterialSlotIndex; // 0x12A4(0x0004)
    FName HeightArrowMaterialParamName; // 0x12A8(0x0008)
    UMaterialInstance* HeightArrowNormalStateMaterial; // 0x12B0(0x0008)
    UMaterialInstance* HeightArrowLowHPStateMaterial; // 0x12B8(0x0008)
    bool bEnableHeightProgress; // 0x12C0(0x0001)
    uint8_t Pad_09[0x3]; // 0x12C1(0x0003)
    FVector2D HeightProgressParamMinMax; // 0x12C4(0x0008)
    FVector2D HeightProgressSpeedMinMax; // 0x12CC(0x0008)
    FLinearColor HeightProgressMaterialParamDefaultValue; // 0x12D4(0x0010)
    int32_t HeightProgressMaterialSlotIndex; // 0x12E4(0x0004)
    FName HeightProgressMaterialParamName; // 0x12E8(0x0008)
    UMaterialInstance* HeightProgressNormalStateMaterial; // 0x12F0(0x0008)
    UMaterialInstance* HeightProgressLowHPStateMaterial; // 0x12F8(0x0008)
    float WaterCheckMaxHeight; // 0x1300(0x0004)
    float WaterCheckMinVel; // 0x1304(0x0004)
    float WaterCheckIntervalLocal; // 0x1308(0x0004)
    float WaterCheckIntervalNonLocal; // 0x130C(0x0004)
    float WaterCheckMaxAngleValue; // 0x1310(0x0004)
    float WaterCheckMaxCheckHeight; // 0x1314(0x0004)
    bool bEnableDetailWaterCheck; // 0x1318(0x0001)
    uint8_t Pad_0A[0x7]; // 0x1319(0x0007)
    TArray<FVector> WaterCheckWorldOffset; // 0x1320(0x0010)
    FSoftClassPath WindFieldActorClassSoftPath; // 0x1330(0x0018)
    float WindFieldStrengthLerpTime; // 0x1348(0x0004)
    uint8_t Pad_0B[0x4]; // 0x134C(0x0004)
    TSubclassOf<UCameraShake> FPPOverloadCamShakeType; // 0x1350(0x0008)
    float FPPOverloadCamShakeMinVel; // 0x1358(0x0004)
    float FPPOverloadCamShakeMinPitchVel; // 0x135C(0x0004)
    float SpeedLineMinVelocityKMH; // 0x1360(0x0004)
    uint8_t Pad_0C[0x4]; // 0x1364(0x0004)
    TArray<int32_t> RainWeatherIds; // 0x1368(0x0010)
    float SoundBarrierMinInterval; // 0x1378(0x0004)
    float SoundBarrierMinVelocityKMH; // 0x137C(0x0004)
    float SoundBarrierEffectFadeInTime; // 0x1380(0x0004)
    float SoundBarrierEffectFadeOutTime; // 0x1384(0x0004)
    FName SoundBarrierEffectFadeOutParam; // 0x1388(0x0008)
    AWaterDataAssetsStreamer* WaterDataAssetsStreamer; // 0x1390(0x0008)
    UVehicleWindFieldEffectManager* VehicleWindFieldEffectManager; // 0x1398(0x0008)
    UScreenEffectManager* ScreenEffectManager; // 0x13A0(0x0008)
    AGPTODToPerformManager* TODToPerformManager; // 0x13A8(0x0008)
    UFXResourceContainerComponent* LeftTrailEffectComp; // 0x13B0(0x0008)
    UFXResourceContainerComponent* RightTrailEffectComp; // 0x13B8(0x0008)
    UFXResourceContainerComponent* SmallWingTurbulenceEffectComp; // 0x13C0(0x0008)
    UFXResourceContainerComponent* BigWingTurbulenceEffectComp; // 0x13C8(0x0008)
    UFXResourceContainerComponent* SpeedUpFlameEffectComp; // 0x13D0(0x0008)
    UFXResourceContainerComponent* SpeedUpStartEffectComp; // 0x13D8(0x0008)
    UFXResourceContainerComponent* NormalFlameEffectComp; // 0x13E0(0x0008)
    UFXResourceContainerComponent* GroundSmokeEffectComp; // 0x13E8(0x0008)
    UFXResourceContainerComponent* FlyThroughRiverEffectComp; // 0x13F0(0x0008)
    UFXResourceContainerComponent* RainLineEffectComp; // 0x13F8(0x0008)
    UFXResourceContainerComponent* SoundBarrierEffectComp; // 0x1400(0x0008)
    UMaterialInstanceDynamic* DirectionImageMID; // 0x1408(0x0008)
    UMaterialInstanceDynamic* SpeedNumMID; // 0x1410(0x0008)
    UMaterialInstanceDynamic* HeightNumMID; // 0x1418(0x0008)
    UMaterialInstanceDynamic* DriveModeMID; // 0x1420(0x0008)
    UMaterialInstanceDynamic* WarningHintMID; // 0x1428(0x0008)
    UMaterialInstanceDynamic* SpeedArrowMID; // 0x1430(0x0008)
    UMaterialInstanceDynamic* SpeedProgressMID; // 0x1438(0x0008)
    UMaterialInstanceDynamic* HeightArrowMID; // 0x1440(0x0008)
    UMaterialInstanceDynamic* HeightProgressMID; // 0x1448(0x0008)
    uint8_t Pad_0D[0x10]; // 0x1450(0x0010)
    TSubclassOf<UObject> WindActorClass; // 0x1460(0x0008)
    UCameraShake* OverloadCameraShakeInst; // 0x1468(0x0008)
    uint8_t Pad_0E[0x160]; // 0x1470(0x0160)
};

// Class /Script/DFMVehicle.DFMMotorCycle (Size=0x1FE0, Align=0x10, Flags=0x009000A4, StaticClass=0x119D065C)
class ADFMMotorCycle : public ADFMWheeledVehicle {
public:
    UDFMMotorCycleWheelVisualComponent* MotorCycleWheelVisualComponent; // 0x1FD0(0x0008)
    uint8_t Pad_00[0x8]; // 0x1FD8(0x0008)

    UDFMMotorCycleMovementComponent* GetMotorCycleMovement(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1311ACBC
    UDFMMotorCycleWheelVisualComponent* GetMotorCycleWheelVisualComponent(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x1311ACFC
    void SetStoppieInput(bool bPressed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311AD3C
    void SetWheelieInput(bool bPressed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311AD7C
};

// Class /Script/DFMVehicle.DFMVehicleAnimInstance (Size=0x1360, Align=0x10, Flags=0x009000A8, StaticClass=0x10937DF0)
class UDFMVehicleAnimInstance : public UVehicleAnimInstance {
public:
    uint8_t Pad_00[0xA0]; // 0x0A40(0x00A0)
    TMap<FName, UAnimSequence*> GetOnSeatAnimationMap; // 0x0AE0(0x0050)
    TMap<FName, UAnimSequence*> GetOffSeatAnimationMap; // 0x0B30(0x0050)
    UAimOffsetBlendSpace* SteeringWheelAnimation; // 0x0B80(0x0008)
    float SteeringWheelRotLerpSpeed; // 0x0B88(0x0004)
    bool bIgnoreRotate; // 0x0B8C(0x0001)
    bool AnimLodBigger0; // 0x0B8D(0x0001)
    bool AnimLodBigger1; // 0x0B8E(0x0001)
    uint8_t Pad_01[0x1]; // 0x0B8F(0x0001)
    UDFMVehicleAnimInteractorComponent* VehicleAnimInteractorComp; // 0x0B90(0x0008)
    uint8_t Pad_02[0x7C8]; // 0x0B98(0x07C8)
};

// Class /Script/DFMVehicle.DFMMotorCycleAnimInstance (Size=0x13B0, Align=0x10, Flags=0x009000A8, StaticClass=0x12845BFC)
class UDFMMotorCycleAnimInstance : public UDFMVehicleAnimInstance {
public:
    FName SteeringSocketName; // 0x1360(0x0008)
    float HandlebarYawSpeedMin; // 0x1368(0x0004)
    float HandlebarYawSpeedMax; // 0x136C(0x0004)
    float HandlebarYawScaleMin; // 0x1370(0x0004)
    float HandlebarYawScaleMax; // 0x1374(0x0004)
    float HandlebarYawMultiplier; // 0x1378(0x0004)
    FDFMMotorCycleAnimInstanceProxy MotorCycleProxy; // 0x137C(0x001C)
    uint8_t Pad_00[0x18]; // 0x1398(0x0018)
};

// Class /Script/DFMVehicle.DFMVehicleMoveComp (Size=0x600, Align=0x10, Flags=0x00B000A4, StaticClass=0x11CF8ED0)
// Interfaces: DFMVehicleMovementInterface(+0x488)
class UDFMVehicleMoveComp : public UWheeledVehicleMovementComponent4W {
public:
    uint8_t Pad_00[0x10]; // 0x0488(0x0010)
    UDFMWheeledVehicleMovementImplement* MovementImpl; // 0x0498(0x0008)
    float MaxVelocity; // 0x04A0(0x0004)
    bool EnableDynamicCCD; // 0x04A4(0x0001)
    uint8_t Pad_01[0x3]; // 0x04A5(0x0003)
    float MaxRotationSpeed; // 0x04A8(0x0004)
    float MaxDepenetrationSpeed; // 0x04AC(0x0004)
    float MaxContactImpulse; // 0x04B0(0x0004)
    uint8_t Pad_02[0x4]; // 0x04B4(0x0004)
    TArray<float> GearSwitchTimes; // 0x04B8(0x0010)
    float LongStiffRotationThreshold; // 0x04C8(0x0004)
    float MinLongStiffValue; // 0x04CC(0x0004)
    bool bChangeGearByVelocity; // 0x04D0(0x0001)
    uint8_t Pad_03[0x3]; // 0x04D1(0x0003)
    int32_t GearNum; // 0x04D4(0x0004)
    TArray<FVector2D> DownUpGearSpeed; // 0x04D8(0x0010)
    float NeutralToFirstGearRPMRatio; // 0x04E8(0x0004)
    bool bApplyGFilter; // 0x04EC(0x0001)
    uint8_t Pad_04[0x3]; // 0x04ED(0x0003)
    float AllowedLeftGSize; // 0x04F0(0x0004)
    float StartApplyUpVelThreshold; // 0x04F4(0x0004)
    bool AuthorityOverrideSubStepCount; // 0x04F8(0x0001)
    uint8_t Pad_05[0x3]; // 0x04F9(0x0003)
    int32_t AuthoritySubStepCount; // 0x04FC(0x0004)
    float UpperLimitVelocity; // 0x0500(0x0004)
    float LowerLimitVelocity; // 0x0504(0x0004)
    float UpperVelocityDepenetrationVel; // 0x0508(0x0004)
    float LowerVelocityDepenetrationVelocity; // 0x050C(0x0004)
    uint8_t Pad_06[0x90]; // 0x0510(0x0090)
    FCutsensePrepareData CutsenseData; // 0x05A0(0x0048)
    uint32_t ServerReplicationPacketNo; // 0x05E8(0x0004)
    uint8_t Pad_07[0x14]; // 0x05EC(0x0014)

    void OnCutsensePrepare(const FCutsensePrepareData& Data); // Flags=0x00044CC1, ParamsSize=0x48, Z_Construct=0x131211BC
    void SetWheelActingSpeed(float Speed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131211FC
};

// Class /Script/DFMVehicle.DFMMotorCycleMovementComponent (Size=0x740, Align=0x10, Flags=0x00B000A4, StaticClass=0x11CF69A8)
class UDFMMotorCycleMovementComponent : public UDFMVehicleMoveComp {
public:
    FDFMotorCycleLeanConfig LeanConfig; // 0x0600(0x0024)
    FDFMotorCycleAngularVelocityConfig AngularVelocityConfig; // 0x0624(0x0024)
    FDFMotorCycleTrickConfig TrickConfig; // 0x0648(0x0044)
    FDFMotorCycleBurnoutConfig BurnoutConfig; // 0x068C(0x0028)
    FDFMotorCycleGroundNormalConfig GroundNormalConfig; // 0x06B4(0x000C)
    uint8_t Pad_00[0x10]; // 0x06C0(0x0010)
    ADFMWheeledVehicle* OwnerVehicle; // 0x06D0(0x0008)
    UPrimitiveComponent* MotorCyclePrimitive; // 0x06D8(0x0008)
    uint8_t Pad_01[0x60]; // 0x06E0(0x0060)

    bool IsBurnoutActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311AFFC
    bool IsStoppieInputPressed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311B03C
    bool IsWheelieInputPressed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311B07C
    void SetBrakeKeyInput(bool bPressed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311B0BC
    void SetStoppieInput(bool bPressed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311B0FC
    void SetThrottleKeyInput(bool bPressed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311B13C
    void SetWheelieInput(bool bPressed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311B17C
};

// Class /Script/DFMVehicle.DFMMotorCycleWheelVisualComponent (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x126E4820)
class UDFMMotorCycleWheelVisualComponent : public UActorComponent {
public:
    TArray<FDFMotorCycleVisualWheel> VisualWheels; // 0x00F8(0x0010)
    TArray<int32_t> PhysicalWheelVisualIndices; // 0x0108(0x0010)
    ADFMWheeledVehicle* OwnerVehicle; // 0x0118(0x0008)
    UWheeledVehicleMovementComponent* WheeledVehicleMovement; // 0x0120(0x0008)
    uint8_t Pad_00[0x30]; // 0x0128(0x0030)
};

// Class /Script/DFMVehicle.DFMPathFollowHelicopter (Size=0x1BB0, Align=0x10, Flags=0x009000A4, StaticClass=0x119D04A8)
class ADFMPathFollowHelicopter : public ADFMHelicopter {
public:
    UDFMHelicopterPathFollowComponent* HelicopterPathFollowComponent; // 0x1BA0(0x0008)
    uint8_t Pad_00[0x8]; // 0x1BA8(0x0008)
};

// Class /Script/DFMVehicle.DFMPathFollowJetOsprey (Size=0x1E10, Align=0x10, Flags=0x009000A4, StaticClass=0x119D0398)
class ADFMPathFollowJetOsprey : public ADFMJetOsprey {
public:
    UDFMJetOspreyPathFollowComponent* JetOspreyPathFollowComponent; // 0x1E00(0x0008)
    uint8_t Pad_00[0x8]; // 0x1E08(0x0008)
};

// Class /Script/DFMVehicle.DFMRailwayActor (Size=0x378, Align=0x8, Flags=0x008000A4, StaticClass=0x127B2174)
class ADFMRailwayActor : public AActor {
public:
    USplineComponent* GameSplineRef; // 0x0370(0x0008)
};

// Class /Script/DFMVehicle.DFMWheeledVehicleAudioComponent (Size=0x10C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x11CF8D4C)
class UDFMWheeledVehicleAudioComponent : public UDFMVehicleAudioComponent {
public:
    float TireNoiseCheckInterval; // 0x1058(0x0004)
    float MaxLongSlip; // 0x105C(0x0004)
    float MaxLateralSlip; // 0x1060(0x0004)
    float FakeRpmVelocityRatio; // 0x1064(0x0004)
    ADFMWheeledVehicle* OwnerWheeledVehicle; // 0x1068(0x0008)
    UPhysicalMaterialTireNoiseAsset* TireNoiseAsset; // 0x1070(0x0008)
    uint8_t Pad_00[0x30]; // 0x1078(0x0030)
    UPhysicalMaterial* LastContactSurfaceMat; // 0x10A8(0x0008)
    uint8_t Pad_01[0x18]; // 0x10B0(0x0018)
};

// Class /Script/DFMVehicle.DFMTankAudioComponent (Size=0x10D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x11CF7204)
class UDFMTankAudioComponent : public UDFMWheeledVehicleAudioComponent {
public:
    ADFMTank* OwnerTank; // 0x10C8(0x0008)
    uint8_t Pad_00[0x8]; // 0x10D0(0x0008)
};

// Class /Script/DFMVehicle.DFMTankDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12695B4C)
class UDFMTankDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMTankMovementComponent (Size=0x560, Align=0x10, Flags=0x00B000A4, StaticClass=0x10937928)
// Interfaces: DFMVehicleMovementInterface(+0x2D8)
class UDFMTankMovementComponent : public UWheeledVehicleMovementComponent {
public:
    uint8_t Pad_00[0x10]; // 0x02D8(0x0010)
    UDFMWheeledVehicleMovementImplement* MovementImpl; // 0x02E8(0x0008)
    FVehicleEngineData EngineSetup; // 0x02F0(0x00B8)
    FVehicleTransmissionData TransmissionSetup; // 0x03A8(0x0038)
    float MaxVelocity; // 0x03E0(0x0004)
    FVector2D ForwardControlRange; // 0x03E4(0x0008)
    FVector2D ForwardFollowRange; // 0x03EC(0x0008)
    FVector2D BackwardFollowRange; // 0x03F4(0x0008)
    uint8_t Pad_01[0x4]; // 0x03FC(0x0004)
    TArray<float> GearSwitchTimes; // 0x0400(0x0010)
    float BrakeWithoutInput; // 0x0410(0x0004)
    float ForwardWheelDampingRatio; // 0x0414(0x0004)
    float SteerWheelDampingRatio; // 0x0418(0x0004)
    bool bOnlyModifyOneSideDampingRatio; // 0x041C(0x0001)
    uint8_t Pad_02[0x3]; // 0x041D(0x0003)
    float InPlaceRotateWheelDampingRatio; // 0x0420(0x0004)
    float LongStiffRotationThreshold; // 0x0424(0x0004)
    float MinLongStiffValue; // 0x0428(0x0004)
    bool bChangeGearByVelocity; // 0x042C(0x0001)
    uint8_t Pad_03[0x3]; // 0x042D(0x0003)
    int32_t GearNum; // 0x0430(0x0004)
    uint8_t Pad_04[0x4]; // 0x0434(0x0004)
    TArray<FVector2D> DownUpGearSpeed; // 0x0438(0x0010)
    float NeutralToFirstGearRPMRatio; // 0x0448(0x0004)
    float UpperLimitVelocity; // 0x044C(0x0004)
    float LowerLimitVelocity; // 0x0450(0x0004)
    float UpperVelocityDepenetrationVel; // 0x0454(0x0004)
    float LowerVelocityDepenetrationVelocity; // 0x0458(0x0004)
    bool bApplyGFilter; // 0x045C(0x0001)
    uint8_t Pad_05[0x3]; // 0x045D(0x0003)
    float AllowedLeftGSize; // 0x0460(0x0004)
    float StartApplyUpVelThreshold; // 0x0464(0x0004)
    bool bEnableControlIndexSwitchDelay; // 0x0468(0x0001)
    bool bUseCustomNormalControllIndex; // 0x0469(0x0001)
    uint8_t Pad_06[0x2]; // 0x046A(0x0002)
    float CustomStraightAngleThreshold; // 0x046C(0x0004)
    float CustomTurnAngleThreshold; // 0x0470(0x0004)
    bool bBrakingLightConsiderHandBrake; // 0x0474(0x0001)
    uint8_t Pad_07[0x3]; // 0x0475(0x0003)
    TArray<FTankControllInfo> ControllInfos; // 0x0478(0x0010)
    uint8_t Pad_08[0x38]; // 0x0488(0x0038)
    uint32_t ServerReplicationPacketNo; // 0x04C0(0x0004)
    uint8_t Pad_09[0x18]; // 0x04C4(0x0018)
    int32_t ReplicatedCurrentControllIndex; // 0x04DC(0x0004)
    float ReplicatedCurrentControllRatio; // 0x04E0(0x0004)
    uint8_t Pad_0A[0x7C]; // 0x04E4(0x007C)
};

// Class /Script/DFMVehicle.DFMTankSpringComponent (Size=0x3BB0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11BBC77C)
class UDFMTankSpringComponent : public UDFMVehicleSprintComponent {
public:
};

// Class /Script/DFMVehicle.DFMTrain (Size=0x7B0, Align=0x10, Flags=0x009000A4, StaticClass=0x119CFD00)
// Interfaces: DamageMakerInterface(+0x3D0), DamageTakerInterface(+0x3E8), WeaponThrowableAttachInterface(+0x3F8), GPBaseMoveInterface(+0x400)
class ADFMTrain : public APawn {
public:
    uint8_t Pad_00[0x68]; // 0x03D0(0x0068)
    TArray<UPrimitiveComponent*> PhysicsWaitList; // 0x0438(0x0010)
    TMap<UPrimitiveComponent*, FName> BeforeHitCollisionInfoMap; // 0x0448(0x0050)
    bool bIsLocomotive; // 0x0498(0x0001)
    uint8_t Pad_01[0x7]; // 0x0499(0x0007)
    UDFMTrainStateComponent* TrainStateComponent; // 0x04A0(0x0008)
    USceneComponent* SceneRoot; // 0x04A8(0x0008)
    USceneComponent* BogieFrontRoot; // 0x04B0(0x0008)
    USceneComponent* BogieBackRoot; // 0x04B8(0x0008)
    TArray<ABreakablePawn*> BreakablePawns; // 0x04C0(0x0010)
    UGPTeamComponent* TeamComp; // 0x04D0(0x0008)
    uint8_t Pad_02[0x8]; // 0x04D8(0x0008)
    float EnableCollisionAfterBeginTime; // 0x04E0(0x0004)
    FName AppearanceComponentTag; // 0x04E4(0x0008)
    FName LocomotiveComponentTag; // 0x04EC(0x0008)
    FName BlockWallComponentTag; // 0x04F4(0x0008)
    FName OnMoveCollisionComponentTag; // 0x04FC(0x0008)
    FName OnStopCollisionComponentTag; // 0x0504(0x0008)
    bool bUpdateSkeletonMeshCollision; // 0x050C(0x0001)
    bool bTrainOnStop; // 0x050D(0x0001)
    uint8_t Pad_03[0x2]; // 0x050E(0x0002)
    FTransform ServerStopTransform; // 0x0510(0x0030)
    bool bTrainOnMove; // 0x0540(0x0001)
    bool bIsShowingHighValueBoxProxy; // 0x0541(0x0001)
    uint8_t Pad_04[0x56]; // 0x0542(0x0056)
    FMulticastInlineDelegate OnJointDestructDelegate; // 0x0598(0x0010)
    FMulticastInlineDelegate OnBreakDestructDelegate; // 0x05A8(0x0010)
    FMulticastInlineDelegate OnEndPointStopDelegate; // 0x05B8(0x0010)
    FMulticastInlineDelegate OnBoardDownDelegate; // 0x05C8(0x0010)
    FMulticastInlineDelegate OnStopDelegate; // 0x05D8(0x0010)
    FMulticastInlineDelegate OnTrainBreakingDelegate; // 0x05E8(0x0010)
    FMulticastInlineDelegate OnClientTrainStateChangeDelegate; // 0x05F8(0x0010)
    FMulticastInlineDelegate OnServerTrainStateChangeDelegate; // 0x0608(0x0010)
    FVector RepLocation; // 0x0618(0x000C)
    FRotator RepRotation; // 0x0624(0x000C)
    float fStopAtDistance; // 0x0630(0x0004)
    float fDistanceAlongRail; // 0x0634(0x0004)
    uint8_t Pad_05[0x20]; // 0x0638(0x0020)
    ADFMTrain* DockedBack; // 0x0658(0x0008)
    ADFMTrain* DockedFront; // 0x0660(0x0008)
    float TrainLength; // 0x0668(0x0004)
    float MaxSpeed; // 0x066C(0x0004)
    float Acc; // 0x0670(0x0004)
    float BreakAcc; // 0x0674(0x0004)
    float DestructAcc; // 0x0678(0x0004)
    float RotationScale; // 0x067C(0x0004)
    float BackDistance; // 0x0680(0x0004)
    float ZOffset; // 0x0684(0x0004)
    float BogieDistance; // 0x0688(0x0004)
    uint8_t Pad_06[0x4]; // 0x068C(0x0004)
    FDFMTrainRailData TrainRailData; // 0x0690(0x0010)
    FDFMTrainUpdateMoveData TrainUpdateMoveData; // 0x06A0(0x0014)
    float CurrentSpeed; // 0x06B4(0x0004)
    float CurrentAcc; // 0x06B8(0x0004)
    float fMoveDuring; // 0x06BC(0x0004)
    uint8_t Pad_07[0x8]; // 0x06C0(0x0008)
    bool bToTargetAndStop; // 0x06C8(0x0001)
    uint8_t Pad_08[0x3]; // 0x06C9(0x0003)
    float fRepInterval; // 0x06CC(0x0004)
    float fCorrection; // 0x06D0(0x0004)
    uint8_t Pad_09[0x4]; // 0x06D4(0x0004)
    TMap<TWeakObjectPtr<AActor>, float> HitDamageCooldown; // 0x06D8(0x0050)
    float TrainHitRailwayOffset; // 0x0728(0x0004)
    float CharacterHitDiedOffset; // 0x072C(0x0004)
    float CollisionCooldown; // 0x0730(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0734(0x0004)
    int64_t HitAttackerValueId; // 0x0738(0x0008)
    float TriggerDamageAfterHitTime; // 0x0740(0x0004)
    float CollisionImpulseXYAngle; // 0x0744(0x0004)
    float CollisionImpulseZAngle; // 0x0748(0x0004)
    float CollisionImpulseParam; // 0x074C(0x0004)
    float SetCollisionWhenAfterHitTime; // 0x0750(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0754(0x0004)
    TArray<TSubclassOf<UGameplayEffect>> DamageEffectHit; // 0x0758(0x0010)
    float MaxContactImpulse; // 0x0768(0x0004)
    float MaxRotationSpeed; // 0x076C(0x0004)
    float MaxDepenetrationSpeed; // 0x0770(0x0004)
    uint8_t Pad_0C[0x4]; // 0x0774(0x0004)
    TArray<FTrainHitCharacterTimeInfo> HitCharacterTimeInfoArray; // 0x0778(0x0010)
    UGPAudioEventAsset* LocomotiveLoopAudioEvent; // 0x0788(0x0008)
    float PostponeAudioInterval; // 0x0790(0x0004)
    FGPAudioFuturePlayingID ActivateLoopAudioPlayingId; // 0x0794(0x0008)
    uint8_t Pad_0D[0xC]; // 0x079C(0x000C)
    UInventoryMovementComponent* InventoryMovementComponent; // 0x07A8(0x0008)

    void AccTrain(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311B93C
    void BP_DoBoardDown(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311B9BC
    UShapeComponent* BP_GetLocomotiveOverlapComp(); // Flags=0x48020800, ParamsSize=0x8, Z_Construct=0x1311B9FC
    void BP_OnFirstApproach(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311BA3C
    void BoostTrain(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311B97C
    void BreakTrain(bool ServerUpdateMove, const FVector& PreciseStopWorldLocation); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x1311BA7C
    void BroadcastOnBoardDown(ADFMTrain* Train); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311BABC
    void BroadcastOnBreakDestruct(int32_t nDestruct, int32_t nTotal); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311BAFC
    void BroadcastOnEndPointStop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311BB3C
    void BroadcastOnJoinDestruct(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311BB7C
    void BroadcastOnSpawned(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311BBBC
    void BroadcastOnStop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311BBFC
    FVector CalHitCharacterDiedLoc(const bool bIsLeftOrRight, const FVector& CharacterLoc, const FVector& NormalDirection); // Flags=0x40C20401, ParamsSize=0x28, Z_Construct=0x1311BC3C
    void ClientDoBoardDown(); // Flags=0x04024CC0, ParamsSize=0x0, Z_Construct=0x1311BC7C
    void ClientUpdateMoveTo(float fStart, float fEnd, float fCurSpeed, float fAcc, float fMaxSpeed); // Flags=0x00024CC0, ParamsSize=0x14, Z_Construct=0x1311BCBC
    void DamageSystemMakeDamage(EDamageSystemDamageType DamageType, FHitResult HitResult, int64_t InHitAttackerValueId); // Flags=0x00020401, ParamsSize=0x98, Z_Construct=0x1311BCFC
    void DelayEnableCollisionsOnMove(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311BD3C
    void EnableCollisionsOnMove(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311BD7C
    void EnableCollisionsOnMoveUseTag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311BDBC
    void EnableCollisionsOnStop(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311BDFC
    void EnableCollisionsOnStopUseTag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311BE3C
    FVector GetClosestPointOnAxis(float AccurateThreshold); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1311BE7C
    USkeletalMeshComponent* GetSkeletalMeshComponent(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1311BEBC
    bool IsDestruct(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311BEFC
    bool IsMove(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311BF3C
    bool IsStop(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311BF7C
    void NewMoveStep(float NewDistance); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311BFBC
    void OnBoardDownDelegate__DelegateSignature(ADFMTrain* Train); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1311B73C
    void OnBreakDestructDelegate__DelegateSignature(int32_t nDestruct, int32_t nTotal); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1311B7BC
    void OnCalcHitCharacterDamage(float Velocity, float SelfParam, float& result); // Flags=0x08420800, ParamsSize=0xC, Z_Construct=0x1311BFFC
    void OnCharacterImpactCallback(AActor* OtherActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311C03C
    void OnComponentBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x1311C07C
    void OnEndPointStopDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1311B77C
    void OnEvacuationEventFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C0BC
    void OnJointDestructDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294ABC0
    void OnRep_DockedBack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C0FC
    void OnRep_IsShowingHighValueBoxProxy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311C13C
    void OnRep_ServerStopTransform(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311C17C
    void OnRep_StopAtDistance(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C1BC
    void OnRep_TrainOnMove(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311C1FC
    void OnRep_TrainOnStop(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311C23C
    void OnRep_TrainUpdateMoveData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C27C
    void OnSOLEventTrainStartLeaveSignature(ACharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311C2BC
    void OnStop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311C2FC
    void OnStopDelegate__DelegateSignature(ADFMTrain* Train); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1311B6FC
    void OnTrainBreakingDelegate__DelegateSignature(ADFMTrain* Train); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1311B6BC
    void OnTrainStateChangeDelegate__DelegateSignature(EDFMTrainState TrainState); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1311B67C
    void ProcessTrainComponentOnStop(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x1311C33C
    void RegisterLocomotiveOverlap(const bool bRegister); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1311C37C
    void ServerBroadcastVehicleDied(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311C3BC
    void SetCollisionWhenAfterHitLocalCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C3FC
    void SetCollisionWhenHitLocalCharacter(ACharacter* LocalCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311C43C
    void SetDockedBack(ADFMTrain* InTrain); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311C47C
    void SetEnableUpdateShadowCacheOnStop(const bool bEnable); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1311C4BC
    void SetRailway(USplineComponent* InRailSpline, bool InLoopRail); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1311C4FC
    void SetTriggerDamageAfterHitTimer(ACharacter* HitCharacter, const FVector& CharacterRealDiedLoc); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x1311C53C
    void ShowLootingContainers(const bool bShow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311C57C
    void SmoothToStopTransform(float DeltaSeconds); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1311C5BC
    void StopAtEndOfRail(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311C5FC
    void ToggleLocomotiveSound(const bool bToggle); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311C63C
    void TriggerDamageAfterHit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C67C
    void UpdateHitCharacterLoc(ACharacter* HitCharacter, FVector& CharacterRealDiedLoc); // Flags=0x40C20401, ParamsSize=0x18, Z_Construct=0x1311C6BC
    void UpdateSkeletalMeshCompTickStatus(const bool bIsCanTick); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1311C6FC
};

// Class /Script/DFMVehicle.DFMTrainAnimInstance (Size=0x280, Align=0x10, Flags=0x009000A8, StaticClass=0x127B24E0)
class UDFMTrainAnimInstance : public UAnimInstance {
public:
    FDFMTrainAnimInstanceProxy LocalProxy; // 0x0270(0x0010)
};

// Class /Script/DFMVehicle.DFMTrainAudioProxy (Size=0x378, Align=0x8, Flags=0x008000A4, StaticClass=0x127B2298)
class ADFMTrainAudioProxy : public AActor {
public:
    UTravelerGameAk* TravelerGameAk; // 0x0370(0x0008)
};

// Class /Script/DFMVehicle.DFMTrainContentProxyInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1276A1EC)
class UDFMTrainContentProxyInterface : public UInterface {
public:

    void SetTrainContentActive(bool bActive); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x1311B8FC
};

// Class /Script/DFMVehicle.DFMTrainDoorComponent (Size=0x8A0, Align=0x10, Flags=0x00B010A4, StaticClass=0x127CA180)
class UDFMTrainDoorComponent : public UStaticMeshComponent {
public:
    FVector2D CloseOpenLoc; // 0x0890(0x0008)
    bool AxisX; // 0x0898(0x0001)
    bool UpdateWhenArrive; // 0x0899(0x0001)
    uint8_t Pad_00[0x6]; // 0x089A(0x0006)

    void ForceSetDoorLoc(bool Open); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1311C87C
    void InitDoorLoc(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311C8BC
    void UpdateDoorLoc(bool Open, float InterpValue); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311C8FC
};

// Class /Script/DFMVehicle.DFMTrainSpawner (Size=0x388, Align=0x8, Flags=0x008000A4, StaticClass=0x127B23BC)
class ADFMTrainSpawner : public AActor {
public:
    TSubclassOf<ADFMTrainSpawner> BPTrainSpawnerClass; // 0x0370(0x0008)
    TSubclassOf<ADFMRailwayActor> BPRailClass; // 0x0378(0x0008)
    float SpawnerPositionAlongSpline; // 0x0380(0x0004)
    uint8_t Pad_00[0x4]; // 0x0384(0x0004)
};

// Class /Script/DFMVehicle.DFMTrainStateBase (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1258D6B0)
class UDFMTrainStateBase : public UObject {
public:

    void BP_OnUpdate(ADFMTrain* Train, float DeltaTime); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1311C97C
    bool CanLeave(UDFMTrainStateComponent* TrainStateComponent, EDFMTrainState NewState); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1311C9BC
    void OnEnter(UDFMTrainStateComponent* TrainStateComponent); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1311C9FC
    bool OnLeave(UDFMTrainStateComponent* TrainStateComponent, EDFMTrainState NewState); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1311CA3C
    void OnUpdate(ADFMTrain* Train, float DeltaTime); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1311CA7C
};

// Class /Script/DFMVehicle.DFMTrainStateComponent (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x12968458)
class UDFMTrainStateComponent : public UActorComponent {
public:
    UDFMTrainStateBase* CurrentState; // 0x00F8(0x0008)
    EDFMTrainState CurrentStateEnum; // 0x0100(0x0001)
    uint8_t Pad_00[0x7]; // 0x0101(0x0007)
    TMap<EDFMTrainState, UDFMTrainStateBase*> StateMap; // 0x0108(0x0050)
    uint8_t Pad_01[0x8]; // 0x0158(0x0008)
    ADFMTrain* Train; // 0x0160(0x0008)

    bool ChangeState(EDFMTrainState InTrainState); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x1311CBBC
    void ChangeStateEnum(EDFMTrainState InTrainState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1311CBFC
    EDFMTrainState GetCurrentStateEnum(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311CC3C
    void OnRep_CurrentStateEnum(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311CC7C
};

// Class /Script/DFMVehicle.DFMTrainState_Destruct (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1254EDDC)
class UDFMTrainState_Destruct : public UDFMTrainStateBase {
public:
};

// Class /Script/DFMVehicle.DFMTrainState_Move (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x1254ECD0)
class UDFMTrainState_Move : public UDFMTrainStateBase {
public:
};

// Class /Script/DFMVehicle.DFMTrainState_Stop (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x1254DAD0)
class UDFMTrainState_Stop : public UDFMTrainStateBase {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicle3PAnimInstanceOpt (Size=0xA80, Align=0x10, Flags=0x009000A8, StaticClass=0x1216DB0C)
// Interfaces: DFMVehicleCharacterAnimInstanceInterface(+0x280)
class UDFMVehicle3PAnimInstanceOpt : public UGPAnimInstanceBase {
public:
    uint8_t Pad_00[0x10]; // 0x0280(0x0010)
    FDFMVehicle3PAnimInstanceOptProxy LocalProxy; // 0x0290(0x07E0)
    UAnimSequence* DefaultVehicleIdleTPPAnim; // 0x0A70(0x0008)
    uint8_t Pad_01[0x8]; // 0x0A78(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleADS (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x10935D24)
// Interfaces: GPWeaponBulletDetectorInterface(+0x370)
class ADFMVehicleADS : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    float InterceptRadius; // 0x0378(0x0004)
    FVector InterceptFirePos; // 0x037C(0x000C)
    FName InterceptEffectId; // 0x0388(0x0008)
    FName FireEffectId; // 0x0390(0x0008)
    USphereComponent* Trigger; // 0x0398(0x0008)
    bool bIsDisable; // 0x03A0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03A1(0x0003)
    int32_t MaxInterceptCount; // 0x03A4(0x0004)
    int32_t CurrentInterceptCount; // 0x03A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03AC(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> BeIntercepted2DAudio; // 0x03B0(0x0028)
    uint8_t Pad_03[0x18]; // 0x03D8(0x0018)

    void OnProjectileIntercepted(FVector ProjectilePos, AActor* InBulletCreator); // Flags=0x00884C40, ParamsSize=0x18, Z_Construct=0x1311D33C
    void SetInterceptDataInternal(float NewInterceptRadius, const FVector& NewInterceptFirePos); // Flags=0x00884CC0, ParamsSize=0x10, Z_Construct=0x1311D37C
};

// Class /Script/DFMVehicle.DFMVehicleSkillExecutor (Size=0x90, Align=0x10, Flags=0x041010A1, StaticClass=0x122E8464)
class UDFMVehicleSkillExecutor : public UObject {
public:
    UDFMVehicleSkillInstance* OwnSkillInstance; // 0x0028(0x0008)
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)

    bool NeedPlayEffect(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x13122EBC
};

// Class /Script/DFMVehicle.DFMVehicleADSSkillExecutor (Size=0x240, Align=0x10, Flags=0x009010A0, StaticClass=0x127B9208)
class UDFMVehicleADSSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0xF8]; // 0x0090(0x00F8)
    ADFMVehicleADS* CreatedActor; // 0x0188(0x0008)
    TMap<UFXResourceContainerComponent*, int32_t> PersistenceEffectInstances; // 0x0190(0x0050)
    TMap<UFXResourceContainerComponent*, int32_t> CoolDownEffectInstances; // 0x01E0(0x0050)
    uint8_t Pad_01[0x10]; // 0x0230(0x0010)

    void OnCoolDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D3FC
};

// Class /Script/DFMVehicle.DFMVehicleAIController (Size=0x4B0, Align=0x8, Flags=0x009002A4, StaticClass=0x127CA2C4)
// Interfaces: DramaActingCustomInterface(+0x478)
class ADFMVehicleAIController : public AAIController {
public:
    uint8_t Pad_00[0x8]; // 0x0478(0x0008)
    UGPAIBehaviorTreeComponent* GPAIBehaviorTreeComponent; // 0x0480(0x0008)
    ADramaArea* RelatedDramaArea; // 0x0488(0x0008)
    UBehaviorTree* StandaloneDramaBTAsset; // 0x0490(0x0008)
    bool bDramaBehaviorNeedRestart; // 0x0498(0x0001)
    uint8_t Pad_01[0x17]; // 0x0499(0x0017)

    void UnBindDrama(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311D4BC
};

// Class /Script/DFMVehicle.DFMVehicleActingComponent (Size=0x220, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C1DC74)
class UDFMVehicleActingComponent : public UGPPathActingCompoentBase {
public:
    bool bPlayDustEffect; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    FName DustEffectId; // 0x00FC(0x0008)
    float MaxHeightToPlayDustEffect; // 0x0104(0x0004)
    bool bUsingActingSound; // 0x0108(0x0001)
    bool bUsingActingSpeed; // 0x0109(0x0001)
    uint8_t Pad_01[0x2]; // 0x010A(0x0002)
    float ActingSpeed; // 0x010C(0x0004)
    int32_t ActingSpeedDirection; // 0x0110(0x0004)
    bool bUsingActingWheelAnim; // 0x0114(0x0001)
    bool bAnimateComponent; // 0x0115(0x0001)
    uint8_t Pad_02[0x2]; // 0x0116(0x0002)
    TArray<FName> WheelComponentNames; // 0x0118(0x0010)
    TMap<FName, FPathFollowStickToGroundConfig> WheelComponentConfigs; // 0x0128(0x0050)
    uint8_t Pad_03[0x10]; // 0x0178(0x0010)
    float ActingWheelRaduis; // 0x0188(0x0004)
    float ActingVehicleLength; // 0x018C(0x0004)
    float ActingVehicleWidth; // 0x0190(0x0004)
    float DeltaDegreeScale; // 0x0194(0x0004)
    bool bUsingActingWheelRotation; // 0x0198(0x0001)
    uint8_t Pad_04[0x3]; // 0x0199(0x0003)
    float ActingWheelRotationAngleLeft; // 0x019C(0x0004)
    float ActingWheelRotationAngleRight; // 0x01A0(0x0004)
    uint8_t Pad_05[0x4]; // 0x01A4(0x0004)
    ADFMVehicleBase* OwnerVehicle; // 0x01A8(0x0008)
    TArray<FWheelAsyncTraceData> WheelAsyncTraceData; // 0x01B0(0x0010)
    uint8_t Pad_06[0x50]; // 0x01C0(0x0050)
    UFXResourceContainerComponent* DustEffect; // 0x0210(0x0008)
    uint8_t Pad_07[0x8]; // 0x0218(0x0008)

    void AddActingWheelAnimPitch(int32_t Index, float Angle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311CEBC
    FVector GetActingWheelAnimLocOffset(int32_t Index); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x1311CEFC
    FRotator GetActingWheelAnimRotOffset(int32_t Index); // Flags=0x54820401, ParamsSize=0x10, Z_Construct=0x1311CF3C
    float GetActingWheelRotationAngleLeft(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311CF7C
    float GetActingWheelRotationAngleRight(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311CFBC
    bool IsUsingActingSpeed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311CFFC
    bool IsUsingActingWheelAnim(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311D03C
    bool IsUsingActingWheelRotation(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1311D07C
    void SetActingSpeed(float Speed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311D0BC
    void SetActingWheelAnimData(int32_t Index, FRotator RotOffset, FVector LocOffset); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x1311D0FC
    void SetActingWheelAnimYaw(int32_t Index, float Angle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311D13C
    void SetActingWheelRotationAngle(float LeftAngle, float RightAngle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311D17C
    void SetUsingActingSpeed(bool bValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311D1FC
    void SetUsingActingWheelAnim(bool bValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311D23C
    void SetUsingActingWheelRotation(bool bValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1311D27C
    void SetupActingWheelAnimInstances(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311D1BC
    void TickDustEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D2BC
};

// Class /Script/DFMVehicle.DFMVehicleAnimInstanceOpt (Size=0xAA0, Align=0x10, Flags=0x009000A8, StaticClass=0x12845D0C)
// Interfaces: DFMVehicleCharacterAnimInstanceInterface(+0x280)
class UDFMVehicleAnimInstanceOpt : public UGPAnimInstanceBase {
public:
    uint8_t Pad_00[0x10]; // 0x0280(0x0010)
    FDFMVehicleAnimInstanceOptProxy LocalProxy; // 0x0290(0x0810)
};

// Class /Script/DFMVehicle.DFMVehicleAnimInteractorComponent (Size=0x2C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x109396E4)
class UDFMVehicleAnimInteractorComponent : public UGPVehicleAnimDataComponent {
public:
    bool VehicleWindowClosed; // 0x0138(0x0001)
    EAnimVehicleDoorState VehicleDoor_BLState; // 0x0139(0x0001)
    EAnimVehicleDoorState VehicleDoor_BRState; // 0x013A(0x0001)
    uint8_t Pad_00[0x5]; // 0x013B(0x0005)
    FMulticastInlineDelegate OnFLWindow_OnRollDown; // 0x0140(0x0010)
    FMulticastInlineDelegate OnFRWindow_OnRollDown; // 0x0150(0x0010)
    bool DisableGetOnAnimation; // 0x0160(0x0001)
    uint8_t Pad_01[0xB7]; // 0x0161(0x00B7)
    TMap<FName, UAnimSequence*> GetOnSeatAnimationMap; // 0x0218(0x0050)
    TMap<FName, UAnimSequence*> GetOffSeatAnimationMap; // 0x0268(0x0050)
    uint8_t Pad_02[0x10]; // 0x02B8(0x0010)

    void OnRep_DoorStateChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311D6FC
};

// Class /Script/DFMVehicle.DFMVehicleAnimationDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12128E44)
class UDFMVehicleAnimationDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleAntiExplodeRepairEffectComponent (Size=0x1C0, Align=0x8, Flags=0x00B000A4, StaticClass=0x11BBA440)
class UDFMVehicleAntiExplodeRepairEffectComponent : public UActorComponent {
public:
    TSet<uint64_t> RepairWeaponIds; // 0x00F8(0x0050)
    TSet<FName> ParamsName; // 0x0148(0x0050)
    float InitTickInterval; // 0x0198(0x0004)
    uint8_t Pad_00[0x8]; // 0x019C(0x0008)
    float DistanceThreshold; // 0x01A4(0x0004)
    float TimeThreshold; // 0x01A8(0x0004)
    float FadeOutSpeed; // 0x01AC(0x0004)
    float FadeInSpeed; // 0x01B0(0x0004)
    uint8_t Pad_01[0xC]; // 0x01B4(0x000C)
};

// Class /Script/DFMVehicle.DFMVehicleBodyPartExecutor (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x1229EB58)
class UDFMVehicleBodyPartExecutor : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)
    int32_t BodyPartId; // 0x0080(0x0004)
    uint8_t Pad_01[0x8]; // 0x0084(0x0008)
    float ReceivedDamage; // 0x008C(0x0004)
    ADFMVehicleBase* OwnerVehicle; // 0x0090(0x0008)
    uint8_t Pad_02[0x8]; // 0x0098(0x0008)
    UDFMVehicleBodyPartInstance* Instance; // 0x00A0(0x0008)
    TArray<UFXResourceContainerComponent*> BrokenEffectInstances; // 0x00A8(0x0010)

    void OnRep_ReceivedDamage(float OldDamage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311FABC
};

// Class /Script/DFMVehicle.DFMVehicleAntiExplosionArmorPartExecutor (Size=0xD8, Align=0x8, Flags=0x008000A0, StaticClass=0x1254EEE8)
class UDFMVehicleAntiExplosionArmorPartExecutor : public UDFMVehicleBodyPartExecutor {
public:
    uint8_t Pad_00[0x20]; // 0x00B8(0x0020)
};

// Class /Script/DFMVehicle.DFMVehicleBodyPartInstance (Size=0x70, Align=0x8, Flags=0x040010A0, StaticClass=0x125396A4)
class UDFMVehicleBodyPartInstance : public UObject {
public:
    int32_t BodyPartId; // 0x0028(0x0004)
    float MaxHP; // 0x002C(0x0004)
    TArray<FVehicleBodyPartBrokenEffect> BrokenEffects; // 0x0030(0x0010)
    TArray<FVehicleBodyPartBrokenEffect> RecoverEffects; // 0x0040(0x0010)
    FString HealthRTPCName; // 0x0050(0x0010)
    FString BrokenRTPCName; // 0x0060(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleAntiExplosionArmorPartInstance (Size=0x78, Align=0x8, Flags=0x001010A0, StaticClass=0x1254D9C4)
class UDFMVehicleAntiExplosionArmorPartInstance : public UDFMVehicleBodyPartInstance {
public:
    FName ArmorComponentName; // 0x0070(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleAssembleDoorExtension (Size=0x80, Align=0x8, Flags=0x001010A0, StaticClass=0x127B95C8)
class UDFMVehicleAssembleDoorExtension : public UDFMVehicleAssembleExtensionBase {
public:
    uint8_t Pad_00[0x4]; // 0x0050(0x0004)
    FRotator TargetRotatr; // 0x0054(0x000C)
    float RotateSpeed; // 0x0060(0x0004)
    uint8_t Pad_01[0x1C]; // 0x0064(0x001C)

    void OnCharacterGetOff(AActor* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1311E1FC
    void OnCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1311E23C
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1311E27C
};

// Class /Script/DFMVehicle.DFMVehicleAssembleEmissionExtension (Size=0x68, Align=0x8, Flags=0x001010A0, StaticClass=0x127B9488)
class UDFMVehicleAssembleEmissionExtension : public UDFMVehicleAssembleExtensionBase {
public:
    TArray<FDFMVehicleEmissionConfig> EmissionConfigs; // 0x0050(0x0010)
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)

    void OnCharacterGetOff(AActor* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1311E0FC
    void OnCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1311E13C
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1311E17C
};

// Class /Script/DFMVehicle.DFMVehicleAssembleSteeringWheelExtension (Size=0xA0, Align=0x10, Flags=0x009010A0, StaticClass=0x127B9348)
class UDFMVehicleAssembleSteeringWheelExtension : public UDFMVehicleAssembleExtensionBase {
public:
    uint8_t Pad_00[0x4]; // 0x0050(0x0004)
    FName RightHandIK; // 0x0054(0x0008)
    float CullingDistance; // 0x005C(0x0004)
    UGPAnimProxyComponent* AnimProxyComponent; // 0x0060(0x0008)
    uint8_t Pad_01[0x38]; // 0x0068(0x0038)

    void OnCharacterGetOff(AActor* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1311DFFC
    void OnCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1311E03C
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1311E07C
};

// Class /Script/DFMVehicle.DFMVehicleAssembledComponent (Size=0x710, Align=0x10, Flags=0x00B010A4, StaticClass=0x11C20C68)
class UDFMVehicleAssembledComponent : public UDFMPhysxMultiBaseShapeComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0610(0x0008)
    bool IsUsingCustomBound; // 0x0618(0x0001)
    uint8_t Pad_01[0x7]; // 0x0619(0x0007)
    FTransform RenderBoundTransform; // 0x0620(0x0030)
    FBox CustomBoundBox; // 0x0650(0x001C)
    uint8_t Pad_02[0x4]; // 0x066C(0x0004)
    TMap<FName, FVehicleHitPartInfo> ComponentNameToHitPartInfos; // 0x0670(0x0050)
    ADFMVehicleBase* OwnerVehicle; // 0x06C0(0x0008)
    uint8_t Pad_03[0x20]; // 0x06C8(0x0020)
    FTimerHandle AutoGetOffVehicleTimer; // 0x06E8(0x0008)
    FTimerHandle CheckServerDeployStateTimer; // 0x06F0(0x0008)
    float CheckServerDeployStateInterval; // 0x06F8(0x0004)
    uint8_t Pad_04[0x14]; // 0x06FC(0x0014)

    void CancelAllTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D87C
    void CancelAutoGetOffVehicleTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D8BC
    void CancelCheckServerDeployStateTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D8FC
    void CancelLevelStreamingProgress(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D93C
    void CheckFootTerrainLoaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D97C
    void CheckLevelStreaming(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D9BC
    void CheckLevelStreamingProgress(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311D9FC
    void ClientOnLoadingPercentage(int32_t Percent); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1311DA3C
    void CreateAutoGetOffVehicleTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DA7C
    void CreateCheckServerDeployStateTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DABC
    void DebugCheckVehiclePhysicsLoaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DAFC
    void EndCheckLevelStreaming(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DB3C
    bool IsEnableLevelStreamingCheck(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1311DB7C
    bool IsLocalPlayerDriver(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1311DBBC
    void OnAutoGetOffVehicleTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DBFC
    void OnCheckServerDeployStateTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DC3C
    void UploadVehicleRaycastResult(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DC7C
    void WakeupVehicle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311DCBC
};

// Class /Script/DFMVehicle.DFMVehicleAssembledPartComponent (Size=0x9A0, Align=0x10, Flags=0x00B010A4, StaticClass=0x11C9ACF0)
class UDFMVehicleAssembledPartComponent : public UStaticMeshComponent {
public:
    FName BoneName; // 0x0890(0x0008)
    TSoftObjectPtr<UStaticMesh> BrokenMesh; // 0x0898(0x0028)
    TSoftObjectPtr<UStaticMesh> DestructedMesh; // 0x08C0(0x0028)
    uint8_t Pad_00[0x8]; // 0x08E8(0x0008)
    FTransform OffsetTransform; // 0x08F0(0x0030)
    TArray<UDFMVehicleAssembleExtensionBase*> AssembleExtensionArray; // 0x0920(0x0010)
    uint8_t Pad_01[0x30]; // 0x0930(0x0030)
    UStaticMesh* NormalMeshAsset; // 0x0960(0x0008)
    UStaticMesh* BrokenMeshAsset; // 0x0968(0x0008)
    UStaticMesh* DestructedAsset; // 0x0970(0x0008)
    TArray<uint64_t> LoadHandlerArray; // 0x0978(0x0010)
    uint8_t Pad_02[0x8]; // 0x0988(0x0008)
    ADFMVehicleBase* OwnerVehicle; // 0x0990(0x0008)
    uint8_t Pad_03[0x8]; // 0x0998(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleAssembledPartComponent_NetExtend (Size=0x9C0, Align=0x10, Flags=0x00B010A4, StaticClass=0x127CA408)
// Interfaces: GPWeaponBulletDetectorInterface(+0x998)
class UDFMVehicleAssembledPartComponent_NetExtend : public UDFMVehicleAssembledPartComponent {
public:
    float GlassCrackStep; // 0x09A0(0x0004)
    bool bIsBroken; // 0x09A4(0x0001)
    uint8_t Pad_00[0x3]; // 0x09A5(0x0003)
    FMulticastInlineDelegate OnBrokenDelegate; // 0x09A8(0x0010)
    uint8_t Pad_01[0x8]; // 0x09B8(0x0008)

    void BoardCastBrokenEvent(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1311DDBC
    void ClientPlayBrokenAudio(FName Auidio); // Flags=0x00024C40, ParamsSize=0x8, Z_Construct=0x1311DDFC
    void OnRep_GlassCrackStep(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311DE7C
    void OnRep_bIsBroken(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311DE3C
};

// Class /Script/DFMVehicle.DFMVehicleAssistAimSystemConfig (Size=0x1A0, Align=0x8, Flags=0x000000A6, StaticClass=0x1093860C)
class UDFMVehicleAssistAimSystemConfig : public UObject {
public:
    TSet<TSoftClassPtr<ADFMGameMode>> GameModeWhiteList; // 0x0028(0x0050)
    TSet<EDFMGamePlayMode> AllowedGamePlayModes; // 0x0078(0x0050)
    float CameraTowardAngleThreshold; // 0x00C8(0x0004)
    float DistanceThreshold; // 0x00CC(0x0004)
    FRuntimeFloatCurve TargetSphereDistanceScaleCurve; // 0x00D0(0x00A0)
    float MovingAwayCloseJudgeThreshold; // 0x0170(0x0004)
    float VelocityThreshold; // 0x0174(0x0004)
    float EscapeInputThreshold; // 0x0178(0x0004)
    float TargetChangeInputThreshold; // 0x017C(0x0004)
    float TargetChangeInputDistanceRatioThreshold; // 0x0180(0x0004)
    float RecordInvalidTime; // 0x0184(0x0004)
    float ObstructJudgeAngleThreshold; // 0x0188(0x0004)
    float TargetVelThreshold; // 0x018C(0x0004)
    float TargetPredictLerpSpeed; // 0x0190(0x0004)
    float ForbiddenHitPosPredictInterval; // 0x0194(0x0004)
    float HitPointDistanceThreshold; // 0x0198(0x0004)
    uint8_t Pad_00[0x4]; // 0x019C(0x0004)
};

// Class /Script/DFMVehicle.DFMVehicleAssistAimTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12835DFC)
class UDFMVehicleAssistAimTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleAudioDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12834D3C)
class UDFMVehicleAudioDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleBattlefieldEffectComponent (Size=0x2D8, Align=0x8, Flags=0x00A000A4, StaticClass=0x1276A344)
class UDFMVehicleBattlefieldEffectComponent : public UGPBattlefieldEffectComponent {
public:
    uint8_t Pad_00[0x60]; // 0x0278(0x0060)

    void OnVehicleSkinChanged(int32_t SkinID); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1311F93C
    void OnVehicleWeaponChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311F97C
};

// Class /Script/DFMVehicle.DFMVehicleCameraDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x11DC64F0)
class UDFMVehicleCameraDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleCollisionComponent (Size=0x9E0, Align=0x10, Flags=0x00B010A4, StaticClass=0x11C20DE8)
class UDFMVehicleCollisionComponent : public UBoxComponent {
public:
    uint8_t Pad_00[0x8]; // 0x05E0(0x0008)
    float CollisionDecelerateDelay; // 0x05E8(0x0004)
    float CollisionParam; // 0x05EC(0x0004)
    float CollisionAngle; // 0x05F0(0x0004)
    float CollisionCooldownMesh; // 0x05F4(0x0004)
    float CollisionBreakableVelocity; // 0x05F8(0x0004)
    float CollisionCooldownVehicle; // 0x05FC(0x0004)
    float CollisionHurtRatio; // 0x0600(0x0004)
    float HitCharacterCoolDownTime; // 0x0604(0x0004)
    float MinVelocityToHitCharacter; // 0x0608(0x0004)
    float HitCharacterImpulseAngle; // 0x060C(0x0004)
    float HitCharacterImpulseFactor; // 0x0610(0x0004)
    uint8_t Pad_01[0x4]; // 0x0614(0x0004)
    ADFMVehicleBase* OwnerVehicle; // 0x0618(0x0008)
    TMap<AActor*, float> HitDamageCooldown; // 0x0620(0x0050)
    uint8_t Pad_02[0xF0]; // 0x0670(0x00F0)
    TArray<AGPCharacterBase*> LockedCharacters; // 0x0760(0x0010)
    uint8_t Pad_03[0x40]; // 0x0770(0x0040)
    TMap<ACharacter*, float> HitCharacterMap; // 0x07B0(0x0050)
    uint8_t Pad_04[0x170]; // 0x0800(0x0170)
    TArray<UDFVehicleDynamicMeshComponent*> DynamicMeshComponents; // 0x0970(0x0010)
    uint8_t Pad_05[0x48]; // 0x0980(0x0048)
    TArray<FTimerHandle> DelayMakeDamageTimerHandles; // 0x09C8(0x0010)
    uint8_t Pad_06[0x8]; // 0x09D8(0x0008)

    void OnVehicleHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x1311FBBC
    void OnVehicleOverShot(FRigidBodyState CurrentRigidBodyState, FHitResult HitResult); // Flags=0x00080401, ParamsSize=0xD0, Z_Construct=0x1311FBFC
    void ServerDelayMakeDamageToActor(AActor* TargetActor, FVector VelocityBeforeCollision, float HitAngleWithVehicleUp, float AngleVehicleUpWithUp); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x1311FC3C
    void ServerMakeDamageToActor(AActor* TargetActor, float VelocitySize, float VelocityOffset, float VelocityBeforeCollision, float HitAngleWithVehicleUp, float AngleVehicleUpWithUp, bool bOnlyConsideHitWall); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x1311FC7C
};

// Class /Script/DFMVehicle.DFMVehicleConsoleVariableDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1210C8C8)
class UDFMVehicleConsoleVariableDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehiclePassiveSkillExecutor (Size=0x90, Align=0x10, Flags=0x041010A0, StaticClass=0x1254E118)
class UDFMVehiclePassiveSkillExecutor : public UDFMVehicleSkillExecutor {
public:
};

// Class /Script/DFMVehicle.DFMVehicleCounterFireRadarPassiveSkillExecutor (Size=0x140, Align=0x10, Flags=0x001010A0, StaticClass=0x127B9708)
class UDFMVehicleCounterFireRadarPassiveSkillExecutor : public UDFMVehiclePassiveSkillExecutor {
public:
    uint8_t Pad_00[0xB0]; // 0x0090(0x00B0)

    void OnVehicleTakeDamage(const FDamageResultInfo& DamageResultInfo); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x1311FCFC
    void RefreshRevealedActorsStatus(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1311FD3C
};

// Class /Script/DFMVehicle.DFMVehicleDataCollectionSubsystem (Size=0xF8, Align=0x8, Flags=0x001000A0, StaticClass=0x121D6AE8)
class UDFMVehicleDataCollectionSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0xC8]; // 0x0030(0x00C8)

    void OnBehaviorScoreUpdateNtf(AGPCharacter* Character, int32_t ScoreName, FName ScoreNameExt, int32_t Score); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1311FDFC
    void OnPostMakeDamageNtf(const FDamageResultInfo& DamageResult); // Flags=0x00480401, ParamsSize=0x908, Z_Construct=0x1311FE3C
};

// Class /Script/DFMVehicle.DFMVehicleDataCollectionSubsystemConfig (Size=0x80, Align=0x8, Flags=0x000000A6, StaticClass=0x12183AC8)
class UDFMVehicleDataCollectionSubsystemConfig : public UObject {
public:
    TSet<TSoftClassPtr<ADFMGameMode>> GameModeWhiteList; // 0x0028(0x0050)
    float VehicleDataSampleInterval; // 0x0078(0x0004)
    float VehicleFightStateTimeThreshold; // 0x007C(0x0004)
};

// Class /Script/DFMVehicle.DFMVehicleDataConfigDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12834E48)
class UDFMVehicleDataConfigDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12834B24)
class UDFMVehicleDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleDeployMountSkillExecutor (Size=0xC0, Align=0x10, Flags=0x041010A1, StaticClass=0x1276C6F4)
class UDFMVehicleDeployMountSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    TArray<FDFMVehicleDeployTraceConfig> ObstacleTraces; // 0x0090(0x0010)
    bool bEnableCheckAttitude; // 0x00A0(0x0001)
    uint8_t Pad_00[0x3]; // 0x00A1(0x0003)
    float MaxDeployPitch; // 0x00A4(0x0004)
    float MaxDeployRoll; // 0x00A8(0x0004)
    bool bEnableCheckIsInElevator; // 0x00AC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00AD(0x0003)
    float TipsDuration; // 0x00B0(0x0004)
    uint8_t Pad_02[0xC]; // 0x00B4(0x000C)
};

// Class /Script/DFMVehicle.DFMVehicleDestroyDestructibleComponent (Size=0x5E0, Align=0x10, Flags=0x00B010A4, StaticClass=0x127CA54C)
class UDFMVehicleDestroyDestructibleComponent : public UBoxComponent {
public:

    void OnComponentBeginOverlapTriggered(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x1311FF3C
};

// Class /Script/DFMVehicle.DFMVehicleDirectionSplineComponent (Size=0x6F0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11CF7B28)
class UDFMVehicleDirectionSplineComponent : public USplineComponent {
public:
    FName SkeletalMeshName; // 0x06A0(0x0008)
    bool IsLeftDirection; // 0x06A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x06A9(0x0003)
    int32_t MeshNum; // 0x06AC(0x0004)
    FVector MeshScale; // 0x06B0(0x000C)
    uint8_t Pad_01[0x4]; // 0x06BC(0x0004)
    TArray<FDirectionControllInfo> ControllInfos; // 0x06C0(0x0010)
    uint8_t Pad_02[0x20]; // 0x06D0(0x0020)
};

// Class /Script/DFMVehicle.DFMVehicleEffectDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x11F54604)
class UDFMVehicleEffectDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleEnginePartExecutor (Size=0xB8, Align=0x8, Flags=0x008000A0, StaticClass=0x128341B8)
class UDFMVehicleEnginePartExecutor : public UDFMVehicleBodyPartExecutor {
public:
};

// Class /Script/DFMVehicle.DFMVehicleEnginePartInstance (Size=0x78, Align=0x8, Flags=0x000010A0, StaticClass=0x1254F100)
class UDFMVehicleEnginePartInstance : public UDFMVehicleBodyPartInstance {
public:
    float EngineDebuffRatio; // 0x0070(0x0004)
    float EngineSpeedDebuffRatio; // 0x0074(0x0004)
};

// Class /Script/DFMVehicle.DFMVehicleExpDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12835490)
class UDFMVehicleExpDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleGPSkeletalMeshComponent (Size=0x14E0, Align=0x10, Flags=0x00A010A4, StaticClass=0x11C9BBB0)
class UDFMVehicleGPSkeletalMeshComponent : public UGPSkeletalMeshComponent {
public:
    uint8_t Pad_00[0x20]; // 0x14C0(0x0020)
};

// Class /Script/DFMVehicle.DFMVehicleGetOffSkillExecutor (Size=0xA0, Align=0x10, Flags=0x001010A0, StaticClass=0x12708CE8)
class UDFMVehicleGetOffSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)

    void PerformGetOff(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312037C
};

// Class /Script/DFMVehicle.DFMVehicleGlobalUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12795DEC)
class UDFMVehicleGlobalUtils : public UObject {
public:

    TArray<FName> GetAllSubChildrenWidgetNames(ADFMVehicleBase* Vehicle, AActor* Character); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1312043C
    TArray<FName> GetAllSubParentWidgetNames(ADFMVehicleBase* Vehicle, AActor* Character); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1312047C
    TArray<FName> GetAllSubWidgetNames(ADFMVehicleBase* Vehicle, AActor* Character); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131204BC
    TArray<FName> GetPreloadedSubWidgetNames(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131204FC
    TMap<FString, FName> GetSkillWidgetConfig(ADFMVehicleBase* Vehicle, AActor* Character); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x1312053C
    TMap<FName, FString> GetSkillWidgetNames(ADFMVehicleBase* Vehicle, AActor* Character); // Flags=0x04022401, ParamsSize=0x60, Z_Construct=0x1312057C
};

// Class /Script/DFMVehicle.DFMVehicleHUDAssetDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12834C30)
class UDFMVehicleHUDAssetDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleHealthDataTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1212922C)
class UDFMVehicleHealthDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleHeatLightSkillExecutor (Size=0xE0, Align=0x10, Flags=0x001010A0, StaticClass=0x128345E8)
class UDFMVehicleHeatLightSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x50]; // 0x0090(0x0050)
};

// Class /Script/DFMVehicle.DFMVehicleHitEffectComponent (Size=0x780, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C1DF74)
class UDFMVehicleHitEffectComponent : public UDFMHitEffectComponent {
public:
    TArray<FVehicleBeHitCameraShakeInfo> CameraShakeInfos; // 0x0740(0x0010)
    float HeavyDamageRatio; // 0x0750(0x0004)
    FVehicleBlockGunSwayInfo BlockGunSwayInfo; // 0x0754(0x0014)
    FMulticastInlineDelegate OnVehicleHeavyDamage; // 0x0768(0x0010)
    uint8_t Pad_00[0x8]; // 0x0778(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleInputRedirectionDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12834F54)
class UDFMVehicleInputRedirectionDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleInteractorDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12835278)
class UDFMVehicleInteractorDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleKeyTipsDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12835060)
class UDFMVehicleKeyTipsDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleLaunchProjectileSkillExecutor (Size=0x1E0, Align=0x10, Flags=0x001010A0, StaticClass=0x128342C4)
class UDFMVehicleLaunchProjectileSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x18]; // 0x0090(0x0018)
    FDFMVehicleLaunchProjectileConfig LaunchProjectileConfig; // 0x00A8(0x0120)
    uint8_t Pad_01[0x18]; // 0x01C8(0x0018)
};

// Class /Script/DFMVehicle.DFMVehicleLongDistanceViewComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x127B2604)
class UDFMVehicleLongDistanceViewComponent : public UActorComponent {
public:
    float NearDistanceRefresh; // 0x00F8(0x0004)
    float NearDistanceRefreshInterval; // 0x00FC(0x0004)
    float NotRenderedRefreshInterval; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    TArray<FDFMVehicleScreenRatioRefreshConfig> ScreenRatioRefreshConfigs; // 0x0108(0x0010)
    uint8_t Pad_01[0x10]; // 0x0118(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleMarkSkillExecutor (Size=0xC0, Align=0x10, Flags=0x001010A0, StaticClass=0x128343D0)
class UDFMVehicleMarkSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x30]; // 0x0090(0x0030)
};

// Class /Script/DFMVehicle.DFMVehicleMovementComponentNW (Size=0x590, Align=0x8, Flags=0x00B000A4, StaticClass=0x11CF8140)
// Interfaces: DFMVehicleMovementInterface(+0x2D8)
class UDFMVehicleMovementComponentNW : public UWheeledVehicleMovementComponent {
public:
    uint8_t Pad_00[0x10]; // 0x02D8(0x0010)
    UDFMWheeledVehicleMovementImplement* MovementImpl; // 0x02E8(0x0008)
    float MaxVelocity; // 0x02F0(0x0004)
    bool IsSpecialSteerMode; // 0x02F4(0x0001)
    uint8_t Pad_01[0x3]; // 0x02F5(0x0003)
    float SpecialSteerModeSwitchTime; // 0x02F8(0x0004)
    bool IsSpecialSteerMannualGear; // 0x02FC(0x0001)
    uint8_t Pad_02[0x3]; // 0x02FD(0x0003)
    int32_t SpecialSteerGearNum; // 0x0300(0x0004)
    uint8_t Pad_03[0x4]; // 0x0304(0x0004)
    TArray<int32_t> ReverseSteerWheels; // 0x0308(0x0010)
    FVehicleEngineData EngineSetup; // 0x0318(0x00B8)
    FVehicleDifferentialNWData DifferentialSetup; // 0x03D0(0x0010)
    FVehicleTransmissionData TransmissionSetup; // 0x03E0(0x0038)
    FRuntimeFloatCurve SteeringCurve; // 0x0418(0x00A0)
    TArray<float> GearSwitchTimes; // 0x04B8(0x0010)
    float LongStiffRotationThreshold; // 0x04C8(0x0004)
    float MinLongStiffValue; // 0x04CC(0x0004)
    bool bChangeGearByVelocity; // 0x04D0(0x0001)
    uint8_t Pad_04[0x3]; // 0x04D1(0x0003)
    int32_t GearNum; // 0x04D4(0x0004)
    TArray<FVector2D> DownUpGearSpeed; // 0x04D8(0x0010)
    float NeutralToFirstGearRPMRatio; // 0x04E8(0x0004)
    bool AuthorityOverrideSubStepCount; // 0x04EC(0x0001)
    uint8_t Pad_05[0x3]; // 0x04ED(0x0003)
    int32_t AuthoritySubStepCount; // 0x04F0(0x0004)
    float UpperLimitVelocity; // 0x04F4(0x0004)
    float LowerLimitVelocity; // 0x04F8(0x0004)
    float UpperVelocityDepenetrationVel; // 0x04FC(0x0004)
    float LowerVelocityDepenetrationVelocity; // 0x0500(0x0004)
    bool bApplyGFilter; // 0x0504(0x0001)
    uint8_t Pad_06[0x3]; // 0x0505(0x0003)
    float AllowedLeftGSize; // 0x0508(0x0004)
    float StartApplyUpVelThreshold; // 0x050C(0x0004)
    uint8_t Pad_07[0x1C]; // 0x0510(0x001C)
    FReplicatedVehicleNWState ReplicatedNWState; // 0x052C(0x0020)
    uint8_t Pad_08[0x44]; // 0x054C(0x0044)
};

// Class /Script/DFMVehicle.DFMVehicleMovementImplement (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1254E480)
class UDFMVehicleMovementImplement : public UObject {
public:
};

// Class /Script/DFMVehicle.DFMVehicleMovementInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x105F9530)
class UDFMVehicleMovementInterface : public UInterface {
public:

    void GetOffVehicleMoveBase(AActor* Actor); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x131213BC
    void GetOnVehicleMoveBase(AActor* Actor); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x131213FC
    float GetRawSteeringInput(bool LocalVal); // Flags=0x54020400, ParamsSize=0x8, Z_Construct=0x1312143C
    float GetRawThrottleInput(bool LocalVal); // Flags=0x54020400, ParamsSize=0x8, Z_Construct=0x1312147C
    bool IsBraking(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x131214BC
    bool IsRollover(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x131214FC
    void OverrideBrakingLightState(bool& bBrakingLightShow); // Flags=0x00420400, ParamsSize=0x1, Z_Construct=0x1312153C
};

// Class /Script/DFMVehicle.DFMVehicleMultiInteractor (Size=0x880, Align=0x8, Flags=0x009000A4, StaticClass=0x127CA690)
class ADFMVehicleMultiInteractor : public AMultiInteractorBase {
public:
    uint8_t Pad_00[0x50]; // 0x0830(0x0050)

    void OnInteractorHUDClicked(int32_t InteractorIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131215BC
    void RefreshInteractPanel(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131215FC
};

// Class /Script/DFMVehicle.DFMVehicleMusicComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C1E574)
class UDFMVehicleMusicComponent : public UActorComponent {
public:
    int32_t LoopASTimeMS; // 0x00F8(0x0004)
    FVehicleMusicPlaybackState MusicPlaybackState; // 0x00FC(0x0010)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    TArray<uint64_t> ActiveSkinMusicIds; // 0x0110(0x0010)
    uint8_t Pad_01[0x50]; // 0x0120(0x0050)
    TArray<UGPAudioEventAsset*> LoadedMusicAssets; // 0x0170(0x0010)
    TArray<UGPAudioEventAsset*> LoadedSkinMusicAssets; // 0x0180(0x0010)
    uint8_t Pad_02[0x28]; // 0x0190(0x0028)
    ADFMVehicleBase* CachedOwnerVehicle; // 0x01B8(0x0008)
    UGameAkComponent* GameAk; // 0x01C0(0x0008)

    EVehicleMusicState GetMusicState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1312173C
    void OnCharacterGetOff(AActor* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1312177C
    void OnCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131217BC
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131217FC
    void OnRep_ActiveSkinMusicIds(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312183C
    void OnRep_MusicPlaybackState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312187C
    void OnVehicleDead(AActor* DFMVehicle); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131218BC
    void RequestPlayMusic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131218FC
    void RequestStopMusic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312193C
    void ServerPlayMusic(); // Flags=0x00280CC0, ParamsSize=0x0, Z_Construct=0x1312197C
    void ServerStopMusic(); // Flags=0x00280CC0, ParamsSize=0x0, Z_Construct=0x131219BC
};

// Class /Script/DFMVehicle.DFMVehicleMusicManager (Size=0xE8, Align=0x8, Flags=0x000000A0, StaticClass=0x11EFC998)
class UDFMVehicleMusicManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0xB8]; // 0x0030(0x00B8)
};

// Class /Script/DFMVehicle.DFMVehiclePathFollowComponent (Size=0x268, Align=0x8, Flags=0x00B000A4, StaticClass=0x110CD514)
class UDFMVehiclePathFollowComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnMoveFollow; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnStopFollow; // 0x0108(0x0010)
    FMulticastInlineDelegate OnPauseFollow; // 0x0118(0x0010)
    FMulticastInlineDelegate OnResumeFollow; // 0x0128(0x0010)
    FMulticastInlineDelegate OnBlockedFollow; // 0x0138(0x0010)
    FMulticastInlineDelegate OnCustomEvent; // 0x0148(0x0010)
    bool bIgnoreMassWhenPushing; // 0x0158(0x0001)
    bool UseSplineTangentSide; // 0x0159(0x0001)
    bool bAutoMoveWhenBegin; // 0x015A(0x0001)
    uint8_t Pad_00[0x1]; // 0x015B(0x0001)
    FName DefaultSplineTag; // 0x015C(0x0008)
    bool bMoveLoopAlongDefaultSpline; // 0x0164(0x0001)
    bool bPlaceVehicleToStartPointWhenAutoMove; // 0x0165(0x0001)
    bool bAutoResetWhenBlocked; // 0x0166(0x0001)
    uint8_t Pad_01[0x1]; // 0x0167(0x0001)
    float BlockedDetectionDuration; // 0x0168(0x0004)
    float HeightToPlaceVehicle; // 0x016C(0x0004)
    float SteeringInputInterpSpeed; // 0x0170(0x0004)
    float ThrottleInputInterpSpeed; // 0x0174(0x0004)
    bool bLimitMaxSpeedWhenMoving; // 0x0178(0x0001)
    uint8_t Pad_02[0x3]; // 0x0179(0x0003)
    float MaxSpeedWhenMoving; // 0x017C(0x0004)
    bool bInterpolateMovingSpeed; // 0x0180(0x0001)
    uint8_t Pad_03[0x3]; // 0x0181(0x0003)
    float InterpolatedSpeedOfMovingSpeed; // 0x0184(0x0004)
    bool bUseProportionalThrottleControl; // 0x0188(0x0001)
    uint8_t Pad_04[0x3]; // 0x0189(0x0003)
    float MinThrottleInput; // 0x018C(0x0004)
    float MaxThrottleInput; // 0x0190(0x0004)
    bool bLimitMaxSpeedWhenTurning; // 0x0194(0x0001)
    uint8_t Pad_05[0x3]; // 0x0195(0x0003)
    float MaxSpeedWhenTurning; // 0x0198(0x0004)
    float MinSpeedWhenTurning; // 0x019C(0x0004)
    float TargetDistanceCheckedThreshold; // 0x01A0(0x0004)
    bool bEnableCrossTrackCorrection; // 0x01A4(0x0001)
    uint8_t Pad_06[0x3]; // 0x01A5(0x0003)
    float CrossTrackGain; // 0x01A8(0x0004)
    float CrossTrackRefDistance; // 0x01AC(0x0004)
    float HeadingErrorWeight; // 0x01B0(0x0004)
    bool bUseCrossTrackDamping; // 0x01B4(0x0001)
    uint8_t Pad_07[0x3]; // 0x01B5(0x0003)
    float CrossTrackDampingGain; // 0x01B8(0x0004)
    float CrossTrackSpeedSoftenRefKmH; // 0x01BC(0x0004)
    float TrackedVehicleHeadingDeadZoneDegree; // 0x01C0(0x0004)
    float TrackedVehicleSideGain; // 0x01C4(0x0004)
    float TrackedVehicleSteeringSaturationDegree; // 0x01C8(0x0004)
    bool bUseCurvatureFeedforward; // 0x01CC(0x0001)
    uint8_t Pad_08[0x3]; // 0x01CD(0x0003)
    float CurvatureFeedforwardLookaheadDist; // 0x01D0(0x0004)
    float CurvatureFeedforwardGain; // 0x01D4(0x0004)
    bool bUseStanleyFusion; // 0x01D8(0x0001)
    uint8_t Pad_09[0x3]; // 0x01D9(0x0003)
    float StanleyGain; // 0x01DC(0x0004)
    float StanleySpeedSoften; // 0x01E0(0x0004)
    float StanleyMaxApproachAngleDeg; // 0x01E4(0x0004)
    float StanleyCTEPredictTime; // 0x01E8(0x0004)
    bool bEnableLateralDamping; // 0x01EC(0x0001)
    uint8_t Pad_0A[0x3]; // 0x01ED(0x0003)
    float LateralDampingGain; // 0x01F0(0x0004)
    float LateralDampingRefSpeedCmS; // 0x01F4(0x0004)
    float StraightSofteningDepth; // 0x01F8(0x0004)
    bool bUseVelocityHeadingReference; // 0x01FC(0x0001)
    uint8_t Pad_0B[0x3]; // 0x01FD(0x0003)
    ADFMVehicleBase* OwnerVehicle; // 0x0200(0x0008)
    FDFMVhiclePathFollowMoveRequestParam CurrentMoveParam; // 0x0208(0x0010)
    TArray<FDFMVehiclePathFollowWayPointData> CollectedWayPointDataArray; // 0x0218(0x0010)
    uint8_t Pad_0C[0x40]; // 0x0228(0x0040)

    float GetMaxSpeedWhenMoving(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13121BFC
    bool RequestToMove(const FDFMVhiclePathFollowMoveRequestParam& InParam); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13121C3C
    bool RequestToPause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13121C7C
    bool RequestToResume(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13121CBC
    bool RequestToStop(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13121CFC
    void SetMaxSpeedWhenMoving(float InMaxSpeedKmH); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13121D3C
};

// Class /Script/DFMVehicle.DFMVehiclePathFollowPath (Size=0x3A8, Align=0x8, Flags=0x008800A4, StaticClass=0x1253718C)
class ADFMVehiclePathFollowPath : public AActor {
public:
    USplineComponent* Spline; // 0x0370(0x0008)
    UTextRenderComponent* PathText; // 0x0378(0x0008)
    TArray<ADFMVehiclePathFollowWayPoint*> WayPoints; // 0x0380(0x0010)
    FInterpCurveFloat GroundHeightTable; // 0x0390(0x0018)

    void AttachWayPointsToSpline(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x13121FBC
    void CreateWaypoint(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x13121FFC
    void CreateWaypointAtScreenCenter(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x1312203C
    float FindDistanceAlongSplineClosestToLocation(const FVector& Location); // Flags=0x04C20403, ParamsSize=0x10, Z_Construct=0x1312207C
    TArray<ADFMVehiclePathFollowWayPoint*> GetAllWayPointActors(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131220BC
    int32_t GetNumberOfWayPointActor(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131220FC
    USplineComponent* GetSpline(); // Flags=0x04020403, ParamsSize=0x8, Z_Construct=0x1312213C
    ADFMVehiclePathFollowWayPoint* GetWayPointActor(int32_t Index); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1312217C
};

// Class /Script/DFMVehicle.DFMVehiclePathFollowWayPoint (Size=0x3B0, Align=0x8, Flags=0x008000A4, StaticClass=0x1265A5D0)
class ADFMVehiclePathFollowWayPoint : public AActor {
public:
    FDFMVehiclePathFollowWayPointData WayPointData; // 0x0370(0x003C)
    uint8_t Pad_00[0x4]; // 0x03AC(0x0004)
};

// Class /Script/DFMVehicle.DFMVehiclePathFollowingComponent (Size=0x328, Align=0x8, Flags=0x00B000A4, StaticClass=0x1226E0B0)
class UDFMVehiclePathFollowingComponent : public UPathFollowingComponent {
public:
    FPIDData VelocityController; // 0x02A0(0x001C)
    FPIDData HeadingController; // 0x02BC(0x001C)
    float MaxAISpeed; // 0x02D8(0x0004)
    float MaxTurningRadius; // 0x02DC(0x0004)
    float TurningAroundLimit; // 0x02E0(0x0004)
    bool DebugOutputPID; // 0x02E4(0x0001)
    uint8_t Pad_00[0x3]; // 0x02E5(0x0003)
    float LinearVelocityLerp; // 0x02E8(0x0004)
    float AngleVelocityLerp; // 0x02EC(0x0004)
    uint8_t Pad_01[0x38]; // 0x02F0(0x0038)

    void SetPathFollowingVelocity(float Velocity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13121E3C
};

// Class /Script/DFMVehicle.DFMVehiclePhysicalEffectDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x112AF510)
class UDFMVehiclePhysicalEffectDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehiclePhysicsDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12129038)
class UDFMVehiclePhysicsDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehiclePhysicsReplicationDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x10935F6C)
class UDFMVehiclePhysicsReplicationDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehiclePhysicsReplicationSafeZoneBox (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x127CA918)
class ADFMVehiclePhysicsReplicationSafeZoneBox : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)

    UBoxComponent* GetBoxComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1312263C
};

// Class /Script/DFMVehicle.DFMVehiclePhysicsReplicationTestMesh (Size=0x8A0, Align=0x10, Flags=0x00A010A4, StaticClass=0x11BBC88C)
class UDFMVehiclePhysicsReplicationTestMesh : public UStaticMeshComponent {
public:
    bool bCreatePhysicsInClient; // 0x0890(0x0001)
    bool bCreatePhysicsInServer; // 0x0891(0x0001)
    uint8_t Pad_00[0x6]; // 0x0892(0x0006)
    AWaterDataAssetsStreamer* WaterDataAssetsStreamer; // 0x0898(0x0008)
};

// Class /Script/DFMVehicle.DFMVehiclePosPredictTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12835F08)
class UDFMVehiclePosPredictTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehiclePreviewPlacementActor (Size=0x4A8, Align=0x8, Flags=0x009000A4, StaticClass=0x1276A49C)
class ADFMVehiclePreviewPlacementActor : public AActor {
public:
    FLinearColor ValidColor; // 0x0370(0x0010)
    FLinearColor InValidColor; // 0x0380(0x0010)
    UMaterial* PreviewMaterial; // 0x0390(0x0008)
    bool bCheckPlacedAngle; // 0x0398(0x0001)
    uint8_t Pad_00[0x3]; // 0x0399(0x0003)
    float MaxValidAngle; // 0x039C(0x0004)
    bool bHideWhenFlipping; // 0x03A0(0x0001)
    uint8_t Pad_01[0x7]; // 0x03A1(0x0007)
    TArray<TSubclassOf<AActor>> ClassesForbidToPlace; // 0x03A8(0x0010)
    UPrimitiveComponent* PrimitiveComp; // 0x03B8(0x0008)
    uint8_t Pad_02[0x20]; // 0x03C0(0x0020)
    FVehiclePlacementPreviewActorInitParameter InitParameter; // 0x03E0(0x0048)
    uint8_t Pad_03[0x78]; // 0x0428(0x0078)
    AActor* PlaceTarget; // 0x04A0(0x0008)

    bool IsInValidPosition(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1312273C
};

// Class /Script/DFMVehicle.DFMVehicleProjectilePreviewActor (Size=0x570, Align=0x8, Flags=0x009000A4, StaticClass=0x121458A0)
class ADFMVehicleProjectilePreviewActor : public AActor {
public:
    uint8_t Pad_00[0x20]; // 0x0370(0x0020)
    TMap<int32_t, AGPPreviewLineRendererActor*> HorizontalLineRendererMap; // 0x0390(0x0050)
    TMap<int32_t, AGPPreviewLineRendererActor*> VerticalLineRendererMap; // 0x03E0(0x0050)
    TSubclassOf<UObject> HorizontalProjectileActorClass; // 0x0430(0x0008)
    TSubclassOf<UObject> VerticalProjectileActorClass; // 0x0438(0x0008)
    TSubclassOf<AGPPreviewLineRendererActor> LineRendererActorClass; // 0x0440(0x0008)
    TSubclassOf<AOpenWorldUnifiedDecalActor> HorizontalDecalActorClass; // 0x0448(0x0008)
    float TargetHorizontalDecalRatio; // 0x0450(0x0004)
    uint8_t Pad_01[0x4]; // 0x0454(0x0004)
    TSubclassOf<AActor> MobileHorizontalDecalActorClass; // 0x0458(0x0008)
    float MobileDecalActorLength; // 0x0460(0x0004)
    float HorizontalDecalOffset; // 0x0464(0x0004)
    AActor* HorizontalDecalActor; // 0x0468(0x0008)
    TSubclassOf<AOpenWorldUnifiedDecalActor> VerticalDecalActorClass; // 0x0470(0x0008)
    FVector VerticalDecalScale; // 0x0478(0x000C)
    float VerticalDecalOffset; // 0x0484(0x0004)
    TSubclassOf<AActor> MobileVerticalDecalActorClass; // 0x0488(0x0008)
    FVector MobileVerticalDecalScale; // 0x0490(0x000C)
    float MobileVerticalDecalOffset; // 0x049C(0x0004)
    TMap<FName, AActor*> VerticalDecalActorMap; // 0x04A0(0x0050)
    float ProjectileRadius; // 0x04F0(0x0004)
    float ProjectileHalfHeight; // 0x04F4(0x0004)
    float MaxSimTime; // 0x04F8(0x0004)
    float SimFrequency; // 0x04FC(0x0004)
    uint8_t Pad_02[0x70]; // 0x0500(0x0070)
};

// Class /Script/DFMVehicle.DFMVehicleRebornBeaconSkillExecutor (Size=0x100, Align=0x10, Flags=0x001010A0, StaticClass=0x127B9848)
class UDFMVehicleRebornBeaconSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x58]; // 0x0090(0x0058)
    ADFMVehiclePreviewPlacementActor* PreviewPlacementActor; // 0x00E8(0x0008)
    uint8_t Pad_01[0x10]; // 0x00F0(0x0010)

    void OnPreviewPlacementLoaded(const FSoftObjectPath& ResourcePath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x1312283C
};

// Class /Script/DFMVehicle.DFMVehicleRedeployControlComponent (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x127CAA5C)
class UDFMVehicleRedeployControlComponent : public UActorComponent {
public:
    bool bRedeployEnabled; // 0x00F8(0x0001)
    bool bAllowAirDropWhenFull; // 0x00F9(0x0001)
    uint8_t Pad_00[0x2]; // 0x00FA(0x0002)
    float AirDropRadius; // 0x00FC(0x0004)
    float AirDropZOffset; // 0x0100(0x0004)
    float MinAirHeightForAirDrop; // 0x0104(0x0004)

    FTransform BuildAirDropTransform(); // Flags=0x54820401, ParamsSize=0x30, Z_Construct=0x131228BC
    bool CanAirDropNow(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131228FC
    void SetRedeployEnabled(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1312293C
};

// Class /Script/DFMVehicle.DFMVehicleRepairSkillExecutor (Size=0x100, Align=0x10, Flags=0x001010A0, StaticClass=0x127B9AC8)
class UDFMVehicleRepairSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x70]; // 0x0090(0x0070)

    void OnVehicleTakeDamage(const FDamageResultInfo& DamageResultInfo); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x13122F7C
};

// Class /Script/DFMVehicle.DFMVehicleResourceManager (Size=0x100, Align=0x8, Flags=0x001000A0, StaticClass=0x10DE7FE0)
class UDFMVehicleResourceManager : public UWorldSubsystem {
public:
    TMap<FSoftObjectPath, FDFMVehicleLoadedResourceInfo> LoadedResourceMap; // 0x0030(0x0050)
    TMap<FSoftObjectPath, FDFMVehicleResourceDelegateInfo> ResourceDelegateMap; // 0x0080(0x0050)
    TArray<uint64_t> LoadHandlerArray; // 0x00D0(0x0010)
    uint8_t Pad_00[0x20]; // 0x00E0(0x0020)

    void OnResourceArrayLoadComplete(TArray<FSoftObjectPath> ResourcePaths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13122A3C
    void OnResourceLoadComplete(const FSoftObjectPath& ResourcePath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x13122A7C
};

// Class /Script/DFMVehicle.DFMVehicleScanSkillExecutor (Size=0x110, Align=0x10, Flags=0x001010A0, StaticClass=0x127B9988)
class UDFMVehicleScanSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x80]; // 0x0090(0x0080)

    void OnScan(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13122AFC
};

// Class /Script/DFMVehicle.DFMVehicleSequenceBindingComponent (Size=0x1A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C1E274)
class UDFMVehicleSequenceBindingComponent : public UGPSequenceBindingComponent {
public:
    uint8_t Pad_00[0x20]; // 0x0180(0x0020)

    bool IsAIDisabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13122BBC
    void KillAllPassengers(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x13122BFC
    void KillVehicle(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x13122C3C
    void StartAutoDrive(float ExpectVelocity, float ExpectDuration); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x13122C7C
};

// Class /Script/DFMVehicle.DFMVehicleSkeletalMeshComponent (Size=0xFC0, Align=0x10, Flags=0x00A010A4, StaticClass=0x11CF90E0)
class UDFMVehicleSkeletalMeshComponent : public USkeletalMeshComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0F80(0x0008)
    TArray<UDFMVehicleAssembleExtensionBase*> AssembleExtensionArray; // 0x0F88(0x0010)
    bool bSkipOverlapChecksInClient; // 0x0F98(0x0001)
    bool bUseSimpleBoxOverlap; // 0x0F99(0x0001)
    uint8_t Pad_01[0x26]; // 0x0F9A(0x0026)
};

// Class /Script/DFMVehicle.DFMVehicleSkillComponent (Size=0x220, Align=0x8, Flags=0x00B000A4, StaticClass=0x11F8F5C4)
class UDFMVehicleSkillComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x78]; // 0x00F8(0x0078)
    TArray<UDFMVehicleSkillInstance*> SKillInstances; // 0x0170(0x0010)
    TMap<FString, UDFMVehicleSkillInstance*> LocalSkillInstance; // 0x0180(0x0050)
    uint8_t Pad_01[0x50]; // 0x01D0(0x0050)

    void OnCharacterGetOff(AActor* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13122D7C
    void OnCharacterSwitchSeat(AActor* Character, FName OldSeatName, FName NewSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x13122DBC
    void OnRep_SKillInstances(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13122DFC
    void ServerExecuteResult(FString Key, bool bSuccess); // Flags=0x01080CC0, ParamsSize=0x18, Z_Construct=0x13122E3C
    void ServerInterruptVehicleSkills(const TArray<FString>& KeyArray); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x13122E7C
};

// Class /Script/DFMVehicle.DFMVehicleSkillConfigDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x124BD61C)
class UDFMVehicleSkillConfigDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleSkillDataTableManager (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x122923B0)
class UDFMVehicleSkillDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TMap<int32_t, FVehicleSkillDataTableRow> ModifiedVehicleSkillDataTableRowMap; // 0x0040(0x0050)
};

// Class /Script/DFMVehicle.DFMVehicleSkillInstance (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x1254E370)
class UDFMVehicleSkillInstance : public UObject {
public:
    int32_t SkillId; // 0x0028(0x0004)
    bool bIsPassiveSkill; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    FName SeatName; // 0x0030(0x0008)
    EDFMVehicleSkillStatus SKillStatus; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    float RemainSkillDuration; // 0x003C(0x0004)
    float RemainCoolDownTime; // 0x0040(0x0004)
    int32_t RemainSkillNum; // 0x0044(0x0004)
    bool bIsDisable; // 0x0048(0x0001)
    uint8_t Pad_02[0x7]; // 0x0049(0x0007)
    ADFMVehicleBase* OwnVehicle; // 0x0050(0x0008)
    AGPCharacter* LastSkillUser; // 0x0058(0x0008)
    FDFMVehicleSkillItemInfo SkillItemInfo; // 0x0060(0x000C)
    uint8_t Pad_03[0x4]; // 0x006C(0x0004)
    UDFMVehicleSkillExecutor* SkillExecutor; // 0x0070(0x0008)

    void OnRep_SkillItemInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131230FC
    void OnRep_SkillStatus(EDFMVehicleSkillStatus OldSkillStatus); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1312313C
    void OnRep_bIsDisable(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131230BC
};

// Class /Script/DFMVehicle.DFMVehicleSkillProjectile (Size=0x9C8, Align=0x8, Flags=0x009000A4, StaticClass=0x12145350)
// Interfaces: DamageMakerInterface(+0x980)
class ADFMVehicleSkillProjectile : public AGPWeaponBulletProjectile {
public:
    uint8_t Pad_00[0x18]; // 0x0980(0x0018)
    FDFMVehicleSkillProjectileMovementParam MovementParam; // 0x0998(0x000C)
    uint8_t Pad_01[0x4]; // 0x09A4(0x0004)
    TArray<AActor*> IgnoredActors; // 0x09A8(0x0010)
    TArray<UPrimitiveComponent*> IgnoredComponents; // 0x09B8(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleSkillProjectileShrapnelGrenade (Size=0x9D8, Align=0x8, Flags=0x009000A4, StaticClass=0x121459B0)
class ADFMVehicleSkillProjectileShrapnelGrenade : public ADFMVehicleSkillProjectile {
public:
    FName ExplosionEffectId; // 0x09C8(0x0008)
    int64_t ExplodeAttackerValueId; // 0x09D0(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleSkillProjectileSmokeGrenade (Size=0x9E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12145AC0)
class ADFMVehicleSkillProjectileSmokeGrenade : public ADFMVehicleSkillProjectile {
public:
    FName SmokeEffectId; // 0x09C8(0x0008)
    bool bGenerateSmokeActor; // 0x09D0(0x0001)
    uint8_t Pad_00[0x3]; // 0x09D1(0x0003)
    int32_t SmokeId; // 0x09D4(0x0004)
    TSubclassOf<AGPDeformableSmokeEmitActor> SmokeActorBP; // 0x09D8(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleSkillProjectileView (Size=0x260, Align=0x10, Flags=0x00B000A4, StaticClass=0x12941500)
class UDFMVehicleSkillProjectileView : public USceneComponent {
public:
    FName TrailEffectId; // 0x0240(0x0008)
    float TrailSmokeProbability; // 0x0248(0x0004)
    uint8_t Pad_00[0x4]; // 0x024C(0x0004)
    UFXResourceContainerComponent* TrailEffect; // 0x0250(0x0008)
    uint8_t Pad_01[0x8]; // 0x0258(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleSkinAppearanceDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12835384)
class UDFMVehicleSkinAppearanceDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleSkinDataConfigTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x122552C0)
class UDFMVehicleSkinDataConfigTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleSkinImplement (Size=0x130, Align=0x8, Flags=0x001000A0, StaticClass=0x1222F79C)
class UDFMVehicleSkinImplement : public UObject {
public:
    uint8_t Pad_00[0xA8]; // 0x0028(0x00A8)
    TArray<UDFMVehicleSkinScriptBase*> SkinScripts; // 0x00D0(0x0010)
    TMap<FSoftObjectPath, UStaticMesh*> BrokenModelCacheMap; // 0x00E0(0x0050)
};

// Class /Script/DFMVehicle.DFMVehicleSkinScriptBase (Size=0x40, Align=0x8, Flags=0x000000A1, StaticClass=0x12644D24)
class UDFMVehicleSkinScriptBase : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)

    void OnVehicleDead(AActor* DFMVehicle); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x1312343C
    void OnVehicleHealthChanged(UDFMVehicleHealthComponent* HealthComponent, float NormalizedHpPercent); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x1312347C
};

// Class /Script/DFMVehicle.DFMVehicleSkinScript_HealthTextureSwitch (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x128346F4)
class UDFMVehicleSkinScript_HealthTextureSwitch : public UDFMVehicleSkinScriptBase {
public:
    TArray<FDFMVehicleSkinHealthTextureMeshDesc> MeshConfigs; // 0x0040(0x0010)
    float NormalMinHpPercent; // 0x0050(0x0004)
    float WarningMinHpPercent; // 0x0054(0x0004)
    TArray<FDFMVehicleSkinHealthTextureRuntimeMaterial> TargetMaterials; // 0x0058(0x0010)
    uint8_t Pad_00[0x8]; // 0x0068(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleSmokeSkillExecutor (Size=0xE0, Align=0x10, Flags=0x001010A0, StaticClass=0x128344DC)
class UDFMVehicleSmokeSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x18]; // 0x0090(0x0018)
    int32_t SmokeId; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    TSoftClassPtr<AActor> SmokeActorClass; // 0x00B0(0x0028)
    ADFMSkillSmokeActor* SmokeActor; // 0x00D8(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleSpawnControllableActorSkillExecutor (Size=0x110, Align=0x10, Flags=0x001010A0, StaticClass=0x12834800)
class UDFMVehicleSpawnControllableActorSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x70]; // 0x0090(0x0070)
    AGPControllableActor* CreatedActor; // 0x0100(0x0008)
    uint8_t Pad_01[0x8]; // 0x0108(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleStateControllComponent (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C210E8)
class UDFMVehicleStateControllComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    TArray<UPrimitiveComponent*> AllCollisions; // 0x0100(0x0010)
    uint8_t Pad_01[0x10]; // 0x0110(0x0010)
    TArray<UMeshComponent*> AllMeshes; // 0x0120(0x0010)
    TArray<UActorComponent*> AllComponents; // 0x0130(0x0010)
    uint8_t Pad_02[0x28]; // 0x0140(0x0028)
};

// Class /Script/DFMVehicle.DFMVehicleSupplyStation (Size=0x4F8, Align=0x8, Flags=0x009000A4, StaticClass=0x119D0AF0)
// Interfaces: GPMarkableActorInterface(+0x3D0), DFMOpenWorldProtInterface(+0x3E0), UEReplicationGraphInterface(+0x3E8)
class ADFMVehicleSupplyStation : public APawn {
public:
    uint8_t Pad_00[0x20]; // 0x03D0(0x0020)
    float CDTime; // 0x03F0(0x0004)
    float MaxSupplyTime; // 0x03F4(0x0004)
    uint8_t Pad_01[0x20]; // 0x03F8(0x0020)
    UStaticMeshComponent* MeshRoot; // 0x0418(0x0008)
    TArray<FVehicleSupplyInfoUI> SupplyInfosUI; // 0x0420(0x0010)
    TMap<ADFMVehicleBase*, float> VehicleSupplyTimeMap; // 0x0430(0x0050)
    uint8_t Pad_02[0x64]; // 0x0480(0x0064)
    EInteractorMarkerType ChildMarkerType; // 0x04E4(0x0001)
    uint8_t Pad_03[0x3]; // 0x04E5(0x0003)
    FVector WorldLocationOffset; // 0x04E8(0x000C)
    uint8_t Pad_04[0x4]; // 0x04F4(0x0004)

    void OnBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312387C
    void OnEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131238BC
    void OnRep_SupplyInfosUI(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131238FC
    void OnVehicleAmmoSupplyEnd(AGPVehicleBase* SupplyVehicle, AActor* AmmoSupplyStation); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312393C
};

// Class /Script/DFMVehicle.DFMVehicleSwitchMortarSkillExecutor (Size=0xC0, Align=0x10, Flags=0x001010A0, StaticClass=0x1283490C)
class UDFMVehicleSwitchMortarSkillExecutor : public UDFMVehicleDeployMountSkillExecutor {
public:
};

// Class /Script/DFMVehicle.DFMVehicleSwitchRocketArtillerySkillExecutor (Size=0xC0, Align=0x10, Flags=0x001010A0, StaticClass=0x12834A18)
class UDFMVehicleSwitchRocketArtillerySkillExecutor : public UDFMVehicleDeployMountSkillExecutor {
public:
};

// Class /Script/DFMVehicle.DFMVehicleTankTrackPartExecutor (Size=0xB8, Align=0x8, Flags=0x008000A0, StaticClass=0x128356A8)
class UDFMVehicleTankTrackPartExecutor : public UDFMVehicleBodyPartExecutor {
public:
};

// Class /Script/DFMVehicle.DFMVehicleTankTrackPartInstance (Size=0x78, Align=0x8, Flags=0x000010A0, StaticClass=0x124F8920)
class UDFMVehicleTankTrackPartInstance : public UDFMVehicleBodyPartInstance {
public:
    int32_t TrackIndex; // 0x0070(0x0004)
    float TrackDebuffRatio; // 0x0074(0x0004)
};

// Class /Script/DFMVehicle.DFMVehicleThermalImagingPassiveSkillExecutor (Size=0x90, Align=0x10, Flags=0x001010A0, StaticClass=0x128357B4)
class UDFMVehicleThermalImagingPassiveSkillExecutor : public UDFMVehiclePassiveSkillExecutor {
public:
};

// Class /Script/DFMVehicle.DFMVehicleThermalSmoke (Size=0x7E8, Align=0x8, Flags=0x009000A4, StaticClass=0x1268DCA4)
class ADFMVehicleThermalSmoke : public ADFMSkillSmokeActor {
public:
    float ShieldRadius; // 0x07C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x07C4(0x0004)
    USphereComponent* Trigger; // 0x07C8(0x0008)
    float CurrentShieldRadius; // 0x07D0(0x0004)
    uint8_t Pad_01[0x14]; // 0x07D4(0x0014)

    void OnRep_CurrentShieldRadius(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312417C
    void OnTriggerBeginOverlapped(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131241BC
    void OnTriggerEndOverlapped(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131241FC
};

// Class /Script/DFMVehicle.DFMVehicleThermalSmokeSkillExecutor (Size=0xC0, Align=0x10, Flags=0x001010A0, StaticClass=0x128358C0)
class UDFMVehicleThermalSmokeSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x28]; // 0x0090(0x0028)
    ADFMVehicleThermalSmoke* ThermalSmoke; // 0x00B8(0x0008)
};

// Class /Script/DFMVehicle.DFMVehicleTireTrackExtension (Size=0x78, Align=0x8, Flags=0x001010A0, StaticClass=0x1254D8B8)
class UDFMVehicleTireTrackExtension : public UDFMVehicleAssembleExtensionBase {
public:
    float Frequency; // 0x0050(0x0004)
    float WheelWidth; // 0x0054(0x0004)
    UTexture2D* BrushTexture; // 0x0058(0x0008)
    float BrushScale; // 0x0060(0x0004)
    uint8_t Pad_00[0x14]; // 0x0064(0x0014)
};

// Class /Script/DFMVehicle.DFMVehicleTrackSplineComponent (Size=0x770, Align=0x10, Flags=0x00B000A4, StaticClass=0x11CF7CDC)
class UDFMVehicleTrackSplineComponent : public USplineComponent {
public:
    FName PreSplineTrackName; // 0x06A0(0x0008)
    int32_t StartSyncIndex; // 0x06A8(0x0004)
    float WheelRadius; // 0x06AC(0x0004)
    TArray<FName> SocketNames; // 0x06B0(0x0010)
    TArray<int32_t> SocketIndexs; // 0x06C0(0x0010)
    float TrackSize; // 0x06D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x06D4(0x0004)
    TArray<FVector> TrackOffsetVectors; // 0x06D8(0x0010)
    bool IsLastTrackSpline; // 0x06E8(0x0001)
    bool IsFollowBone; // 0x06E9(0x0001)
    uint8_t Pad_01[0x2]; // 0x06EA(0x0002)
    FName SkeletalMeshName; // 0x06EC(0x0008)
    uint8_t Pad_02[0x7C]; // 0x06F4(0x007C)
};

// Class /Script/DFMVehicle.DFMVehicleWaterInteractionDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12210B54)
class UDFMVehicleWaterInteractionDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleWaterMaskComponent (Size=0x5F0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11C1DDF4)
class UDFMVehicleWaterMaskComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x20]; // 0x05B0(0x0020)
    ADFMVehicleBase* OwnerVehicle; // 0x05D0(0x0008)
    uint8_t Pad_01[0x18]; // 0x05D8(0x0018)
};

// Class /Script/DFMVehicle.DFMVehicleWeapon (Size=0x17C0, Align=0x10, Flags=0x009000A4, StaticClass=0x10936448)
// Interfaces: GPVehicleWeaponInterface(+0x1648)
class ADFMVehicleWeapon : public ADFMWeapon {
public:
    uint64_t DependenceWeaponId; // 0x1650(0x0008)
    uint64_t AccessoryId; // 0x1658(0x0008)
    bool bIsDependentWeaponPair; // 0x1660(0x0001)
    uint8_t Pad_00[0x7]; // 0x1661(0x0007)
    FVehicleModificationRulesDataConfig CachedWeaponConfig; // 0x1668(0x0128)
    uint8_t Pad_01[0x20]; // 0x1790(0x0020)
    UMaterialInstanceDynamic* ThermalImagingMaterial; // 0x17B0(0x0008)
    uint8_t Pad_02[0x2]; // 0x17B8(0x0002)
    bool bPendingReplayFppReloadAnim; // 0x17BA(0x0001)
    uint8_t Pad_03[0x5]; // 0x17BB(0x0005)

    void OnVehicleExtraPartInfosFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312433C
};

// Class /Script/DFMVehicle.DFMVehicleWeaponDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1283516C)
class UDFMVehicleWeaponDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMVehicleWeaponImplement (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x109373FC)
class UDFMVehicleWeaponImplement : public UGPVehicleWeaponImplement {
public:
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)
};

// Class /Script/DFMVehicle.DFMVehicleWeaponPartInstance (Size=0x80, Align=0x8, Flags=0x000010A0, StaticClass=0x128359CC)
class UDFMVehicleWeaponPartInstance : public UDFMVehicleBodyPartInstance {
public:
    FName WeaponSeatName; // 0x0070(0x0008)
    float WeaponRoateDebuffRatio; // 0x0078(0x0004)
    uint8_t Pad_00[0x4]; // 0x007C(0x0004)
};

// Class /Script/DFMVehicle.DFMWeaponHitPosPredictTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x10939590)
class UDFMWeaponHitPosPredictTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMWheeledInstancedStaticMeshComponent (Size=0xCC0, Align=0x10, Flags=0x00B010A4, StaticClass=0x122AC1A4)
class UDFMWheeledInstancedStaticMeshComponent : public UInstancedStaticMeshComponent {
public:
    ADFMWheeledVehicle* OwnerVehicle; // 0x0C20(0x0008)
    uint8_t Pad_00[0x40]; // 0x0C28(0x0040)
    bool IsNeedTickWithoutPhysics; // 0x0C68(0x0001)
    uint8_t Pad_01[0x7]; // 0x0C69(0x0007)
    TArray<FTransform> InitWheelTransforms; // 0x0C70(0x0010)
    bool bNeedWheelReverseRot; // 0x0C80(0x0001)
    uint8_t Pad_02[0x3F]; // 0x0C81(0x003F)
};

// Class /Script/DFMVehicle.DFMWheeledVehicle4WDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12695D40)
class UDFMWheeledVehicle4WDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMWheeledVehicleMovementImplement (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x124C51E4)
class UDFMWheeledVehicleMovementImplement : public UDFMVehicleMovementImplement {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)
};

// Class /Script/DFMVehicle.DFMWheeledVehicleNW (Size=0x1FD0, Align=0x10, Flags=0x009000A4, StaticClass=0x119CFE80)
class ADFMWheeledVehicleNW : public ADFMWheeledVehicle {
public:
};

// Class /Script/DFMVehicle.DFMWheeledVehicleNWDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1292F8B8)
class UDFMWheeledVehicleNWDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.DFMWheeledVehicleSpringArmComponent (Size=0x2D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12845E1C)
class UDFMWheeledVehicleSpringArmComponent : public UGPVehicleSpringArmComponent {
public:
};

// Class /Script/DFMVehicle.DFTransformAnimatedTarget (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x127B2728)
class UDFTransformAnimatedTarget : public UInterface {
public:
};

// Class /Script/DFMVehicle.DFVehicleAdvancedPhysicsComponent (Size=0x6C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12845F2C)
class UDFVehicleAdvancedPhysicsComponent : public UDFVehicleAdvancedPhysicsComponentBase {
public:
    float MinRollWhenRollover; // 0x0158(0x0004)
    float MinPitchWhenRollover; // 0x015C(0x0004)
    FContactFrictionConfig ContactFrictionConfig; // 0x0160(0x0150)
    FVirtualTireForceConfig VirtualTireForceConfig; // 0x02B0(0x0120)
    FStickToGroundConfig StickToGroundConfig; // 0x03D0(0x0048)
    FDynamicTireFrictionConfig DynamicTireFrictionConfig; // 0x0418(0x01F0)
    FIncreaseGravityConfig IncreaseGravityConfig; // 0x0608(0x0030)
    FAssistParkingConfig AssistParkingConfig; // 0x0638(0x0020)
    FAvoidWheelVehicleFlyConfig AvoidWheelVehicleFlyConfig; // 0x0658(0x0030)
    FLowSpeedAngularDampingConfig LowSpeedAngularDampingConfig; // 0x0688(0x0014)
    uint8_t Pad_00[0x24]; // 0x069C(0x0024)
    UGPBuoyancyComponent* BuoyancyComponent; // 0x06C0(0x0008)
};

// Class /Script/DFMVehicle.DFVehicleAdvancedStaticMeshComponent (Size=0x8F0, Align=0x10, Flags=0x00B010A4, StaticClass=0x11BBAAA0)
class UDFVehicleAdvancedStaticMeshComponent : public UStaticMeshComponent {
public:
    bool bContributeToMass; // 0x0890(0x0001)
    uint8_t Pad_00[0x7]; // 0x0891(0x0007)
    ADFMVehicleBase* OwnerVehicle; // 0x0898(0x0008)
    uint8_t Pad_01[0x50]; // 0x08A0(0x0050)
};

// Class /Script/DFMVehicle.DFVehicleBuffSystemComponent (Size=0x4C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C1E0F4)
class UDFVehicleBuffSystemComponent : public UGPBuffSystemComponent {
public:
    FMulticastInlineDelegate OnVehicleFreezeProgressChanged; // 0x04B8(0x0010)

    void OnVehicleFreezeValueChanged(const FGPBuffAttributeChangeData& ChangeData); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x13124F7C
    void OnVehicleTireFrictionScaleChanged(const FGPBuffAttributeChangeData& ChangeData); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x13124FBC
};

// Class /Script/DFMVehicle.DFVehicleDynamicMeshComponent (Size=0x9C0, Align=0x10, Flags=0x00B010A4, StaticClass=0x1232B418)
// Interfaces: DFTransformAnimatedTarget(+0x8E8)
class UDFVehicleDynamicMeshComponent : public UDFVehicleAdvancedStaticMeshComponent {
public:
    FVehicleDynamicMeshCheckedBox CheckedBox; // 0x08F0(0x0050)
    bool bCanPushCharacter; // 0x0940(0x0001)
    uint8_t Pad_00[0x3]; // 0x0941(0x0003)
    FVehicleDynamicMeshCheckCollisionSetting CheckCollisionSetting; // 0x0944(0x000C)
    UDFTransformAnimationPlayer* TransformAnimationPlayer; // 0x0950(0x0008)
    bool bStopAnimationWhenCheckObstacle; // 0x0958(0x0001)
    bool bIsManagedByParent; // 0x0959(0x0001)
    uint8_t Pad_01[0x6]; // 0x095A(0x0006)
    USkeletalMeshComponent* SkeletalMeshComponent; // 0x0960(0x0008)
    uint8_t Pad_02[0x18]; // 0x0968(0x0018)
    UDFVehicleDynamicMeshComponent* AnimationMaster; // 0x0980(0x0008)
    TArray<UDFVehicleDynamicMeshComponent*> AnimationSlaves; // 0x0988(0x0010)
    bool bDebugIsMaster; // 0x0998(0x0001)
    bool bDebugIsSlave; // 0x0999(0x0001)
    uint8_t Pad_03[0x6]; // 0x099A(0x0006)
    FString DebugMasterName; // 0x09A0(0x0010)
    TArray<FString> DebugManagedSlaveNames; // 0x09B0(0x0010)
};

// Class /Script/DFMVehicle.DFVehicleMortarMountAnimationController (Size=0x40, Align=0x8, Flags=0x001010A0, StaticClass=0x12835BE4)
class UDFVehicleMortarMountAnimationController : public UDFTransformAnimationController {
public:
    ADFMVehicleBase* OwnerVehicle; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/DFMVehicle.DFVehicleRocketArtilleryMountAnimationController (Size=0x40, Align=0x8, Flags=0x001010A0, StaticClass=0x12835CF0)
class UDFVehicleRocketArtilleryMountAnimationController : public UDFTransformAnimationController {
public:
    ADFMVehicleBase* OwnerVehicle; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/DFMVehicle.DFVehicleUpgradeManagerComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x12048878)
class UDFVehicleUpgradeManagerComponent : public UActorComponent {
public:
    int32_t DefaultUpgradeId; // 0x00F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00FC(0x0004)
    TArray<UDFVehicleUpgradeSlotComponent*> ManagedSlots; // 0x0100(0x0010)
    TArray<int32_t> AvailableUpgradeIds; // 0x0110(0x0010)
    int32_t CurrentUpgradeId; // 0x0120(0x0004)
    uint8_t Pad_01[0x4]; // 0x0124(0x0004)

    UDFVehicleUpgradeSlotComponent* FindUpgradeSlotByUpgradeId(int32_t InUpgradeId); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1312517C
    TArray<UDFVehicleUpgradeSlotComponent*> GetAllUpgradeSlots(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131251BC
    TArray<int32_t> GetAvailableUpgradeIds(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131251FC
    int32_t GetCurrentUpgradeId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1312523C
    void InitAvailableUpgrades(const TArray<int32_t>& InAvailableUpgradeIds, int32_t InDefaultUpgradeId); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1312527C
    bool IsUpgradeAvailable(int32_t InUpgradeId); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131252BC
    void OnRep_CurrentUpgradeId(int32_t OldUpgradeId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131252FC
};

// Class /Script/DFMVehicle.DFVehicleUpgradeSlotComponent (Size=0x6D0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12622600)
class UDFVehicleUpgradeSlotComponent : public UDFMPhysxMultiBaseShapeComponent {
public:
    TArray<int64_t> UpgradePartItemIds; // 0x0610(0x0010)
    TArray<FName> DisabledSeatNames; // 0x0620(0x0010)
    TArray<FDFVehicleUpgradeSkillEntry> UpgradeSkills; // 0x0630(0x0010)
    bool bIsSlotActivated; // 0x0640(0x0001)
    bool bIsSlotRegistered; // 0x0641(0x0001)
    uint8_t Pad_00[0x6]; // 0x0642(0x0006)
    UDFVehicleUpgradeManagerComponent* OwnerUpgradeManager; // 0x0648(0x0008)
    TArray<FDFVehicleUpgradeSkillEntry> AddedUpgradeSkills; // 0x0650(0x0010)
    bool bOriginalDescendantsCached; // 0x0660(0x0001)
    uint8_t Pad_01[0x7]; // 0x0661(0x0007)
    TArray<USceneComponent*> OriginalDescendants; // 0x0668(0x0010)
    bool bOriginalCollisionCached; // 0x0678(0x0001)
    uint8_t Pad_02[0x57]; // 0x0679(0x0057)

    void BP_OnSlotActivated(int32_t OldUpgradeId); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x131253BC
    void BP_OnSlotDeactivated(int32_t NewUpgradeId); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x131253FC
    int32_t GetUpgradeId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1312543C
    UDFVehicleUpgradeManagerComponent* GetUpgradeManager(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1312547C
    bool IsActivated(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131254BC
};

// Class /Script/DFMVehicle.DramaAreaVehicle (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0x127CABA0)
class ADramaAreaVehicle : public ADramaArea {
public:
    TArray<FRaidVehicleDramaInfo> VehicleDifficulties; // 0x0500(0x0010)

    float GetExpectedOverrideExplodeDamage(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131255BC
    float GetExpectedVehicleHealth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131255FC
    AAIPatrolPath* GetExpectedVehiclePath(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1312563C
    TMap<FName, FName> GetOverridePassengers(); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x1312567C
    bool ShouldSpawnVehicleOnCurrentDifficulty(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131256BC
    void SpawnVehicleAI(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x131256FC
};

// Class /Script/DFMVehicle.HelicopterFormation (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x124D0A78)
class AHelicopterFormation : public AActor {
public:
    UHelicopterFormationPattern* FormationPattern; // 0x0370(0x0008)
    TArray<TSoftObjectPtr<ADFMHelicopter>> InitialMembers; // 0x0378(0x0010)
    bool bAutoStartPatrol; // 0x0388(0x0001)
    bool bAutoRefillOnMemberLost; // 0x0389(0x0001)
    uint8_t Pad_00[0x6]; // 0x038A(0x0006)
    TArray<TSoftObjectPtr<AVehicleSpawner>> RefillSpawners; // 0x0390(0x0010)
    float RefillSpawnCooldown; // 0x03A0(0x0004)
    int32_t MaxAvailableRefillCount; // 0x03A4(0x0004)
    int32_t MemberSlotsCount; // 0x03A8(0x0004)
    int32_t TotalHelicopterCountConfig; // 0x03AC(0x0004)
    uint8_t Pad_01[0x50]; // 0x03B0(0x0050)

    bool AddMember(ADFMHelicopter* InHelicopter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131257BC
    void OnRep_MaxAvailableRefillCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131257FC
    void OnRep_MemberSlotsCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1312583C
    void PauseFormationPatrol(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312587C
    void RemoveMember(ADFMHelicopter* InHelicopter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131258BC
    void ResumeFormationPatrol(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131258FC
    void SetCurrentPathGroupID(FName InPathGroupID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1312593C
    bool StartFormationPatrol(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1312597C
    void StopFormationPatrol(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131259BC
    bool SwitchFormationPathGroup(FName InPathGroupID, int32_t TargetWayPointIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131259FC
};

// Class /Script/DFMVehicle.HelicopterFormationPattern (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x127982C4)
class UHelicopterFormationPattern : public UDataAsset {
public:
    TArray<FHelicopterFormationSlot> Slots; // 0x0030(0x0010)
    float FormationSpeed; // 0x0040(0x0004)
    bool bStartFromBeginning; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    TArray<FHelicopterFormationPathGroup> PathGroups; // 0x0048(0x0010)
    float ProgressSyncThreshold; // 0x0058(0x0004)
    float MaxSpeedUpRatio; // 0x005C(0x0004)
    float MinSlowDownRatio; // 0x0060(0x0004)
    bool bEnableDamagedSpeedScale; // 0x0064(0x0001)
    uint8_t Pad_01[0x3]; // 0x0065(0x0003)
    float DamagedSpeedZeroScaleHPPercent; // 0x0068(0x0004)
    float DamagedSpeedFullScaleHPPercent; // 0x006C(0x0004)
    float DamagedSpeedMinScale; // 0x0070(0x0004)
    bool bEnableMemberCollisionProtection; // 0x0074(0x0001)
    uint8_t Pad_02[0x3]; // 0x0075(0x0003)
    float ProtectionWarningDistance; // 0x0078(0x0004)
    float ProtectionEmergencyDistance; // 0x007C(0x0004)
    float ProtectionMinSpeedRatio; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
};

// Class /Script/DFMVehicle.HelicopterWayPoint (Size=0x388, Align=0x8, Flags=0x008000A4, StaticClass=0x12769F3C)
class AHelicopterWayPoint : public AActor {
public:
    AHelicopterWayPoint* NextPoint; // 0x0370(0x0008)
    int32_t Type; // 0x0378(0x0004)
    int32_t WaypointID; // 0x037C(0x0004)
    FName WayPointGroup; // 0x0380(0x0008)

    void DrawSelectionFlush(UObject* NewSelection, bool DoAdjPath, bool DoPathFind); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131172BC
    FName FindSuitableAttackPath(TMap<FName, FHelicopterWayPointData> HelicopterWayPointDataMap, ADFMAIController* DFAIController, ACharacter* Other, bool bCheckFoliage); // Flags=0x04022401, ParamsSize=0x70, Z_Construct=0x131172FC
    TMap<FName, FHelicopterWayPointData> GetHelicopterWayPointDataMap(UObject* Context); // Flags=0x04022401, ParamsSize=0x58, Z_Construct=0x1311733C
    void GetHelicopterWayPointNumeric(FName& Name, int32_t& ID); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x1311737C
    void OnLevelSelectionChanged(UObject* NewSelection); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131173BC
    void SetSpriteTexture(UTexture2D* Texture); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131173FC
};

// Class /Script/DFMVehicle.InteractorVehicleExecutor (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x127B9C08)
class UInteractorVehicleExecutor : public UInteractExecutor {
public:
    FGameplayTag DriveCarTag; // 0x0110(0x0008)
    FGameplayTag SitInCarTag; // 0x0118(0x0008)

    bool IsLocalPlayerOnVehicle(AActor* Interactor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13125B7C
    bool IsSeatFull(AActor* Interactor, int32_t Index); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13125BBC
};

// Class /Script/DFMVehicle.LaserPointerLogic (Size=0x1E8, Align=0x8, Flags=0x00B000A4, StaticClass=0x11C20F68)
class ULaserPointerLogic : public UActorComponent {
public:
    EStingerMissileLockingState LaserPointerPerformState; // 0x00F8(0x0001)
    EStingerMissileLockingState ClientLaserPointerLockingState; // 0x00F9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00FA(0x0006)
    TArray<TWeakObjectPtr<AGPCharacter>> LaserPointerLockers; // 0x0100(0x0010)
    TArray<FVehicleLaserPointerLockersInfo> LaserPointerLockersInfo; // 0x0110(0x0010)
    TWeakObjectPtr<ADFMVehicleBase> VehicleOwner; // 0x0120(0x0008)
    TArray<FVehicleLockInfo> LockInfos; // 0x0128(0x0010)
    TArray<FVehicleLockInfoWithSubType> LockInfosWithSubType; // 0x0138(0x0010)
    TMap<UObject*, FVehiclePointerInfo> PointerDatas; // 0x0148(0x0050)
    TMap<UObject*, FVehiclePointerInfo> PointerDatasWithSubType; // 0x0198(0x0050)

    void Clear(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13125D3C
    UDFMAbilityLockerComponent* GetAbilityLockerSystem(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13125D7C
    FVehicleLockInfo GetLockInfWithSubTypeByCaster(APawn* Caster, ELockerSubType InSubType); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x13125EBC
    FVehicleLockInfo GetLockInfo(int32_t CampId); // Flags=0x00020401, ParamsSize=0x3C, Z_Construct=0x13125DBC
    FVehicleLockInfo GetLockInfoByCaster(APawn* Caster); // Flags=0x00020401, ParamsSize=0x40, Z_Construct=0x13125DFC
    FVehicleLockInfo GetLockInfoByCasterIncludeSubType(APawn* Caster); // Flags=0x00020401, ParamsSize=0x40, Z_Construct=0x13125E3C
    FVehicleLockInfo GetLockInfoWithSubType(int32_t CampId, ELockerSubType InSubType); // Flags=0x00020401, ParamsSize=0x40, Z_Construct=0x13125E7C
    EStingerMissileLockingState GetStateForUINotice(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13125EFC
    void LockingTick(float DeltaSeconds); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13125F3C
    void MulticastTargetLockingParamInfo(int32_t CampId, float IncreaseSpeed, float DecreaseSpeed, float PersistentTime); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x13125F7C
    void MulticastTargetLockingStateInfo(int32_t CampId, EStingerMissileLockingState ServerLockingState); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x13125FBC
    void NotifyLock(UObject* CasterCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13125FFC
    void NotifyStartLaserPointerLocking(UObject* CasterCharacter, float IncreaseSpeed, float DecreaseSpeed, float PersistentTime, ELockerSubType LockerSubType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1312603C
    void NotifyStopLaserPointerLocking(UObject* CasterCharacter, ELockerSubType LockerSubType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312607C
    void OnRep_LaserPointerLockers(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131260BC
    void OnRep_LaserPointerLockersInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131260FC
    void OnVehicleDead(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312613C
    void RefreshLockingParams(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312617C
    void RefreshLockingState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131261BC
};

// Class /Script/DFMVehicle.RaidBoatCollisionComponent (Size=0x680, Align=0x10, Flags=0x00B010A4, StaticClass=0x1284603C)
class URaidBoatCollisionComponent : public UBoxComponent {
public:
    TArray<AGPCharacterBase*> LockedCharacters; // 0x05E0(0x0010)
    uint8_t Pad_00[0x38]; // 0x05F0(0x0038)
    TMap<ADFMCharacter*, float> HitCharacterMap; // 0x0628(0x0050)
    uint8_t Pad_01[0x8]; // 0x0678(0x0008)
};

// Class /Script/DFMVehicle.SOLTrainComponent (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x127CACE4)
class USOLTrainComponent : public UActorComponent {
public:
    EDFMMapIconType TrainIconType; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    float IconRangeSize; // 0x00FC(0x0004)
    float CheckBroadcastStopTickMaxTime; // 0x0100(0x0004)
    float CheckStopBroadcastFrequencyTime; // 0x0104(0x0004)
    ADFMTrain* DFMTrain; // 0x0108(0x0008)
    bool bAlreadyBeginPlay; // 0x0110(0x0001)
    bool bNeedBroadcastStopStateWhenBeginPlay; // 0x0111(0x0001)
    uint8_t Pad_01[0x2]; // 0x0112(0x0002)
    float StartCheckBroadcastTime; // 0x0114(0x0004)
    USOLEventMapIconViewController* IconController; // 0x0118(0x0008)
    uint8_t Pad_02[0x8]; // 0x0120(0x0008)
    bool bUseCloseTickAfterLogic; // 0x0128(0x0001)
    uint8_t Pad_03[0x3]; // 0x0129(0x0003)
    float CloseTickAfterTime; // 0x012C(0x0004)
    USkeletalMeshComponent* TrainCarriage; // 0x0130(0x0008)
    UDFMTrainAnimInstance* TrainAnimInstance; // 0x0138(0x0008)
    TArray<FDFMTrainDoorConfig> TrainDoorConfigs; // 0x0140(0x0010)
    TMap<FString, UBoxComponent*> DoorCollisions; // 0x0150(0x0050)
    float DoorMoveTime; // 0x01A0(0x0004)
    bool DoorOpen; // 0x01A4(0x0001)
    uint8_t Pad_04[0x7]; // 0x01A5(0x0007)
    float ApproachTime; // 0x01AC(0x0004)
    UGPAudioEventAsset* ApproachAudio; // 0x01B0(0x0008)
    bool bEnableRunningAudioFollow; // 0x01B8(0x0001)
    uint8_t Pad_05[0x7]; // 0x01B9(0x0007)
    ADFMTrainAudioProxy* RunningAudioProxy; // 0x01C0(0x0008)
    uint8_t Pad_06[0x8]; // 0x01C8(0x0008)

    void BroadcastStopStateWhenBeginPlay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312633C
    void CloseSkeletonMeshTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312637C
    void CloseSkeletonMeshTickAfter(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131263BC
    void CreateRunningAudioProxy(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131263FC
    void DeleteRunningAudioProxy(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312643C
    void EnableCollisionsOnStopUseTag(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x1312647C
    void InitAllDoors(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131264BC
    void OnLoadedAllControllerClass(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131264FC
    void OnRep_DoorOpen(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312653C
    void OnServerTrainStateChange(EDFMTrainState TrainState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1312657C
    void OnTrainMove(ADFMTrain* InTrain); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131265BC
    void OnTrainStateChange(EDFMTrainState TrainState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131265FC
    void OnTrainStop(ADFMTrain* InTrain); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312663C
    void OpenSkeletonMeshTick(bool bEnable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1312667C
    void PlayDoorAudio(bool Open); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131266BC
    void RefreshSkeletonMeshCollision(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131266FC
    void ServerToggleDoorOpen(bool InDoorOpen); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1312673C
    void SetBroadcastStopStateWhenBeginPlay(const bool bSet); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312677C
    void ToggleLocomotiveSound(bool bToggle); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131267BC
};

// Class /Script/DFMVehicle.TrailsMeshActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x127B284C)
class ATrailsMeshActor : public AActor {
public:
    UTrailsMeshComponent* TrailsMeshComponent; // 0x0370(0x0008)
};

// Class /Script/DFMVehicle.TrailsMeshComponent (Size=0x2B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x129D4278)
class UTrailsMeshComponent : public USceneComponent {
public:
    UMaterialInterface* TrailMaterial; // 0x0240(0x0008)
    uint8_t Pad_00[0x68]; // 0x0248(0x0068)
};

// Class /Script/DFMVehicle.UDFMVehicleWeaponPartExecutor (Size=0xB8, Align=0x8, Flags=0x008000A0, StaticClass=0x12835AD8)
class UUDFMVehicleWeaponPartExecutor : public UDFMVehicleBodyPartExecutor {
public:
};

// Class /Script/DFMVehicle.VehicleAreaDrama (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0x127CAE28)
class AVehicleAreaDrama : public ADramaArea {
public:
    TArray<FVehicleyDramaDifficultInfo> DifficultyInfos; // 0x0500(0x0010)

    float GetExpectedOverrideExplodeDamage(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1312693C
    float GetExpectedVehicleHealth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1312697C
    AGPSplinePath* GetExpectedVehiclePath(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131269BC
    TMap<FName, FName> GetOverridePassengers(); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x131269FC
    bool ShouldSpawnVehicleOnCurrentDifficulty(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13126A3C
    void SpawnVehicleAI(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x13126A7C
};

// Class /Script/DFMVehicle.VehicleAssistAimSystem (Size=0x298, Align=0x8, Flags=0x001000A0, StaticClass=0x11A0E17C)
class UVehicleAssistAimSystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x268]; // 0x0030(0x0268)

    void OnLocalPawnChanged(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13126E3C
};

// Class /Script/DFMVehicle.VehicleAssistAimSystemUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1254E584)
class UVehicleAssistAimSystemUtils : public UObject {
public:
};

// Class /Script/DFMVehicle.VehicleAutoSpawner (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x126CCD48)
class AVehicleAutoSpawner : public AGPSpawnerBase {
public:
    TSubclassOf<APawn> VehicleTemplate; // 0x0370(0x0008)
    EAnimVehicleType VehicleType; // 0x0378(0x0001)
    uint8_t Pad_00[0x3]; // 0x0379(0x0003)
    int32_t VehicleID; // 0x037C(0x0004)
    uint8_t Pad_01[0x18]; // 0x0380(0x0018)
    int32_t DefaultCamp; // 0x0398(0x0004)
    uint8_t Pad_02[0x4]; // 0x039C(0x0004)
    ADFMVehicleBase* DefualtVehicle; // 0x03A0(0x0008)
    float RefreshCD; // 0x03A8(0x0004)
    bool IsActive; // 0x03AC(0x0001)
    bool bPassActorTagToVehicle; // 0x03AD(0x0001)
    uint8_t Pad_03[0x2]; // 0x03AE(0x0002)

    void LoadConfig(const FVehicleSpawnerConfig& config); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1312AE7C
    void OnSpawn(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1312AEBC
    void OnSpawnerActive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312AEFC
    void OnVehicleDead(AActor* CurVehicle); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312AF3C
    void PreviewVehicleMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312AF7C
    ADFMVehicleBase* SpawnAndRegister(const FTransform& transform); // Flags=0x04C20400, ParamsSize=0x40, Z_Construct=0x1312AFBC
};

// Class /Script/DFMVehicle.VehicleBeHitImpluseConfigDataTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12836014)
class UVehicleBeHitImpluseConfigDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.VehicleConveyorVolume (Size=0x480, Align=0x8, Flags=0x009000A4, StaticClass=0x127CAF6C)
class AVehicleConveyorVolume : public AVolume {
public:
    bool bEnableConveyor; // 0x03A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03A9(0x0003)
    float ConveyorSpeed; // 0x03AC(0x0004)
    EVehicleConveyorSpeedMode SpeedMode; // 0x03B0(0x0001)
    EVehicleConveyorDirectionMode DirectionMode; // 0x03B1(0x0001)
    uint8_t Pad_01[0x2]; // 0x03B2(0x0002)
    FVector CustomLocalDirection; // 0x03B4(0x000C)
    bool bProjectDirectionToHorizontalPlane; // 0x03C0(0x0001)
    bool bPreserveVerticalVelocity; // 0x03C1(0x0001)
    uint8_t Pad_02[0x2]; // 0x03C2(0x0002)
    float VelocityInterpSpeed; // 0x03C4(0x0004)
    FVector LocalBoundsExpansion; // 0x03C8(0x000C)
    bool bIgnoreVerticalRange; // 0x03D4(0x0001)
    uint8_t Pad_03[0x3]; // 0x03D5(0x0003)
    FVector FallbackLocalExtent; // 0x03D8(0x000C)
    uint8_t Pad_04[0x4]; // 0x03E4(0x0004)
    TArray<TSubclassOf<ADFMVehicleBase>> AffectedVehicleClasses; // 0x03E8(0x0010)
    bool bOnlyAffectPhysicsSimulatingVehicle; // 0x03F8(0x0001)
    bool bSkipDeadVehicle; // 0x03F9(0x0001)
    uint8_t Pad_05[0x86]; // 0x03FA(0x0086)

    FVector GetConveyorWorldDirection(ADFMVehicleBase* Vehicle); // Flags=0x54820401, ParamsSize=0x18, Z_Construct=0x1312703C
    void GetVehiclesInConveyor(TArray<ADFMVehicleBase*>& OutVehicles); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1312707C
    bool IsVehicleInsideConveyor(ADFMVehicleBase* Vehicle); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131270BC
    void OnVehicleEnterConveyor(ADFMVehicleBase* Vehicle); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131270FC
    void OnVehicleLeaveConveyor(ADFMVehicleBase* Vehicle); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1312713C
};

// Class /Script/DFMVehicle.VehicleFrontendActor (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x125372E4)
class AVehicleFrontendActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    UVehicleFrontendContext* Context; // 0x0378(0x0008)
    UVehicleFrontendLoadServices* LoadServices; // 0x0380(0x0008)
    FVehicleFrontendBuildTree BuildTree; // 0x0388(0x0028)
    FScriptDelegate Callback; // 0x03B0(0x0010)

    void Clear(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312873C
    USkeletalMeshComponent* GetRootSkeletalMeshComponent(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312877C
    USkeletalMeshComponent* GetSkeletalMeshComponentBySocketGUID(uint64_t FoundSocketGUID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131287BC
    USkeletalMeshComponent* GetSkeletalMeshComponentBySocketName(FName FoundSocketName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131287FC
    TArray<USkeletalMeshComponent*> GetSkeletalMeshComponents(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312883C
    uint64_t GetVehicleActorID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312887C
    uint64_t GetVehicleRootID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131288BC
    void OnLoadServicesFinishCallback(uint64_t TaskID, bool bSuccess); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131288FC
    void SetSkeletalMeshComponentsRenderCustomDepth(bool bRenderCustomDepth); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312893C
    void Setup(uint64_t InID, FScriptDelegate InCallback); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1312897C
};

// Class /Script/DFMVehicle.VehicleFrontendContext (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x122CC148)
class UVehicleFrontendContext : public UObject {
public:
    uint64_t SkinID; // 0x0028(0x0008)
    uint64_t SkinAppearanceID; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    uint64_t SubMode; // 0x0040(0x0008)
    TArray<FVehicleFrontendContextNode> Nodes; // 0x0048(0x0010)

    bool AddNode(uint64_t ItemID, uint64_t ItemGUID, uint64_t SocketGUID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13128B3C
    FVehicleFrontendContextNode GetNode(uint64_t InSocketGUID); // Flags=0x40020401, ParamsSize=0x20, Z_Construct=0x13128B7C
    TArray<FVehicleFrontendContextNode> GetNodes(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x13128BBC
    uint64_t GetRootItemGUID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128BFC
    uint64_t GetRootItemID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128C3C
    FVehicleFrontendContextNode GetRootNode(); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x13128C7C
    uint64_t GetRootSocketID(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x13128CBC
    uint64_t GetSkinAppearanceID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128CFC
    uint64_t GetSkinAppearanceIDByDownload(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128D3C
    uint64_t GetSkinID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128D7C
    uint64_t GetSubMode(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x13128DBC
    bool IsContainedNode(uint64_t SocketGUID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13128DFC
    bool IsEmptyNode(const FVehicleFrontendContextNode& Node); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x13128E3C
    bool RemoveNode(uint64_t SocketGUID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13128E7C
    void SetSkin(uint64_t InSkinID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128EBC
    void SetSubMode(uint64_t InSubMode); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13128EFC
};

// Class /Script/DFMVehicle.VehicleFrontendContextHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12796160)
class UVehicleFrontendContextHelper : public UObject {
public:

    FVehicleFrontendContextUpdateResult Add(UVehicleFrontendContext* InContext, int64_t ItemID, int64_t ItemGUID, uint64_t SocketGUID); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x13128FFC
    FVehicleFrontendContextUpdateResult AutoAdd(UVehicleFrontendContext* InContext, int64_t ItemID, int64_t ItemGUID); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1312903C
    void CheckContext(UVehicleFrontendContext* InContext); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1312907C
    FName GeVehicleModuleName(UVehicleFrontendContext* InContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312913C
    FName GeVehicleSkinModuleName(UVehicleFrontendContext* InContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312917C
    int32_t GetVehicleModuleState(UVehicleFrontendContext* InContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131290BC
    int32_t GetVehicleSkinModuleState(UVehicleFrontendContext* InContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131290FC
    int32_t InternalGetVehicleModuleState(const uint64_t VehicleItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x16ED6630
    void ReadTemplate(UVehicleFrontendContext* InContext, int64_t ID, int64_t SubMode); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x131291BC
    FVehicleFrontendContextUpdateResult Remove(UVehicleFrontendContext* InContext, uint64_t SocketGUID); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x131291FC
};

// Class /Script/DFMVehicle.VehicleFrontendLoadProcessor (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x126041F0)
class UVehicleFrontendLoadProcessor : public UObject {
public:
    uint64_t ID; // 0x0028(0x0008)
    FMulticastInlineDelegate Callback; // 0x0030(0x0010)

    void Cancel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312943C
    void Clean(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1312947C
    void PreProcess(FVehicleFrontendLoadContext& Context); // Flags=0x00420400, ParamsSize=0x30, Z_Construct=0x131294BC
    void Process(FVehicleFrontendLoadContext& Context); // Flags=0x00420400, ParamsSize=0x30, Z_Construct=0x131294FC
    void Setup(uint64_t InID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312953C
};

// Class /Script/DFMVehicle.VehicleFrontendLoadMaterialProcessor (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x127B9D48)
class UVehicleFrontendLoadMaterialProcessor : public UVehicleFrontendLoadProcessor {
public:

    void SetMaterialBaseParam(UMaterialInterface* OriginMaterial, UMaterialInstanceDynamic* DynamicMaterial); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312927C
};

// Class /Script/DFMVehicle.VehicleFrontendLoadMeshProcessor (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12836120)
class UVehicleFrontendLoadMeshProcessor : public UVehicleFrontendLoadProcessor {
public:
    uint8_t Pad_00[0x30]; // 0x0040(0x0030)
};

// Class /Script/DFMVehicle.VehicleFrontendLoadResourcesProcessor (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x127B9E88)
class UVehicleFrontendLoadResourcesProcessor : public UVehicleFrontendLoadProcessor {
public:
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)

    void OnLoadCallback(FVehicleFrontendLoadContext Context, FVehicleFrontendResourcesPak Pak); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x131295FC
};

// Class /Script/DFMVehicle.VehicleFrontendLoadServices (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12712774)
class UVehicleFrontendLoadServices : public UObject {
public:
    uint64_t TaskID; // 0x0028(0x0008)
    TArray<UVehicleFrontendLoadProcessor*> Processors; // 0x0030(0x0010)
    FScriptDelegate FinishCallback; // 0x0040(0x0010)

    void Clean(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131296BC
    void OnProcessorCallback(uint64_t InID, FVehicleFrontendLoadContext& Context); // Flags=0x00440401, ParamsSize=0x38, Z_Construct=0x131296FC
    void Setup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312973C
};

// Class /Script/DFMVehicle.VehicleFrontendSubsystem (Size=0xB0, Align=0x8, Flags=0x009000A0, StaticClass=0x120697F4)
class UVehicleFrontendSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    TMap<uint64_t, AVehicleFrontendActor*> ID2ActorsMap; // 0x0038(0x0050)
    FMulticastInlineDelegate OnLoadVehicleCallback; // 0x0088(0x0010)
    AActor* VehicleRoot; // 0x0098(0x0008)
    uint8_t Pad_01[0x10]; // 0x00A0(0x0010)

    void DebugLoadTemplate(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x1312983C
    void DebugLoadTemplateFromSkinID(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x1312987C
    void DebugUnload(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x131298BC
    void DebugUpdate(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x131298FC
    void DisposeFrontendActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312993C
    bool FixupVehicleTransform(AVehicleFrontendActor* VehicleFrontendActor, const uint64_t ID, const uint64_t VehicleItemID); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x1312997C
    UVehicleFrontendSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131299BC
    AVehicleFrontendActor* GetActor(uint64_t ID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131299FC
    FMulticastInlineDelegate GetOnLoadVehicleCallback(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13129A3C
    bool GetVehicleTransform(const uint64_t ID, const uint64_t VehicleItemID, FTransform& Transform); // Flags=0x00C80401, ParamsSize=0x50, Z_Construct=0x13129A7C
    bool LoadStandardVehicle(uint64_t VehicleItemID, uint64_t ActorID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13129ABC
    bool LoadVehicle(UVehicleFrontendContext* InContext, uint64_t ActorID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13129AFC
    bool LoadVehicleFromSkinID(uint64_t SkinID, uint64_t ActorID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13129B3C
    void OnProcessActorSetRenderCustomDepth(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x13129B7C
    void OnProcessLoadVehicleCallback(uint64_t ID, bool bSuccess); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13129BBC
    AVehicleFrontendActor* PrepareLoadVehicle(uint64_t ID, uint64_t VehicleItemID); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x13129BFC
    void ProcessDispose(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13129C3C
    void ProcessDisposeByActorID(uint64_t ActorID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13129C7C
    bool ProcessPrepare(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13129CBC
    void SetParentRoot(AActor* Root); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13129CFC
    void SetParentRootByActorId(uint64_t ID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13129D3C
    void SetSpwanRootState(bool State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13129D7C
};

// Class /Script/DFMVehicle.VehicleMixedGroupDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x127B9FC8)
class UVehicleMixedGroupDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    int32_t GetGroupVehicleLimit(int32_t InMapID, int32_t InLayoutId, int32_t InSectorID, int32_t InCampID, int32_t InHubIndex, int32_t InGroupID); // Flags=0x00020401, ParamsSize=0x1C, Z_Construct=0x13129DFC
    bool GetMixedGroupConfig(int32_t InMapID, int32_t InLayoutId, int32_t InSectorID, int32_t InCampID, int32_t InHubIndex, TArray<FVehicleMixedGroupConfig>& OutGroups, int32_t& OutMaxGroupCount); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x13129E3C
    int32_t GetVehicleExtraScoreCost(int32_t InMapID, int32_t InLayoutId, int32_t InSectorID, int32_t InCampID, int32_t InHubIndex, int32_t InVehicleID, int32_t InVehicleUpgradeID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13129E7C
    int32_t GetVehicleGroupID(int32_t InMapID, int32_t InLayoutId, int32_t InSectorID, int32_t InCampID, int32_t InHubIndex, int32_t InVehicleID, int32_t InVehicleUpgradeID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13129EBC
    bool IsMixedGroupEnabled(int32_t InMapID, int32_t InLayoutId); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13129EFC
};

// Class /Script/DFMVehicle.VehicleMixedGroupDefineTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1283559C)
class UVehicleMixedGroupDefineTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.VehicleMusicConfigDataTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x1205F618)
class UVehicleMusicConfigDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.VehicleNavmeshBlockerComponent (Size=0x600, Align=0x10, Flags=0x00B010A4, StaticClass=0x127CA7D4)
class UVehicleNavmeshBlockerComponent : public UBoxComponent {
public:
    uint8_t Pad_00[0x20]; // 0x05E0(0x0020)

    void SetCanAffectNavigation(bool value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13121F3C
};

// Class /Script/DFMVehicle.VehicleOBWorldSubSystem (Size=0xC8, Align=0x8, Flags=0x000000A0, StaticClass=0x1283622C)
class UVehicleOBWorldSubSystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x98]; // 0x0030(0x0098)
};

// Class /Script/DFMVehicle.VehiclePendantComponent (Size=0xF80, Align=0x10, Flags=0x00B010A4, StaticClass=0x1284614C)
class UVehiclePendantComponent : public USkeletalMeshComponent {
public:
};

// Class /Script/DFMVehicle.VehiclePendantManager (Size=0x190, Align=0x8, Flags=0x000000A0, StaticClass=0x12836338)
class UVehiclePendantManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x158]; // 0x0030(0x0158)
    float TickInterval; // 0x0188(0x0004)
    uint8_t Pad_01[0x4]; // 0x018C(0x0004)
};

// Class /Script/DFMVehicle.VehicleProjectileLauncherController (Size=0x150, Align=0x8, Flags=0x00B000A4, StaticClass=0x1284625C)
class UVehicleProjectileLauncherController : public UActorComponent {
public:
    FVector2D LauncherYawRange; // 0x00F8(0x0008)
    FVector2D LauncherPitchRange; // 0x0100(0x0008)
    FName LeftLauncherName; // 0x0108(0x0008)
    FName RightLauncherName; // 0x0110(0x0008)
    float PitchSensitivity; // 0x0118(0x0004)
    float YawSensitivity; // 0x011C(0x0004)
    float LauncherResetYawSpeed; // 0x0120(0x0004)
    float LauncherResetPitchSpeed; // 0x0124(0x0004)
    uint8_t Pad_00[0x28]; // 0x0128(0x0028)
};

// Class /Script/DFMVehicle.VehicleRocketArtilleryDataComponentCore (Size=0x3F78, Align=0x8, Flags=0x00B000A4, StaticClass=0x1284636C)
class UVehicleRocketArtilleryDataComponentCore : public UWeaponDataComponentCore {
public:
    uint8_t Pad_00[0x10]; // 0x3ED8(0x0010)
    bool bOverrideBurstAttribute; // 0x3EE8(0x0001)
    uint8_t Pad_01[0x3]; // 0x3EE9(0x0003)
    float BurstFireCD; // 0x3EEC(0x0004)
    float BurstInterval; // 0x3EF0(0x0004)
    float BurstFireInterval; // 0x3EF4(0x0004)
    bool bOverrideSpreaAttribute; // 0x3EF8(0x0001)
    uint8_t Pad_02[0x7]; // 0x3EF9(0x0007)
    int64_t WaistShootSpreadId; // 0x3F00(0x0008)
    int64_t AimingId; // 0x3F08(0x0008)
    bool bOverrideChangeClipAttribute; // 0x3F10(0x0001)
    uint8_t Pad_03[0x3]; // 0x3F11(0x0003)
    float AutoModifyAmmoInterval; // 0x3F14(0x0004)
    uint8_t Pad_04[0x60]; // 0x3F18(0x0060)
};

// Class /Script/DFMVehicle.VehicleSeatSpecifyCVarConfigManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x11C788A4)
class UVehicleSeatSpecifyCVarConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.VehicleSkinBrokenPartsConfigDataTableManager (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12836444)
class UVehicleSkinBrokenPartsConfigDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMVehicle.VehicleSpawnManager (Size=0x140, Align=0x8, Flags=0x001000A0, StaticClass=0x11DCB5DC)
class UVehicleSpawnManager : public UWorldSubsystem {
public:
    TMap<FName, FVehicleSpawnerInfo> VehicleSpawnerInfoMap; // 0x0030(0x0050)
    TMap<FName, FVehicleSpawnerWeakList> SpawnerList; // 0x0080(0x0050)
    TMap<FName, FVehicleSpawnedWeakList> SpawnedVehicleList; // 0x00D0(0x0050)
    FVehicleSpawnerWeakList UniqueSpawnerList; // 0x0120(0x0010)
    FVehicleSpawnedWeakList UniqueSpawnedList; // 0x0130(0x0010)

    UVehicleSpawnManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1312ABBC
    TArray<ADFMVehicleBase*> GetSpawnedVehicles(FName tag); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x1312ABFC
    TArray<AVehicleSpawner*> GetVehicleSpawners(FName tag); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x1312AC3C
    void ResetSpawned(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312AC7C
};

// Class /Script/DFMVehicle.VehicleSpawner (Size=0x3D8, Align=0x8, Flags=0x009000A4, StaticClass=0x12235858)
class AVehicleSpawner : public AGPSpawnerBase {
public:
    EAnimVehicleType VehicleType; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    int32_t VehicleID; // 0x0374(0x0004)
    int32_t UpgradeTemplateID; // 0x0378(0x0004)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)
    TSubclassOf<ADFMVehicleBase> VehicleTemplateBP; // 0x0380(0x0008)
    int32_t OwnerCamp; // 0x0388(0x0004)
    EVehicleSpawnerType VehicleSpawnType; // 0x038C(0x0004)
    bool SpawnWhenBeginPlay; // 0x0390(0x0001)
    uint8_t Pad_02[0x37]; // 0x0391(0x0037)
    AGPCharacter* OwnerCharacter; // 0x03C8(0x0008)
    uint8_t Pad_03[0x8]; // 0x03D0(0x0008)

    void LoadConfig(const FVehicleSpawnerConfig& config); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1312ACFC
    void OnSpawn(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1312AD3C
    void OnVehicleDead(AActor* CurVehicle); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x1312AD7C
    void PreviewVehicleMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312ADBC
    ADFMVehicleBase* SpawnAndRegister(const FTransform& transform); // Flags=0x04C20400, ParamsSize=0x40, Z_Construct=0x1312ADFC
};

// Class /Script/DFMVehicle.VehicleSpawnerDataTableManager (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x127BA108)
class UVehicleSpawnerDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x78]; // 0x0030(0x0078)

    void GetBattleFieldSpawnerDataRow(int32_t InMapID, FBattleFieldSpawnerDataRow& OutBattleFieldSpawnerDataRow); // Flags=0x00420401, ParamsSize=0x70, Z_Construct=0x1312A7BC
};

// Class /Script/DFMVehicle.VehicleUpgradeTemplateDataTableManager (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x127BA248)
class UVehicleUpgradeTemplateDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x38]; // 0x0030(0x0038)

    int32_t GetRandomVehicleUpgrade(int32_t InID, float AlterPercent); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1312A83C
    void GetUpgradeDataRow(int32_t InID, FBattleFieldSpawnerUpgradeTemplate& OutBattleFieldSpawnerDataRow); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x1312A87C
};

// Class /Script/DFMVehicle.VehicleUtilWorldSubsystem (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x11CBC960)
class UVehicleUtilWorldSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x68]; // 0x0030(0x0068)
    AActor* SeaLevelActor; // 0x0098(0x0008)
    uint8_t Pad_01[0x8]; // 0x00A0(0x0008)

    UVehicleUtilWorldSubsystem* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1312B07C
    void RegisterSeaLevelActor(AActor* InSeaLevelActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1312B0BC
};

// Class /Script/DFMVehicle.VehicleWeaponBulletInstancedStaticMeshComponent (Size=0xC40, Align=0x10, Flags=0x00B010A4, StaticClass=0x1284647C)
class UVehicleWeaponBulletInstancedStaticMeshComponent : public UInstancedStaticMeshComponent {
public:
    uint8_t Pad_00[0x20]; // 0x0C20(0x0020)
};

// Class /Script/DFMVehicle.VehicleWeaponDebugActor (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x127B2970)
class AVehicleWeaponDebugActor : public AActor {
public:
    FFlameThrowerConeDetectionResult FlameThrowerConeDetectionResult; // 0x0370(0x0034)
    uint8_t Pad_00[0x4]; // 0x03A4(0x0004)
};

// Class /Script/DFMVehicle.VehicleWeaponMortar (Size=0x1800, Align=0x10, Flags=0x009000A4, StaticClass=0x12145BD0)
class AVehicleWeaponMortar : public ADFMVehicleWeapon {
public:
    TSoftClassPtr<AWeaponBulletMortarObserverActor> ObserverActorClass; // 0x17C0(0x0028)
    uint8_t Pad_00[0x8]; // 0x17E8(0x0008)
    AWeaponBulletMortarObserverActor* LinkedObserver; // 0x17F0(0x0008)
    uint8_t Pad_01[0x8]; // 0x17F8(0x0008)
};

// Class /Script/DFMVehicle.VehicleWeaponMortarDataConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1254E224)
class UVehicleWeaponMortarDataConfig : public UObject {
public:
};

// Class /Script/DFMVehicle.VehicleWeaponMortarMapFocusActor (Size=0x428, Align=0x8, Flags=0x009000A4, StaticClass=0x126E4A68)
class AVehicleWeaponMortarMapFocusActor : public AActor {
public:
    FName MapIconName; // 0x0370(0x0008)
    TSubclassOf<AActor> LineRendererActorClass; // 0x0378(0x0008)
    TSubclassOf<AActor> DecalActorClassInPC; // 0x0380(0x0008)
    TSubclassOf<AActor> DecalActorClassInMobile; // 0x0388(0x0008)
    float LerpSpeed; // 0x0390(0x0004)
    float DebugSphereRadius; // 0x0394(0x0004)
    FColor DebugSphereColor; // 0x0398(0x0004)
    uint8_t Pad_00[0x5C]; // 0x039C(0x005C)
    UMapPlayer2SignLineController* SignLineController; // 0x03F8(0x0008)
    AActor* LineRendererActor; // 0x0400(0x0008)
    AActor* DecalActor; // 0x0408(0x0008)
    UMaterialInstanceDynamic* DecalMaterialInstance; // 0x0410(0x0008)
    uint8_t Pad_01[0x10]; // 0x0418(0x0010)
};

// Class /Script/DFMVehicle.VehicleWeaponMortarMapIconController (Size=0x2F0, Align=0x10, Flags=0x009000A0, StaticClass=0x12836550)
class UVehicleWeaponMortarMapIconController : public UMapIconViewController {
public:
};

// Class /Script/DFMVehicle.VehicleWeaponRocketArtillery (Size=0x17D0, Align=0x10, Flags=0x009000A4, StaticClass=0x127CB0B0)
class AVehicleWeaponRocketArtillery : public ADFMVehicleWeapon {
public:
    uint8_t Pad_00[0x10]; // 0x17C0(0x0010)

    void OnWeaponAmmoCountChanged(float NewAmmoCount); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1312B57C
};

// Class /Script/DFMVehicle.VehicleWindFieldEffectManager (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12695F98)
class UVehicleWindFieldEffectManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    AActor* WindFieldEffectActor; // 0x0038(0x0008)
    TArray<AGPVehicleBase*> VehicleNeedWindFiled; // 0x0040(0x0010)
    uint8_t Pad_01[0x8]; // 0x0050(0x0008)

    UVehicleWindFieldEffectManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1312B5FC
    void RegisterWindField(AGPVehicleBase* InVehicle, TSubclassOf<UObject> InClass); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312B63C
    void UnregisterWindField(AGPVehicleBase* InVehicle); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312B67C
};

// Class /Script/DFMVehicle.WeaponBulletContinuousLockingStingerMissile (Size=0x10A0, Align=0x10, Flags=0x009000A4, StaticClass=0x1284658C)
class AWeaponBulletContinuousLockingStingerMissile : public AWeaponBulletStingerMissile {
public:
};

// Class /Script/DFMVehicle.WeaponBulletDynamicallyTrackingTarget (Size=0x10D0, Align=0x10, Flags=0x009000A4, StaticClass=0x1267CEDC)
class AWeaponBulletDynamicallyTrackingTarget : public AWeaponBulletStingerMissile {
public:
    float MaxControllableDistance; // 0x10A0(0x0004)
    float MaxControllableTime; // 0x10A4(0x0004)
    bool bNeedZoomWhenControl; // 0x10A8(0x0001)
    bool bIgnoreTeammate; // 0x10A9(0x0001)
    uint8_t Pad_00[0x2]; // 0x10AA(0x0002)
    float MaxClientServerFiredLocationDelta; // 0x10AC(0x0004)
    FVector TrackingTargetLocation; // 0x10B0(0x000C)
    uint8_t Pad_01[0x14]; // 0x10BC(0x0014)

    void OnRep_TrackingTargetLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312B73C
    void SetTrackingTargetLocation(const FVector& InTrackingTargetLocation, AActor* HitTargetActor, const FVector& InClientFiredLocation); // Flags=0x00A80CC0, ParamsSize=0x28, Z_Construct=0x1312B77C
};

// Class /Script/DFMVehicle.WeaponBulletIntelligentStingerMissile (Size=0x10D0, Align=0x10, Flags=0x009000A4, StaticClass=0x1284669C)
class AWeaponBulletIntelligentStingerMissile : public AWeaponBulletStingerMissile {
public:
    uint8_t Pad_00[0x8]; // 0x10A0(0x0008)
    float DelayToLockTarget; // 0x10A8(0x0004)
    float MaxLockDistance; // 0x10AC(0x0004)
    float MaxLockAngle; // 0x10B0(0x0004)
    bool bEnhanceLockedTargetTracing; // 0x10B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x10B5(0x0003)
    float MaxLockDistanceForLockedTarget; // 0x10B8(0x0004)
    float MaxLockAngleForLockedTarget; // 0x10BC(0x0004)
    uint8_t Pad_02[0x10]; // 0x10C0(0x0010)
};

// Class /Script/DFMVehicle.WeaponBulletMortar (Size=0x1000, Align=0x10, Flags=0x009000A4, StaticClass=0x128467AC)
class AWeaponBulletMortar : public AWeaponBulletRPGSimulate {
public:
};

// Class /Script/DFMVehicle.WeaponBulletMortarImpactMapIconController (Size=0x300, Align=0x10, Flags=0x009000A0, StaticClass=0x127BA388)
class UWeaponBulletMortarImpactMapIconController : public UMapIconViewController {
public:
    uint8_t Pad_00[0x10]; // 0x02F0(0x0010)

    void OnRemoveMapIconTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312B87C
};

// Class /Script/DFMVehicle.WeaponBulletMortarObserverActor (Size=0x4B8, Align=0x8, Flags=0x009000A4, StaticClass=0x12698C10)
class AWeaponBulletMortarObserverActor : public AGPControllableActorBase {
public:
    float LandingInfoCorrectDistanceThreshold; // 0x0400(0x0004)
    float LandingInfoCorrectFlightTimeThreshold; // 0x0404(0x0004)
    FVector FinalCameraOffset; // 0x0408(0x000C)
    float RotationCloseDistance; // 0x0414(0x0004)
    float RotationFarDistance; // 0x0418(0x0004)
    float RotationCloseExp; // 0x041C(0x0004)
    float RotationFarExp; // 0x0420(0x0004)
    float CameraInterpSpeed; // 0x0424(0x0004)
    float CameraRotInterpSpeed; // 0x0428(0x0004)
    float Phase1TimeRatio; // 0x042C(0x0004)
    float Phase1EaseOutExp; // 0x0430(0x0004)
    float Phase1RotEaseInExp; // 0x0434(0x0004)
    float CameraFOV; // 0x0438(0x0004)
    float ElapsedDriftTolerance; // 0x043C(0x0004)
    float Phase2RollSpeed; // 0x0440(0x0004)
    float Phase1Phase2OverlapRatio; // 0x0444(0x0004)
    float ServerElapsed; // 0x0448(0x0004)
    FWeaponBulletLandingInfo LandingInfo; // 0x044C(0x0030)
    uint8_t Pad_00[0x3C]; // 0x047C(0x003C)

    void OnRep_LandingInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312B8FC
    void OnRep_ServerElapsed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1312B93C
};

// Class /Script/DFMVehicle.WeaponBulletRocketArtillery (Size=0x1000, Align=0x10, Flags=0x009000A4, StaticClass=0x128468BC)
class AWeaponBulletRocketArtillery : public AWeaponBulletRPGSimulate {
public:
};

// Class /Script/DFMVehicle.WeaponBulletStrikeVehicle (Size=0xFE0, Align=0x10, Flags=0x009000A4, StaticClass=0x128469CC)
class AWeaponBulletStrikeVehicle : public AWeaponBulletExplosion {
public:
    uint8_t Pad_00[0x8]; // 0x0FC0(0x0008)
    float StrikedDistance; // 0x0FC8(0x0004)
    float MaxDistance; // 0x0FCC(0x0004)
    uint8_t Pad_01[0x10]; // 0x0FD0(0x0010)
};

// Class /Script/DFMVehicle.WeaponBulletWireGuided (Size=0x1140, Align=0x10, Flags=0x009000A4, StaticClass=0x12229DC4)
// Interfaces: GPMarkableActorInterface(+0x10D0), DamageTakerInterface(+0x10E0)
class AWeaponBulletWireGuided : public AWeaponBulletDynamicallyTrackingTarget {
public:
    uint8_t Pad_00[0x1C]; // 0x10D0(0x001C)
    FName ViewPanelName; // 0x10EC(0x0008)
    float ViewTraceInterval; // 0x10F4(0x0004)
    float ViewForwardTraceDistance; // 0x10F8(0x0004)
    float ViewMarkDistance; // 0x10FC(0x0004)
    float MarkAreaRatio; // 0x1100(0x0004)
    float DefaultHP; // 0x1104(0x0004)
    FName HitVoiceName; // 0x1108(0x0008)
    float ThinkMin; // 0x1110(0x0004)
    float ThinkScale; // 0x1114(0x0004)
    uint8_t Pad_01[0x18]; // 0x1118(0x0018)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x1130(0x0001)
    uint8_t Pad_02[0xF]; // 0x1131(0x000F)

    void OnScopeHUDUpdate(URangeScopeLensProxy* MaterialProxy); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312BA3C
};

// Class /Script/DFMVehicle.WeaponDataComponentVehicleFlameThrower (Size=0x3B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12846ADC)
class UWeaponDataComponentVehicleFlameThrower : public UWeaponDataComponentFlameThrowerBase {
public:
    UGPAbilityEffectProxy* MuzzleFlash1P; // 0x0230(0x0008)
    UGPAbilityEffectProxy* FlamethrowerImpact1P; // 0x0238(0x0008)
    UGPAbilityEffectProxy* FlamethrowerEndPointFire1P; // 0x0240(0x0008)
    UGPAbilityEffectProxy* FlamethrowerFireLine3P; // 0x0248(0x0008)
    FName MuzzleFlash1PName; // 0x0250(0x0008)
    FName FlamethrowerImpact1PName; // 0x0258(0x0008)
    FName FlamethrowerEndPointFire1PName; // 0x0260(0x0008)
    FName FlamethrowerFireLine3PName; // 0x0268(0x0008)
    int32_t MuzzleFlash1PMaxCache; // 0x0270(0x0004)
    int32_t FlamethrowerImpact1PMaxCache; // 0x0274(0x0004)
    int32_t FlamethrowerEndPointFire1PMaxCache; // 0x0278(0x0004)
    int32_t FlamethrowerFireLine3PMaxCache; // 0x027C(0x0004)
    FTransform MuzzleTransformOffset; // 0x0280(0x0030)
    FVector MuzzleFlash1PSizePreFire; // 0x02B0(0x000C)
    float MuzzleFlash1PRangePreFire; // 0x02BC(0x0004)
    float MuzzleFlash1PRate; // 0x02C0(0x0004)
    FVector MuzzleFlash1PSize; // 0x02C4(0x000C)
    FVector MuzzleFlash1PVelocity; // 0x02D0(0x000C)
    FVector MuzzleFlash1PStartPos; // 0x02DC(0x000C)
    FVector FlamethrowerImpact1PScale; // 0x02E8(0x000C)
    float FlamethrowerImpact1PPlayDelta; // 0x02F4(0x0004)
    FVector FlamethrowerEndPointFire1PScale; // 0x02F8(0x000C)
    float FlamethrowerEndPointFire1PFireRate; // 0x0304(0x0004)
    float FlamethrowerEndPointFire1PSmokeRate; // 0x0308(0x0004)
    float FlamethrowerMuzzleFlash1pMinDis; // 0x030C(0x0004)
    float EndPointFireDelayTime; // 0x0310(0x0004)
    uint8_t Pad_00[0x4]; // 0x0314(0x0004)
    bool bEnableServerCorrect; // 0x0318(0x0001)
    uint8_t Pad_01[0x3]; // 0x0319(0x0003)
    float FireLine3P_0mRate; // 0x031C(0x0004)
    float FireLine3P_0mFireLifeTime; // 0x0320(0x0004)
    float FireLine3P_0mVelocity; // 0x0324(0x0004)
    float FireLine3P_0mSize; // 0x0328(0x0004)
    float FireLine3P_3mRate; // 0x032C(0x0004)
    float FireLine3P_3mFireLifeTime; // 0x0330(0x0004)
    float FireLine3P_3mVelocity; // 0x0334(0x0004)
    float FireLine3P_3mSize; // 0x0338(0x0004)
    float FireLine3P_10mRate; // 0x033C(0x0004)
    float FireLine3P_10mFireLifeTime; // 0x0340(0x0004)
    float FireLine3P_10mVelocity; // 0x0344(0x0004)
    float FireLine3P_10mSize; // 0x0348(0x0004)
    float FireLine3P_20mRate; // 0x034C(0x0004)
    float FireLine3P_20mFireLifeTime; // 0x0350(0x0004)
    float FireLine3P_20mVelocity; // 0x0354(0x0004)
    float FireLine3P_20mSize; // 0x0358(0x0004)
    bool bUseGunSocketForFire; // 0x035C(0x0001)
    uint8_t Pad_02[0x3]; // 0x035D(0x0003)
    UGPAudioEventAsset* LoopAudioEventStart; // 0x0360(0x0008)
    UGPAudioEventAsset* LoopAudioEventEnd; // 0x0368(0x0008)
    UGPAudioEventAsset* LoopAudioEventPreFire; // 0x0370(0x0008)
    FTimerHandle EffectTickHandle; // 0x0378(0x0008)
    FTimerHandle DelayEndFireHandle; // 0x0380(0x0008)
    FTimerHandle NumTickHandle; // 0x0388(0x0008)
    UMaterialInstanceDynamic* NumMat; // 0x0390(0x0008)
    UMaterialInstanceDynamic* NumCircleMat; // 0x0398(0x0008)
    float TargetNum; // 0x03A0(0x0004)
    uint8_t Pad_03[0x4]; // 0x03A4(0x0004)
    float ContinusMinTime3P; // 0x03A8(0x0004)
    uint8_t Pad_04[0x4]; // 0x03AC(0x0004)
};

// Class /Script/DFMVehicle.WeaponFireModeMortar (Size=0x9C8, Align=0x8, Flags=0x009000A0, StaticClass=0x1283665C)
class UWeaponFireModeMortar : public UWeaponFireModeRPGSimulate {
public:
    uint8_t Pad_00[0x38]; // 0x0990(0x0038)
};

// Class /Script/DFMVehicle.WeaponFireModeVehicleFlameThrower (Size=0xA80, Align=0x10, Flags=0x009000A0, StaticClass=0x12836768)
class UWeaponFireModeVehicleFlameThrower : public UWeaponFireModeFlameThrowerBase {
public:
    uint8_t Pad_00[0x38]; // 0x0A38(0x0038)
    AVehicleWeaponDebugActor* WeaponDebugActor; // 0x0A70(0x0008)
    uint8_t Pad_01[0x8]; // 0x0A78(0x0008)
};

// Class /Script/DFMVehicle.WeaponFuncComponentMortar (Size=0x278, Align=0x8, Flags=0x00B000A4, StaticClass=0x12846BEC)
class UWeaponFuncComponentMortar : public UGPWeaponFuncComponentBase {
public:
    float SimFrequency; // 0x01D0(0x0004)
    float PredictInterval; // 0x01D4(0x0004)
    TSoftClassPtr<AVehicleWeaponMortarMapFocusActor> MapFocusActorClass; // 0x01D8(0x0028)
    AVehicleWeaponMortarMapFocusActor* MapFocusActor; // 0x0200(0x0008)
    uint8_t Pad_00[0x8]; // 0x0208(0x0008)
    FMortarPredictResult CurrentPredictResult; // 0x0210(0x0050)
    uint8_t Pad_01[0x18]; // 0x0260(0x0018)
};

// Class /Script/DFMVehicle.WeaponFuncComponentVehicleCrosshair (Size=0x420, Align=0x8, Flags=0x00A000A4, StaticClass=0x12846CFC)
class UWeaponFuncComponentVehicleCrosshair : public UWeaponFuncComponentCrosshair {
public:
    uint8_t Pad_00[0x8]; // 0x0418(0x0008)
};

// Class /Script/DFMVehicle.WheelTrailsComponent (Size=0x300, Align=0x10, Flags=0x00B000A4, StaticClass=0x12846E0C)
class UWheelTrailsComponent : public USceneComponent {
public:
    uint8_t bEnableTrails : 1; // 0x0240 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0241(0x0007)
    TSoftClassPtr<ATrailsMeshActor> TrailClass; // 0x0248(0x0028)
    float TrailWidth; // 0x0270(0x0004)
    float InertiaTime; // 0x0274(0x0004)
    float LinearAccelSize; // 0x0278(0x0004)
    float TurningAccelSize; // 0x027C(0x0004)
    float TurningAngularAccelSize; // 0x0280(0x0004)
    float SampleDist; // 0x0284(0x0004)
    uint8_t Pad_01[0x60]; // 0x0288(0x0060)
    TArray<USceneComponent*> ChildComponents; // 0x02E8(0x0010)
    uint8_t Pad_02[0x8]; // 0x02F8(0x0008)
};

} // namespace SDK
