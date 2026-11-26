#pragma once
// Package: /Script/DFMAbility
#include "BasicTypes.hpp"

namespace SDK {

class AAIController;
class AAbilityVoxelizeFrozenAppearenceActor;
class AAbilityWeaponThrowableBullet;
class AActor;
class ADFMAICharacter;
class ADFMAbilityIncendiaryArea;
class ADFMAbilitySuppressionMine;
class ADFMAbilityThrowBlocking;
class ADFMCharacter;
class ADFMShieldActor_1001301;
class ADFMSkillMesh_1001303;
class ADFMSmokeRingActor_1001303;
class ADFMWaterRippleEffect;
class AGPCharacter;
class AGPCommercializationItem;
class AGPPreviewLineActorBase;
class AItemPreviewActor;
class APawn;
class UAnimMontage;
class UAnimSequence;
class UAnimSequenceBase;
class UC204InterferenceAnimInstance;
class UCameraModifier;
class UCurveFloat;
class UDFMAbilityAction;
class UDFMAbilityInstance;
class UDFMAbilityInstance_1001301;
class UDFMAbilityTrigger;
class UDFMInteractiveWaterComponent;
class UDataTable;
class UEnvQuery;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UGPSkeletalMeshComponent;
class UInstancedStaticMeshComponent;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialProgressDriver;
class UMeshComponent;
class UObject;
class UPrimitiveComponent;
class UQA_AbilityLogicTask;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UUserWidget;
struct FAINpcSelector;
struct FAbilityDetectorBuffData;
struct FAbilityFragment;
struct FAbilityPlayMontageAnimUnitSet;
struct FAnimInstanceProxy;
struct FAudioListenerItemData;
struct FAvatarDecalOperateHandle;
struct FAvatarFXOperateHandle;
struct FBox;
struct FBuffTriggerCondition_EventType;
struct FCharacterPlayMontageData;
struct FColor;
struct FDescRowBase;
struct FFloatRange;
struct FGameplayTag;
struct FHitResult;
struct FIntVector;
struct FLinearColor;
struct FMatCurveColorParameterConfig;
struct FPoseSnapshot;
struct FQuat;
struct FResourceAudioRow;
struct FRotator;
struct FScreenPostProcesaCurveFloatParameterConfig;
struct FScreenPostProcesaScalarParameterConfig;
struct FScreenPostProcesaVectorParameterConfig;
struct FSkillBehaviorData;
struct FSkillBtnCallData;
struct FSoftObjectLoader;
struct FSoftObjectPath;
struct FTickFunction;
struct FTimerHandle;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize10;
struct FVector_NetQuantize100;
enum class EAICharacterTag : uint8_t;
enum class EAbilityNodeExcuteType : uint8_t;
enum class EAbilityStateFlag : uint8_t;
enum class EAbilityTriggerType : uint8_t;
enum class EAnimationPlayType : uint8_t;
enum class EAudioListenerType : uint8_t;
enum class EBuffGameRole : uint8_t;
enum class EChainHookState : uint8_t;
enum class ECharacterActionState : uint8_t;
enum class ECharacterAudioType : uint8_t;
enum class ECharacterPart : uint8_t;
enum class ECharacterStateMask : uint8_t;
enum class ECharingSlot : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EExplosionType : uint8_t;
enum class EFSMForbidReason : uint8_t;
enum class EFSMGamePlayStatusDefine : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGroupPatrolPose : uint8_t;
enum class EInteractiveGetWeaponType : uint8_t;
enum class EInteractivePutWeaponType : uint8_t;
enum class ENodeCantPlay : uint8_t;
enum class EPatrolType : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class EPlayerPVSGoalVisibleReason : uint8_t;
enum class EScoreName : uint8_t;
enum class ESkillBehavior : uint8_t;
enum class ESkillBtnCall : uint8_t;
enum class ESkillRecycleType : uint8_t;
enum class ESkillUISlot : uint8_t;
enum class EStaminaIndependentChangeType : uint8_t;
enum class EWeaponCancelCurrentStateReason : uint8_t;

// Enum /Script/DFMAbility.EAIADSChargeType (Form=2)
enum class EAIADSChargeType : uint8_t {
    CDCharging = 0,
    CDCharging2 = 1,
    ContinuousCharging = 2,
};

// Enum /Script/DFMAbility.EAIADSState (Form=2)
enum class EAIADSState : uint8_t {
    Full = 0,
    NotEmpty = 1,
    Empty = 2,
};

// Enum /Script/DFMAbility.EAIADSWeaponEvent (Form=2)
enum class EAIADSWeaponEvent : uint8_t {
    Default = 0,
    TurnStart = 1,
    TurnEnd = 2,
    Fire = 3,
};

// Enum /Script/DFMAbility.EAIPatrolPointType (Form=2)
enum class EAIPatrolPointType : uint8_t {
    None = 0,
    PathPoint = 1,
    SubPoint = 2,
    Path = 3,
    Section = 4,
};

// Enum /Script/DFMAbility.EAbilityDetectorTriggerType (Form=2)
enum class EAbilityDetectorTriggerType : uint8_t {
    None = 0,
    Recycle = 1,
    ManualActive = 2,
    Both = 3,
};

// Enum /Script/DFMAbility.EAbilityLevelActorType (Form=2)
enum class EAbilityLevelActorType : uint8_t {
    ENone = 0,
    EADS = 1,
    ERebornFlag = 2,
    EBunker = 3,
};

// Enum /Script/DFMAbility.EAbilityMeshParticleFlipbookMode (Form=2)
enum class EAbilityMeshParticleFlipbookMode : uint8_t {
    Disabled = 0,
    FrameRate = 1,
    Lifetime = 2,
};

// Enum /Script/DFMAbility.EAbilityMeshParticleState (Form=2)
enum class EAbilityMeshParticleState : uint8_t {
    FadeIn = 0,
    Stable = 1,
    FadeOut = 2,
    Dead = 3,
};

// Enum /Script/DFMAbility.EAbilitySkelParticleSequenceAxis (Form=2)
enum class EAbilitySkelParticleSequenceAxis : uint8_t {
    WorldZ = 0,
    ComponentZ = 1,
    BoneIndex = 2,
    ConfigOrder = 3,
};

// Enum /Script/DFMAbility.EAbilitySkelParticleState (Form=2)
enum class EAbilitySkelParticleState : uint8_t {
    Pending = 0,
    FadeIn = 1,
    Stable = 2,
    PendingFadeOut = 3,
    FadeOut = 4,
    Dead = 5,
};

// Enum /Script/DFMAbility.EAbilitySkeletalMidpointRotationMode (Form=2)
enum class EAbilitySkeletalMidpointRotationMode : uint8_t {
    FirstBone = 0,
    Slerp = 1,
    AlongBoneDirection = 2,
};

// Enum /Script/DFMAbility.EAbilitySmokeActorDetectionStage (Form=2)
enum class EAbilitySmokeActorDetectionStage : uint8_t {
    DetectionStage_None = 0,
    DetectionStage_Course = 1,
    DetectionStage_Voxel = 2,
};

// Enum /Script/DFMAbility.EAbilitySwithWeaponType (Form=2)
enum class EAbilitySwithWeaponType : uint8_t {
    DefaultWeapon = 0,
    MainWeapon = 1,
    MeleeWeapon = 2,
    EmptyHand = 3,
    LastUsedWeapon = 4,
    NextWeapon = 5,
    PreWeapon = 6,
    PositionWeapon = 7,
    AnyWeapon = 8,
    LastThenAnyUsedWeapon = 9,
    LastUsedWeaponOrEmpty = 10,
    SkillWeapon = 11,
    SkillEnd = 12,
};

// Enum /Script/DFMAbility.EAbilityVoxelCheckType (Form=2)
enum class EAbilityVoxelCheckType : uint8_t {
    AABB = 0,
    Sphere = 1,
    Cylinder = 2,
    OBB = 3,
    OBB_Aligned = 4,
};

// Enum /Script/DFMAbility.EAbilityVoxelDiffuseType (Form=2)
enum class EAbilityVoxelDiffuseType : uint8_t {
    DFS = 0,
    BFS = 1,
    CylinderBFS = 2,
    RectBFS = 3,
};

// Enum /Script/DFMAbility.EAbilityVoxelNavMode (Form=2)
enum class EAbilityVoxelNavMode : uint8_t {
    NavOnly = 0,
    VoxelSupplementNav = 1,
    VoxelOnly = 2,
};

// Enum /Script/DFMAbility.EAbilityVoxelNavPathSimplifyMode (Form=2)
enum class EAbilityVoxelNavPathSimplifyMode : uint8_t {
    None = 0,
    SegmentedRDP = 1,
    SphereStride = 2,
};

// Enum /Script/DFMAbility.EAbilityVoxelNavResult (Form=2)
enum class EAbilityVoxelNavResult : uint8_t {
    Success = 0,
    StartNotStandable = 1,
    GoalNotStandable = 2,
    NoPathFound = 3,
    ChunkBudgetExceeded = 4,
    NodeBudgetExceeded = 5,
    CacheExhausted = 6,
    NavDataInvalid = 7,
    Busy = 8,
    Cancelled = 9,
};

// Enum /Script/DFMAbility.EAnchorDestroyReason (Form=2)
enum class EAnchorDestroyReason : uint8_t {
    None = 0,
    CasterTooFar = 1,
    CasterUnavailable = 2,
    IdleTimeout = 3,
    AllUnlocked = 4,
    Manual = 5,
};

// Enum /Script/DFMAbility.EAnchorUnlockReason (Form=2)
enum class EAnchorUnlockReason : uint8_t {
    None = 0,
    Escape = 1,
    PerTargetAutoUnlock = 2,
    TargetDeath = 3,
    Immune = 4,
    AnchorDestroyed = 5,
    FreeFall = 6,
    KnockbackOutOfRange = 7,
};

// Enum /Script/DFMAbility.EArtilleryShellDropMethod (Form=2)
enum class EArtilleryShellDropMethod : uint8_t {
    RANDOM = 0,
    ORDER = 1,
};

// Enum /Script/DFMAbility.EAudioRoleType (Form=2)
enum class EAudioRoleType : uint8_t {
    ET_ALL = 0,
    EE_1P = 1,
    EE_3P = 2,
};

// Enum /Script/DFMAbility.EBattleFieldPropType (Form=2)
enum class EBattleFieldPropType : uint8_t {
    None = 0,
    ADS = 1,
    RebornFlag = 2,
    Bunker = 3,
    MedicalBox = 4,
    AmmoBox = 5,
    AntiTankMine = 6,
    ClayMoreMine = 7,
    FlameThrowerArea = 8,
    ElectricShock = 9,
    SonarDevice = 10,
};

// Enum /Script/DFMAbility.EBionicSpyCastResult (Form=2)
enum class EBionicSpyCastResult : uint8_t {
    Success = 0,
    NoTarget = 1,
    TargetDead = 2,
    TargetEscaped = 3,
    OtherError = 4,
    Discovered = 5,
};

// Enum /Script/DFMAbility.EC103LockFailReason (Form=2)
enum class EC103LockFailReason : uint8_t {
    None = 0,
    ScanDisabled = 1,
    InvalidOwner = 2,
    InvalidEyeView = 3,
    InvalidPlayerState = 4,
    InvalidController = 5,
    InvalidViewport = 6,
    NoCandidateFound = 7,
    WeaponEndEquip = 8,
    WeaponEndFire = 9,
};

// Enum /Script/DFMAbility.ECallAICombatStyle (Form=2)
enum class ECallAICombatStyle : uint8_t {
    Prudent = 0,
    Assault = 1,
};

// Enum /Script/DFMAbility.ECallAIType (Form=2)
enum class ECallAIType : uint8_t {
    Rifleman = 0,
    MachineGunner = 1,
    Shielder = 2,
    Flamethrower = 3,
};

// Enum /Script/DFMAbility.ECallDogOwnerState (Form=2)
enum class ECallDogOwnerState : uint8_t {
    Normal = 0,
    Crouch = 1,
    Prone = 2,
    Dead = 3,
    Rescuing = 4,
    NotOnGround = 5,
    Illegal = 6,
};

// Enum /Script/DFMAbility.ECallDogSpawnTrigger (Form=2)
enum class ECallDogSpawnTrigger : uint8_t {
    Normal = 0,
    ImpendingDeath = 1,
};

// Enum /Script/DFMAbility.ECallDogState (Form=2)
enum class ECallDogState : uint8_t {
    None = 0,
    Spawn = 1,
    Idle = 2,
    Interact = 3,
    Attack = 4,
    Hurt = 5,
    Despawn = 6,
    MoveToMarker = 7,
    GuardAtMarker = 8,
    CallBack = 9,
    GuardDownedOwner = 10,
};

// Enum /Script/DFMAbility.EChainHookCheckEndType (Form=2)
enum class EChainHookCheckEndType : uint8_t {
    None = 0,
    ActorLocation = 1,
    HitLocation = 2,
    ClientBindLocation = 3,
    PawnViewLocation = 4,
};

// Enum /Script/DFMAbility.EChainHookCheckStartType (Form=2)
enum class EChainHookCheckStartType : uint8_t {
    None = 0,
    ActorLocation = 1,
    PawnViewLocation = 2,
    GrenadeStartLocation = 3,
    WeaponSocket = 4,
};

// Enum /Script/DFMAbility.EChargeTurnInputMode_1001301 (Form=2)
enum class EChargeTurnInputMode_1001301 : uint8_t {
    AD_KeyTurn = 0,
    MouseStickTurn = 1,
    Hybrid = 2,
};

// Enum /Script/DFMAbility.EChessCameraSubThrowableType (Form=2)
enum class EChessCameraSubThrowableType : uint8_t {
    None = 0,
    Checkmate = 1,
    ChessGrenade = 2,
};

// Enum /Script/DFMAbility.ECooldownStartMode_1001301 (Form=2)
enum class ECooldownStartMode_1001301 : uint8_t {
    OnBeginUse = 0,
    OnEndUse = 1,
    OnBranchSettled = 2,
    OnPreCastComplete = 3,
};

// Enum /Script/DFMAbility.EDFMAbilityCastFailedReason (Form=2)
enum class EDFMAbilityCastFailedReason : uint8_t {
    inCooldown = 0,
    StateFailed = 1,
    Disable = 2,
    Forbit = 3,
    CampNum = 4,
    Score = 5,
    TeamNum = 6,
    Sector = 7,
};

// Enum /Script/DFMAbility.EDFMChessCameraGimbalAxis (Form=2)
enum class EDFMChessCameraGimbalAxis : uint8_t {
    Roll = 0,
    Pitch = 1,
    Yaw = 2,
};

// Enum /Script/DFMAbility.EDamageTraceShape_1001301 (Form=2)
enum class EDamageTraceShape_1001301 : uint8_t {
    SphereTrace = 0,
    FanTrace = 1,
};

// Enum /Script/DFMAbility.EDiffuseAreaCellCheckState (Form=2)
enum class EDiffuseAreaCellCheckState : uint8_t {
    Default = 0,
    Failed = 1,
    Success = 2,
};

// Enum /Script/DFMAbility.EDiffuseAreaCellDiffuseType (Form=2)
enum class EDiffuseAreaCellDiffuseType : uint8_t {
    Default = 0,
    X = 1,
    Nx = 2,
    Y = 3,
    Ny = 4,
};

// Enum /Script/DFMAbility.EDiffuseAreaType (Form=2)
enum class EDiffuseAreaType : uint8_t {
    None = 0,
    Incendiary = 1,
    BarbedWire = 2,
};

// Enum /Script/DFMAbility.EFXPlayRoleType (Form=2)
enum class EFXPlayRoleType : uint8_t {
    All = 0,
    Client1P = 1,
    Client3P = 2,
};

// Enum /Script/DFMAbility.EFlareDetectorRuntimeState (Form=2)
enum class EFlareDetectorRuntimeState : uint8_t {
    Uninitialized = 0,
    Flying = 1,
    HoverSlowFall = 2,
    AttachedFollow = 3,
    DestroyingNatural = 4,
    DestroyingForced = 5,
    Destroyed = 6,
};

// Enum /Script/DFMAbility.EFrozenAppearancePhase (Form=2)
enum class EFrozenAppearancePhase : uint8_t {
    None = 0,
    CreatingRT = 1,
    ApplyingToMaterial = 2,
    FadingIn = 3,
    Completed = 4,
    FadingOut = 5,
};

// Enum /Script/DFMAbility.EGroundEffectSparsifyStrategy (Form=2)
enum class EGroundEffectSparsifyStrategy : uint8_t {
    MultiScale = 0,
    Random = 1,
    Checkerboard = 2,
    Custom = 3,
};

// Enum /Script/DFMAbility.EHealthCrossDirection (Form=2)
enum class EHealthCrossDirection : uint8_t {
    DownTo = 0,
    UpTo = 1,
};

// Enum /Script/DFMAbility.EHealthThresholdMode (Form=2)
enum class EHealthThresholdMode : uint8_t {
    Absolute = 0,
    Percentage = 1,
};

// Enum /Script/DFMAbility.EIncendiaryLavaProxyState (Form=2)
enum class EIncendiaryLavaProxyState : uint8_t {
    FadingIn = 0,
    Alive = 1,
    FadingOut = 2,
    Dead = 3,
};

// Enum /Script/DFMAbility.ENitrogenAppearancePhase (Form=2)
enum class ENitrogenAppearancePhase : uint8_t {
    None = 0,
    WaitingForVoxelData = 1,
    LoadingAppearanceBlueprint = 2,
    SpawningAppearanceActor = 3,
    Completed = 4,
};

// Enum /Script/DFMAbility.ERebornFlagType (Form=2)
enum class ERebornFlagType : uint8_t {
    EAbility = 0,
    EVehicle = 1,
    ERankSkill = 2,
};

// Enum /Script/DFMAbility.ERemoteBombDetonateState (Form=2)
enum class ERemoteBombDetonateState : uint8_t {
    Flying = 0,
    StickyCharging = 1,
    ReadyForDetonate = 2,
    Detonating = 3,
    Exploded = 4,
};

// Enum /Script/DFMAbility.ERemoteBombLightMode (Form=2)
enum class ERemoteBombLightMode : uint8_t {
    Off = 0,
    Idle = 1,
    Countdown = 2,
};

// Enum /Script/DFMAbility.ERemoteControlCarMovementMode (Form=2)
enum class ERemoteControlCarMovementMode : uint8_t {
    None = 0,
    Walking = 1,
    Falling = 2,
};

// Enum /Script/DFMAbility.ERopeTriggerType (Form=2)
enum class ERopeTriggerType : uint8_t {
    RopeToggle = 0,
    RopeStart = 1,
    RopeEnd = 2,
    RopeBeginEnd = 3,
    RopeNoBeginToEnd = 4,
    RopeMove = 5,
    RopeRescue = 6,
    RopeClearRescue = 7,
    RopeLeaveHanging = 8,
    RopeRecordPressMove = 9,
    RopeRecordHitMove = 10,
    ClearRope = 11,
};

// Enum /Script/DFMAbility.ESmokeWallUASStage (Form=2)
enum class ESmokeWallUASStage : uint8_t {
    UASStage_None = 0,
    UASStage_Equip = 1,
    UASStage_Idle = 2,
    UASStage_Fly = 3,
};

// Enum /Script/DFMAbility.ESpiderAttackMode (Form=2)
enum class ESpiderAttackMode : uint8_t {
    SpiderAttackMode_Projectile = 0,
    SpiderAttackMode_Explode = 1,
};

// Enum /Script/DFMAbility.ESpiderControlMode (Form=2)
enum class ESpiderControlMode : uint8_t {
    None = 0,
    Server = 1,
    ClientSimulate = 2,
};

// Enum /Script/DFMAbility.ESpiderMoveMode (Form=2)
enum class ESpiderMoveMode : uint8_t {
    MOVE_None = 0,
    MOVE_Walking = 1,
    MOVE_Falling = 2,
    MOVE_Climbing = 3,
    MOVE_MAX = 4,
};

// Enum /Script/DFMAbility.ESpiderState (Form=2)
enum class ESpiderState : uint8_t {
    SpiderState_Sleep = 0,
    SpiderState_Awake = 1,
    SpiderState_Detect = 2,
    SpiderState_Follow = 3,
    SpiderState_ReadyAttack = 4,
    SpiderState_Attack = 5,
    SpiderState_ReadyDestroyed = 6,
    SpiderState_Max = 7,
};

// Enum /Script/DFMAbility.EStunGrenadeMovementState (Form=2)
enum class EStunGrenadeMovementState : uint8_t {
    None = 0,
    NormalFly = 1,
    Hovering = 2,
    MoveToTarget = 3,
    Invalidated = 5,
};

// Enum /Script/DFMAbility.EThrowBlockingExpansionType (Form=2)
enum class EThrowBlockingExpansionType : uint8_t {
    FullyExpanded = 0,
    OnGround = 1,
    OnWall = 2,
    None = 3,
};

// Enum /Script/DFMAbility.EThrowBlockingPartState (Form=2)
enum class EThrowBlockingPartState : uint8_t {
    Initial = 0,
    Spawn = 1,
    Normal = 2,
    Damaged = 3,
    Destroyed = 4,
};

// Enum /Script/DFMAbility.ETouchWaterSurfaceEvent (Form=2)
enum class ETouchWaterSurfaceEvent : uint8_t {
    None = 0,
    EnterWaterSurface = 1,
    LeaveWaterSurface = 2,
};

// Enum /Script/DFMAbility.EToyCarMovementPhase (Form=2)
enum class EToyCarMovementPhase : uint8_t {
    None = 0,
    Throwing = 1,
    GroundRolling = 2,
    Stopped = 3,
};

// Enum /Script/DFMAbility.EVehicleBehaviorForbit (Form=2)
enum class EVehicleBehaviorForbit : uint8_t {
    None = 0,
    Move = 1,
    Jump = 2,
    Boom = 4,
    TurnRate = 8,
    LookUpTurnRate = 16,
};

// Enum /Script/DFMAbility.EVehicleBoss04FireMode (Form=2)
enum class EVehicleBoss04FireMode : uint8_t {
    Default = 0,
    MachineGun = 1,
    StingerMissile = 2,
};

// Enum /Script/DFMAbility.EVehicleBoss04WeaponType (Form=2)
enum class EVehicleBoss04WeaponType : uint8_t {
    None = 0,
    MachineGun = 1,
    StingerMissle = 2,
};

// Enum /Script/DFMAbility.EVehicleDestroyReason (Form=2)
enum class EVehicleDestroyReason : uint8_t {
    EVehicleDestroyReason_None = 0,
    EVehicleDestroyReason_OutOfControlRange = 1,
    EVehicleDestroyReason_OutOfControlTime = 2,
    EVehicleDestroyReason_UnderWater = 3,
    EVehicleDestroyReason_DriveCrash = 4,
    EVehicleDestroyReason_HpEmptyOnControl = 5,
    EVehicleDestroyReason_HpEmptyExitInXSeconds = 6,
    EVehicleDestroyReason_OwnerDown = 7,
    EVehicleDestroyReason_ManualSelfDestruct = 8,
    EVehicleDestroyReason_Max = 9,
};

// Enum /Script/DFMAbility.EVoiceTriggerRequirement (Form=2)
enum class EVoiceTriggerRequirement : uint8_t {
    Self = 0,
    Teammate = 1,
};

// Enum /Script/DFMAbility.EWaterEffectTriggerType (Form=2)
enum class EWaterEffectTriggerType : uint8_t {
    None = 0,
    EnterWaterSurface = 1,
    LeaveWaterSurface = 2,
    UnderWater = 3,
    AboveWater = 4,
    Max = 5,
};

// Enum /Script/DFMAbility.EWaterState (Form=2)
enum class EWaterState : uint8_t {
    OnGround = 0,
    UnderWater = 1,
    AboveWater = 2,
};

// Enum /Script/DFMAbility.FThreatDetectionCheckResult (Form=2)
enum class FThreatDetectionCheckResult : uint8_t {
    BaseCheckFailed = 0,
    AngleCheckFailed = 1,
    BlockCheckFailed = 2,
    Pass = 3,
};

// ScriptStruct /Script/DFMAbility.AASpawnActorData (Size=0x78, Align=0x8)
struct FAASpawnActorData {
    TSubclassOf<UObject> ActorClass; // 0x0000(0x0008)
    TSoftClassPtr<UObject> ActorClassSoftPath; // 0x0008(0x0028)
    FVector Offset; // 0x0030(0x000C)
    bool UsePreview; // 0x003C(0x0001)
    bool Attach; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FName ActorName; // 0x0040(0x0008)
    FName Tag; // 0x0048(0x0008)
    FName TraceTarget; // 0x0050(0x0008)
    bool FastSpawn; // 0x0058(0x0001)
    bool UseItemPreview; // 0x0059(0x0001)
    bool ClearWhenRemove; // 0x005A(0x0001)
    bool ClearWhenDie; // 0x005B(0x0001)
    bool SpawnAtHitResult; // 0x005C(0x0001)
    uint8_t Pad_01[0x3]; // 0x005D(0x0003)
    FVector SpawnAtHitResultOffset; // 0x0060(0x000C)
    bool SpawnAtCharPos; // 0x006C(0x0001)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    int32_t SkinId; // 0x0070(0x0004)
    uint8_t Pad_03[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMAbility.ADSDroneChargeSource (Size=0xC, Align=0x4)
struct FADSDroneChargeSource {
    TWeakObjectPtr<ADFMCharacter> SourceCharacter; // 0x0000(0x0008)
    float AppliedTime; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMAbility.ADSDroneLockTargetData (Size=0x38, Align=0x8)
struct FADSDroneLockTargetData {
    uint8_t GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Radius; // 0x0004(0x0004)
    float LockAngle; // 0x0008(0x0004)
    float LockingEnemyTime; // 0x000C(0x0004)
    float LockingEnemyTime_Back; // 0x0010(0x0004)
    float FaceLockAngle; // 0x0014(0x0004)
    float LockTargetInterval; // 0x0018(0x0004)
    float UpdateOutLineInterval; // 0x001C(0x0004)
    float OutLineRadius; // 0x0020(0x0004)
    bool NeedShowOutLine; // 0x0024(0x0001)
    bool LockTargetNeedCheckBlock; // 0x0025(0x0001)
    bool bAlwaysShowOutLine; // 0x0026(0x0001)
    bool bUseRaycastOcclusionCheck; // 0x0027(0x0001)
    TArray<FName> RaycastCheckBoneNames; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMAbility.AIADSWeaponEffectData (Size=0x20, Align=0x4)
struct FAIADSWeaponEffectData {
    float MaxTrailPow; // 0x0000(0x0004)
    float SmokeLifeMin; // 0x0004(0x0004)
    float SmokeLifeMax; // 0x0008(0x0004)
    bool bUseBulletTracer; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float BulletTraceTimePer5000; // 0x0010(0x0004)
    FVector MuzzleFlashScaleBase; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMAbility.AIAlertInfo (Size=0x30, Align=0x8)
struct FAIAlertInfo {
    ADFMAICharacter* AICharacter; // 0x0000(0x0008)
    ADFMCharacter* DetectedEnemy; // 0x0008(0x0008)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
    FString EnemyPOIName; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMAbility.AIAlertSubtitleInfo (Size=0x60, Align=0x8)
struct FAIAlertSubtitleInfo {
    FString SpeakerName; // 0x0000(0x0010)
    FString NonePOISubtitle; // 0x0010(0x0010)
    FString POISubtitleFormatString; // 0x0020(0x0010)
    FString POIName; // 0x0030(0x0010)
    float SubtitleDuration; // 0x0040(0x0004)
    uint8_t SubtitlePriority; // 0x0044(0x0001)
    bool bOverrideSamePriority; // 0x0045(0x0001)
    bool bPlayVO; // 0x0046(0x0001)
    uint8_t Pad_00[0x1]; // 0x0047(0x0001)
    UGPAudioEventAsset* VOEvent; // 0x0048(0x0008)
    float MaxPlayVODistance; // 0x0050(0x0004)
    FVector AlertLocation; // 0x0054(0x000C)
};

// ScriptStruct /Script/DFMAbility.AIFollowSlot (Size=0xC, Align=0x4)
struct FAIFollowSlot {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolConfig (Size=0x10, Align=0x8)
struct FAIMultiPatrolConfig {
    UDataTable* DataTable; // 0x0000(0x0008)
    int32_t Wight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolDataBase (Size=0x28, Align=0x4)
struct FAIMultiPatrolDataBase {
    FVector Location; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    int32_t Uid; // 0x0018(0x0004)
    int32_t ParentUid; // 0x001C(0x0004)
    float StayTime; // 0x0020(0x0004)
    EGroupPatrolPose PatrolPose; // 0x0024(0x0001)
    EPatrolType PatrolType; // 0x0025(0x0001)
    EAIPatrolPointType Type; // 0x0026(0x0001)
    uint8_t Pad_00[0x1]; // 0x0027(0x0001)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolSubPoint (Size=0x2C, Align=0x4)
struct FAIMultiPatrolSubPoint : public FAIMultiPatrolDataBase {
    int32_t SeatIndex; // 0x0028(0x0004)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolPoint (Size=0x38, Align=0x8)
struct FAIMultiPatrolPoint : public FAIMultiPatrolDataBase {
    TArray<FAIMultiPatrolSubPoint> SubPoints; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolPath (Size=0x40, Align=0x8)
struct FAIMultiPatrolPath : public FAIMultiPatrolDataBase {
    FName PathName; // 0x0028(0x0008)
    TArray<FAIMultiPatrolPoint> Points; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolSection (Size=0x40, Align=0x8)
struct FAIMultiPatrolSection : public FAIMultiPatrolDataBase {
    FName SectionName; // 0x0028(0x0008)
    TArray<FAIMultiPatrolPath> Paths; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolTimeSequence (Size=0x40, Align=0x8)
struct FAIMultiPatrolTimeSequence : public FDescRowBase {
    int32_t Minute; // 0x0010(0x0004)
    int32_t Second; // 0x0014(0x0004)
    FString PathSequence; // 0x0018(0x0010)
    int32_t AllSeconds; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FAIMultiPatrolDataBase> PathSeq; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMAbility.AIMultiPatrolTransientData (Size=0x30, Align=0x8)
struct FAIMultiPatrolTransientData {
    int32_t NextPointUid; // 0x0000(0x0004)
    int32_t CurrentPointUid; // 0x0004(0x0004)
    int32_t SeatIndex; // 0x0008(0x0004)
    uint8_t FrontType; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    TArray<FAIMultiPatrolDataBase> CurrentPathSeq; // 0x0010(0x0010)
    TArray<FAIMultiPatrolDataBase> CurrentPathPointSeq; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMAbility.CallAIConfigElem (Size=0xA0, Align=0x8)
struct FCallAIConfigElem {
    ECallAIType AIType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UDataTable> NpcTemplateTable; // 0x0008(0x0028)
    FName NpcName; // 0x0030(0x0008)
    int32_t CountPerEnemy; // 0x0038(0x0004)
    int32_t CountPerEnemyTeam; // 0x003C(0x0004)
    int32_t MaxCount; // 0x0040(0x0004)
    int32_t MinCount; // 0x0044(0x0004)
    float CapsuleRadiusScale; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    TSoftObjectPtr<UEnvQuery> SpawnPositionEnvQuery; // 0x0050(0x0028)
    TSoftObjectPtr<UDataTable> SpeakConfig; // 0x0078(0x0028)
};

// ScriptStruct /Script/DFMAbility.AISpawnInfo (Size=0x130, Align=0x8)
struct FAISpawnInfo {
    FCallAIConfigElem Config; // 0x0000(0x00A0)
    UEnvQuery* SpawnPositionEnvQuery; // 0x00A0(0x0008)
    FAINpcSelector NpcSelector; // 0x00A8(0x0088)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachCommercializationItemEntry (Size=0x50, Align=0x8)
struct FAbilityAttachCommercializationItemEntry {
    FName SocketName; // 0x0000(0x0008)
    FName SocketNameTpp; // 0x0008(0x0008)
    float FppVisibleTime; // 0x0010(0x0004)
    float FppHiddenTime; // 0x0014(0x0004)
    float TppVisibleTime; // 0x0018(0x0004)
    float TppHiddenTime; // 0x001C(0x0004)
    float TppProneVisibleTime; // 0x0020(0x0004)
    float TppProneHiddenTime; // 0x0024(0x0004)
    float LifeSpan; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FName> AvatarID; // 0x0030(0x0010)
    TArray<FName> ExcludedAvatarID; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachCommercializationItemsData (Size=0x38, Align=0x8)
struct FAbilityAttachCommercializationItemsData {
    TArray<FAbilityAttachCommercializationItemEntry> Items; // 0x0000(0x0010)
    FName AnimKey; // 0x0010(0x0008)
    FName FlagBuffType; // 0x0018(0x0008)
    bool bAvatarFromBuffMaker; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    int64_t FallbackAvatarID; // 0x0028(0x0008)
    bool bDestroyOnExit; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMAbility.AbilityDataBase (Size=0x10, Align=0x4)
struct FAbilityDataBase : public FAbilityFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t LogicId; // 0x0004(0x0004)
    TWeakObjectPtr<UQA_AbilityLogicTask> QA; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachCommercializationItemsTaskData (Size=0x20, Align=0x8)
struct FAbilityAttachCommercializationItemsTaskData : public FAbilityDataBase {
    TArray<TWeakObjectPtr<AGPCommercializationItem>> SpawnedItems; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachMeshAnimData (Size=0x160, Align=0x8)
struct FAbilityAttachMeshAnimData {
    FName ItemMeshKey; // 0x0000(0x0008)
    FName ItemMeshPartKey; // 0x0008(0x0008)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath; // 0x0010(0x0028)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath3P; // 0x0038(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqPath; // 0x0060(0x0028)
    float AnimRate; // 0x0088(0x0004)
    bool Loop; // 0x008C(0x0001)
    uint8_t Pad_00[0x3]; // 0x008D(0x0003)
    FName SocketName; // 0x0090(0x0008)
    FName SocketName_3P; // 0x0098(0x0008)
    FVector AttachRelativeLocation; // 0x00A0(0x000C)
    FVector AttachRelativeScale3D; // 0x00AC(0x000C)
    FRotator AttachRelativeRotator; // 0x00B8(0x000C)
    FName MeshName; // 0x00C4(0x0008)
    bool SetMeshVisible; // 0x00CC(0x0001)
    bool MeshVisible; // 0x00CD(0x0001)
    uint8_t Pad_01[0x2]; // 0x00CE(0x0002)
    FName ParentMeshName; // 0x00D0(0x0008)
    FName Notify; // 0x00D8(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> ItemMeshAudioPath; // 0x00E0(0x0028)
    EGPAudioBlueprintType ItemMeshAudioType; // 0x0108(0x0001)
    bool bIsBPAnim; // 0x0109(0x0001)
    uint8_t Pad_02[0x2]; // 0x010A(0x0002)
    int32_t BPAnimIndex; // 0x010C(0x0004)
    bool PreLoad; // 0x0110(0x0001)
    uint8_t Pad_03[0x3]; // 0x0111(0x0003)
    FName EffectID; // 0x0114(0x0008)
    FName EffectSocketName; // 0x011C(0x0008)
    FVector EffectRelativeLocation; // 0x0124(0x000C)
    FVector EffectRelativeScale3D; // 0x0130(0x000C)
    FRotator EffectRelativeRotator; // 0x013C(0x000C)
    bool SupportWeapon; // 0x0148(0x0001)
    bool IsBindMesh; // 0x0149(0x0001)
    bool bUseCurWeaponMesh; // 0x014A(0x0001)
    uint8_t Pad_04[0x1]; // 0x014B(0x0001)
    FName AvatarID; // 0x014C(0x0008)
    bool InVisibleWhenTrigger; // 0x0154(0x0001)
    bool bSetForceKeepFullMipLevels; // 0x0155(0x0001)
    uint8_t Pad_05[0x2]; // 0x0156(0x0002)
    float SimulateNotApplyDistance; // 0x0158(0x0004)
    bool bCreate3pItemMeshOn1p; // 0x015C(0x0001)
    uint8_t Pad_06[0x3]; // 0x015D(0x0003)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachMeshData (Size=0x38, Align=0x8)
struct FAbilityAttachMeshData {
    UGPSkeletalMeshComponent* ItemMesh; // 0x0000(0x0008)
    FVector dir; // 0x0008(0x000C)
    FVector right; // 0x0014(0x000C)
    FVector up; // 0x0020(0x000C)
    FVector pos; // 0x002C(0x000C)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachMeshLoadData (Size=0x10, Align=0x4)
struct FAbilityAttachMeshLoadData {
    int32_t SkillEntityIndex; // 0x0000(0x0004)
    FName MeshName; // 0x0004(0x0008)
    int32_t MaterialIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachMeshLoadHadnle (Size=0x18, Align=0x8)
struct FAbilityAttachMeshLoadHadnle {
    TArray<FAbilityAttachMeshLoadData> LoadDatas; // 0x0000(0x0010)
    int32_t LoadType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityAttachMeshTaskData (Size=0x20, Align=0x8)
struct FAbilityAttachMeshTaskData : public FAbilityDataBase {
    FTimerHandle TimerHandle; // 0x0010(0x0008)
    FTimerHandle NotifyTimer; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityAudioData (Size=0x20, Align=0x8)
struct FAbilityAudioData {
    UGPAudioEventAsset* AudioEventAsset; // 0x0000(0x0008)
    FName AudioEventAudioName; // 0x0008(0x0008)
    EGPAudioBlueprintType EType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float Duration; // 0x0014(0x0004)
    bool bNeedMakeNoise; // 0x0018(0x0001)
    bool bPreCutted; // 0x0019(0x0001)
    EAudioRoleType RoleType; // 0x001A(0x0001)
    uint8_t Pad_01[0x5]; // 0x001B(0x0005)
};

// ScriptStruct /Script/DFMAbility.AbilityBarbedWireAreaData (Size=0x28, Align=0x8)
struct FAbilityBarbedWireAreaData {
    TArray<EBuffGameRole> AllGameRoles; // 0x0000(0x0010)
    int32_t MaxCount; // 0x0010(0x0004)
    float LeftTime; // 0x0014(0x0004)
    float CenterHP; // 0x0018(0x0004)
    float MinDestroyCellNum; // 0x001C(0x0004)
    float MaxTakeRadialDamage; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityBlackBorad_AttachMesh (Size=0x90, Align=0x10)
struct FAbilityBlackBorad_AttachMesh : public FAbilityFragment {
    uint8_t Pad_00[0x4F]; // 0x0001(0x004F)
    TWeakObjectPtr<UGPSkeletalMeshComponent> WeakBindMesh; // 0x0050(0x0008)
    TWeakObjectPtr<UGPSkeletalMeshComponent> WeakBindMeshParent; // 0x0058(0x0008)
    FVector BindPos; // 0x0060(0x000C)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FQuat BindRot; // 0x0070(0x0010)
    FName BindMeshName; // 0x0080(0x0008)
    bool ForwardHitResult; // 0x0088(0x0001)
    uint8_t Pad_02[0x7]; // 0x0089(0x0007)
};

// ScriptStruct /Script/DFMAbility.AbilityBlackBorad_EngineerData (Size=0x38, Align=0x8)
struct FAbilityBlackBorad_EngineerData {
    TWeakObjectPtr<AActor> Vehicle; // 0x0000(0x0008)
    TArray<TWeakObjectPtr<AActor>> RecycleBunkers; // 0x0008(0x0010)
    TArray<TWeakObjectPtr<AActor>> ActiveBunkers; // 0x0018(0x0010)
    APawn* OwnerPawn; // 0x0028(0x0008)
    ESkillUISlot EngineerOverrideSkillUISlot; // 0x0030(0x0001)
    bool bSkillUISlotOverrided; // 0x0031(0x0001)
    uint8_t Pad_00[0x6]; // 0x0032(0x0006)
};

// ScriptStruct /Script/DFMAbility.AbilityBlackBorad_ItemPreview (Size=0x30, Align=0x8)
struct FAbilityBlackBorad_ItemPreview : public FAbilityFragment {
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector position; // 0x0004(0x000C)
    FVector ServerPosition; // 0x0010(0x000C)
    FRotator Rot; // 0x001C(0x000C)
    AItemPreviewActor* PreviewActor; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityBlackBorad_LineTrace (Size=0x50, Align=0x8)
struct FAbilityBlackBorad_LineTrace : public FAbilityFragment {
    uint8_t Pad_00[0x4F]; // 0x0001(0x004F)
};

// ScriptStruct /Script/DFMAbility.AbilityBlackBorad_NotifyCommond (Size=0x50, Align=0x8)
struct FAbilityBlackBorad_NotifyCommond : public FAbilityFragment {
    uint8_t Pad_00[0x4F]; // 0x0001(0x004F)
};

// ScriptStruct /Script/DFMAbility.SystemSpawnActorData (Size=0x18, Align=0x8)
struct FSystemSpawnActorData {
    AActor* Actor; // 0x0000(0x0008)
    TWeakObjectPtr<AActor> ActorRef; // 0x0008(0x0008)
    bool ClearWhenRemove; // 0x0010(0x0001)
    bool ClearWhenDie; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/DFMAbility.AbilityBlackBorad_SpawnActor (Size=0xE8, Align=0x8)
struct FAbilityBlackBorad_SpawnActor : public FAbilityFragment {
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    TMap<int32_t, FAbilityNotifyCommondData> NotifyCommonds; // 0x0010(0x0050)
    FHitResult HitResult; // 0x0060(0x0088)
};

// ScriptStruct /Script/DFMAbility.AbilityBuffAwardConfig (Size=0xB8, Align=0x8)
struct FAbilityBuffAwardConfig {
    float KillAwardTime; // 0x0000(0x0004)
    EStaminaIndependentChangeType KillAwardStaminaChangeType; // 0x0004(0x0001)
    bool bKillDataReport; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    int32_t KillAIAwardBuffID; // 0x0008(0x0004)
    int32_t KillPlayerAwardBuffID; // 0x000C(0x0004)
    int32_t MaxIncreaseCount; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TMap<ECharingSlot, float> KillAIAwardChargingPercent; // 0x0018(0x0050)
    TMap<ECharingSlot, float> KillPlayerAwardChargingPercent; // 0x0068(0x0050)
};

// ScriptStruct /Script/DFMAbility.AbilityCastSkillData (Size=0x14, Align=0x4)
struct FAbilityCastSkillData {
    int32_t CastSkillid; // 0x0000(0x0004)
    TWeakObjectPtr<UDFMAbilityInstance> FromSkill; // 0x0004(0x0008)
    FName LogicName; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityDefaultData (Size=0x14, Align=0x4)
struct FAbilityDefaultData : public FAbilityDataBase {
    bool ClientTrigger; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMAbility.AbilityDeformableSmokeBox (Size=0xCC, Align=0x4)
struct FAbilityDeformableSmokeBox {
    uint8_t Pad_00[0xCC]; // 0x0000(0x00CC)
};

// ScriptStruct /Script/DFMAbility.AbilityDriverVehicle (Size=0x8, Align=0x4)
struct FAbilityDriverVehicle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityFunctionData (Size=0x18, Align=0x4)
struct FAbilityFunctionData : public FAbilityDataBase {
    FName Name; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityItemPreviewData (Size=0x38, Align=0x8)
struct FAbilityItemPreviewData {
    TSubclassOf<AItemPreviewActor> ActorClass; // 0x0000(0x0008)
    FSoftObjectPath MeshPath; // 0x0008(0x0018)
    FVector Rotator; // 0x0020(0x000C)
    float PreviewDistance; // 0x002C(0x0004)
    float MaxDeltaHeight; // 0x0030(0x0004)
    bool bAttachToSurface; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMAbility.AbilityLeaveStateData (Size=0x1C, Align=0x4)
struct FAbilityLeaveStateData : public FAbilityDataBase {
    FName StateName; // 0x0010(0x0008)
    EAbilityTriggerType Trigger; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMAbility.AbilityMeshParticleFadeConfig (Size=0xA8, Align=0x8)
struct FAbilityMeshParticleFadeConfig {
    float Duration; // 0x0000(0x0004)
    FVector2D DurationRandomRange; // 0x0004(0x0008)
    float StartDelay; // 0x000C(0x0004)
    FVector2D StartDelayRandomRange; // 0x0010(0x0008)
    UCurveFloat* EasingCurve; // 0x0018(0x0008)
    FVector StartScale; // 0x0020(0x000C)
    FVector EndScale; // 0x002C(0x000C)
    FVector2D UniformScaleRandomRange; // 0x0038(0x0008)
    FVector StartLocationOffset; // 0x0040(0x000C)
    FVector EndLocationOffset; // 0x004C(0x000C)
    FVector LocationRandomMin; // 0x0058(0x000C)
    FVector LocationRandomMax; // 0x0064(0x000C)
    FRotator StartRotation; // 0x0070(0x000C)
    FRotator EndRotation; // 0x007C(0x000C)
    FRotator RotationRandomMin; // 0x0088(0x000C)
    FRotator RotationRandomMax; // 0x0094(0x000C)
    float MaterialStartValue; // 0x00A0(0x0004)
    float MaterialEndValue; // 0x00A4(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityMeshParticleFlipbookConfig (Size=0x18, Align=0x4)
struct FAbilityMeshParticleFlipbookConfig {
    EAbilityMeshParticleFlipbookMode Mode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t SubImagesHorizontal; // 0x0004(0x0004)
    int32_t SubImagesVertical; // 0x0008(0x0004)
    float FrameRate; // 0x000C(0x0004)
    bool bLoop; // 0x0010(0x0001)
    bool bRandomStartFrame; // 0x0011(0x0001)
    uint8_t Pad_01[0x2]; // 0x0012(0x0002)
    int32_t FrameCountOverride; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityMeshParticleSortConfig (Size=0x10, Align=0x4)
struct FAbilityMeshParticleSortConfig {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float SortIntervalSeconds; // 0x0004(0x0004)
    int32_t MinInstanceCountToSort; // 0x0008(0x0004)
    bool bBackToFront; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMAbility.AbilityMineAnimInstanceProxy (Size=0x7B0, Align=0x10)
struct FAbilityMineAnimInstanceProxy : public FAnimInstanceProxy {
    bool bIsActivate; // 0x07A0(0x0001)
    bool bIsExplode; // 0x07A1(0x0001)
    uint8_t Pad_00[0xE]; // 0x07A2(0x000E)
};

// ScriptStruct /Script/DFMAbility.AbilityMineDataFX (Size=0x210, Align=0x8)
struct FAbilityMineDataFX {
    uint8_t Pad_00[0x200]; // 0x0000(0x0200)
    UFXResourceContainerComponent* FXComp; // 0x0200(0x0008)
    int32_t ExplosionFXCompHandle; // 0x0208(0x0004)
    uint8_t Pad_01[0x4]; // 0x020C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityMineExplosionEffectConfig (Size=0x278, Align=0x8)
struct FAbilityMineExplosionEffectConfig {
    TSoftObjectPtr<UGPAudioEventAsset> ExplosionAudio; // 0x0000(0x0028)
    FName ExplosionEffectId; // 0x0028(0x0008)
    uint64_t ExplosionEffectFXId; // 0x0030(0x0008)
    FAbilityMineDataFX MineDataFX; // 0x0038(0x0210)
    FVector ExplosionOffset; // 0x0248(0x000C)
    FRotator ExplosionRot; // 0x0254(0x000C)
    FVector ExplosionScale; // 0x0260(0x000C)
    FName HitDecalId; // 0x026C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0274(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityMontageLoadData (Size=0x14, Align=0x4)
struct FAbilityMontageLoadData {
    int32_t SkillEntityIndex; // 0x0000(0x0004)
    TWeakObjectPtr<USkeletalMeshComponent> InSkeletalMeshComponent; // 0x0004(0x0008)
    float PlayRate; // 0x000C(0x0004)
    float StartingPosition; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityMontageLoadHadnle (Size=0x10, Align=0x8)
struct FAbilityMontageLoadHadnle {
    TArray<FAbilityMontageLoadData> LoadDatas; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityMontageLockNotifyData (Size=0x30, Align=0x8)
struct FAbilityMontageLockNotifyData {
    FTimerHandle NotifyTimer; // 0x0000(0x0008)
    TArray<ECharacterStateMask> LockStateAbilitys; // 0x0008(0x0010)
    TArray<ECharacterStateMask> UnLockStateAbilitys; // 0x0018(0x0010)
    bool ReleaseLock; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMAbility.AbilityMontageSystemData (Size=0xC8, Align=0x8)
struct FAbilityMontageSystemData : public FAbilityDataBase {
    TMap<uint32_t, UAnimMontage*> InMontageFPP; // 0x0010(0x0050)
    TMap<uint32_t, UAnimMontage*> InMontageTPP; // 0x0060(0x0050)
    FRotator Rotator; // 0x00B0(0x000C)
    uint8_t Pad_00[0x4]; // 0x00BC(0x0004)
    FTimerHandle JumpEndGetWeaponTimer; // 0x00C0(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityMontageVisibleNotifyData (Size=0x18, Align=0x8)
struct FAbilityMontageVisibleNotifyData {
    FTimerHandle NotifyTimer; // 0x0000(0x0008)
    int32_t SkillID; // 0x0008(0x0004)
    bool MeshVisible; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FName MeshName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityMontageTaskData (Size=0x98, Align=0x8)
struct FAbilityMontageTaskData : public FAbilityDataBase {
    FTimerHandle UnEquipAnimTimer; // 0x0010(0x0008)
    FTimerHandle EquipAnimTimer; // 0x0018(0x0008)
    FTimerHandle AnimTimer; // 0x0020(0x0008)
    FTimerHandle NotifyTimer; // 0x0028(0x0008)
    FTimerHandle Notify2Timer; // 0x0030(0x0008)
    FTimerHandle Notify3Timer; // 0x0038(0x0008)
    FTimerHandle StopAnimTimer; // 0x0040(0x0008)
    TArray<FAbilityMontageLockNotifyData> LockTimer; // 0x0048(0x0010)
    TArray<FAbilityMontageVisibleNotifyData> VisibleTimer; // 0x0058(0x0010)
    TWeakObjectPtr<UAnimMontage> EndedDelegateMontage; // 0x0068(0x0008)
    uint8_t Pad_00[0x10]; // 0x0070(0x0010)
    TWeakObjectPtr<UAnimMontage> UnEquipMontage; // 0x0080(0x0008)
    uint8_t Pad_01[0x10]; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityNotifyCommondData (Size=0x10, Align=0x8)
struct FAbilityNotifyCommondData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityParticleSmokeWallParam (Size=0x1C, Align=0x4)
struct FAbilityParticleSmokeWallParam {
    int32_t MaterialIndex; // 0x0000(0x0004)
    FName ParamName; // 0x0004(0x0008)
    float StartValue; // 0x000C(0x0004)
    float EndValue; // 0x0010(0x0004)
    float DelayTime; // 0x0014(0x0004)
    float FadeOutTime; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityPlayMontageRowData (Size=0xB8, Align=0x4)
struct FAbilityPlayMontageRowData {
    FName AnimKey; // 0x0000(0x0008)
    float AnimRate; // 0x0008(0x0004)
    EAnimationPlayType AnimationPlayType; // 0x000C(0x0001)
    EAnimationPlayType AnimationPlayType3P; // 0x000D(0x0001)
    bool bUse3PPlayType; // 0x000E(0x0001)
    bool bUse3PPlayTypeForTPPMeshIn1P; // 0x000F(0x0001)
    int32_t LoopCount; // 0x0010(0x0004)
    bool Loop; // 0x0014(0x0001)
    bool ThreeAction; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float ThreeActionTime; // 0x0018(0x0004)
    bool UseLeftHandAnim; // 0x001C(0x0001)
    bool UseLeftHandAnimUpdatePose; // 0x001D(0x0001)
    bool ForbiddenLeftHandAnim; // 0x001E(0x0001)
    bool StopLeftHandAnim; // 0x001F(0x0001)
    bool InVehicleIgnoreLeanPose; // 0x0020(0x0001)
    bool bForbidHandIKWhenWeaponInactive; // 0x0021(0x0001)
    uint8_t Pad_01[0x2]; // 0x0022(0x0002)
    FName Notify; // 0x0024(0x0008)
    FName Notify2; // 0x002C(0x0008)
    FName Notify3; // 0x0034(0x0008)
    float blendIn; // 0x003C(0x0004)
    float blendOut; // 0x0040(0x0004)
    bool bStopAllMontange; // 0x0044(0x0001)
    bool bPlayEndEquip; // 0x0045(0x0001)
    bool bMotionAddEndSection; // 0x0046(0x0001)
    uint8_t Pad_02[0x1]; // 0x0047(0x0001)
    int32_t AnimationPlayIndex; // 0x0048(0x0004)
    bool WeaponEquipAnim; // 0x004C(0x0001)
    bool bOnlyPlayGetWeapon; // 0x004D(0x0001)
    EInteractiveGetWeaponType GetWeaponType; // 0x004E(0x0001)
    EInteractivePutWeaponType PutWeaponType; // 0x004F(0x0001)
    float GetWeaponEquipBlendIn; // 0x0050(0x0004)
    float GetWeaponEquipBlendOut; // 0x0054(0x0004)
    bool bGetStopAll; // 0x0058(0x0001)
    bool bNextFrameVisible; // 0x0059(0x0001)
    uint8_t Pad_03[0x2]; // 0x005A(0x0002)
    float fGetStopTimer; // 0x005C(0x0004)
    float PutWeaponEquipBlendOut; // 0x0060(0x0004)
    float PutWeaponPreTime; // 0x0064(0x0004)
    int32_t QuietEquipSlot; // 0x0068(0x0004)
    FName AnimMeshName; // 0x006C(0x0008)
    int32_t AnimMeshIndex; // 0x0074(0x0004)
    int32_t AnimMeshStopIndex; // 0x0078(0x0004)
    FName EndSpawnActorNotifyEvent; // 0x007C(0x0008)
    bool bEnable3POverrideConfig; // 0x0084(0x0001)
    uint8_t Pad_04[0x3]; // 0x0085(0x0003)
    float AnimTimeOffset3P; // 0x0088(0x0004)
    EInteractiveGetWeaponType GetWeaponType3p; // 0x008C(0x0001)
    EInteractivePutWeaponType PutWeaponType3p; // 0x008D(0x0001)
    bool bEnableSwimOverrideConfig; // 0x008E(0x0001)
    EInteractiveGetWeaponType GetWeaponTypeSwim; // 0x008F(0x0001)
    bool bStopLeftHandlAnim; // 0x0090(0x0001)
    bool bAnimCallbackStopAllLastMontage; // 0x0091(0x0001)
    bool ShowFPPLowerMesh; // 0x0092(0x0001)
    uint8_t Pad_05[0x1]; // 0x0093(0x0001)
    FName UnNormalBreakMeshName; // 0x0094(0x0008)
    bool bForbitLeftAnim; // 0x009C(0x0001)
    uint8_t Pad_06[0x3]; // 0x009D(0x0003)
    float DontPlayOverrtime; // 0x00A0(0x0004)
    bool bEnableDPVSExemption; // 0x00A4(0x0001)
    EPlayerPVSGoalVisibleReason DPVSVisibleReason; // 0x00A5(0x0001)
    bool bOverrideDPVSDist; // 0x00A6(0x0001)
    uint8_t Pad_07[0x1]; // 0x00A7(0x0001)
    float DPVSVisibleDist; // 0x00A8(0x0004)
    float DPVSBlendOutSec; // 0x00AC(0x0004)
    bool bUseDPVSDuration; // 0x00B0(0x0001)
    uint8_t Pad_08[0x3]; // 0x00B1(0x0003)
    float DPVSDuration; // 0x00B4(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityPlayMontageData (Size=0x838, Align=0x8)
struct FAbilityPlayMontageData : public FCharacterPlayMontageData {
    FAbilityPlayMontageRowData RowData; // 0x0780(0x00B8)
};

// ScriptStruct /Script/DFMAbility.AbilityPlayMontageDataP1 (Size=0xB8, Align=0x4)
struct FAbilityPlayMontageDataP1 : public FAbilityPlayMontageRowData {
};

// ScriptStruct /Script/DFMAbility.AbilityPlayMontageDataP2 (Size=0x1A8, Align=0x8)
struct FAbilityPlayMontageDataP2 : public FAbilityPlayMontageRowData {
    FAbilityPlayMontageAnimUnitSet AnimUnitSet; // 0x00B8(0x00F0)
};

// ScriptStruct /Script/DFMAbility.AbilityPlayMontageDataP3 (Size=0xB8, Align=0x4)
struct FAbilityPlayMontageDataP3 : public FAbilityPlayMontageDataP1 {
};

// ScriptStruct /Script/DFMAbility.AbilityPlayMontageDataP4 (Size=0x1A8, Align=0x8)
struct FAbilityPlayMontageDataP4 : public FAbilityPlayMontageDataP2 {
};

// ScriptStruct /Script/DFMAbility.AbilityPreviewData (Size=0xF0, Align=0x8)
struct FAbilityPreviewData {
    TSoftClassPtr<UObject> ActorClassSoftPath; // 0x0000(0x0028)
    TSoftClassPtr<UObject> LineActorClassSoftPath; // 0x0028(0x0028)
    TSubclassOf<UObject> ActorClass; // 0x0050(0x0008)
    TSubclassOf<UObject> LineActorClass; // 0x0058(0x0008)
    float Speed; // 0x0060(0x0004)
    float IntersectionPointLenth; // 0x0064(0x0004)
    FVector LenthScale; // 0x0068(0x000C)
    FVector StartOffset; // 0x0074(0x000C)
    FVector TargetOffset; // 0x0080(0x000C)
    float UpSpeed; // 0x008C(0x0004)
    bool UseWeapnDirction; // 0x0090(0x0001)
    uint8_t Pad_00[0x3]; // 0x0091(0x0003)
    float LineOffset; // 0x0094(0x0004)
    FName SocketName; // 0x0098(0x0008)
    float MaxSimTime; // 0x00A0(0x0004)
    bool ShowBouncePath; // 0x00A4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00A5(0x0003)
    float Bounciness; // 0x00A8(0x0004)
    float Friction; // 0x00AC(0x0004)
    FName MeshName; // 0x00B0(0x0008)
    bool bUseWeaponMesh; // 0x00B8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00B9(0x0003)
    int32_t WeaponMeshSlotID; // 0x00BC(0x0004)
    float NextDrawTime; // 0x00C0(0x0004)
    bool initVisible; // 0x00C4(0x0001)
    uint8_t Pad_03[0x3]; // 0x00C5(0x0003)
    float limitHeight; // 0x00C8(0x0004)
    float SweepRadius; // 0x00CC(0x0004)
    FVector ActorScale1; // 0x00D0(0x000C)
    FVector ActorScale2; // 0x00DC(0x000C)
    float ActorScale1Dis; // 0x00E8(0x0004)
    float ActorScale2Dis; // 0x00EC(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityProjectilData (Size=0x28, Align=0x4)
struct FAbilityProjectilData {
    int32_t UpdateCount; // 0x0000(0x0004)
    FVector Velocity; // 0x0004(0x000C)
    FVector Pos; // 0x0010(0x000C)
    FRotator Rot; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMAbility.AbilityProjectileActorData (Size=0x48, Align=0x8)
struct FAbilityProjectileActorData {
    TSubclassOf<UObject> ProjectileActorClass; // 0x0000(0x0008)
    TSoftClassPtr<UObject> ProjectileActorClassSoftPath; // 0x0008(0x0028)
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    FVector StartPosistion; // 0x0034(0x000C)
    TWeakObjectPtr<AActor> Target; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityRecycleSpawnActorConf (Size=0x8, Align=0x4)
struct FAbilityRecycleSpawnActorConf {
    ECharingSlot ItemPos; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RecycleSlotChargingPercent; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityRecycleSpawnActorData (Size=0x50, Align=0x8)
struct FAbilityRecycleSpawnActorData {
    TMap<ESkillRecycleType, FAbilityRecycleSpawnActorConf> RecycleConf; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMAbility.AbilitySkeletalMeshData (Size=0x14, Align=0x4)
struct FAbilitySkeletalMeshData {
    TWeakObjectPtr<UGPSkeletalMeshComponent> WeakMesh; // 0x0000(0x0008)
    TWeakObjectPtr<UGPSkeletalMeshComponent> WeakTPPMesh; // 0x0008(0x0008)
    uint8_t Pad_00[0x1]; // 0x0010(0x0001)
    bool IsBindMesh; // 0x0011(0x0001)
    bool bAddToRoot; // 0x0012(0x0001)
    uint8_t Pad_01[0x1]; // 0x0013(0x0001)
};

// ScriptStruct /Script/DFMAbility.AbilitySkeletalSocketBinding (Size=0x34, Align=0x4)
struct FAbilitySkeletalSocketBinding {
    FName SocketName; // 0x0000(0x0008)
    FName SecondSocketName; // 0x0008(0x0008)
    float MidpointAlpha; // 0x0010(0x0004)
    EAbilitySkeletalMidpointRotationMode RotationMode; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FVector RelativeOffset; // 0x0018(0x000C)
    FRotator RelativeRotation; // 0x0024(0x000C)
    float Scale; // 0x0030(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityStateData (Size=0x18, Align=0x4)
struct FAbilityStateData : public FAbilityDataBase {
    FName StateName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityTaskRepData (Size=0x40, Align=0x8)
struct FAbilityTaskRepData {
    FString ClassPath; // 0x0000(0x0010)
    FString TaskName; // 0x0010(0x0010)
    TArray<uint8_t> BaseData; // 0x0020(0x0010)
    TArray<uint8_t> ParamData; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityTempalteLoadData (Size=0x18, Align=0x8)
struct FAbilityTempalteLoadData {
    TArray<int32_t> SkillEntityIndexs; // 0x0000(0x0010)
    uint64_t LoadHandler; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityTemplateRepData (Size=0x2C0, Align=0x8)
struct FAbilityTemplateRepData {
    int32_t Skillid; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAbilityTaskRepData> NodeData; // 0x0008(0x0010)
    bool bUseDsRepData; // 0x0018(0x0001)
    bool bClientPredict; // 0x0019(0x0001)
    uint8_t Pad_01[0x6]; // 0x001A(0x0006)
    TArray<FName> NodeNoCheckTime; // 0x0020(0x0010)
    TMap<FName, ENodeCantPlay> NodeCantPlayMap; // 0x0030(0x0050)
    TArray<FName> OverrideParams; // 0x0080(0x0010)
    TMap<FName, EAbilityStateFlag> LogicFlags; // 0x0090(0x0050)
    TMap<FName, EAbilityNodeExcuteType> LogicExcuteType; // 0x00E0(0x0050)
    TMap<ESkillBehavior, FSkillBehaviorData> SkillBehaviorMap; // 0x0130(0x0050)
    TMap<ESkillBehavior, FSkillBehaviorData> SkillBehaviorMapBase; // 0x0180(0x0050)
    TMap<ESkillBtnCall, FSkillBtnCallData> BehaviorGroupMap; // 0x01D0(0x0050)
    TMap<ESkillBtnCall, FSkillBtnCallData> BehaviorGroupMapBase; // 0x0220(0x0050)
    TMap<EFSMGamePlayStatusDefine, int32_t> FSMStatusMapBase; // 0x0270(0x0050)
};

// ScriptStruct /Script/DFMAbility.AbilityThrowBlockingData (Size=0x30, Align=0x8)
struct FAbilityThrowBlockingData {
    TArray<EBuffGameRole> AllGameRoles; // 0x0000(0x0010)
    float MainPartMaxHP; // 0x0010(0x0004)
    float EdgePartMaxHP; // 0x0014(0x0004)
    float RadialDamageRate; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    UCurveFloat* HPCurve; // 0x0020(0x0008)
    float BurningCutHPSpeed; // 0x0028(0x0004)
    float BurningEdgeDamageRate; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityThrowBlockingSpawnMaterialParameter (Size=0x10, Align=0x8)
struct FAbilityThrowBlockingSpawnMaterialParameter {
    FName ParamName; // 0x0000(0x0008)
    UCurveFloat* ParamCurve; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityTimerHandle (Size=0x18, Align=0x8)
struct FAbilityTimerHandle : public FAbilityDataBase {
    FTimerHandle TimerHandle; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityTriggerActionEntry (Size=0x30, Align=0x8)
struct FAbilityTriggerActionEntry {
    TArray<UDFMAbilityTrigger*> Triggers; // 0x0000(0x0010)
    TArray<UDFMAbilityAction*> Actions; // 0x0010(0x0010)
    FName DebugTag; // 0x0020(0x0008)
    FGameplayTag ReportReason; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityUseSupportPack (Size=0x20, Align=0x8)
struct FAbilityUseSupportPack : public FAbilityDataBase {
    FTimerHandle TimerHandle; // 0x0010(0x0008)
    float TimeoutCounter; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityVoxelNavConfig (Size=0x60, Align=0x4)
struct FAbilityVoxelNavConfig {
    int32_t MergeNum; // 0x0000(0x0004)
    FIntVector ChunkCellCount; // 0x0004(0x000C)
    int32_t MaxQueryChunkPerSearch; // 0x0010(0x0004)
    int32_t MaxCachedChunks; // 0x0014(0x0004)
    float StaleWeight; // 0x0018(0x0004)
    float ClimbHeightCm; // 0x001C(0x0004)
    float DropHeightCm; // 0x0020(0x0004)
    float ClimbCostPerCell; // 0x0024(0x0004)
    float DropCostPerCell; // 0x0028(0x0004)
    int32_t SnapSearchCells; // 0x002C(0x0004)
    int32_t EndpointAxisProbeCells; // 0x0030(0x0004)
    int32_t GoalToleranceCells; // 0x0034(0x0004)
    int32_t MaxExpandNodePerSearch; // 0x0038(0x0004)
    EAbilityVoxelNavPathSimplifyMode PathSimplifyMode; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    float RDPToleranceCells; // 0x0040(0x0004)
    int32_t MinVerticalCellsAsClimb; // 0x0044(0x0004)
    float SphereStrideRadiusCm; // 0x0048(0x0004)
    bool bEnableDirectPathShortcut; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
    float DirectPathMaxDistanceCm; // 0x0050(0x0004)
    float DirectPathGroundProbeStepCells; // 0x0054(0x0004)
    int32_t MaxExpandNodePerFrame; // 0x0058(0x0004)
    int32_t MaxChunkQueryPerFrame; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityVoxelNavDebugChunk (Size=0x30, Align=0x8)
struct FAbilityVoxelNavDebugChunk {
    FVector BoxMin; // 0x0000(0x000C)
    FIntVector CellCount; // 0x000C(0x000C)
    TArray<uint8_t> BlockedBits; // 0x0018(0x0010)
    bool bDataValid; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMAbility.AbilityVoxelizationParams (Size=0x70, Align=0x10)
struct FAbilityVoxelizationParams {
    FIntVector GridDimensions; // 0x0000(0x000C)
    FVector Location; // 0x000C(0x000C)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    FQuat Rotation; // 0x0020(0x0010)
    FVector Extent; // 0x0030(0x000C)
    float VoxelSize; // 0x003C(0x0004)
    float BigBoxSize; // 0x0040(0x0004)
    FBox WorldBounds; // 0x0044(0x001C)
    TWeakObjectPtr<APawn> Owner; // 0x0060(0x0008)
    uint8_t Pad_01[0x8]; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMAbility.AbilityVoxelizationResult (Size=0x20, Align=0x8)
struct FAbilityVoxelizationResult {
    TArray<uint8_t> VoxelOccupancy; // 0x0000(0x0010)
    FIntVector GridDimensions; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AbilityVoxelizationValidBoxResult (Size=0x10, Align=0x8)
struct FAbilityVoxelizationValidBoxResult {
    TArray<FBox> ValidBoxes; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.AbilityWantCharacterSpeakData (Size=0x1, Align=0x1)
struct FAbilityWantCharacterSpeakData {
    ECharacterAudioType VoiceType; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMAbility.AbilityWeaponProjectileData (Size=0x80, Align=0x8)
struct FAbilityWeaponProjectileData {
    TSoftClassPtr<UObject> ProjectileActorClassSoftPath; // 0x0000(0x0028)
    TSubclassOf<UObject> ProjectileActorClass; // 0x0028(0x0008)
    float Speed; // 0x0030(0x0004)
    FVector StartOffset; // 0x0034(0x000C)
    bool Attach; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    FName SocketName; // 0x0044(0x0008)
    FName MeshName; // 0x004C(0x0008)
    FVector Rotator; // 0x0054(0x000C)
    bool bWeaponDir; // 0x0060(0x0001)
    bool bUsePreview; // 0x0061(0x0001)
    bool bUseWeaponPreview; // 0x0062(0x0001)
    bool FastProjectile; // 0x0063(0x0001)
    bool SimulatePath; // 0x0064(0x0001)
    uint8_t Pad_01[0x3]; // 0x0065(0x0003)
    float CrouchHeight; // 0x0068(0x0004)
    float PronehHeight; // 0x006C(0x0004)
    float SlidinghHeight; // 0x0070(0x0004)
    bool UsePlayerViewPoint; // 0x0074(0x0001)
    bool RemoveWhenRedploy; // 0x0075(0x0001)
    bool RemoveWhenDie; // 0x0076(0x0001)
    uint8_t Pad_02[0x1]; // 0x0077(0x0001)
    int32_t WeaponAttachPos; // 0x0078(0x0004)
    uint8_t WeaponManagerSlotIndex; // 0x007C(0x0001)
    uint8_t Pad_03[0x3]; // 0x007D(0x0003)
};

// ScriptStruct /Script/DFMAbility.AfflictionResistConfig (Size=0x390, Align=0x8)
struct FAfflictionResistConfig : public FDescRowBase {
    ECharacterActionState StateType; // 0x0010(0x0008)
    FName FlagBuffType; // 0x0018(0x0008)
    bool bNeedLongPress; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float Duration; // 0x0024(0x0004)
    float SuccessMinTimeLeft; // 0x0028(0x0004)
    FName HUDStateName; // 0x002C(0x0008)
    FName ActionProcessName; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FAbilityPlayMontageDataP2 PlayActionSet; // 0x0040(0x01A8)
    FAbilityAttachMeshAnimData AttachMeshData; // 0x01E8(0x0160)
    FAbilityAttachCommercializationItemsData AttachMeshItems; // 0x0348(0x0038)
    bool bJumpEndSectionOnLeave; // 0x0380(0x0001)
    uint8_t Pad_02[0x3]; // 0x0381(0x0003)
    FName EndSectionName; // 0x0384(0x0008)
    uint8_t Pad_03[0x4]; // 0x038C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AlertMarkConfig (Size=0x14, Align=0x4)
struct FAlertMarkConfig {
    float MarkerDuration_L1; // 0x0000(0x0004)
    float MarkerDuration_L2; // 0x0004(0x0004)
    float MarkerDuration_L3; // 0x0008(0x0004)
    float MarkerMinDistance; // 0x000C(0x0004)
    float MarkerIconRadius; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMAbility.AnchorRopePerTargetEntry (Size=0x18, Align=0x8)
struct FAnchorRopePerTargetEntry {
    ADFMCharacter* Target; // 0x0000(0x0008)
    TArray<FVector> RopePoints; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMAbility.ArtilleryShellCameraShakeStage (Size=0x8, Align=0x4)
struct FArtilleryShellCameraShakeStage {
    EExplosionType ExplosionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Delay; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.ArtilleryShellHitFXSurfaceAttribute (Size=0x20, Align=0x8)
struct FArtilleryShellHitFXSurfaceAttribute {
    TArray<TEnumAsByte<EPhysicalSurface>> SurfaceTypes; // 0x0000(0x0010)
    TArray<FName> HitEffectIds; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMAbility.ArtilleryShellMovementParameter (Size=0x48, Align=0x8)
struct FArtilleryShellMovementParameter {
    int32_t SkillID; // 0x0000(0x0004)
    int32_t SkillEntityID; // 0x0004(0x0004)
    FVector Destination; // 0x0008(0x000C)
    float Distance; // 0x0014(0x0004)
    FVector Direction; // 0x0018(0x000C)
    float Accelerate; // 0x0024(0x0004)
    float Time; // 0x0028(0x0004)
    float FireTime; // 0x002C(0x0004)
    AGPCharacter* MakerInstigator; // 0x0030(0x0008)
    int32_t CampId; // 0x0038(0x0004)
    FVector RebasedDestination; // 0x003C(0x000C)
};

// ScriptStruct /Script/DFMAbility.AttachRopeConfig (Size=0x20, Align=0x4)
struct FAttachRopeConfig {
    bool bEnablePhysics; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t NumSegments; // 0x0004(0x0004)
    float RopeLegth; // 0x0008(0x0004)
    int32_t NumSides; // 0x000C(0x0004)
    int32_t SolverIterations; // 0x0010(0x0004)
    float SegmentStiffness; // 0x0014(0x0004)
    float WayPointStiffness; // 0x0018(0x0004)
    float SegmentMaxScale; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.AttachRopeNode (Size=0x4C, Align=0x4)
struct FAttachRopeNode {
    FVector Position; // 0x0000(0x000C)
    FVector PreviousPosition; // 0x000C(0x000C)
    FVector PredictedPosition; // 0x0018(0x000C)
    float Mass; // 0x0024(0x0004)
    float InverseMass; // 0x0028(0x0004)
    float InverseDistanceContraintMass; // 0x002C(0x0004)
    FVector Velocity; // 0x0030(0x000C)
    FVector ExternalForce; // 0x003C(0x000C)
    bool bIsFixed; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
};

// ScriptStruct /Script/DFMAbility.BendingConstraint (Size=0x14, Align=0x4)
struct FBendingConstraint {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/DFMAbility.BionicBirdAnimInstanceProxy (Size=0x7C0, Align=0x10)
struct FBionicBirdAnimInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x4]; // 0x07A0(0x0004)
    FVector MoveInput; // 0x07A4(0x000C)
    float Pitch; // 0x07B0(0x0004)
    float Roll; // 0x07B4(0x0004)
    uint8_t Pad_01[0x8]; // 0x07B8(0x0008)
};

// ScriptStruct /Script/DFMAbility.BionicBirdMarkingAnimInstanceProxy (Size=0x7D0, Align=0x10)
struct FBionicBirdMarkingAnimInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x30]; // 0x07A0(0x0030)
};

// ScriptStruct /Script/DFMAbility.BionicBirdMarkingJoint (Size=0x10, Align=0x4)
struct FBionicBirdMarkingJoint {
    FName SocketName; // 0x0000(0x0008)
    int32_t ParentIndex; // 0x0008(0x0004)
    float Size; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.BreakthroughEventRange (Size=0x8, Align=0x4)
struct FBreakthroughEventRange {
    int32_t Max; // 0x0000(0x0004)
    int32_t Min; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.BuffForbiddenData (Size=0x48, Align=0x8)
struct FBuffForbiddenData {
    TArray<ECharacterStateMask> LockAbility; // 0x0000(0x0010)
    EFSMForbidReason LockReason; // 0x0010(0x0001)
    bool bCancelWeaponOperate; // 0x0011(0x0001)
    EWeaponCancelCurrentStateReason CancelReason; // 0x0012(0x0001)
    bool bStopLooting; // 0x0013(0x0001)
    bool bStopUseItem; // 0x0014(0x0001)
    bool bStopRescue; // 0x0015(0x0001)
    bool bCrowdControl; // 0x0016(0x0001)
    bool bKnockBackAI; // 0x0017(0x0001)
    bool bBreakCurrentSkill; // 0x0018(0x0001)
    bool bBreakNonWeaponSkill; // 0x0019(0x0001)
    bool bBreakFirefighting; // 0x001A(0x0001)
    bool bBreakClimbLadder; // 0x001B(0x0001)
    bool bBreakSlide; // 0x001C(0x0001)
    bool bBreakInteracting; // 0x001D(0x0001)
    bool bBreakHighValueItemInspect; // 0x001E(0x0001)
    bool bBreakAbilityInspect; // 0x001F(0x0001)
    bool bNeedInteractivePutWeapon; // 0x0020(0x0001)
    EInteractivePutWeaponType PutWeaponType; // 0x0021(0x0001)
    EInteractiveGetWeaponType GetWeaponType; // 0x0022(0x0001)
    bool bNeedInacvtiveAnim; // 0x0023(0x0001)
    float BlendIn; // 0x0024(0x0004)
    float BlendOut; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    AActor* MakerActor; // 0x0030(0x0008)
    AGPCharacter* Target; // 0x0038(0x0008)
    uint8_t Pad_01[0x8]; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMAbility.BuffTriggerCondition_HeroID (Size=0x18, Align=0x8)
struct FBuffTriggerCondition_HeroID : public FBuffTriggerCondition_EventType {
    uint64_t RequiredHeroID; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.C203MarkData (Size=0x38, Align=0x8)
struct FC203MarkData {
    TArray<EBuffGameRole> AllGameRoles; // 0x0000(0x0010)
    float MapMarkEnemyTime; // 0x0010(0x0004)
    float CheckCD; // 0x0014(0x0004)
    float MarkTargetCD; // 0x0018(0x0004)
    float MaxDistance; // 0x001C(0x0004)
    float MaxAngle; // 0x0020(0x0004)
    float MaxNotRenderTime; // 0x0024(0x0004)
    bool bCheckSilenceZone; // 0x0028(0x0001)
    bool bCheckBlock; // 0x0029(0x0001)
    bool bCheckExitState; // 0x002A(0x0001)
    bool bDoubleSidedCheck; // 0x002B(0x0001)
    TEnumAsByte<ECollisionChannel> BlockCheckChannel; // 0x002C(0x0001)
    bool bUesC203Mark; // 0x002D(0x0001)
    bool bUseMarkLockCountDown; // 0x002E(0x0001)
    uint8_t Pad_00[0x1]; // 0x002F(0x0001)
    float MarkLockCountDownCheckCD; // 0x0030(0x0004)
    int32_t BaseMarkBuffID; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMAbility.C204EMPTakerItem (Size=0x18, Align=0x8)
struct FC204EMPTakerItem {
    AActor* EmpTaker; // 0x0000(0x0008)
    int32_t Uid; // 0x0008(0x0004)
    float Distance; // 0x000C(0x0004)
    int32_t Priority; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMAbility.C204InterferenceAnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FC204InterferenceAnimInstanceProxy : public FAnimInstanceProxy {
};

// ScriptStruct /Script/DFMAbility.C204InterferenceDistanceTier (Size=0x28, Align=0x8)
struct FC204InterferenceDistanceTier {
    float Distance; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAbilityDetectorBuffData> TierBuffs; // 0x0008(0x0010)
    FString TierComment; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMAbility.C204InterferenceData (Size=0xB8, Align=0x8)
struct FC204InterferenceData {
    EDFMGamePlayMode GamePlayMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AirExplodeTime; // 0x0004(0x0004)
    float BounceExplodeTime; // 0x0008(0x0004)
    float DestroyTime; // 0x000C(0x0004)
    float DetectRange; // 0x0010(0x0004)
    bool bEnableMarkEnemy; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    float MarkTime; // 0x0018(0x0004)
    FName ExplosionFXName; // 0x001C(0x0008)
    FName RangeFXName; // 0x0024(0x0008)
    FName ChangeUpFXName; // 0x002C(0x0008)
    FName DestroyFXName; // 0x0034(0x0008)
    FName DestroyFXNameWater; // 0x003C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
    TSoftClassPtr<UC204InterferenceAnimInstance> AnimInst; // 0x0048(0x0028)
    int32_t EMPScoreName; // 0x0070(0x0004)
    uint8_t Pad_03[0x4]; // 0x0074(0x0004)
    uint64_t EMPScoreUID; // 0x0078(0x0008)
    FString HitVoice; // 0x0080(0x0010)
    float PlayHitVoiceInterval; // 0x0090(0x0004)
    FName CountDownAudioName; // 0x0094(0x0008)
    float CountDownAudioPlayTime; // 0x009C(0x0004)
    TArray<FC204InterferenceDistanceTier> DistanceTierBuffs; // 0x00A0(0x0010)
    bool bDistanceTierExclusive; // 0x00B0(0x0001)
    uint8_t Pad_04[0x7]; // 0x00B1(0x0007)
};

// ScriptStruct /Script/DFMAbility.C501FightTargetCandidate (Size=0x30, Align=0x4)
struct FC501FightTargetCandidate {
    TWeakObjectPtr<ADFMCharacter> TargetCharacter; // 0x0000(0x0008)
    float FirstSeenTime; // 0x0008(0x0004)
    float LastSeenTime; // 0x000C(0x0004)
    bool bInSight; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float DistanceScore; // 0x0014(0x0004)
    float DirectionScore; // 0x0018(0x0004)
    float TypeScore; // 0x001C(0x0004)
    float StickinessScore; // 0x0020(0x0004)
    float VisionScore; // 0x0024(0x0004)
    float BroadcastedTargetScore; // 0x0028(0x0004)
    float FinalScore; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAbility.CallAI2SpawnContext (Size=0x48, Align=0x8)
struct FCallAI2SpawnContext {
    TArray<UEnvQuery*> LoadedBasePointEQSList; // 0x0000(0x0010)
    UEnvQuery* SpawnPointEnvQuery; // 0x0010(0x0008)
    uint8_t Pad_00[0x28]; // 0x0018(0x0028)
    AActor* SpawnPointQuerier; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMAbility.CallAICharacterInfo (Size=0x20, Align=0x8)
struct FCallAICharacterInfo {
    ADFMAICharacter* AICharacter; // 0x0000(0x0008)
    FString AIName; // 0x0008(0x0010)
    ECallAIType AIType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMAbility.CallAIConfig (Size=0x10, Align=0x8)
struct FCallAIConfig {
    TArray<FCallAIConfigElem> CallAIList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.CallAIUnitInfo (Size=0x3, Align=0x1)
struct FCallAIUnitInfo {
    ECallAIType AIType; // 0x0000(0x0001)
    uint8_t Count; // 0x0001(0x0001)
    uint8_t MaxCount; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMAbility.CallAIStatusInfo (Size=0x30, Align=0x8)
struct FCallAIStatusInfo {
    TArray<FCallAIUnitInfo> AIUnits; // 0x0000(0x0010)
    ECallAICombatStyle CombatStyle; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float SkillDuration; // 0x0014(0x0004)
    float MaxDuration; // 0x0018(0x0004)
    bool bIsActive; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    float SkillStartTime; // 0x0020(0x0004)
    bool bAnyAIGuard; // 0x0024(0x0001)
    uint8_t Pad_02[0x3]; // 0x0025(0x0003)
    float RecallKeyLongPressedProgress; // 0x0028(0x0004)
    uint8_t Pad_03[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAbility.CallAIInfoPanelViewLogic (Size=0x50, Align=0x8)
struct FCallAIInfoPanelViewLogic {
    UObject* WorldContextObject; // 0x0000(0x0008)
    uint8_t Pad_00[0x18]; // 0x0008(0x0018)
    FCallAIStatusInfo CurrentStatusInfo; // 0x0020(0x0030)
};

// ScriptStruct /Script/DFMAbility.CallDogAudioDetectionConfig (Size=0xC, Align=0x4)
struct FCallDogAudioDetectionConfig {
    float MaxHorizontalDistance; // 0x0000(0x0004)
    float MaxHeightUp; // 0x0004(0x0004)
    float MaxHeightDown; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMAbility.CallDogBuffWeightScale (Size=0xC, Align=0x4)
struct FCallDogBuffWeightScale {
    int32_t BuffID; // 0x0000(0x0004)
    float WeightScale; // 0x0004(0x0004)
    bool bEnableBuffDetection; // 0x0008(0x0001)
    bool bRequireFriendlyBuffCaster; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/DFMAbility.CallDogFightTargetCandidate (Size=0x74, Align=0x4)
struct FCallDogFightTargetCandidate {
    TWeakObjectPtr<ADFMCharacter> TargetCharacter; // 0x0000(0x0008)
    float FirstSeenTime; // 0x0008(0x0004)
    float LastSeenTime; // 0x000C(0x0004)
    bool bInSight; // 0x0010(0x0001)
    bool bIsPotentialTarget; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float DistanceScore; // 0x0014(0x0004)
    float DirectionScore; // 0x0018(0x0004)
    float OwnerDistanceScore; // 0x001C(0x0004)
    float OwnerDirectionScore; // 0x0020(0x0004)
    float TypeScore; // 0x0024(0x0004)
    float StickinessScore; // 0x0028(0x0004)
    float VisionScore; // 0x002C(0x0004)
    bool bInBuffDetectionRange; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float OwnerMakeDamageTargetScore; // 0x0034(0x0004)
    float OwnerTakeDamageAttackerScore; // 0x0038(0x0004)
    float LastOwnerMakeDamageTime; // 0x003C(0x0004)
    float LastOwnerTakeDamageTime; // 0x0040(0x0004)
    float SelfTakeDamageAttackerScore; // 0x0044(0x0004)
    float LastSelfTakeDamageTime; // 0x0048(0x0004)
    float AudioScore; // 0x004C(0x0004)
    float LastAudioTime; // 0x0050(0x0004)
    float PathScore; // 0x0054(0x0004)
    float PathLength; // 0x0058(0x0004)
    float LastPathQueryTime; // 0x005C(0x0004)
    bool bHasValidPath; // 0x0060(0x0001)
    uint8_t Pad_02[0x3]; // 0x0061(0x0003)
    float LastOwnerVisionLOSQueryTime; // 0x0064(0x0004)
    bool bLastOwnerVisionLOSBlocked; // 0x0068(0x0001)
    uint8_t Pad_03[0x3]; // 0x0069(0x0003)
    float BuffScaleMultiplier; // 0x006C(0x0004)
    float FinalScore; // 0x0070(0x0004)
};

// ScriptStruct /Script/DFMAbility.CallDogGameRoleData (Size=0x50, Align=0x8)
struct FCallDogGameRoleData {
    TArray<EBuffGameRole> AllGameRoles; // 0x0000(0x0010)
    float MaxLeftTime; // 0x0010(0x0004)
    float DespawnShowTime; // 0x0014(0x0004)
    float CallDogMaxHP; // 0x0018(0x0004)
    float LeftTimeReduceOnHurt; // 0x001C(0x0004)
    float AutoHealDuration; // 0x0020(0x0004)
    float IdleAutoHealDelay; // 0x0024(0x0004)
    float IdleAutoHealPerSecond; // 0x0028(0x0004)
    float TeleportMinDistance; // 0x002C(0x0004)
    float TeleportDelayAtMinDistance; // 0x0030(0x0004)
    float TeleportMaxDistance; // 0x0034(0x0004)
    float TeleportDelayAtMaxDistance; // 0x0038(0x0004)
    float TeleportZDiffThreshold; // 0x003C(0x0004)
    float TeleportMinDistance_CallBack; // 0x0040(0x0004)
    bool bIsDespawnWhenHurt; // 0x0044(0x0001)
    bool bDespawnWhenOwnerImpendingDeath; // 0x0045(0x0001)
    uint8_t Pad_00[0x2]; // 0x0046(0x0002)
    float UnderWaterDespawnDepth; // 0x0048(0x0004)
    float UnderWaterMaxStillDuration; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMAbility.CallDogHitAddBuffConfig (Size=0x8, Align=0x4)
struct FCallDogHitAddBuffConfig {
    int32_t BuffID; // 0x0000(0x0004)
    ECharacterPart BuffPart; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMAbility.CallDogPreferenceOverride (Size=0x7, Align=0x1)
struct FCallDogPreferenceOverride {
    bool bValid; // 0x0000(0x0001)
    bool bFollowActiveLockAIBot; // 0x0001(0x0001)
    bool bFollowActiveLockPlayer; // 0x0002(0x0001)
    bool bMoveToTargetActiveLockAIBot; // 0x0003(0x0001)
    bool bMoveToTargetActiveLockPlayer; // 0x0004(0x0001)
    bool bGuardTargetActiveLockAIBot; // 0x0005(0x0001)
    bool bGuardTargetActiveLockPlayer; // 0x0006(0x0001)
};

// ScriptStruct /Script/DFMAbility.CallDogSpawnContext (Size=0x48, Align=0x8)
struct FCallDogSpawnContext {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<UEnvQuery*> LoadedBasePointEQSList; // 0x0008(0x0010)
    UEnvQuery* SpawnPointEnvQuery; // 0x0018(0x0008)
    uint8_t Pad_01[0x20]; // 0x0020(0x0020)
    AActor* SpawnPointQuerier; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMAbility.CallDogTargetingConfig (Size=0x8, Align=0x4)
struct FCallDogTargetingConfig {
    float DetectionRangeScale; // 0x0000(0x0004)
    bool bUseDogVision; // 0x0004(0x0001)
    bool bUseOwnerVision; // 0x0005(0x0001)
    bool bRetaliateBot; // 0x0006(0x0001)
    uint8_t Pad_00[0x1]; // 0x0007(0x0001)
};

// ScriptStruct /Script/DFMAbility.ChainHookAnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FChainHookAnimInstanceProxy : public FAnimInstanceProxy {
};

// ScriptStruct /Script/DFMAbility.ChainHookBendCheckData (Size=0x2, Align=0x1)
struct FChainHookBendCheckData {
    EChainHookCheckStartType StartType; // 0x0000(0x0001)
    EChainHookCheckEndType EndType; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMAbility.ChainHookHitValidateData (Size=0x10, Align=0x4)
struct FChainHookHitValidateData {
    float MoveRadius; // 0x0000(0x0004)
    float CharMeshTraceThickness; // 0x0004(0x0004)
    float DistanceToHitBone; // 0x0008(0x0004)
    float HitCharVelocity; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.ChainHookItemAnimInstanceProxy (Size=0x7D0, Align=0x10)
struct FChainHookItemAnimInstanceProxy : public FAnimInstanceProxy {
    uint8_t Pad_00[0x8]; // 0x07A0(0x0008)
    FVector HookLocation; // 0x07A8(0x000C)
    bool bIsBend; // 0x07B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x07B5(0x0003)
    FVector BendLocation; // 0x07B8(0x000C)
    uint8_t Pad_02[0xC]; // 0x07C4(0x000C)
};

// ScriptStruct /Script/DFMAbility.ChainHookRoleData (Size=0x30, Align=0x8)
struct FChainHookRoleData {
    bool bIsSupportHD; // 0x0000(0x0001)
    bool bIsSupportMobile; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<EBuffGameRole> AllGameRoles; // 0x0008(0x0010)
    int32_t PullBackDelayBuffID; // 0x0018(0x0004)
    int32_t PullBackDelayHookedBuffID; // 0x001C(0x0004)
    float PullBackDelay; // 0x0020(0x0004)
    float HitOtherPullBackDelay; // 0x0024(0x0004)
    float HitBoxMaxHP; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAbility.ChainHookRopePoint (Size=0x30, Align=0x4)
struct FChainHookRopePoint {
    FVector Location; // 0x0000(0x000C)
    FVector Target; // 0x000C(0x000C)
    FVector Normal; // 0x0018(0x000C)
    FVector Tangent; // 0x0024(0x000C)
};

// ScriptStruct /Script/DFMAbility.ChainHookWeakNetConfig (Size=0x10, Align=0x4)
struct FChainHookWeakNetConfig {
    bool bCheckWeakNetBurstFire; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float WeakNetMaxNormalRecvGap; // 0x0004(0x0004)
    float WeakNetSuspectWindow; // 0x0008(0x0004)
    float WeakNetMinBurstDistance; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.ChessCameraStickyAttachInfo (Size=0x40, Align=0x8)
struct FChessCameraStickyAttachInfo {
    AActor* AttachParentActor; // 0x0000(0x0008)
    FName AttachCompName; // 0x0008(0x0008)
    FName AttachBoneName; // 0x0010(0x0008)
    FVector AttachRelativeLoc; // 0x0018(0x000C)
    FRotator AttachRelativeRot; // 0x0024(0x000C)
    FVector AttachSelfScale; // 0x0030(0x000C)
    bool bStickyAttached; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/DFMAbility.ConflictZoneServerData (Size=0x30, Align=0x8)
struct FConflictZoneServerData {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/DFMAbility.DFMAbilityArrowData (Size=0x38, Align=0x8)
struct FDFMAbilityArrowData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float CheckRadius; // 0x0004(0x0004)
    float CheckRadiusInWater; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    int64_t AttackValueId; // 0x0010(0x0008)
    int64_t AttackValueIdInWater; // 0x0018(0x0008)
    int64_t BarbedWireAttackValueId; // 0x0020(0x0008)
    int32_t BarbedWireAddBuffId; // 0x0028(0x0004)
    bool bBarbedWireAttackHitSelf; // 0x002C(0x0001)
    uint8_t Pad_02[0x3]; // 0x002D(0x0003)
    float MakeDamageInterval; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMAbilityBarbedWireTarget (Size=0x18, Align=0x4)
struct FDFMAbilityBarbedWireTarget {
    bool bIsNeedCheck; // 0x0000(0x0001)
    bool bIsPassCheck; // 0x0001(0x0001)
    bool bIsCurrInArea; // 0x0002(0x0001)
    bool bIsLastInArea; // 0x0003(0x0001)
    FVector LastCheckLocation; // 0x0004(0x000C)
    TWeakObjectPtr<AGPCharacter> Target; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAbility.DFMAbilityBaseBoxCD (Size=0x10, Align=0x8)
struct FDFMAbilityBaseBoxCD {
    int64_t Uin; // 0x0000(0x0008)
    float CD; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMAbilityC202KnifeData (Size=0x30, Align=0x8)
struct FDFMAbilityC202KnifeData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    int64_t AttackValueId; // 0x0008(0x0008)
    int32_t EMPBuffID; // 0x0010(0x0004)
    float EMPRange; // 0x0014(0x0004)
    float EMPWorkRange; // 0x0018(0x0004)
    float EMPEffectTime; // 0x001C(0x0004)
    float PrepareEMPTime; // 0x0020(0x0004)
    bool bNeedMarker; // 0x0024(0x0001)
    bool bNeedTracing; // 0x0025(0x0001)
    uint8_t Pad_01[0x2]; // 0x0026(0x0002)
    float MarkEnenmyRange; // 0x0028(0x0004)
    uint8_t Pad_02[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMAbilitySkillModeDirectoryConfig (Size=0x18, Align=0x8)
struct FDFMAbilitySkillModeDirectoryConfig {
    FString RootRelativeDirectory; // 0x0000(0x0010)
    EDFMGamePlayMode ParentMode; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMAbility.DFMAbilitySubTitleConfig (Size=0x78, Align=0x8)
struct FDFMAbilitySubTitleConfig : public FDescRowBase {
    FName SubtitleName; // 0x0010(0x0008)
    FText SpeakerName; // 0x0018(0x0018)
    FText NonePOISubtitle; // 0x0030(0x0018)
    FText POISubtitleFormatString; // 0x0048(0x0018)
    float SubtitleDuration; // 0x0060(0x0004)
    uint8_t SubtitlePriority; // 0x0064(0x0001)
    bool bOverrideSamePriority; // 0x0065(0x0001)
    bool bPlayVO; // 0x0066(0x0001)
    uint8_t Pad_00[0x1]; // 0x0067(0x0001)
    UGPAudioEventAsset* VOEvent; // 0x0068(0x0008)
    EGPAudioBlueprintType VOType; // 0x0070(0x0001)
    uint8_t Pad_01[0x3]; // 0x0071(0x0003)
    float MaxPlayVODistance; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMAbilityThrowableSpawnParams (Size=0x28, Align=0x8)
struct FDFMAbilityThrowableSpawnParams {
    TSubclassOf<AAbilityWeaponThrowableBullet> BulletClass; // 0x0000(0x0008)
    FVector SpawnOffset; // 0x0008(0x000C)
    float PitchAddition; // 0x0014(0x0004)
    bool bApplyCharacterVelocity; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float OwnerVelocityFactor; // 0x001C(0x0004)
    bool bUseHighThrow; // 0x0020(0x0001)
    bool bValidateFirePos; // 0x0021(0x0001)
    uint8_t Pad_01[0x2]; // 0x0022(0x0002)
    int32_t SkillID; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMBossVoiceDialog (Size=0x20, Align=0x4)
struct FDFMBossVoiceDialog {
    float Weight; // 0x0000(0x0004)
    FName AISpeakRowName; // 0x0004(0x0008)
    FName PlayerVoiceName; // 0x000C(0x0008)
    FName Subtitle; // 0x0014(0x0008)
    float DelayBetween; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMBossVoiceOnKnockDownLine (Size=0x14, Align=0x4)
struct FDFMBossVoiceOnKnockDownLine {
    float Weight; // 0x0000(0x0004)
    FName AISpeakRowName; // 0x0004(0x0008)
    FName Subtitle; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMAbility.DFMBossVoiceOnKnockDownConfig (Size=0x18, Align=0x8)
struct FDFMBossVoiceOnKnockDownConfig {
    int32_t ExpertId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FDFMBossVoiceOnKnockDownLine> Lines; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMAbility.DFMBossVoicePerExpertConfig (Size=0x20, Align=0x8)
struct FDFMBossVoicePerExpertConfig {
    int32_t ExpertId; // 0x0000(0x0004)
    float TriggerDistance; // 0x0004(0x0004)
    bool bTriggerOnce; // 0x0008(0x0001)
    bool bPlayerSpeakFirst; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    TArray<FDFMBossVoiceDialog> Dialogs; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMAbility.DFMC205CheckmateGrenadeModeData (Size=0x38, Align=0x8)
struct FDFMC205CheckmateGrenadeModeData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    bool bIgnoreTeammate; // 0x0001(0x0001)
    bool bIgnoreSelf; // 0x0002(0x0001)
    bool bIgnoreOnVehicle; // 0x0003(0x0001)
    float FuseTime; // 0x0004(0x0004)
    float DetonationConvertRate; // 0x0008(0x0004)
    bool bCountNonBulletDamageToHpPool; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    TArray<int32_t> DamageIgnoreBuffIds; // 0x0010(0x0010)
    int64_t DetonationAttackerValueId; // 0x0020(0x0008)
    float MarkDuration; // 0x0028(0x0004)
    float LocationSyncInterval; // 0x002C(0x0004)
    int32_t ExposeMarkBuffID; // 0x0030(0x0004)
    int32_t ExposeMarkMaxApplyCount; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMAbility.DFMChessCameraAnimInstanceProxy (Size=0x7B0, Align=0x10)
struct FDFMChessCameraAnimInstanceProxy : public FAnimInstanceProxy {
    float GimbalSpinAngle; // 0x07A0(0x0004)
    float GimbalTiltAngle; // 0x07A4(0x0004)
    uint8_t Pad_00[0x8]; // 0x07A8(0x0008)
};

// ScriptStruct /Script/DFMAbility.DFMDeathADSLockData (Size=0x1C, Align=0x4)
struct FDFMDeathADSLockData {
    float Radius; // 0x0000(0x0004)
    float LockAngle; // 0x0004(0x0004)
    float LockingEnemyTime; // 0x0008(0x0004)
    float LockingEnemyTime_Back; // 0x000C(0x0004)
    float FaceLockAngle; // 0x0010(0x0004)
    float LockTargetInterval; // 0x0014(0x0004)
    bool LockTargetNeedCheckBlock; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMAbility.DFMThrowableSpawnResolveInput (Size=0x30, Align=0x8)
struct FDFMThrowableSpawnResolveInput {
    AGPCharacter* Owner; // 0x0000(0x0008)
    TSubclassOf<AAbilityWeaponThrowableBullet> BulletClass; // 0x0008(0x0008)
    FVector SpawnOffset; // 0x0010(0x000C)
    float PitchAddition; // 0x001C(0x0004)
    bool bApplyCharacterVelocity; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float OwnerVelocityFactor; // 0x0024(0x0004)
    bool bUseHighThrow; // 0x0028(0x0001)
    bool bValidateFirePos; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/DFMAbility.DFMThrowableSpawnResolveOutput (Size=0x38, Align=0x4)
struct FDFMThrowableSpawnResolveOutput {
    FVector StartPos; // 0x0000(0x000C)
    FRotator FireRot; // 0x000C(0x000C)
    FVector InitVel; // 0x0018(0x000C)
    float FireSpeed; // 0x0024(0x0004)
    float GravityZ; // 0x0028(0x0004)
    float SweepRadius; // 0x002C(0x0004)
    int32_t SimFrequency; // 0x0030(0x0004)
    TEnumAsByte<ECollisionChannel> TraceChannel; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMAbility.DebugBoxDrawData (Size=0x20, Align=0x4)
struct FDebugBoxDrawData {
    FVector Center; // 0x0000(0x000C)
    FVector Extent; // 0x000C(0x000C)
    FColor Color; // 0x0018(0x0004)
    float Thickness; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DefenseConfig (Size=0x20, Align=0x8)
struct FDefenseConfig {
    TArray<int32_t> BuffAdds; // 0x0000(0x0010)
    float HorizontalDistance; // 0x0010(0x0004)
    float VerticalDistance; // 0x0014(0x0004)
    float CheckInterval; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DeferredDestroyMeshInfo (Size=0x10, Align=0x4)
struct FDeferredDestroyMeshInfo {
    int32_t SkillEntityIndex; // 0x0000(0x0004)
    int32_t SkillEntityID; // 0x0004(0x0004)
    FName MeshName; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMAbility.DetectItem (Size=0x10, Align=0x8)
struct FDetectItem {
    ADFMCharacter* Character; // 0x0000(0x0008)
    float DetectTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DetectorLockEntry (Size=0x10, Align=0x8)
struct FDetectorLockEntry {
    AGPCharacter* Target; // 0x0000(0x0008)
    float Progress; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DetectorLockItemData (Size=0x20, Align=0x8)
struct FDetectorLockItemData {
    AGPCharacter* Target; // 0x0000(0x0008)
    FVector2D ScreenPosition; // 0x0008(0x0008)
    float Progress; // 0x0010(0x0004)
    bool bLocked; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    UUserWidget* ItemWidget; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMAbility.DiffuseAreaCell (Size=0x30, Align=0x4)
struct FDiffuseAreaCell {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
    float DamageHeight; // 0x0008(0x0004)
    float DiffuseHeight; // 0x000C(0x0004)
    FVector Location; // 0x0010(0x000C)
    FVector Normal; // 0x001C(0x000C)
    float ExtinguishTime; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAbility.DiffuseAreaClientCell (Size=0x38, Align=0x8)
struct FDiffuseAreaClientCell {
    bool bIsActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MaxHeight; // 0x0004(0x0004)
    FVector BaseLocation; // 0x0008(0x000C)
    float BaseYaw; // 0x0014(0x0004)
    FAvatarFXOperateHandle AvatarFXHandle; // 0x0018(0x0010)
    int32_t EffectUid; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    UMeshComponent* Mesh; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMAbility.DistanceConstraint (Size=0x10, Align=0x4)
struct FDistanceConstraint {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.EnemyPlayerInfo (Size=0x10, Align=0x8)
struct FEnemyPlayerInfo {
    ADFMCharacter* PlayerCharacter; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMAbility.EnginVehicleChargingData (Size=0xC, Align=0x4)
struct FEnginVehicleChargingData {
    bool HasVehicleRecycle; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float VehicleHealthPercent; // 0x0004(0x0004)
    float VehiclePowerPercent; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMAbility.EvictedAppearanceRecord (Size=0x24, Align=0x4)
struct FEvictedAppearanceRecord {
    TWeakObjectPtr<AAbilityVoxelizeFrozenAppearenceActor> AppearanceActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x1C]; // 0x0008(0x001C)
};

// ScriptStruct /Script/DFMAbility.FlareDetectorScanConfig (Size=0x24, Align=0x4)
struct FFlareDetectorScanConfig {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MarkEnemyTime; // 0x0004(0x0004)
    float MarkVehicleTime; // 0x0008(0x0004)
    float DetectorLifeTime; // 0x000C(0x0004)
    float ScanInterval; // 0x0010(0x0004)
    float CylinderRadius; // 0x0014(0x0004)
    float CylinderHalfHeight; // 0x0018(0x0004)
    bool bNeedBlockCheck; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    int32_t CheckBlockTime; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMAbility.FootprintIsmData (Size=0xC, Align=0x4)
struct FFootprintIsmData {
    uint32_t GroupID; // 0x0000(0x0004)
    int32_t Index; // 0x0004(0x0004)
    bool bNeedTick; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMAbility.FootprintTrackerData (Size=0x30, Align=0x8)
struct FFootprintTrackerData {
    FVector Location; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    bool bNeedTick; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t bIsShow; // 0x001C(0x0004)
    FAvatarFXOperateHandle FootprintFXHandle; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMAbility.FootprintTrackerGroupData (Size=0x40, Align=0x8)
struct FFootprintTrackerGroupData {
    bool bIsNeedCheck; // 0x0000(0x0001)
    bool bIsStartLeft; // 0x0001(0x0001)
    bool bIsMainOnly; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float NextCheckTime; // 0x0004(0x0004)
    int32_t CurrCheckIndex; // 0x0008(0x0004)
    FBox AABBBox; // 0x000C(0x001C)
    int32_t PlayingFXNum; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<FFootprintTrackerData> Footprints; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMAbility.FootprintTrackerPlayerData (Size=0x88, Align=0x8)
struct FFootprintTrackerPlayerData {
    bool bIsNeedCheck; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t TickGroupID; // 0x0004(0x0004)
    UInstancedStaticMeshComponent* ISMComponent; // 0x0008(0x0008)
    UInstancedStaticMeshComponent* SearchedISMComponent; // 0x0010(0x0008)
    TArray<FFootprintIsmData> ISMDataArray; // 0x0018(0x0010)
    TArray<FFootprintIsmData> SearchedISMDataArray; // 0x0028(0x0010)
    TMap<uint32_t, FFootprintTrackerGroupData> AllGroupsMap; // 0x0038(0x0050)
};

// ScriptStruct /Script/DFMAbility.GPAbilityAvatarAssets (Size=0x18, Align=0x8)
struct FGPAbilityAvatarAssets {
    uint64_t TaskPreloadHandle; // 0x0000(0x0008)
    TArray<FSoftObjectPath> TaskPreAssetName; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMAbility.GameModeSpawnSmokeUASConfig (Size=0x40, Align=0x8)
struct FGameModeSpawnSmokeUASConfig {
    int32_t MapId; // 0x0000(0x0004)
    FName Desc; // 0x0004(0x0008)
    EDFMGamePlayMode GamePlayMode; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    TSubclassOf<AActor> ActorClass; // 0x0010(0x0008)
    TSoftClassPtr<AActor> ActorClassPtr; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMAbility.HormoneAreaInfo (Size=0x20, Align=0x8)
struct FHormoneAreaInfo {
    bool Exploded; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ServerHormoneAreaEffectTime; // 0x0004(0x0004)
    FVector ImpactNormal; // 0x0008(0x000C)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    AGPCharacter* Owner; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMAbility.IncendiaryLavaAssetBundle (Size=0xB0, Align=0x8)
struct FIncendiaryLavaAssetBundle {
    TSoftObjectPtr<UStaticMesh> LavaMeshAssetPC; // 0x0000(0x0028)
    TSoftObjectPtr<UMaterialInterface> LavaMeshOverrideMaterialPC; // 0x0028(0x0028)
    TSoftObjectPtr<UStaticMesh> LavaMeshAssetMobile; // 0x0050(0x0028)
    TSoftObjectPtr<UMaterialInterface> LavaMeshOverrideMaterialMobile; // 0x0078(0x0028)
    UStaticMesh* MeshAsset; // 0x00A0(0x0008)
    UMaterialInterface* OverrideMaterial; // 0x00A8(0x0008)
};

// ScriptStruct /Script/DFMAbility.IncendiaryLavaDecalKeyListEntry (Size=0x10, Align=0x8)
struct FIncendiaryLavaDecalKeyListEntry {
    TArray<FName> DecalKeys; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.IncendiaryLavaDecalProxy (Size=0x58, Align=0x8)
struct FIncendiaryLavaDecalProxy {
    int32_t DecalCellIdx; // 0x0000(0x0004)
    FVector PlacementLocation; // 0x0004(0x000C)
    FAvatarDecalOperateHandle DecalHandle; // 0x0010(0x0010)
    uint8_t Pad_00[0x1C]; // 0x0020(0x001C)
    TWeakObjectPtr<ADFMAbilityIncendiaryArea> Owner; // 0x003C(0x0008)
    uint8_t Pad_01[0x8]; // 0x0044(0x0008)
    EIncendiaryLavaProxyState State; // 0x004C(0x0001)
    uint8_t Pad_02[0x3]; // 0x004D(0x0003)
    float FadingInElapsedSeconds; // 0x0050(0x0004)
    float FadingOutElapsedSeconds; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMAbility.IncendiaryLavaMeshProxy (Size=0x110, Align=0x10)
struct FIncendiaryLavaMeshProxy {
    int32_t MeshCellIdx; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FTransform WorldTransform; // 0x0010(0x0030)
    float UniformScale; // 0x0040(0x0004)
    uint8_t Pad_01[0x8C]; // 0x0044(0x008C)
    TWeakObjectPtr<ADFMAbilityIncendiaryArea> Owner; // 0x00D0(0x0008)
    uint8_t Pad_02[0x8]; // 0x00D8(0x0008)
    EIncendiaryLavaProxyState State; // 0x00E0(0x0001)
    uint8_t Pad_03[0x3]; // 0x00E1(0x0003)
    float FadingInElapsedSeconds; // 0x00E4(0x0004)
    float FadingOutElapsedSeconds; // 0x00E8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00EC(0x0004)
    UStaticMeshComponent* SpawnedMeshComponent; // 0x00F0(0x0008)
    UMaterialProgressDriver* FadeInDriver; // 0x00F8(0x0008)
    UMaterialProgressDriver* FadeOutDriver; // 0x0100(0x0008)
    uint8_t Pad_05[0x8]; // 0x0108(0x0008)
};

// ScriptStruct /Script/DFMAbility.KnifeDrawPathData (Size=0x20, Align=0x4)
struct FKnifeDrawPathData {
    TWeakObjectPtr<AActor> TargetChar; // 0x0000(0x0008)
    FVector PathStartPos; // 0x0008(0x000C)
    FVector PathEndPos; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMAbility.LevelAbilityActorInfo (Size=0x18, Align=0x8)
struct FLevelAbilityActorInfo {
    uint64_t Id; // 0x0000(0x0008)
    int32_t CampId; // 0x0008(0x0004)
    int32_t TeamId; // 0x000C(0x0004)
    int32_t HP; // 0x0010(0x0004)
    int32_t CustomValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMAbility.ListenRangePoint (Size=0x8, Align=0x4)
struct FListenRangePoint {
    float BaseRange; // 0x0000(0x0004)
    float RangeCoeff; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.MarkerEffectData (Size=0x8, Align=0x4)
struct FMarkerEffectData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMAbility.MatEffectConfig (Size=0x58, Align=0x8)
struct FMatEffectConfig {
    bool bPreLoad; // 0x0000(0x0001)
    bool bForceAllMeshMat; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FFloatRange CurrEffectTimeRange; // 0x0004(0x0010)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<FScreenPostProcesaScalarParameterConfig> ScalarParams; // 0x0018(0x0010)
    TArray<FScreenPostProcesaVectorParameterConfig> VectorParams; // 0x0028(0x0010)
    TArray<FScreenPostProcesaCurveFloatParameterConfig> CurveFloatParams; // 0x0038(0x0010)
    TArray<FMatCurveColorParameterConfig> CurveColorParams; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMAbility.MauriceAuraBuffByCount (Size=0x18, Align=0x8)
struct FMauriceAuraBuffByCount {
    int32_t MinCount; // 0x0000(0x0004)
    int32_t MaxCount; // 0x0004(0x0004)
    TArray<int32_t> BuffIDs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMAbility.MauriceAuraConfig (Size=0x20, Align=0x8)
struct FMauriceAuraConfig {
    float Radius; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FMauriceAuraBuffByCount> BuffsByCount; // 0x0008(0x0010)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMAbility.MeshMatEffectConfig (Size=0x50, Align=0x8)
struct FMeshMatEffectConfig {
    TMap<int32_t, FMatEffectConfig> MatIndexAndEffectConfigs; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMAbility.MeshMatUpdateCache (Size=0x20, Align=0x8)
struct FMeshMatUpdateCache {
    FTimerHandle MatEffectTimerHandle; // 0x0000(0x0008)
    UMaterialInstanceDynamic* MID; // 0x0008(0x0008)
    USkeletalMeshComponent* SkMesh; // 0x0010(0x0008)
    float MatEffectStartTime; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.MovementStateRepData (Size=0x1C, Align=0x4)
struct FMovementStateRepData {
    EStunGrenadeMovementState MovementState; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector_NetQuantize10 ServerPos; // 0x0004(0x000C)
    FVector_NetQuantize10 ServerVelocity; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMAbility.MultiScaleEffectQualityLimit (Size=0xC, Align=0x4)
struct FMultiScaleEffectQualityLimit {
    int32_t QualityLevel; // 0x0000(0x0004)
    int32_t MaxMultiScaleEffectCount; // 0x0004(0x0004)
    bool bDrawBoundary; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMAbility.NitrogenZoneGroup (Size=0x38, Align=0x8)
struct FNitrogenZoneGroup {
    int32_t GroupID; // 0x0000(0x0004)
    uint8_t Pad_00[0x14]; // 0x0004(0x0014)
    FBox GroupBounds; // 0x0018(0x001C)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMAbility.PathSegmentConstraint (Size=0xC, Align=0x4)
struct FPathSegmentConstraint {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMAbility.PendingExitAI (Size=0x10, Align=0x8)
struct FPendingExitAI {
    AAIController* Controller; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMAbility.ProjectileExplodeInfo (Size=0x18, Align=0x4)
struct FProjectileExplodeInfo {
    FVector HitProjectilePosition; // 0x0000(0x000C)
    FName ProjectileName; // 0x000C(0x0008)
    bool HasProcessed; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMAbility.ProxSensorArrowScanData (Size=0x24, Align=0x4)
struct FProxSensorArrowScanData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MarkEnemyTime; // 0x0004(0x0004)
    float MarkVehicleTime; // 0x0008(0x0004)
    float DetectorLifeTime; // 0x000C(0x0004)
    float MinScanRadius; // 0x0010(0x0004)
    float MaxScanRadius; // 0x0014(0x0004)
    float MaxScanRadiusHeight; // 0x0018(0x0004)
    bool bNeedBlockCheck; // 0x001C(0x0001)
    bool bNeedMarkEnemyInMap; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
    int32_t CheckBlockTime; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMAbility.ScannedCharacterInfo (Size=0x8, Align=0x4)
struct FScannedCharacterInfo {
    int32_t CharacterGUID; // 0x0000(0x0004)
    bool bIsLockedTarget; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMAbility.SetCharAbilityMaskData (Size=0x10, Align=0x8)
struct FSetCharAbilityMaskData {
    TArray<ECharacterStateMask> StateMaskList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.ShieldBackSocketConfig_1001301 (Size=0x70, Align=0x10)
struct FShieldBackSocketConfig_1001301 {
    FName AttachBackSocketName; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform AttachBackRelativeTransform; // 0x0010(0x0030)
    FTransform AttachBagRelativeTransform; // 0x0040(0x0030)
};

// ScriptStruct /Script/DFMAbility.ShieldDSTickFunction_1001301 (Size=0x68, Align=0x8)
struct FShieldDSTickFunction_1001301 : public FTickFunction {
    UDFMAbilityInstance_1001301* Instance; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMAbility.SkillEffectSurfaceOverride_1001301 (Size=0x14, Align=0x4)
struct FSkillEffectSurfaceOverride_1001301 {
    TEnumAsByte<EPhysicalSurface> SurfaceType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName EffectId; // 0x0004(0x0008)
    FName EffectId_1P; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMAbility.SkillEffectConfig_1001301 (Size=0x58, Align=0x8)
struct FSkillEffectConfig_1001301 {
    FName EffectId; // 0x0000(0x0008)
    FName EffectId_1P; // 0x0008(0x0008)
    FVector Offset; // 0x0010(0x000C)
    bool bOverrideOffset_1P; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    FVector Offset_1P; // 0x0020(0x000C)
    FRotator Rotation; // 0x002C(0x000C)
    FVector Scale; // 0x0038(0x000C)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    TArray<FSkillEffectSurfaceOverride_1001301> SurfaceOverrides; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMAbility.SkillConfig_1001301 (Size=0x5F0, Align=0x10)
struct FSkillConfig_1001301 {
    EInteractivePutWeaponType PreCastPutWeaponType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PreCastShieldOpenPreTime; // 0x0004(0x0004)
    FName PreCastProcessBarName; // 0x0008(0x0008)
    float PreCastDuration; // 0x0010(0x0004)
    float AnimBaseSpeed; // 0x0014(0x0004)
    float AnimPlayRateMin; // 0x0018(0x0004)
    float AnimPlayRateMax; // 0x001C(0x0004)
    float PredictDistance; // 0x0020(0x0004)
    float PredictCapsuleRadius; // 0x0024(0x0004)
    float PredictCapsuleHalfHeight; // 0x0028(0x0004)
    float PredictStartForwardOffset; // 0x002C(0x0004)
    float PredictStartZOffset; // 0x0030(0x0004)
    float PredictStartGuardTime; // 0x0034(0x0004)
    float VehicleClashFrontHalfAngle; // 0x0038(0x0004)
    float RushHitBlockedMoveRatioThreshold; // 0x003C(0x0004)
    float RushHitBlockedFloorNormalZ; // 0x0040(0x0004)
    int32_t RushHitBlockedConfirmCount; // 0x0044(0x0004)
    float RushHitBlockedConfirmMaxInterval; // 0x0048(0x0004)
    bool bRushStallDetectEnable; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
    float RushStallWindow; // 0x0050(0x0004)
    float RushStallMinExpectedDist; // 0x0054(0x0004)
    float RushStallMoveRatioThreshold; // 0x0058(0x0004)
    bool bChargeWallClockTimeoutEnable; // 0x005C(0x0001)
    uint8_t Pad_02[0x3]; // 0x005D(0x0003)
    float ChargeWallClockTimeoutMargin; // 0x0060(0x0004)
    float WallHitFrontalMaxAngle; // 0x0064(0x0004)
    float SlopeIgnoreMaxAngle; // 0x0068(0x0004)
    bool bPreFireTraceEnable; // 0x006C(0x0001)
    uint8_t Pad_03[0x3]; // 0x006D(0x0003)
    float PreFireTraceDistance; // 0x0070(0x0004)
    float PreFireCapsuleRadius; // 0x0074(0x0004)
    float PreFireCapsuleHalfHeight; // 0x0078(0x0004)
    float PreFireStartForwardOffset; // 0x007C(0x0004)
    float PreFireStartZOffset; // 0x0080(0x0004)
    float RushLoopSwitchBlendTime; // 0x0084(0x0004)
    int32_t DamageReductionBuffID; // 0x0088(0x0004)
    int32_t ImmuneControlBuffID; // 0x008C(0x0004)
    EChargeTurnInputMode_1001301 TurnInputMode; // 0x0090(0x0001)
    uint8_t Pad_04[0x3]; // 0x0091(0x0003)
    float ViewYawInputRate; // 0x0094(0x0004)
    float ViewYawAccelInterpSpeed; // 0x0098(0x0004)
    float MouseTurnInputScale; // 0x009C(0x0004)
    float MouseTurnMaxRate; // 0x00A0(0x0004)
    bool bHybridStackTurnRate; // 0x00A4(0x0001)
    uint8_t Pad_05[0x3]; // 0x00A5(0x0003)
    float ViewLockedPitch; // 0x00A8(0x0004)
    float ViewPitchLerpSpeed; // 0x00AC(0x0004)
    TSubclassOf<UCameraModifier> RushCameraModifierClass; // 0x00B0(0x0008)
    int32_t ScreenEffectBuffID; // 0x00B8(0x0004)
    float EnemyAimLerpSpeed; // 0x00BC(0x0004)
    float EnemyAimMaxAngle; // 0x00C0(0x0004)
    float AutoLeapSlamFallDistance; // 0x00C4(0x0004)
    float AutoLeapSlamMinFallVelocityZ; // 0x00C8(0x0004)
    float AutoLeapSlamGroundTraceDist; // 0x00CC(0x0004)
    float RushLoopFallingDebounce; // 0x00D0(0x0004)
    bool bInterruptChargeOnEnterWater; // 0x00D4(0x0001)
    uint8_t Pad_06[0x3]; // 0x00D5(0x0003)
    float LeapSlam_JumpDistance; // 0x00D8(0x0004)
    float LeapSlam_UpVelocity; // 0x00DC(0x0004)
    float LeapSlam_LandTimeout; // 0x00E0(0x0004)
    float LeapSlam_LaunchDelay; // 0x00E4(0x0004)
    float LeapSlam_FallGravityScale; // 0x00E8(0x0004)
    bool bLeapSlam_FallGravityOnAutoFall; // 0x00EC(0x0001)
    uint8_t Pad_07[0x3]; // 0x00ED(0x0003)
    float LeapSlam_EndSectionLeadTime; // 0x00F0(0x0004)
    uint8_t Pad_08[0x4]; // 0x00F4(0x0004)
    TSoftObjectPtr<UAnimMontage> LeapSlam_Montage_1P; // 0x00F8(0x0028)
    TSoftObjectPtr<UAnimMontage> LeapSlam_Montage_3P; // 0x0120(0x0028)
    FName LeapSlam_Section_Start; // 0x0148(0x0008)
    FName LeapSlam_Section_Loop; // 0x0150(0x0008)
    FName LeapSlam_Section_End; // 0x0158(0x0008)
    float LeapSlam_AOERadius; // 0x0160(0x0004)
    uint8_t Pad_09[0x4]; // 0x0164(0x0004)
    int64_t LeapSlam_AttackerValueId; // 0x0168(0x0008)
    int32_t LeapSlam_KnockdownBuffID; // 0x0170(0x0004)
    float LeapSlam_SelfStunDuration; // 0x0174(0x0004)
    float LeapSlam_HitDelay; // 0x0178(0x0004)
    uint8_t Pad_0A[0x4]; // 0x017C(0x0004)
    TSoftObjectPtr<UCurveFloat> LeapSlam_DamageCurve; // 0x0180(0x0028)
    TSoftObjectPtr<UCurveFloat> LeapSlam_BuffTimeCurve; // 0x01A8(0x0028)
    FSkillEffectConfig_1001301 LeapSlam_Effect; // 0x01D0(0x0058)
    float LeapSlam_CoverCheckUpOffset; // 0x0228(0x0004)
    float ChargeImpact_FanRadius; // 0x022C(0x0004)
    float ChargeImpact_FanAngle; // 0x0230(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0234(0x0004)
    int64_t ChargeImpact_AttackerValueId; // 0x0238(0x0008)
    int32_t ChargeImpact_KnockdownBuffID; // 0x0240(0x0004)
    float ChargeImpact_SelfStunDuration; // 0x0244(0x0004)
    float ChargeImpact_HitDelay; // 0x0248(0x0004)
    float ChargeImpactMinDamageDis; // 0x024C(0x0004)
    TSoftObjectPtr<UCurveFloat> ChargeImpact_DamageCurve; // 0x0250(0x0028)
    TSoftObjectPtr<UCurveFloat> ChargeImpact_BuffTimeCurve; // 0x0278(0x0028)
    FSkillEffectConfig_1001301 ChargeImpact_TallWall_Effect; // 0x02A0(0x0058)
    FSkillEffectConfig_1001301 ChargeImpact_ShortOrCharacter_Effect; // 0x02F8(0x0058)
    float ChargeImpact_TallWallHeightThreshold; // 0x0350(0x0004)
    float ChargeImpact_TallWallSphereRadius; // 0x0354(0x0004)
    float ChargeImpact_TallWallForwardSweepDist; // 0x0358(0x0004)
    bool bCoverPen_OverrideBunkerDamage; // 0x035C(0x0001)
    uint8_t Pad_0C[0x3]; // 0x035D(0x0003)
    float CoverPen_ShortWall_SweepHeight; // 0x0360(0x0004)
    float CoverPen_ShortWall_SweepRadius; // 0x0364(0x0004)
    float CoverPen_ShortWall_SweepDist; // 0x0368(0x0004)
    float CoverPen_TallWall_SweepHeight; // 0x036C(0x0004)
    float CoverPen_TallWall_SweepRadius; // 0x0370(0x0004)
    float CoverPen_TallWall_SweepDist; // 0x0374(0x0004)
    float CoverPen_TallWall_MaxTargetDist; // 0x0378(0x0004)
    float ChargeImpact_TallWallBackOffset; // 0x037C(0x0004)
    float ChargeImpact_TallWallStartZBase; // 0x0380(0x0004)
    float ChargeImpact_TallWallSideOffset; // 0x0384(0x0004)
    int32_t ChargeImpact_TallWallSampleCount; // 0x0388(0x0004)
    uint8_t Pad_0D[0x4]; // 0x038C(0x0004)
    FSkillEffectConfig_1001301 ChargeImpact_Effect; // 0x0390(0x0058)
    float InstantKillDamageRate; // 0x03E8(0x0004)
    uint8_t Pad_0E[0x4]; // 0x03EC(0x0004)
    TArray<EAICharacterTag> InstantKillTags; // 0x03F0(0x0010)
    int64_t InstantKill_AttackerValueId; // 0x0400(0x0008)
    int32_t SpecialHitStaggerBuffID; // 0x0408(0x0004)
    float ContinuousKnockdownWindow; // 0x040C(0x0004)
    int32_t ContinuousKnockdownMaxCount; // 0x0410(0x0004)
    int32_t KnockdownImmuneBuffID; // 0x0414(0x0004)
    float MinChargingBeforeLeapSlam; // 0x0418(0x0004)
    bool bLockInputDuringJump; // 0x041C(0x0001)
    ECooldownStartMode_1001301 CooldownStartMode; // 0x041D(0x0001)
    uint8_t Pad_0F[0x2]; // 0x041E(0x0002)
    float CancelCooldownPercent; // 0x0420(0x0004)
    uint8_t Pad_10[0x4]; // 0x0424(0x0004)
    TSubclassOf<ADFMShieldActor_1001301> ShieldActorClass; // 0x0428(0x0008)
    FName ShieldAttachSocketName; // 0x0430(0x0008)
    TArray<int32_t> ShieldBackDisabledDeviceLevels; // 0x0438(0x0010)
    TSoftObjectPtr<UAnimSequence> ShieldAnim_Open; // 0x0448(0x0028)
    TSoftObjectPtr<UAnimSequence> ShieldAnim_LeapSlam_Start; // 0x0470(0x0028)
    TSoftObjectPtr<UAnimSequence> ShieldAnim_LeapSlam_Loop; // 0x0498(0x0028)
    TSoftObjectPtr<UAnimSequence> ShieldAnim_LeapSlam_End; // 0x04C0(0x0028)
    uint8_t Pad_11[0x8]; // 0x04E8(0x0008)
    FTransform ChargeShield_DSCollisionRelativeTransform; // 0x04F0(0x0030)
    EAnimationPlayType SlotPlayType_1P; // 0x0520(0x0001)
    EAnimationPlayType SlotPlayType_3P; // 0x0521(0x0001)
    EAnimationPlayType StartSlotPlayType_3P; // 0x0522(0x0001)
    uint8_t Pad_12[0x1]; // 0x0523(0x0001)
    FGameplayTag UltimateFinishedEventTag; // 0x0524(0x0008)
    FName VoiceRow_UltimateUse; // 0x052C(0x0008)
    FName VoiceRow_UltimateSlam; // 0x0534(0x0008)
    FName VoiceRow_UltimateHit; // 0x053C(0x0008)
    FName InputBlockHUDState; // 0x0544(0x0008)
    bool bEnableDPVSExemption; // 0x054C(0x0001)
    bool bOverrideDPVSDist; // 0x054D(0x0001)
    uint8_t Pad_13[0x2]; // 0x054E(0x0002)
    float DPVSVisibleDist; // 0x0550(0x0004)
    bool bForbidTrapAttachToShield; // 0x0554(0x0001)
    uint8_t Pad_14[0x3]; // 0x0555(0x0003)
    TArray<TSoftClassPtr<UObject>> TrapAttacherClasses; // 0x0558(0x0010)
    bool bC4AttachFollowShield; // 0x0568(0x0001)
    uint8_t Pad_15[0x7]; // 0x0569(0x0007)
    TArray<TSoftClassPtr<UObject>> C4AttacherClasses; // 0x0570(0x0010)
    bool bDetonateC4OnPutShield; // 0x0580(0x0001)
    bool bC4RecycleWithoutDamage; // 0x0581(0x0001)
    bool bForbidElectricShockAttachDuringUltimate; // 0x0582(0x0001)
    uint8_t Pad_16[0x5]; // 0x0583(0x0005)
    TArray<TSoftClassPtr<UObject>> ElectricShockAttacherClasses; // 0x0588(0x0010)
    TMap<int32_t, float> SOLTeamC305RushTimeReduce; // 0x0598(0x0050)
    float SOLTeamC305MinRushTime; // 0x05E8(0x0004)
    bool bDebugSkipSwitchToEmptyHand; // 0x05EC(0x0001)
    uint8_t Pad_17[0x3]; // 0x05ED(0x0003)
};

// ScriptStruct /Script/DFMAbility.SkillConfig_1001302 (Size=0x10, Align=0x8)
struct FSkillConfig_1001302 {
    TArray<FAbilityTriggerActionEntry> Entries; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.SkillConfig_1001303 (Size=0x348, Align=0x8)
struct FSkillConfig_1001303 {
    TSubclassOf<ADFMSmokeRingActor_1001303> RingActorClass; // 0x0000(0x0008)
    int32_t SmokeID_SOL; // 0x0008(0x0004)
    int32_t SmokeID_MP; // 0x000C(0x0004)
    int32_t SmokeID_Bomb; // 0x0010(0x0004)
    FVector SpawnOffset; // 0x0014(0x000C)
    FVector SpawnOffsetDuringUltimate; // 0x0020(0x000C)
    float SpawnDelay; // 0x002C(0x0004)
    float SpawnDelayDuringUltimate; // 0x0030(0x0004)
    float GroundTraceDistance; // 0x0034(0x0004)
    TEnumAsByte<ECollisionChannel> GroundTraceChannel; // 0x0038(0x0001)
    bool bEnableGroundFitRotation; // 0x0039(0x0001)
    uint8_t Pad_00[0x2]; // 0x003A(0x0002)
    float GroundFitSampleRadius; // 0x003C(0x0004)
    TArray<FVector2D> GroundFitSampleOffsets; // 0x0040(0x0010)
    float GroundFitTraceUp; // 0x0050(0x0004)
    float GroundFitTraceDown; // 0x0054(0x0004)
    float GroundFitMinHitRatio; // 0x0058(0x0004)
    float GroundFitMinInlierRatio; // 0x005C(0x0004)
    float GroundFitMinTiltDegrees; // 0x0060(0x0004)
    float GroundFitMaxSlopeDegrees; // 0x0064(0x0004)
    float GroundFitNormalConsistency; // 0x0068(0x0004)
    float GroundFitMaxResidual; // 0x006C(0x0004)
    TSubclassOf<AAbilityWeaponThrowableBullet> ThrowableBulletClass; // 0x0070(0x0008)
    float HoldTimeThreshold; // 0x0078(0x0004)
    FVector ThrowSpawnOffset; // 0x007C(0x000C)
    float FireDelayAfterHoldEnd; // 0x0088(0x0004)
    FVector ClientFakeLerpOffset; // 0x008C(0x000C)
    float ClientFakeLerpDuration; // 0x0098(0x0004)
    uint8_t Pad_01[0x4]; // 0x009C(0x0004)
    TSoftObjectPtr<UAnimMontage> AnimMontage_1P; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimMontage> AnimMontage_3P; // 0x00C8(0x0028)
    TSoftObjectPtr<UAnimMontage> AnimMontage_3P_Prone; // 0x00F0(0x0028)
    EAnimationPlayType SlotPlayType_1P; // 0x0118(0x0001)
    EAnimationPlayType SlotPlayType_3P; // 0x0119(0x0001)
    uint8_t Pad_02[0x2]; // 0x011A(0x0002)
    FName Section_Fire; // 0x011C(0x0008)
    FName Section_HoldStart; // 0x0124(0x0008)
    FName Section_HoldLoop; // 0x012C(0x0008)
    FName Section_HoldEnd; // 0x0134(0x0008)
    FName Section_PutWeapon; // 0x013C(0x0008)
    float PlayRate; // 0x0144(0x0004)
    float FallbackAnimDuration; // 0x0148(0x0004)
    uint8_t Pad_03[0x4]; // 0x014C(0x0004)
    TMap<FName, float> SectionFallbackDurations; // 0x0150(0x0050)
    TSubclassOf<ADFMSkillMesh_1001303> MeshActorClass; // 0x01A0(0x0008)
    FName MeshAttachSocketName; // 0x01A8(0x0008)
    FName MeshAttachSocketName_3P; // 0x01B0(0x0008)
    FName ProjectileSocketName; // 0x01B8(0x0008)
    FVector ProjectileSocketLocalOffset; // 0x01C0(0x000C)
    uint8_t Pad_04[0x4]; // 0x01CC(0x0004)
    TSoftObjectPtr<UAnimMontage> SkillMeshMontage; // 0x01D0(0x0028)
    FName MeshSection_Fire; // 0x01F8(0x0008)
    FName MeshSection_HoldStart; // 0x0200(0x0008)
    FName MeshSection_HoldLoop; // 0x0208(0x0008)
    FName MeshSection_HoldEnd; // 0x0210(0x0008)
    FName MeshSection_PutWeapon; // 0x0218(0x0008)
    TMap<FName, float> MeshSectionFallbackDurations; // 0x0220(0x0050)
    TSoftClassPtr<AGPPreviewLineActorBase> PreviewLineClassPtr; // 0x0270(0x0028)
    TSoftClassPtr<AActor> HitPointActorClassPtr; // 0x0298(0x0028)
    float PreviewMaxSimTime; // 0x02C0(0x0004)
    int32_t PreviewSimFrequency; // 0x02C4(0x0004)
    float PreviewProjectileRadiusOverride; // 0x02C8(0x0004)
    float HitPointActorScale; // 0x02CC(0x0004)
    FName VoiceRow_PropUse; // 0x02D0(0x0008)
    FName VoiceRow_PropUseEnemy; // 0x02D8(0x0008)
    float PropUseEnemyDetectRadius; // 0x02E0(0x0004)
    bool bPropUseEnemyRequireLineOfSight; // 0x02E4(0x0001)
    TEnumAsByte<ECollisionChannel> PropUseEnemyLineOfSightChannel; // 0x02E5(0x0001)
    bool bEnableDPVSExemption; // 0x02E6(0x0001)
    bool bOverrideDPVSDist; // 0x02E7(0x0001)
    float DPVSVisibleDist; // 0x02E8(0x0004)
    float DPVSDuration_Equip; // 0x02EC(0x0004)
    float DPVSDuration_RingSmoke; // 0x02F0(0x0004)
    float DPVSDuration_Throw; // 0x02F4(0x0004)
    FSoftObjectPath HoldButtonIcon; // 0x02F8(0x0018)
    FSoftObjectPath HoldButtonIcon_Mobile; // 0x0310(0x0018)
    FName HoldTurnLoopAudioID; // 0x0328(0x0008)
    float HoldTurnYawSpeedThreshold; // 0x0330(0x0004)
    float HoldTurnStopDelay; // 0x0334(0x0004)
    int32_t HoldTurnStopFadeMs; // 0x0338(0x0004)
    float HoldTurnPollInterval; // 0x033C(0x0004)
    bool bHoldTurnAudioPlayOnSimulated; // 0x0340(0x0001)
    bool bUltShortPressReplayFireAudioNotify; // 0x0341(0x0001)
    uint8_t Pad_05[0x6]; // 0x0342(0x0006)
};

// ScriptStruct /Script/DFMAbility.SonarDeviceConfig (Size=0xF8, Align=0x8)
struct FSonarDeviceConfig {
    bool bNeedAutoAttachToSurface; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AttachToSurfaceDis; // 0x0004(0x0004)
    EDFMGamePlayMode GamePlayMode; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    float SkillCDReduceScale; // 0x000C(0x0004)
    bool bAllowOwnerDamage; // 0x0010(0x0001)
    uint8_t Pad_02[0x7]; // 0x0011(0x0007)
    TArray<EAudioListenerType> AudioListenTypeList; // 0x0018(0x0010)
    TArray<FAudioListenerItemData> AudioListenList; // 0x0028(0x0010)
    int32_t ScanTimes; // 0x0038(0x0004)
    float ScanInterval; // 0x003C(0x0004)
    float ScanTimeSeconds; // 0x0040(0x0004)
    float PreScanTimeSeconds; // 0x0044(0x0004)
    float ScanRefreshInterval; // 0x0048(0x0004)
    float IconLifeTime; // 0x004C(0x0004)
    float ScanDegrees; // 0x0050(0x0004)
    float ScanRadius; // 0x0054(0x0004)
    float EnemyShowRadiusOffset; // 0x0058(0x0004)
    bool bHearing; // 0x005C(0x0001)
    uint8_t Pad_03[0x3]; // 0x005D(0x0003)
    float TeammateShowHudDistance; // 0x0060(0x0004)
    FName ScanEffectName; // 0x0064(0x0008)
    FName ScanDeviceEffectName; // 0x006C(0x0008)
    FName SilenceDeviceEffectName; // 0x0074(0x0008)
    float TranslucencySortDistance; // 0x007C(0x0004)
    bool bUseGeneralMarker; // 0x0080(0x0001)
    uint8_t Pad_04[0x3]; // 0x0081(0x0003)
    uint32_t EnterRangeBuffID; // 0x0084(0x0004)
    uint32_t ScanCountBuffID; // 0x0088(0x0004)
    EScoreName ScoreName; // 0x008C(0x0004)
    FName MarkerHudViewName; // 0x0090(0x0008)
    FString VO_ScanLessThan3; // 0x0098(0x0010)
    FString VO_ScanMoreThan3; // 0x00A8(0x0010)
    FString VO_MarkEnemy; // 0x00B8(0x0010)
    float VO_CoolDownTime; // 0x00C8(0x0004)
    FName WaterInteractRippleEffectId; // 0x00CC(0x0008)
    FName SilenceLoopAudioName; // 0x00D4(0x0008)
    FName PreScanAudioName; // 0x00DC(0x0008)
    FName ScanAudioName; // 0x00E4(0x0008)
    FName NewCharacterMarkerAudio; // 0x00EC(0x0008)
    uint8_t Pad_05[0x4]; // 0x00F4(0x0004)
};

// ScriptStruct /Script/DFMAbility.SpiderBasedMovementInfo (Size=0x30, Align=0x8)
struct FSpiderBasedMovementInfo {
    UPrimitiveComponent* MovementBase; // 0x0000(0x0008)
    bool bMoveOnBaseDirectly; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName BoneName; // 0x000C(0x0008)
    FVector_NetQuantize100 Location; // 0x0014(0x000C)
    FRotator Rotation; // 0x0020(0x000C)
    bool bRelativeRotation; // 0x002C(0x0001)
    bool bServerHasVelocity; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
};

// ScriptStruct /Script/DFMAbility.SpiderNetAnimPlayInfo (Size=0x8, Align=0x4)
struct FSpiderNetAnimPlayInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMAbility.SpiderRepMovement (Size=0x40, Align=0x8)
struct FSpiderRepMovement {
    FVector Location; // 0x0000(0x000C)
    FVector CurrentNormal; // 0x000C(0x000C)
    float Time; // 0x0018(0x0004)
    ESpiderMoveMode MoveMode; // 0x001C(0x0001)
    uint8_t BounceTimes; // 0x001D(0x0001)
    bool UseBaseMove; // 0x001E(0x0001)
    uint8_t Pad_00[0x1]; // 0x001F(0x0001)
    UPrimitiveComponent* MovementBase; // 0x0020(0x0008)
    FName BoneName; // 0x0028(0x0008)
    FVector LocalLocation; // 0x0030(0x000C)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMAbility.SpySwitchMapData (Size=0x8, Align=0x4)
struct FSpySwitchMapData {
    int32_t MapID; // 0x0000(0x0004)
    float MaxDistance; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.StunGrenadeData (Size=0x48, Align=0x8)
struct FStunGrenadeData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ScanRadius; // 0x0004(0x0004)
    float TrackingRadius; // 0x0008(0x0004)
    float StartTrackingTime; // 0x000C(0x0004)
    float FlyToTargetSpeed; // 0x0010(0x0004)
    float HoverDuration; // 0x0014(0x0004)
    float MaxFlightDuration; // 0x0018(0x0004)
    float ScanMarkDuration; // 0x001C(0x0004)
    bool bIgnoreSelf; // 0x0020(0x0001)
    bool bIgnoreTeammate; // 0x0021(0x0001)
    uint8_t Pad_01[0x2]; // 0x0022(0x0002)
    float ExplodeRadius; // 0x0024(0x0004)
    float ExplodeDelay; // 0x0028(0x0004)
    float ExplodeDistanceToTrackingLoc; // 0x002C(0x0004)
    TArray<int32_t> BuffIds; // 0x0030(0x0010)
    float OwnerAlwaysShowMarkerTime; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMAbility.StunGrenadeFXConfig (Size=0x20, Align=0x8)
struct FStunGrenadeFXConfig {
    FName FXName; // 0x0000(0x0008)
    FName SocketName; // 0x0008(0x0008)
    UFXResourceContainerComponent* FXComponent; // 0x0010(0x0008)
    int32_t SmokeEffectHandleIndex; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.SubTrailFX (Size=0x30, Align=0x8)
struct FSubTrailFX {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    UFXResourceContainerComponent* FXContainer; // 0x0020(0x0008)
    uint8_t Pad_01[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMAbility.SyncDiffuseAreaClientCell (Size=0x8, Align=0x4)
struct FSyncDiffuseAreaClientCell {
    int32_t Index; // 0x0000(0x0004)
    float MaxHeight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.SyncDiffuseAreaDSCell (Size=0x14, Align=0x4)
struct FSyncDiffuseAreaDSCell {
    int32_t X; // 0x0000(0x0004)
    int32_t Y; // 0x0004(0x0004)
    FVector Location; // 0x0008(0x000C)
};

// ScriptStruct /Script/DFMAbility.ThreatDetectionCheckInfo (Size=0x8, Align=0x4)
struct FThreatDetectionCheckInfo {
    int32_t CheckTickNum; // 0x0000(0x0004)
    bool bIsPassCheck; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMAbility.ThreatDetectionRoleParam (Size=0x40, Align=0x8)
struct FThreatDetectionRoleParam {
    TArray<EBuffGameRole> AllGameRoles; // 0x0000(0x0010)
    float TickRate; // 0x0010(0x0004)
    int32_t TickCheckNum; // 0x0014(0x0004)
    float TickRate_HD; // 0x0018(0x0004)
    int32_t TickCheckNum_HD; // 0x001C(0x0004)
    bool KeepCheckAimTarget; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float CheckDistance; // 0x0024(0x0004)
    UCurveFloat* CheckAngleCurve; // 0x0028(0x0008)
    float AimCheckDistance; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    UCurveFloat* AimCheckAngleCurve; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMAbility.ThrowBlockingAnimInstanceProxy (Size=0x7B0, Align=0x10)
struct FThrowBlockingAnimInstanceProxy : public FAnimInstanceProxy {
    ADFMAbilityThrowBlocking* ThrowBlocking; // 0x07A0(0x0008)
    uint8_t Pad_00[0x8]; // 0x07A8(0x0008)
};

// ScriptStruct /Script/DFMAbility.ThrowableArtillerySignalRuntimeData (Size=0x10, Align=0x4)
struct FThrowableArtillerySignalRuntimeData {
    TWeakObjectPtr<AActor> SignalProjectile; // 0x0000(0x0008)
    bool bWaitingForSignalExplosion; // 0x0008(0x0001)
    bool bWaitingForArtilleryResult; // 0x0009(0x0001)
    bool bCheckSharedCooldown; // 0x000A(0x0001)
    bool bCheckCampLimit; // 0x000B(0x0001)
    int32_t CDSlotTotalNumOnApply; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.UIVOConfig (Size=0x20, Align=0x8)
struct FUIVOConfig {
    TArray<FName> AudioEventNames; // 0x0000(0x0010)
    float CooldownSeconds; // 0x0010(0x0004)
    float MaxQueueSeconds; // 0x0014(0x0004)
    bool bAllowInterrupt; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t Priority; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAbility.UIVOQueueItem (Size=0x18, Align=0x8)
struct FUIVOQueueItem {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMAbility.VehicleBoss04SkillState (Size=0x10, Align=0x4)
struct FVehicleBoss04SkillState {
    EVehicleBoss04FireMode FireMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FireDelta; // 0x0004(0x0004)
    float PreTime; // 0x0008(0x0004)
    float PostTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAbility.VehicleBoss04SoundInfo (Size=0xC, Align=0x4)
struct FVehicleBoss04SoundInfo {
    FName SoundName; // 0x0000(0x0008)
    bool bAttachToBullet; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMAbility.VehicleBoss04SoundRuntimeInfo (Size=0x2B8, Align=0x8)
struct FVehicleBoss04SoundRuntimeInfo {
    FResourceAudioRow ResourceAudioFX; // 0x0000(0x0238)
    bool bAttachToBullet; // 0x0238(0x0001)
    uint8_t Pad_00[0x7]; // 0x0239(0x0007)
    FSoftObjectLoader AudioPlaySP; // 0x0240(0x0018)
    FSoftObjectLoader CloseAudioEvent; // 0x0258(0x0018)
    FSoftObjectLoader MedAudioEvent; // 0x0270(0x0018)
    FSoftObjectLoader FarAudioEvent; // 0x0288(0x0018)
    FSoftObjectLoader AudioStopSP; // 0x02A0(0x0018)
};

// ScriptStruct /Script/DFMAbility.VehicleBoss04TrailFXInfo (Size=0x5C, Align=0x4)
struct FVehicleBoss04TrailFXInfo {
    bool bIsReal; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FXName; // 0x0004(0x0008)
    FName MobileFXNameOverride; // 0x000C(0x0008)
    FVector Offset; // 0x0014(0x000C)
    FVector Scale; // 0x0020(0x000C)
    FRotator Rot; // 0x002C(0x000C)
    FVector MOffset; // 0x0038(0x000C)
    FVector MScale; // 0x0044(0x000C)
    FRotator MRot; // 0x0050(0x000C)
};

// ScriptStruct /Script/DFMAbility.VehicleBoss04WeaponFXInfo (Size=0x50, Align=0x4)
struct FVehicleBoss04WeaponFXInfo {
    FName FXName; // 0x0000(0x0008)
    FVector Offset; // 0x0008(0x000C)
    FVector Scale; // 0x0014(0x000C)
    FRotator Rot; // 0x0020(0x000C)
    FVector MOffset; // 0x002C(0x000C)
    FVector MScale; // 0x0038(0x000C)
    FRotator MRot; // 0x0044(0x000C)
};

// ScriptStruct /Script/DFMAbility.VehicleBoss04WeaponInfo (Size=0xD0, Align=0x8)
struct FVehicleBoss04WeaponInfo {
    bool bEnable; // 0x0000(0x0001)
    EVehicleBoss04WeaponType WeaponType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<FName> FireSockets; // 0x0008(0x0010)
    FVector SocketOffset; // 0x0018(0x000C)
    float FireDelta; // 0x0024(0x0004)
    float FireRange; // 0x0028(0x0004)
    int32_t AttackID; // 0x002C(0x0004)
    float PreTime; // 0x0030(0x0004)
    float PostTime; // 0x0034(0x0004)
    TArray<FVehicleBoss04WeaponFXInfo> FireFX; // 0x0038(0x0010)
    uint64_t HitFXId; // 0x0048(0x0008)
    TArray<FVehicleBoss04TrailFXInfo> TrailFX; // 0x0050(0x0010)
    TArray<FVehicleBoss04SoundInfo> SoundConf; // 0x0060(0x0010)
    float Speed; // 0x0070(0x0004)
    float MaxDis; // 0x0074(0x0004)
    TSoftObjectPtr<UStaticMesh> MissleModel; // 0x0078(0x0028)
    FVector ModelScale; // 0x00A0(0x000C)
    bool bMobileUseTrail; // 0x00AC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00AD(0x0003)
    FLinearColor MobileColor; // 0x00B0(0x0010)
    float MobileThinkness; // 0x00C0(0x0004)
    int32_t BulletMaxNum; // 0x00C4(0x0004)
    float EffectPossibility; // 0x00C8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00CC(0x0004)
};

// ScriptStruct /Script/DFMAbility.WaterEffectBroadcastMsg (Size=0x8, Align=0x4)
struct FWaterEffectBroadcastMsg {
    EWaterState WaterState; // 0x0000(0x0001)
    EWaterState NewWaterState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float LastWaterHeight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMAbility.WaterEffectFX (Size=0x48, Align=0x8)
struct FWaterEffectFX {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    USceneComponent* AttachComponent; // 0x0010(0x0008)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
    UFXResourceContainerComponent* FXComp; // 0x0020(0x0008)
    ADFMWaterRippleEffect* RippleEffect; // 0x0028(0x0008)
    UDFMInteractiveWaterComponent* InteractiveWaterComponent; // 0x0030(0x0008)
    uint8_t Pad_02[0x10]; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMAbility.WayPointConstraint (Size=0x10, Align=0x4)
struct FWayPointConstraint {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAbility.ZoyaSwarmsAvatarData (Size=0x68, Align=0x8)
struct FZoyaSwarmsAvatarData {
    uint64_t AvatarID; // 0x0000(0x0008)
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0008(0x0028)
    TSoftObjectPtr<UMaterialInterface> Material; // 0x0030(0x0028)
    FName ClientStartEffect; // 0x0058(0x0008)
    FName ClientStartEffect_3P; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMAbility.ZoyaSwarmsAvatarEffectData (Size=0x28, Align=0x8)
struct FZoyaSwarmsAvatarEffectData {
    uint64_t AvatarID; // 0x0000(0x0008)
    int32_t CastEffectNum; // 0x0008(0x0004)
    FName CastEffect3P; // 0x000C(0x0008)
    FName CastEffect1P; // 0x0014(0x0008)
    FName CastScreenEffect1P; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMAbility.ZoyaSwarmsItemAnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FZoyaSwarmsItemAnimInstanceProxy : public FAnimInstanceProxy {
};

} // namespace SDK
