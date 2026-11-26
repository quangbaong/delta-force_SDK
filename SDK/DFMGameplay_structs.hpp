#pragma once
// Package: /Script/DFMGameplay
#include "BasicTypes.hpp"

namespace SDK {

class AAIController;
class AAIGroup;
class AAIMovePath;
class AAIPatrolPath;
class AAIScenesActor;
class AAISpawnChecker;
class AActor;
class AAerialVehicle;
class AAerialVehicleController;
class AAirDropActor;
class AAirDropGenerator;
class ABattleRoutePoint;
class ABlockWallBase;
class ABlueprintPlunder;
class ABlueprintWeaponGenerator;
class ABreakableFoliage;
class ABreakableItemBase;
class ABreakablePerformanceTree;
class ACharacter;
class ADFFixedWeaponPawn;
class ADFMAICharacter;
class ADFMAIController;
class ADFMAISharkCharacter;
class ADFMAIUnitSpawn;
class ADFMCharacter;
class ADFMHudDataReplicator;
class ADFMNPCCharacter;
class ADFMPlayerController;
class ADFMPlayerState;
class ADFMSafeHouseNPC;
class ADFMWeaponBlastShield;
class ADFScenceWeaponPawn;
class ADesReplicationActor;
class ADramaArea;
class AFXProxyActor;
class AGPCharacter;
class AGPCharacterBase;
class AGPPlayerState;
class AGPPreviewLineRendererActor;
class AGPQuestMarkerBase;
class AGPSequenceActor;
class AGPVehicleBase;
class AGameplayMonitor;
class AInteractorBase;
class AInteractorBaseProxy;
class AInteractorGrabItemBase;
class AInteractor_DecipherDevice;
class AInteractor_Elevator;
class AInteractor_ExitPayment;
class AInteractor_ExitTrigger;
class AInteractor_HackPC;
class AInventoryPickup;
class AInventoryPickup_DeadBody;
class AKuroshioShellingTemplate;
class ALevelSequenceActor;
class AMapFloorVolume;
class APawn;
class APlayerController;
class APlayerExitBase;
class APlayerState;
class ARCVWayPoint;
class AReplicationVisibleVolume;
class ASOLDecalActor;
class ASOLParatrooperAircraft;
class ATeamStart;
class AWeaponBase;
class UAIEvent;
class UAIGuardPoint;
class UAIScenesInteractiveComponent;
class UAction;
class UActorComponent;
class UAimOffsetBlendSpace;
class UAimOffsetBlendSpace1D;
class UAnimInstance;
class UAnimMontage;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UBehaviorTree;
class UBlendSpaceBase;
class UBlueprint;
class UBoxComponent;
class UBuffMonitorBase;
class UCameraShake;
class UCharacterLODComponent;
class UCharacterLODFeature;
class UCharacterLODFeatureLevel;
class UCurveFloat;
class UCurveLinearColor;
class UCurveVector;
class UDFInteractableComponentBase;
class UDFMAIBoss07GunShieldComponent;
class UDFMCharacterBuffEntityBase;
class UDFMDesSkeletalMeshComponent;
class UDFMNightVisionAnimInstance;
class UDFMPlayerNavGuideConfig;
class UDFMilitaryPropsAnimInstance;
class UDFPoseSearchDataBase;
class UDataTable;
class UDesHitEffectPreset;
class UDestructibleItemDamagePrest;
class UDestructibleItemPhxPreset;
class UEnvQuery;
class UExitCheckerBase;
class UFXResourceContainerComponent;
class UGPAbilityCommonLockerData;
class UGPAbilityLaserPointerLockerData;
class UGPAnimProxyComponent;
class UGPAudioEventAsset;
class UGPDestructibleComponent;
class UGPEffectCueHandler;
class UGPSkeletalMeshComponent;
class UInteractExecutor;
class UInteractorOperatorProcessComponent;
class UInteractorOptExecuteComponent;
class UInteractorOptProcessComponent;
class UInteractorRefLinkComponent;
class UItemSpace;
class UMapIconViewController;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialParameterCollection;
class UMeshComponent;
class UMotionActionComponent;
class UMotionSMInstance;
class UMovePathPointHelicopter;
class UObject;
class UPaperSprite;
class UParticleSystem;
class UPathMotionAction;
class UPathMotionActionBase;
class UPhysicalMaterial;
class UPrimitiveComponent;
class USOLQuestObjectionItemBase;
class USOLTrainMarshallingConfig;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USoundBase;
class USpotLightComponent;
class USquadTacticEvaluator;
class UStartSpotAllocator;
class UStaticMesh;
class UStaticMeshComponent;
class UTexture;
class UTexture2D;
class UTextureRenderTarget2D;
class UUserWidget;
class UWeaponFuncComponentLaserPointer;
class UWeaponFuncComponentStingerMissile;
class UWeaponNameCardWidget;
struct FAIJobSetting;
struct FAINPCCharacterBehavior;
struct FAIRequestID;
struct FAddAttributeHandle;
struct FAnimInstanceProxy;
struct FAnimNode_AssetPlayerBase;
struct FAnimNode_Base;
struct FArmorLevelConfig;
struct FAssassinateSkinWithOtherSK;
struct FAssetPakerPakPolicyRow;
struct FBTCompositeChild;
struct FBasicData;
struct FBlackboardKeySelector;
struct FBox;
struct FBuffActionConfig;
struct FCharacterHeroResourceAnimData;
struct FCharacterHeroResourceAttachMeshData;
struct FCharacterHeroResourceData;
struct FCharacterSnatshotBodyPartTransform;
struct FColor;
struct FCommonCountDownInfo;
struct FCountingInfo;
struct FDFMAttributeModEffect;
struct FDataTableRowHandle;
struct FDateTime;
struct FDeadInfo;
struct FDescRowBase;
struct FFSMAudioEventInfo;
struct FFastArraySerializer;
struct FFastArraySerializerItem;
struct FFloatRange;
struct FGPAnimInstanceProxyBase;
struct FGPAttributeEffect;
struct FGPAudioFuturePlayingID;
struct FGPGameplayAttribute;
struct FGPMilitaryPropsAnimInstanceProxy;
struct FGPRootMotionAnimTrackData;
struct FGPWeaponDescInfo;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGenericNameDataMap;
struct FHighlightMomentItemInfo;
struct FHitResult;
struct FInstancedStruct;
struct FInteractSwitchRandomInfos;
struct FInteractingContext;
struct FItemArchiveInfo;
struct FItemExtraRecord;
struct FItemID;
struct FKey;
struct FKeyChainSpaceInfo;
struct FKillInfo;
struct FLinearColor;
struct FMPGPWeaponDescInfo;
struct FPlayerLocation;
struct FPoseLink;
struct FPropertyReplicationItem;
struct FQuat;
struct FQuestFullID;
struct FResourceCommercializationItem;
struct FRichCurve;
struct FRotator;
struct FRuntimeFloatCurve;
struct FSoftObjectPath;
struct FSubLevelSequence;
struct FSystemSettingDescHD;
struct FTableRowBase;
struct FTickFunction;
struct FTimerHandle;
struct FTransform;
struct FTwoVectors;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize;
struct FVehicleInfo;
enum class AttributeAdditionType : uint8_t;
enum class EAICharacterTag : uint8_t;
enum class EAIJobType : uint8_t;
enum class EAdapterItemType : uint8_t;
enum class EAnimFirefightingType : uint8_t;
enum class EAnimationPlayType : uint8_t;
enum class EAttachPosition : uint8_t;
enum class EBattleFieldForcesType : uint8_t;
enum class EBattleFieldQuestType : uint8_t;
enum class EBigMapOperateType : uint8_t;
enum class EBlueprintPlunderLogicType : uint8_t;
enum class EBlueprintPlunderState : uint8_t;
enum class EBlueprintPlunderUIState : uint8_t;
enum class EBuffActionTriggerType : uint8_t;
enum class ECampType : uint8_t;
enum class ECarryBodyType : uint8_t;
enum class ECharacterAudioType : uint8_t;
enum class ECharacterPart : uint8_t;
enum class ECharacterSpeakType : uint8_t;
enum class EChracterPoseType : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMGamePlaySubMode : uint8_t;
enum class EDFMMapIconType : uint8_t;
enum class EDamageModifyType : uint8_t;
enum class EDamageSystemDamageType : uint8_t;
enum class EDangerLevelType : uint8_t;
enum class EDataTableUseScene : uint8_t;
enum class EDeadType : uint8_t;
enum class EDestructibleBreakType : uint8_t;
enum class EDoorKeyType : uint8_t;
enum class EEquipmentPart : uint8_t;
enum class EEquipmentType : uint8_t;
enum class EFSMCharacterState : uint8_t;
enum class EFSMForbidReason : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGPAudioFootSoundType : uint8_t;
enum class EGPCharacterFightStateType : uint8_t;
enum class EGPCharacterMoveDirStateType : uint8_t;
enum class EGPCharacterPoseStateType : uint8_t;
enum class EGPCustomMovementType : uint8_t;
enum class EGPSpecificBehaviorType : uint8_t;
enum class EGPWeaponStateType : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EGameMainModeType : uint8_t;
enum class EGameRuleType : uint8_t;
enum class EGameSubModeType : uint8_t;
enum class EGoalType : uint8_t;
enum class EInputActionType : uint8_t;
enum class EInputAxisType : uint8_t;
enum class EInteractorOptConditionType : uint8_t;
enum class EInteractorPanelLayout : uint8_t;
enum class EInteractorType : uint8_t;
enum class EItemChangeType : uint8_t;
enum class EItemState : uint8_t;
enum class ELifetimeCondition : uint8_t;
enum class EMapFloorType : uint8_t;
enum class EMapIconSizeType : uint8_t;
enum class EMapSignType : uint8_t;
enum class EMovementMode : uint8_t;
enum class EOutLineEffectType : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class EPlayerPVSGoalVisibleReason : uint8_t;
enum class EPlayerRelationShipType : uint8_t;
enum class EQuestDialogActiveType : uint8_t;
enum class ERankSkillType : uint8_t;
enum class ESOLEventState : uint8_t;
enum class ESOLMapName : uint8_t;
enum class ESOLQuestObjectionState : uint8_t;
enum class ESOLQuestState : uint8_t;
enum class ESOLUIColorType : uint8_t;
enum class ESOLUIIconType : uint8_t;
enum class ESharkMovementState : uint8_t;
enum class ESkillUIState : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class EStingerMissileLockingState : uint8_t;
enum class ESubtitleSequenceType : uint8_t;
enum class ESwitchWeaponContext : uint8_t;
enum class ETacticalMarkingType : uint8_t;
enum class ETeamIdentity : uint8_t;
enum class ETieWeaponState : uint8_t;
enum class EWeaponAddAmmoType : uint8_t;
enum class EWeaponItemType : uint8_t;
enum class EWeaponSwitchType : uint8_t;
enum class GameHUDSate : uint8_t;

// Enum /Script/DFMGameplay.EAIActive (Form=2)
enum class EAIActive : uint8_t {
    Stop = 0,
    Prepare = 1,
    Active = 2,
};

// Enum /Script/DFMGameplay.EAIAnalysisFightState (Form=2)
enum class EAIAnalysisFightState : uint8_t {
    Leisure = 0,
    Alert = 1,
    Fight = 2,
    Dead = 3,
    _Invalid = 4,
};

// Enum /Script/DFMGameplay.EAIAttakType (Form=2)
enum class EAIAttakType : uint8_t {
    Common = 0,
    StingerMissle = 1,
};

// Enum /Script/DFMGameplay.EAIAudioDebugFailReason (Form=2)
enum class EAIAudioDebugFailReason : uint8_t {
    SUCCESS = 0,
    TYPE_COOLDOWN = 1,
    GLOBAL_COOLDOWN = 2,
    ALLAI_COOLDOWN = 3,
    NO_MATCHED = 4,
    ABORT = 5,
    MAX = 6,
};

// Enum /Script/DFMGameplay.EAIBodyPartOffsetLean (Form=2)
enum class EAIBodyPartOffsetLean : uint8_t {
    Center = 0,
    Left = 1,
    Right = 2,
    Max = 3,
};

// Enum /Script/DFMGameplay.EAIBodyPartOffsetPoise (Form=2)
enum class EAIBodyPartOffsetPoise : uint8_t {
    None = 0,
    Stand = 1,
    Crouch = 2,
    Prone = 3,
    Max = 4,
};

// Enum /Script/DFMGameplay.EAICoverAreaEntryType (Form=2)
enum class EAICoverAreaEntryType : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
};

// Enum /Script/DFMGameplay.EAICoverPointType (Form=2)
enum class EAICoverPointType : uint8_t {
    NONE = 0,
    HIGH_LEFT = 1,
    HIGH_RIGHT = 2,
    LOW_LEFT = 4,
    LOW_RIGHT = 8,
    LOW_CENTER = 16,
};

// Enum /Script/DFMGameplay.EAIDirection (Form=2)
enum class EAIDirection : uint8_t {
    Forwards = 0,
    Sideways = 1,
};

// Enum /Script/DFMGameplay.EAIDramaDebugLineType (Form=2)
enum class EAIDramaDebugLineType : uint8_t {
    EDefaultLine = 0,
    ETriggerLine = 1,
};

// Enum /Script/DFMGameplay.EAIDramaPriority (Form=2)
enum class EAIDramaPriority : uint8_t {
    EAIDramaAboveFight = 0,
    EAIDramaAboveAlert = 1,
    EAIDramaAboveLeisure = 2,
    EAIDramaAboveAll = 3,
    EAIDramaMax = 4,
};

// Enum /Script/DFMGameplay.EAIDramaState (Form=2)
enum class EAIDramaState : uint8_t {
    ENone = 0,
    EActing = 1,
};

// Enum /Script/DFMGameplay.EAIGroupDramaVoiceRole (Form=2)
enum class EAIGroupDramaVoiceRole : uint8_t {
    NONE = 0,
    ROLE_MASTER = 1,
    ROLE_2 = 2,
    ROLE_3 = 3,
    ROLE_4 = 4,
    ROLE_5 = 5,
};

// Enum /Script/DFMGameplay.EAIGroupPatrolJobBossEncounterState (Form=2)
enum class EAIGroupPatrolJobBossEncounterState : uint8_t {
    None = 0,
    MoveToFirstAssemble = 1,
    PreMoveDrama = 2,
    Moving = 3,
    ReachEnding = 4,
    PreFinishDrama = 5,
    JobFinish = 6,
};

// Enum /Script/DFMGameplay.EAIHelicopterSpawnState (Form=2)
enum class EAIHelicopterSpawnState : uint8_t {
    Default = 0,
    Idle = 1,
    Descent = 2,
    DescentBlendOut = 3,
    Finish = 4,
};

// Enum /Script/DFMGameplay.EAIInteractionState (Form=2)
enum class EAIInteractionState : uint8_t {
    PreStart = 0,
    Starting = 1,
    DuringInteraction = 2,
    Ending = 3,
    FinishSucceed = 4,
    FinishFailed = 5,
};

// Enum /Script/DFMGameplay.EAIInteractionType (Form=2)
enum class EAIInteractionType : uint8_t {
    None = 0,
    SingleMontage = 1,
    UsingSceneWeapon = 2,
    AttachActor = 3,
};

// Enum /Script/DFMGameplay.EAILabJobType (Form=2)
enum class EAILabJobType : uint8_t {
    Init = 0,
    MoveToPOI = 1,
    Loot = 2,
    Exit = 3,
    MAX = 4,
};

// Enum /Script/DFMGameplay.EAILabTransCommand (Form=2)
enum class EAILabTransCommand : uint8_t {
    ETransNone = 0,
    ETransMove = 1,
    ETransRight = 2,
    ETransTurn = 3,
    ETransLookUp = 4,
    ETransFire = 5,
    ETransReload = 6,
    ETransAim = 7,
    ETransJump = 8,
    ETransProne = 9,
    ETransCrouch = 10,
    ETransCarryBody = 11,
    ETransInter = 12,
    ETransSlide = 13,
    ETransSkill = 14,
    EMapMark = 15,
    ETransLeftLean = 16,
    ETransRightLean = 17,
    ETransUseItem = 18,
    ETransSwitchWeapon = 19,
    ETransOperateBox = 20,
    ETransRescue = 21,
    ETransReDeploy = 22,
    ETransGiveup = 23,
    ETransSuperSprint = 24,
    ETransDoLadder = 25,
    ETransToggleZipline = 26,
    ETransUseScenceWeapon = 27,
    ETransUseAmmoBox = 28,
    ETransUseVehicle = 29,
    ETransVehicleThrottleInput = 30,
    ETransVehicleSteeringInput = 31,
    ETransOpenParachute = 32,
    ETransCloseParachute = 33,
    ETransExitTrigger = 34,
    ETransSwipeCard = 35,
    ETransDeconPanel = 36,
    EMarkMapIcon = 37,
};

// Enum /Script/DFMGameplay.EAILevel (Form=2)
enum class EAILevel : uint8_t {
    T0 = 0,
    T1 = 1,
    T2 = 2,
    T3 = 3,
    T4 = 4,
    T5 = 5,
};

// Enum /Script/DFMGameplay.EAIMachineGunFocusMode (Form=2)
enum class EAIMachineGunFocusMode : uint8_t {
    EAIMachineGunFocus_Target = 1,
    EAIMachineGunFocus_Reset = 2,
    EAIMachineGunFocus_KeepCurrent = 3,
};

// Enum /Script/DFMGameplay.EAIModiferCameraType (Form=2)
enum class EAIModiferCameraType : uint8_t {
    Default = 0,
    BOSS05_01 = 1,
    BOSS05_02 = 2,
};

// Enum /Script/DFMGameplay.EAIMsgType (Form=2)
enum class EAIMsgType : uint8_t {
    None = 0,
    Alert = 1,
    Fight = 2,
    Vision = 3,
    CancelVision = 4,
    FightCancelVision = 5,
};

// Enum /Script/DFMGameplay.EAINameClass (Form=2)
enum class EAINameClass : uint8_t {
    AllAI = 0,
    Class1 = 1,
    Class2 = 2,
    Class3 = 3,
    Class4 = 4,
    Class5 = 5,
    Class6 = 6,
    Class7 = 7,
    Class8 = 8,
    Class9 = 9,
    Class10 = 10,
};

// Enum /Script/DFMGameplay.EAINotifyMarkerType (Form=2)
enum class EAINotifyMarkerType : uint8_t {
    None = 0,
    Alert = 1,
    Question = 2,
};

// Enum /Script/DFMGameplay.EAIPoseState (Form=2)
enum class EAIPoseState : uint8_t {
    Stand = 0,
    Crouch = 1,
    Prone = 2,
    Stand2Crouch = 3,
    Stand2Prone = 4,
    Crouch2Stand = 5,
    Crouch2Prone = 6,
    Prone2Stand = 7,
    Prone2Crouch = 8,
    Max = 9,
};

// Enum /Script/DFMGameplay.EAIQuestCommand (Form=2)
enum class EAIQuestCommand : uint8_t {
    EAIQuestCommand_None = 0,
    EAIQuestCommand_MoveToLocation = 1,
};

// Enum /Script/DFMGameplay.EAISpawnCheckRule (Form=2)
enum class EAISpawnCheckRule : uint8_t {
    PLAYERAREA = 1,
    PLAYERSIGHT = 2,
    ALL = 255,
};

// Enum /Script/DFMGameplay.EAISpawnRule (Form=2)
enum class EAISpawnRule : uint8_t {
    EImmediate = 0,
    ETime = 1,
};

// Enum /Script/DFMGameplay.EAISpeakContextType (Form=2)
enum class EAISpeakContextType : uint8_t {
    GO_SEARCH = 0,
    FOUND_ENEMY = 1,
    UNSET = 2,
};

// Enum /Script/DFMGameplay.EAISpeed (Form=2)
enum class EAISpeed : uint8_t {
    Idle = 0,
    Walk = 1,
    Run = 2,
    Sprint = 3,
};

// Enum /Script/DFMGameplay.EAIStyleType (Form=2)
enum class EAIStyleType : uint8_t {
    None = 0,
    TotalJob_TKV_Assult = 1,
    TotalJob_TKV_Prudent = 2,
    TotalJob_TKV_Normal = 3,
    TotalJob_MGS = 4,
    LocalJob_Start = 5,
    LocalJob_MGS_Alert_Search = 6,
    LocalJob_MGS_Alert_Stay = 7,
    LocalJob_MGS_Fight_Close = 8,
    LocalJob_MGS_FIght_Far = 9,
    Max = 10,
};

// Enum /Script/DFMGameplay.EAITestDistanceType (Form=2)
enum class EAITestDistanceType : uint8_t {
    ECheckDistType_3D = 0,
    ECheckDistType_2D = 1,
    ECheckDistType_Z = 2,
    ECheckDistType_AbsoluteZ = 3,
};

// Enum /Script/DFMGameplay.EAIThreatDetailName (Form=2)
enum class EAIThreatDetailName : uint8_t {
    TINY_STEP = 0,
    SMALL_STEP = 1,
    NORMAL_STEP = 2,
    LARGE_STEP = 3,
    AIR_HIT = 4,
    NEAR_SHOOT_GUN = 5,
    GUN_SOUND = 6,
    GRENADE = 7,
    VISIBLE = 8,
    TEAM_HURTED = 9,
    HURTED = 10,
    PLAYER_OP = 11,
    AIMING = 12,
    SMOKEBOMB = 13,
    FLASHBANG = 14,
    ASN = 15,
    ATTRACTION = 16,
    PVP_TEAM_HURTED = 17,
    VEHICLE_HURTED = 18,
    ZOOM_AIMING_NPC = 19,
    TEAM_DEAD = 20,
    MAX = 21,
};

// Enum /Script/DFMGameplay.EAIThreatEvent (Form=2)
enum class EAIThreatEvent : uint8_t {
    HURTED = 0,
    ALERT = 1,
    FIGHTING = 2,
    DEADBODY = 3,
    SAFE = 4,
    HIGHTALERT = 5,
    MAX = 6,
};

// Enum /Script/DFMGameplay.EAIThreatFlagName (Form=2)
enum class EAIThreatFlagName : uint8_t {
    STEP_SOUND = 0,
    GUN_SOUND = 1,
    GRENADE = 2,
    VISIBLE = 3,
    HURTED = 4,
    PLAYER_OP = 5,
    SENCE = 6,
    ASN_SOUND = 7,
    ATTRACTION_SOUND = 8,
    VEHICLE_HURTED = 9,
    UNSET = 10,
};

// Enum /Script/DFMGameplay.EAIThreatLevel (Form=2)
enum class EAIThreatLevel : uint8_t {
    Fight = 0,
    AlertThenFight = 1,
    Alert = 2,
    Ignore = 3,
    MAX = 4,
};

// Enum /Script/DFMGameplay.EAITransportActorType (Form=2)
enum class EAITransportActorType : uint8_t {
    Default = 0,
    Pilot = 1,
    Guard = 2,
    Doctor = 3,
};

// Enum /Script/DFMGameplay.EAITransportPoseType (Form=2)
enum class EAITransportPoseType : uint8_t {
    Default = 0,
    Idle = 1,
    TakeOff = 2,
    TakeOffFinished = 3,
    JumpLook = 4,
    JumpLookIdle = 5,
    BackSeat = 6,
    BackSeatFinished = 7,
    BackSeatFinished2 = 8,
    Wounded = 9,
    WoundedFinished = 10,
    GetIn = 11,
    GetInFinished = 12,
};

// Enum /Script/DFMGameplay.EAIUnitTestPlayerState (Form=2)
enum class EAIUnitTestPlayerState : uint8_t {
    SLIENTWALK = 0,
    RUN = 1,
    SPRINT = 2,
    CROUCH = 3,
    PRONE = 4,
    SHOOT = 5,
    MAX = 6,
};

// Enum /Script/DFMGameplay.EAIWalkState (Form=2)
enum class EAIWalkState : uint8_t {
    Idle = 0,
    PlayCustomAnimRootMotion = 1,
    Turn = 2,
    TurnInPlace = 3,
    Stagger = 4,
    BeingAssassinated = 5,
    Move = 6,
    Move_Init = 7,
    Move_Forward = 8,
    Move_Forward_Turn = 9,
    Move_Forward_Start = 10,
    Move_Forward_Loop = 11,
    Move_Forward_PreStop = 12,
    Move_Forward_Stop = 13,
    Move_AnyAngle = 14,
    Move_AnyAngle_Init = 15,
    Move_AnyAngle_Start = 16,
    Move_AnyAngle_Loop = 17,
    Move_AnyAngle_PreStop = 18,
    Move_AnyAngle_Stop = 19,
    Move_AnyAngle_FinishStop = 20,
    Move_Finish = 21,
    Max = 22,
};

// Enum /Script/DFMGameplay.EAIWalkStateEvent (Form=2)
enum class EAIWalkStateEvent : uint8_t {
    RequestMove = 0,
    RequestStop = 1,
    RequestPreStop = 2,
    StartMoveFinish = 3,
    StopMoveFinish = 4,
    StopMoveFailed = 5,
    RequestMoveTurn = 6,
    MoveTurnFinish = 7,
    RequestTurn = 8,
    TurnFinish = 9,
    StopImmediately = 10,
    RequestPlayCustomAnimRootMotion = 11,
    PlayCustomAnimRootMotionFinish = 12,
    RequestStagger = 13,
    StaggerFinish = 14,
    RequestBeingAssassinated = 15,
    AssasssinationFinished = 16,
    Max = 17,
};

// Enum /Script/DFMGameplay.EAbilityPathTracingStep (Form=2)
enum class EAbilityPathTracingStep : uint8_t {
    DirectSeeAndInitNav = 0,
    ExpandStartPoints = 1,
    ExpandEndPoints = 2,
    NavMeshCandidates = 3,
    PilotPath = 4,
    FallbackStraight = 5,
};

// Enum /Script/DFMGameplay.EAchievementType (Form=2)
enum class EAchievementType : uint8_t {
    AchievementType_TotalKill = 1,
    AchievementType_KillBoss = 2,
    AchievementType_GainPropertyValue = 3,
};

// Enum /Script/DFMGameplay.EActionState (Form=2)
enum class EActionState : uint8_t {
    Idle = 0,
    Succeeded = 1,
    Failed = 2,
    Aborted = 3,
    InProgress = 4,
};

// Enum /Script/DFMGameplay.EActionWithCastTimeType (Form=0)
enum class EActionWithCastTimeType : uint8_t {
    EActionWithCastTimeType_None = 0,
    EActionWithCastTimeType_UseItem = 1,
    EActionWithCastTimeType_RescueTeammate = 2,
    EActionWithCastTimeType_RescuedByTeammate = 3,
    EActionWithCastTimeType_ActivateAirBox = 4,
    EActionWithCastTimeType_FightAirBox = 5,
    EActionWithCastTimeType_RecyleSceneItem = 6,
};

// Enum /Script/DFMGameplay.EActivityActorType (Form=2)
enum class EActivityActorType : uint8_t {
    ENone = 0,
    EActor_Arknights = 1,
};

// Enum /Script/DFMGameplay.EAddItemMode (Form=2)
enum class EAddItemMode : uint8_t {
    Default = 0,
    ResortBeforeAdd = 1,
    ResortIfAddFailed = 2,
    CombineFirst = 3,
};

// Enum /Script/DFMGameplay.EAerialWorkPlatformState (Form=2)
enum class EAerialWorkPlatformState : uint8_t {
    None = 0,
    Descended = 1,
    Ascended = 2,
};

// Enum /Script/DFMGameplay.EAiPlayerDosuicideType (Form=2)
enum class EAiPlayerDosuicideType : uint8_t {
    None = 0,
    DosuicideByNotMove = 1,
    DosuicideByKick = 2,
    DosuicideByDeathArea = 3,
    DosuicideByBlueprint = 4,
    DosuicideByOnBoat = 5,
    DosuicideByOffTrapFail = 6,
};

// Enum /Script/DFMGameplay.EAiPlayerLeanActionType (Form=2)
enum class EAiPlayerLeanActionType : uint8_t {
    LeaveLean = 0,
    LeftLean = 1,
    RightLean = 2,
};

// Enum /Script/DFMGameplay.EAimlabGameState (Form=2)
enum class EAimlabGameState : uint8_t {
    None = 0,
    Loading = 1,
    Ready = 2,
    Playing = 3,
    Paused = 4,
    Success = 5,
    Settlement = 6,
    Interrupted = 7,
};

// Enum /Script/DFMGameplay.EAirBombCutsceneState (Form=2)
enum class EAirBombCutsceneState : uint8_t {
    None = 0,
    Start = 1,
    Loop = 2,
    End = 3,
    Finish = 4,
};

// Enum /Script/DFMGameplay.EAirDropExtraComponent (Form=2)
enum class EAirDropExtraComponent : uint8_t {
    EADS = 0,
    NUM = 1,
};

// Enum /Script/DFMGameplay.EAirDropResult (Form=2)
enum class EAirDropResult : uint8_t {
    ENone = 0,
    ESuccess = 1,
    ENotEnoughScore = 2,
    ECountDown = 3,
    ENotEnoughVehicleCount = 4,
    EOverSectorVehicleCountLimit = 5,
    EOverCampVehicleCountLimit = 6,
    ENotUnlockIngame = 7,
    ENotSupportExtraComps = 8,
};

// Enum /Script/DFMGameplay.EAirDropStatus (Form=2)
enum class EAirDropStatus : uint8_t {
    None = 0,
    WaitingForSpawn = 1,
    Falling = 2,
    Landed = 3,
};

// Enum /Script/DFMGameplay.EAmbientLightVolumeDefine (Form=2)
enum class EAmbientLightVolumeDefine : uint8_t {
    ECharacterGlobalEventD_None = 0,
    ECharacterGlobalEvent_ToHandingM2HB = 1,
    ECharacterGlobalEvent_WTF = 2,
};

// Enum /Script/DFMGameplay.EAmmoBoxAddAmmoType (Form=2)
enum class EAmmoBoxAddAmmoType : uint8_t {
    AllGunFull = 0,
    CurrentGun = 1,
};

// Enum /Script/DFMGameplay.EAmmoBoxCantUseReason (Form=2)
enum class EAmmoBoxCantUseReason : uint8_t {
    None = 0,
};

// Enum /Script/DFMGameplay.EAmmoBoxCharacterLimit (Form=2)
enum class EAmmoBoxCharacterLimit : uint8_t {
    None = 0,
    Team = 1,
};

// Enum /Script/DFMGameplay.EAnimFeatureSearchRule (Form=2)
enum class EAnimFeatureSearchRule : uint8_t {
    BoneLocation = 0,
    BoneVelocity = 1,
    BoneRotation = 2,
};

// Enum /Script/DFMGameplay.EAnimPauseType (Form=2)
enum class EAnimPauseType : uint8_t {
    None = 0,
    PauseAnim = 1,
};

// Enum /Script/DFMGameplay.EAnimSwitcher_State (Form=1)
enum class EAnimSwitcher_State : uint8_t {
    Closed = 0,
    Opened = 1,
    Closing = 2,
    Opening = 3,
    Max = 4,
};

// Enum /Script/DFMGameplay.EAnimType (Form=2)
enum class EAnimType : uint8_t {
    Firefighting = 0,
    ZoyaSwarms = 1,
    Rope = 2,
    BionicSpy = 3,
    NetRemove = 4,
    NoiseRemove = 5,
    Narcotize = 6,
};

// Enum /Script/DFMGameplay.EAreaBuffApplyRole (Form=2)
enum class EAreaBuffApplyRole : uint8_t {
    All = 0,
    Enermy = 1,
    TeammateNoMe = 2,
    TeammateAndMe = 3,
    OnlyMe = 4,
    EnermyAndMe = 5,
    NoMe = 6,
};

// Enum /Script/DFMGameplay.EAreaBuffGameRole (Form=2)
enum class EAreaBuffGameRole : uint8_t {
    All = 0,
    SOL = 1,
    MP = 2,
    INTRO = 3,
};

// Enum /Script/DFMGameplay.EAreaBuffRemoveCondition (Form=2)
enum class EAreaBuffRemoveCondition : uint8_t {
    None = 0,
    FreezeThreshold = 1,
    LeaveArea = 2,
    OrCondition = 3,
};

// Enum /Script/DFMGameplay.EArenaCompetitionResult (Form=2)
enum class EArenaCompetitionResult : uint8_t {
    None = 0,
    Victory = 1,
    Defeat = 2,
    Draw = 3,
};

// Enum /Script/DFMGameplay.EArenaEquipChangeType (Form=2)
enum class EArenaEquipChangeType : uint8_t {
    None = 0,
    Weapon = 1,
    Helmet = 2,
    BreastPlate = 3,
};

// Enum /Script/DFMGameplay.EArenaRole (Form=2)
enum class EArenaRole : uint8_t {
    RoleEnemy = 0,
    RoleTeammate = 1,
    RoleSelf = 2,
};

// Enum /Script/DFMGameplay.EArenaRoundEndReason (Form=2)
enum class EArenaRoundEndReason : uint8_t {
    None = 0,
    RoundTimeOver = 1,
    EnemyAllDie = 2,
    ArenaBrickUpload = 3,
    EnemyAllEscape = 4,
};

// Enum /Script/DFMGameplay.EArenaRoundState (Form=2)
enum class EArenaRoundState : uint8_t {
    None = 0,
    RoundStart = 1,
    RoundReady = 2,
    RoundFreeze = 3,
    RoundEnd = 4,
    RoundSettlement = 5,
    GameEnd = 6,
};

// Enum /Script/DFMGameplay.EArenaScoreChangeEvent (Form=2)
enum class EArenaScoreChangeEvent : uint8_t {
    None = 0,
    Rental_Undefined = 1,
    Rental_Roll = 2,
    Rental_Buy = 3,
    Round_Start = 10,
    Round_1 = 11,
    Round_2 = 12,
    Round_3 = 13,
    Round_4 = 14,
    Round_5 = 15,
    Round_6 = 16,
    Round_7 = 17,
    Round_Max = 18,
    Win = 30,
    Win_Continue = 31,
    Lose = 50,
    Lose_Continue = 51,
    Win_Continue_Turn_Lose = 71,
    Lose_Continue_Turn_Win = 72,
    Increase_Base = 80,
    Kill = 100,
    Assist = 101,
    Kill_AI = 103,
    Assist_Kill_AI = 104,
    Brick_RoundFirstPick = 110,
    Brick_Decode = 111,
    Brick_Upload = 112,
    GM = 200,
};

// Enum /Script/DFMGameplay.EAssassinateChangeLocType (Form=2)
enum class EAssassinateChangeLocType : uint8_t {
    NONE = 0,
    ChangeSourceLoc = 1,
    ChangeTargetLoc = 2,
    RotationSourceLoc = 3,
    StayLocal = 4,
};

// Enum /Script/DFMGameplay.EAssassinateTargetType (Form=2)
enum class EAssassinateTargetType : uint8_t {
    None = 0,
    Civilian = 1,
    HPPercentPlayer = 2,
    ImpendingDeath = 3,
    Shark = 4,
};

// Enum /Script/DFMGameplay.EAtmosphericEventState (Form=2)
enum class EAtmosphericEventState : uint8_t {
    Stop = 0,
    Playing = 1,
};

// Enum /Script/DFMGameplay.EAttributeChangeOp (Form=2)
enum class EAttributeChangeOp : uint8_t {
    Less_Value = 0,
    Greater_Value = 1,
    Less_Percent = 2,
    Greater_Percent = 3,
};

// Enum /Script/DFMGameplay.EAudioNetRole (Form=2)
enum class EAudioNetRole : uint8_t {
    ROLE_None = 0,
    ROLE_SimulatedProxy = 1,
    ROLE_AutonomousProxy = 2,
    ROLE_Authority = 3,
    ROLE_MAX = 4,
};

// Enum /Script/DFMGameplay.EAvoidanceBoxType (Form=2)
enum class EAvoidanceBoxType : uint8_t {
    Body = 0,
    Probe = 1,
};

// Enum /Script/DFMGameplay.EBTType (Form=2)
enum class EBTType : uint8_t {
    FightBehavior = 0,
    LeaveFightBehavior = 1,
    AlertBehavior = 2,
    LeisureBehavior = 3,
    AbilityReactBehavior = 4,
    ShootBehavior = 5,
    DyingBehavior = 6,
    SurrenderBehavior = 7,
};

// Enum /Script/DFMGameplay.EBattleFieldBackgroundCharacterVoiceEventType (Form=2)
enum class EBattleFieldBackgroundCharacterVoiceEventType : uint8_t {
    None = 0,
    FirstEntryMatch = 1,
    SectorChange = 2,
    Loading = 3,
};

// Enum /Script/DFMGameplay.EBattleFieldBackgroundCharacterVoiceStatusType (Form=2)
enum class EBattleFieldBackgroundCharacterVoiceStatusType : uint8_t {
    None = 0,
    SeaVehicle = 1,
    LandVehicle = 2,
    AirVehicle = 3,
    FootWarfare = 4,
};

// Enum /Script/DFMGameplay.EBattleFieldDeathConfigType (Form=2)
enum class EBattleFieldDeathConfigType : uint8_t {
    Default = 0,
    OutOfSafeArea = 1,
    Damage = 2,
    InVehicle = 3,
    InGiantTower = 4,
    InElevator = 5,
};

// Enum /Script/DFMGameplay.EBattleFieldDeduceType (Form=0)
enum class EBattleFieldDeduceType : uint8_t {
    E_None = 0,
    E_SectorBeginDeduce = 1,
    E_SectorEndTransitionDeduce = 2,
    E_ConquestDeduce = 3,
};

// Enum /Script/DFMGameplay.EBattleFieldEventTriggerType (Form=2)
enum class EBattleFieldEventTriggerType : uint8_t {
    None = 0,
    SpringFestSatellitedishEasterEgg1 = 1,
    SpringFestSatellitedishFinalEasterEgg = 2,
};

// Enum /Script/DFMGameplay.EBattleFieldInGameGuideGroup (Form=2)
enum class EBattleFieldInGameGuideGroup : uint8_t {
    None = 0,
    Deploy = 1,
    Skill = 2,
    Conquest = 4,
    Anchor = 8,
    BreakthroughAttack = 16,
    BreakthroughDefend = 32,
    DyingRescue = 64,
};

// Enum /Script/DFMGameplay.EBattleFieldInGameGuideGroupType (Form=2)
enum class EBattleFieldInGameGuideGroupType : uint8_t {
    None = 0,
    Continuous = 1,
    Independent = 2,
};

// Enum /Script/DFMGameplay.EBattleFieldInGameGuideType (Form=2)
enum class EBattleFieldInGameGuideType : uint8_t {
    None = 0,
    FirstDeployChoosePoint = 1,
    FirstDeploySelectBoat = 2,
    FirstDeployClickHeroOpenHeroList = 3,
    FirstDeployClickHeroViewHeroInfo = 4,
    FirstDeployConfirmSelectHero = 5,
    FirstDeployConfirmDeploy = 6,
    SkillReadyClickSkillButton = 7,
    ReDeployClickHeroOpenHeroList = 8,
    ReDeployClickHeroViewHeroInfo = 9,
    ReDeployClickWeaponOpenWeaponList = 10,
    ReDeployClickWeaponViewWeaponInfo = 11,
    ReDeployChoosePointTips = 12,
    ReDeployConfirmDeploy = 13,
    BroadcastBreakthroughAttack = 14,
    BroadcastBreakthroughDefend = 15,
    BroadcastConquest = 16,
    AnchorFirstStartCapture = 17,
    CancelRequestRescue = 18,
    ReDeployLongStayGuideDeployButton = 19,
    EscortGuideApproach = 20,
    EscortGuideRepair = 21,
    EscortGuideCheckPoint = 22,
};

// Enum /Script/DFMGameplay.EBattleFieldQuestObjectionState (Form=2)
enum class EBattleFieldQuestObjectionState : uint8_t {
    InActive = 0,
    Active = 1,
    Complete = 2,
    Failed = 3,
    InitialComplete = 4,
    InActive_Condition = 5,
};

// Enum /Script/DFMGameplay.EBattleFieldQuestState (Form=2)
enum class EBattleFieldQuestState : uint8_t {
    EBattleFieldQuestState_Locked = 0,
    EBattleFieldQuestState_Unread = 1,
    EBattleFieldQuestState_Unaccepted = 2,
    EBattleFieldQuestState_Accepted = 3,
    EBattleFieldQuestState_Failed = 4,
    EBattleFieldQuestState_Paused = 5,
    EBattleFieldQuestState_Completed = 6,
    EBattleFieldQuestState_Rewarded = 7,
};

// Enum /Script/DFMGameplay.EBattleFieldSectorType (Form=2)
enum class EBattleFieldSectorType : uint8_t {
    None = 0,
    SectorBase = 1,
    CampSector = 2,
    VehicleSector = 4,
};

// Enum /Script/DFMGameplay.EBattleFieldTODTransitionTemplateType (Form=2)
enum class EBattleFieldTODTransitionTemplateType : uint8_t {
    None = 0,
    BreakthroughSectorIndex = 1,
    ConquestPreponderanceScore = 2,
    BigOrSmallEventTrigger = 3,
};

// Enum /Script/DFMGameplay.EBattleRouteOccupyAction (Form=2)
enum class EBattleRouteOccupyAction : uint8_t {
    OccupyAll = 0,
    ReleaseSegment = 1,
    ReleaseAll = 2,
};

// Enum /Script/DFMGameplay.EBattleRoutePointType (Form=2)
enum class EBattleRoutePointType : uint8_t {
    WayPoint = 0,
    SectorPoint = 1,
    FlankPoint = 2,
};

// Enum /Script/DFMGameplay.EBattleRouteSegmentThreatType (Form=2)
enum class EBattleRouteSegmentThreatType : uint8_t {
    NormalKill = 0,
    GroundVehicleKill = 1,
    SceneWeaponKill = 2,
};

// Enum /Script/DFMGameplay.EBattleSupportSkillType (Form=2)
enum class EBattleSupportSkillType : uint8_t {
    ENone = 0,
    EBattleSupportSkill_GuidedMissile = 1,
    EBattleSupportSkill_SectorArtilerrate = 2,
    EBattleSupportSkill_SectorSmoke = 3,
    EBattleSupportSkill_Thermobaric = 4,
};

// Enum /Script/DFMGameplay.EBehaviorScoreTLogCategoryType (Form=2)
enum class EBehaviorScoreTLogCategoryType : uint8_t {
    ENone = 0,
    EKillLongDistance = 1,
    EKill = 2,
    EToVehicle = 3,
    EVehicle = 4,
    ECapture = 5,
    ERescue = 6,
    EArmAssaultWolf = 7,
    EArmAssaultDragon = 8,
    EArmAssaultShadow = 9,
    EArmMedicBee = 10,
    EArmMedicZoya = 11,
    EArmEngineerShepherd = 12,
    EArmEngineerUluuru = 13,
    EArmEngineerShieldBrother = 14,
    EArmReconCatWoman = 15,
    EArmReconLuna = 16,
    ELogistics = 17,
    EFortification = 18,
    ESectorSupport = 19,
    EChase = 20,
    EOther = 21,
};

// Enum /Script/DFMGameplay.EBigMapIconLayer_BB (Form=2)
enum class EBigMapIconLayer_BB : uint8_t {
    L_0 = 0,
    L_1_Base = 1,
    L_2 = 2,
    L_3 = 3,
    L_4_Facility = 4,
    L_6 = 5,
    L_7 = 6,
    L_8 = 7,
    L_9_Skill = 8,
    L_10_Sector = 9,
    L_11 = 10,
    L_12_DeadBody = 11,
    L_13_NormalSign = 12,
    L_14_LocalVehicle = 13,
    L_15_SameCamp = 14,
    L_16_TeamMate = 15,
    L_17_LocalPlayer = 16,
    L_18_EnemyVehicle = 17,
    L_19_Enemy = 18,
    L_20_ = 19,
    L_Max = 20,
};

// Enum /Script/DFMGameplay.EBigMapIconLayer_SOL (Form=2)
enum class EBigMapIconLayer_SOL : uint8_t {
    L_0 = 0,
    L_1_Underground = 1,
    L_1_Ground = 2,
    L_1_Base = 3,
    L_2_POI = 4,
    L_3_Boss = 5,
    L_4_Facility = 6,
    L_5_InteractActor = 7,
    L_6_Lock = 8,
    L_7_Box = 9,
    L_8_Exit = 10,
    L_9_Skill = 11,
    L_10_DeadBody = 12,
    L_11_Quest = 13,
    L_12_Contract = 14,
    L_12_Box_New = 15,
    L_13_DecipherDevice = 16,
    L_14_MandelBrick = 17,
    L_15_TeamMateSign = 18,
    L_16_LocalSign = 19,
    L_17_Death = 20,
    L_18_TeamMate = 21,
    L_19_LocalPlayer = 29,
    L_20_Enemy = 30,
    L_Max = 31,
};

// Enum /Script/DFMGameplay.EBionicBirdMarkingType (Form=2)
enum class EBionicBirdMarkingType : uint8_t {
    None = 0,
    CountDown = 1,
    CountDownEnd = 2,
    BirdMarking = 3,
    SpyMarking = 4,
};

// Enum /Script/DFMGameplay.EBionicSpyHudSwitchState (Form=2)
enum class EBionicSpyHudSwitchState : uint8_t {
    None = 0,
    Loading = 1,
    LoadFinish = 2,
    BlackFinish = 3,
};

// Enum /Script/DFMGameplay.EBoatBreakoutState (Form=2)
enum class EBoatBreakoutState : uint8_t {
    None = 0,
    InActive = 1,
    WaitingActive = 2,
    Activating = 3,
    Drive2Exit = 4,
    InExitZone = 5,
    Closed = 6,
    Destroyed = 7,
};

// Enum /Script/DFMGameplay.EBonusExpType (Form=2)
enum class EBonusExpType : uint8_t {
    EBonusExpType_HeadShot = 0,
    EBonusExpType_KillStreak = 1,
};

// Enum /Script/DFMGameplay.EBoss07MeshType (Form=2)
enum class EBoss07MeshType : uint8_t {
    Dagger = 0,
    Glass = 1,
    Telephone = 2,
    Gazelle = 3,
    MainWeapon = 4,
    Drug = 5,
    OceanTear = 6,
};

// Enum /Script/DFMGameplay.EBoss08KickType (Form=2)
enum class EBoss08KickType : uint8_t {
    Kick = 0,
    Stomp = 1,
};

// Enum /Script/DFMGameplay.EBoss08SubMeshAnimMode (Form=2)
enum class EBoss08SubMeshAnimMode : uint8_t {
    AnimationSingleNode = 0,
    AnimationBlueprint = 1,
};

// Enum /Script/DFMGameplay.EBossAudioState (Form=2)
enum class EBossAudioState : uint8_t {
    Default = 0,
    Battle = 1,
    Leisure = 2,
};

// Enum /Script/DFMGameplay.EBraveGameBannerEventType (Form=2)
enum class EBraveGameBannerEventType : uint8_t {
    None = 0,
    FlyUpContractBlocked = 1,
    FuelAppear = 2,
    CollectFuel = 3,
    FuelRobbed = 4,
};

// Enum /Script/DFMGameplay.EBraveGameConveyDialogType (Form=2)
enum class EBraveGameConveyDialogType : uint8_t {
    None = 0,
    AskComsumeItemFrom = 1,
    AskReward = 2,
    AskBringItem = 3,
};

// Enum /Script/DFMGameplay.EBraveGameConveyVoState (Form=2)
enum class EBraveGameConveyVoState : uint8_t {
    None = 0,
    PlayingVo = 1,
    PlayingVoGroup = 2,
    LastOneVo = 3,
    Finished = 4,
};

// Enum /Script/DFMGameplay.EBraveGameExitState (Form=2)
enum class EBraveGameExitState : uint8_t {
    ExitNotOpen = 0,
    TargetItemNotEnough = 1,
    WaitingEnterExit = 2,
    CanExit = 3,
};

// Enum /Script/DFMGameplay.EBreakSourceType (Form=2)
enum class EBreakSourceType : uint8_t {
    Bullet = 0,
    Explosion = 1,
    Melee = 2,
    Vehicle = 3,
    Skill = 4,
    Combustion = 5,
    Damage = 6,
    Tsunami = 7,
    Other = 8,
};

// Enum /Script/DFMGameplay.EBreakableDebrisLoadMode (Form=2)
enum class EBreakableDebrisLoadMode : uint8_t {
    AsyncLoadWhenTrigger = 0,
    AsyncLoadWhenBeginPlay = 1,
    SyncLoad = 2,
};

// Enum /Script/DFMGameplay.EBreakableItemState (Form=2)
enum class EBreakableItemState : uint8_t {
    None = 0,
    ReadyBreak = 1,
    PartBroken = 2,
    FullBroken = 3,
};

// Enum /Script/DFMGameplay.EBreakableItemType (Form=2)
enum class EBreakableItemType : uint8_t {
    None = 0,
    SingleSection = 1,
    MultipleSection = 2,
    SingleRigid = 3,
    BuildingWall = 4,
    WholeBuilding = 5,
    Foliage = 6,
    BatchBuilding = 7,
    BatchMultiple = 8,
    PhysicalInteract = 9,
};

// Enum /Script/DFMGameplay.EBreakableMeshDisappearMode (Form=2)
enum class EBreakableMeshDisappearMode : uint8_t {
    DoNotThing = 0,
    DisappearAll = 1,
    DisappearSome = 2,
    DebrisLeft = 3,
};

// Enum /Script/DFMGameplay.EBreakableNavBoxMode (Form=2)
enum class EBreakableNavBoxMode : uint8_t {
    Default = 0,
    InitialEffectBrokenIgnore = 1,
    InitialIgnoreBrokenEffect = 2,
};

// Enum /Script/DFMGameplay.EBreakableTriggerMode (Form=2)
enum class EBreakableTriggerMode : uint8_t {
    NoTrigger = 0,
    Default = 1,
    CollisionOverlap = 2,
    CollisionHit = 3,
    CollisionHitAndDamage = 4,
    CustomDamage = 5,
    CustomCollision = 6,
    CustomCollisionDamage = 7,
};

// Enum /Script/DFMGameplay.EBreakthroughAirDropVehicleLimitPolicy (Form=2)
enum class EBreakthroughAirDropVehicleLimitPolicy : uint8_t {
    None = 0,
    RegularDeployVehicle = 1,
    CampVoteVehicle = 2,
    AirDropVehicle = 3,
};

// Enum /Script/DFMGameplay.EBreakthroughBroadcastMarkerType (Form=2)
enum class EBreakthroughBroadcastMarkerType : uint8_t {
    ENone = 0,
    ESector = 1,
    EVehicle = 2,
};

// Enum /Script/DFMGameplay.EBreakthroughGiudeType (Form=2)
enum class EBreakthroughGiudeType : uint8_t {
    ENone = 0,
    ESafeAreaGuide = 1,
    ETransitionGuide = 2,
};

// Enum /Script/DFMGameplay.EBreakthroughMapType (Form=2)
enum class EBreakthroughMapType : uint8_t {
    None = 0,
    All = 1,
    IceLand = 2,
    Gibraltar = 4,
};

// Enum /Script/DFMGameplay.EBreakthroughRedeployOneGuideStatus (Form=2)
enum class EBreakthroughRedeployOneGuideStatus : uint8_t {
    InvalidGuide = 0,
    NotStart = 1,
    Showing = 2,
    Finished = 3,
};

// Enum /Script/DFMGameplay.EBreakthroughScriptedMatchType (Form=2)
enum class EBreakthroughScriptedMatchType : uint8_t {
    None = 0,
    FirstGameOffenseWin = 1,
    SecondGameDefenseWin = 2,
};

// Enum /Script/DFMGameplay.EBroadcastGameInfoType (Form=2)
enum class EBroadcastGameInfoType : uint8_t {
    PlayerEnterZone = 0,
    PlayerLoadMapFinishEnterGame = 1,
    PlayerEscape = 2,
    ExistPointAwake = 3,
    ExistPointClose = 4,
};

// Enum /Script/DFMGameplay.EBroadcastKillIconType (Form=2)
enum class EBroadcastKillIconType : uint8_t {
    None = 0,
    KnockDown = 1,
    HeadShotAndKnockDown = 2,
    HeadShot = 3,
    PenetrationKill = 4,
};

// Enum /Script/DFMGameplay.EBroadcastTeamInfoType (Form=2)
enum class EBroadcastTeamInfoType : uint8_t {
    NearDead = 0,
    Rescue = 1,
};

// Enum /Script/DFMGameplay.EBuffApplyAttributeType (Form=2)
enum class EBuffApplyAttributeType : uint8_t {
    Always = 0,
    Once = 1,
};

// Enum /Script/DFMGameplay.EBuffApplyRole (Form=2)
enum class EBuffApplyRole : uint8_t {
    All = 0,
    Enermy = 1,
    TeammateNoMe = 2,
    TeammateAndMe = 3,
    OnlyMe = 4,
    EnermyAndMe = 5,
    NoMe = 6,
    TeammateNoMe_CheckEnemy = 7,
};

// Enum /Script/DFMGameplay.EBuffAttributeDataType (Form=2)
enum class EBuffAttributeDataType : uint8_t {
    AttributeId = 0,
    Custom = 1,
    Damage = 2,
};

// Enum /Script/DFMGameplay.EBuffAttributeModType (Form=2)
enum class EBuffAttributeModType : uint8_t {
    Float = 0,
    Curve = 1,
};

// Enum /Script/DFMGameplay.EBuffBlockRole (Form=2)
enum class EBuffBlockRole : uint8_t {
    All = 0,
    Block = 1,
    NoBlock = 2,
};

// Enum /Script/DFMGameplay.EBuffClientEventTag (Form=2)
enum class EBuffClientEventTag : uint8_t {
    None = 0,
    InjuredVoiceState = 1,
};

// Enum /Script/DFMGameplay.EBuffConflictOp (Form=2)
enum class EBuffConflictOp : uint8_t {
    None = 0,
    DurationMax = 1,
    Replace = 2,
    Priority = 3,
};

// Enum /Script/DFMGameplay.EBuffCurveInputType (Form=2)
enum class EBuffCurveInputType : uint8_t {
    Time = 0,
    Attribute = 1,
};

// Enum /Script/DFMGameplay.EBuffDetectorUpdateDataType (Form=2)
enum class EBuffDetectorUpdateDataType : uint8_t {
    Medic = 0,
    BionicSpy = 1,
    SonarDetect = 2,
};

// Enum /Script/DFMGameplay.EBuffDisableTag (Form=2)
enum class EBuffDisableTag : uint8_t {
    ENone = 0,
    EImpendingDeath = 1,
    EPVEGameMode = 2,
    EDisableDebuff = 3,
    EDeath = 4,
    EVehicle = 5,
    EAICharacter = 6,
    EInWater = 7,
};

// Enum /Script/DFMGameplay.EBuffEffectReplicateAttributeType (Form=2)
enum class EBuffEffectReplicateAttributeType : uint8_t {
    None = 0,
    OwnerOnly = 1,
    Multicast = 2,
};

// Enum /Script/DFMGameplay.EBuffEventType (Form=2)
enum class EBuffEventType : uint8_t {
    Add = 0,
    Remove = 1,
    Refresh = 2,
    Pause = 3,
};

// Enum /Script/DFMGameplay.EBuffGameRole (Form=2)
enum class EBuffGameRole : uint8_t {
    All = 0,
    SOL = 1,
    MP = 2,
    INTRO = 3,
};

// Enum /Script/DFMGameplay.EBuffImmunityType (Form=2)
enum class EBuffImmunityType : uint8_t {
    None = 0,
    Inhibition = 1,
    Reduction = 2,
    Replace = 3,
};

// Enum /Script/DFMGameplay.EBuffRemoveOrPauseReasonTag (Form=2)
enum class EBuffRemoveOrPauseReasonTag : uint8_t {
    ENone = 0,
    EInWater = 1,
};

// Enum /Script/DFMGameplay.EBulletMixSchemeMutationResult (Form=2)
enum class EBulletMixSchemeMutationResult : uint8_t {
    Success = 0,
    NotAuthority = 1,
    ComponentNotReady = 2,
    ListFull = 3,
    InvalidSchemeId = 4,
    SchemeNotFound = 5,
    InvalidDisplayName = 6,
    EmptyContent = 7,
    SegmentTooLong = 8,
    IncompatibleAmmo = 9,
    IdExhausted = 10,
    InvalidAmmoId = 11,
    FeatureDisabled = 12,
};

// Enum /Script/DFMGameplay.EC103ButterState (Form=2)
enum class EC103ButterState : uint8_t {
    None = 0,
    Idle = 1,
    AutoFly = 2,
    Resaving = 3,
    StopAndDrop = 4,
    WattingRescure = 5,
    RefindTarget = 6,
    WattingTransmission = 7,
};

// Enum /Script/DFMGameplay.EC103MedicalDroneState (Form=2)
enum class EC103MedicalDroneState : uint8_t {
    FlyIdle = 0,
    Working = 1,
    Stop = 2,
    Pathtracing = 3,
};

// Enum /Script/DFMGameplay.EC103SmokeMovementMode (Form=2)
enum class EC103SmokeMovementMode : uint8_t {
    C103SmokeMovementMode_None = 0,
    C103SmokeMovementMode_ClientLocalControlled = 1,
    C103SmokeMovementMode_ServerAIControlled = 2,
    C103SmokeMovementMode_Server = 3,
    C103SmokeMovementMode_Simulate = 4,
};

// Enum /Script/DFMGameplay.EC205CheckmateMarkState (Form=2)
enum class EC205CheckmateMarkState : uint8_t {
    Normal = 0,
    Marked = 1,
    Charged = 2,
    Lethal = 3,
};

// Enum /Script/DFMGameplay.ECDAWardKillType (Form=2)
enum class ECDAWardKillType : uint8_t {
    Player = 0,
    AI = 1,
};

// Enum /Script/DFMGameplay.ECancelUseItemReason (Form=2)
enum class ECancelUseItemReason : uint8_t {
    None = 0,
    Fire = 1,
    Aim = 2,
    VehicleAim = 3,
    VehicleNonWeaponFire = 4,
    SwitchWeapon = 5,
    BothTry = 6,
    ProneMove = 7,
    ProneToOtherPose = 8,
    TipHud = 9,
    MatchEnd = 10,
    Looting = 11,
    BackgroudCancel = 12,
    FinshPeriodUse = 13,
    SprintButton = 14,
    BeingCrocodileBite = 15,
    FaildToUse = 16,
    SkillHit = 17,
    InvalidLocation = 18,
    NotPassVerify = 19,
    SwitchSeat = 20,
    FourthVehicleSkill = 21,
};

// Enum /Script/DFMGameplay.ECargoAirDropStateType (Form=2)
enum class ECargoAirDropStateType : uint8_t {
    None = 0,
    Suspend = 1,
    Falling = 2,
    Land = 3,
};

// Enum /Script/DFMGameplay.ECarryBodyStatusType (Form=2)
enum class ECarryBodyStatusType : uint8_t {
    AnyStatus = 0,
    Box = 1,
    Died = 2,
    ImpendingDeath = 3,
    SpecificType = 4,
};

// Enum /Script/DFMGameplay.ECarryBodyTaskType (Form=2)
enum class ECarryBodyTaskType : uint8_t {
    FinishCarryBody = 0,
    ReachLocation = 1,
    Escape = 2,
    KeepCarryingForDistance = 3,
};

// Enum /Script/DFMGameplay.EChainHookState (Form=2)
enum class EChainHookState : uint8_t {
    None = 0,
    Active = 1,
    MoveForward = 2,
    HitTarget = 3,
    HitOther = 4,
    HitNone = 5,
    PullBack = 6,
    BackToSocket = 7,
    Success = 8,
    Break = 9,
};

// Enum /Script/DFMGameplay.EChangeFightStateMode (Form=2)
enum class EChangeFightStateMode : uint8_t {
    Leisure = 0,
    Alert = 1,
    AlertTurn = 2,
    AlertHearTurn = 3,
    Fight = 4,
    FightTurn = 5,
};

// Enum /Script/DFMGameplay.EChangeSkillCDType (Form=2)
enum class EChangeSkillCDType : uint8_t {
    Normal = 0,
    Percent = 1,
};

// Enum /Script/DFMGameplay.EChangeableContainerType (Form=2)
enum class EChangeableContainerType : uint8_t {
    None = 0,
    FixedAmmoBox = 1,
    FireFlower1 = 2,
    FireFlower2 = 3,
    FireFlower3 = 4,
    FireFlower4 = 5,
    FireFlower5 = 6,
    FireFlower6 = 7,
    FireFlower7 = 8,
    FireFlower8 = 9,
    FireFlower9 = 10,
    FireFlower10 = 11,
    FireFlower11 = 12,
    FireFlower12 = 13,
    FireFlower13 = 14,
    FireFlower14 = 15,
    ArknightsAmmoBox = 16,
    ArknightsMusicPlayerDaily = 17,
};

// Enum /Script/DFMGameplay.ECharacterAmbientLightState (Form=2)
enum class ECharacterAmbientLightState : uint8_t {
    ECharacterLiveStatus_Default = 0,
    ECharacterLiveStatus_Normal = 1,
    ECharacterLiveStatus_SOLSettlementRaidCutscene = 2,
    ECharacterLiveStatus_RaidS1 = 3,
    ECharacterLiveStatus_SOLNightVisionOff = 4,
    ECharacterLiveStatus_SOLNightVisionON = 5,
    ECharacterLiveStatus_MPNightVisionOff = 6,
    ECharacterLiveStatus_MPNightVisionON = 7,
    ECharacterLiveStatus_MPNightSettlement = 8,
    ECharacterLiveStatus_Unknow = 9,
};

// Enum /Script/DFMGameplay.ECharacterAppearanceMeshHideReason (Form=2)
enum class ECharacterAppearanceMeshHideReason : uint8_t {
    None = 0,
    AnimChanged = 1,
    AllCharacterMesh = 2,
    ClientEquipChanged = 3,
};

// Enum /Script/DFMGameplay.ECharacterAudioState (Form=2)
enum class ECharacterAudioState : uint8_t {
    EWildRoam = 0,
    EProwl = 1,
    EWarn = 2,
    EFire = 3,
    EBoss_Area = 4,
    EBoss_Guard = 5,
    EBoss_Alert = 6,
    EBoss_Battle = 7,
    EBoss_Leisure = 8,
    EMax = 9,
};

// Enum /Script/DFMGameplay.ECharacterBuffDebuffType (Form=2)
enum class ECharacterBuffDebuffType : uint8_t {
    Unknow = 0,
    Buff = 1,
    Debuff = 2,
};

// Enum /Script/DFMGameplay.ECharacterDuty (Form=2)
enum class ECharacterDuty : uint8_t {
    None = 0,
    FightDuty = 1,
    OverKill = 2,
    Camper = 3,
    Screener = 4,
    AtmosphereEnlivener = 5,
    MGS = 6,
    TKV_Assult = 7,
    TKV_Normal = 8,
    TKV_Prudent = 9,
    Warm = 10,
    FIghtDutyEnd = 11,
    AlertDuty = 51,
    AlertDutyEnd = 52,
    LeitureDuty = 101,
    LeitureDutyEnd = 102,
    Max = 103,
};

// Enum /Script/DFMGameplay.ECharacterDutyType (Form=2)
enum class ECharacterDutyType : uint8_t {
    None = 0,
    FightDuty = 1,
    AlertDuty = 2,
    LeitureDuty = 3,
};

// Enum /Script/DFMGameplay.ECharacterPartHealthState (Form=2)
enum class ECharacterPartHealthState : uint8_t {
    Fine = 0,
    Hurt = 1,
    Broken = 2,
};

// Enum /Script/DFMGameplay.ECharacterRoleType (Form=2)
enum class ECharacterRoleType : uint8_t {
    CharacterRole_Boss = 0,
    CharacterRole_AI = 1,
    CharacterRole_Player = 2,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchAI_Health (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchAI_Health : uint8_t {
    NONE = 0,
    Healthy = 1,
    Unhealthy = 2,
    MAX = 3,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchGroup (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchGroup : uint8_t {
    NONE = 0,
    STATUS_GROUP = 1,
    ACTION_GROUP = 2,
    AI_HEALTH_GROUP = 3,
    PLAYER_HEALTH_GROUP = 4,
    TEAMMATE_GROUP = 5,
    LOCATION_GROUP = 6,
    TIME_OF_DAY_GROUP = 7,
    MAX = 8,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchLocation (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchLocation : uint8_t {
    NONE = 0,
    Dam = 1,
    Forrest = 2,
    Spacecity = 3,
    Others = 4,
    MAX = 5,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchPlayer_Health (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchPlayer_Health : uint8_t {
    NONE = 0,
    Healthy = 1,
    Injured = 2,
    MAX = 3,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchStatus (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchStatus : uint8_t {
    NONE = 0,
    Alert = 1,
    Combat = 2,
    Relax = 3,
    MAX = 4,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchTeammate (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchTeammate : uint8_t {
    NONE = 0,
    No = 1,
    Yes = 2,
    MAX = 3,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchTime_of_Day (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchTime_of_Day : uint8_t {
    NONE = 0,
    Daylight = 1,
    Evening = 2,
    Night = 3,
    Morning = 4,
    MAX = 5,
};

// Enum /Script/DFMGameplay.ECharacterSpeakDynamicDialogueSwitchaAction (Form=2)
enum class ECharacterSpeakDynamicDialogueSwitchaAction : uint8_t {
    NONE = 0,
    AirHit = 1,
    Confront = 2,
    Enemylost = 3,
    HearL = 4,
    HearM = 5,
    HearS = 6,
    Hide = 7,
    Hit = 8,
    Hold = 9,
    Kill = 10,
    Return = 11,
    Rush = 12,
    Search = 13,
    Start = 14,
    MAX = 15,
};

// Enum /Script/DFMGameplay.ECharacterStaggerType (Form=2)
enum class ECharacterStaggerType : uint8_t {
    None = 0,
    Gentle = 1,
    Heavy = 2,
    Tumble = 3,
    InMove = 4,
    InSprint = 5,
    FlashBomb = 6,
    SpecialType1 = 7,
    MAX_Type = 8,
};

// Enum /Script/DFMGameplay.ECheckItemMeshType (Form=2)
enum class ECheckItemMeshType : uint8_t {
    InValid = 0,
    SkeletalMesh = 1,
    StaticMesh = 2,
};

// Enum /Script/DFMGameplay.ECombatSupportType (Form=2)
enum class ECombatSupportType : uint8_t {
    AerialVehicle = 0,
    FlameTower = 1,
    End = 2,
};

// Enum /Script/DFMGameplay.EConfrontInteractorState (Form=2)
enum class EConfrontInteractorState : uint8_t {
    Disabled = 0,
    ToBeActivated = 1,
    Activating = 2,
    EnterCD = 3,
};

// Enum /Script/DFMGameplay.EConquestTopBarScoreType (Form=2)
enum class EConquestTopBarScoreType : uint8_t {
    None = 0,
    OccupiedScore = 1,
    KillScore = 2,
    SectorScore = 3,
};

// Enum /Script/DFMGameplay.EContractReportType (Form=2)
enum class EContractReportType : uint8_t {
    ENone = 0,
    ESuccess = 1,
    EFailure = 2,
    ECanceled = 3,
    EAccept = 4,
    EDeliver = 5,
};

// Enum /Script/DFMGameplay.EContributionAchievement (Form=2)
enum class EContributionAchievement : uint8_t {
    None = 0,
    Capture = 1,
    Kill = 2,
    Rescue = 3,
    Assist = 4,
    Engineer = 5,
};

// Enum /Script/DFMGameplay.ECoverGunShootBoss05 (Form=2)
enum class ECoverGunShootBoss05 : uint8_t {
    Left = 1,
    Right = 2,
};

// Enum /Script/DFMGameplay.ECoverHeightFilter (Form=2)
enum class ECoverHeightFilter : uint8_t {
    Any = 0,
    HighOnly = 1,
    LowOnly = 2,
};

// Enum /Script/DFMGameplay.ECoverModifierType (Form=2)
enum class ECoverModifierType : uint8_t {
    Remove = 0,
    Camp = 1,
};

// Enum /Script/DFMGameplay.ECrashableDroneState (Form=2)
enum class ECrashableDroneState : uint8_t {
    NORMAL = 0,
    DAMAGED = 1,
    CRASHED = 2,
    LANDED = 3,
};

// Enum /Script/DFMGameplay.ECrowdControlStage (Form=2)
enum class ECrowdControlStage : uint8_t {
    Init = 0,
    Start = 1,
    Loop = 2,
    End = 3,
};

// Enum /Script/DFMGameplay.ECurrencyChangeReason (Form=2)
enum class ECurrencyChangeReason : uint8_t {
    Quest = 0,
    RobberFromEnemy = 1,
    GetFromTeammate = 2,
    ConsumeFromShopStation = 3,
    ConsumeFromExitPoint = 4,
    GMAdd = 99,
    DontRecord = 100,
};

// Enum /Script/DFMGameplay.ECustomMapTipsBoxType (Form=2)
enum class ECustomMapTipsBoxType : uint8_t {
    SingleText = 0,
    CountdownTimeAndText = 1,
    IconAndText = 2,
    DescribeSingleText = 3,
};

// Enum /Script/DFMGameplay.EDBAmmoBoxCountLimitRule (Form=2)
enum class EDBAmmoBoxCountLimitRule : uint8_t {
    OnlyOnce = 0,
    EachOnce = 1,
};

// Enum /Script/DFMGameplay.EDBAmmoBoxVisibilityRule (Form=2)
enum class EDBAmmoBoxVisibilityRule : uint8_t {
    OnlyKiller = 0,
    OnlyKillerTeam = 1,
    All = 2,
};

// Enum /Script/DFMGameplay.EDFMAICustomLinkType (Form=2)
enum class EDFMAICustomLinkType : uint8_t {
    Simple = 0,
    Jump = 1,
    Vault = 2,
    JumpAndVault = 3,
    ClimbLadder = 4,
    Zipline = 5,
    Invalid = 6,
};

// Enum /Script/DFMGameplay.EDFMAnimRootMotionBusinessVersion (Form=2)
enum class EDFMAnimRootMotionBusinessVersion : uint8_t {
    OldVersion = 0,
    NewVersion = 1,
};

// Enum /Script/DFMGameplay.EDFMAreaRestrictFlag (Form=2)
enum class EDFMAreaRestrictFlag : uint8_t {
    None = 0,
    Rescue = 1,
    BeHook = 2,
    UseSkill = 4,
    Cough = 8,
};

// Enum /Script/DFMGameplay.EDFMCharacterHideReason (Form=0)
enum class EDFMCharacterHideReason : uint8_t {
    EDFMCHR_None = 0,
    EDFMCHR_Redeploy = 1,
    EDFMCHR_PropHuntHide = 2,
    EDFMCHR_VehicleHideCharacterSeat = 3,
};

// Enum /Script/DFMGameplay.EDFMMarkerPriority (Form=2)
enum class EDFMMarkerPriority : uint8_t {
    None = 0,
    NpcTalk = 1,
    Mission = 2,
    Ability = 3,
    Max = 4,
};

// Enum /Script/DFMGameplay.EDFMWaterInteractionState (Form=2)
enum class EDFMWaterInteractionState : uint8_t {
    None = 0,
    NotSwimmingCharacter = 1,
    SwimmingCharacter = 2,
    Vehicle = 3,
    StandOnVehicle = 4,
};

// Enum /Script/DFMGameplay.EDFMWaterInteractionType (Form=2)
enum class EDFMWaterInteractionType : uint8_t {
    None = 0,
    Vehicle = 1,
    Character = 2,
};

// Enum /Script/DFMGameplay.EDFMWeaponMeshType (Form=2)
enum class EDFMWeaponMeshType : uint8_t {
    Bar = 0,
    Bip = 1,
    Bullet = 2,
    Dev = 3,
    Eyec = 4,
    FroG = 5,
    FroS = 6,
    GripTape = 7,
    Han = 8,
    Handle = 9,
    Mag = 10,
    Mou = 11,
    Muz = 12,
    PisG = 13,
    ReaS = 14,
    Rec = 15,
    Sco = 16,
    Spe = 17,
    Sto = 18,
    StockP = 19,
    Tri = 20,
    Unknown = 21,
};

// Enum /Script/DFMGameplay.EDFRouletteType (Form=2)
enum class EDFRouletteType : uint8_t {
    ENone = 0,
    ERankSupport = 1,
    ESOLMarking = 2,
    EAmmoPriority = 3,
    ECommercialization = 4,
    EScope = 5,
    EMPMarking = 6,
    ESkillInspect = 7,
    EPropsItem = 8,
    ETacticalType = 9,
    EHarmonicaAuto = 10,
    EMedicine = 11,
};

// Enum /Script/DFMGameplay.EDSMCPoolMethod (Form=2)
enum class EDSMCPoolMethod : uint8_t {
    None = 0,
    AutoRelease = 1,
    ManualRelease = 2,
    ManualRelease_OnComplete = 3,
    FreeInPool = 4,
};

// Enum /Script/DFMGameplay.EDeadBodySkeletalMeshType (Form=2)
enum class EDeadBodySkeletalMeshType : uint8_t {
    None = 0,
    Player = 1,
    DarkTide_Normal = 2,
    Hudson_Normal = 3,
    DarkTide_Elite = 4,
    Hudson_Elite = 5,
    DarkTide_Boss = 6,
    Hudson_Boss = 7,
    InsuranceCompany = 8,
    BombDefusal_CT_Player = 9,
    BombDefusal_T_Player = 10,
};

// Enum /Script/DFMGameplay.EDebrisActorState (Form=2)
enum class EDebrisActorState : uint8_t {
    Hidden = 0,
    Lifting = 1,
    Visible = 2,
};

// Enum /Script/DFMGameplay.EDebugInfoType (Form=2)
enum class EDebugInfoType : uint8_t {
    All = 0,
    Base = 1,
    Weapon = 2,
    FSM = 3,
    BlackBoard = 4,
    Movement = 5,
    Camera = 6,
    Mesh = 7,
    VehicleMesh = 8,
};

// Enum /Script/DFMGameplay.EDeliverProgressionStage (Form=2)
enum class EDeliverProgressionStage : uint8_t {
    NotInRange = 0,
    ReachLocation = 1,
    Delivering = 2,
    Delivered = 3,
};

// Enum /Script/DFMGameplay.EDesClusterKind (Form=2)
enum class EDesClusterKind : uint8_t {
    ISM = 0,
    SKM = 1,
};

// Enum /Script/DFMGameplay.EDesClusterUnregReason (Form=2)
enum class EDesClusterUnregReason : uint8_t {
    Expired = 0,
    Evicted = 1,
    OwnerDestroyed = 2,
    DeinitCleanup = 3,
};

// Enum /Script/DFMGameplay.EDesHiddenEffectLocationSource (Form=2)
enum class EDesHiddenEffectLocationSource : uint8_t {
    Legacy = 0,
    HitPoint = 1,
};

// Enum /Script/DFMGameplay.EDesHiddenEffectOrientMode (Form=2)
enum class EDesHiddenEffectOrientMode : uint8_t {
    Legacy = 0,
    OppositeImpact = 1,
    AlongImpulse = 2,
    WorldUp = 3,
};

// Enum /Script/DFMGameplay.EDetonatorLightMode (Form=2)
enum class EDetonatorLightMode : uint8_t {
    Off = 0,
    Idle = 1,
    Countdown = 2,
};

// Enum /Script/DFMGameplay.EDialogJumpType (Form=2)
enum class EDialogJumpType : uint8_t {
    EDHT_Dialog = 0,
    EDHT_Group = 1,
    EDHT_OpenUI = 2,
    EDHT_Quit = 3,
    EDHT_CallLuaFunction = 4,
};

// Enum /Script/DFMGameplay.EDialogType (Form=2)
enum class EDialogType : uint8_t {
    EDT_None = 0,
    EDT_Wireless = 1,
};

// Enum /Script/DFMGameplay.EDialogueRule (Form=1)
enum class EDialogueRule : uint8_t {
    EDS_None = 0,
    EDS_InAngleRange = 1,
    EDS_NoLimit = 2,
};

// Enum /Script/DFMGameplay.EDisplayInputActionPriority_Cpp (Form=2)
enum class EDisplayInputActionPriority_Cpp : uint8_t {
    Game = 0,
    UI_HUD = 1,
    UI_Stack = 2,
    UI_Loading = 3,
    UI_Tip = 4,
    UI_Pop = 5,
    Always = 6,
    Debug = 100,
};

// Enum /Script/DFMGameplay.EDisplayInputActionValidateFlag (Form=2)
enum class EDisplayInputActionValidateFlag : uint8_t {
    None = 0,
    UIVisibility = 1,
    UIEnabled = 2,
    UIWhitelist = 4,
    UIDefault = 7,
    UIInFocusPath = 8,
    UIModalPop = 16,
    LuaCondition = 16,
    Custom = 128,
};

// Enum /Script/DFMGameplay.EDramaAct (Form=2)
enum class EDramaAct : uint8_t {
    EDA_TALK = 0,
    EDA_WAIT = 1,
    EDA_MTG = 2,
    EDA_CUSTOM = 3,
};

// Enum /Script/DFMGameplay.EDramaRole (Form=2)
enum class EDramaRole : uint8_t {
    EDR_ACTOR_1 = 0,
    EDR_ACTOR_2 = 1,
    EDR_ACTOR_3 = 2,
    EDR_ACTOR_4 = 3,
    EDR_ACTOR_5 = 4,
    EDR_ACTOR_6 = 5,
    EDR_ACTOR_7 = 6,
};

// Enum /Script/DFMGameplay.EDroneMovementMode (Form=2)
enum class EDroneMovementMode : uint8_t {
    DroneMovementMode_Default = 0,
    DroneMovementMode_PathTracing = 1,
    DroneMovementMode_HomingTarget = 2,
    DroneMovementMode_Projectile = 3,
    DroneMovementMode_HomingTargetWhenSee = 4,
    DroneMovementMode_Hover = 5,
    DroneMovementMode_StopAndDrop = 6,
};

// Enum /Script/DFMGameplay.EDsFightFlowType (Form=2)
enum class EDsFightFlowType : uint8_t {
    All = 0,
    HPGained = 1,
    Hit = 2,
    Behited = 3,
};

// Enum /Script/DFMGameplay.EDyConfigZoneType (Form=2)
enum class EDyConfigZoneType : uint8_t {
    DyAILevelAndAIDropID = 0,
};

// Enum /Script/DFMGameplay.EEffectCombustibleType (Form=2)
enum class EEffectCombustibleType : uint8_t {
    Default = 0,
    UnCombustible = 1,
    Combustible = 2,
    Ignite = 3,
    Burning = 4,
};

// Enum /Script/DFMGameplay.EEffectType (Form=2)
enum class EEffectType : uint8_t {
    BreakableEffect = 0,
    CombustibleEffect = 1,
};

// Enum /Script/DFMGameplay.EElevatorDoorState (Form=2)
enum class EElevatorDoorState : uint8_t {
    OnOpened = 0,
    OnClosed = 1,
    OnOpening = 2,
    OnClosing = 3,
};

// Enum /Script/DFMGameplay.EElevatorState (Form=2)
enum class EElevatorState : uint8_t {
    OnTop = 0,
    OnDown = 1,
    OnMovingUp = 2,
    OnMovingDown = 3,
};

// Enum /Script/DFMGameplay.EElevatorSwitchState (Form=2)
enum class EElevatorSwitchState : uint8_t {
    OnUsing = 0,
    OnGuideInteraction = 1,
};

// Enum /Script/DFMGameplay.EElevatorUsingState (Form=2)
enum class EElevatorUsingState : uint8_t {
    ENone = 0,
    EElevatorCanUsing = 1,
    EElevatorDoorBlock = 2,
    EElevatorRunning = 3,
    EElevatorCDing = 4,
};

// Enum /Script/DFMGameplay.EEndInteractionType (Form=2)
enum class EEndInteractionType : uint8_t {
    EIT_Default = 0,
    EIT_Interrupt = 1,
    EIT_Reentry = 2,
    EIT_Destruct = 3,
};

// Enum /Script/DFMGameplay.EEnvTestPathfindingStraightBatch (Form=1)
enum class EEnvTestPathfindingStraightBatch : uint8_t {
    PathExist = 0,
    PathCost = 1,
    PathLength = 2,
};

// Enum /Script/DFMGameplay.EEquipLevel (Form=2)
enum class EEquipLevel : uint8_t {
    None = 0,
    One = 1,
    Two = 2,
    Three = 3,
    Four = 4,
    Five = 5,
    Six = 6,
    Max = 7,
};

// Enum /Script/DFMGameplay.EEquipmentHideReason (Form=2)
enum class EEquipmentHideReason : uint8_t {
    EquipmentHide_None = 0,
    EquipmentHide_FPPBeingCarryBody = 1,
    EquipmentHide_Vehicle = 2,
};

// Enum /Script/DFMGameplay.EEscortBossState (Form=2)
enum class EEscortBossState : uint8_t {
    None = 0,
    BossAppear = 1,
    Manning = 2,
    Escort2Door = 3,
    Escort2Helicopter = 4,
    BossDownCarryBossOpenDoor = 5,
    CarryBoss2HelicopterPutDownBoss = 6,
};

// Enum /Script/DFMGameplay.EEventType (Form=2)
enum class EEventType : uint8_t {
    None = 0,
    CarryInEquipmentValue = 1,
    CarryOutProfit = 2,
    OneTimeEvent = 3,
    GetMandelBrickFrequency = 4,
    ReceiveContractFrequency = 5,
};

// Enum /Script/DFMGameplay.EExecuteEnemyBoss05 (Form=2)
enum class EExecuteEnemyBoss05 : uint8_t {
    Type1 = 1,
    Type2 = 2,
};

// Enum /Script/DFMGameplay.EExitCloseType (Form=2)
enum class EExitCloseType : uint8_t {
    None = 0,
    LimitedTime = 1,
    AfterCountDown = 2,
    AfterEscapeCount = 3,
};

// Enum /Script/DFMGameplay.EExitConditionEquipmentState (Form=2)
enum class EExitConditionEquipmentState : uint8_t {
    None = 0,
    Exist = 1,
    Empty = 2,
};

// Enum /Script/DFMGameplay.EExitConditionEquipmentType (Form=2)
enum class EExitConditionEquipmentType : uint8_t {
    None = 0,
    Helmet = 101,
    BreastPlate = 105,
    ChestHanging = 107,
    Bag = 108,
};

// Enum /Script/DFMGameplay.EExitConditionType (Form=2)
enum class EExitConditionType : uint8_t {
    Unconditional = 0,
    Payment = 1,
    PayItem = 2,
    EquipmentLimit = 3,
    RoleLoadLimit = 4,
    ItemLimit = 5,
};

// Enum /Script/DFMGameplay.EExitMatchInfoSwitchType (Form=2)
enum class EExitMatchInfoSwitchType : uint8_t {
    None = -1,
    NoCtrl = 0,
    Open = 1,
    Close = 2,
};

// Enum /Script/DFMGameplay.EExitMethodType (Form=2)
enum class EExitMethodType : uint8_t {
    Solo = 0,
    Together = 1,
};

// Enum /Script/DFMGameplay.EExitNoticeAreaType (Form=2)
enum class EExitNoticeAreaType : uint8_t {
    Default = 0,
    Disable = 1,
};

// Enum /Script/DFMGameplay.EExitOpenType (Form=2)
enum class EExitOpenType : uint8_t {
    Normal = 0,
    Random = 1,
    Delay = 2,
    Switch = 3,
    Event = 4,
    Payment = 5,
    Item = 6,
};

// Enum /Script/DFMGameplay.EExitStageType (Form=2)
enum class EExitStageType : uint8_t {
    NotActive = 0,
    WaitingAwake = 1,
    Awake = 2,
    ResetCoolDown = 3,
    Close = 4,
};

// Enum /Script/DFMGameplay.EExitState (Form=2)
enum class EExitState : uint8_t {
    Normal = 1,
    WaitingToEscape = 2,
    Escaped = 3,
    ReadyToStartEscape = 4,
    InEscaping = 5,
};

// Enum /Script/DFMGameplay.EExitTriggerCampLimitType (Form=2)
enum class EExitTriggerCampLimitType : uint8_t {
    None = 0,
    Saeed = 1,
    Desmoulin = 2,
};

// Enum /Script/DFMGameplay.EExitTriggerScreenType (Form=2)
enum class EExitTriggerScreenType : uint8_t {
    Default = 0,
    Gray = 1,
    Green = 2,
    Red = 3,
    Yellow = 4,
};

// Enum /Script/DFMGameplay.EExitTriggerType (Form=2)
enum class EExitTriggerType : uint8_t {
    SingleExit = 0,
    MultipleExit = 1,
    FakeExit = 2,
};

// Enum /Script/DFMGameplay.EExitUIStateType (Form=2)
enum class EExitUIStateType : uint8_t {
    Normal = 0,
    Pay = 1,
    Limit = 2,
    Special = 3,
    Event = 4,
};

// Enum /Script/DFMGameplay.EExoSkeletonAudioMode (Form=2)
enum class EExoSkeletonAudioMode : uint8_t {
    Play = 0,
    Resume = 1,
    Stop = 2,
};

// Enum /Script/DFMGameplay.EFaceToLocationType (Form=2)
enum class EFaceToLocationType : uint8_t {
    FaceToLocationType_CurrentLocation = 0,
    FaceToLocationType_LastSeeLocation = 1,
    FaceToLocationType_CoverCorner = 2,
    FaceToLocationType_MoveDirection = 3,
};

// Enum /Script/DFMGameplay.EFaceToTurnType (Form=2)
enum class EFaceToTurnType : uint8_t {
    FaceToTurnType_KeepLerp = 0,
    FaceToTurnType_TurnOnce = 1,
};

// Enum /Script/DFMGameplay.EFireCrackerEmitterState (Form=2)
enum class EFireCrackerEmitterState : uint8_t {
    None = 0,
    Idle = 1,
    Active = 2,
    Showing = 3,
    Cooling = 4,
    End = 5,
};

// Enum /Script/DFMGameplay.EFireCrackerEmitterType (Form=2)
enum class EFireCrackerEmitterType : uint8_t {
    None = 0,
    OnlyDrop = 1,
    Major = 2,
    Sub = 3,
};

// Enum /Script/DFMGameplay.EFireCrackerRankType (Form=2)
enum class EFireCrackerRankType : uint8_t {
    None = 0,
    UseItem = 1,
    WithShow = 2,
};

// Enum /Script/DFMGameplay.EFireMoveStyleBodyState (Form=2)
enum class EFireMoveStyleBodyState : uint8_t {
    Stand = 0,
    Sprint = 1,
    Crouch = 2,
    Prone = 3,
};

// Enum /Script/DFMGameplay.EFishEffectType (Form=0)
enum class EFishEffectType : uint8_t {
    CastEffect = 0,
    HookEffect = 1,
    BiteEffect = 2,
    SuccessEffect = 3,
};

// Enum /Script/DFMGameplay.EFootprintSearchState (Form=2)
enum class EFootprintSearchState : uint8_t {
    None = 0,
    Enemy = 1,
    Footprint = 2,
    PickupContainer = 3,
};

// Enum /Script/DFMGameplay.EFootprintSearchTargetState (Form=2)
enum class EFootprintSearchTargetState : uint8_t {
    None = 0,
    Active = 1,
    Dead = 2,
    Exit = 3,
};

// Enum /Script/DFMGameplay.EFootprintSearchType (Form=2)
enum class EFootprintSearchType : uint8_t {
    None = 0,
    AimEnemy = 1,
    OtherTarget = 2,
};

// Enum /Script/DFMGameplay.EFormationSyncType (Form=2)
enum class EFormationSyncType : uint8_t {
    FollowSlot = 0,
    SyncPathFollowProgress = 1,
};

// Enum /Script/DFMGameplay.EFunctionBusinessLogic (Form=2)
enum class EFunctionBusinessLogic : uint8_t {
    None = 0,
    ThrownDefault = 1,
    ThrownInHand = 2,
    ThrownQuick = 3,
    InputSwitch = 4,
    InputHold = 5,
    InputMix = 6,
};

// Enum /Script/DFMGameplay.EGPEffectStaus (Form=2)
enum class EGPEffectStaus : uint8_t {
    None = 0,
    Running = 1,
};

// Enum /Script/DFMGameplay.EGPPlayParticleEffectTeamRole (Form=2)
enum class EGPPlayParticleEffectTeamRole : uint8_t {
    ROLE_All = 0,
    ROLE_Team = 1,
    ROLE_Enermy = 2,
};

// Enum /Script/DFMGameplay.EGameBrocastChannel (Form=2)
enum class EGameBrocastChannel : uint8_t {
    Local = 0,
    Global = 1,
    Team = 2,
    Zone = 3,
};

// Enum /Script/DFMGameplay.EGameBrocastType (Form=2)
enum class EGameBrocastType : uint8_t {
    KillInfo = 0,
    GameInfo = 1,
    TeamInfo = 2,
    GamePlayerInfo = 3,
    AntiCheatDetectionInfo = 4,
};

// Enum /Script/DFMGameplay.EGameDifficultLevel (Form=2)
enum class EGameDifficultLevel : uint8_t {
    Simple = 1,
    Normal = 2,
    Hard = 3,
};

// Enum /Script/DFMGameplay.EGeneralSignificanceType (Form=2)
enum class EGeneralSignificanceType : uint8_t {
    None = 0,
    Weapon = 1,
    SmallProp = 2,
    BigProp = 3,
    ImportantProp = 4,
    PCImportant = 5,
    Max = 6,
};

// Enum /Script/DFMGameplay.EGenericFlagType (Form=2)
enum class EGenericFlagType : uint8_t {
    Flag0 = 0,
    Flag1 = 1,
    Flag2 = 2,
    Flag3 = 3,
    Flag4 = 4,
    Flag5 = 5,
    Flag6 = 6,
    Flag7 = 7,
    Flag8 = 8,
    Flag9 = 9,
    Flag10 = 10,
    Flag11 = 11,
    Flag12 = 12,
    Flag13 = 13,
    Flag14 = 14,
    Flag15 = 15,
};

// Enum /Script/DFMGameplay.EGroupAIActions (Form=2)
enum class EGroupAIActions : uint8_t {
    ENone = 0,
    EScene_Patrol = 1,
    EScene_Guard = 2,
    EScene_Gather = 3,
    ECombat_Assault = 4,
    ECombat_Normal = 5,
    ECombat_Dodge = 6,
    ECombat_TacticalPos = 7,
    EGroupAI_MAX = 8,
};

// Enum /Script/DFMGameplay.EGroupDebugInfo (Form=2)
enum class EGroupDebugInfo : uint8_t {
    EGroupObject = 0,
    EGoal = 1,
    EPathObject = 2,
    EFightTarget = 3,
    EFireValue = 4,
    EEnd = 5,
};

// Enum /Script/DFMGameplay.EGroupPatrolPose (Form=2)
enum class EGroupPatrolPose : uint8_t {
    WALK = 0,
    STAND = 1,
    SPRINT = 2,
};

// Enum /Script/DFMGameplay.EGuardAnimType (Form=2)
enum class EGuardAnimType : uint8_t {
    RandomPlay = 0,
    OrderPlay = 1,
    End = 2,
};

// Enum /Script/DFMGameplay.EGuardType (Form=2)
enum class EGuardType : uint8_t {
    Order = 0,
    ToAndFrom = 1,
    Random = 2,
    End = 3,
};

// Enum /Script/DFMGameplay.EHDInputEnableMapType (Form=2)
enum class EHDInputEnableMapType : uint8_t {
    HudState = 0,
    MainStage = 1,
    PlayMode = 2,
    Dynamic = 3,
    ByKey = 4,
    MatchPause = 5,
    NumMax = 6,
};

// Enum /Script/DFMGameplay.EHDInputEnableRuleType (Form=2)
enum class EHDInputEnableRuleType : uint8_t {
    Whitelist = 0,
    Blacklist = 1,
};

// Enum /Script/DFMGameplay.EHUDProgressState (Form=2)
enum class EHUDProgressState : uint8_t {
    Idle = 0,
    Operating = 1,
    Finished = 2,
    Interrupted = 3,
    TimedOut = 4,
};

// Enum /Script/DFMGameplay.EHackPcMiniGameType (Form=2)
enum class EHackPcMiniGameType : uint8_t {
    EMorceCode = 0,
    EFingerprint = 1,
};

// Enum /Script/DFMGameplay.EHangUpDetecteDynamicCloseState (Form=2)
enum class EHangUpDetecteDynamicCloseState : uint8_t {
    FirstEnterLoading = 0,
    Logout = 1,
    RebornLoading = 2,
    Death = 3,
};

// Enum /Script/DFMGameplay.EHardPointFightStatus (Form=2)
enum class EHardPointFightStatus : uint8_t {
    Neutral = 0,
    Friendly = 1,
    Enemy = 2,
};

// Enum /Script/DFMGameplay.EHardPointOwnershipStatus (Form=2)
enum class EHardPointOwnershipStatus : uint8_t {
    Neutral = 0,
    Contesting = 1,
    Camp0 = 2,
    Camp1 = 3,
    Lock = 4,
};

// Enum /Script/DFMGameplay.EHardPointStatus (Form=2)
enum class EHardPointStatus : uint8_t {
    Lock = 0,
    PreActive = 1,
    Active = 2,
};

// Enum /Script/DFMGameplay.EHealthAttributeUnit (Form=2)
enum class EHealthAttributeUnit : uint8_t {
    Normal = 0,
    Percent = 1,
};

// Enum /Script/DFMGameplay.EHelmetMaskType (Form=2)
enum class EHelmetMaskType : uint8_t {
    Type_None = 0,
    Type_Mask = 1,
    Type_NightVision = 2,
};

// Enum /Script/DFMGameplay.EHelmetProtectionPart (Form=2)
enum class EHelmetProtectionPart : uint8_t {
    Head = 1,
    Face = 2,
    Ear = 3,
    UpFace = 4,
    DownFace = 5,
};

// Enum /Script/DFMGameplay.EHeroType (Form=2)
enum class EHeroType : uint8_t {
    C101_Medic = 0,
    C201_Sniper = 1,
    C301_Assault = 2,
    C401_Gunner = 3,
};

// Enum /Script/DFMGameplay.EHighlightMomentEventType (Form=2)
enum class EHighlightMomentEventType : uint8_t {
    GameStart = 1,
    GameEnd = 2,
    GameEndDS = 3,
    GameEndView = 4,
    KillEvent = 5,
    BattleExpCut = 6,
    BattleExpLog = 7,
    TacticalSupport = 8,
    EnterVehicle = 9,
    ZoneTaken = 10,
    DeployBeacon = 11,
    SOLGainItem = 12,
    SOLGetMandelBrick = 13,
    SOLDecryptMandelBrick = 14,
    SOLCopyMandelBrick = 15,
    SOLMandelBrickTakenOut = 16,
    PlayerReborn = 17,
    VehicleDestory = 18,
    GameToHall = 19,
    LognHall = 20,
    SOLRescueInfo = 21,
    SOLBeRescueInfo = 22,
    UseSkill = 23,
};

// Enum /Script/DFMGameplay.EInAllDirection (Form=2)
enum class EInAllDirection : uint8_t {
    Front = 0,
    Back = 1,
    Left = 2,
    Right = 3,
    LF = 4,
    RF = 5,
    LB = 6,
    RB = 7,
};

// Enum /Script/DFMGameplay.EInteractorIronGauzeState (Form=2)
enum class EInteractorIronGauzeState : uint8_t {
    IronGauze_Normal = 0,
    IronGauze_Cutting = 1,
    IronGauze_Cutted = 2,
    IronGauze_Kicked = 3,
};

// Enum /Script/DFMGameplay.EInteractorOBOutLineEffectType (Form=2)
enum class EInteractorOBOutLineEffectType : uint8_t {
    OutLineType_None = 0,
    OutLineType_GoldItem = 1,
    OutLineType_RedItem = 2,
    OutLineType_DecipherDevice_Gold = 3,
    OutLineType_DecipherDevice_White = 4,
};

// Enum /Script/DFMGameplay.EInteractorOptExecuteState (Form=2)
enum class EInteractorOptExecuteState : uint8_t {
    ES_None = 0,
    ES_Executing = 1,
    ES_Finished = 2,
};

// Enum /Script/DFMGameplay.EInteractorOutlineParamType (Form=2)
enum class EInteractorOutlineParamType : uint8_t {
    Scalar = 0,
    Vector = 1,
    Color = 2,
};

// Enum /Script/DFMGameplay.EIrisDataType (Form=0)
enum class EIrisDataType : uint8_t {
    NONE = 0,
    DAMAGE = 1,
    DAMAGE_TANK = 2,
    DAMAGE_GRENADE = 3,
    DAMAGE_VEHICLE = 4,
    DAMAGE_AI = 5,
    DAMAGE_TRAIN = 6,
};

// Enum /Script/DFMGameplay.EItemFppOrTppType (Form=2)
enum class EItemFppOrTppType : uint8_t {
    UnDefined = 0,
    Fpp = 1,
    Tpp = 2,
};

// Enum /Script/DFMGameplay.EItemInfoUpdatedReason (Form=2)
enum class EItemInfoUpdatedReason : uint8_t {
    None = 0,
    ItemState = 1,
    ItemCount = 2,
    Location = 3,
    Durability = 4,
    DurabilityLimit = 5,
    ArmorHealth = 6,
    ArmorHealthMax = 7,
    WeaponDesc = 8,
    SearchState = 9,
    UsingOwner = 10,
    Coins = 11,
    RemainTimes = 12,
    WeaponRackInfo = 13,
    FootballSignature = 14,
    Owner = 15,
    FalloutType = 16,
    ContainPlayerIds = 17,
    ContainNums = 18,
    IsWantedItem = 19,
    CooldownEndTimestamp = 20,
    UseCount = 21,
    ItemUseState = 22,
    BombDefusalPrice = 23,
    BombDefusalItemType = 24,
    TwigCoord = 25,
};

// Enum /Script/DFMGameplay.EItemMoveExtraType (Form=2)
enum class EItemMoveExtraType : uint8_t {
    None = 0,
    TriggerContainerReplaceFailBackup = 1,
};

// Enum /Script/DFMGameplay.EItemMoveResult (Form=2)
enum class EItemMoveResult : uint8_t {
    EItemMoveResult_None = 0,
    EItemMoveResult_Success = 1,
    EItemMoveResult_PerkEquipSuccess = 2,
    EItemMoveResult_SourceItemNotFound = 3,
    EItemMoveResult_SpaceNotFound = 4,
    EItemMoveResult_UnknownError = 5,
    EItemMoveResult_EquipConflict = 6,
    EItemMoveResult_OutOfLootDistance = 7,
    EItemMoveResult_NoEnoughSpace = 8,
    EItemMoveResult_RefContainerItemsNoEnoughSpace = 9,
    EItemMoveResult_MergeBindItemWithUnbindItem = 10,
    EItemMoveResult_SourceObjNotLootable = 11,
    EItemMoveResult_TargetObjNotLootable = 12,
    EItemMoveResult_SourceObjNotInteractingWithPlayer = 13,
    EItemMoveResult_TargetObjNotInteractingWithPlayer = 14,
    EItemMoveResult_ArchiveObjNotAllowLoot = 15,
    EItemMoveResult_SpaceNotValidForVehicle = 16,
    EItemMoveResult_ItemIsUsing = 17,
    EItemMoveResult_ItemBelongsToOtherPlayer = 18,
    EItemMoveResult_SelfContainerNotAllow = 19,
    EItemMoveResult_MoveKeyChainNotAllow = 20,
    EItemMoveResult_WeaponAndAmmoNotMatch = 21,
    EItemMoveResult_SameLocationMove = 22,
    EItemMoveResult_MoveBagNoEnoughSpace = 23,
    EITemMoveResult_ItemNotInOriginSpace = 24,
    EITemMoveResult_GuideItemInvalidMove = 25,
    EItemMoveResult_SlotNotMovableInGame = 26,
    EItemMoveResult_OperateWeaponNotAllow = 27,
    EItemMoveResult_ItemNotSearched = 28,
    EItemMoveResult_CharacterExitStateInvalid = 29,
    EItemMoveResult_InteractCheckFail = 30,
    EItemMoveResult_SourceLootObjNotExist = 31,
    EItemMoveResult_JailBreakFobidden = 32,
    EItemMoveResult_FobiddenInCollectionRoom = 33,
    EItemMoveResult_DroppedAdapterNumLimit = 34,
    EItemMoveResult_PropHuntHidingMouseGetProxyItemFallback = 35,
};

// Enum /Script/DFMGameplay.EItemSourceType (Form=2)
enum class EItemSourceType : uint8_t {
    None = 0,
    NaturalContainer = 1,
    NaturalPickup = 2,
    Bot = 3,
    EnemyPlayer = 4,
    TeammatePlayer = 5,
};

// Enum /Script/DFMGameplay.EItemSpaceType (Form=2)
enum class EItemSpaceType : uint8_t {
    None = 0,
};

// Enum /Script/DFMGameplay.EJoggleCameraType (Form=2)
enum class EJoggleCameraType : uint8_t {
    EJoggleCameraType_Default = 0,
    EJoggleCameraType_CharacterPain = 1,
};

// Enum /Script/DFMGameplay.EKeyActionLogic (Form=2)
enum class EKeyActionLogic : uint8_t {
    None = 0,
    Switch = 1,
    Hold = 2,
};

// Enum /Script/DFMGameplay.EKeyFunctionBindType (Form=2)
enum class EKeyFunctionBindType : uint8_t {
    None = 0,
    FixedBind = 1,
    OptionalBind = 2,
    ModifiableBind = 3,
};

// Enum /Script/DFMGameplay.EKillInfoMemberType (Form=2)
enum class EKillInfoMemberType : uint8_t {
    None = 0,
    All = 1,
    NormalAI = 2,
    SpecialAI = 3,
    AllPlayer = 4,
    CampMember = 5,
    TeamMember = 6,
    Self = 7,
};

// Enum /Script/DFMGameplay.EKuroshioShellDropMethod (Form=2)
enum class EKuroshioShellDropMethod : uint8_t {
    RANDOM = 0,
    ORDER = 1,
};

// Enum /Script/DFMGameplay.ELauncherDir (Form=2)
enum class ELauncherDir : uint8_t {
    Default = 0,
    F = 1,
    R = 2,
    L = 3,
    B = 4,
};

// Enum /Script/DFMGameplay.ELauncherProjectileType (Form=2)
enum class ELauncherProjectileType : uint8_t {
    Default = 0,
    Airburst = 1,
};

// Enum /Script/DFMGameplay.ELauncherType (Form=2)
enum class ELauncherType : uint8_t {
    Auto = 0,
    TestRandom = 1,
};

// Enum /Script/DFMGameplay.ELeanControlType (Form=2)
enum class ELeanControlType : uint8_t {
    None = 0,
    Other = 1,
    ZoomAutoLean = 2,
};

// Enum /Script/DFMGameplay.ELootTotalValueRecordReason (Form=0)
enum class ELootTotalValueRecordReason : uint8_t {
    Exit = 0,
    Dead = 1,
    TimeOver = 2,
};

// Enum /Script/DFMGameplay.EMDVSwitchingMode (Form=2)
enum class EMDVSwitchingMode : uint8_t {
    Interp = 0,
    OnZoomIn = 1,
    ZoomedIn = 2,
};

// Enum /Script/DFMGameplay.EMPMatchFeature (Form=2)
enum class EMPMatchFeature : uint8_t {
    None = 0,
    AnyFightBack = 1,
    FinalSectorFightBack = 2,
    FinalContest = 3,
    ControlExtraTime = 4,
    MAX = 5,
};

// Enum /Script/DFMGameplay.EMapClickMode (Form=2)
enum class EMapClickMode : uint8_t {
    Normal = 0,
    Detector = 1,
    Commander = 2,
};

// Enum /Script/DFMGameplay.EMapIconGamePlayMode (Form=2)
enum class EMapIconGamePlayMode : uint8_t {
    None = 0,
    MapIconGamePlayMode_SOL = 1,
    EMapIconGamePlayMode_Raid = 4,
    MapIconGamePlayMode_IrisDiscovery = 8,
    MapIconGamePlayMode_BattleField = 16,
    MapIconGamePlayMode_Breakthrough = 32,
    MapIconGamePlayMode_SafeHouse = 64,
};

// Enum /Script/DFMGameplay.EMapInteractorType (Form=2)
enum class EMapInteractorType : uint8_t {
    HiddenItem = 0,
    AmmoBox = 1,
    IronGauze = 2,
};

// Enum /Script/DFMGameplay.EMapRegionHelperType (Form=2)
enum class EMapRegionHelperType : uint8_t {
    RegionCenter = 0,
    GamePlayRegion = 1,
};

// Enum /Script/DFMGameplay.EMatchIsolateSpecialType (Form=2)
enum class EMatchIsolateSpecialType : uint8_t {
    Isolate_Normal = 0,
    Isolate_Simulator = 1,
    Isolate_Negative = 2,
    Isolate_Cheat = 3,
    Isolate_Under_Trade = 4,
    Isolate_RedList = 5,
    Isolate_GrayList = 6,
    Isolate_Cheat_Extreme = 7,
};

// Enum /Script/DFMGameplay.EMatchOverReason (Form=2)
enum class EMatchOverReason : uint8_t {
    Escaped = 0,
    Dead = 1,
    TimeOver = 2,
    Quit = 3,
    GiveUp = 4,
    Complete = 5,
    Fail = 6,
    MatchEnd = 7,
    BlastingRedScreenQuit = 8,
};

// Enum /Script/DFMGameplay.EMatchSOLOMode (Form=2)
enum class EMatchSOLOMode : uint8_t {
    MatchSOLOMode_None = 0,
    MatchSOLOMode_PMC = 1,
    MatchSOLOMode_SCAV = 2,
};

// Enum /Script/DFMGameplay.EMatchSubType (Form=2)
enum class EMatchSubType : uint8_t {
    SubType_None = 0,
    SubType_SOL = 1,
    SubType_PVE = 2,
};

// Enum /Script/DFMGameplay.EMatchType (Form=2)
enum class EMatchType : uint8_t {
    MatchType_Normal = 1,
    MatchType_Ladder = 2,
    MatchType_Room = 3,
    MatchType_OpenWorld = 4,
    MatchType_Guide = 5,
};

// Enum /Script/DFMGameplay.EMauriceSkillType (Form=2)
enum class EMauriceSkillType : uint8_t {
    Attack01 = 0,
    Attack02 = 1,
};

// Enum /Script/DFMGameplay.EMedicineConditionLogicOp (Form=2)
enum class EMedicineConditionLogicOp : uint8_t {
    RequireAll = 0,
    RequireAny = 1,
};

// Enum /Script/DFMGameplay.EMedicineInputReleaseReason (Form=2)
enum class EMedicineInputReleaseReason : uint8_t {
    Released = 0,
    Cancelled = 1,
};

// Enum /Script/DFMGameplay.EMedicineRouletteDisplayType (Form=2)
enum class EMedicineRouletteDisplayType : uint8_t {
    None = 0,
    EnhancedInjection = 1,
    HealthKit_Rapid = 2,
    HealthKit_Full = 3,
    SurgeryKit = 4,
    PainKillerDrug = 5,
    ArmorRepairKit = 6,
    HelmetRepairKit = 7,
    Hemostatic = 8,
    Others = 9,
};

// Enum /Script/DFMGameplay.EMedicineRouletteItemSortType (Form=2)
enum class EMedicineRouletteItemSortType : uint8_t {
    Normal = 0,
    FullRestoreFirst = 1,
    FullRestoreHelmetFirst = 2,
    FullRestoreArmorFirst = 3,
};

// Enum /Script/DFMGameplay.EMeleeStrikeCapsuleAxis (Form=2)
enum class EMeleeStrikeCapsuleAxis : uint8_t {
    X = 0,
    NegX = 1,
    Y = 2,
    NegY = 3,
    Z = 4,
    NegZ = 5,
    Custom = 6,
};

// Enum /Script/DFMGameplay.EMiniMapIconLayer (Form=2)
enum class EMiniMapIconLayer : uint8_t {
    Lowest = 0,
    Base = 1,
    Line = 2,
};

// Enum /Script/DFMGameplay.EModalPointType (Form=2)
enum class EModalPointType : uint8_t {
    ENone = 0,
    EFight = 1,
    EConquer = 2,
    ELogistics = 3,
    EInformation = 4,
};

// Enum /Script/DFMGameplay.EModeType (Form=2)
enum class EModeType : uint8_t {
    ModeType_TKV = 1,
};

// Enum /Script/DFMGameplay.EMotionActionFrameType (Form=2)
enum class EMotionActionFrameType : uint8_t {
    AnimFrame = 0,
    TickActionFrame = 1,
    RequestSeparatorFrame = 2,
};

// Enum /Script/DFMGameplay.EMotionActionMsgType (Form=2)
enum class EMotionActionMsgType : uint8_t {
    None = 0,
    NewActionFrames = 1,
    NewTickActionFrame = 2,
    RequestSeparatorFrame = 3,
};

// Enum /Script/DFMGameplay.EMotionCorrectionTargetKey (Form=2)
enum class EMotionCorrectionTargetKey : uint8_t {
    None = 0,
    FirstTarget = 1,
    SecondTarget = 2,
    ThirdTarget = 3,
    MaxTargetSeq = 4,
    PreTarget = 5,
    RealTarget = 6,
    PostTarget = 7,
    FinalTarget = 8,
};

// Enum /Script/DFMGameplay.EMotionSegmentType (Form=2)
enum class EMotionSegmentType : uint8_t {
    Normal = 0,
    FilterByTags = 1,
    TraversalAction = 2,
};

// Enum /Script/DFMGameplay.EMovePlanAvoidanceStatus (Form=2)
enum class EMovePlanAvoidanceStatus : uint8_t {
    None = 0,
    Idle = 1,
    Wait = 2,
    Move = 3,
};

// Enum /Script/DFMGameplay.EMoveStuckReason (Form=2)
enum class EMoveStuckReason : uint8_t {
    ENone = 0,
    EInVStuck = 1,
    EInStepUpOverSlope = 2,
    EInStepUpOverSlopeFix = 3,
    EInSlideCapsuleTopStuck = 4,
    EOriginInVStuck = 5,
    EInSlideCapsuleBottomStuck = 6,
    EInPenetrationError = 7,
};

// Enum /Script/DFMGameplay.EMoveTestStuckPointStatus (Form=2)
enum class EMoveTestStuckPointStatus : uint8_t {
    NotProcessed = 0,
    TicketCreated = 1,
    SlightStuckIgnore = 2,
    OutOfBoundsIgnore = 3,
    NoStuckConfirmed = 4,
    NeedsEvaluation = 5,
    EvaluatedIgnore = 6,
    Other = 7,
};

// Enum /Script/DFMGameplay.EMovingFishMovementType (Form=2)
enum class EMovingFishMovementType : uint8_t {
    MT_None = 0,
    MT_Path = 1,
    MT_Escape = 2,
    MT_Wait = 3,
};

// Enum /Script/DFMGameplay.EMusicPlayerStateType (Form=2)
enum class EMusicPlayerStateType : uint8_t {
    EMusicPlayerStateType_None = 0,
    EMusicPlayerStateType_Play = 1,
    EMusicPlayerStateType_Pause = 2,
};

// Enum /Script/DFMGameplay.ENPCCategory (Form=2)
enum class ENPCCategory : uint8_t {
    SKILL_STATUS_UNKNOW = 0,
    SKILL_STATUS_READY = 1,
    SKILL_STATUS_PRECAST = 2,
    SKILL_STATUS_CASTING = 3,
    SKILL_STATUS_AFTERCAST = 4,
    SKILL_STATUS_FINISH = 5,
    SKILL_STATUS_COOLING = 6,
    SKILL_STATUS_CHARGING = 7,
    SKILL_STATUS_PREPARING = 8,
};

// Enum /Script/DFMGameplay.ENPCService (Form=1)
enum class ENPCService : uint8_t {
    ENS_Dialogue = 0,
    ENS_Business = 1,
    ENS_RaidTrigger = 2,
};

// Enum /Script/DFMGameplay.ENameCardMaterialParamOverrideType (Form=2)
enum class ENameCardMaterialParamOverrideType : uint8_t {
    Texture = 0,
    Float = 1,
    Vector = 2,
};

// Enum /Script/DFMGameplay.ENarrowLanePatchMarkType (Form=2)
enum class ENarrowLanePatchMarkType : uint8_t {
    Expand = 0,
    ForceMark = 1,
};

// Enum /Script/DFMGameplay.ENavAreaFlag (Form=1)
enum class ENavAreaFlag : uint8_t {
    Default = 0,
    Climb = 1,
    Vault = 2,
    JumpOff = 3,
    Door = 4,
    Shallow = 5,
    DeepWater = 6,
    GroundPatch = 7,
    Fire = 8,
    LinkBotMove = 9,
    Ability = 10,
};

// Enum /Script/DFMGameplay.ENavLinkType (Form=2)
enum class ENavLinkType : uint8_t {
    None = 0,
    Jump = 1,
    Vault = 2,
    JumpAndVault = 3,
    Zipline = 4,
    ClimbLadder = 5,
    JumpAndZipline = 6,
    ZiplineAndGetOff = 7,
    JumpAndParachute = 8,
    VaultOver = 9,
    VaultHigh = 10,
    VaultOverHigh = 11,
    _Invalid = 12,
};

// Enum /Script/DFMGameplay.ENightVisionEquipmentState (Form=2)
enum class ENightVisionEquipmentState : uint8_t {
    Unknown = 0,
    On = 1,
    Off = 2,
    NotEquipped = 3,
};

// Enum /Script/DFMGameplay.ENightVisionEquipmentType (Form=2)
enum class ENightVisionEquipmentType : uint8_t {
    NightVisionDevice = 0,
    ThermalImaging = 1,
    FlashLight = 2,
    Max = 3,
};

// Enum /Script/DFMGameplay.EOBBreakThroughOutLineEffectType (Form=2)
enum class EOBBreakThroughOutLineEffectType : uint8_t {
    Red = 0,
    Green = 1,
};

// Enum /Script/DFMGameplay.EOBBroadcastTipsType (Form=2)
enum class EOBBroadcastTipsType : uint8_t {
    None = 0,
    EvacuationInfo = 1,
    RescueInfo = 2,
    KillInfo = 3,
    WipedInfo = 4,
    EvacuationPaymentInfo = 5,
};

// Enum /Script/DFMGameplay.EOBCompetitionSystem (Form=2)
enum class EOBCompetitionSystem : uint8_t {
    MandelBrick = 0,
    ScoringPointsOnly = 1,
    ScoringMatchPoints = 2,
    UnValid = 3,
};

// Enum /Script/DFMGameplay.EOBInventoryValueChangeType (Form=2)
enum class EOBInventoryValueChangeType : uint8_t {
    NoChange = 0,
    Increase = 1,
    Decrease = 2,
};

// Enum /Script/DFMGameplay.EOBPlayerStatusType (Form=2)
enum class EOBPlayerStatusType : uint8_t {
    Alive = 0,
    FirstDeath = 1,
    KnockedDown = 2,
    Died = 3,
    Escaped = 4,
    NotDeadAndCarryBySomeOne = 5,
    DeployNotFinished = 6,
    UnValid = 7,
};

// Enum /Script/DFMGameplay.EOBPlayerSubStatusType (Form=2)
enum class EOBPlayerSubStatusType : uint8_t {
    Default = 0,
    NotDeadAndCarryBySomeOne = 1,
    DeployNotFinished = 2,
};

// Enum /Script/DFMGameplay.EOBScoreAnimState (Form=2)
enum class EOBScoreAnimState : uint8_t {
    Idle = 0,
    Playing = 1,
    Threshold = 2,
    MovingOffset = 3,
};

// Enum /Script/DFMGameplay.EOBTeamColorSlot (Form=2)
enum class EOBTeamColorSlot : uint8_t {
    None = 0,
    Color1 = 1,
    Color2 = 2,
    Color3 = 3,
    Color4 = 4,
    Color5 = 5,
    Color6 = 6,
    Color7 = 7,
    AI = 8,
};

// Enum /Script/DFMGameplay.EOBTeamListInfoShowType (Form=2)
enum class EOBTeamListInfoShowType : uint8_t {
    EarnedValue = 0,
    TotalValue = 1,
    KillNums = 2,
    TotalKillNums = 3,
    TotalScore = 4,
    Max = 5,
};

// Enum /Script/DFMGameplay.EOBTeamScoreChangeSource (Form=2)
enum class EOBTeamScoreChangeSource : uint8_t {
    None = 0,
    Inventory = 1,
    Kill = 2,
    MandelBrick = 3,
};

// Enum /Script/DFMGameplay.EObserverOutlineType (Form=2)
enum class EObserverOutlineType : uint8_t {
    None = 0,
    SOL_Teammate = 1,
    SOL_Enemy = 2,
    SOL_AI = 3,
    SOL_FreeCamera = 4,
    MP_Attacker = 5,
    MP_Defender = 6,
    OBorReplay = 7,
    TeamColor1 = 8,
    TeamColor2 = 9,
    TeamColor3 = 10,
    TeamColor4 = 11,
    TeamColor5 = 12,
    TeamColor6 = 13,
    TeamColor7 = 14,
    GoldItem = 15,
    RedItem = 16,
    DecipherDevice_Gold = 17,
    DecipherDevice_White = 18,
    MP_Red = 19,
    MP_Green = 20,
};

// Enum /Script/DFMGameplay.EOpenHUDFinishResult (Form=2)
enum class EOpenHUDFinishResult : uint8_t {
    None = 0,
    Success = 1,
    Interrupted = 2,
    Timeout = 3,
};

// Enum /Script/DFMGameplay.EOperateFailedType (Form=2)
enum class EOperateFailedType : uint8_t {
    OperateFailedBegin = 0,
    Props = 1,
    ArmdedForce = 2,
    Others = 3,
    OperateFailedMax = 99,
};

// Enum /Script/DFMGameplay.EOrginNamrCardReplaceType (Form=2)
enum class EOrginNamrCardReplaceType : uint8_t {
    None = 0,
    Texture = 1,
    Material = 2,
};

// Enum /Script/DFMGameplay.EOutLineRole (Form=2)
enum class EOutLineRole : uint8_t {
    OutLineRole_ALL = 0,
    OutLineRole_Only3P = 1,
    OutLineRole_Only1p = 2,
    OutLineRole_OnlySource = 3,
    OutLineRole_SourceAndTeammate = 4,
    OutLineRole_TeammateAndMe = 5,
    OutLineRole_TeammateNoMe = 6,
    OutLineRole_Enermy = 7,
};

// Enum /Script/DFMGameplay.EOutStandingContributionType (Form=2)
enum class EOutStandingContributionType : uint8_t {
    ENone = 0,
    ECommander = 1,
    EKill = 2,
    EPilot = 3,
    EArmor = 4,
    EVehicleKiller = 5,
    EDoctor = 6,
    ECapture = 7,
    ETactical = 8,
};

// Enum /Script/DFMGameplay.EPVPAIFightStyle (Form=2)
enum class EPVPAIFightStyle : uint8_t {
    Defensive = 0,
    Aggressive = 1,
    Passive = 2,
};

// Enum /Script/DFMGameplay.EPathErrorType (Form=2)
enum class EPathErrorType : uint8_t {
    None = 0,
    NotValidNavStarPoint = 1,
    NotValidNavEndPoint = 2,
    NotValidNavPath = 3,
    OtherError = 4,
};

// Enum /Script/DFMGameplay.EPathFollowState (Form=2)
enum class EPathFollowState : uint8_t {
    Idle = 0,
    Finished = 1,
    Failed = 2,
    Aborted = 3,
    InProgress = 4,
};

// Enum /Script/DFMGameplay.EPatrolRobotState (Form=2)
enum class EPatrolRobotState : uint8_t {
    OnStop = 0,
    OnMove = 1,
    OnDamaged = 2,
    OnGuideInteraction = 3,
};

// Enum /Script/DFMGameplay.EPatrolRobotTriggerType (Form=2)
enum class EPatrolRobotTriggerType : uint8_t {
    None = 0,
    StopSeconds = 1,
    SwitchToGuideRoute = 2,
    OpenLockedDoor = 3,
};

// Enum /Script/DFMGameplay.EPatrolType (Form=2)
enum class EPatrolType : uint8_t {
    OneWay = 0,
    ToAndFrom = 1,
    Loop = 2,
    End = 3,
};

// Enum /Script/DFMGameplay.EPawnState (Form=2)
enum class EPawnState : uint8_t {
    ENormal = 0,
    EDamaged = 1,
    EDead = 2,
};

// Enum /Script/DFMGameplay.EPeekType (Form=2)
enum class EPeekType : uint8_t {
    Up = 0,
    Left = 1,
    Right = 2,
};

// Enum /Script/DFMGameplay.EPendingReloadType (Form=2)
enum class EPendingReloadType : uint8_t {
    Clear = 0,
    Stack = 1,
    Priority = 2,
    Undefined = 3,
};

// Enum /Script/DFMGameplay.EPickupApproachType (Form=0)
enum class EPickupApproachType : uint8_t {
    EPickupApproachType_Default = 0,
    EPickupApproachType_QuickPickup = 1,
    EPickupApproachType_Bag = 2,
    EPickupApproachType_AutoPickup = 3,
};

// Enum /Script/DFMGameplay.EPickupBoxType (Form=0)
enum class EPickupBoxType : uint8_t {
    EPickupBoxType_Default = 0,
    EPickupBoxType_WeaponBox = 1,
    EPickupBoxType_ArmorBox = 2,
    EPickupBoxType_SundriesBox = 3,
    EPickupBoxType_Stronghold = 4,
    EPickupBoxType_SendGiftBox = 5,
    EPickupBoxType_SubmitBox = 6,
    EPickupBoxType_MAX = 7,
};

// Enum /Script/DFMGameplay.EPickupSourceType (Form=2)
enum class EPickupSourceType : uint8_t {
    EPickupSourceType_Default = 0,
    EPickupSourceType_BodyBox = 1,
    EPickupSourceType_Discard = 2,
    EPickupSourceType_NormalBox = 3,
};

// Enum /Script/DFMGameplay.EPlasmolysisType (Form=2)
enum class EPlasmolysisType : uint8_t {
    MeshCompNull = 0,
    MeshNull = 1,
    Plasmolysis_MeshComp = 2,
    Plasmolysis_Mesh = 3,
    ChangeParentMeshComp = 4,
    Burden = 5,
};

// Enum /Script/DFMGameplay.EPlayAvatarResourceScopeOption (Form=2)
enum class EPlayAvatarResourceScopeOption : uint8_t {
    FPP = 0,
    TPP = 1,
    Both = 2,
};

// Enum /Script/DFMGameplay.EPlayerCombatDamageMakerWeaponType (Form=2)
enum class EPlayerCombatDamageMakerWeaponType : uint8_t {
    NormalWeapon = 0,
    ElectricArrowDamage = 1,
    ProxSensorArrowMark = 2,
    LauncherDamage = 3,
    OverloadDamage = 4,
    ClaymoreDamage = 5,
    C303KnifeDrone = 6,
    SilenceZoneDamage = 7,
    ElectricShock = 8,
    C205ChessCameraGrenade = 9,
};

// Enum /Script/DFMGameplay.EPlayerDeathType (Form=2)
enum class EPlayerDeathType : uint8_t {
    None = 0,
    DeathByAI = 1,
    DeathByPlayer = 2,
    DeathByAIPlayer = 3,
    DeathBySelf = 4,
};

// Enum /Script/DFMGameplay.EPlayerMatchStatusType (Form=2)
enum class EPlayerMatchStatusType : uint8_t {
    BloodLoss = 1,
    HpHealed = 2,
    DehydrationTimes = 3,
    DrinkConsumed = 4,
    FoodConsumed = 5,
    DistanceTraveled = 6,
    BodiesLooted = 7,
    WeaponFound = 8,
    AccessoriesFound = 9,
    FoodFound = 10,
    RescueCount = 11,
    ReviveCount = 12,
    UnlockTimes = 13,
    TotalDamage = 14,
    TotalCombatCount = 15,
    SneakingRatio = 16,
};

// Enum /Script/DFMGameplay.EPlayerRequestAssistType (Form=2)
enum class EPlayerRequestAssistType : uint8_t {
    None = 0,
    NeedRescue = 1,
    NeedMedic = 2,
    NeedMunitions = 3,
};

// Enum /Script/DFMGameplay.EPlayerWaterStatus_ForShark (Form=2)
enum class EPlayerWaterStatus_ForShark : uint8_t {
    OutOfWater = 0,
    OnWaterSurface = 1,
    UnderWater = 2,
};

// Enum /Script/DFMGameplay.EPreInteractionWalkingMode (Form=2)
enum class EPreInteractionWalkingMode : uint8_t {
    Walk = 0,
    Run = 1,
    StopAndGo = 2,
    StopAndRun = 3,
    End = 4,
};

// Enum /Script/DFMGameplay.EPreTriggerType (Form=2)
enum class EPreTriggerType : uint8_t {
    NoNeedPreMiniGame = 0,
    WaitPreMiniGame2Start = 1,
    PreMiniGameSucceed = 2,
};

// Enum /Script/DFMGameplay.EPrebakedMeshQuality (Form=0)
enum class EPrebakedMeshQuality : uint8_t {
    SceneDetailLevel0 = 0,
    SceneDetailLevel1 = 1,
    SceneDetailLevel2 = 2,
    SceneDetailLevel3 = 3,
    SceneDetailLevel4 = 4,
};

// Enum /Script/DFMGameplay.EPreciseMoveStage (Form=2)
enum class EPreciseMoveStage : uint8_t {
    None = 0,
    BeginPreciseMove = 1,
    OnPreciseMove = 2,
    EndPreciseMove = 3,
    EndPreciseInteract = 4,
};

// Enum /Script/DFMGameplay.EPrefectureBoardcastThreatType (Form=2)
enum class EPrefectureBoardcastThreatType : uint8_t {
    BoardcastPrefecture = 0,
    BoardcastNearby = 1,
    End = 2,
};

// Enum /Script/DFMGameplay.EPrefectureReplenishScheme (Form=2)
enum class EPrefectureReplenishScheme : uint8_t {
    ReplenishByReborn = 0,
    ReplenishByCar = 1,
    ReplenishByAir = 2,
    ReplenishByNone = 3,
    End = 4,
};

// Enum /Script/DFMGameplay.EPriceSourceMode (Form=2)
enum class EPriceSourceMode : uint8_t {
    AllSource = 0,
    OnlySelfSource = 1,
    ExcludeSelfSource = 2,
    ExcludeTeammateSource = 3,
    ExcludeSelfAndTeammateSource = 4,
    IncludeEnemySourceCollection = 5,
};

// Enum /Script/DFMGameplay.EProcessDurabilityReason (Form=2)
enum class EProcessDurabilityReason : uint8_t {
    None = 0,
    StartGame = 1,
    PlayerDead = 2,
    EndGame = 3,
};

// Enum /Script/DFMGameplay.EProtectionPart (Form=2)
enum class EProtectionPart : uint8_t {
    Chest = 1,
    Abdomen = 2,
    BigArm = 3,
    SmallArm = 4,
    Leg = 5,
    LowerLeg = 6,
};

// Enum /Script/DFMGameplay.EPvpAISkill (Form=2)
enum class EPvpAISkill : uint8_t {
    None = 0,
    HiveTechSmokeGrenade = 1,
};

// Enum /Script/DFMGameplay.EPvpWeaponAntiVehicleActionType (Form=2)
enum class EPvpWeaponAntiVehicleActionType : uint8_t {
    Common = 1,
    StingerMissile = 2,
    CommonAndStingerMissile = 3,
};

// Enum /Script/DFMGameplay.EQuickUseItemReason (Form=2)
enum class EQuickUseItemReason : uint8_t {
    Succeed = 0,
    NotEnoughDurability = 1,
    NoNeedToHeal = 2,
    DontHaveItem = 3,
    DontHaveNeededItem = 4,
    CantUseItem = 5,
    ItemCantUse = 6,
    NoReason = 7,
    ItemIsBeingUsed = 8,
    Burden = 9,
    UnknownReason = 10,
};

// Enum /Script/DFMGameplay.ERCVAISoundFxType (Form=2)
enum class ERCVAISoundFxType : uint8_t {
    None = 0,
    EngineStartFight = 1,
    EngineStopFight = 2,
    EngineStartRelax = 3,
    EngineStopRelax = 4,
    EngineTurnRound = 5,
    TurretTuring = 6,
    RadarRotationStart = 7,
    RadarRotationStop = 8,
    CarMusicStart = 9,
    CarMusicStop = 10,
    DoorOpen = 11,
    DoorClose = 12,
    SuicideCarEject = 13,
    BeepOneShot = 14,
    BeepWarning = 15,
    ProjectileFire_1 = 16,
    ProjectileFire_2 = 17,
    ProjectileFire_3 = 18,
    ProjectileFire_4 = 19,
    MAX = 20,
};

// Enum /Script/DFMGameplay.ERCVWayPointType (Form=2)
enum class ERCVWayPointType : uint8_t {
    NONE = 0,
    PATROL = 1,
};

// Enum /Script/DFMGameplay.ERTCharacterAppearanceSCFilter (Form=0)
enum class ERTCharacterAppearanceSCFilter : uint8_t {
    ERTCharacterAppearanceSCFilter_None = 0,
    ERTCharacterAppearanceSCFilter_Light = 1,
    ERTCharacterAppearanceSCFilter_All = 99,
};

// Enum /Script/DFMGameplay.ERTCharacterAppearanceType (Form=0)
enum class ERTCharacterAppearanceType : uint8_t {
    ERTCharacterAppearance_None = 0,
    ERTCharacterAppearance_FPP = 1,
    ERTCharacterAppearance_TPP = 2,
    ERTCharacterAppearance_3P_Teammate = 3,
    ERTCharacterAppearance_3P_Other = 4,
    ERTCharacterAppearance_AI = 5,
};

// Enum /Script/DFMGameplay.ERTCharacterGameMode (Form=0)
enum class ERTCharacterGameMode : uint8_t {
    ERTCharacterGameMode_MP = 1,
    ERTCharacterGameMode_RuleBase = 2,
};

// Enum /Script/DFMGameplay.ERTCharacterMemoryStrategy (Form=0)
enum class ERTCharacterMemoryStrategy : uint8_t {
    Normal = 0,
    Low = 1,
    VeryLow = 2,
};

// Enum /Script/DFMGameplay.ERTCharacterMergeMeshLODBias (Form=0)
enum class ERTCharacterMergeMeshLODBias : uint8_t {
    MergeMeshLODBias_0 = 0,
    MergeMeshLODBias_1 = 1,
    MergeMeshLODBias_2 = 2,
};

// Enum /Script/DFMGameplay.ERTCharacterMergeTextureSize (Form=0)
enum class ERTCharacterMergeTextureSize : uint8_t {
    MergeTextureSize_128 = 128,
    MergeTextureSize_256 = 256,
    MergeTextureSize_512 = 512,
    MergeTextureSize_1024 = 1024,
    MergeTextureSize_2048 = 2048,
};

// Enum /Script/DFMGameplay.ERadarStationElevatorSwitchType (Form=2)
enum class ERadarStationElevatorSwitchType : uint8_t {
    None = 0,
    Up = 1,
    Down = 2,
    Inside = 3,
};

// Enum /Script/DFMGameplay.ERagdollTestResult (Form=2)
enum class ERagdollTestResult : uint8_t {
    Default = 0,
    Error = 1,
    Failed = 2,
    Succeeded = 3,
};

// Enum /Script/DFMGameplay.ERaidAmmoBoxType (Form=2)
enum class ERaidAmmoBoxType : uint8_t {
    None = 0,
    Rifle = 1,
    Submachine = 2,
    Shotgun = 3,
    LightMachine = 4,
    PrecisionShootingRifle = 5,
    Sniper = 6,
    Pistol = 7,
    Max = 8,
};

// Enum /Script/DFMGameplay.ERaidSettlementType (Form=2)
enum class ERaidSettlementType : uint8_t {
    RaidSettlementSuccess = 0,
    RaidSettlementFail = 1,
};

// Enum /Script/DFMGameplay.ERandomLootResultType (Form=2)
enum class ERandomLootResultType : uint8_t {
    ENone = 0,
    ENormalLoot = 1,
    EC4Bomb = 2,
    ESmoke = 3,
};

// Enum /Script/DFMGameplay.ERebornActorType (Form=2)
enum class ERebornActorType : uint8_t {
    Character = 0,
    Vehicle = 1,
    RedeployPoint = 2,
    CapturePoint = 3,
    RebornFlag = 4,
    RebornArea = 5,
    RebornTower3 = 6,
};

// Enum /Script/DFMGameplay.ERebornType (Form=2)
enum class ERebornType : uint8_t {
    RebornToActor = 0,
    RebornToActorId = 1,
    RebornToTransForm = 2,
    RebornToPlayerStart = 3,
};

// Enum /Script/DFMGameplay.ERedeployPlayerShowState (Form=2)
enum class ERedeployPlayerShowState : uint8_t {
    NotSee = 0,
    Dead = 1,
    Live = 2,
};

// Enum /Script/DFMGameplay.ERedeployStaticPointType (Form=2)
enum class ERedeployStaticPointType : uint8_t {
    AmmoBox = 0,
    Weapon = 1,
};

// Enum /Script/DFMGameplay.EReisSkillType (Form=2)
enum class EReisSkillType : uint8_t {
    RushShootLeft = 0,
    RushShootRight = 1,
    RushShootFront = 2,
    StrikeFront = 3,
    ComboShoot = 4,
    StrikeInPlace = 5,
};

// Enum /Script/DFMGameplay.ERelinkEnableState (Form=2)
enum class ERelinkEnableState : uint8_t {
    None = 0,
    Nomal = 1,
    Scan = 2,
    Tracking = 3,
};

// Enum /Script/DFMGameplay.ERelinkInformationType (Form=2)
enum class ERelinkInformationType : uint8_t {
    None = 0,
    Title = 1,
    Text = 2,
    ScanPanel = 3,
    TrackingPanel = 4,
};

// Enum /Script/DFMGameplay.ERelinkPerformType (Form=2)
enum class ERelinkPerformType : uint8_t {
    None = 0,
    Power = 1,
    VO = 2,
    Sequence = 3,
    InformationBox = 4,
};

// Enum /Script/DFMGameplay.ERelinkScanViewType (Form=2)
enum class ERelinkScanViewType : uint8_t {
    None = 0,
    Scanning = 1,
    Monitoring = 2,
    MonitorAbnormal = 3,
    MonitorNormal = 4,
};

// Enum /Script/DFMGameplay.ERelinkScannableType (Form=2)
enum class ERelinkScannableType : uint8_t {
    None = 0,
    SpecialScene = 1,
    Point = 2,
    Container = 3,
    InteractorInstance = 4,
};

// Enum /Script/DFMGameplay.ERelinkSpecialSceneType (Form=2)
enum class ERelinkSpecialSceneType : uint8_t {
    None = 0,
    UseScanRelink = 1,
    RangeScanning = 2,
    RangeScanningResult = 3,
    SingleScanning = 4,
    DoorScanning = 5,
    DoorScanningResult = 6,
    DoorInMonitorCD = 7,
    UseTrackingRelink = 8,
    TrackingSignal = 9,
    PickupTrackingItem = 10,
    RelinkInvalid = 11,
    SwitchRelink = 12,
};

// Enum /Script/DFMGameplay.EReloadTriggerType (Form=2)
enum class EReloadTriggerType : uint8_t {
    Undefined = 0,
    Auto = 1,
    Click = 2,
    Bag = 3,
    Roulette = 4,
};

// Enum /Script/DFMGameplay.ERepUseItemState (Form=2)
enum class ERepUseItemState : uint8_t {
    None = 0,
    PreUse = 1,
    Holding = 2,
    Using = 3,
    AfterUse = 4,
    Finish = 5,
};

// Enum /Script/DFMGameplay.EReplicateVariableType (Form=2)
enum class EReplicateVariableType : uint8_t {
    ERVT_Int = 0,
    ERVT_Float = 1,
    ERVT_Bool = 2,
    ERVT_Enum = 3,
    ERVT_Name = 4,
    ERVT_Object = 5,
};

// Enum /Script/DFMGameplay.ERocketEvacuationMode (Form=2)
enum class ERocketEvacuationMode : uint8_t {
    Default = 0,
    BraveGame = 1,
};

// Enum /Script/DFMGameplay.ERocketSmokeType (Form=2)
enum class ERocketSmokeType : uint8_t {
    ET_Landing = 0,
    ET_Launch = 1,
};

// Enum /Script/DFMGameplay.ERoleLoadType (Form=2)
enum class ERoleLoadType : uint8_t {
    Normal = 0,
    OverLoad = 1,
    SuperOverLoad = 2,
};

// Enum /Script/DFMGameplay.ERoleType (Form=2)
enum class ERoleType : uint8_t {
    Player = 0,
    AILab = 1,
    BehaviorTree = 2,
};

// Enum /Script/DFMGameplay.ERuntimeCharacterMeshMergeType (Form=0)
enum class ERuntimeCharacterMeshMergeType : uint8_t {
    CharacterMeshMerge_None = 0,
    CharacterMeshMerge_Trunk = 1,
    CharacterMeshMerge_Equipment = 2,
    CharacterMeshMerge_ExtraPart = 3,
};

// Enum /Script/DFMGameplay.ESOLCommonCountdownType (Form=2)
enum class ESOLCommonCountdownType : uint8_t {
    None = 0,
    Gray = 1,
    Red = 2,
    Green = 3,
    Yellow = 4,
};

// Enum /Script/DFMGameplay.ESOLCoverDirQuery (Form=2)
enum class ESOLCoverDirQuery : uint8_t {
    AllDirection = 0,
    Left = 1,
    Right = 2,
    Middle = 3,
};

// Enum /Script/DFMGameplay.ESOLCoverHeightQuery (Form=2)
enum class ESOLCoverHeightQuery : uint8_t {
    AllHeight = 0,
    High = 1,
    Low = 2,
};

// Enum /Script/DFMGameplay.ESOLEvacuationEventState (Form=2)
enum class ESOLEvacuationEventState : uint8_t {
    None = 0,
    Start = 1,
    Waiting = 2,
    Ready = 3,
    Finish = 4,
    Extra = 5,
};

// Enum /Script/DFMGameplay.ESOLEvacuationTipsSource (Form=2)
enum class ESOLEvacuationTipsSource : uint8_t {
    None = 0,
    LowReserveAmmo = 1,
    LowHealthOrDebuffNoMed = 2,
    SuspectedLost = 3,
    Custom = 4,
};

// Enum /Script/DFMGameplay.ESOLEventBannerType (Form=2)
enum class ESOLEventBannerType : uint8_t {
    Normal = 0,
    HighValue = 1,
    Exit = 2,
    Gray = 3,
    VictoryPoint = 4,
    ReborPlayer = 5,
    SOLCommonBannerCustomColor = 6,
};

// Enum /Script/DFMGameplay.ESOLEventConcomitantFlags (Form=2)
enum class ESOLEventConcomitantFlags : uint8_t {
    IntroEvent = 1,
    MajorEvent = 2,
    EvacuationEvent = 4,
};

// Enum /Script/DFMGameplay.ESOLEventLevelLoadMode (Form=2)
enum class ESOLEventLevelLoadMode : uint8_t {
    BeforeGameUnconditional = 0,
    BeforeGameConditional = 1,
    InGame = 2,
    Default = 3,
};

// Enum /Script/DFMGameplay.ESOLEventMapIconType (Form=2)
enum class ESOLEventMapIconType : uint8_t {
    ShellingArea = 0,
};

// Enum /Script/DFMGameplay.ESOLEventType (Form=2)
enum class ESOLEventType : uint8_t {
    None = 0,
    Intro_DroneCrash = 1,
    Intro_KuroshioConvoy = 2,
    Intro_RocketRecycle = 3,
    Exit_Rocket = 4,
    Exit_Sluice = 5,
    Exit_Train = 6,
    Major_Paratrooper = 7,
    Major_WeaponPlunder = 8,
};

// Enum /Script/DFMGameplay.ESOLPlayerAiSpawnType (Form=2)
enum class ESOLPlayerAiSpawnType : uint8_t {
    Default = 0,
    DramaShe3EasterEggAi = 1,
};

// Enum /Script/DFMGameplay.ESOLPlayerMode (Form=2)
enum class ESOLPlayerMode : uint8_t {
    ESOLPlayerMode_PMC = 0,
    ESOLPlayerMode_SCAV = 1,
    ESOLPlayerMode_SCAVRevenge = 2,
};

// Enum /Script/DFMGameplay.ESOLRadarStationElevatorSwitchType (Form=2)
enum class ESOLRadarStationElevatorSwitchType : uint8_t {
    None = 0,
    Up = 1,
    Down = 2,
    Inside = 3,
};

// Enum /Script/DFMGameplay.ESOLTimeLineEventActorType (Form=2)
enum class ESOLTimeLineEventActorType : uint8_t {
    Standalone = 0,
    Affiliate = 1,
};

// Enum /Script/DFMGameplay.ESOLTimeLineEventState (Form=2)
enum class ESOLTimeLineEventState : uint8_t {
    BeforeEvent = 0,
    DuringEvent = 1,
    AfterEvent = 2,
};

// Enum /Script/DFMGameplay.ESOLTimelineMajorEventState (Form=2)
enum class ESOLTimelineMajorEventState : uint8_t {
    WaitBegin = 0,
    Noticed = 1,
    Begin = 2,
    End = 3,
    AllEnd = 4,
};

// Enum /Script/DFMGameplay.ESOLTimelineMajorEventType (Form=2)
enum class ESOLTimelineMajorEventType : uint8_t {
    ET_Void = 0,
    ET_Shelling = 1,
    ET_Paratrooper = 2,
};

// Enum /Script/DFMGameplay.ESOLWeatherPerformType (Form=2)
enum class ESOLWeatherPerformType : uint8_t {
    None = 0,
    LoadLevel = 1,
    TOD = 2,
    Flame = 3,
    DenseSmoke = 4,
};

// Enum /Script/DFMGameplay.ESOLWeatherType (Form=2)
enum class ESOLWeatherType : uint8_t {
    Normal = 0,
    MountainFlame = 1,
};

// Enum /Script/DFMGameplay.ESafeAreaRefOperateType (Form=2)
enum class ESafeAreaRefOperateType : uint8_t {
    None = 0,
    BattleCampSector = 1,
    BattleExtraSafeArea = 2,
    BattleSectorBase = 3,
    BattleSectorVehicle = 4,
    BattleTransitionExtraSafeArea = 5,
    ForceSafeBox = 6,
};

// Enum /Script/DFMGameplay.ESafeHouseElevatorSwitchType (Form=2)
enum class ESafeHouseElevatorSwitchType : uint8_t {
    None = 0,
    Up = 1,
    Down = 2,
    Inside = 3,
};

// Enum /Script/DFMGameplay.ESafeHouseHUDMode (Form=2)
enum class ESafeHouseHUDMode : uint8_t {
    None = 0,
    SafeHouse3D = 1,
    Range = 2,
    CollectionRoom = 3,
    PreviewRoom = 4,
    BlastingSquadPick = 5,
};

// Enum /Script/DFMGameplay.ESbItemOperType (Form=2)
enum class ESbItemOperType : uint8_t {
    None = 0,
    Reporting = 1,
    Reported = 2,
    Friending = 3,
    Friended = 4,
    ThumbUping = 5,
    ThumbUped = 6,
    ThumbUpedEachOther = 7,
};

// Enum /Script/DFMGameplay.EScenesActorType (Form=2)
enum class EScenesActorType : uint8_t {
    EPatrol = 0,
    ERest = 1,
    EStationed = 2,
    EEnd = 3,
};

// Enum /Script/DFMGameplay.EScenesFailureType (Form=2)
enum class EScenesFailureType : uint8_t {
    WORLDNULL = 0,
    NOVACANCY = 1,
    DEPENDENCYINCOMPLETE = 2,
    NOTGROUP = 3,
    MEMBERNULL = 4,
    COOLDOWN = 5,
    UNREACHABLE = 6,
    End = 7,
};

// Enum /Script/DFMGameplay.EScenesInteractiveActorTag (Form=2)
enum class EScenesInteractiveActorTag : uint8_t {
    EPatrolPoint = 0,
    ERest = 1,
    EEat = 2,
    EDrink = 3,
    EScout = 4,
    EToilet = 5,
    EQueue = 6,
    ECheck = 7,
    ECollect = 8,
    EPutUp = 9,
    EPutDown = 10,
    EDoor = 11,
    EChat = 12,
    EQuarrel = 13,
    EProvoke = 14,
    ECarry = 15,
    EEnd = 16,
};

// Enum /Script/DFMGameplay.EScoreBoardCategoryType (Form=2)
enum class EScoreBoardCategoryType : uint8_t {
    ENone = 0,
    EBattle = 1,
    EVehicle = 2,
    EAssist = 3,
    ELogistics = 4,
    ECapture = 5,
    EArm = 6,
    EEarn = 7,
};

// Enum /Script/DFMGameplay.EScoreBoardContributionType (Form=2)
enum class EScoreBoardContributionType : uint8_t {
    ENone = 0,
    ERescueContrib = 1,
    EBuildAndDestroyContrib = 2,
    ECaptureContrib = 3,
    ETacticsContrib = 4,
};

// Enum /Script/DFMGameplay.EScoreBoardType (Form=2)
enum class EScoreBoardType : uint8_t {
    ENone = 0,
    EKill = 1,
    EAssist = 2,
    ERescue = 3,
    ECap = 4,
    ESuccessCapturedFlag = 5,
};

// Enum /Script/DFMGameplay.EScoreName (Form=2)
enum class EScoreName : uint8_t {
    ENone = 0,
    ENormalKill = 1,
    ENormalAssist = 2,
    EHeadKill = 3,
    EFarGunKill = 4,
    EFarHeadKill = 5,
    EContinueKill = 6,
    EBreakEnemyContinueKill = 7,
    EKillEnemyPilot = 8,
    EReboot = 9,
    EDefendCapPointKill = 10,
    ECapturing = 11,
    ECaptured = 12,
    ECapturedByCamp = 13,
    ECaptured2Neutral = 14,
    ECaptureProgress = 15,
    ECapturedSector = 16,
    EStickToTheGoal = 17,
    ERetreat = 18,
    ERescue = 19,
    ERescueTeam = 20,
    EAid = 21,
    ERevenge = 22,
    ESquadRevenge = 23,
    EAbility_RebotRescue = 25,
    EVehicle_DriverAssist = 26,
    EVehicle_PassengerAssist = 27,
    EVehicle_Redeploy = 28,
    EVehicle_KillCharacter = 29,
    EVehicle_AttackVehicle = 30,
    EVehicle_DestroyVehicle = 31,
    ESceneWeapon_KillCharacter = 32,
    EHitPlayerCharacter = 33,
    EPositionSupportSkillHit = 34,
    EPositionSupportSkillKill = 35,
    ERedeployOnPlayer = 36,
    EReDeployOnLastMan = 37,
    SupportGunCureTeammate = 38,
    SupportGunHead = 39,
    SupportSmokeCreate = 40,
    SupportSelfCure = 41,
    SupportSmokeCureTeammate = 42,
    SupportEffectApply = 43,
    KillSupportEffectEnermy = 44,
    HelpKillSupportEffectEnermy = 45,
    ProxSensorMark = 46,
    RebornFlag = 47,
    MarkAssist = 48,
    BreakProxSensor = 49,
    BreakRebornFlag = 50,
    BreakAmmoBox = 51,
    PenetratingSniperKill = 52,
    PenetratingSniperShot = 53,
    WeaponKillCharacter = 54,
    WeaponDestroyVehicle = 55,
    WeaponHitVehicle = 56,
    EngineerSonicTrapTrigger = 57,
    EAssistKill = 58,
    ENormalKnockDown = 59,
    EHeadKnockDown = 60,
    EAssistKnockDown = 61,
    EVehicle_HeavyDamage = 62,
    EVehicle_PartCannoDamage = 63,
    EVehicle_PartTrackDamage = 64,
    EVehicle_PartEngineDamage = 65,
    EGunner_Attack = 66,
    EGunner_Defend = 67,
    EGunner_Resonate = 68,
    EGunner_ResonateMine = 69,
    ERepairCamp = 70,
    ERepairTeam = 71,
    ERepairVehicleAssist = 72,
    ERepairSceneWeaponAssist = 73,
    EFireSuppressionAssistCamp = 74,
    EFireSuppressionAssistTeam = 75,
    ERequestCompleted = 76,
    EMarkEnemy = 77,
    ESmokeAssist = 78,
    ECampMarkAssist = 79,
    EAddAmmo = 80,
    ElectricArrowHit = 81,
    ElectricArrowKill = 82,
    ElectricArrowDestroyVehicle = 83,
    ProxSensorArrowMark = 84,
    ProxSensorArrowAssist = 85,
    ArrowHit = 86,
    ArrowKill = 87,
    GrenadeAssist = 88,
    GrenadeDestroyVehicle = 89,
    CatTracingEnemy = 90,
    CatTracingEnemyAssist = 91,
    CatTracingEnemyKill = 92,
    FlashDroneHitEnemy = 93,
    FlashDroneAssist = 94,
    DataKnifeKill = 95,
    DataKnifeMarkKill = 96,
    DataKnifeAssist = 97,
    C301LauncherKill = 98,
    C301LauncherDestroyVehicle = 99,
    C301SuperSprintKill = 100,
    C301SuperSprintAssist = 101,
    C301SmokeAssist = 102,
    C301SmokeRescue = 103,
    C201SupportWeaponHit = 104,
    C201ColorSmokeBuff = 105,
    C201HealthEffect = 106,
    C401MineKill = 107,
    C401MineActivated = 108,
    C302KnockBack = 109,
    C302KnockBackBeKill = 110,
    C302C4Assist = 111,
    EMPHitEnemy = 112,
    EMPHitVehicle = 113,
    ThrowBlockingRadialDamage = 114,
    IncendiaryKill = 115,
    IncendiaryAssist = 116,
    EKillHighThreatTarget = 117,
    EKillHighThreatTargetAssist = 118,
    EHighThreatTargetClear = 119,
    EBattleFieldOrdersConcentratedFireCompleted = 120,
    DataKnifeEMP = 121,
    EKillVehicleAssist = 122,
    EKillDrone = 123,
    C102BlindingSmokeScore = 124,
    C102BlindingSmokeKill = 125,
    C102BlindingSmokeAssist = 126,
    C102AdrenalineKill = 127,
    C102AdrenalineAssist = 128,
    LaserPointerLocked = 129,
    LaserPointerAssist = 130,
    BreakAbilityLevelActor = 131,
    UseRebornFlag = 132,
    UseVehicleRebornFlag = 133,
    UseRankSkillRebornFlag = 134,
    ADSBlock = 135,
    SupportPack = 136,
    ZoyaSwarmsHit = 137,
    ZoyaSwarmsAssist = 138,
    ZoyaSwarmsKill = 139,
    EAttackerHoldingTheLine = 140,
    EDefenderHoldingTheLine = 141,
    EPlayerCaptureProgressInYourSmoke = 142,
    EAttackerInFightBack = 143,
    EDefenderInFightBack = 144,
    ERealDistanceFarGunKill = 145,
    ERealDistanceFarHeadKill = 146,
    ClayforeKill = 147,
    AntiTankKill = 148,
    ChristmasAmmoBoxInteraction = 149,
    ERebornFlagEarn = 150,
    ERescueEarn = 151,
    EDriveVehicleEarn = 152,
    ETeamLastOneRedeployEarn = 153,
    EVehicle_AttackVehicleExtra = 154,
    ECaptureToDial = 155,
    EMPHitBattleFieldItemProp = 156,
    SectorSmokeAssist = 157,
    SectorSmokeRescue = 158,
    SectorSmokeCaptureProgress = 159,
    ESectorArtilerrateSkillHit = 160,
    ESectorArtilerrateSkillKill = 161,
    EGuidedMissleSkillHit = 162,
    EGuidedMissleSkillKill = 163,
    FlameThrowerHit = 164,
    FlameThrowerKill = 165,
    FlameThrowerAssist = 166,
    HighExplosiveKill = 167,
    HighExplosiveAssist = 168,
    ECaptureFlag = 169,
    EPickUpFlag = 170,
    ETransportFlag = 171,
    EConvoyFlag = 172,
    ESelfCaptureFlagSuccess = 173,
    ECampCaptureFlagSuccess = 174,
    EConvoyCaptureFlagSuccess = 175,
    EGuardFlagSuccess = 176,
    EKillPlayerOfHoldingFlag = 177,
    EKillPlayerWhenGuard = 178,
    EKillPlayerWhenConvoy = 179,
    EBuildFortificationOnce = 180,
    EBuildFortificationFull = 181,
    EBrokenFortification_BreakableItem = 182,
    EBrokenFortification_FixedWeapon = 183,
    EBuildFortificationAssist = 184,
    EBuildFortificationSceneWeaponAssist = 185,
    EBuildSatellitedishSuccess = 186,
    EBuildAllSatellitedishSuccess = 187,
    EEncouragementForInferiorCamp0 = 188,
    EEncouragementForInferiorCamp1 = 189,
    EBlastShieldBlockBulletDamage = 190,
    EBlastShieldBlockExplosionDamage = 191,
    EBlastShieldCaptureProgressExtraScore = 192,
    EBlastShieldAssist = 193,
    ERebornFlagEarn_Ability = 194,
    ERebornFlagEarn_Vehicle = 195,
    ERebornFlagEarn_RankSkill = 196,
    EKillCommander = 197,
    ERescueCommander = 198,
    EKillLastOneInTeam = 199,
    ESilenceZoneKill = 200,
    ESilenceZoneAssist = 201,
    EKnifeDroneKill = 202,
    EKnifeDroneAssist = 203,
    EC303FlashScore = 204,
    EC303FlashAssist = 205,
    EClaymoreAssist = 206,
    ECommandKillHighThreatTarget = 208,
    ECommandKillHighThreatTargetAssist = 209,
    ECommandHighThreatTargetClear = 210,
    ECommandHighThreatTargetCompleted = 211,
    EKilledWithNightVision = 212,
    RushKillFirst = 213,
    RushKills = 214,
    ECommandConcentratedFireCompleted = 215,
    ECommandCompleteConcentratedFire = 216,
    ESilenceZoneDefense = 217,
    EKillWithDestroyedBuilding = 218,
    EArknightsAmmoBoxScopeContinuesAddPoints = 219,
    EChaseScore = 220,
    ESelfRescue = 221,
    EElectricShockScore = 222,
    ERopeFight = 223,
    EStartRope = 224,
    ERollKill = 225,
    OldDengSpyHit = 226,
    OldDengSpyMark = 227,
    OldDengSpyMarkAssist = 228,
    OldDengBaseMark = 229,
    OldDengBaseMarkAssist = 230,
    OldDengEMPAssist = 231,
    C404SentryTrigger = 232,
    C404SentryKill = 233,
    C404SmokeTrigger = 234,
    C404SentryAssistKill = 235,
    C404NetSpiderSpawn = 236,
    C404NetSpiderHit = 237,
    C404NetSpiderSkill = 238,
    C404NetSpiderAssistKill = 239,
    C103MedicalDroneCure = 240,
    C103MedicalDronePathCure = 241,
    C103MedicalDroneSelfCure = 242,
    C103ShieldScore = 243,
    C103ShieldRefreshScore = 244,
    C103ButterRescure = 245,
    C103RemoteRescure = 246,
    C103ButterRescureAssist = 247,
    EPickUpRedPacket = 248,
    EActivateCollapseBigEventPCInteractor = 249,
    EUndoCollapseBigEventPCInteractor = 250,
    EKillingOverloadStatePlayer = 251,
    EVehicle_PartDamageHit = 252,
    EVehicle_PartCoreHit = 253,
    EPickUpZongzi = 254,
    C204FlashHit = 255,
    C204FlashAssist = 256,
    C204InterferenceKill = 257,
    C204InterferenceAssist = 258,
    C204SonarDeviceMark = 259,
    C204SonarDeviceAssist = 260,
    C204SonarPassiveMark = 261,
    EAddOverloadPoint = 262,
    EHVTKillNormal = 263,
    EHVTKillHVTByNormal = 264,
    EHVTAssistKillHVT = 265,
    EHVTAssistKillNormal = 266,
    EHVTSurvivor = 267,
    EHVTKillNormalByHVT = 268,
    EHitFootBall = 269,
    EFootBallGoal = 270,
    ETeamFootBallGoal = 271,
    EConsecutiveGoals = 272,
    EHugeBallGoal = 273,
    ESpecialBallGoal = 274,
    EGoldenBallGoal = 275,
    EColoredBallGoal = 276,
    ETeamColoredBallGoal = 277,
    EFootBallDefeat = 278,
    C405StunGrenadeHit = 279,
    C405StunGrenadeScan = 280,
    C405StunGrenadeScanAssist = 281,
    C405StunGrenadeKill = 282,
    ELootAppearsProp = 288,
    EFreezeEnemyFrozen = 289,
    EKillFreezeValueEnemy = 290,
    EFreezeSprayHitVehicle = 291,
    ENitrogenZoneVehicleEnter = 292,
    ETugOfWarForward = 293,
    ETugOfWarBackward = 294,
    ERepairVehicleExtra = 295,
    EEscortCrossCheckpoint = 296,
    EWipeOutAllHeli = 297,
    EEscortCaptureAttacker = 298,
    EEscortCaptureDefender = 299,
    BombDefusalKill_1 = 300,
    BombDefusalKill_2 = 301,
    BombDefusalKill_3 = 302,
    BombDefusalKill_4 = 303,
    BombDefusalKill_5 = 304,
    BombDefusalHeadKill_1 = 305,
    BombDefusalHeadKill_2 = 306,
    BombDefusalHeadKill_3 = 307,
    BombDefusalHeadKill_4 = 308,
    BombDefusalHeadKill_5 = 309,
    BombDefusalKill_X = 310,
    BombDefusalHeadKill_X = 311,
    BombDefusal_OneKill = 320,
    BombDefusal_DoubleKill = 321,
    BombDefusal_TripleKill = 322,
    BombDefusal_QuadKill = 323,
    BombDefusal_PentaKill = 324,
    BombDefusal_FirstRound = 330,
    BombDefusal_DefuseBomb = 331,
    BombDefusal_RoundWin = 332,
    BombDefusal_RoundLose = 333,
    BombDefusal_LoseConsecutive2 = 334,
    BombDefusal_LoseConsecutive3 = 335,
    BombDefusal_PassiveLose = 336,
    BombDefusal_PlantBomb = 337,
    BombDefusal_PlantBombEnd = 338,
    BombDefusal_OT_FirstRound = 339,
    BombDefusal_DogTagRank1 = 340,
    BombDefusal_DogTagRank2 = 341,
    BombDefusal_DogTagOther = 342,
    BombDefusal_Assist = 350,
    BombDefusal_OfflineTeammate = 351,
    BombDefusal_MAX = 380,
    ESectorDefenceConsist = 383,
    PeakRank_NormalKillLv2 = 384,
    PeakRank_NormalKillLv3 = 385,
    PeakRank_HeadKillLv2 = 386,
    PeakRank_HeadKillLv3 = 387,
    PeakRank_NormalKill = 388,
    PeakRank_HeadKill = 389,
    PeakRank_NormalKnockDown = 390,
    PeakRank_HeadKnockDown = 391,
    PeakRank_Rescue = 392,
    PeakRank_AssistKill = 393,
    PeakRank_AssistKnockDown = 394,
    EControlStagePointCapture = 500,
    EControlStageProgressUpload = 501,
    EControlDeviceCapture = 502,
    EControlDeviceSteal = 503,
    EControlStageProgress = 504,
    EFallingToDeath = 600,
    EKillingOverloadStateHeadshotPlayer = 700,
    EKillingOverloadStateRevengePlayer = 701,
    EVIPKillVIP = 710,
    EVIPAssistKillVIP = 711,
    C104NarcoticBuffTeammateAssist = 800,
    C104NarcoticBuffKill = 801,
    C104NarcoticDebuffKill = 802,
    C104NarcoticKill = 803,
    C104CallDogAssist = 804,
    C104CallDogKill = 805,
    C104BlindingSmokeKill = 806,
    C104HurtCallDog = 807,
    C205CameraMarkAssist = 810,
    C205CameraMarkKill = 811,
    C205CameraFireKill = 812,
    C205CameraFireAssist = 813,
    C205ChessGrenadeDestroyVehicle = 814,
    C205CheckmateDetect = 815,
    C205CheckmateMark = 816,
    C205CheckmateMarkKill = 817,
    C205CheckmateMarkAssist = 818,
    C305UltimateKnockDown = 820,
    C305UltimateKnockDownAssist = 821,
    C305HighExplosiveKill = 822,
    C305HighExplosiveAssist = 823,
    C305RingSmokeKill = 824,
    ETugOfWarActive = 900,
    ETugOfWarDeactive = 901,
    EMoKillHeli = 902,
    EEscortStopped = 903,
    EThermobaricSkillHit = 904,
    EThermobaricSkillKill = 905,
};

// Enum /Script/DFMGameplay.EScreenPercentageStage (Form=2)
enum class EScreenPercentageStage : uint8_t {
    Low = 0,
    Mid = 1,
    High = 2,
};

// Enum /Script/DFMGameplay.ESectionType (Form=2)
enum class ESectionType : uint8_t {
    Order = 0,
    ToAndFrom = 1,
};

// Enum /Script/DFMGameplay.EServerDataCollectionType (Form=2)
enum class EServerDataCollectionType : uint8_t {
    Activity = 1,
    Quest = 2,
};

// Enum /Script/DFMGameplay.ESharkBeExcutedStep (Form=2)
enum class ESharkBeExcutedStep : uint8_t {
    None = 0,
    EnterWalk = 1,
    EnterSprint = 2,
    TransToHurt = 3,
    TransToKill = 4,
};

// Enum /Script/DFMGameplay.ESharkMoveCustomMoveType (Form=2)
enum class ESharkMoveCustomMoveType : uint8_t {
    None = 0,
    BeExcutedWalkEnt = 1,
    BeExcutedSprintEnt = 2,
    BeExcutedTransToHurt = 3,
    BeExcutedTransToKill = 4,
};

// Enum /Script/DFMGameplay.ESharkMoveRequestType (Form=2)
enum class ESharkMoveRequestType : uint8_t {
    PathFollow = 0,
    Teleport = 1,
    CustomRootMotion = 2,
    TurnInPlace = 3,
    SharkKillPlayer = 4,
};

// Enum /Script/DFMGameplay.ESharkRequestPriority (Form=2)
enum class ESharkRequestPriority : uint8_t {
    LeisureMove = 0,
    Gameplay = 1,
};

// Enum /Script/DFMGameplay.EShelterType (Form=2)
enum class EShelterType : uint8_t {
    LowShelter = 0,
    MiddleShelter = 1,
    HighShelter = 2,
    End = 3,
};

// Enum /Script/DFMGameplay.EShootType (Form=2)
enum class EShootType : uint8_t {
    Dot = 0,
    Burst = 1,
    Continuous = 2,
};

// Enum /Script/DFMGameplay.EShowCabinetType (Form=2)
enum class EShowCabinetType : uint8_t {
    None = 0,
    Display = 1,
    Special = 2,
    DIY = 3,
    WeaponRack = 4,
};

// Enum /Script/DFMGameplay.ESingleItemContainerType (Form=2)
enum class ESingleItemContainerType : uint8_t {
    SIContainer_None = 0,
    SIContainer_IceBox = 1,
    SIContainer_WeaponBox = 2,
    SIContainer_Cabinet = 3,
    SIContainer_Dustbin = 4,
    SIContainer_Container = 5,
    SIContainer_SafeBox = 6,
    SIContainer_AgitatingLorry = 7,
    SIContainer_PakMachine = 8,
    SIContainer_ItemHeap = 9,
    SIContainer_Deltashell = 10,
    SIContainer_Prisontoilet = 11,
    SIContainer_Lottery = 12,
    SIContainer_Replace = 13,
    SIContainer_FireCrackerEmitter = 14,
    SIContainer_FootballGateAward = 15,
};

// Enum /Script/DFMGameplay.ESkillType (Form=2)
enum class ESkillType : uint8_t {
    Crocodile_DeathRoll = 0,
};

// Enum /Script/DFMGameplay.ESkyRocketPhase (Form=2)
enum class ESkyRocketPhase : uint8_t {
    None = 0,
    TakeOut = 1,
    HoldLoop = 2,
    Ignite = 3,
    Shoot = 4,
};

// Enum /Script/DFMGameplay.ESmokeTossAnimType (Form=2)
enum class ESmokeTossAnimType : uint8_t {
    FullBody = 0,
    UpperBody = 1,
    InterruptWithFullBody = 2,
};

// Enum /Script/DFMGameplay.ESmokeTossDir (Form=2)
enum class ESmokeTossDir : uint8_t {
    Default = 0,
    LocalSite = 1,
    F = 2,
    R = 3,
    L = 4,
    B = 5,
};

// Enum /Script/DFMGameplay.ESmokeTossType (Form=2)
enum class ESmokeTossType : uint8_t {
    Auto = 0,
    Manual = 1,
    TestRandom = 2,
};

// Enum /Script/DFMGameplay.ESniperTargetMarkState (Form=2)
enum class ESniperTargetMarkState : uint8_t {
    InMarkRange = 0,
    InMaintainRange = 1,
    OutSideMaintainRange = 2,
};

// Enum /Script/DFMGameplay.ESoundVisualizeActionType (Form=2)
enum class ESoundVisualizeActionType : uint8_t {
    GunFire = 0,
    Explosion = 1,
    Walk = 2,
    Run = 3,
    Sprint = 4,
    Interaction = 5,
    OpenDoor = 6,
    BreakDoor = 7,
    CarryBody = 8,
    PutDownBody = 9,
    AIVoice = 10,
    PlayerVoice = 11,
    UseItem = 12,
    Vehicle = 13,
    None = 14,
};

// Enum /Script/DFMGameplay.ESparseOctreeMode (Form=1)
enum class ESparseOctreeMode : uint8_t {
    VoxelLand = 0,
    VoxelValid = 1,
    VoxelCeil = 2,
    VoxelFloor = 3,
    None = 4,
};

// Enum /Script/DFMGameplay.ESpawnBossRule (Form=2)
enum class ESpawnBossRule : uint8_t {
    Default = 0,
    Spawn = 1,
    NotSpawn = 2,
};

// Enum /Script/DFMGameplay.ESpawnState (Form=2)
enum class ESpawnState : uint8_t {
    Wait = 0,
    Active = 1,
    Finish = 2,
};

// Enum /Script/DFMGameplay.ESpawnerCommonInfoTemplate (Form=2)
enum class ESpawnerCommonInfoTemplate : uint8_t {
    None = 0,
    Template1 = 1,
    Template2 = 2,
    Template3 = 3,
    Template4 = 4,
    Template5 = 5,
    Template6 = 6,
    Template7 = 7,
    Template8 = 8,
    Template9 = 9,
    Template10 = 10,
    Template11 = 11,
    Template12 = 12,
    Template13 = 13,
    Template14 = 14,
    Template15 = 15,
    Template16 = 16,
    Template17 = 17,
    Template18 = 18,
    Template19 = 19,
    Template20 = 20,
};

// Enum /Script/DFMGameplay.ESpecialActingMontageType (Form=2)
enum class ESpecialActingMontageType : uint8_t {
    None = 0,
    AlertLookAround = 1,
    AlertLookAround02 = 2,
    AlertSpotTarget = 3,
    AlertCallCompany = 4,
    ForwardSliding = 5,
    ForwardRolling = 6,
    ActingType1 = 7,
    ActingType2 = 8,
    InCoverActing1 = 9,
    InCoverActing2 = 10,
    InCoverShootingStart = 11,
    InCoverShootingEnd = 12,
    SideRushingLeft = 13,
    SideRushingRight = 14,
};

// Enum /Script/DFMGameplay.ESpecialHitPartType (Form=2)
enum class ESpecialHitPartType : uint8_t {
    Default = 0,
    BlastShield = 1,
};

// Enum /Script/DFMGameplay.ESpinShootAnimType (Form=2)
enum class ESpinShootAnimType : uint8_t {
    Default = 0,
    FirstBlood = 1,
    DoubleKill = 2,
    TripleKill = 3,
    QuadraKill = 4,
    PentaKill = 5,
};

// Enum /Script/DFMGameplay.EStackType (Form=2)
enum class EStackType : uint8_t {
    Unable = 0,
    PartIndie = 1,
    Refresh = 2,
    Independent = 3,
    RefreshStack = 4,
    SingleEntityRefreshStack = 5,
};

// Enum /Script/DFMGameplay.EStatName (Form=2)
enum class EStatName : uint8_t {
    None = 0,
    AIMovement_Update = 1,
    Max = 2,
};

// Enum /Script/DFMGameplay.EStatisticsBigType (Form=2)
enum class EStatisticsBigType : uint8_t {
    EStatisticsBigType_Activity = 0,
    EStatisticsBigType_Quest = 1,
};

// Enum /Script/DFMGameplay.EStatisticsConditionOperator (Form=2)
enum class EStatisticsConditionOperator : uint8_t {
    And = 0,
    Or = 1,
};

// Enum /Script/DFMGameplay.EStatisticsConditionType (Form=2)
enum class EStatisticsConditionType : uint8_t {
    None = 0,
    Equipment = 1,
    Weapon = 2,
    GameItem = 3,
    All = 4,
};

// Enum /Script/DFMGameplay.EStatisticsEnemyType (Form=2)
enum class EStatisticsEnemyType : uint8_t {
    EStatisticsEnemyType_All = 0,
    EStatisticsEnemyType_AI = 1,
    EStatisticsEnemyType_Player = 2,
    EStatisticsEnemyType_Vehicle = 4,
};

// Enum /Script/DFMGameplay.EStatsVisibilityMode (Form=1)
enum class EStatsVisibilityMode : uint8_t {
    ViewQuery = 0,
    AIInvisible = 1,
    PlayerInvisible = 2,
    SyncAI = 3,
    AISight = 4,
    Scatter = 5,
};

// Enum /Script/DFMGameplay.EStatusBoolModifyAction (Form=2)
enum class EStatusBoolModifyAction : uint8_t {
    ECharacterStatusConflictSolution_DontCare = 0,
    ECharacterStatusConflictSolution_ModifyValue = 1,
};

// Enum /Script/DFMGameplay.EStepFindPathType (Form=2)
enum class EStepFindPathType : uint8_t {
    FindPathType_None = 0,
    FindPathType_NavMesh = 1,
    FindPathType_PilotPath = 2,
    FindPathType_DirectSee = 4,
    FindPathType_Guaranteed = 8,
    FindPathType_ALL = 4294967295,
};

// Enum /Script/DFMGameplay.ETacticalMarkingShape (Form=2)
enum class ETacticalMarkingShape : uint8_t {
    Shield = 0,
    Rhombus = 1,
};

// Enum /Script/DFMGameplay.ETagFilterMode (Form=2)
enum class ETagFilterMode : uint8_t {
    ETagFilterMode_None = 0,
    ETagFilterMode_HasAll = 1,
    ETagFilterMode_HasAny = 2,
};

// Enum /Script/DFMGameplay.ETakingCoverType (Form=2)
enum class ETakingCoverType : uint8_t {
    LeftCover = 0,
    RightCover = 1,
};

// Enum /Script/DFMGameplay.ETeamType (Form=2)
enum class ETeamType : uint8_t {
    TeamType_Single = 1,
    TeamType_Double = 2,
    TeamType_Three = 3,
    TeamType_Four = 4,
    TeamType_Five = 5,
};

// Enum /Script/DFMGameplay.ETerrainType (Form=2)
enum class ETerrainType : uint8_t {
    Land = 0,
    River = 1,
};

// Enum /Script/DFMGameplay.ETextureAnimSeqPlayConfig (Form=2)
enum class ETextureAnimSeqPlayConfig : uint8_t {
    None = 0,
    Default = 1,
    Empty = 2,
};

// Enum /Script/DFMGameplay.ETheseusGirlDialogSpeaker (Form=2)
enum class ETheseusGirlDialogSpeaker : uint8_t {
    Npc = 0,
    Player = 1,
    System = 2,
};

// Enum /Script/DFMGameplay.ETheseusGirlPCForm (Form=2)
enum class ETheseusGirlPCForm : uint8_t {
    Normal = 0,
    Christmas = 1,
};

// Enum /Script/DFMGameplay.ETieBreakerState (Form=2)
enum class ETieBreakerState : uint8_t {
    E_Dormancy = 0,
    E_ActiveWaiting = 1,
    E_Active = 2,
    E_Impaired = 3,
    E_Destory = 4,
};

// Enum /Script/DFMGameplay.ETieDoorState (Form=2)
enum class ETieDoorState : uint8_t {
    E_Close = 0,
    E_Opening = 1,
    E_Opened = 2,
};

// Enum /Script/DFMGameplay.ETimeBombState (Form=2)
enum class ETimeBombState : uint8_t {
    None = 0,
    Activated = 1,
    Disabled = 2,
    Exploded = 3,
};

// Enum /Script/DFMGameplay.ETimeBombWireLayoutType (Form=2)
enum class ETimeBombWireLayoutType : uint8_t {
    None = 0,
    Type1 = 1,
    Type2 = 2,
    Type3 = 3,
    Type4 = 4,
};

// Enum /Script/DFMGameplay.ETranslucencyScheduleMode (Form=2)
enum class ETranslucencyScheduleMode : uint8_t {
    VRS = 0,
    ScreenPercentage = 1,
};

// Enum /Script/DFMGameplay.ETransportFlagResult (Form=2)
enum class ETransportFlagResult : uint8_t {
    None = 0,
    Success = 1,
    Overtime = 2,
    FailureToContestAnchor = 3,
    FailureDueToGameOver = 4,
};

// Enum /Script/DFMGameplay.ETurnAnimType (Form=2)
enum class ETurnAnimType : uint8_t {
    TurnAnimType_Alert = 0,
    TurnAnimType_Leisurely = 1,
    TurnAnimType_Leisure2Fight = 2,
    TrunAnimType_Stand2Alert = 3,
    TrunAnimType_Stand2Alert_Hit = 4,
    TurnAnimType_Stand2Alert_Hear = 5,
    TurnAnimType_Alert2Fight = 6,
    TurnAnimType_Alert2Fight_Hit = 7,
    TurnAnimType_Fight = 8,
    TurnAnimType_SprintTurn = 9,
};

// Enum /Script/DFMGameplay.EUnequipAmmoResultNotifyCode (Form=2)
enum class EUnequipAmmoResultNotifyCode : uint8_t {
    BulletUnequipFailed = 0,
    BulletUnequipToBag = 1,
    BulletUnequipToLootingObj = 2,
    BulletUnequipToGround = 3,
    BulletUnequipToBagAndGround = 4,
    BulletUnequipToBulletSlotAndBag = 5,
    BulletUnequipToBulletSlotAndGround = 6,
    BulletUnequipToBulletSlot = 7,
};

// Enum /Script/DFMGameplay.EUpgradeTipsType (Form=2)
enum class EUpgradeTipsType : uint8_t {
    EGameModeLevelMP = 0,
    EGunUnlock = 1,
    EGunLevel = 2,
    EGunPartUnlock = 3,
    EMedal = 4,
    EVehicleLevel = 5,
    EVehiclePartUnlock = 6,
    EWeaponStar = 7,
};

// Enum /Script/DFMGameplay.EUseItemInputSource (Form=2)
enum class EUseItemInputSource : uint8_t {
    None = 0,
    Health = 1,
    Bag = 2,
    Shortcut = 3,
    Rouletee = 4,
};

// Enum /Script/DFMGameplay.EUsingItemActionState (Form=2)
enum class EUsingItemActionState : uint8_t {
    None = 0,
    PutWeapon = 1,
    OnUsing = 2,
    GetWeapon = 3,
    End = 4,
};

// Enum /Script/DFMGameplay.EVaultAlignPointType (Form=2)
enum class EVaultAlignPointType : uint8_t {
    ClimbUpLeftFootSupport = 0,
    ClimbUpRightFootSupport = 1,
    VaultLeftHandEdgeSupport = 2,
    VaultRightHandEdgeSupport = 3,
    VaultAcrossJumpOffLeftHandSupport = 4,
    VaultAcrossJumpOffRightHandSupport = 5,
    JumpOffLandingPoint = 6,
    VaultOverTopLeftHandSupport = 7,
    VaultOverTopRightHandSupport = 8,
    VaultOverLeftFootSupport = 9,
    VaultOverRightFootSupport = 10,
    ClimbUpTopLandingPoint = 11,
    JumpOffLeftHandSupport = 12,
    JumpOffRightHandSupport = 13,
};

// Enum /Script/DFMGameplay.EVegetationState (Form=2)
enum class EVegetationState : uint8_t {
    ENormal = 0,
    EBroken = 1,
    EDestructed = 2,
    EMax = 3,
};

// Enum /Script/DFMGameplay.EVehicleMarkerSlotWidgetType (Form=2)
enum class EVehicleMarkerSlotWidgetType : uint8_t {
    None = 0,
    BubbleBox = 1,
};

// Enum /Script/DFMGameplay.EVehicleSpawnerActiveConditionType (Form=2)
enum class EVehicleSpawnerActiveConditionType : uint8_t {
    ENone = 0,
    ELeftVoteLessthanX = 1,
    ESectorActiveSomeTime = 2,
    EMorethanBalanceValue = 3,
    ELeftVoteLessthanXPercent = 4,
    ECodeEventTrigger = 5,
};

// Enum /Script/DFMGameplay.EVehicleUpgradeTemplate (Form=2)
enum class EVehicleUpgradeTemplate : uint8_t {
    None = 0,
    Template1 = 1,
    Template2 = 2,
    Template3 = 3,
    Template4 = 4,
    Template5 = 5,
    Template6 = 6,
    Template7 = 7,
    Template8 = 8,
    Template9 = 9,
    Template10 = 10,
};

// Enum /Script/DFMGameplay.EVoteStatus (Form=2)
enum class EVoteStatus : uint8_t {
    ENone = 0,
    EVoted = 1,
    ECanceled = 2,
};

// Enum /Script/DFMGameplay.EWayPointCoverDir (Form=2)
enum class EWayPointCoverDir : uint8_t {
    Left = 0,
    Right = 1,
};

// Enum /Script/DFMGameplay.EWayPointCoverHeight (Form=2)
enum class EWayPointCoverHeight : uint8_t {
    StandCover = 0,
    CrouchCover = 1,
    ProneCover = 2,
};

// Enum /Script/DFMGameplay.EWeaponStaggerType (Form=2)
enum class EWeaponStaggerType : uint8_t {
    None = 0,
    Medium = 1,
    Heavy = 2,
    Skill = 3,
};

// Enum /Script/DFMGameplay.EWeaponTextureSeqAnimTrigger (Form=2)
enum class EWeaponTextureSeqAnimTrigger : uint8_t {
    None = 0,
    WeaponActive = 1,
    Reload = 2,
    Fire = 3,
};

// Enum /Script/DFMGameplay.EWearablePreferenceType (Form=2)
enum class EWearablePreferenceType : uint8_t {
    Fashion = 0,
    Equipment = 1,
};

// Enum /Script/DFMGameplay.EWeatherForecastEffectState (Form=2)
enum class EWeatherForecastEffectState : uint8_t {
    None = 0,
    Default = 1,
    State0 = 2,
    State1 = 3,
    State2 = 4,
    Inspect = 5,
    InSpectEmpty = 6,
    UIEffect = 7,
};

// Enum /Script/DFMGameplay.EWorkVehicleSwitchLightType (Form=2)
enum class EWorkVehicleSwitchLightType : uint8_t {
    Default = 0,
    Red = 1,
    Green = 2,
    Yellow = 3,
};

// Enum /Script/DFMGameplay.EWorkVehicleSwitchStatus (Form=2)
enum class EWorkVehicleSwitchStatus : uint8_t {
    On = 0,
    Blinking = 1,
    Off = 2,
    Max = 3,
};

// Enum /Script/DFMGameplay.EZiplinePhase (Form=2)
enum class EZiplinePhase : uint8_t {
    None = 0,
    Enter = 1,
    Loop = 2,
    Exit = 3,
};

// Enum /Script/DFMGameplay.EquipmentType (Form=2)
enum class EquipmentType : uint8_t {
    Mesh = 0,
    MeshFPP = 1,
};

// Enum /Script/DFMGameplay.TriggerBuffType (Form=2)
enum class TriggerBuffType : uint8_t {
    Probability = 0,
    Wound = 1,
    OnBroken = 2,
    RadialDamage = 3,
    RadialDamageHead = 4,
    Dizzy = 5,
    HeadDamage = 6,
};

// ScriptStruct /Script/DFMGameplay.AIActionDropPoolConfigRow (Size=0x30, Align=0x8)
struct FAIActionDropPoolConfigRow : public FDescRowBase {
    FName MapName; // 0x0010(0x0008)
    FName ActivityID; // 0x0018(0x0008)
    int32_t AIDropId; // 0x0020(0x0004)
    int32_t MapDropId; // 0x0024(0x0004)
    int64_t DropPoolID; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIArmorDamageScalerWithArmorTable (Size=0x20, Align=0x8)
struct FAIArmorDamageScalerWithArmorTable : public FDescRowBase {
    TArray<UCurveFloat*> D_Values; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIArmorProtectParts (Size=0x18, Align=0x8)
struct FAIArmorProtectParts : public FDescRowBase {
    bool DoProtect; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMGameplay.AIAudioDebugRecord (Size=0x28, Align=0x8)
struct FAIAudioDebugRecord {
    FName AudioType; // 0x0000(0x0008)
    FSoftObjectPath AudioAsset; // 0x0008(0x0018)
    EAIAudioDebugFailReason State; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float GenerateTime; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIBaseInfo (Size=0x70, Align=0x8)
struct FAIBaseInfo {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
};

// ScriptStruct /Script/DFMGameplay.RCVAIAnimInstanceProxy (Size=0x870, Align=0x10)
struct FRCVAIAnimInstanceProxy : public FGPAnimInstanceProxyBase {
    uint8_t Pad_00[0x4]; // 0x07A0(0x0004)
    FRotator BaseMeshRotator; // 0x07A4(0x000C)
    FRotator RocketMeshRotator; // 0x07B0(0x000C)
    FRotator CarDoorRotator; // 0x07BC(0x000C)
    FRotator CameraRotator; // 0x07C8(0x000C)
    float LastFireDuration; // 0x07D4(0x0004)
    bool bCurrentIsFighting; // 0x07D8(0x0001)
    bool bCurrentIsDead; // 0x07D9(0x0001)
    uint8_t Pad_01[0x2]; // 0x07DA(0x0002)
    FRotator Wheel01Rotator; // 0x07DC(0x000C)
    FRotator Wheel02Rotator; // 0x07E8(0x000C)
    FRotator Wheel03Rotator; // 0x07F4(0x000C)
    FRotator Wheel04Rotator; // 0x0800(0x000C)
    FRotator Wheel05Rotator; // 0x080C(0x000C)
    FRotator Wheel06Rotator; // 0x0818(0x000C)
    FVector Wheel01Offset; // 0x0824(0x000C)
    FVector Wheel02Offset; // 0x0830(0x000C)
    FVector Wheel03Offset; // 0x083C(0x000C)
    FVector Wheel04Offset; // 0x0848(0x000C)
    FVector Wheel05Offset; // 0x0854(0x000C)
    FVector Wheel06Offset; // 0x0860(0x000C)
    uint8_t Pad_02[0x4]; // 0x086C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIBoss07RCVAnimInstanceProxy (Size=0x890, Align=0x10)
struct FAIBoss07RCVAnimInstanceProxy : public FRCVAIAnimInstanceProxy {
    uint8_t Pad_00[0x8]; // 0x0870(0x0008)
    FRotator GunMeshRotator_L; // 0x0878(0x000C)
    uint8_t Pad_01[0xC]; // 0x0884(0x000C)
};

// ScriptStruct /Script/DFMGameplay.AIBoxDropConfigContainerRow (Size=0x18, Align=0x8)
struct FAIBoxDropConfigContainerRow : public FTableRowBase {
    FName MapIDs; // 0x0008(0x0008)
    UDataTable* AIBoxDropDataTable; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIBoxDropConfigRow (Size=0x40, Align=0x8)
struct FAIBoxDropConfigRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t PickupBoxID; // 0x000C(0x0004)
    FString MapName; // 0x0010(0x0010)
    FString BigArea; // 0x0020(0x0010)
    FString SmallArea; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIBuff (Size=0x8, Align=0x4)
struct FAIBuff {
    int32_t BuffID; // 0x0000(0x0004)
    ECharacterPart Part; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AICharacterAnimSnapshotConfigEx (Size=0x58, Align=0x8)
struct FAICharacterAnimSnapshotConfigEx : public FDescRowBase {
    FName Name; // 0x0010(0x0008)
    EGPCharacterPoseStateType Pose; // 0x0018(0x0001)
    EGPCharacterFightStateType FightState; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    TArray<FCharacterSnatshotBodyPartTransform> BodyPartsTransform; // 0x0020(0x0010)
    TSoftObjectPtr<UAnimSequence> PoseAnim; // 0x0030(0x0028)
};

// ScriptStruct /Script/DFMGameplay.AICharacterBehavior (Size=0x140, Align=0x8)
struct FAICharacterBehavior {
    TSoftObjectPtr<UBehaviorTree> FightBehavior; // 0x0000(0x0028)
    TSoftObjectPtr<UBehaviorTree> LeaveFightBehavior; // 0x0028(0x0028)
    TSoftObjectPtr<UBehaviorTree> AlertBehavior; // 0x0050(0x0028)
    TSoftObjectPtr<UBehaviorTree> LeisureBehavior; // 0x0078(0x0028)
    TSoftObjectPtr<UBehaviorTree> AbilityReactBehavior; // 0x00A0(0x0028)
    TSoftObjectPtr<UBehaviorTree> ShootBehavior; // 0x00C8(0x0028)
    TSoftObjectPtr<UBehaviorTree> DyingBehavior; // 0x00F0(0x0028)
    TSoftObjectPtr<UBehaviorTree> SurrenderBehavior; // 0x0118(0x0028)
};

// ScriptStruct /Script/DFMGameplay.AIDynamicScore (Size=0x10, Align=0x4)
struct FAIDynamicScore {
    float HitRateDynamicScaler; // 0x0000(0x0004)
    float DamageScalerToPlayer; // 0x0004(0x0004)
    float ArmorDamageScalerToPlayer; // 0x0008(0x0004)
    float HealthDamageScalerToPlayer; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AICharacterItemPool (Size=0x8, Align=0x4)
struct FAICharacterItemPool {
    int32_t AILevel; // 0x0000(0x0004)
    int32_t AIType; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SpecialHitPartTypeItemConf (Size=0xC, Align=0x4)
struct FSpecialHitPartTypeItemConf {
    ESpecialHitPartType SpecialType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName TypeHitPartRowName; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.HitRate (Size=0x268, Align=0x8)
struct FHitRate {
    float BaseRate; // 0x0000(0x0004)
    float MinRate; // 0x0004(0x0004)
    float MaxRate; // 0x0008(0x0004)
    int32_t MaxConsecutiveHitNum; // 0x000C(0x0004)
    int32_t TotalFireNumInCycle; // 0x0010(0x0004)
    int32_t MaxHitNumInCycle; // 0x0014(0x0004)
    float StandExposedScaler; // 0x0018(0x0004)
    float CrouchExposedScaler; // 0x001C(0x0004)
    float ProneExposedScaler; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TSoftObjectPtr<UCurveFloat> DistanceCurve; // 0x0028(0x0028)
    TSoftObjectPtr<UCurveFloat> DistanceCurve_Night; // 0x0050(0x0028)
    TSoftObjectPtr<UCurveFloat> TargetSpeedCurve; // 0x0078(0x0028)
    TSoftObjectPtr<UCurveFloat> TargetUnderWaterCurve; // 0x00A0(0x0028)
    TSoftObjectPtr<UCurveFloat> WorldTimeCurveWhenHittingNPC; // 0x00C8(0x0028)
    TSoftObjectPtr<UCurveFloat> SelfSpeedCurve; // 0x00F0(0x0028)
    TSoftObjectPtr<UCurveFloat> ExposedAreaCurve; // 0x0118(0x0028)
    TSoftObjectPtr<UCurveFloat> FoliageCoverCurve; // 0x0140(0x0028)
    TSoftObjectPtr<UCurveFloat> SmokeBlockHitRateCurve; // 0x0168(0x0028)
    float SmokeBlockCacheValidSeconds; // 0x0190(0x0004)
    float SmokeBlockCacheMaxDrift; // 0x0194(0x0004)
    TSoftObjectPtr<UCurveFloat> TimeSinceSeenCurve; // 0x0198(0x0028)
    TSoftObjectPtr<UCurveFloat> BehindPlayerCurve; // 0x01C0(0x0028)
    TSoftObjectPtr<UCurveFloat> LastHitCurve; // 0x01E8(0x0028)
    TSoftObjectPtr<UCurveFloat> FlashBangCurve; // 0x0210(0x0028)
    TSoftObjectPtr<UCurveFloat> WeaponPriceCurve; // 0x0238(0x0028)
    float IntensityForceHitRateOverrided; // 0x0260(0x0004)
    float ToAiFinalHitRateScale; // 0x0264(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIPartHealth (Size=0xC, Align=0x4)
struct FAIPartHealth {
    ECharacterPart Part; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxHealth; // 0x0004(0x0004)
    int32_t Health; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AICharacterDifficulty (Size=0x550, Align=0x8)
struct FAICharacterDifficulty : public FDescRowBase {
    int32_t AttackLevel; // 0x0010(0x0004)
    int32_t BulletGroup; // 0x0014(0x0004)
    float AIDanmage; // 0x0018(0x0004)
    float AIDanmageMax; // 0x001C(0x0004)
    float AIArmorDanmage; // 0x0020(0x0004)
    float AIArmorDanmageMax; // 0x0024(0x0004)
    FName AISpecialAttackDamage; // 0x0028(0x0008)
    TSoftObjectPtr<UDataTable> WeaponDamageScale; // 0x0030(0x0028)
    float DamageScalerWithSkill; // 0x0058(0x0004)
    float DamageScalerWhenImpendingDeath; // 0x005C(0x0004)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithDist; // 0x0060(0x0028)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithHP; // 0x0088(0x0028)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithHPMember; // 0x00B0(0x0028)
    FName ArmorDamageScalerWithArmor; // 0x00D8(0x0008)
    float DamageToPlayerHpLocked; // 0x00E0(0x0004)
    float DamageScalerToPlayer; // 0x00E4(0x0004)
    float ArmorDamageScalerToPlayer; // 0x00E8(0x0004)
    float HealthDamageScalerToPlayer; // 0x00EC(0x0004)
    float DamageScalerToAI; // 0x00F0(0x0004)
    int32_t HeavyWeaponDamageParts; // 0x00F4(0x0004)
    TArray<FAIPartHealth> Health; // 0x00F8(0x0010)
    bool bHasArmor; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    int32_t ArmorLevel; // 0x010C(0x0004)
    int32_t ArmorHP; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
    TSoftObjectPtr<UDataTable> ProtectDataTable; // 0x0118(0x0028)
    bool bHasHelmet; // 0x0140(0x0001)
    uint8_t Pad_02[0x3]; // 0x0141(0x0003)
    int32_t HelmetLevel; // 0x0144(0x0004)
    int32_t HelmetArmorHP; // 0x0148(0x0004)
    uint8_t Pad_03[0x4]; // 0x014C(0x0004)
    FHitRate HitRate; // 0x0150(0x0268)
    float HitRateScalerWhenRescuing; // 0x03B8(0x0004)
    bool EnableRealRandomHitRate; // 0x03BC(0x0001)
    uint8_t Pad_04[0x3]; // 0x03BD(0x0003)
    int32_t ShotgunBulletCount; // 0x03C0(0x0004)
    FName HitPartRowName; // 0x03C4(0x0008)
    uint8_t Pad_05[0x4]; // 0x03CC(0x0004)
    TArray<FSpecialHitPartTypeItemConf> SpecialHitPartItemConfs; // 0x03D0(0x0010)
    float FightWaitScaler; // 0x03E0(0x0004)
    float AimingTimeScaler; // 0x03E4(0x0004)
    TSoftObjectPtr<UCurveFloat> ShootDelaySampleCurve; // 0x03E8(0x0028)
    int32_t ShootReloadAmmoCount; // 0x0410(0x0004)
    float StrafeShootProbability; // 0x0414(0x0004)
    float StrafeShootHitRateOverride; // 0x0418(0x0004)
    bool DoNotTakeBullet; // 0x041C(0x0001)
    uint8_t Pad_06[0x3]; // 0x041D(0x0003)
    float InitFightExposedArea; // 0x0420(0x0004)
    float InitFightShootDirectionAngle; // 0x0424(0x0004)
    float InitFightShootingProbability; // 0x0428(0x0004)
    float FightBroadcastTimeMin; // 0x042C(0x0004)
    float FightBroadcastTimeMax; // 0x0430(0x0004)
    float SupFireBroadcastTimeMin; // 0x0434(0x0004)
    float SupFireBroadcastTimeMax; // 0x0438(0x0004)
    float CoverSlidingProbability; // 0x043C(0x0004)
    float CoverRollingProbability; // 0x0440(0x0004)
    float CoverShootingProbability; // 0x0444(0x0004)
    float MeleeAttackProbability; // 0x0448(0x0004)
    float SideRushingProbability; // 0x044C(0x0004)
    float CoverEnteringProbability; // 0x0450(0x0004)
    float Cover_FullExposePWeight; // 0x0454(0x0004)
    float Cover_LeanFireWeight; // 0x0458(0x0004)
    float Cover_PeekWeight; // 0x045C(0x0004)
    float Cover_BlindFireWeight; // 0x0460(0x0004)
    float Cover_LyingBlindFireWeight; // 0x0464(0x0004)
    float ThrowGrenadeProbability; // 0x0468(0x0004)
    float ThrowGrenadeMinCooldown; // 0x046C(0x0004)
    float ThrowGrenadeMaxCooldown; // 0x0470(0x0004)
    float ThrowSmokeBombProbability; // 0x0474(0x0004)
    float ThrowSmokeBombMinCooldown; // 0x0478(0x0004)
    float ThrowSmokeBombMaxCooldown; // 0x047C(0x0004)
    float ThrowFlashBangProbability; // 0x0480(0x0004)
    float ThrowFlashBangMinCooldown; // 0x0484(0x0004)
    float ThrowFlashBangMaxCooldown; // 0x0488(0x0004)
    float OpenTorchMinDelay; // 0x048C(0x0004)
    float OpenTorchMaxDelay; // 0x0490(0x0004)
    bool bCheckFoliage; // 0x0494(0x0001)
    bool bEnableStaticFoliage; // 0x0495(0x0001)
    bool bEnableDynamicFoliage; // 0x0496(0x0001)
    uint8_t Pad_07[0x1]; // 0x0497(0x0001)
    FName SenseConfigKey; // 0x0498(0x0008)
    FName NightSenseConfigKey; // 0x04A0(0x0008)
    float AlertMsgDuration; // 0x04A8(0x0004)
    float FightMsgDuration; // 0x04AC(0x0004)
    float DynamicLevelScore; // 0x04B0(0x0004)
    uint8_t Pad_08[0x4]; // 0x04B4(0x0004)
    TMap<int32_t, FAIDynamicScoreGame> DyanmicDifficultyGame; // 0x04B8(0x0050)
    bool bUseDefaultWeapons; // 0x0508(0x0001)
    bool bUseDefaultItems; // 0x0509(0x0001)
    uint8_t Pad_09[0x6]; // 0x050A(0x0006)
    TArray<FString> DefaultItems; // 0x0510(0x0010)
    float WaitTime; // 0x0520(0x0004)
    float WaitTimeDeviation; // 0x0524(0x0004)
    FAICharacterItemPool ItemPool; // 0x0528(0x0008)
    TArray<FAIBuff> Buffs; // 0x0530(0x0010)
    TArray<FAIDynamicScore> DynamicDifficulty; // 0x0540(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AICharacterMoveSpeed (Size=0xC, Align=0x4)
struct FAICharacterMoveSpeed {
    EGPCharacterFightStateType FightState; // 0x0000(0x0001)
    EGPCharacterPoseStateType PoseState; // 0x0001(0x0001)
    EGPCharacterMoveDirStateType MoveDirState; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float BaseSpeed; // 0x0004(0x0004)
    float SpeedScaler; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ScoreRange (Size=0x8, Align=0x4)
struct FScoreRange {
    float Lower; // 0x0000(0x0004)
    float Upper; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AICharacterScoringData (Size=0x50, Align=0x8)
struct FAICharacterScoringData : public FDescRowBase {
    FScoreRange KillEnemyScore; // 0x0010(0x0008)
    FScoreRange PickupItemScore; // 0x0018(0x0008)
    FScoreRange MakeDamageScore; // 0x0020(0x0008)
    FScoreRange RecoverHealthScore; // 0x0028(0x0008)
    FScoreRange GetDamageScore; // 0x0030(0x0008)
    FScoreRange TickingScore; // 0x0038(0x0008)
    FScoreRange ScoreBound; // 0x0040(0x0008)
    float TickingDelay; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIInvestigateConfig (Size=0x48, Align=0x8)
struct FAIInvestigateConfig {
    FAIJobSetting BaseSetting; // 0x0000(0x0038)
    float MaxDistance; // 0x0038(0x0004)
    float SameTargetCooldown; // 0x003C(0x0004)
    int32_t SameTargetMaxAINum; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AISearchConfig (Size=0x40, Align=0x8)
struct FAISearchConfig {
    FAIJobSetting BaseSetting; // 0x0000(0x0038)
    UEnvQuery* SearchEnvQuery; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIDashConfig (Size=0x48, Align=0x8)
struct FAIDashConfig {
    FAIJobSetting BaseSetting; // 0x0000(0x0038)
    float MaxDistance; // 0x0038(0x0004)
    float SameTargetCooldown; // 0x003C(0x0004)
    int32_t SameTargetMaxAINum; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIStyleSetting (Size=0x18, Align=0x4)
struct FAIStyleSetting {
    EAIStyleType Style; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxCount; // 0x0004(0x0004)
    float ProduceMinInterval; // 0x0008(0x0004)
    float ProduceMaxInterval; // 0x000C(0x0004)
    int32_t ProduceMinNum; // 0x0010(0x0004)
    int32_t ProduceMaxNum; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AICoordinatorConfig (Size=0xE0, Align=0x8)
struct FAICoordinatorConfig {
    TArray<FAIStyleSetting> AIStyleSetting; // 0x0000(0x0010)
    FAIDashConfig DashConfig; // 0x0010(0x0048)
    FAISearchConfig SearchConfig; // 0x0058(0x0040)
    FAIInvestigateConfig InvestigateConfig; // 0x0098(0x0048)
};

// ScriptStruct /Script/DFMGameplay.AICoverSegmentResult (Size=0x1C, Align=0x4)
struct FAICoverSegmentResult {
    EAICoverPointType CoverType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector CoverLocation; // 0x0004(0x000C)
    FVector CoverDirection; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplay.AICurrentBehavior (Size=0x48, Align=0x8)
struct FAICurrentBehavior {
    UBehaviorTree* DefaultBehaviour; // 0x0000(0x0008)
    UBehaviorTree* FightBehavior; // 0x0008(0x0008)
    UBehaviorTree* LeaveFightBehavior; // 0x0010(0x0008)
    UBehaviorTree* AlertBehavior; // 0x0018(0x0008)
    UBehaviorTree* LeisureBehavior; // 0x0020(0x0008)
    UBehaviorTree* AbilityReactBehavior; // 0x0028(0x0008)
    UBehaviorTree* ShootBehavior; // 0x0030(0x0008)
    UBehaviorTree* DyingBehavior; // 0x0038(0x0008)
    UBehaviorTree* SurrenderBehavior; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AICurrentInx (Size=0xC, Align=0x4)
struct FAICurrentInx {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.AIDelaySpawnRow (Size=0x20, Align=0x8)
struct FAIDelaySpawnRow : public FDescRowBase {
    float MinSpawnDistance; // 0x0010(0x0004)
    float MaxSpawnDistance; // 0x0014(0x0004)
    float SpawnByAILabRate; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIDialogTableItem (Size=0x70, Align=0x8)
struct FAIDialogTableItem : public FDescRowBase {
    FString DramaScriptName; // 0x0010(0x0010)
    uint8_t Stage; // 0x0020(0x0001)
    EDramaRole Role; // 0x0021(0x0001)
    EDramaAct Action; // 0x0022(0x0001)
    uint8_t Pad_00[0x5]; // 0x0023(0x0005)
    FText SubtitleText; // 0x0028(0x0018)
    UGPAudioEventAsset* AudioEvent; // 0x0040(0x0008)
    FString Comment; // 0x0048(0x0010)
    float DisplayDistance; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    FString DramaMontage; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LinkedListOfRandomPools (Size=0xC, Align=0x4)
struct FLinkedListOfRandomPools {
    FName LinkedListID; // 0x0000(0x0008)
    int32_t Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CarriedAmmoRatio (Size=0x8, Align=0x4)
struct FCarriedAmmoRatio {
    float CarriedAmmoRatio; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ClipAmmoRatio (Size=0x8, Align=0x4)
struct FClipAmmoRatio {
    float MagAmmoRatio; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIDifficultyEquip (Size=0x58, Align=0x8)
struct FAIDifficultyEquip : public FDescRowBase {
    FName EquipIDWithDropID; // 0x0010(0x0008)
    int32_t HolidayID; // 0x0018(0x0004)
    bool ForceDurability; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    TArray<FClipAmmoRatio> ClipAmmoRatio; // 0x0020(0x0010)
    TArray<FCarriedAmmoRatio> CarriedAmmoRatio; // 0x0030(0x0010)
    TArray<FLinkedListOfRandomPools> LinkedLists; // 0x0040(0x0010)
    int32_t AIBoxDropID; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIDistanceHitPartProbability (Size=0x8, Align=0x4)
struct FAIDistanceHitPartProbability {
    ECharacterPart BodyPart; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIDistanceHitPartProbabilityConf (Size=0x18, Align=0x8)
struct FAIDistanceHitPartProbabilityConf {
    float DistanceLess; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAIDistanceHitPartProbability> ProbabilityList; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIDropItem (Size=0x38, Align=0x8)
struct FAIDropItem {
    uint64_t ItemId; // 0x0000(0x0008)
    uint64_t GId; // 0x0008(0x0008)
    uint32_t Num; // 0x0010(0x0004)
    uint32_t Durability; // 0x0014(0x0004)
    uint32_t DurabilityLimit; // 0x0018(0x0004)
    float ClipAmmoRatio; // 0x001C(0x0004)
    float CarriedAmmoRatio; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    uint64_t AmmoItemId; // 0x0028(0x0008)
    uint32_t SellPrice; // 0x0030(0x0004)
    bool ForceDurability; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AIDropItemInfo (Size=0x20, Align=0x8)
struct FAIDropItemInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.AIDynamicScoreGame (Size=0x108, Align=0x8)
struct FAIDynamicScoreGame {
    FName SenseConfigKey; // 0x0000(0x0008)
    FName NightSenseConfigKey; // 0x0008(0x0008)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithHP; // 0x0010(0x0028)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithHPMember; // 0x0038(0x0028)
    FName ArmorDamageScalerWithArmor; // 0x0060(0x0008)
    TSoftObjectPtr<UDataTable> WeaponDamageScale; // 0x0068(0x0028)
    float DamageToPlayerHpLocked; // 0x0090(0x0004)
    float DamageScalerWhenImpendingDeath; // 0x0094(0x0004)
    float HitRateScalerWhenRescuing; // 0x0098(0x0004)
    FName ProfileOverride; // 0x009C(0x0008)
    bool bOverrideAttachArmorLevel; // 0x00A4(0x0001)
    uint8_t Pad_00[0x3]; // 0x00A5(0x0003)
    int32_t AttackLevel; // 0x00A8(0x0004)
    int32_t BulletGroup; // 0x00AC(0x0004)
    int32_t ArmorLevel; // 0x00B0(0x0004)
    int32_t ArmorHP; // 0x00B4(0x0004)
    int32_t HelmetLevel; // 0x00B8(0x0004)
    int32_t HelmetArmorHP; // 0x00BC(0x0004)
    float ThrowGrenadeProbability; // 0x00C0(0x0004)
    float ThrowGrenadeMinCooldown; // 0x00C4(0x0004)
    float ThrowGrenadeMaxCooldown; // 0x00C8(0x0004)
    float ThrowSmokeBombProbability; // 0x00CC(0x0004)
    float ThrowSmokeBombMinCooldown; // 0x00D0(0x0004)
    float ThrowSmokeBombMaxCooldown; // 0x00D4(0x0004)
    float ThrowFlashBangProbability; // 0x00D8(0x0004)
    float ThrowFlashBangMinCooldown; // 0x00DC(0x0004)
    float ThrowFlashBangMaxCooldown; // 0x00E0(0x0004)
    int32_t MaxConsecutiveHitNum; // 0x00E4(0x0004)
    int32_t TotalFireNumInCycle; // 0x00E8(0x0004)
    int32_t MaxHitNumInCycle; // 0x00EC(0x0004)
    float AimingTimeScaler; // 0x00F0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00F4(0x0004)
    TArray<FAIDynamicScore> DynamicDifficulty; // 0x00F8(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIEventQueue (Size=0x10, Align=0x8)
struct FAIEventQueue {
    TArray<UAIEvent*> Events; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIEventQueueHandle (Size=0x8, Align=0x4)
struct FAIEventQueueHandle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIFightDesignatedPlayer (Size=0x450, Align=0x8)
struct FAIFightDesignatedPlayer {
    uint8_t Pad_00[0x450]; // 0x0000(0x0450)
};

// ScriptStruct /Script/DFMGameplay.AIFightTargetInfo (Size=0x44, Align=0x4)
struct FAIFightTargetInfo {
    TWeakObjectPtr<ADFMCharacter> TargetCharacter; // 0x0000(0x0008)
    float FinalScore; // 0x0008(0x0004)
    EAIThreatLevel ThreatLevel; // 0x000C(0x0001)
    uint8_t Pad_00[0x37]; // 0x000D(0x0037)
};

// ScriptStruct /Script/DFMGameplay.AIGroupDramaVoiceOne (Size=0x40, Align=0x8)
struct FAIGroupDramaVoiceOne {
    float TriggerDelayTime; // 0x0000(0x0004)
    EAIGroupDramaVoiceRole Role; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    TSoftObjectPtr<UGPAudioEventAsset> AudioAsset; // 0x0008(0x0028)
    int32_t Priority; // 0x0030(0x0004)
    FName Subtitle; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIGroupDramaVoiceRecord (Size=0x58, Align=0x8)
struct FAIGroupDramaVoiceRecord : public FDescRowBase {
    FName Type; // 0x0010(0x0008)
    TArray<FName> LevelNames; // 0x0018(0x0010)
    TArray<uint64_t> WeatherIDs; // 0x0028(0x0010)
    int32_t Priority; // 0x0038(0x0004)
    float CDTime; // 0x003C(0x0004)
    float TeammateRadius; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    TArray<FAIGroupDramaVoiceOne> AIDramaVoices; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIGroupNameValue (Size=0x10, Align=0x8)
struct FAIGroupNameValue {
    float NameValue; // 0x0000(0x0004)
    float LastNameValueUpdateTime; // 0x0004(0x0004)
    ACharacter* UpdateCharacter; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIGroupPatrolJobBossEncounterFormationConfig (Size=0x18, Align=0x8)
struct FAIGroupPatrolJobBossEncounterFormationConfig {
    ADramaArea* SpawnDrama; // 0x0000(0x0008)
    FVector FormationOffset; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIGroupThreatExtraData (Size=0x1, Align=0x1)
struct FAIGroupThreatExtraData {
    bool HasReachFireLimit; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameplay.AIGroupThreatRecord (Size=0x188, Align=0x8)
struct FAIGroupThreatRecord {
    FAIGroupThreatExtraData ExtraData; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float LastVisibleTime; // 0x0004(0x0004)
    uint8_t Pad_01[0xC]; // 0x0008(0x000C)
    float TotalThreat; // 0x0014(0x0004)
    uint8_t Pad_02[0x170]; // 0x0018(0x0170)
};

// ScriptStruct /Script/DFMGameplay.AIGroupThreatResult (Size=0x10, Align=0x8)
struct FAIGroupThreatResult {
    ACharacter* Character; // 0x0000(0x0008)
    float LastVisibleTime; // 0x0008(0x0004)
    float TotalThreat; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIGroupThreatSource (Size=0x18, Align=0x8)
struct FAIGroupThreatSource {
    ACharacter* Character; // 0x0000(0x0008)
    FVector GoalLocation; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIGunShieldUpdateTickFunction (Size=0x68, Align=0x8)
struct FAIGunShieldUpdateTickFunction : public FTickFunction {
    UDFMAIBoss07GunShieldComponent* AIGunShieldComponent; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIHelicopterSpawnParam (Size=0x80, Align=0x10)
struct FAIHelicopterSpawnParam {
    UAnimMontage* IdleMontage; // 0x0000(0x0008)
    UAnimMontage* DescentMontage; // 0x0008(0x0008)
    USceneComponent* SeatCom; // 0x0010(0x0008)
    AActor* Helicopter; // 0x0018(0x0008)
    EAIHelicopterSpawnState State; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float YawOffset; // 0x0024(0x0004)
    FVector LocationOffset; // 0x0028(0x000C)
    uint8_t Pad_01[0xC]; // 0x0034(0x000C)
    FTransform ActorTF; // 0x0040(0x0030)
    FVector OriginMeshScale; // 0x0070(0x000C)
    uint8_t Pad_02[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIHitPart (Size=0x28, Align=0x8)
struct FAIHitPart : public FDescRowBase {
    TArray<FAIDistanceHitPartProbabilityConf> HitPartDistanceConf; // 0x0010(0x0010)
    uint8_t Pad_00[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIHitRateDebugData (Size=0x50, Align=0x4)
struct FAIHitRateDebugData {
    float PreclampHitRate; // 0x0000(0x0004)
    float LastHitRate; // 0x0004(0x0004)
    float BaseRate; // 0x0008(0x0004)
    float LastDistanceRate; // 0x000C(0x0004)
    float LastSeenTimeRate; // 0x0010(0x0004)
    float LastFoliageRate; // 0x0014(0x0004)
    float LastSmokeBlockValue; // 0x0018(0x0004)
    float LastSmokeBlockRate; // 0x001C(0x0004)
    float LastTargetSpeedRate; // 0x0020(0x0004)
    float LastSelfSpeedRate; // 0x0024(0x0004)
    float LastBehindPlayerRate; // 0x0028(0x0004)
    float LastHitTimeRate; // 0x002C(0x0004)
    float LastExposedRate; // 0x0030(0x0004)
    float LastStunRate; // 0x0034(0x0004)
    float LastWeaponPriceRate; // 0x0038(0x0004)
    float LastUnderWaterRate; // 0x003C(0x0004)
    float LastAttackNPCTimeRate; // 0x0040(0x0004)
    int32_t FakeRandomShouldHitShootCount; // 0x0044(0x0004)
    int32_t FakeRandomCurShootCount; // 0x0048(0x0004)
    float CurrentHitRateValue; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIInteractInfo_AssembleThreeAnim (Size=0x20, Align=0x8)
struct FAIInteractInfo_AssembleThreeAnim {
    UAnimSequenceBase* InteractStartAnim; // 0x0000(0x0008)
    UAnimSequenceBase* InteractLoopAnim; // 0x0008(0x0008)
    UAnimSequenceBase* InteractEndAnim; // 0x0010(0x0008)
    float InteractLoopDuration; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIItemEquip (Size=0x30, Align=0x8)
struct FAIItemEquip {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/DFMGameplay.AILabBattleInfo (Size=0xB8, Align=0x8)
struct FAILabBattleInfo {
    uint8_t Pad_00[0xB8]; // 0x0000(0x00B8)
};

// ScriptStruct /Script/DFMGameplay.AILabDeliverInterval (Size=0x30, Align=0x4)
struct FAILabDeliverInterval {
    FFloatRange BeginTimeSecs; // 0x0000(0x0010)
    FFloatRange DeliverInterval; // 0x0010(0x0010)
    FFloatRange ExitDeliverInterval; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AILabDeliverModel (Size=0x68, Align=0x8)
struct FAILabDeliverModel {
    FFloatRange ModelScore; // 0x0000(0x0010)
    int32_t CourseId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FAILabDeliverInterval> Interval; // 0x0018(0x0010)
    int32_t DeliverRandomRange; // 0x0028(0x0004)
    float HurtGap; // 0x002C(0x0004)
    float MinDeliverHp; // 0x0030(0x0004)
    float BaseDiffcult; // 0x0034(0x0004)
    float BaseAINum; // 0x0038(0x0004)
    float DeliverDist; // 0x003C(0x0004)
    float LastMoveGap; // 0x0040(0x0004)
    float LastHurtGap; // 0x0044(0x0004)
    float LastFireGap; // 0x0048(0x0004)
    float KillNumScale; // 0x004C(0x0004)
    float HpRateScale; // 0x0050(0x0004)
    float ArmRateScale; // 0x0054(0x0004)
    float BloodyScale; // 0x0058(0x0004)
    float LastHurtScale; // 0x005C(0x0004)
    float LastFireScale; // 0x0060(0x0004)
    float EscDistScale; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FullMapDeliverBeginTime (Size=0x1C, Align=0x4)
struct FFullMapDeliverBeginTime {
    FFloatRange FullMapBeginTimeSecs; // 0x0000(0x0010)
    bool StartPointBorn; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t RealPlayerNum; // 0x0014(0x0004)
    bool AreaPointBorn; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AILabFullMapModel (Size=0x40, Align=0x8)
struct FAILabFullMapModel {
    TArray<FFullMapDeliverBeginTime> BeginTimeSecs; // 0x0000(0x0010)
    float DeliverRange; // 0x0010(0x0004)
    float DeliverInterval; // 0x0014(0x0004)
    int32_t CourseId; // 0x0018(0x0004)
    int32_t Style; // 0x001C(0x0004)
    int32_t Diff; // 0x0020(0x0004)
    int32_t SpecNum; // 0x0024(0x0004)
    bool DeliverOpts; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float LastMoveGap; // 0x002C(0x0004)
    float LastHurtGap; // 0x0030(0x0004)
    float LastFireGap; // 0x0034(0x0004)
    float MinDeliverHp; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AILabStatis (Size=0x230, Align=0x8)
struct FAILabStatis {
    uint8_t Pad_00[0x230]; // 0x0000(0x0230)
};

// ScriptStruct /Script/DFMGameplay.AILookAtInfo (Size=0x18, Align=0x8)
struct FAILookAtInfo {
    FVector LookAtLocation; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    AActor* LookAtActor; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIMovePathList (Size=0x10, Align=0x8)
struct FAIMovePathList {
    TArray<AAIMovePath*> AIMovePaths; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIMsgExtendInfo (Size=0xC, Align=0x4)
struct FAIMsgExtendInfo {
    float AlertMsgLastTime; // 0x0000(0x0004)
    float FightMsgLastTime; // 0x0004(0x0004)
    bool bIsSniper; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AINameClassRow (Size=0x28, Align=0x8)
struct FAINameClassRow : public FDescRowBase {
    EAINameClass AINameClass; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FString> AINamesInThisClass; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AINotifyMarkerInfo (Size=0x8, Align=0x4)
struct FAINotifyMarkerInfo {
    EAINotifyMarkerType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float EndServerTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AINpcItemDrop (Size=0x20, Align=0x8)
struct FAINpcItemDrop {
    FName ItemID; // 0x0000(0x0008)
    TSubclassOf<AActor> ItemClass; // 0x0008(0x0008)
    int32_t DropCount; // 0x0010(0x0004)
    int32_t RandomSection; // 0x0014(0x0004)
    float DropPercentage; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AINpcSelector (Size=0x88, Align=0x8)
struct FAINpcSelector {
    FName GroupName; // 0x0000(0x0008)
    FName NpcName; // 0x0008(0x0008)
    int32_t Count; // 0x0010(0x0004)
    int32_t PercentageValue; // 0x0014(0x0004)
    uint8_t Pad_00[0x68]; // 0x0018(0x0068)
    UDataTable* NpcTemplateTable; // 0x0080(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PutInOrder (Size=0x20, Align=0x8)
struct FPutInOrder {
    FString ItemIdPrefix; // 0x0000(0x0010)
    int32_t PocketOrder; // 0x0010(0x0004)
    int32_t ChestHangingOrder; // 0x0014(0x0004)
    int32_t BagOrder; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIPutInOrder (Size=0x20, Align=0x8)
struct FAIPutInOrder : public FDescRowBase {
    TArray<FPutInOrder> PutInOrders; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIQuestCommandInfo (Size=0x2, Align=0x1)
struct FAIQuestCommandInfo {
    EAIQuestCommand CurrentQuestCommand; // 0x0000(0x0001)
    bool Excuting; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.AIReinforceShoutConfig (Size=0x40, Align=0x8)
struct FAIReinforceShoutConfig : public FDescRowBase {
    FText SubtitleText; // 0x0010(0x0018)
    UGPAudioEventAsset* AudioEvent; // 0x0028(0x0008)
    TArray<FName> NPCTemplateIndice; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AISelfBuffSenseScaler (Size=0x20, Align=0x4)
struct FAISelfBuffSenseScaler {
    float VisionRadiusScaler; // 0x0000(0x0004)
    float WeaponSoundDistanceScaler; // 0x0004(0x0004)
    float NearShootGunSoundDistanceScaler; // 0x0008(0x0004)
    float SilencerSoundDistanceScaler; // 0x000C(0x0004)
    float SprintSoundDistanceScaler; // 0x0010(0x0004)
    float RunSoundDistanceScaler; // 0x0014(0x0004)
    float WalkSoundDistanceScaler; // 0x0018(0x0004)
    float OperateSoundDistanceScaler; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VisionDynamicScaler (Size=0x10, Align=0x8)
struct FVisionDynamicScaler {
    float Increment; // 0x0000(0x0004)
    float MaxIncrement; // 0x0004(0x0004)
    UCurveFloat* AttenuationCurve; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.VisionConeScaler (Size=0x8, Align=0x4)
struct FVisionConeScaler {
    float Radius; // 0x0000(0x0004)
    float Angle; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AISenseDifficulty_Item (Size=0x90, Align=0x8)
struct FAISenseDifficulty_Item {
    float WeaponSoundDistance; // 0x0000(0x0004)
    float NearShootGunSoundDistance; // 0x0004(0x0004)
    float SilencerSoundDistance; // 0x0008(0x0004)
    float SprintSoundDistance; // 0x000C(0x0004)
    float RunSoundDistance; // 0x0010(0x0004)
    float WalkSoundDistance; // 0x0014(0x0004)
    float OperateSoundDistance; // 0x0018(0x0004)
    float ExplodeSoundDistance; // 0x001C(0x0004)
    float VehicleSoundDistance; // 0x0020(0x0004)
    float AlertToFightTime; // 0x0024(0x0004)
    UCurveFloat* AlertToFightAngleSampleCurve; // 0x0028(0x0008)
    TArray<FVisionConeScaler> LeisureVisionConeScaler; // 0x0030(0x0010)
    TArray<FVisionConeScaler> AlertVisionConeScaler; // 0x0040(0x0010)
    TArray<FVisionConeScaler> FightVisionConeScaler; // 0x0050(0x0010)
    TArray<float> InFogVisionScalar; // 0x0060(0x0010)
    TArray<FVisionDynamicScaler> GunSoundVisionScaler; // 0x0070(0x0010)
    TArray<FVisionDynamicScaler> HurtedVisionScaler; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AISenseDifficulty (Size=0x158, Align=0x8)
struct FAISenseDifficulty : public FDescRowBase {
    FAISenseDifficulty_Item SenseConfig_Common; // 0x0010(0x0090)
    TMap<int64_t, FAISenseDifficulty_Item> AISense_BuffOverride; // 0x00A0(0x0050)
    TMap<int64_t, FAISelfBuffSenseScaler> AISelfBuffSenseScalerMap; // 0x00F0(0x0050)
    UDataTable* ThreatLevelRule; // 0x0140(0x0008)
    float MaxSightDistOffsetInSmoke; // 0x0148(0x0004)
    float FoliageTraceOffset; // 0x014C(0x0004)
    float FoliageFocusRadius; // 0x0150(0x0004)
    float FoliageFocusTimelimit; // 0x0154(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIShoutPair (Size=0x20, Align=0x8)
struct FAIShoutPair {
    FText SubtitleText; // 0x0000(0x0018)
    UGPAudioEventAsset* AudioEvent; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AISightTraceTemplate (Size=0x28, Align=0x8)
struct FAISightTraceTemplate {
    FVector PlaneOffset; // 0x0000(0x000C)
    float Weight; // 0x000C(0x0004)
    FString Name; // 0x0010(0x0010)
    bool IsCoreArea; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameplay.AISingleState (Size=0x30, Align=0x8)
struct FAISingleState {
    UAIScenesInteractiveComponent* Interactor; // 0x0000(0x0008)
    float HungerMaxValue; // 0x0008(0x0004)
    float HungerValue; // 0x000C(0x0004)
    float ThirstyMaxValue; // 0x0010(0x0004)
    float ThirstyValue; // 0x0014(0x0004)
    bool bHasMaterials; // 0x0018(0x0001)
    bool bHasKey; // 0x0019(0x0001)
    bool bHasState; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    FVector Location; // 0x001C(0x000C)
    AAIController* AIController; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AISpawnDistanceTagConf (Size=0x20, Align=0x8)
struct FAISpawnDistanceTagConf {
    FString DramaTagPrefix; // 0x0000(0x0010)
    float DistanceAvoidPlayer; // 0x0010(0x0004)
    float DegreeAvoidPlayer; // 0x0014(0x0004)
    float SightDistanceAvoidPlayer; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AISpawnEnableInfo (Size=0x20, Align=0x8)
struct FAISpawnEnableInfo {
    EDFMGamePlayMode EnableMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString EnableMapName; // 0x0008(0x0010)
    bool Use3DDistance; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.AISpawnError (Size=0x20, Align=0x8)
struct FAISpawnError {
    FString ErrorStr; // 0x0000(0x0010)
    FVector Loc; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AISpawnLimitation_Staged (Size=0x48, Align=0x8)
struct FAISpawnLimitation_Staged {
    FName SpawnerToken; // 0x0000(0x0008)
    int32_t SpawnerTokenWeight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int32_t NumStart; // 0x0010(0x0004)
    int32_t NumEnd; // 0x0014(0x0004)
    int32_t LivingCountLimit; // 0x0018(0x0004)
    int32_t Percentage; // 0x001C(0x0004)
    TArray<FAINpcSelector> NpcSet; // 0x0020(0x0010)
    uint8_t Pad_01[0x18]; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGameplay.AISpawnLimitation_Staged_Collection (Size=0x18, Align=0x8)
struct FAISpawnLimitation_Staged_Collection {
    float KeyTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAISpawnLimitation_Staged> StagedLimitationDatas; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AISpawnFactor (Size=0x28, Align=0x8)
struct FAISpawnFactor {
    TArray<FAISpawnLimitation_Staged_Collection> StagedLimitations; // 0x0000(0x0010)
    UDataTable* NpcTemplateTable; // 0x0010(0x0008)
    UDataTable* NpcGroupTable; // 0x0018(0x0008)
    int32_t CurrentPhase; // 0x0020(0x0004)
    bool CurrentPhaseFinished; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AISpeakContext (Size=0x28, Align=0x8)
struct FAISpeakContext {
    ACharacter* Owner; // 0x0000(0x0008)
    ACharacter* Responser; // 0x0008(0x0008)
    uint8_t Pad_00[0x2]; // 0x0010(0x0002)
    EAISpeakContextType Type; // 0x0012(0x0001)
    uint8_t Pad_01[0x1]; // 0x0013(0x0001)
    float CreateTime; // 0x0014(0x0004)
    float ContextTimeout; // 0x0018(0x0004)
    float ContextCooldown; // 0x001C(0x0004)
    float DistanceLimit; // 0x0020(0x0004)
    int32_t ContextStatus; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AISpecialAttackDamage (Size=0x50, Align=0x8)
struct FAISpecialAttackDamage : public FDescRowBase {
    float AIMeleeDamage; // 0x0010(0x0004)
    float AIMeleeDamageMax; // 0x0014(0x0004)
    float AIMeleeArmorDamage; // 0x0018(0x0004)
    float AIMeleeArmorDamageMax; // 0x001C(0x0004)
    int32_t MeleeAttackLevel; // 0x0020(0x0004)
    float AIGrenadDamage; // 0x0024(0x0004)
    float AIGrenadeDamageMax; // 0x0028(0x0004)
    float AIGrenadeArmorDamage; // 0x002C(0x0004)
    float AIGrenadeArmorDamageMax; // 0x0030(0x0004)
    int32_t GrenadeAttackLevel; // 0x0034(0x0004)
    float AIMachineGunDamage; // 0x0038(0x0004)
    float AIMachineGunDamageMax; // 0x003C(0x0004)
    float AIMachineGunArmorDamage; // 0x0040(0x0004)
    float AIMachineGunArmorDamageMax; // 0x0044(0x0004)
    int32_t MachineGunAttackLevel; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AISpecialSenseQueue (Size=0x10, Align=0x8)
struct FAISpecialSenseQueue {
    ACharacter* Character; // 0x0000(0x0008)
    float LastTriggerTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIStaggerMotionConfig (Size=0x60, Align=0x8)
struct FAIStaggerMotionConfig {
    ECharacterPart HitPart; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float YawMin; // 0x0004(0x0004)
    float YawMax; // 0x0008(0x0004)
    FName AnimName; // 0x000C(0x0008)
    bool bShouldTurnToTarget; // 0x0014(0x0001)
    EWeaponStaggerType WeaponType; // 0x0015(0x0001)
    uint8_t Pad_01[0x2]; // 0x0016(0x0002)
    TSubclassOf<UPathMotionAction> MotionActionClass; // 0x0018(0x0008)
    FGameplayTagContainer MotionStateTags; // 0x0020(0x0020)
    FGameplayTagContainer EndStateTags; // 0x0040(0x0020)
};

// ScriptStruct /Script/DFMGameplay.AIStaggerMotionConfigTableRow (Size=0x20, Align=0x8)
struct FAIStaggerMotionConfigTableRow : public FDescRowBase {
    TArray<FAIStaggerMotionConfig> StaggerConfigs; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIStringValue (Size=0x38, Align=0x8)
struct FAIStringValue {
    FString ConfigValue; // 0x0000(0x0010)
    FBlackboardKeySelector ConfigValueKey; // 0x0010(0x0028)
};

// ScriptStruct /Script/DFMGameplay.AIStyleWeight (Size=0x10, Align=0x4)
struct FAIStyleWeight {
    int32_t TKV_Assult_Weight; // 0x0000(0x0004)
    int32_t TKV_Prudent_Weight; // 0x0004(0x0004)
    int32_t TKV_Normal_Weight; // 0x0008(0x0004)
    int32_t MGS_Weight; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIThreatBoardcast (Size=0x28, Align=0x8)
struct FAIThreatBoardcast {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    ACharacter* Character; // 0x0010(0x0008)
    FVector Historyloc; // 0x0018(0x000C)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIThreatCharacterDetailRecord (Size=0x2F8, Align=0x4)
struct FAIThreatCharacterDetailRecord {
    uint8_t Pad_00[0x2F8]; // 0x0000(0x02F8)
};

// ScriptStruct /Script/DFMGameplay.AIThreatCharacterQueryDetail (Size=0x18, Align=0x8)
struct FAIThreatCharacterQueryDetail {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    ACharacter* Character; // 0x0008(0x0008)
    float ThreatValue; // 0x0010(0x0004)
    bool IsSuccess; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AIThreatDetailInfo (Size=0x38, Align=0x8)
struct FAIThreatDetailInfo : public FDescRowBase {
    EAIThreatDetailName DetailName; // 0x0010(0x0001)
    EAIThreatFlagName FlagName; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float BaseValue; // 0x0014(0x0004)
    float SumValue; // 0x0018(0x0004)
    float MaxSumValue; // 0x001C(0x0004)
    float SumDelay; // 0x0020(0x0004)
    float DecreaseDistance; // 0x0024(0x0004)
    float DecreaseDelay; // 0x0028(0x0004)
    float DecreaseBaseValue; // 0x002C(0x0004)
    float DecreaseSumValue; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIThreatDetailRecord (Size=0x18, Align=0x4)
struct FAIThreatDetailRecord {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameplay.AIThreatEventBoardcast (Size=0x14, Align=0x4)
struct FAIThreatEventBoardcast {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/DFMGameplay.AIThreatLevelRule (Size=0x20, Align=0x8)
struct FAIThreatLevelRule : public FDescRowBase {
    int32_t VisionConeIndex; // 0x0010(0x0004)
    float VisionVisibleRateMin; // 0x0014(0x0004)
    float VisionVisibleRateMax; // 0x0018(0x0004)
    EChracterPoseType Pose; // 0x001C(0x0001)
    EAIThreatLevel ThreatLevel; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.AIThreatPvpTeamHurtedConfig (Size=0x14, Align=0x4)
struct FAIThreatPvpTeamHurtedConfig {
    bool IsEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AcceptDistance; // 0x0004(0x0004)
    float FovHalfAngle; // 0x0008(0x0004)
    float FovRadius; // 0x000C(0x0004)
    float ZDistDiff; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIThreatVehicleDetailRecord (Size=0x184, Align=0x4)
struct FAIThreatVehicleDetailRecord {
    uint8_t Pad_00[0x184]; // 0x0000(0x0184)
};

// ScriptStruct /Script/DFMGameplay.AIThreatVehicleRecord (Size=0x10, Align=0x4)
struct FAIThreatVehicleRecord {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AITraceTemplate (Size=0x130, Align=0x8)
struct FAITraceTemplate : public FDescRowBase {
    float NotAllCoreHitExposePercent; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    UAnimSequence* StandPoseAnim; // 0x0018(0x0008)
    FString StandAnimName; // 0x0020(0x0010)
    TArray<FAISightTraceTemplate> StandTemplate; // 0x0030(0x0010)
    UAnimSequence* CrouchPoseAnim; // 0x0040(0x0008)
    FString CrouchAnimName; // 0x0048(0x0010)
    TArray<FAISightTraceTemplate> CrouchTemplate; // 0x0058(0x0010)
    UAnimSequence* ProneAnim; // 0x0068(0x0008)
    FString ProneAnimName; // 0x0070(0x0010)
    TArray<FAISightTraceTemplate> ProneTemplate; // 0x0080(0x0010)
    UAnimSequence* StandLeanLeftAnim; // 0x0090(0x0008)
    FString StandLeanLeftAnimName; // 0x0098(0x0010)
    TArray<FAISightTraceTemplate> StandLeanLeftTemplate; // 0x00A8(0x0010)
    UAnimSequence* StandLeanRightAnim; // 0x00B8(0x0008)
    FString StandLeanRightAnimName; // 0x00C0(0x0010)
    TArray<FAISightTraceTemplate> StandLeanRightTemplate; // 0x00D0(0x0010)
    UAnimSequence* CrouchLeanLeftAnim; // 0x00E0(0x0008)
    FString CrouchLeanLeftAnimName; // 0x00E8(0x0010)
    TArray<FAISightTraceTemplate> CrouchLeanLeftTemplate; // 0x00F8(0x0010)
    UAnimSequence* CrouchLeanRightAnim; // 0x0108(0x0008)
    FString CrouchLeanRightAnimName; // 0x0110(0x0010)
    TArray<FAISightTraceTemplate> CrouchLeanRightTemplate; // 0x0120(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AITransportHelicopterRepParam (Size=0x90, Align=0x10)
struct FAITransportHelicopterRepParam {
    EAITransportActorType ActorType; // 0x0000(0x0001)
    EAITransportPoseType PoseType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    UAnimMontage* Montage; // 0x0008(0x0008)
    USceneComponent* SeatCom; // 0x0010(0x0008)
    bool HasRootMotion; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float YawOffset; // 0x001C(0x0004)
    FVector LocationOffset; // 0x0020(0x000C)
    float PlayingTime; // 0x002C(0x0004)
    FTransform ActorTF; // 0x0030(0x0030)
    FTransform TargetTF; // 0x0060(0x0030)
};

// ScriptStruct /Script/DFMGameplay.AIUnitSpawnWeakList (Size=0x10, Align=0x8)
struct FAIUnitSpawnWeakList {
    TArray<TWeakObjectPtr<ADFMAIUnitSpawn>> AIUnitSpawnList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIUnitTestEquipPair (Size=0x30, Align=0x8)
struct FAIUnitTestEquipPair {
    FString BreastPlateID; // 0x0000(0x0010)
    FString HelmetID; // 0x0010(0x0010)
    FString Description; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AIWeaponConfig (Size=0x38, Align=0x8)
struct FAIWeaponConfig : public FDescRowBase {
    uint64_t RecId; // 0x0010(0x0008)
    uint64_t PresetID; // 0x0018(0x0008)
    FVector LeftHandIKOffset; // 0x0020(0x000C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    UAnimSequence* AIWeaponAdditivePose; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AIWeaponDamageScale (Size=0x58, Align=0x8)
struct FAIWeaponDamageScale : public FDescRowBase {
    float AIDamageRatio; // 0x0010(0x0004)
    float AIHurtRatio; // 0x0014(0x0004)
    float AIHurtRatioHead; // 0x0018(0x0004)
    float AIHurtRatioThorax; // 0x001C(0x0004)
    float AIHurtRatioRightArm; // 0x0020(0x0004)
    float AIHurtRatioLeftArm; // 0x0024(0x0004)
    float AIHurtRatioRightLeg; // 0x0028(0x0004)
    float AIHurtRatioLeftLeg; // 0x002C(0x0004)
    float AIHitEnemyRatio; // 0x0030(0x0004)
    float AIHitEnemyRatioHead; // 0x0034(0x0004)
    float AIHitEnemyRatioThorax; // 0x0038(0x0004)
    float AIHitEnemyRatioRightArm; // 0x003C(0x0004)
    float AIHitEnemyRatioLeftArm; // 0x0040(0x0004)
    float AIHitEnemyRatioRightLeg; // 0x0044(0x0004)
    float AIHitEnemyRatioLeftLeg; // 0x0048(0x0004)
    float AIHitEnemyVehicleRatio; // 0x004C(0x0004)
    int32_t OverrideAttackLevel; // 0x0050(0x0004)
    int32_t OverrideBulletGroup; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AIZone (Size=0x50, Align=0x10)
struct FAIZone {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.AbilityBuffDistanceFactor (Size=0x10, Align=0x4)
struct FAbilityBuffDistanceFactor {
    float MinDistance; // 0x0000(0x0004)
    float MinDistanceFactor; // 0x0004(0x0004)
    float MaxDistance; // 0x0008(0x0004)
    float MaxDistanceFactor; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AbilityClientDrawPathData (Size=0x70, Align=0x8)
struct FAbilityClientDrawPathData {
    uint64_t TargetUin; // 0x0000(0x0008)
    uint64_t PathIndex; // 0x0008(0x0008)
    int32_t DrawStartIndex; // 0x0010(0x0004)
    int32_t DrawJumpToEndIndex; // 0x0014(0x0004)
    FVector PathStartPos; // 0x0018(0x000C)
    FVector DrawStartPos; // 0x0024(0x000C)
    TArray<FVector> PathPos; // 0x0030(0x0010)
    TArray<float> PathLengths; // 0x0040(0x0010)
    TWeakObjectPtr<AActor> TargetChar; // 0x0050(0x0008)
    uint32_t AsyncTastIndex; // 0x0058(0x0004)
    uint8_t Pad_00[0x14]; // 0x005C(0x0014)
};

// ScriptStruct /Script/DFMGameplay.AbilityDetectorBuffData (Size=0xB0, Align=0x8)
struct FAbilityDetectorBuffData {
    int32_t BuffId; // 0x0000(0x0004)
    int32_t SkillId; // 0x0004(0x0004)
    bool RemoveWhenLeave; // 0x0008(0x0001)
    bool ClearBuffAddRecordWhenLeave; // 0x0009(0x0001)
    ECharacterPart Part; // 0x000A(0x0001)
    bool IncludeImpendingDeath; // 0x000B(0x0001)
    EBuffApplyRole BuffApplyRole; // 0x000C(0x0001)
    EBuffGameRole BuffGameRole; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
    TArray<EDFMGamePlayMode> GameModes; // 0x0010(0x0010)
    FAbilityBuffDistanceFactor AbilityBuffDistanceFactor; // 0x0020(0x0010)
    bool BuffAddOnce; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    EScoreName ScoreName; // 0x0034(0x0004)
    bool bScore; // 0x0038(0x0001)
    bool bScoreIncludeEnermy; // 0x0039(0x0001)
    bool bIncludeVehicle; // 0x003A(0x0001)
    bool bIncludeVehicleIgnoreDamageSeat; // 0x003B(0x0001)
    int32_t FlowDataSkill; // 0x003C(0x0004)
    bool ApplyHitMark; // 0x0040(0x0001)
    bool ExcluedeGod; // 0x0041(0x0001)
    bool ExcluedeAI; // 0x0042(0x0001)
    bool OneForAI; // 0x0043(0x0001)
    EBuffBlockRole BlockRole; // 0x0044(0x0001)
    uint8_t Pad_02[0x3]; // 0x0045(0x0003)
    int32_t SpecialCount; // 0x0048(0x0004)
    EScoreName CheckHealthScoreName; // 0x004C(0x0004)
    float CustomMaxBuffTime; // 0x0050(0x0004)
    bool bDisturbedBySilenceZone; // 0x0054(0x0001)
    bool bCheckOwnerSkillId; // 0x0055(0x0001)
    uint8_t Pad_03[0x2]; // 0x0056(0x0002)
    float ApplyDelay; // 0x0058(0x0004)
    uint8_t Pad_04[0x4]; // 0x005C(0x0004)
    TMap<AActor*, int64_t> BuffGUIDMap; // 0x0060(0x0050)
};

// ScriptStruct /Script/DFMGameplay.AbilityLockerActorInfo (Size=0xC, Align=0x4)
struct FAbilityLockerActorInfo {
    float Distance; // 0x0000(0x0004)
    EStingerMissileLockingState State; // 0x0004(0x0001)
    bool bShowed; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    float WaitCloseAnimFinishCounter; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AbilityLockerWidgetInfo (Size=0x10, Align=0x8)
struct FAbilityLockerWidgetInfo {
    UUserWidget* Widget; // 0x0000(0x0008)
    UGPAbilityLaserPointerLockerData* Data; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AbilityTracingPathData (Size=0x48, Align=0x8)
struct FAbilityTracingPathData {
    uint64_t TargetUin; // 0x0000(0x0008)
    uint64_t PathIndex; // 0x0008(0x0008)
    FVector TargetPos; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FVector> PathPos; // 0x0020(0x0010)
    float DirectDis; // 0x0030(0x0004)
    float PathLength; // 0x0034(0x0004)
    uint32_t FindPathType; // 0x0038(0x0004)
    int32_t TracingStartIndex; // 0x003C(0x0004)
    TWeakObjectPtr<AActor> TargetChar; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AbilityVoxelNavLinkConfig (Size=0x10, Align=0x4)
struct FAbilityVoxelNavLinkConfig {
    bool bGenerateLinks; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ClimbUpMinHeight; // 0x0004(0x0004)
    float JumpOffMinHeight; // 0x0008(0x0004)
    float LinkHorizontalOffset; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AchievementDescStruct (Size=0x58, Align=0x8)
struct FAchievementDescStruct : public FDescRowBase {
    EAchievementType AchievementType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<int32_t> AchieveConditionArr; // 0x0018(0x0010)
    TArray<FString> AchievementNameArr; // 0x0028(0x0010)
    FString AchievementDesc; // 0x0038(0x0010)
    TArray<TSoftObjectPtr<UTexture>> AchievementIconArr; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AchievementIconStruct (Size=0x28, Align=0x8)
struct FAchievementIconStruct : public FDescRowBase {
    uint16_t AchievementId; // 0x0010(0x0002)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    FString AchievementIconPath; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AchievementInfo (Size=0x30, Align=0x8)
struct FAchievementInfo {
    FString AchievementName; // 0x0000(0x0010)
    FString AchievementDesc; // 0x0010(0x0010)
    int32_t AchievementLevelCondition; // 0x0020(0x0004)
    int32_t AchievementProgress; // 0x0024(0x0004)
    int32_t AchievementId; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ActingNameWithWeight (Size=0xC, Align=0x4)
struct FActingNameWithWeight {
    FName ActingName; // 0x0000(0x0008)
    float Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ActionScheduler (Size=0x40, Align=0x8)
struct FActionScheduler {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<UAction*> Queue; // 0x0008(0x0010)
    TArray<UAction*> ActiveActions; // 0x0018(0x0010)
    uint8_t Pad_01[0x18]; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGameplay.ActionSoundVisualizeConfigRow (Size=0x18, Align=0x8)
struct FActionSoundVisualizeConfigRow : public FTableRowBase {
    ESoundVisualizeActionType ActionType; // 0x0008(0x0001)
    bool bShowIcon; // 0x0009(0x0001)
    bool bShowDistanceText; // 0x000A(0x0001)
    uint8_t Pad_00[0x1]; // 0x000B(0x0001)
    float Distance; // 0x000C(0x0004)
    float NearDistance; // 0x0010(0x0004)
    float Duration; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AddAmmoConfig (Size=0x8, Align=0x4)
struct FAddAmmoConfig {
    uint8_t AmmoType; // 0x0000(0x0001)
    EWeaponAddAmmoType AddAmmoType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float AddAmmoValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ReplaceBuffAttributeOp (Size=0x10, Align=0x8)
struct FReplaceBuffAttributeOp {
    uint64_t AttributeOpId; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AddBuffParam (Size=0xC0, Align=0x8)
struct FAddBuffParam {
    AActor* MakerActor; // 0x0000(0x0008)
    AActor* MakerInsitgator; // 0x0008(0x0008)
    ECharacterPart CharacterPart; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FReplaceBuffAttributeOp> AttributeOps; // 0x0018(0x0010)
    int32_t SkillID; // 0x0028(0x0004)
    int32_t TeamId; // 0x002C(0x0004)
    bool bHasSourceHitResult; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    FHitResult SourceHitResult; // 0x0034(0x0088)
    uint8_t Pad_02[0x4]; // 0x00BC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AddItemReq (Size=0x20, Align=0x8)
struct FAddItemReq {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.AerialVehicleConfig (Size=0x58, Align=0x8)
struct FAerialVehicleConfig : public FDescRowBase {
    TSubclassOf<AAerialVehicle> AerialVehicleTemplateBP; // 0x0010(0x0008)
    TSubclassOf<AAerialVehicleController> DefaultController; // 0x0018(0x0008)
    TSoftObjectPtr<UBehaviorTree> DefaultBehaviourTree; // 0x0020(0x0028)
    TArray<FName> AerialVehicleTags; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AerialVehicleSelector (Size=0x28, Align=0x8)
struct FAerialVehicleSelector {
    TArray<FName> npcNames; // 0x0000(0x0010)
    UDataTable* AerialVehicleTemplateTable; // 0x0010(0x0008)
    bool bSpawnGroup; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TSubclassOf<AAIGroup> AIGroupClass; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AerialWorkPlatformEnteredInfo (Size=0x20, Align=0x8)
struct FAerialWorkPlatformEnteredInfo {
    FString PlayerUinStr; // 0x0000(0x0010)
    TArray<UPrimitiveComponent*> EnteredOverlapBoxComps; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AiBattleRouteBigEventConfig (Size=0x58, Align=0x8)
struct FAiBattleRouteBigEventConfig {
    TSoftObjectPtr<AActor> BindSectorAnchor; // 0x0000(0x0028)
    TArray<FString> BindEventTags; // 0x0028(0x0010)
    FString PreBigEventLevel; // 0x0038(0x0010)
    FString PostBigEventLevel; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AiDifficultyDebugData (Size=0x680, Align=0x8)
struct FAiDifficultyDebugData {
    FName AiName; // 0x0000(0x0008)
    APawn* AIPawn; // 0x0008(0x0008)
    int32_t AiCurrAiDifficultyLevel; // 0x0010(0x0004)
    int32_t AiDynamicLevel; // 0x0014(0x0004)
    FAICharacterDifficulty AiCharacterDifficultyInfo; // 0x0018(0x0550)
    FAIDynamicScoreGame AiDynamicScoreGame; // 0x0568(0x0108)
    FAIDynamicScore AiDynamicSocre; // 0x0670(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AiDifficultyDebugDataInfos (Size=0x28, Align=0x8)
struct FAiDifficultyDebugDataInfos {
    int32_t GlobalDifficultyLevel; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAiDifficultyDebugData> AiDifficultyDebugDataArray; // 0x0008(0x0010)
    TArray<int32_t> CanChooseDifficultyLevel; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AiUnitTestKillUnitConfig (Size=0x48, Align=0x8)
struct FAiUnitTestKillUnitConfig {
    FName AIConfigName; // 0x0000(0x0008)
    int32_t Difficulty; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FAIUnitTestEquipPair PlayerEquip; // 0x0010(0x0030)
    float InitDistance; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AimlabGameSettlemntData (Size=0x28, Align=0x8)
struct FAimlabGameSettlemntData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint64_t Score; // 0x0008(0x0008)
    uint64_t BestScore; // 0x0010(0x0008)
    int64_t Defeat_Ratio; // 0x0018(0x0008)
    int32_t TotalHit; // 0x0020(0x0004)
    float Accuracy; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AirBombCutSceneResourceConfig (Size=0x58, Align=0x8)
struct FAirBombCutSceneResourceConfig {
    FSoftObjectPath LevelSequenceStart; // 0x0000(0x0018)
    FSoftObjectPath LevelSequenceLoop; // 0x0018(0x0018)
    FSoftObjectPath LevelSequenceEnd; // 0x0030(0x0018)
    TArray<FString> AirBombCutSceneLevels; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AirDropBalloonHoverConfig (Size=0x1C, Align=0x4)
struct FAirDropBalloonHoverConfig {
    float Height; // 0x0000(0x0004)
    float DecelerateDistance; // 0x0004(0x0004)
    float BobAmplitude; // 0x0008(0x0004)
    float BobPeriod; // 0x000C(0x0004)
    float SwayAngle; // 0x0010(0x0004)
    float SwayPitchPeriodScale; // 0x0014(0x0004)
    float SwayRollPeriodScale; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AirDropBalloonPlayConfig (Size=0x30, Align=0x8)
struct FAirDropBalloonPlayConfig {
    int32_t HitsToBreak; // 0x0000(0x0004)
    float BrokenSpeedBonus; // 0x0004(0x0004)
    UAnimationAsset* AfterMainBrokenAnim; // 0x0008(0x0008)
    bool bLoopAfterMainBrokenAnim; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName BreakEffectSocket; // 0x0014(0x0008)
    FName BreakEffectID; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    UGPAudioEventAsset* BreakAudioEvent; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AirDropBalloonSpeedAnchor (Size=0x18, Align=0x4)
struct FAirDropBalloonSpeedAnchor {
    float ServerTime; // 0x0000(0x0004)
    FVector Pos; // 0x0004(0x000C)
    float SpeedScale; // 0x0010(0x0004)
    uint8_t BrokenMask; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.AirDropDataTableRow (Size=0xA8, Align=0x8)
struct FAirDropDataTableRow : public FDescRowBase {
    int32_t AirDropID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftClassPtr<AActor> AirDropItemClass; // 0x0018(0x0028)
    TSoftClassPtr<AAirDropActor> AirDropActorClass; // 0x0040(0x0028)
    TArray<FVector> AirDropSockets; // 0x0068(0x0010)
    FName SmokeEffectID; // 0x0078(0x0008)
    FVector AirDropSmokeEffectSocket; // 0x0080(0x000C)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    UGPAudioEventAsset* StartDropAudioEvent; // 0x0090(0x0008)
    UGPAudioEventAsset* StopDropAudioEvent; // 0x0098(0x0008)
    UGPAudioEventAsset* LandingdAudioEvent; // 0x00A0(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AirDropInfo (Size=0x20, Align=0x8)
struct FAirDropInfo {
    EAirDropStatus State; // 0x0000(0x0004)
    float ServerTime_Spawned; // 0x0004(0x0004)
    float ServerTime_Landed; // 0x0008(0x0004)
    bool bIsOpened; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    uint64_t FirstOpeningPlayerId; // 0x0010(0x0008)
    AAirDropGenerator* AirdropGenerator; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AirDropMoveConfig (Size=0x14, Align=0x4)
struct FAirDropMoveConfig {
    float ConstantSpeed; // 0x0000(0x0004)
    float DecelerateHeight; // 0x0004(0x0004)
    float DecelerateTime; // 0x0008(0x0004)
    float GravityZ; // 0x000C(0x0004)
    float GravityInitialVelocity; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AirdropTicketPair (Size=0x8, Align=0x4)
struct FAirdropTicketPair {
    int32_t VehicleID; // 0x0000(0x0004)
    int32_t Number; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AlertSearchPoint (Size=0x14, Align=0x4)
struct FAlertSearchPoint {
    FVector Location; // 0x0000(0x000C)
    bool bIsChecked; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float Priority; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RandomSIContainerSafeBoxInfo (Size=0xC, Align=0x4)
struct FRandomSIContainerSafeBoxInfo {
    int32_t StartID; // 0x0000(0x0004)
    int32_t EndID; // 0x0004(0x0004)
    int32_t Num; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AllRandomSIContainerSafeBoxInfo (Size=0x30, Align=0x8)
struct FAllRandomSIContainerSafeBoxInfo {
    FName SafeBoxArea; // 0x0000(0x0008)
    TArray<FRandomSIContainerSafeBoxInfo> SIContainerSafeBoxInfoGroups; // 0x0008(0x0010)
    TArray<int32_t> SelectedSIContainerSafeBoxIDs; // 0x0018(0x0010)
    bool bDoRandomed; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGameplay.AlwaysRelevant_ForConnectionData (Size=0x38, Align=0x8)
struct FAlwaysRelevant_ForConnectionData {
    AActor* InViewer; // 0x0000(0x0008)
    AActor* ViewTarget; // 0x0008(0x0008)
    APlayerState* PS; // 0x0010(0x0008)
    ADFMHudDataReplicator* Replicator; // 0x0018(0x0008)
    APawn* Pawn; // 0x0020(0x0008)
    TArray<TScriptInterface<IWeaponInterface>> Weapons; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AmmoBoxInfo (Size=0x20, Align=0x8)
struct FAmmoBoxInfo {
    FName AmmoBoxName; // 0x0000(0x0008)
    FVector DSWorldLoc; // 0x0008(0x000C)
    int32_t VehicleSupplyStationType; // 0x0014(0x0004)
    AActor* SceneActor; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AmmoBoxRepInfo (Size=0x10, Align=0x8)
struct FAmmoBoxRepInfo {
    uint64_t Uin; // 0x0000(0x0008)
    int32_t UseNum; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AmmoPathInfo (Size=0x1C, Align=0x4)
struct FAmmoPathInfo {
    float TimeSeconds; // 0x0000(0x0004)
    FVector Loc; // 0x0004(0x000C)
    FRotator Rot; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplay.ItemExtraInfoBase (Size=0x8, Align=0x8)
struct FItemExtraInfoBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AmmoTakeoutCooldownInfo (Size=0xB0, Align=0x8)
struct FAmmoTakeoutCooldownInfo : public FItemExtraInfoBase {
    float CooldownEndTimestamp; // 0x0008(0x0004)
    float CachedCooldown; // 0x000C(0x0004)
    FRichCurve CachedPenaltyCurve; // 0x0010(0x0098)
    bool bCacheInited; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/DFMGameplay.AmorMaxDurabilityCurveKey (Size=0x8, Align=0x4)
struct FAmorMaxDurabilityCurveKey {
    float TotalRepairedDurability; // 0x0000(0x0004)
    float MaxDurabilityPercent; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AngleRange (Size=0x8, Align=0x4)
struct FAngleRange {
    float MinValue; // 0x0000(0x0004)
    float MaxValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AnimAlignConfig (Size=0x40, Align=0x10)
struct FAnimAlignConfig {
    FName AlignID; // 0x0000(0x0008)
    FName AlignBone; // 0x0008(0x0008)
    FTransform RelativeOffset; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.AnimAlignInfo (Size=0x40, Align=0x10)
struct FAnimAlignInfo {
    UAnimSequenceBase* Anim; // 0x0000(0x0008)
    uint8_t Pad_00[0x38]; // 0x0008(0x0038)
};

// ScriptStruct /Script/DFMGameplay.AnimAlignTagInfo (Size=0x50, Align=0x10)
struct FAnimAlignTagInfo {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.AnimAlignUtils (Size=0x1, Align=0x1)
struct FAnimAlignUtils {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameplay.AnimEvaluateInfo (Size=0x10, Align=0x8)
struct FAnimEvaluateInfo {
    bool bNeedEvaluateEndFrame; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UAnimSequence* EvaluateAnim; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AnimMontageList (Size=0x10, Align=0x8)
struct FAnimMontageList {
    TArray<UAnimMontage*> AnimMontages; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionAnimPlayData (Size=0x70, Align=0x8)
struct FMotionAnimPlayData {
    int32_t ActionID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UAnimSequenceBase* Anim; // 0x0008(0x0008)
    bool bIsMontage; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    UAnimSequence* AnimSeq; // 0x0018(0x0008)
    float StartOffset; // 0x0020(0x0004)
    uint8_t Pad_02[0xC]; // 0x0024(0x000C)
    float PlayRate; // 0x0030(0x0004)
    bool bLooping; // 0x0034(0x0001)
    uint8_t Pad_03[0x3]; // 0x0035(0x0003)
    float KeyBlendTime; // 0x0038(0x0004)
    float SequenceLength; // 0x003C(0x0004)
    bool bFullyBlended; // 0x0040(0x0001)
    uint8_t Pad_04[0x3]; // 0x0041(0x0003)
    float LocalWeight; // 0x0044(0x0004)
    float GlobalWeight; // 0x0048(0x0004)
    uint8_t Pad_05[0x24]; // 0x004C(0x0024)
};

// ScriptStruct /Script/DFMGameplay.AnimNode_MotionActionAnimPlayer (Size=0xA0, Align=0x8)
struct FAnimNode_MotionActionAnimPlayer : public FAnimNode_AssetPlayerBase {
    int32_t ActionID; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    UAnimSequenceBase* Anim; // 0x0070(0x0008)
    float AnimPos; // 0x0078(0x0004)
    float AnimPlayRate; // 0x007C(0x0004)
    bool bAnimLoop; // 0x0080(0x0001)
    bool bSyncAnimPlayPosition; // 0x0081(0x0001)
    uint8_t Pad_01[0x2]; // 0x0082(0x0002)
    float BlendTime; // 0x0084(0x0004)
    TArray<FMotionAnimPlayData> MotionAnimPlayData; // 0x0088(0x0010)
    uint8_t Pad_02[0x8]; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AnimNode_PoseSearchFeatureCollector (Size=0x380, Align=0x10)
struct FAnimNode_PoseSearchFeatureCollector : public FAnimNode_Base {
    FPoseLink SourcePose; // 0x0048(0x0018)
    bool bEnableCollection; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
    TArray<UDFPoseSearchDataBase*> PoseSearchDatabases; // 0x0068(0x0010)
    uint8_t Pad_01[0x308]; // 0x0078(0x0308)
};

// ScriptStruct /Script/DFMGameplay.AnimNotify_AnimReplaceInfo (Size=0x10, Align=0x8)
struct FAnimNotify_AnimReplaceInfo {
    float ViewDirection; // 0x0000(0x0004)
    float ViewDirectionRange; // 0x0004(0x0004)
    UAnimMontage* ReplaceAnim; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AnimPairSimilarity (Size=0x48, Align=0x8)
struct FAnimPairSimilarity {
    UAnimSequenceBase* Anim1; // 0x0000(0x0008)
    UAnimSequenceBase* Anim2; // 0x0008(0x0008)
    uint8_t Pad_00[0x38]; // 0x0010(0x0038)
};

// ScriptStruct /Script/DFMGameplay.AnimPoseBoneConfig (Size=0xC, Align=0x4)
struct FAnimPoseBoneConfig {
    FName BoneName; // 0x0000(0x0008)
    float Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AnimSegmentTrajectoryPoint (Size=0x28, Align=0x4)
struct FAnimSegmentTrajectoryPoint {
    float DistanceOffset; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    FVector Velocity; // 0x0010(0x000C)
    FRotator Rotation; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.AnimSegmentTrajectory (Size=0x10, Align=0x8)
struct FAnimSegmentTrajectory {
    TArray<FAnimSegmentTrajectoryPoint> Points; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AnimSegmentPoseFeature (Size=0xF0, Align=0x8)
struct FAnimSegmentPoseFeature {
    TMap<FName, FVector> BoneLocations; // 0x0000(0x0050)
    TMap<FName, FVector> BoneVelocities; // 0x0050(0x0050)
    TMap<FName, FRotator> BoneRotations; // 0x00A0(0x0050)
};

// ScriptStruct /Script/DFMGameplay.AnimPoseSegment (Size=0x270, Align=0x10)
struct FAnimPoseSegment {
    TSoftObjectPtr<UAnimSequenceBase> Animation; // 0x0000(0x0028)
    float StartTime; // 0x0028(0x0004)
    float EndTime; // 0x002C(0x0004)
    int32_t StartFrame; // 0x0030(0x0004)
    int32_t EndFrame; // 0x0034(0x0004)
    bool bInPlaceAnim; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FTransform RootTransform; // 0x0040(0x0030)
    FAnimSegmentPoseFeature StartFrameFeature; // 0x0070(0x00F0)
    FAnimSegmentPoseFeature EndFrameFeature; // 0x0160(0x00F0)
    FAnimSegmentTrajectory TrajectoryFeature; // 0x0250(0x0010)
    int32_t SegID; // 0x0260(0x0004)
    uint8_t Pad_01[0xC]; // 0x0264(0x000C)
};

// ScriptStruct /Script/DFMGameplay.MotionActionExtParam (Size=0x10, Align=0x8)
struct FMotionActionExtParam {
    FName Name; // 0x0000(0x0008)
    UObject* Value; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionActionExtParams (Size=0x10, Align=0x8)
struct FMotionActionExtParams {
    TArray<FMotionActionExtParam> ParamList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionCorrectionActorTarget (Size=0x18, Align=0x8)
struct FMotionCorrectionActorTarget {
    AActor* Actor; // 0x0000(0x0008)
    FVector_NetQuantize Offset; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionCorrectionTarget (Size=0x50, Align=0x8)
struct FMotionCorrectionTarget {
    EMotionCorrectionTargetKey Key; // 0x0000(0x0001)
    bool bCorrectLocation; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector TargetWorldLocation; // 0x0004(0x000C)
    FMotionCorrectionActorTarget LocationTargetActor; // 0x0010(0x0018)
    bool bCorrectOrientation; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float TargetWorldYaw; // 0x002C(0x0004)
    bool bFaceLocation; // 0x0030(0x0001)
    uint8_t Pad_02[0x3]; // 0x0031(0x0003)
    FVector FaceLocation; // 0x0034(0x000C)
    AActor* FaceActor; // 0x0040(0x0008)
    bool bKeepAnimDisplacement; // 0x0048(0x0001)
    uint8_t Pad_03[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGameplay.MotionCorrectionSection (Size=0x70, Align=0x8)
struct FMotionCorrectionSection {
    float SectionStart; // 0x0000(0x0004)
    float SectionEnd; // 0x0004(0x0004)
    float SectionDuration; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FMotionCorrectionTarget Target; // 0x0010(0x0050)
    float AnimDisplacementSize; // 0x0060(0x0004)
    float AnimRotationSize; // 0x0064(0x0004)
    float AnimDisplacementAvgSize; // 0x0068(0x0004)
    float AnimRotationAvgSize; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionCorrectionInfo (Size=0x60, Align=0x8)
struct FMotionCorrectionInfo {
    TArray<FMotionCorrectionSection> Sections; // 0x0000(0x0010)
    TMap<EMotionCorrectionTargetKey, FMotionCorrectionTarget> SectionTargets; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.AnimRootMotionInfo (Size=0xD0, Align=0x10)
struct FAnimRootMotionInfo {
    UAnimMontage* Anim; // 0x0000(0x0008)
    float PlayRateOveride; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FTransform AnimTransform; // 0x0010(0x0030)
    FMotionCorrectionInfo MotionCorrectionInfo; // 0x0040(0x0060)
    float AnimStartTime; // 0x00A0(0x0004)
    float AnimEndTime; // 0x00A4(0x0004)
    int32_t StartFrame; // 0x00A8(0x0004)
    int32_t EndFrame; // 0x00AC(0x0004)
    FMotionActionExtParams ExtParams; // 0x00B0(0x0010)
    bool bAtomic; // 0x00C0(0x0001)
    uint8_t Pad_01[0xF]; // 0x00C1(0x000F)
};

// ScriptStruct /Script/DFMGameplay.AnimSegmentFeature (Size=0x100, Align=0x8)
struct FAnimSegmentFeature {
    FAnimSegmentPoseFeature PoseFeature; // 0x0000(0x00F0)
    FAnimSegmentTrajectory Trajectory; // 0x00F0(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AreaAmbientAudioRow (Size=0xE8, Align=0x8)
struct FAreaAmbientAudioRow : public FAssetPakerPakPolicyRow {
    TSoftObjectPtr<UGPAudioEventAsset> IntoAreaAudioEvent; // 0x0098(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> OffAreaAudioEvent; // 0x00C0(0x0028)
};

// ScriptStruct /Script/DFMGameplay.AreaBuffData (Size=0x14, Align=0x4)
struct FAreaBuffData {
    int32_t BuffId; // 0x0000(0x0004)
    ECharacterPart Part; // 0x0004(0x0001)
    bool IncludeImpendingDeath; // 0x0005(0x0001)
    EAreaBuffApplyRole BuffApplyRole; // 0x0006(0x0001)
    EAreaBuffGameRole BuffGameRole; // 0x0007(0x0001)
    bool bIncludeVehicle; // 0x0008(0x0001)
    bool ExcluedeGod; // 0x0009(0x0001)
    bool ExcluedeAI; // 0x000A(0x0001)
    bool OneForAI; // 0x000B(0x0001)
    EAreaBuffRemoveCondition RemoveCondition; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float FreezeRemoveThreshold; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArenaLevelRuleData (Size=0x30, Align=0x8)
struct FArenaLevelRuleData : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t MaxRoundCount; // 0x0014(0x0001)
    uint8_t ToWinRoundCount; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float RoundMaxDuration; // 0x0018(0x0004)
    float RoundPrepareDuration; // 0x001C(0x0004)
    float FirstRoundPrepareDuration; // 0x0020(0x0004)
    float RoundSettlementDuration; // 0x0024(0x0004)
    uint8_t ContinueWinMinCount; // 0x0028(0x0001)
    uint8_t ContinueLoseMinCount; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/DFMGameplay.ArenaPlayerExtraInfo (Size=0x20, Align=0x8)
struct FArenaPlayerExtraInfo {
    uint64_t WeaponId; // 0x0000(0x0008)
    uint32_t WeaponEquipPosition; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t HelmetId; // 0x0010(0x0008)
    uint64_t BreastPlateId; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ArenaPlayerStatItem (Size=0x50, Align=0x8)
struct FArenaPlayerStatItem {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t CampID; // 0x0008(0x0004)
    int32_t TeamID; // 0x000C(0x0004)
    int32_t Kill; // 0x0010(0x0004)
    int32_t KillAI; // 0x0014(0x0004)
    int32_t Death; // 0x0018(0x0004)
    int32_t Assist; // 0x001C(0x0004)
    uint64_t WeaponId; // 0x0020(0x0008)
    uint32_t WeaponEquipPosition; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    uint64_t HelmetId; // 0x0030(0x0008)
    uint64_t BreastPlateId; // 0x0038(0x0008)
    int32_t ArenaScore; // 0x0040(0x0004)
    int32_t IncreaseArenaScoreCount; // 0x0044(0x0004)
    int32_t IncreaseArenaScoreBase; // 0x0048(0x0004)
    uint8_t FinalRank; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ArenaRankItem (Size=0x18, Align=0x8)
struct FArenaRankItem {
    uint64_t Uin; // 0x0000(0x0008)
    uint32_t KillCount; // 0x0008(0x0004)
    uint32_t DeadCount; // 0x000C(0x0004)
    uint32_t AssistCount; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArenaRoundSettlementInfo (Size=0x18, Align=0x4)
struct FArenaRoundSettlementInfo {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RoundBeginServerTime; // 0x0004(0x0004)
    float RoundEndServerTime; // 0x0008(0x0004)
    EArenaRoundEndReason RoundEndReason; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t CurrentRoundWinTeamId; // 0x0010(0x0004)
    float RoundTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArenaRoundStatus (Size=0xC, Align=0x4)
struct FArenaRoundStatus {
    uint8_t RoundCount; // 0x0000(0x0001)
    EArenaRoundState RoundState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t RoundWinTeamId; // 0x0004(0x0004)
    EArenaRoundEndReason RoundEndReason; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ArenaRoundVO (Size=0xC, Align=0x4)
struct FArenaRoundVO {
    uint8_t RountCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName VOName; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ArenaScoreRuleData (Size=0x78, Align=0x8)
struct FArenaScoreRuleData : public FDescRowBase {
    EArenaScoreChangeEvent ArenaScoreEventName; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t ArenaScoreValue; // 0x0014(0x0004)
    int32_t ArenaScoreIncreaseCount; // 0x0018(0x0004)
    int32_t ArenaScoreIncreaseBase; // 0x001C(0x0004)
    int32_t ArenaScoreIncreaseFactor; // 0x0020(0x0004)
    bool bTriggerArenaScoreIncreaseInterest; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FText ShowText; // 0x0028(0x0018)
    FSoftObjectPath Icon; // 0x0040(0x0018)
    FLinearColor IconColor; // 0x0058(0x0010)
    FString Audio; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ArenaScoreUpdateInfo (Size=0x14, Align=0x4)
struct FArenaScoreUpdateInfo {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/DFMGameplay.ArenaTeamInfo (Size=0x8, Align=0x4)
struct FArenaTeamInfo {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t TeamRoundScore; // 0x0004(0x0001)
    EArenaCompetitionResult GameCompetitionResult; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
};

// ScriptStruct /Script/DFMGameplay.ArenaTeamScoreInfo (Size=0xC, Align=0x4)
struct FArenaTeamScoreInfo {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t TeamRoundScore; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t TeamPlayerScore; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArmorBuffRow (Size=0x18, Align=0x8)
struct FArmorBuffRow {
    uint32_t BuffId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FReplaceBuffAttributeOp> AttributeOperateIDs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ArmorDurabilityFormula (Size=0x18, Align=0x8)
struct FArmorDurabilityFormula : public FDescRowBase {
    uint32_t FormualID; // 0x0010(0x0004)
    float TotalDamageParam; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArmorMaxDurabilityCurve (Size=0x10, Align=0x8)
struct FArmorMaxDurabilityCurve {
    TArray<FAmorMaxDurabilityCurveKey> DurabilityKeys; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ArmorFunctionBaseRow (Size=0x148, Align=0x8)
struct FArmorFunctionBaseRow : public FDescRowBase {
    uint64_t ItemId; // 0x0010(0x0008)
    FName ProtectionPart; // 0x0018(0x0008)
    int32_t ArmorLevel; // 0x0020(0x0004)
    bool bUseNewArmorLevelConfig; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FArmorLevelConfig ArmorLevelConfig; // 0x0028(0x0028)
    FText ProtectionPartText; // 0x0050(0x0018)
    FText BaseProtectionPartText; // 0x0068(0x0018)
    int32_t BitmaskProtectionPart; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    TArray<EEquipmentPart> DisableParts; // 0x0088(0x0010)
    int32_t MaxDurability; // 0x0098(0x0004)
    float DamagedDurabilityRate; // 0x009C(0x0004)
    int32_t MaxArmorValue; // 0x00A0(0x0004)
    int32_t DamageMaxArmorValue; // 0x00A4(0x0004)
    int32_t DamageArmorLevel; // 0x00A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00AC(0x0004)
    TArray<uint32_t> AttributeOperateIDs; // 0x00B0(0x0010)
    TArray<FArmorBuffRow> BuffOps; // 0x00C0(0x0010)
    uint32_t DurabilityFormula; // 0x00D0(0x0004)
    int32_t DurabilityReductionRepair; // 0x00D4(0x0004)
    int32_t RepairPricePerDurability; // 0x00D8(0x0004)
    int32_t BaseRepairPrice; // 0x00DC(0x0004)
    float RepairDurabilityRatio; // 0x00E0(0x0004)
    float RepairArmorRate; // 0x00E4(0x0004)
    float DurabilityReductionRepairInGame; // 0x00E8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00EC(0x0004)
    FText RepairRatioInGame; // 0x00F0(0x0018)
    int32_t BitmaskExceptionProtectionPart; // 0x0108(0x0004)
    uint8_t Pad_04[0x4]; // 0x010C(0x0004)
    FText DurabilityReductionRepairInGameStr; // 0x0110(0x0018)
    bool bUseMaxDurabilityCurve; // 0x0128(0x0001)
    uint8_t Pad_05[0x7]; // 0x0129(0x0007)
    FArmorMaxDurabilityCurve MaxDurabilityCurve; // 0x0130(0x0010)
    bool bInRange; // 0x0140(0x0001)
    uint8_t Pad_06[0x7]; // 0x0141(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ArmorInfo (Size=0x88, Align=0x8)
struct FArmorInfo {
    EEquipmentType EquipmentType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t ItemId; // 0x0008(0x0008)
    uint64_t Gid; // 0x0010(0x0008)
    float ArmorHP; // 0x0018(0x0004)
    float MaxArmorHP; // 0x001C(0x0004)
    float Durability; // 0x0020(0x0004)
    float MaxDurability; // 0x0024(0x0004)
    float SrcMaxDurability; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    int64_t LastEquipTimeStamp; // 0x0030(0x0008)
    float TotalEquipSeconds; // 0x0038(0x0004)
    float TotalDamage; // 0x003C(0x0004)
    float DamagesReduction; // 0x0040(0x0004)
    float Ricochet; // 0x0044(0x0004)
    float RicochetDamage; // 0x0048(0x0004)
    bool bDamageFunctionOnly; // 0x004C(0x0001)
    bool bEnableDamageFunction; // 0x004D(0x0001)
    uint8_t Pad_02[0x2]; // 0x004E(0x0002)
    FArmorLevelConfig ArmorLevelConfig; // 0x0050(0x0028)
    FName ProtecetName; // 0x0078(0x0008)
    int32_t ArmorLevel; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArmorProtectionPartDefine (Size=0xC, Align=0x4)
struct FArmorProtectionPartDefine {
    FName ProtectionPart; // 0x0000(0x0008)
    int32_t ArmorLevel; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ArmorRepairRow (Size=0x28, Align=0x8)
struct FArmorRepairRow : public FDescRowBase {
    float LowRepairCost; // 0x0010(0x0004)
    float MidRepairCost; // 0x0014(0x0004)
    float HighRepairCost; // 0x0018(0x0004)
    float LowRepairReduce; // 0x001C(0x0004)
    float MidRepairReduce; // 0x0020(0x0004)
    float HighRepairReduce; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AroundSectionList (Size=0x10, Align=0x8)
struct FAroundSectionList {
    TArray<int32_t> IndexList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.AssassinateAnimAssetInfo (Size=0x88, Align=0x8)
struct FAssassinateAnimAssetInfo {
    TSoftObjectPtr<UAnimationAsset> AssassinateAnimTppSoftObjectPtr; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimationAsset> BeAssassinateAnimSoftObjectPtr; // 0x0028(0x0028)
    FVector AssassinateOffsetLoc; // 0x0050(0x000C)
    float AssassinateDeathTime; // 0x005C(0x0004)
    UAnimSequence* AssassinateAnimTPP; // 0x0060(0x0008)
    UAnimSequence* BeAssassinateAnimTPP; // 0x0068(0x0008)
    TArray<FAssassinateSkinWithOtherSK> SkinWithOtherSK; // 0x0070(0x0010)
    float MaxInAirHeight; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AssassinateLocRepInfo (Size=0x80, Align=0x10)
struct FAssassinateLocRepInfo {
    AActor* AssassinateActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform ServerSourceTran; // 0x0010(0x0030)
    FTransform ServerTargetTran; // 0x0040(0x0030)
    int32_t ChangeCount; // 0x0070(0x0004)
    uint8_t Pad_01[0xC]; // 0x0074(0x000C)
};

// ScriptStruct /Script/DFMGameplay.AssassinateRepInfo (Size=0x28, Align=0x8)
struct FAssassinateRepInfo {
    AActor* AssassinateActor; // 0x0000(0x0008)
    AActor* AssassinateSharkActor; // 0x0008(0x0008)
    TArray<float> PerdictHeightList; // 0x0010(0x0010)
    float PerdictPathScale; // 0x0020(0x0004)
    float ClientTime; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AssassinateSharkRepInfo (Size=0x10, Align=0x8)
struct FAssassinateSharkRepInfo {
    AActor* AssassinateSharkActor; // 0x0000(0x0008)
    uint8_t PlayerAnimFlag; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.AssassinateSkinIDInfo (Size=0x10, Align=0x8)
struct FAssassinateSkinIDInfo {
    uint64_t HeroID; // 0x0000(0x0008)
    uint64_t SkinID; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AttackDynamicDifficulty (Size=0x78, Align=0x8)
struct FAttackDynamicDifficulty {
    int32_t AttackLevel; // 0x0000(0x0004)
    int32_t BulletGroup; // 0x0004(0x0004)
    float DamageScalerWhenImpendingDeath; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithHP; // 0x0010(0x0028)
    TSoftObjectPtr<UCurveFloat> DamageScalerWithHPMember; // 0x0038(0x0028)
    FName ArmorDamageScalerWithArmor; // 0x0060(0x0008)
    float DamageScalerToPlayer; // 0x0068(0x0004)
    float ArmorDamageScalerToPlayer; // 0x006C(0x0004)
    float HealthDamageScalerToPlayer; // 0x0070(0x0004)
    float DamageScalerToAI; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ScoreNameAndValue (Size=0x8, Align=0x4)
struct FScoreNameAndValue {
    EScoreName ScoreName; // 0x0000(0x0004)
    int32_t ScoreValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.AttackScore (Size=0x18, Align=0x4)
struct FAttackScore {
    FScoreNameAndValue DestroyScore; // 0x0000(0x0008)
    FScoreNameAndValue HitScore; // 0x0008(0x0008)
    FScoreNameAndValue DestroyAssistScore; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AttributeChangeFactor (Size=0x70, Align=0x8)
struct FAttributeChangeFactor {
    EAttributeChangeOp Op; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Threshold; // 0x0004(0x0004)
    bool OnlyResetTriggerWhileOpFailed; // 0x0008(0x0001)
    bool CanTrigger; // 0x0009(0x0001)
    uint8_t Pad_01[0x16]; // 0x000A(0x0016)
    FGPGameplayAttribute MaxAttributeRelated; // 0x0020(0x0038)
    TArray<int32_t> BuffId; // 0x0058(0x0010)
    uint8_t Pad_02[0x8]; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AttributeChangeDetectorFactorList (Size=0x18, Align=0x8)
struct FAttributeChangeDetectorFactorList {
    TArray<FAttributeChangeFactor> FactorList; // 0x0000(0x0010)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.AutoAAGunDebugInfo (Size=0x18, Align=0x4)
struct FAutoAAGunDebugInfo {
    FVector BeginLoc; // 0x0000(0x000C)
    FVector EndLoc; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.AvoidSightFilterParam (Size=0x18, Align=0x8)
struct FAvoidSightFilterParam {
    bool bValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector AvoidTargetEye; // 0x0004(0x000C)
    AActor* Target; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BFCharacterDeathAction (Size=0x3, Align=0x1)
struct FBFCharacterDeathAction {
    bool bTrackingMurder; // 0x0000(0x0001)
    bool bImpendingDeath; // 0x0001(0x0001)
    bool bNeedRisingState; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMGameplay.BFCommanderMapSignInfo (Size=0x14, Align=0x4)
struct FBFCommanderMapSignInfo {
    ETacticalMarkingType CommanderMapSignType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector Location; // 0x0004(0x000C)
    bool bEnable; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.BFCommanderMapSignStruct (Size=0x18, Align=0x8)
struct FBFCommanderMapSignStruct {
    TArray<FBFCommanderMapSignInfo> CommanderMapSignInfos; // 0x0000(0x0010)
    bool bInit; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMGameplay.PilotNavigationQueryData (Size=0x30, Align=0x8)
struct FPilotNavigationQueryData {
    TWeakObjectPtr<AActor> Actor; // 0x0000(0x0008)
    FVector Destination; // 0x0008(0x000C)
    int32_t Unit; // 0x0014(0x0004)
    bool VisualizeRawPath; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FVector> PathSolutionRaw; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BTDroneFollowTaskMemory (Size=0x38, Align=0x8)
struct FBTDroneFollowTaskMemory {
    FPilotNavigationQueryData PilotNavigationQueryData; // 0x0000(0x0030)
    uint32_t inx; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BackgroundCharacterVoiceData (Size=0x38, Align=0x8)
struct FBackgroundCharacterVoiceData {
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> AudioEventAssets; // 0x0000(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> StopAudioEventAsset; // 0x0010(0x0028)
};

// ScriptStruct /Script/DFMGameplay.BackgroundCharacterVoiceDataMap (Size=0xA0, Align=0x8)
struct FBackgroundCharacterVoiceDataMap {
    TMap<EBattleFieldBackgroundCharacterVoiceStatusType, FBackgroundCharacterVoiceData> Camp0CharacterStatusAudioDataMap; // 0x0000(0x0050)
    TMap<EBattleFieldBackgroundCharacterVoiceStatusType, FBackgroundCharacterVoiceData> Camp1CharacterStatusAudioDataMap; // 0x0050(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BagDataBackup (Size=0x50, Align=0x8)
struct FBagDataBackup {
    TMap<EAttachPosition, UItemSpace*> ItemSpaceMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BasePoseTransitionAudioConfig (Size=0x3B0, Align=0x8)
struct FBasePoseTransitionAudioConfig {
    int32_t StandToCrouchAudioId; // 0x0000(0x0004)
    int32_t StandToProneAudioId; // 0x0004(0x0004)
    int32_t CrouchToStandAudioId; // 0x0008(0x0004)
    int32_t CrouchToProneAudioId; // 0x000C(0x0004)
    int32_t ProneToStandAudioId; // 0x0010(0x0004)
    int32_t ProneToCrouchAudioId; // 0x0014(0x0004)
    bool StandToCrouchAudio3P; // 0x0018(0x0001)
    bool StandToProneAudio3P; // 0x0019(0x0001)
    bool CrouchToStandAudio3P; // 0x001A(0x0001)
    bool CrouchToProneAudio3P; // 0x001B(0x0001)
    bool ProneToStandAudio3P; // 0x001C(0x0001)
    bool ProneToCrouchAudio3P; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    FFSMAudioEventInfo StandToCrouchAudioEvent; // 0x0020(0x0098)
    FFSMAudioEventInfo StandToProneAudioEvent; // 0x00B8(0x0098)
    FFSMAudioEventInfo CrouchToStandAudioEvent; // 0x0150(0x0098)
    FFSMAudioEventInfo CrouchToProneAudioEvent; // 0x01E8(0x0098)
    FFSMAudioEventInfo ProneToStandAudioEvent; // 0x0280(0x0098)
    FFSMAudioEventInfo ProneToCrouchAudioEvent; // 0x0318(0x0098)
};

// ScriptStruct /Script/DFMGameplay.BaseSpaceItem (Size=0x28, Align=0x8)
struct FBaseSpaceItem {
    FItemID ItemId; // 0x0000(0x0018)
    uint64_t ItemGid; // 0x0018(0x0008)
    int32_t Length; // 0x0020(0x0004)
    int32_t Height; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BaseSpaceItemInfo (Size=0x20, Align=0x8)
struct FBaseSpaceItemInfo {
    FItemID ItemId; // 0x0000(0x0018)
    uint64_t ItemGid; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldBackgroundCharacterVoiceRow (Size=0xF0, Align=0x8)
struct FBattleFieldBackgroundCharacterVoiceRow : public FAssetPakerPakPolicyRow {
    int32_t MapID; // 0x0098(0x0004)
    uint8_t Pad_00[0x4]; // 0x009C(0x0004)
    TMap<EBattleFieldBackgroundCharacterVoiceEventType, FBackgroundCharacterVoiceDataMap> VoiceEventTypeMap; // 0x00A0(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldBalanceData (Size=0x118, Align=0x8)
struct FBattleFieldBalanceData {
    TSoftObjectPtr<UCurveFloat> TeamRebornCurve; // 0x0000(0x0028)
    TSoftObjectPtr<UCurveFloat> RebornCDCurve; // 0x0028(0x0028)
    TSoftObjectPtr<UCurveFloat> OcuupySpeedCurve; // 0x0050(0x0028)
    TSoftObjectPtr<UCurveFloat> OcuupyNumCurve; // 0x0078(0x0028)
    TSoftObjectPtr<UCurveFloat> OcuupyStatusSpeedCurve; // 0x00A0(0x0028)
    TSoftObjectPtr<UCurveFloat> FightBackOcuupyStatusSpeedCurve; // 0x00C8(0x0028)
    TSoftObjectPtr<UCurveFloat> EncouragementScoreEventScoreFactorCurve; // 0x00F0(0x0028)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldBroadcastTipInfo (Size=0x78, Align=0x8)
struct FBattleFieldBroadcastTipInfo {
    FText ShowTip; // 0x0000(0x0018)
    FText SubShowTip; // 0x0018(0x0018)
    FString CustomParameters; // 0x0030(0x0010)
    TArray<AActor*> CustomActors; // 0x0040(0x0010)
    float RemainTime; // 0x0050(0x0004)
    int32_t ColorType; // 0x0054(0x0004)
    int32_t SubColorType; // 0x0058(0x0004)
    bool bShow; // 0x005C(0x0001)
    uint8_t Pad_00[0x3]; // 0x005D(0x0003)
    int32_t TipLevelType; // 0x0060(0x0004)
    int32_t TipsViewType; // 0x0064(0x0004)
    int32_t TipType; // 0x0068(0x0004)
    int32_t ShowTipsIndex; // 0x006C(0x0004)
    bool bShowCountDown; // 0x0070(0x0001)
    uint8_t Pad_01[0x7]; // 0x0071(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldCharacterDeathConfig (Size=0x30, Align=0x8)
struct FBattleFieldCharacterDeathConfig : public FDescRowBase {
    EBattleFieldDeathConfigType Type; // 0x0010(0x0004)
    FBFCharacterDeathAction Enemy; // 0x0014(0x0003)
    FBFCharacterDeathAction Friend; // 0x0017(0x0003)
    FBFCharacterDeathAction World; // 0x001A(0x0003)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    uint64_t DamageId; // 0x0020(0x0008)
    uint64_t BuffId; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldClientEnemyGunfireControlDataRow (Size=0x20, Align=0x8)
struct FBattleFieldClientEnemyGunfireControlDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    bool bIsEnableEnemyGunfireShow; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float MaxDistanceForEnemyGunfireShow; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldDeduceRandomSequenceInfo (Size=0x30, Align=0x8)
struct FBattleFieldDeduceRandomSequenceInfo {
    TSoftClassPtr<AGPSequenceActor> SequenceActor; // 0x0000(0x0028)
    float SequenceActorProbability; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldDeduceSectorSequenceInfo (Size=0x58, Align=0x8)
struct FBattleFieldDeduceSectorSequenceInfo {
    int32_t MinDeviceLevel; // 0x0000(0x0004)
    bool bNeedLoop; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t LoopDelayLeftIntervalTime; // 0x0008(0x0004)
    int32_t LoopDelayRightIntervalTime; // 0x000C(0x0004)
    float FirstDelayTime; // 0x0010(0x0004)
    bool bNeedRandom; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    TSoftClassPtr<AGPSequenceActor> SequenceActor; // 0x0018(0x0028)
    int32_t RandomSequencePlayNum; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
    TArray<FBattleFieldDeduceRandomSequenceInfo> SequenceActors; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldDeduceRow (Size=0x178, Align=0x8)
struct FBattleFieldDeduceRow : public FTableRowBase {
    int32_t MapID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<FName, FBattleFieldDeduceSectorInfo> SectorMap; // 0x0010(0x0050)
    TMap<int32_t, FBattleFieldDeduceSectorInfo> ProgressMap; // 0x0060(0x0050)
    bool bIsConquest; // 0x00B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00B1(0x0007)
    TMap<float, FBattleFieldDeduceSectorInfo> Camp0ConquestDeduceInfoMap; // 0x00B8(0x0050)
    TMap<float, FBattleFieldDeduceSectorInfo> Camp1ConquestDeduceInfoMap; // 0x0108(0x0050)
    bool bEnableGlobalDeduce; // 0x0158(0x0001)
    uint8_t Pad_02[0x7]; // 0x0159(0x0007)
    TArray<FBattleFieldDeduceSectorSequenceInfo> GlobalDeduceSequenceInfos; // 0x0160(0x0010)
    int32_t MaxConcurrentDeduceCount; // 0x0170(0x0004)
    uint8_t Pad_03[0x4]; // 0x0174(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldDeduceSectorInfo (Size=0x30, Align=0x8)
struct FBattleFieldDeduceSectorInfo {
    bool bEnableSectorBeginSequence; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FBattleFieldDeduceSectorSequenceInfo> SectorBeginSequenceInfos; // 0x0008(0x0010)
    bool bEnableSectorEndSequence; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    TArray<FBattleFieldDeduceSectorSequenceInfo> SectorEndSequenceInfos; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldDynamicLayoutRow (Size=0x50, Align=0x8)
struct FBattleFieldDynamicLayoutRow : public FDescRowBase {
    int32_t LayoutId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> SectorSequenceArray; // 0x0018(0x0010)
    FSoftObjectPath LoadingImagePath; // 0x0028(0x0018)
    FName LoadingMediaName; // 0x0040(0x0008)
    bool bShowLoadingCornerTip; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldEventDeduceRow (Size=0x60, Align=0x8)
struct FBattleFieldEventDeduceRow : public FTableRowBase {
    int32_t MapID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<EBattleFieldEventTriggerType, FBattleFieldDeduceSectorSequenceInfo> EventDeduceInfoMap; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldInGameReplaceExpertData (Size=0x28, Align=0x8)
struct FBattleFieldInGameReplaceExpertData {
    uint64_t ExpertID; // 0x0000(0x0008)
    uint64_t MainWeaponID; // 0x0008(0x0008)
    uint64_t SecondaryWeaponID; // 0x0010(0x0008)
    uint64_t MeleeWeaponID; // 0x0018(0x0008)
    uint64_t ArmedForceTDMPropID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldInGameReplaceExpertDataConfigRow (Size=0x68, Align=0x8)
struct FBattleFieldInGameReplaceExpertDataConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<uint64_t, FBattleFieldInGameReplaceExpertData> ReplaceExpertData; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.RedeployGuideInfo (Size=0x40, Align=0x8)
struct FRedeployGuideInfo {
    EBattleFieldInGameGuideType GuideType; // 0x0000(0x0001)
    EBattleFieldInGameGuideGroup GuideGroup; // 0x0001(0x0001)
    EBattleFieldInGameGuideGroupType GuideGroupType; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    int32_t GuideID; // 0x0004(0x0004)
    int32_t GuidePopFunctionID; // 0x0008(0x0004)
    int32_t GuidePopWindowID; // 0x000C(0x0004)
    EBreakthroughRedeployOneGuideStatus GuideStatus; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t Camp; // 0x0014(0x0004)
    TArray<EBattleFieldInGameGuideType> CloseGuideList; // 0x0018(0x0010)
    int32_t ShowGuideCommonEventLogID; // 0x0028(0x0004)
    int32_t CloseGuideCommonEventLogID; // 0x002C(0x0004)
    uint8_t Pad_02[0x10]; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldModeConfig (Size=0xE8, Align=0x8)
struct FBattleFieldModeConfig {
    int32_t MapID; // 0x0000(0x0004)
    int32_t VoteNum; // 0x0004(0x0004)
    int32_t MaxVoteNum; // 0x0008(0x0004)
    int32_t LowVoteNum; // 0x000C(0x0004)
    float ZeroEndTime; // 0x0010(0x0004)
    float EdgeKillTime; // 0x0014(0x0004)
    float JetEdgeKillTime; // 0x0018(0x0004)
    int32_t KillBonus; // 0x001C(0x0004)
    bool bRedeployViewUseImgBg; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float MinScale; // 0x0024(0x0004)
    float MaxScale; // 0x0028(0x0004)
    float FirstTimeSelectScale; // 0x002C(0x0004)
    float NormalSelectScale; // 0x0030(0x0004)
    float FirstDeployFirstTimeSelectScale; // 0x0034(0x0004)
    float FirstDeployNormalSelectScale; // 0x0038(0x0004)
    float FirstDeployGlobalKeepTime; // 0x003C(0x0004)
    float ReDeployGlobalKeepTime; // 0x0040(0x0004)
    float ReDeployDelayShowVehicleHubItem; // 0x0044(0x0004)
    bool bHasSeaBase; // 0x0048(0x0001)
    uint8_t Pad_01[0xB]; // 0x0049(0x000B)
    float EmptyVehicleDecreaseHPMinTime; // 0x0054(0x0004)
    float EmptyVehicleDecreaseHPPercent; // 0x0058(0x0004)
    float MinVehicleDecreaseHPDist; // 0x005C(0x0004)
    bool bVehicleAutoDestroy; // 0x0060(0x0001)
    uint8_t Pad_02[0x3]; // 0x0061(0x0003)
    float VehicleAutoDestroyTime; // 0x0064(0x0004)
    bool bVehicleCanGetOff; // 0x0068(0x0001)
    bool bVehicleCanAccommodateOtherMembers; // 0x0069(0x0001)
    bool bVehicleCanSwap; // 0x006A(0x0001)
    bool bVehicleGetOffTip; // 0x006B(0x0001)
    bool bDisableDeploy; // 0x006C(0x0001)
    bool bDisableDeployHome; // 0x006D(0x0001)
    uint8_t Pad_03[0x2]; // 0x006E(0x0002)
    float GuideAutoCloseDuration; // 0x0070(0x0004)
    float PlayWindSoundDistance; // 0x0074(0x0004)
    UGPAudioEventAsset* PlayWindSoundEventPath; // 0x0078(0x0008)
    UGPAudioEventAsset* StopWindSoundEventPath; // 0x0080(0x0008)
    FName WindSoundEventDistanceRtpcName; // 0x0088(0x0008)
    TArray<EBattleFieldForcesType> BattleFieldForcesTypeArr; // 0x0090(0x0010)
    bool bOpenGuide; // 0x00A0(0x0001)
    uint8_t Pad_04[0x7]; // 0x00A1(0x0007)
    TArray<FRedeployGuideInfo> RedeployGuideInfoList; // 0x00A8(0x0010)
    TArray<FRedeployGuideInfo> RedeployGuideInfoListHD; // 0x00B8(0x0010)
    float HelicopterFlyHeight; // 0x00C8(0x0004)
    float AirVehicleExchangeStageGroundHeightThreshold; // 0x00CC(0x0004)
    float JetFlyHeight; // 0x00D0(0x0004)
    uint8_t Pad_05[0x4]; // 0x00D4(0x0004)
    TArray<FText> RedeployTipsText; // 0x00D8(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldQuestObjection (Size=0x90, Align=0x8)
struct FBattleFieldQuestObjection {
    int64_t QuestId; // 0x0000(0x0008)
    int64_t QuestObjectionId; // 0x0008(0x0008)
    int32_t Value; // 0x0010(0x0004)
    int32_t RequiredCount; // 0x0014(0x0004)
    bool bObjectionUpdated; // 0x0018(0x0001)
    bool bIsOnlyInGame; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    int64_t ActivityId; // 0x0020(0x0008)
    int32_t ObjectiveSource; // 0x0028(0x0004)
    int32_t ObjectiveType; // 0x002C(0x0004)
    float TimeLimit; // 0x0030(0x0004)
    float TimeoutSecond; // 0x0034(0x0004)
    float ServerTimeSpent; // 0x0038(0x0004)
    EBattleFieldQuestObjectionState QuestObjectionState; // 0x003C(0x0001)
    bool bMustFinish; // 0x003D(0x0001)
    bool bTracking; // 0x003E(0x0001)
    bool bHasMark; // 0x003F(0x0001)
    bool bPriorityShow; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    int32_t ObjectionIndex; // 0x0044(0x0004)
    FString ObjectiveDesc; // 0x0048(0x0010)
    FString BriefObjectiveDesc; // 0x0058(0x0010)
    FText HelperTips; // 0x0068(0x0018)
    bool ResetWhenQuestFailed; // 0x0080(0x0001)
    EGoalType QuestObjType; // 0x0081(0x0001)
    uint8_t Pad_02[0xE]; // 0x0082(0x000E)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldQuest (Size=0xC8, Align=0x8)
struct FBattleFieldQuest {
    int64_t QuestID; // 0x0000(0x0008)
    EBattleFieldQuestType QuestType; // 0x0008(0x0001)
    EBattleFieldQuestState QuestState; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    int64_t QuestAcceptTime; // 0x0010(0x0008)
    TArray<FBattleFieldQuestObjection> QuestObjectionArr; // 0x0018(0x0010)
    FString QuestAwardIcon; // 0x0028(0x0010)
    FName QuestAwardID; // 0x0038(0x0008)
    bool bQuestUpdated; // 0x0040(0x0001)
    bool bIsOnlyInGame; // 0x0041(0x0001)
    bool bMarkFailUpdated; // 0x0042(0x0001)
    bool bPriorityShow; // 0x0043(0x0001)
    uint32_t BringInMatchCount; // 0x0044(0x0004)
    TArray<uint32_t> CustomVar; // 0x0048(0x0010)
    FString QuestName; // 0x0058(0x0010)
    FString ActivityName; // 0x0068(0x0010)
    FText QuestDesc; // 0x0078(0x0018)
    bool ResetAllWhenFailed; // 0x0090(0x0001)
    bool ResetAllWhenSettlementFailed; // 0x0091(0x0001)
    bool bIsOptionalTask; // 0x0092(0x0001)
    uint8_t Pad_01[0x1]; // 0x0093(0x0001)
    int32_t CompletOptionalNumber; // 0x0094(0x0004)
    TArray<int32_t> QuestConditionIDArray; // 0x0098(0x0010)
    int32_t TriggeredForbbidenQuestConditionID; // 0x00A8(0x0004)
    bool bRecieveFromActivity; // 0x00AC(0x0001)
    uint8_t Pad_02[0x3]; // 0x00AD(0x0003)
    FText FailurePrompt; // 0x00B0(0x0018)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldQuestUpdateData (Size=0x18, Align=0x8)
struct FBattleFieldQuestUpdateData {
    int64_t UpdatedQuestID; // 0x0000(0x0008)
    int64_t UpdatedQuestObjectionID; // 0x0008(0x0008)
    int32_t UpdatedValue; // 0x0010(0x0004)
    EBattleFieldQuestObjectionState UpdateState; // 0x0014(0x0001)
    EBattleFieldQuestState QuestState; // 0x0015(0x0001)
    EGoalType ObjectiveType; // 0x0016(0x0001)
    bool OnlyUpdateObjective; // 0x0017(0x0001)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldTODEventInfo (Size=0x48, Align=0x8)
struct FBattleFieldTODEventInfo {
    TSoftClassPtr<AGPSequenceActor> SequenceActor; // 0x0000(0x0028)
    FString MusicName; // 0x0028(0x0010)
    float DelayedTime; // 0x0038(0x0004)
    bool bIsPlayIntercontinentalBallisticMissileLaunch; // 0x003C(0x0001)
    bool bIsPlayIntercontinentalBallisticMissileExplode; // 0x003D(0x0001)
    bool bIsPlayFaultFoggyWeatherPhaseOne; // 0x003E(0x0001)
    bool bIsPlayFaultFoggyWeatherPhaseTwo; // 0x003F(0x0001)
    bool bIsPlayLightningStorm; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldSingleTODTransitionInfo (Size=0x28, Align=0x8)
struct FBattleFieldSingleTODTransitionInfo {
    int64_t TODID; // 0x0000(0x0008)
    TArray<FBattleFieldTODEventInfo> TODEventArr; // 0x0008(0x0010)
    bool bIsHasStrictHoldTime; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float TODHoldTime; // 0x001C(0x0004)
    float TransitionToThisTODDelayedTime; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldSpawnerActiveConditionInfo (Size=0x50, Align=0x8)
struct FBattleFieldSpawnerActiveConditionInfo {
    TMap<EVehicleSpawnerActiveConditionType, float> BattleFieldSpawnerActiveConditionInfoMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldVehicleSpawnerData (Size=0x60, Align=0x8)
struct FBattleFieldVehicleSpawnerData {
    bool bNeedUseConfig; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t VehicleID; // 0x0004(0x0004)
    bool bIsCampVehicle; // 0x0008(0x0001)
    bool bPartInGlobalVehicleNumLimit; // 0x0009(0x0001)
    bool bIsDynamicallyBalancedVehicle; // 0x000A(0x0001)
    uint8_t Pad_01[0x5]; // 0x000B(0x0005)
    TMap<int32_t, FBattleFieldSpawnerActiveConditionInfo> SpawnerActiveConditionInfoMap; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldSpawnerData (Size=0x70, Align=0x8)
struct FBattleFieldSpawnerData {
    int32_t OwnCamp; // 0x0000(0x0004)
    float VehicleCD; // 0x0004(0x0004)
    float SelfVehicleCD; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FBattleFieldVehicleSpawnerData VehicleSpawnerData; // 0x0010(0x0060)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldSpawnerDataRow (Size=0x68, Align=0x8)
struct FBattleFieldSpawnerDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<FName, FBattleFieldSpawnerData> SpawnerDataMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldSpawnerUpgradeData (Size=0x18, Align=0x8)
struct FBattleFieldSpawnerUpgradeData {
    float AlterPercent; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> UpgradeWeight; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldSpawnerUpgradeTemplate (Size=0x28, Align=0x8)
struct FBattleFieldSpawnerUpgradeTemplate : public FDescRowBase {
    int32_t TemplateIndex; // 0x0010(0x0004)
    EVehicleUpgradeTemplate VehicleUpgradeTemplate; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<FBattleFieldSpawnerUpgradeData> VehicleUpgradeData; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldTODTransitionInfo (Size=0x10, Align=0x8)
struct FBattleFieldTODTransitionInfo {
    TArray<FBattleFieldSingleTODTransitionInfo> TODTransitionList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldTODTransitionRow (Size=0x68, Align=0x8)
struct FBattleFieldTODTransitionRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, float> TemplateWeightMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleFieldTODTransitionTemplateRow (Size=0x78, Align=0x8)
struct FBattleFieldTODTransitionTemplateRow : public FDescRowBase {
    int32_t TemplateID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t TODIDForBegin; // 0x0018(0x0008)
    EBattleFieldTODTransitionTemplateType TemplateType; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TMap<int32_t, FBattleFieldTODTransitionInfo> TemplateData; // 0x0028(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleRouteArrayList (Size=0x10, Align=0x8)
struct FBattleRouteArrayList {
    TArray<ABattleRoutePoint*> PointArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BattleRouteBigEventInfo (Size=0xA8, Align=0x8)
struct FBattleRouteBigEventInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TSet<ABattleRoutePoint*> PreEventPoints; // 0x0008(0x0050)
    TSet<ABattleRoutePoint*> PostEventPoints; // 0x0058(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BattleRouteLink (Size=0x30, Align=0x8)
struct FBattleRouteLink {
    TSoftObjectPtr<ABattleRoutePoint> RoutePoint; // 0x0000(0x0028)
    float PathLenght; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BattleRouteSegmentThreatEvent (Size=0x30, Align=0x8)
struct FBattleRouteSegmentThreatEvent {
    float Time; // 0x0000(0x0004)
    int32_t Camp; // 0x0004(0x0004)
    ABattleRoutePoint* PrePoint; // 0x0008(0x0008)
    ABattleRoutePoint* NextPoint; // 0x0010(0x0008)
    EBattleRouteSegmentThreatType ThreatType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float ThreatDist; // 0x001C(0x0004)
    ACharacter* Character; // 0x0020(0x0008)
    uint8_t Pad_01[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BeHitCameraModifierConfig (Size=0x30, Align=0x8)
struct FBeHitCameraModifierConfig {
    float OuterDistance; // 0x0000(0x0004)
    float TotalTime; // 0x0004(0x0004)
    UCurveVector* CameraShakeCurve; // 0x0008(0x0008)
    bool bPitchEnableDirection; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FVector2D PitchRandRange; // 0x0014(0x0008)
    FVector2D YawRandRange; // 0x001C(0x0008)
    bool bRollEnableDirection; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FVector2D RollRandRange; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BeKilledInfo (Size=0x28, Align=0x8)
struct FBeKilledInfo {
    FText DeceasedName; // 0x0000(0x0018)
    int32_t CharacterAvatarLevel; // 0x0018(0x0004)
    FName MajorRankID; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BehaviorScoreData (Size=0x178, Align=0x8)
struct FBehaviorScoreData : public FDescRowBase {
    FName BehaviorScoreName; // 0x0010(0x0008)
    EScoreName ScoreName; // 0x0018(0x0004)
    FName ScoreNameExt; // 0x001C(0x0008)
    FName Category; // 0x0024(0x0008)
    EScoreBoardCategoryType ScoreBoardCategoryType; // 0x002C(0x0001)
    EScoreBoardContributionType ScoreBoardContributionType; // 0x002D(0x0001)
    EBehaviorScoreTLogCategoryType TLogCategoryType; // 0x002E(0x0001)
    bool bIsVoluntarily; // 0x002F(0x0001)
    FText ShowText; // 0x0030(0x0018)
    bool bUseDetailText; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    FText ShowDetailText; // 0x0050(0x0018)
    FLinearColor ShowTextColor; // 0x0068(0x0010)
    FLinearColor PlayerNameColor; // 0x0078(0x0010)
    int32_t Score; // 0x0088(0x0004)
    int32_t MedalScore; // 0x008C(0x0004)
    int32_t TournamentScore; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    FSoftObjectPath Icon; // 0x0098(0x0018)
    FLinearColor IconColor; // 0x00B0(0x0010)
    FString Audio; // 0x00C0(0x0010)
    FName Condition; // 0x00D0(0x0008)
    EScoreBoardType ScoreBoardType; // 0x00D8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D9(0x0007)
    FString Notation; // 0x00E0(0x0010)
    int64_t IntValue1; // 0x00F0(0x0008)
    int64_t IntValue2; // 0x00F8(0x0008)
    int64_t IntValue3; // 0x0100(0x0008)
    float FloatValue1; // 0x0108(0x0004)
    float FloatValue2; // 0x010C(0x0004)
    float FloatValue3; // 0x0110(0x0004)
    uint8_t Pad_03[0x4]; // 0x0114(0x0004)
    TArray<EScoreBoardCategoryType> ScoreBoardCategoryTypeArray1; // 0x0118(0x0010)
    TArray<EDFMGamePlayMode> AvailableMode; // 0x0128(0x0010)
    TArray<int64_t> AvailableWeapon; // 0x0138(0x0010)
    FName AnimName; // 0x0148(0x0008)
    float WeaponUpgradeMultiplier; // 0x0150(0x0004)
    float AccountUpgradeMultiplier; // 0x0154(0x0004)
    bool bCheckAntiBrush; // 0x0158(0x0001)
    uint8_t Pad_04[0x3]; // 0x0159(0x0003)
    float AntiBrushDuration; // 0x015C(0x0004)
    int32_t AntiBrushCount; // 0x0160(0x0004)
    float AntiBrushCD; // 0x0164(0x0004)
    bool bIsDifferentCamp; // 0x0168(0x0001)
    uint8_t Pad_05[0x3]; // 0x0169(0x0003)
    float AttackerMultiplier; // 0x016C(0x0004)
    float DefenderMultiplier; // 0x0170(0x0004)
    int32_t AILabType; // 0x0174(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BehaviorScoreExtraData (Size=0xA0, Align=0x8)
struct FBehaviorScoreExtraData {
    EScoreName ScoreName; // 0x0000(0x0004)
    FName ScoreNameExt; // 0x0004(0x0008)
    FName Category; // 0x000C(0x0008)
    EScoreBoardCategoryType ScoreBoardCategoryType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t Score; // 0x0018(0x0004)
    int32_t MedalScore; // 0x001C(0x0004)
    int32_t TournamentScore; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    int64_t IntValue1; // 0x0028(0x0008)
    int64_t IntValue2; // 0x0030(0x0008)
    int64_t IntValue3; // 0x0038(0x0008)
    float FloatValue1; // 0x0040(0x0004)
    float FloatValue2; // 0x0044(0x0004)
    float FloatValue3; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    TArray<EDFMGamePlayMode> AvailableMode; // 0x0050(0x0010)
    TArray<int64_t> AvailableWeapon; // 0x0060(0x0010)
    float WeaponUpgradeMultiplier; // 0x0070(0x0004)
    float AccountUpgradeMultiplier; // 0x0074(0x0004)
    FText ShowText; // 0x0078(0x0018)
    bool bIsDifferentCamp; // 0x0090(0x0001)
    uint8_t Pad_03[0x3]; // 0x0091(0x0003)
    float AttackerMultiplier; // 0x0094(0x0004)
    float DefenderMultiplier; // 0x0098(0x0004)
    uint8_t Pad_04[0x4]; // 0x009C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BehaviorScoreExtraDataRow (Size=0x68, Align=0x8)
struct FBehaviorScoreExtraDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<FName, FBehaviorScoreExtraData> BehaviorScoreExtraData; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BigMapDoorInfo (Size=0x48, Align=0x8)
struct FBigMapDoorInfo {
    FText DoorNameText; // 0x0000(0x0018)
    FName KeyID; // 0x0018(0x0008)
    FVector DoorLoc; // 0x0020(0x000C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FText DoorDescTxt; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGameplay.BigMapExitInfos (Size=0xA0, Align=0x8)
struct FBigMapExitInfos {
    TSet<APlayerExitBase*> AllPlayerExits; // 0x0000(0x0050)
    TMap<APlayerExitBase*, FExitTriggerArray> Exit2ExitTriggers; // 0x0050(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BigMapOperateData (Size=0x18, Align=0x8)
struct FBigMapOperateData : public FBasicData {
};

// ScriptStruct /Script/DFMGameplay.BigMapWishItemInfo (Size=0x38, Align=0x8)
struct FBigMapWishItemInfo {
    FName ItemId; // 0x0000(0x0008)
    FText ItemName; // 0x0008(0x0018)
    TArray<FText> SourceArr; // 0x0020(0x0010)
    int32_t CurCount; // 0x0030(0x0004)
    int32_t TargetCount; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BionicSpyGCConfig (Size=0x10, Align=0x4)
struct FBionicSpyGCConfig {
    bool bDoFlush; // 0x0000(0x0001)
    bool bDoGC; // 0x0001(0x0001)
    bool bSetShadowCacheFOV; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float MinGCDistance; // 0x0004(0x0004)
    float MinBlackTime; // 0x0008(0x0004)
    float MaxBlackTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BlastShieldConfig (Size=0xC0, Align=0x10)
struct FBlastShieldConfig {
    float ProjectileCounterSpeedLimited; // 0x0000(0x0004)
    FVector AttackTraceOffset; // 0x0004(0x000C)
    FVector2D AttackTraceBoxExtend; // 0x0010(0x0008)
    TArray<float> ComboAttackTraceProjectileStartDelayArray; // 0x0018(0x0010)
    TArray<float> ComboAttackTraceProjectileTimeArray; // 0x0028(0x0010)
    TSubclassOf<UCameraShake> LightHitCharacterCameraShake; // 0x0038(0x0008)
    TSubclassOf<UCameraShake> LightHitOtherCameraShake; // 0x0040(0x0008)
    TSubclassOf<UCameraShake> HeavyHitCharacterCameraShake; // 0x0048(0x0008)
    TSubclassOf<UCameraShake> HeavyHitOtherCameraShake; // 0x0050(0x0008)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
    FTransform SkillAttachBackRelativeTransformOverride; // 0x0060(0x0030)
    float ContinuousBeKnockedBackTime; // 0x0090(0x0004)
    int32_t ContinuousBeKnockedBackMaxCount; // 0x0094(0x0004)
    int32_t ImmuneBeKnockedBackTipsBuffId; // 0x0098(0x0004)
    FVector ValidateBoxExtend; // 0x009C(0x000C)
    FVector ValidateBoxOffset; // 0x00A8(0x000C)
    int32_t HistoryTrackSize; // 0x00B4(0x0004)
    float TurnInPlaceRateOverride; // 0x00B8(0x0004)
    float KnockBackSelfAngle; // 0x00BC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BlastShieldGameModeOverrideConfig (Size=0x10, Align=0x4)
struct FBlastShieldGameModeOverrideConfig {
    float GlassHealthMax; // 0x0000(0x0004)
    float RadialDamageReduce; // 0x0004(0x0004)
    int32_t BeHitAddBuffId; // 0x0008(0x0004)
    bool bNormalAttackCanKnockBackTarget; // 0x000C(0x0001)
    bool bHeavyAttackCanKnockBackTarget; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.BlockWallInfo (Size=0x34, Align=0x4)
struct FBlockWallInfo {
    FVector Origin; // 0x0000(0x000C)
    float LengthCm; // 0x000C(0x0004)
    float ThicknessCm; // 0x0010(0x0004)
    float YawDeg; // 0x0014(0x0004)
    FVector2D LongDirXY; // 0x0018(0x0008)
    uint8_t WallTeamSide; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    FName IconName; // 0x0024(0x0008)
    TWeakObjectPtr<ABlockWallBase> WallActor; // 0x002C(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BlueprintPlunderInfo (Size=0x120, Align=0x8)
struct FBlueprintPlunderInfo {
    EBlueprintPlunderLogicType LogicType; // 0x0000(0x0001)
    EBlueprintPlunderState State; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    int64_t PlayerUin; // 0x0008(0x0008)
    bool bHoldPlayerOnVehicle; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t TeamID; // 0x0014(0x0004)
    int32_t LastTeamID; // 0x0018(0x0004)
    uint8_t Pad_02[0x4]; // 0x001C(0x0004)
    TArray<int32_t> LastPickupTeamIDArray; // 0x0020(0x0010)
    int32_t PickupCount; // 0x0030(0x0004)
    bool bPickedUpSinceLastReset; // 0x0034(0x0001)
    uint8_t Pad_03[0x3]; // 0x0035(0x0003)
    FVector WeaponLoc; // 0x0038(0x000C)
    FName MandelBrickStationIconName; // 0x0044(0x0008)
    int32_t UpdateWeaponLocTimes; // 0x004C(0x0004)
    float ServerTime_TakenOutBegin; // 0x0050(0x0004)
    float ServerTime_BrickSpawned; // 0x0054(0x0004)
    float ServerTime_Destroyed; // 0x0058(0x0004)
    int32_t DestroyedCount; // 0x005C(0x0004)
    float ServerTime_DecipherBegin; // 0x0060(0x0004)
    float ServerTime_DecipherEnd; // 0x0064(0x0004)
    float ServerTime_RecycleEnd; // 0x0068(0x0004)
    bool bIsWaitingRecycleExtendingByEnemyInteract; // 0x006C(0x0001)
    uint8_t Pad_04[0x3]; // 0x006D(0x0003)
    TArray<int64_t> GuardPlayerUinArray; // 0x0070(0x0010)
    TArray<uint64_t> GetSKUPlayerUinArray; // 0x0080(0x0010)
    EDangerLevelType DangerLevel; // 0x0090(0x0001)
    uint8_t Pad_05[0x7]; // 0x0091(0x0007)
    ABlueprintWeaponGenerator* Generator; // 0x0098(0x0008)
    AInteractor_DecipherDevice* BattleDecipherDevice; // 0x00A0(0x0008)
    AInventoryPickup* MandelBrick; // 0x00A8(0x0008)
    TArray<AInteractor_DecipherDevice*> PendingSpawners; // 0x00B0(0x0010)
    TArray<AInteractor_DecipherDevice*> PendingDecipherPoints; // 0x00C0(0x0010)
    AInteractor_DecipherDevice* SelectedSpawner; // 0x00D0(0x0008)
    TArray<AInteractor_DecipherDevice*> SelectedDecipherPoints; // 0x00D8(0x0010)
    bool bPutInDeadBody; // 0x00E8(0x0001)
    bool bPlayPickUpVO; // 0x00E9(0x0001)
    uint8_t Pad_06[0x2]; // 0x00EA(0x0002)
    int32_t ResetTimes; // 0x00EC(0x0004)
    int32_t TransformTimes; // 0x00F0(0x0004)
    uint8_t Pad_07[0x4]; // 0x00F4(0x0004)
    ABlueprintPlunder* BlueprintPlunder; // 0x00F8(0x0008)
    EBlueprintPlunderUIState ClientUIState; // 0x0100(0x0001)
    EBlueprintPlunderLogicType LocalLogicType; // 0x0101(0x0001)
    bool bShouldAddMainHudView; // 0x0102(0x0001)
    uint8_t Pad_08[0x5]; // 0x0103(0x0005)
    AActor* HoldingCharacter; // 0x0108(0x0008)
    TArray<int32_t> PickUpTeams; // 0x0110(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BoatBreakoutInfo (Size=0x28, Align=0x8)
struct FBoatBreakoutInfo {
    EBoatBreakoutState State; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector DSBoatInitLoc; // 0x0004(0x000C)
    int32_t DSDecipherReadyTime; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<uint64_t> Players; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BodyArmorFunctionRow (Size=0x148, Align=0x8)
struct FBodyArmorFunctionRow : public FArmorFunctionBaseRow {
};

// ScriptStruct /Script/DFMGameplay.BombShellHitFXSurfaceAttribute (Size=0x20, Align=0x8)
struct FBombShellHitFXSurfaceAttribute {
    TArray<TEnumAsByte<EPhysicalSurface>> SurfaceTypes; // 0x0000(0x0010)
    TArray<FName> HitEffectIds; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BombShellMovementParameter (Size=0x40, Align=0x8)
struct FBombShellMovementParameter {
    FVector Destination; // 0x0000(0x000C)
    FVector Direction; // 0x000C(0x000C)
    float Accelerate; // 0x0018(0x0004)
    float Time; // 0x001C(0x0004)
    float FireTime; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    uint64_t PlayerUin; // 0x0028(0x0008)
    FVector RebasedDestination; // 0x0030(0x000C)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BombShellTrackingPlayerData (Size=0x20, Align=0x8)
struct FBombShellTrackingPlayerData {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.BombWireInfo (Size=0xC, Align=0x4)
struct FBombWireInfo {
    int32_t LightIdx; // 0x0000(0x0004)
    int32_t WireIdx; // 0x0004(0x0004)
    bool bIsCorrectLight; // 0x0008(0x0001)
    bool bHasBeenCut; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/DFMGameplay.Boss08SubMeshConfig (Size=0xB0, Align=0x10)
struct FBoss08SubMeshConfig {
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0000(0x0028)
    TSoftObjectPtr<USkeletalMesh> MobileSkeletalMesh; // 0x0028(0x0028)
    UAnimationAsset* PlayAnim; // 0x0050(0x0008)
    TSubclassOf<UAnimInstance> AnimBPClass; // 0x0058(0x0008)
    EBoss08SubMeshAnimMode AnimMode; // 0x0060(0x0001)
    uint8_t Pad_00[0x3]; // 0x0061(0x0003)
    FName AttachSocket; // 0x0064(0x0008)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FTransform RelativeTransform; // 0x0070(0x0030)
    bool bKeepRelative; // 0x00A0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00A1(0x0003)
    float DelayShowTime; // 0x00A4(0x0004)
    uint8_t Pad_03[0x8]; // 0x00A8(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BotAITable (Size=0x20, Align=0x8)
struct FBotAITable : public FDescRowBase {
    UDataTable* NpcTemplateTable; // 0x0010(0x0008)
    FName NpcName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BoxItemInfo (Size=0x48, Align=0x8)
struct FBoxItemInfo {
    FItemID ID; // 0x0000(0x0018)
    int32_t Count; // 0x0018(0x0004)
    int32_t Durability; // 0x001C(0x0004)
    uint8_t Pad_00[0x28]; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGameplay.BoxRandomCondition (Size=0x48, Align=0x8)
struct FBoxRandomCondition {
    int32_t MinRollCount; // 0x0000(0x0004)
    int32_t MaxRollCount; // 0x0004(0x0004)
    TArray<int32_t> RollCountArray; // 0x0008(0x0010)
    TArray<int32_t> RollWeightArray; // 0x0018(0x0010)
    int32_t MainDropPoolID; // 0x0028(0x0004)
    uint8_t Pad_00[0x1C]; // 0x002C(0x001C)
};

// ScriptStruct /Script/DFMGameplay.ItemValue (Size=0x10, Align=0x8)
struct FItemValue {
    int64_t ItemId; // 0x0000(0x0008)
    float EpCount; // 0x0008(0x0004)
    float AvgNumber; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PointResult (Size=0x20, Align=0x8)
struct FPointResult {
    int32_t DropPoolID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FItemValue> ItemValueArr; // 0x0008(0x0010)
    float TotalValue; // 0x0018(0x0004)
    float TotalNum; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BoxResult (Size=0x50, Align=0x8)
struct FBoxResult {
    TArray<FBoxRandomCondition> BoxRandomConditionArr; // 0x0000(0x0010)
    FPointResult PointResult1; // 0x0010(0x0020)
    FPointResult PointResult2; // 0x0030(0x0020)
};

// ScriptStruct /Script/DFMGameplay.BraveGameBannerEventData (Size=0x8, Align=0x4)
struct FBraveGameBannerEventData {
    bool bSmallBanner; // 0x0000(0x0001)
    EBraveGameBannerEventType BannerEventType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t CustomData; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BraveGameClientPlayerOwningInfo (Size=0x18, Align=0x8)
struct FBraveGameClientPlayerOwningInfo {
    uint64_t PlayerID; // 0x0000(0x0008)
    TArray<uint64_t> OwningItemGID; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BraveGameConveyDialogRecord (Size=0x8, Align=0x4)
struct FBraveGameConveyDialogRecord {
    EBraveGameConveyDialogType DialogType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t CustomData; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BraveGameConveyHackPcInfo (Size=0x20, Align=0x8)
struct FBraveGameConveyHackPcInfo {
    FText LocationText; // 0x0000(0x0018)
    AInteractor_HackPC* HackPC; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BraveGameConveyHackPcGroup (Size=0x18, Align=0x8)
struct FBraveGameConveyHackPcGroup {
    int32_t GroupID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FBraveGameConveyHackPcInfo> HackPCInfoArr; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BraveGameConveyPlayerData (Size=0x28, Align=0x8)
struct FBraveGameConveyPlayerData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    EBraveGameConveyVoState VoState; // 0x0008(0x0001)
    bool bAskedComsumeItemFrom; // 0x0009(0x0001)
    bool bAskedReward; // 0x000A(0x0001)
    uint8_t Pad_00[0x1]; // 0x000B(0x0001)
    int32_t LastHoldingCount; // 0x000C(0x0004)
    TArray<FBraveGameConveyDialogRecord> DialogRecords; // 0x0010(0x0010)
    FTimerHandle LastOneVoTimerHandle; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BraveGameCutSceneConfig (Size=0x18, Align=0x4)
struct FBraveGameCutSceneConfig {
    FName Tag_AirBombStart; // 0x0000(0x0008)
    FName Tag_AirBombLoop; // 0x0008(0x0008)
    FName Tag_AirBombEnd; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BraveGameDangerDistanceConfig (Size=0xC, Align=0x4)
struct FBraveGameDangerDistanceConfig {
    float DangerDistance_Level1; // 0x0000(0x0004)
    float DangerDistance_Level2; // 0x0004(0x0004)
    float DangerDistance_Level3; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BraveGameTargetItemData (Size=0x40, Align=0x8)
struct FBraveGameTargetItemData {
    uint64_t ItemGID; // 0x0000(0x0008)
    int32_t OwnerTeamID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t OwnerPlayerID; // 0x0010(0x0008)
    uint64_t InnerTeamIndex; // 0x0018(0x0008)
    int32_t DangerLevel; // 0x0020(0x0004)
    FVector Location; // 0x0024(0x000C)
    bool bIsBringOut; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float PickUpTimeStamp; // 0x0034(0x0004)
    AActor* HoldingActor; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BraveGameData (Size=0x80, Align=0x8)
struct FBraveGameData {
    int32_t TeamID; // 0x0000(0x0004)
    int32_t PlayerExitID; // 0x0004(0x0004)
    bool bQuestEnd; // 0x0008(0x0001)
    bool bQuestSucess; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    int32_t CurrentGroupID; // 0x000C(0x0004)
    float bSignalGunFired; // 0x0010(0x0004)
    float bCanFireSignalGun; // 0x0014(0x0004)
    float ExitTimeLimit; // 0x0018(0x0004)
    int32_t TeamItemCount; // 0x001C(0x0004)
    int32_t TeamItemCountInExit; // 0x0020(0x0004)
    bool bTargetItemEnough; // 0x0024(0x0001)
    bool bCanSpeedUpExitTime; // 0x0025(0x0001)
    EBraveGameExitState ExitState; // 0x0026(0x0001)
    uint8_t Pad_01[0x1]; // 0x0027(0x0001)
    TArray<uint64_t> InExitAreaPlayerUin; // 0x0028(0x0010)
    TArray<uint64_t> EscapedPlayerUin; // 0x0038(0x0010)
    TArray<uint64_t> WaitingMatchOverPlayerUin; // 0x0048(0x0010)
    TArray<FBraveGameTargetItemData> TargetItemDataArr; // 0x0058(0x0010)
    FText CurrentTipText; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGameplay.BraveGameExitStateTipTextConfig (Size=0x60, Align=0x8)
struct FBraveGameExitStateTipTextConfig {
    FText WaitingExit; // 0x0000(0x0018)
    FText GoToExit; // 0x0018(0x0018)
    FText WaitingTeamate; // 0x0030(0x0018)
    FText TargetItemNotEnough; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGameplay.BraveGameMarkerInfo (Size=0x1C, Align=0x4)
struct FBraveGameMarkerInfo {
    bool MarkerActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector MarkerServerPos; // 0x0004(0x000C)
    FVector MarkerClientPos; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplay.BraveGameNormalMarkerData (Size=0x14, Align=0x4)
struct FBraveGameNormalMarkerData {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MarkerTimeLimit; // 0x0004(0x0004)
    FVector Location; // 0x0008(0x000C)
};

// ScriptStruct /Script/DFMGameplay.BraveGameTextConfig (Size=0x1C0, Align=0x8)
struct FBraveGameTextConfig {
    FText BraveGameTargetItemName; // 0x0000(0x0018)
    FText BraveGameTargetItem_MapTipBoxDesc; // 0x0018(0x0018)
    FText BraveGameExit_SpeedUpFailed; // 0x0030(0x0018)
    FText Banner_CollectFuel; // 0x0048(0x0018)
    FText Banner_CallForSupport; // 0x0060(0x0018)
    FText Banner_GoToExit; // 0x0078(0x0018)
    FText Banner_OpenSpeedUp; // 0x0090(0x0018)
    FText Tip_CollectFuel; // 0x00A8(0x0018)
    FText Tip_CallForSupport; // 0x00C0(0x0018)
    FText Tip_GoToExit; // 0x00D8(0x0018)
    FText Tip_WaitingTeamate; // 0x00F0(0x0018)
    FText Tip_OpenSpeedUp; // 0x0108(0x0018)
    FText Tip_WaitingExit; // 0x0120(0x0018)
    float SOLBanner_Duration; // 0x0138(0x0004)
    uint8_t Pad_00[0x4]; // 0x013C(0x0004)
    FText SOLBanner_FlyUpContractBlocked; // 0x0140(0x0018)
    float SOLSmallBanner_Duration; // 0x0158(0x0004)
    uint8_t Pad_01[0x4]; // 0x015C(0x0004)
    FText SOLSmallBanner_FuelAppear; // 0x0160(0x0018)
    FText SOLSmallBanner_CollectFuel; // 0x0178(0x0018)
    FText SOLSmallBanner_FuelRobbed; // 0x0190(0x0018)
    FText NormalTip_GoToGetFuel; // 0x01A8(0x0018)
};

// ScriptStruct /Script/DFMGameplay.BraveGameVoConfig (Size=0x28, Align=0x8)
struct FBraveGameVoConfig {
    ESubtitleSequenceType SubtitleSequenceType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName CollectFuelReadyAndGotoSignalGun_SubtitleId; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TArray<FName> GoToExit_SubtitleIdArr; // 0x0010(0x0010)
    float GoToExit_SubtitleIdIntervalMin; // 0x0020(0x0004)
    float GoToExit_SubtitleIdIntervalMax; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakForceData (Size=0x38, Align=0x8)
struct FBreakForceData {
    FVector HitPos; // 0x0000(0x000C)
    float Radius; // 0x000C(0x0004)
    FVector Direction; // 0x0010(0x000C)
    float Force; // 0x001C(0x0004)
    float BaseDamage; // 0x0020(0x0004)
    EDestructibleBreakType BreakType; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    int64_t AttackValueId; // 0x0028(0x0008)
    TWeakObjectPtr<AActor> SourceActor; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BreakOffPermanentEffectBinding (Size=0x38, Align=0x8)
struct FBreakOffPermanentEffectBinding {
    int32_t BindPartID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<AFXProxyActor> FXProxy; // 0x0008(0x0028)
    bool bHasHidden; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BreakSourceParam (Size=0x30, Align=0x4)
struct FBreakSourceParam {
    EBreakSourceType BreakType; // 0x0000(0x0001)
    EDamageSystemDamageType DamageType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector DamageLocation; // 0x0004(0x000C)
    float DamageRange; // 0x0010(0x0004)
    FVector DamageImpulse; // 0x0014(0x000C)
    FVector EffectLocation; // 0x0020(0x000C)
    bool bIsRelatedBreak; // 0x002C(0x0001)
    bool bAsyncSimCullDistance; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.TacticalMarkingStyle (Size=0x78, Align=0x8)
struct FTacticalMarkingStyle {
    ETacticalMarkingType TacticalMarkingType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText TacticalMarkingName; // 0x0008(0x0018)
    FText TacticalMarkingDetail; // 0x0020(0x0018)
    TSoftObjectPtr<UObject> IconPath; // 0x0038(0x0028)
    FLinearColor SlateColor; // 0x0060(0x0010)
    bool bCancelMark; // 0x0070(0x0001)
    ETacticalMarkingShape TacticalMarkingShape; // 0x0071(0x0001)
    uint8_t Pad_01[0x6]; // 0x0072(0x0006)
};

// ScriptStruct /Script/DFMGameplay.BreakThroughTacticalMarkingStyleRow (Size=0x88, Align=0x8)
struct FBreakThroughTacticalMarkingStyleRow : public FDescRowBase {
    FTacticalMarkingStyle TacticalMarkingStyleType; // 0x0010(0x0078)
};

// ScriptStruct /Script/DFMGameplay.BreakableAnimAnimProxy (Size=0x7D0, Align=0x10)
struct FBreakableAnimAnimProxy : public FAnimInstanceProxy {
    float BlendToDirAnimationAlpha; // 0x07A0(0x0004)
    float BlendPhysics; // 0x07A4(0x0004)
    float RotateOffset; // 0x07A8(0x0004)
    FVector RadialForceCenter; // 0x07AC(0x000C)
    float RadialForceStrength; // 0x07B8(0x0004)
    float RadialForceRadius; // 0x07BC(0x0004)
    uint8_t Pad_00[0x10]; // 0x07C0(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakableAudioPlayParams (Size=0x10, Align=0x4)
struct FBreakableAudioPlayParams {
    bool bOverrideVolume; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float VolumeMultiplier; // 0x0004(0x0004)
    bool bOverridePitch; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    float PitchMultiplier; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakableChunkInfo (Size=0x20, Align=0x8)
struct FBreakableChunkInfo {
    float BreakThreshold; // 0x0000(0x0004)
    float AccumulatedDamage; // 0x0004(0x0004)
    bool bIsBroken; // 0x0008(0x0001)
    bool bIsStable; // 0x0009(0x0001)
    bool bIsDisabled; // 0x000A(0x0001)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
    TArray<FName> ConnectedChunks; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakableCollisionFilterInfo (Size=0x28, Align=0x8)
struct FBreakableCollisionFilterInfo {
    FName CollisionComponentName; // 0x0000(0x0008)
    FName CollisionActorTag; // 0x0008(0x0008)
    TSubclassOf<AActor> CollisionActorClass; // 0x0010(0x0008)
    TArray<FName> TriggerHealthArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakableControlInfo (Size=0x20, Align=0x8)
struct FBreakableControlInfo {
    UGPDestructibleComponent* DestructComp; // 0x0000(0x0008)
    UGPSkeletalMeshComponent* SkeletalMeshComp; // 0x0008(0x0008)
    bool bIsPlayingAnim; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t AnimationBoneCount; // 0x0014(0x0004)
    bool bIsSimulatePhysics; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    int32_t PhysicsBoneCount; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakableDamageFilterInfo (Size=0x28, Align=0x8)
struct FBreakableDamageFilterInfo {
    FName CollisionComponentName; // 0x0000(0x0008)
    EDamageSystemDamageType DamageType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TSubclassOf<AActor> DamageMakerActorClass; // 0x0010(0x0008)
    TArray<FName> TriggerHealthArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakableDamageInfo (Size=0x20, Align=0x4)
struct FBreakableDamageInfo {
    float CurrentHP; // 0x0000(0x0004)
    FVector HitLocation; // 0x0004(0x000C)
    FVector HitNormal; // 0x0010(0x000C)
    bool bIsAlreadyPlayDestruction; // 0x001C(0x0001)
    bool bIsForceTriggerMarker; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.BreakableItemBuildingState (Size=0x18, Align=0x8)
struct FBreakableItemBuildingState : public FFastArraySerializerItem {
    uint32_t UniqueID; // 0x000C(0x0004)
    int64_t BrokenStateBitMask; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BreakableItemBuildingStateArray (Size=0x170, Align=0x8)
struct FBreakableItemBuildingStateArray : public FFastArraySerializer {
    TArray<FBreakableItemBuildingState> ItemStates; // 0x0108(0x0010)
    ADesReplicationActor* BreakableRepActor; // 0x0118(0x0008)
    uint8_t Pad_00[0x50]; // 0x0120(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BreakableItemWithIndex (Size=0x30, Align=0x8)
struct FBreakableItemWithIndex {
    TSoftObjectPtr<ABreakableItemBase> BreakableItemBase; // 0x0000(0x0028)
    int32_t Index; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakableItemOneSectionData (Size=0xA50, Align=0x10)
struct FBreakableItemOneSectionData {
    float Health; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UDestructibleItemDamagePrest* DamagePreset_Override; // 0x0008(0x0008)
    TArray<TSoftObjectPtr<UStaticMesh>> BrokenStaticMeshArray; // 0x0010(0x0010)
    TArray<int32_t> BrokenStaticMeshDependentIndexArray; // 0x0020(0x0010)
    TArray<TSoftObjectPtr<USkeletalMesh>> SkeletaMeshArray; // 0x0030(0x0010)
    TArray<TSoftObjectPtr<UAnimationAsset>> BreakingAnimationArray; // 0x0040(0x0010)
    TArray<TSoftObjectPtr<USkeletalMesh>> SkeletaMeshArray_HDOverride; // 0x0050(0x0010)
    TArray<TSoftObjectPtr<UAnimationAsset>> BreakingAnimationArray_HDOverride; // 0x0060(0x0010)
    TArray<FTransform> AnimationRelativeTransformArray; // 0x0070(0x0010)
    float DestroyNormalMeshDelayTime; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    TArray<FName> ParticleSystemResourceIDArray; // 0x0088(0x0010)
    TArray<FTransform> ParticleSystemTransformArray; // 0x0098(0x0010)
    bool isFollowActorRotationPitch; // 0x00A8(0x0001)
    bool isFollowActorRotationYaw; // 0x00A9(0x0001)
    bool isFollowActorRotationRoll; // 0x00AA(0x0001)
    uint8_t Pad_02[0x5]; // 0x00AB(0x0005)
    FTransform FXSocketRelativeTransform; // 0x00B0(0x0030)
    TArray<TSoftObjectPtr<ABreakableItemBase>> RelatedBreakingItemArray; // 0x00E0(0x0010)
    TArray<TSoftObjectPtr<AActor>> RelatedDestoryAcotr; // 0x00F0(0x0010)
    TArray<FBreakableItemWithIndex> RelatedBreakingItemWithIndexArray; // 0x0100(0x0010)
    int32_t AttakerId; // 0x0110(0x0004)
    FVector DamageEffectPosOffset; // 0x0114(0x000C)
    TArray<UActorComponent*> RelatedBreakingComponentArray; // 0x0120(0x0010)
    float PreHealth; // 0x0130(0x0004)
    uint8_t Pad_03[0x91C]; // 0x0134(0x091C)
};

// ScriptStruct /Script/DFMGameplay.BreakableItemState (Size=0x14, Align=0x4)
struct FBreakableItemState : public FFastArraySerializerItem {
    uint32_t UniqueID; // 0x000C(0x0004)
    bool bIsBroken; // 0x0010(0x0001)
    bool bNoRemnant; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/DFMGameplay.BreakableItemStateArray (Size=0x170, Align=0x8)
struct FBreakableItemStateArray : public FFastArraySerializer {
    TArray<FBreakableItemState> ItemStates; // 0x0108(0x0010)
    ADesReplicationActor* BreakableRepActor; // 0x0118(0x0008)
    uint8_t Pad_00[0x50]; // 0x0120(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BreakableLODConfig (Size=0x78, Align=0x8)
struct FBreakableLODConfig {
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0000(0x0028)
    TMap<FName, FBreakableChunkInfo> ChunkInfos; // 0x0028(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BreakablePhysicsData (Size=0x170, Align=0x8)
struct FBreakablePhysicsData {
    bool bEnablePhysics; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float OpenPhyxTime; // 0x0004(0x0004)
    bool bInheritVelocity; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
    TSoftObjectPtr<UPhysicalMaterial> OverridePhysicalMatPtr; // 0x0010(0x0028)
    int32_t MaxSimulateBoneNum; // 0x0038(0x0004)
    float LinearDamping; // 0x003C(0x0004)
    float AngularDamping; // 0x0040(0x0004)
    float MaxDepenetrationVelocity; // 0x0044(0x0004)
    float SleepThreshold; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    TMap<FName, float> BulletImpulseArray; // 0x0050(0x0050)
    bool bOpenBrokenLinearImpulse; // 0x00A0(0x0001)
    uint8_t Pad_03[0x3]; // 0x00A1(0x0003)
    float LinearImpulseSizeScale; // 0x00A4(0x0004)
    float RadialImpulseStrength; // 0x00A8(0x0004)
    float ImpulseRadius; // 0x00AC(0x0004)
    FVector ImpulseOriginOffset; // 0x00B0(0x000C)
    bool bImpulseVelChange; // 0x00BC(0x0001)
    bool OpenPhxBlend; // 0x00BD(0x0001)
    uint8_t Pad_04[0x2]; // 0x00BE(0x0002)
    FRuntimeFloatCurve PhxBlendCurve; // 0x00C0(0x00A0)
    float PhxBlendEvalInterval; // 0x0160(0x0004)
    bool bOpenPhysxWritebake; // 0x0164(0x0001)
    uint8_t Pad_05[0x3]; // 0x0165(0x0003)
    UPhysicalMaterial* OverridePhysicalMat; // 0x0168(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BreakableQualityRow (Size=0x20, Align=0x8)
struct FBreakableQualityRow : public FDescRowBase {
    int32_t MaxBreakingActorCount; // 0x0010(0x0004)
    int32_t MaxPlayingAnimationBoneCount; // 0x0014(0x0004)
    int32_t MaxPhysicSimulateBoneCount; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakableReplicationItem (Size=0x10, Align=0x8)
struct FBreakableReplicationItem : public FPropertyReplicationItem {
    bool bBreak; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BreakableRigidPhysicsData (Size=0x1C, Align=0x4)
struct FBreakableRigidPhysicsData {
    float ImpulseValue; // 0x0000(0x0004)
    float MassKG; // 0x0004(0x0004)
    float RigidItemImpulseValue; // 0x0008(0x0004)
    bool bRigidItemImpulseUseVelChange; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float HitAudioMinInterval; // 0x0010(0x0004)
    float HitAudioMinVelocity; // 0x0014(0x0004)
    float HitAudioMinNormalImpulse; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakableTriggerPairInfo (Size=0x20, Align=0x4)
struct FBreakableTriggerPairInfo {
    FName CollisionComponentName; // 0x0000(0x0008)
    FName DestructibleComponentName; // 0x0008(0x0008)
    FName HealthComponentName; // 0x0010(0x0008)
    FName NavAreaComponentName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughAirDropVehicleLimitDataRow (Size=0x40, Align=0x8)
struct FBreakthroughAirDropVehicleLimitDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t Camp0VehicleNumLimit; // 0x0014(0x0004)
    int32_t Camp1VehicleNumLimit; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<EBreakthroughAirDropVehicleLimitPolicy> LimitPolicys; // 0x0020(0x0010)
    TArray<int32_t> VehicleLimitIDs; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughBalanceData (Size=0x2A8, Align=0x8)
struct FBreakthroughBalanceData {
    FBattleFieldBalanceData Camp0BattleEieldBalanceData; // 0x0000(0x0118)
    FBattleFieldBalanceData Camp1BattleEieldBalanceData; // 0x0118(0x0118)
    TSoftObjectPtr<UCurveFloat> LastSectorCostCurve; // 0x0230(0x0028)
    TSoftObjectPtr<UCurveFloat> LeftVotesPercentCurve; // 0x0258(0x0028)
    TSoftObjectPtr<UCurveFloat> CurCostVoteCurve; // 0x0280(0x0028)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughBalanceDataRow (Size=0x68, Align=0x8)
struct FBreakthroughBalanceDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FBreakthroughBalanceData> BreakthroughBalanceDataMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.HalfJoinScoreCalculation (Size=0x58, Align=0x8)
struct FHalfJoinScoreCalculation {
    bool bShowContainScoreReparation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ScorePerMinute; // 0x0004(0x0004)
    TSoftObjectPtr<UCurveFloat> PlayerScoreCurveFloat; // 0x0008(0x0028)
    TSoftObjectPtr<UCurveFloat> AIScoreCurveFloat; // 0x0030(0x0028)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughDataExtraRow (Size=0x150, Align=0x8)
struct FBreakthroughDataExtraRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    EDFMGamePlaySubMode SubGameMode; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t VoteNum; // 0x0018(0x0004)
    int32_t MaxVoteNum; // 0x001C(0x0004)
    int32_t KillBonus; // 0x0020(0x0004)
    float OccupySpeedFactor; // 0x0024(0x0004)
    float ZeroEndTime; // 0x0028(0x0004)
    float EdgeKillTime; // 0x002C(0x0004)
    float JetEdgeKillTime; // 0x0030(0x0004)
    float EmptyVehicleDecreaseHPMinTime; // 0x0034(0x0004)
    float EmptyVehicleDecreaseHPPercent; // 0x0038(0x0004)
    float MinVehicleDecreaseHPDist; // 0x003C(0x0004)
    bool bVehicleAutoDestroy; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    float VehicleAutoDestroyTime; // 0x0044(0x0004)
    bool bVehicleCanGetOff; // 0x0048(0x0001)
    bool bVehicleCanAccommodateOtherMembers; // 0x0049(0x0001)
    bool bVehicleCanSwap; // 0x004A(0x0001)
    bool bVehicleGetOffTip; // 0x004B(0x0001)
    float GuideAutoCloseDuration; // 0x004C(0x0004)
    TArray<EBattleFieldForcesType> BattleFieldForcesTypeArr; // 0x0050(0x0010)
    uint8_t bOpenGuide; // 0x0060(0x0001)
    uint8_t Pad_02[0x7]; // 0x0061(0x0007)
    TArray<FRedeployGuideInfo> RedeployGuideInfoList; // 0x0068(0x0010)
    TArray<FRedeployGuideInfo> RedeployGuideInfoListHD; // 0x0078(0x0010)
    FHalfJoinScoreCalculation HalfJoinScoreCalculation; // 0x0088(0x0058)
    TMap<EBattleFieldDeathConfigType, FBattleFieldCharacterDeathConfig> BattleFieldCharacterDeathConfigMap; // 0x00E0(0x0050)
    float OccupySpeedMultiplier; // 0x0130(0x0004)
    float AmmoBoxCD; // 0x0134(0x0004)
    float MatchAnchorScoreReportInterval; // 0x0138(0x0004)
    float ScoreCompensationCheckInterval; // 0x013C(0x0004)
    float ScoreCompensationThreshold; // 0x0140(0x0004)
    float ScoreCompensationRatio; // 0x0144(0x0004)
    int32_t ScoreCompensation; // 0x0148(0x0004)
    uint8_t Pad_03[0x4]; // 0x014C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughDataRow (Size=0x170, Align=0x8)
struct FBreakthroughDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    EDFMGamePlaySubMode SubGameMode; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t VoteNum; // 0x0018(0x0004)
    int32_t MaxVoteNum; // 0x001C(0x0004)
    int32_t LowVoteNum; // 0x0020(0x0004)
    float ZeroEndTime; // 0x0024(0x0004)
    float ZeroEndTimeSlowDownRatio; // 0x0028(0x0004)
    float ZeroEndPauseTime; // 0x002C(0x0004)
    float EdgeKillTime; // 0x0030(0x0004)
    float JetEdgeKillTime; // 0x0034(0x0004)
    int32_t KillBonus; // 0x0038(0x0004)
    bool bRedeployViewUseImgBg; // 0x003C(0x0001)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
    float MinScale; // 0x0040(0x0004)
    float MaxScale; // 0x0044(0x0004)
    float FirstTimeSelectScale; // 0x0048(0x0004)
    float NormalSelectScale; // 0x004C(0x0004)
    float FirstDeployFirstTimeSelectScale; // 0x0050(0x0004)
    float FirstDeployNormalSelectScale; // 0x0054(0x0004)
    float FirstDeployGlobalKeepTime; // 0x0058(0x0004)
    float ReDeployGlobalKeepTime; // 0x005C(0x0004)
    float ReDeployDelayShowVehicleHubItem; // 0x0060(0x0004)
    bool bHasSeaBase; // 0x0064(0x0001)
    uint8_t Pad_02[0x3]; // 0x0065(0x0003)
    float AttackerPlayerVehicleRefreshCD; // 0x0068(0x0004)
    float DefenderPlayerVehicleRefreshCD; // 0x006C(0x0004)
    float EmptyVehicleDecreaseHPMinTime; // 0x0070(0x0004)
    float EmptyVehicleDecreaseHPPercent; // 0x0074(0x0004)
    float MinVehicleDecreaseHPDist; // 0x0078(0x0004)
    bool bVehicleAutoDestroy; // 0x007C(0x0001)
    uint8_t Pad_03[0x3]; // 0x007D(0x0003)
    float VehicleAutoDestroyTime; // 0x0080(0x0004)
    bool bVehicleCanGetOff; // 0x0084(0x0001)
    bool bVehicleCanAccommodateOtherMembers; // 0x0085(0x0001)
    bool bVehicleCanSwap; // 0x0086(0x0001)
    bool bVehicleGetOffTip; // 0x0087(0x0001)
    float GuideAutoCloseDuration; // 0x0088(0x0004)
    float PlayWindSoundDistance; // 0x008C(0x0004)
    UGPAudioEventAsset* PlayWindSoundEventPath; // 0x0090(0x0008)
    UGPAudioEventAsset* StopWindSoundEventPath; // 0x0098(0x0008)
    FName WindSoundEventDistanceRtpcName; // 0x00A0(0x0008)
    TArray<EBattleFieldForcesType> BattleFieldForcesTypeArr; // 0x00A8(0x0010)
    bool bOpenGuide; // 0x00B8(0x0001)
    uint8_t Pad_04[0x7]; // 0x00B9(0x0007)
    TArray<FRedeployGuideInfo> RedeployGuideInfoList; // 0x00C0(0x0010)
    TArray<FRedeployGuideInfo> RedeployGuideInfoListHD; // 0x00D0(0x0010)
    FHalfJoinScoreCalculation HalfJoinScoreCalculation; // 0x00E0(0x0058)
    float HelicopterFlyHeight; // 0x0138(0x0004)
    float AirVehicleExchangeStageGroundHeightThreshold; // 0x013C(0x0004)
    float OccupySpeedMultiplier; // 0x0140(0x0004)
    uint8_t Pad_05[0x4]; // 0x0144(0x0004)
    TArray<FText> RedeployTipsText; // 0x0148(0x0010)
    float AmmoBoxCD; // 0x0158(0x0004)
    float MatchAnchorScoreReportInterval; // 0x015C(0x0004)
    float ScoreCompensationCheckInterval; // 0x0160(0x0004)
    float ScoreCompensationThreshold; // 0x0164(0x0004)
    float ScoreCompensationRatio; // 0x0168(0x0004)
    int32_t ScoreCompensation; // 0x016C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughDynamicMusicRow (Size=0x50, Align=0x8)
struct FBreakthroughDynamicMusicRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t Stage; // 0x0014(0x0004)
    int32_t VoteNum; // 0x0018(0x0004)
    float TimeLeft; // 0x001C(0x0004)
    float OccupyProgress; // 0x0020(0x0004)
    float OvertimeOnlyOneAnchorOccupyProgress; // 0x0024(0x0004)
    float OvertimeMultiAnchorOccupyProgress; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString UIAudioStr; // 0x0030(0x0010)
    FString StopUIAudioStr; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughOutToInGameMapIDRow (Size=0x20, Align=0x8)
struct FBreakthroughOutToInGameMapIDRow : public FDescRowBase {
    int32_t OutGameMapID; // 0x0010(0x0004)
    FName InGameMapID; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughScriptedAISetting (Size=0x10, Align=0x4)
struct FBreakthroughScriptedAISetting {
    FName AIDefaultDifficulty; // 0x0000(0x0008)
    FName AIDefaultStyle; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughSectorAIInfo (Size=0x6C, Align=0x4)
struct FBreakthroughSectorAIInfo {
    int32_t LeftVotesLessThanX; // 0x0000(0x0004)
    FBreakthroughScriptedAISetting OffenceAIDifficultyX; // 0x0004(0x0010)
    FBreakthroughScriptedAISetting DefenceAIDifficultyX; // 0x0014(0x0010)
    int32_t LeftVotesLessThanY; // 0x0024(0x0004)
    FBreakthroughScriptedAISetting OffenceAIDifficultyY; // 0x0028(0x0010)
    FBreakthroughScriptedAISetting DefenceAIDifficultyY; // 0x0038(0x0010)
    bool bResetAI; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    FBreakthroughScriptedAISetting TransOffenceAIDifficulty; // 0x004C(0x0010)
    FBreakthroughScriptedAISetting TransDefenceAIDifficulty; // 0x005C(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughScriptedMatchDataRow (Size=0x40, Align=0x8)
struct FBreakthroughScriptedMatchDataRow : public FDescRowBase {
    TArray<FBreakthroughSectorAIInfo> SectorAIInfo; // 0x0010(0x0010)
    FBreakthroughScriptedAISetting OffenceAIDefaultSetting; // 0x0020(0x0010)
    FBreakthroughScriptedAISetting DefenceAIDefaultSetting; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughVehicleGameplayDataRow (Size=0x20, Align=0x8)
struct FBreakthroughVehicleGameplayDataRow : public FDescRowBase {
    uint64_t WeaponId; // 0x0010(0x0008)
    bool bSoliderSkill; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.SpawnersOfCampData (Size=0x50, Align=0x8)
struct FSpawnersOfCampData {
    TMap<int32_t, FSpawnersOfVehicleData> SpawnersOfCamp; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BreakthroughVehicleSpawnerDataRow (Size=0x60, Align=0x8)
struct FBreakthroughVehicleSpawnerDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t DynamicLayoutId; // 0x0014(0x0004)
    ESpawnerCommonInfoTemplate StandardTemplate; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FSpawnersOfCampData> StandardSpawnerSectorData; // 0x0020(0x0010)
    ESpawnerCommonInfoTemplate ActivityTemplate; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    TArray<FSpawnersOfCampData> ActivitySpawnerSectorData; // 0x0038(0x0010)
    ESpawnerCommonInfoTemplate CampTemplate; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    TArray<FSpawnersOfCampData> CampSpawnerDataSectorData; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BroadcastInfoConfig (Size=0x100, Align=0x8)
struct FBroadcastInfoConfig {
    TArray<EDeadType> DeadTypeBlackList; // 0x0000(0x0010)
    TMap<FKillInfoRelationInfo, bool> KillBroadCastCache; // 0x0010(0x0050)
    TMap<FKillInfoRelationInfo, bool> ObserverKillBroadCastCache; // 0x0060(0x0050)
    TMap<EBroadcastGameInfoType, bool> GameInfoBroadCastCache; // 0x00B0(0x0050)
};

// ScriptStruct /Script/DFMGameplay.BroadcastConfig (Size=0x118, Align=0x8)
struct FBroadcastConfig : public FDescRowBase {
    EDFMGamePlayMode GamePlayMode; // 0x0010(0x0001)
    bool bShowMyKillInfo; // 0x0011(0x0001)
    bool bShowTeamKillInfo; // 0x0012(0x0001)
    bool bShowEnemyKillInfo; // 0x0013(0x0001)
    bool bShowAIKillInfo; // 0x0014(0x0001)
    bool bShowKnowDown; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    FBroadcastInfoConfig BroadCastSettingConfig; // 0x0018(0x0100)
};

// ScriptStruct /Script/DFMGameplay.BroadcastGameInfo (Size=0x20, Align=0x8)
struct FBroadcastGameInfo {
    EBroadcastGameInfoType GameInfoType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText Info; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGameplay.BroadcastTeamInfo (Size=0x1, Align=0x1)
struct FBroadcastTeamInfo {
    EBroadcastTeamInfoType TeamInfoType; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameplay.BroadcastWeaponIcon (Size=0x38, Align=0x8)
struct FBroadcastWeaponIcon : public FDescRowBase {
    FSoftObjectPath IconPath; // 0x0010(0x0018)
    TArray<uint64_t> WeaponIdArr; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BrocastKillInfo (Size=0x78, Align=0x8)
struct FBrocastKillInfo {
    uint64_t InstigatorUin; // 0x0000(0x0008)
    uint64_t KillerUin; // 0x0008(0x0008)
    uint64_t BeKilledUin; // 0x0010(0x0008)
    EDeadType DeadType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    uint64_t WeaponId; // 0x0020(0x0008)
    int32_t VehicleId; // 0x0028(0x0004)
    bool bInVehicleLeanOut; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    int32_t BeKilledCampId; // 0x0030(0x0004)
    int32_t KillerCampId; // 0x0034(0x0004)
    bool bKnockDown; // 0x0038(0x0001)
    bool KillerIsPlayer; // 0x0039(0x0001)
    bool KillerIsRobotAI; // 0x003A(0x0001)
    bool KillerIsBossAI; // 0x003B(0x0001)
    bool KillerIsAILAB; // 0x003C(0x0001)
    bool VictimIsPlayer; // 0x003D(0x0001)
    bool VictimIsRobotAI; // 0x003E(0x0001)
    bool VictimIsBossAI; // 0x003F(0x0001)
    bool VictimIsAILAB; // 0x0040(0x0001)
    bool bKillerIsVIP; // 0x0041(0x0001)
    bool bBeKilledIsVIP; // 0x0042(0x0001)
    uint8_t Pad_02[0x5]; // 0x0043(0x0005)
    uint64_t AttackValueId; // 0x0048(0x0008)
    int32_t ComboCount; // 0x0050(0x0004)
    uint8_t Pad_03[0x4]; // 0x0054(0x0004)
    FGameplayTagContainer TagContainer; // 0x0058(0x0020)
};

// ScriptStruct /Script/DFMGameplay.BuffAttributeMod (Size=0x2C0, Align=0x8)
struct FBuffAttributeMod {
    EBuffAttributeDataType DataType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t AttributeId; // 0x0004(0x0004)
    uint64_t AttackerValueId; // 0x0008(0x0008)
    TArray<FName> AttributeNames; // 0x0010(0x0010)
    AttributeAdditionType GameplayModOp; // 0x0020(0x0001)
    EBuffAttributeModType BuffModType; // 0x0021(0x0001)
    uint8_t Pad_01[0x6]; // 0x0022(0x0006)
    FRuntimeFloatCurve FloatCurve; // 0x0028(0x00A0)
    EBuffCurveInputType CurveInputType; // 0x00C8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00C9(0x0003)
    FName CurveInputAttributeName; // 0x00CC(0x0008)
    float OperateValue; // 0x00D4(0x0004)
    float HPDamage; // 0x00D8(0x0004)
    float ArmorDamage; // 0x00DC(0x0004)
    EBuffAttributeModType DamageModType; // 0x00E0(0x0001)
    uint8_t Pad_03[0x7]; // 0x00E1(0x0007)
    FRuntimeFloatCurve HPDamageFloatCurve; // 0x00E8(0x00A0)
    FRuntimeFloatCurve ArmorFloatCurve; // 0x0188(0x00A0)
    EBuffCurveInputType DamageCurveInputType; // 0x0228(0x0001)
    uint8_t Pad_04[0x3]; // 0x0229(0x0003)
    FName DamageCurveInputAttributeName; // 0x022C(0x0008)
    bool bUseGamePlayModeDamage; // 0x0234(0x0001)
    uint8_t Pad_05[0x3]; // 0x0235(0x0003)
    TMap<EDFMGamePlayMode, FGamePlayModeDamageValue> GamePlayModeDamageMap; // 0x0238(0x0050)
    FGPGameplayAttribute PostMultiplyAttribute; // 0x0288(0x0038)
};

// ScriptStruct /Script/DFMGameplay.BuffAttributeOperateCustomConfig (Size=0xC, Align=0x4)
struct FBuffAttributeOperateCustomConfig {
    float BaseCustomValue; // 0x0000(0x0004)
    float PeriodAddCoefficient; // 0x0004(0x0004)
    uint32_t CurrentApplyTimes; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SpecifyTimePlayAudio (Size=0x80, Align=0x8)
struct FSpecifyTimePlayAudio {
    FString AudioName; // 0x0000(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> Audio3D; // 0x0010(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> Audio2D; // 0x0038(0x0028)
    float Period; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    TArray<float> StartTimes; // 0x0068(0x0010)
    int32_t Priority; // 0x0078(0x0004)
    int32_t BindBuffID; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffAudioArray (Size=0x10, Align=0x8)
struct FBuffAudioArray {
    TArray<FSpecifyTimePlayAudio> Value; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BuffAudioPriority (Size=0x8, Align=0x4)
struct FBuffAudioPriority {
    uint32_t BuffID; // 0x0000(0x0004)
    int32_t Priority; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffKillCDAWard (Size=0xC, Align=0x4)
struct FBuffKillCDAWard {
    float AddTime; // 0x0000(0x0004)
    float AddPercent; // 0x0004(0x0004)
    uint32_t CDAWardKillType; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffCDAwardData (Size=0x10, Align=0x8)
struct FBuffCDAwardData {
    TArray<FBuffKillCDAWard> CDAwardList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BuffClientPerformanceParticleData (Size=0x34, Align=0x4)
struct FBuffClientPerformanceParticleData {
    FName ResourceFXName; // 0x0000(0x0008)
    EPlayAvatarResourceScopeOption ScopeOption; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName ParticleBoneName; // 0x000C(0x0008)
    float DelayRemoveCharacterParticleTime; // 0x0014(0x0004)
    FVector ParticleScale; // 0x0018(0x000C)
    EOutLineRole ParticleRole; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FName ParticleMeshName; // 0x0028(0x0008)
    bool bPassMeshAsVertSurfaceActor; // 0x0030(0x0001)
    uint8_t Pad_02[0x3]; // 0x0031(0x0003)
};

// ScriptStruct /Script/DFMGameplay.BuffConditionalAction (Size=0x20, Align=0x8)
struct FBuffConditionalAction {
    FInstancedStruct Condition; // 0x0000(0x0010)
    FInstancedStruct Action; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BuffConflictRow (Size=0x20, Align=0x8)
struct FBuffConflictRow : public FDescRowBase {
    FName BuffConflictTag; // 0x0010(0x0008)
    EBuffConflictOp ConflictOp; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffControllerConfig (Size=0x10, Align=0x4)
struct FBuffControllerConfig {
    FName ControllerAttributeNames; // 0x0000(0x0008)
    AttributeAdditionType ControllerModOp; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Value; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffDetectorUpdateData (Size=0x50, Align=0x8)
struct FBuffDetectorUpdateData {
    EBuffDetectorUpdateDataType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName uid; // 0x0004(0x0008)
    bool bNeedUpdate; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t UpdateSeq; // 0x0010(0x0004)
    float time; // 0x0014(0x0004)
    int32_t count; // 0x0018(0x0004)
    bool isEnermy; // 0x001C(0x0001)
    bool isSelf; // 0x001D(0x0001)
    bool remove; // 0x001E(0x0001)
    bool fromDetect; // 0x001F(0x0001)
    int32_t MaxCount; // 0x0020(0x0004)
    FVector Position; // 0x0024(0x000C)
    AActor* Target; // 0x0030(0x0008)
    ADFMCharacter* Character; // 0x0038(0x0008)
    bool IsLastWave; // 0x0040(0x0001)
    uint8_t Pad_02[0x3]; // 0x0041(0x0003)
    float LoopAnimTime; // 0x0044(0x0004)
    int32_t CountDownSeconds; // 0x0048(0x0004)
    uint8_t Pad_03[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CharacterBuff (Size=0x80, Align=0x8)
struct FCharacterBuff : public FFastArraySerializerItem {
    bool bValid; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FName CharacterBuff; // 0x0010(0x0008)
    ECharacterPart CharacterPart; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    uint32_t BuffID; // 0x001C(0x0004)
    bool IsPaused; // 0x0020(0x0001)
    uint8_t Pad_02[0x3]; // 0x0021(0x0003)
    float EndTime; // 0x0024(0x0004)
    float StartTime; // 0x0028(0x0004)
    uint8_t Pad_03[0x4]; // 0x002C(0x0004)
    uint64_t GUID; // 0x0030(0x0008)
    bool bDisplay; // 0x0038(0x0001)
    uint8_t Pad_04[0x7]; // 0x0039(0x0007)
    uint64_t SourceActorUin; // 0x0040(0x0008)
    int32_t OwnerCampID; // 0x0048(0x0004)
    int32_t OwnerTeamID; // 0x004C(0x0004)
    AActor* SourceActor; // 0x0050(0x0008)
    AActor* MakerInstigatorActor; // 0x0058(0x0008)
    bool ShowHitDirView; // 0x0060(0x0001)
    uint8_t Pad_05[0x3]; // 0x0061(0x0003)
    FName HitBoneName; // 0x0064(0x0008)
    bool OnlyTipsButNoShowInBuffList; // 0x006C(0x0001)
    uint8_t Pad_06[0x3]; // 0x006D(0x0003)
    int32_t StackCount; // 0x0070(0x0004)
    int32_t CustomNum; // 0x0074(0x0004)
    uint32_t RepCnt; // 0x0078(0x0004)
    uint8_t Pad_07[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffEffectParam (Size=0x88, Align=0x8)
struct FBuffEffectParam {
    FCharacterBuff BuffData; // 0x0000(0x0080)
    AActor* Owner; // 0x0080(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BuffEntityArray (Size=0x10, Align=0x8)
struct FBuffEntityArray {
    TArray<UDFMCharacterBuffEntityBase*> BuffEntityArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.BuffEventAction (Size=0x8, Align=0x8)
struct FBuffEventAction {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BuffEventAction_AddBuff (Size=0x10, Align=0x8)
struct FBuffEventAction_AddBuff : public FBuffEventAction {
    uint32_t BuffID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffEventAction_RemoveBuff (Size=0x10, Align=0x8)
struct FBuffEventAction_RemoveBuff : public FBuffEventAction {
    uint32_t BuffID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffImmunityDamageInfo (Size=0x8, Align=0x4)
struct FBuffImmunityDamageInfo {
    uint32_t Counter; // 0x0000(0x0004)
    float LastDamageTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffImmunityDamageInfoKey (Size=0x10, Align=0x8)
struct FBuffImmunityDamageInfoKey {
    uint64_t AttackValueId; // 0x0000(0x0008)
    int32_t TeamId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuffMonitorConfigRow (Size=0x40, Align=0x8)
struct FBuffMonitorConfigRow : public FDescRowBase {
    TSoftClassPtr<UBuffMonitorBase> BuffMonitorClass; // 0x0010(0x0028)
    bool bEnable; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BuffTriggerCondition (Size=0x8, Align=0x8)
struct FBuffTriggerCondition {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.BuffTriggerCondition_EventType (Size=0x10, Align=0x8)
struct FBuffTriggerCondition_EventType : public FBuffTriggerCondition {
    EBuffActionTriggerType EventType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BuffTriggerCondition_StackCount (Size=0x10, Align=0x8)
struct FBuffTriggerCondition_StackCount : public FBuffTriggerCondition {
    int32_t TargetStackCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BuildingPermanentEffectData (Size=0x38, Align=0x8)
struct FBuildingPermanentEffectData {
    int32_t BindPartID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<AFXProxyActor> FXProxy; // 0x0008(0x0028)
    bool bIsRightFromStart; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.BulletLevel (Size=0x8, Align=0x4)
struct FBulletLevel {
    int32_t AmmoLv; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.BulletMixScheme (Size=0x38, Align=0x8)
struct FBulletMixScheme {
    uint64_t SchemeId; // 0x0000(0x0008)
    FString DisplayName; // 0x0008(0x0010)
    TArray<uint64_t> Prefix; // 0x0018(0x0010)
    TArray<uint64_t> LoopBody; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.C102AdrenalineData (Size=0x28, Align=0x8)
struct FC102AdrenalineData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t RecordBuffID; // 0x0004(0x0004)
    int32_t AdrenalineBuffID; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TArray<int32_t> ExtentBuffIDList; // 0x0010(0x0010)
    float Radius; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C103ButterData (Size=0x40, Align=0x8)
struct FC103ButterData {
    int32_t MaxButterCnt; // 0x0000(0x0004)
    int32_t MaxCreateButterCnt; // 0x0004(0x0004)
    int32_t MaxRescureCntForUI; // 0x0008(0x0004)
    FVector SpawnOffSet; // 0x000C(0x000C)
    TSubclassOf<AActor> ButterActorClass; // 0x0018(0x0008)
    float ButterFlyRadius; // 0x0020(0x0004)
    int32_t C103MarkStartResaveBuffID; // 0x0024(0x0004)
    int32_t C103MarkResavedBuffID; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FName> IgnoreTagArray; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.C103ButterFlyData (Size=0x40, Align=0x8)
struct FC103ButterFlyData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RefreshTime; // 0x0004(0x0004)
    TArray<FName> IgnoreTagArray; // 0x0008(0x0010)
    float SpeedBuffRadius; // 0x0018(0x0004)
    float SpeedBuffHPPercent; // 0x001C(0x0004)
    int32_t SpeedBuffID; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<int32_t> SelfBuffList; // 0x0028(0x0010)
    int32_t ShieldBuffID; // 0x0038(0x0004)
    float RefreshShieldTime; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C103ButterRescureTargetData (Size=0x10, Align=0x8)
struct FC103ButterRescureTargetData {
    float Dis; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    ADFMCharacter* RescureTarget; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.C103ClientPassiveSkillData (Size=0xC, Align=0x4)
struct FC103ClientPassiveSkillData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RescueRadius; // 0x0004(0x0004)
    float LockAngle; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C103MedicalDroneHealPathNode (Size=0x28, Align=0x4)
struct FC103MedicalDroneHealPathNode {
    FVector BoxCenter; // 0x0000(0x000C)
    FRotator BoxRotator; // 0x000C(0x000C)
    FVector BoxHalfExtent; // 0x0018(0x000C)
    float StartTime; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C103PassiveSkillData (Size=0x78, Align=0x8)
struct FC103PassiveSkillData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<int32_t> SelfBuffList; // 0x0008(0x0010)
    TArray<int32_t> TeammatesBuffList; // 0x0018(0x0010)
    float Radius; // 0x0028(0x0004)
    bool RemoveWhenOutOfRange; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    float RefreshZoneTime; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
    FC103ButterData ButterData; // 0x0038(0x0040)
};

// ScriptStruct /Script/DFMGameplay.C103SmokeData (Size=0x8, Align=0x4)
struct FC103SmokeData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DelayExplosionTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C103SmokeMovementStack (Size=0x20, Align=0x4)
struct FC103SmokeMovementStack {
    FVector OriginLocation; // 0x0000(0x000C)
    FVector Velocity; // 0x000C(0x000C)
    float MoveTime; // 0x0018(0x0004)
    bool StopControl; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.C201DamageMarkEnemyData (Size=0x10, Align=0x8)
struct FC201DamageMarkEnemyData {
    int64_t AttackerValueID; // 0x0000(0x0008)
    float IncreaseBuffTime; // 0x0008(0x0004)
    bool bNeedRefreshTime; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.C202CatNoiseRowData (Size=0x8, Align=0x4)
struct FC202CatNoiseRowData {
    EGPAudioFootSoundType AudioType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C204FlashData (Size=0x34, Align=0x4)
struct FC204FlashData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Radius; // 0x0004(0x0004)
    int32_t FlashBuffID; // 0x0008(0x0004)
    int32_t FlashBuffID_Mid; // 0x000C(0x0004)
    int32_t FlashBuffID_Small; // 0x0010(0x0004)
    int32_t FlashBuffID_Back; // 0x0014(0x0004)
    float NearDis; // 0x0018(0x0004)
    float FarDis; // 0x001C(0x0004)
    float FaceAngle; // 0x0020(0x0004)
    float DelayExplosionTime; // 0x0024(0x0004)
    bool IgnoreTeammate; // 0x0028(0x0001)
    bool IgnoreSelf; // 0x0029(0x0001)
    uint8_t Pad_01[0x2]; // 0x002A(0x0002)
    FName CoundDownAudioName; // 0x002C(0x0008)
};

// ScriptStruct /Script/DFMGameplay.C205CheckmateMarkEntry (Size=0x10, Align=0x8)
struct FC205CheckmateMarkEntry {
    int64_t TargetUid; // 0x0000(0x0008)
    uint8_t State; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    uint32_t SourceGrenadeId; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C303ClientSilenceZoneData (Size=0x28, Align=0x4)
struct FC303ClientSilenceZoneData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float SkillTotalTime; // 0x0004(0x0004)
    float SingleSkillTotalTime; // 0x0008(0x0004)
    float SilenceZoneRange; // 0x000C(0x0004)
    float InClimb60RateLimit; // 0x0010(0x0004)
    float InClimb90RateLimit; // 0x0014(0x0004)
    float InClimb140RateLimit; // 0x0018(0x0004)
    float InVault60RateLimit; // 0x001C(0x0004)
    float InVault90RateLimit; // 0x0020(0x0004)
    float InVault140RateLimit; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C303FlashData (Size=0x2C, Align=0x4)
struct FC303FlashData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Radius; // 0x0004(0x0004)
    int32_t FlashBuffID; // 0x0008(0x0004)
    int32_t FlashBuffID_Mid; // 0x000C(0x0004)
    int32_t FlashBuffID_Small; // 0x0010(0x0004)
    int32_t FlashBuffID_Back; // 0x0014(0x0004)
    float NearDis; // 0x0018(0x0004)
    float FarDis; // 0x001C(0x0004)
    float FaceAngle; // 0x0020(0x0004)
    float DelayExplosionTime; // 0x0024(0x0004)
    bool IgnoreTeammate; // 0x0028(0x0001)
    bool IgnoreSelf; // 0x0029(0x0001)
    uint8_t Pad_01[0x2]; // 0x002A(0x0002)
};

// ScriptStruct /Script/DFMGameplay.C303SilenceZoneData (Size=0x68, Align=0x8)
struct FC303SilenceZoneData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<int32_t> SelfBuffList; // 0x0008(0x0010)
    TArray<int32_t> TeammatesBuffList; // 0x0018(0x0010)
    TArray<int32_t> EnemiesBuffList; // 0x0028(0x0010)
    float Radius; // 0x0038(0x0004)
    float RefreshZoneTime; // 0x003C(0x0004)
    float SingleBuffIncreaseTime; // 0x0040(0x0004)
    float TwoC303DecreaseTime; // 0x0044(0x0004)
    float ThreeOrMoreC303DecreaseTime; // 0x0048(0x0004)
    float InClimb60RateLimit; // 0x004C(0x0004)
    float InClimb90RateLimit; // 0x0050(0x0004)
    float InClimb140RateLimit; // 0x0054(0x0004)
    float InVault60RateLimit; // 0x0058(0x0004)
    float InVault90RateLimit; // 0x005C(0x0004)
    float InVault140RateLimit; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C303SilenceZoneNoiseRowData (Size=0x8, Align=0x4)
struct FC303SilenceZoneNoiseRowData {
    EGPAudioBlueprintType AudioType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.C303SilenceZoneNoiseData (Size=0x18, Align=0x8)
struct FC303SilenceZoneNoiseData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Radius; // 0x0004(0x0004)
    TArray<FC303SilenceZoneNoiseRowData> NoiseDataList; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CSVAIData (Size=0x80, Align=0x8)
struct FCSVAIData {
    uint8_t Pad_00[0x80]; // 0x0000(0x0080)
};

// ScriptStruct /Script/DFMGameplay.CallDogMeleeAttackAnimEntry (Size=0x10, Align=0x4)
struct FCallDogMeleeAttackAnimEntry {
    FName ExtraAnimName; // 0x0000(0x0008)
    float MaxDistance; // 0x0008(0x0004)
    float FaceOffset; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CameraDelayEffectData (Size=0x8, Align=0x4)
struct FCameraDelayEffectData {
    float LastTime; // 0x0000(0x0004)
    float DelayTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CameraSlowEffectData (Size=0x4, Align=0x4)
struct FCameraSlowEffectData {
    float LastTime; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CampFashionInfo (Size=0x10, Align=0x4)
struct FCampFashionInfo {
    int32_t Camp; // 0x0000(0x0004)
    FName FashionConfigRowName; // 0x0004(0x0008)
    bool EnableRandomEquip; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.CaptureFlagDataRow (Size=0x10, Align=0x4)
struct FCaptureFlagDataRow {
    float RefreshFlagCD; // 0x0000(0x0004)
    float DroppedBackTime; // 0x0004(0x0004)
    float CaptureFlagLimitTime; // 0x0008(0x0004)
    float CaptureFlagOccupyAnchorBackFactor; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CargoAirDropDataTableRow (Size=0xA8, Align=0x8)
struct FCargoAirDropDataTableRow : public FDescRowBase {
    int32_t CargoAirDropID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftClassPtr<AActor> AirDropItemClass; // 0x0018(0x0028)
    TArray<FVector> AirDropSockets; // 0x0040(0x0010)
    float ProjectileRadius; // 0x0050(0x0004)
    float ProjectileHeight; // 0x0054(0x0004)
    FName DestroyEffectHD; // 0x0058(0x0008)
    FName DestroyEffectMobile; // 0x0060(0x0008)
    FName LandSmokeEffectHD; // 0x0068(0x0008)
    FName LandSmokeEffectMobile; // 0x0070(0x0008)
    FVector LandSmokeEffectSocket; // 0x0078(0x000C)
    FName IndicatorSmokeEffectHD; // 0x0084(0x0008)
    FName IndicatorSmokeEffectMobile; // 0x008C(0x0008)
    FVector IndicatorSmokeEffectSocket; // 0x0094(0x000C)
    float IndicatorSmokeDelayTime; // 0x00A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CargoAirDropMovementParams (Size=0x28, Align=0x4)
struct FCargoAirDropMovementParams {
    FVector StartLocation; // 0x0000(0x000C)
    FVector EndLocation; // 0x000C(0x000C)
    float StartServerTime; // 0x0018(0x0004)
    FRotator EndRotation; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.CarryBodyReplicateInfo (Size=0x28, Align=0x8)
struct FCarryBodyReplicateInfo {
    AActor* PreCarryActor; // 0x0000(0x0008)
    AInventoryPickup_DeadBody* CarringDeadBody; // 0x0008(0x0008)
    ECarryBodyType CarryBodyType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t CarryBodyId; // 0x0014(0x0004)
    FRotator CarryTargetRotation; // 0x0018(0x000C)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ChangeSkillCDInfo (Size=0xC, Align=0x4)
struct FChangeSkillCDInfo {
    uint32_t SkillID; // 0x0000(0x0004)
    EChangeSkillCDType ChangeSkillCDType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float DeltaValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ChangeableContainerTimeItemConfig (Size=0x38, Align=0x8)
struct FChangeableContainerTimeItemConfig {
    FDateTime StartTime; // 0x0000(0x0008)
    FDateTime EndTime; // 0x0008(0x0008)
    TArray<EDFMGamePlayMode> Modes; // 0x0010(0x0010)
    TArray<EDFMGamePlaySubMode> SubModes; // 0x0020(0x0010)
    TSubclassOf<AActor> BlueprintVariation; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ChangeableContainerConfigRow (Size=0xD0, Align=0x8)
struct FChangeableContainerConfigRow : public FDescRowBase {
    EChangeableContainerType Type; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSubclassOf<AActor> DefaultBlueprintVariation; // 0x0018(0x0008)
    TMap<uint64_t, TSubclassOf<AActor>> ChangeableContainerEventItems; // 0x0020(0x0050)
    TMap<int32_t, TSubclassOf<AActor>> ChangeableContainerHolidayEventItems; // 0x0070(0x0050)
    TArray<FChangeableContainerTimeItemConfig> ChangeableContainerTimeItems; // 0x00C0(0x0010)
};

// ScriptStruct /Script/DFMGameplay.KeyInfo (Size=0x30, Align=0x8)
struct FKeyInfo {
    FKey Key; // 0x0000(0x0018)
    TArray<bool> NeedModifierKeys; // 0x0018(0x0010)
    bool IsPositiveInAxis; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ChangedTipsContent (Size=0x58, Align=0x8)
struct FChangedTipsContent {
    int32_t SelfConflictKeySN; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FKeyInfo SelfConflictedKeyInfo; // 0x0008(0x0030)
    FName ConflictRowName; // 0x0038(0x0008)
    FText ConflictFunctionName; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGameplay.CharacterAmbientAudioState (Size=0x2, Align=0x1)
struct FCharacterAmbientAudioState {
    EBossAudioState CurrentAudioState; // 0x0000(0x0001)
    EBossAudioState HistoryAudioState; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.CharacterAttributeEvent (Size=0x90, Align=0x8)
struct FCharacterAttributeEvent {
    FGPGameplayAttribute AttribtueToDetect; // 0x0000(0x0038)
    EAttributeChangeOp OperationType; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FGPGameplayAttribute MaxAttributeRelated; // 0x0040(0x0038)
    float Threshold; // 0x0078(0x0004)
    bool OnlyResetTriggerWhileOpFailed; // 0x007C(0x0001)
    uint8_t Pad_01[0x3]; // 0x007D(0x0003)
    TArray<int32_t> BuffId; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CharacterAvatarStruct (Size=0x8, Align=0x4)
struct FCharacterAvatarStruct {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharacterBuffFastArray (Size=0x28, Align=0x8)
struct FCharacterBuffFastArray {
    TArray<uint32_t> RepUpdateIndex; // 0x0000(0x0010)
    TArray<FCharacterBuff> Items; // 0x0010(0x0010)
    uint8_t Pad_00[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharacterBuffGroup (Size=0x18, Align=0x8)
struct FCharacterBuffGroup {
    uint32_t BuffId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FCharacterBuff> Buffs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CharacterExitInfo (Size=0xC0, Align=0x8)
struct FCharacterExitInfo {
    FCountingInfo CountingInfo; // 0x0000(0x00A8)
    ACharacter* Character; // 0x00A8(0x0008)
    bool bRebornPlayer; // 0x00B0(0x0001)
    bool bConditionMeet; // 0x00B1(0x0001)
    bool bRebornPlayerExitConditionMeet; // 0x00B2(0x0001)
    uint8_t Pad_00[0x5]; // 0x00B3(0x0005)
    APlayerExitBase* Exit; // 0x00B8(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharacterFreezeData (Size=0x1A0, Align=0x8)
struct FCharacterFreezeData : public FDescRowBase {
    TArray<EDFMGamePlayMode> AreaGameMode; // 0x0010(0x0010)
    float MaxFreezeValue; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TMap<EAICharacterTag, float> AIFreezeValueMaxMap; // 0x0028(0x0050)
    TArray<EFSMCharacterState> FreezeValueLimitStates; // 0x0078(0x0010)
    TArray<TEnumAsByte<EMovementMode>> FreezeValueLimitMovementModes; // 0x0088(0x0010)
    TArray<EGPCustomMovementType> FreezeImmuneCustomMovementTypes; // 0x0098(0x0010)
    float RequiredStruggleTime; // 0x00A8(0x0004)
    float StruggleDecayTime; // 0x00AC(0x0004)
    float InputTimeout; // 0x00B0(0x0004)
    float PassiveStruggleIncreaseRate; // 0x00B4(0x0004)
    float StruggleCheckInterval; // 0x00B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
    TArray<int32_t> BuffIdsToRemoveOnComplete; // 0x00C0(0x0010)
    float FreezeValueImmuneDuration; // 0x00D0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00D4(0x0004)
    TArray<int32_t> RequiredBuffIdsForStruggle; // 0x00D8(0x0010)
    TArray<int32_t> IncompatibleBuffIds; // 0x00E8(0x0010)
    TArray<int32_t> BuffIdsToRemoveOnDamageFreeze; // 0x00F8(0x0010)
    TArray<int32_t> BuffIdsToRemoveOnAnyFreezeIncrease; // 0x0108(0x0010)
    float MobileJoystickTimeWindow; // 0x0118(0x0004)
    float MobileJoystickMinDistance; // 0x011C(0x0004)
    float PoseChangeGracePeriod; // 0x0120(0x0004)
    float FreezeValueReduceOnComplete; // 0x0124(0x0004)
    TArray<FName> BuffTypeToRemoveOnComplete; // 0x0128(0x0010)
    FName StruggleHudStateName; // 0x0138(0x0008)
    TArray<int32_t> BuffIdsToRemoveOnLeave; // 0x0140(0x0010)
    TArray<FName> BuffTypeToRemoveOnLeave; // 0x0150(0x0010)
    TArray<EFSMCharacterState> RemoveTopRangeBuffStates; // 0x0160(0x0010)
    TArray<EFSMCharacterState> RemoveAllRangeBuffStates; // 0x0170(0x0010)
    TArray<int32_t> FreezeValueLimitBuffIDs; // 0x0180(0x0010)
    TArray<int32_t> BuffIdsToAddOnStruggleRemove; // 0x0190(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CharacterHeroResourceAnimDataArray (Size=0x50, Align=0x8)
struct FCharacterHeroResourceAnimDataArray {
    TMap<int32_t, FCharacterHeroResourceAnimFashionData> HeroResourceAnimMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CharacterHeroResourceAnimDataMap (Size=0x50, Align=0x8)
struct FCharacterHeroResourceAnimDataMap {
    TMap<FName, FCharacterHeroResourceAnimDataArray> DataMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CharacterHeroResourceAnimFashionData (Size=0x7D0, Align=0x8)
struct FCharacterHeroResourceAnimFashionData {
    FCharacterHeroResourceAnimData Anim; // 0x0000(0x07C0)
    TArray<FCharacterHeroResourceAnimData> QualityAnim; // 0x07C0(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CharacterHeroResourceAttachMeshDataMap (Size=0x50, Align=0x8)
struct FCharacterHeroResourceAttachMeshDataMap {
    TMap<FName, FCharacterHeroResourceAttachMeshData> DataMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CharacterHeroResourceDataMap (Size=0x50, Align=0x8)
struct FCharacterHeroResourceDataMap {
    TMap<FName, FCharacterHeroResourceFashionData> DataMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CharacterHeroResourceFashionData (Size=0x50, Align=0x8)
struct FCharacterHeroResourceFashionData {
    FCharacterHeroResourceData Data; // 0x0000(0x0040)
    TArray<FCharacterHeroResourceData> QualityDataArray; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CharacterLootingState (Size=0x1, Align=0x1)
struct FCharacterLootingState {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameplay.CharacterMergeMeshComponentInfo (Size=0x20, Align=0x8)
struct FCharacterMergeMeshComponentInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.SkinInfo (Size=0x10, Align=0x8)
struct FSkinInfo {
    uint64_t SkinID; // 0x0000(0x0008)
    uint64_t FancyColorID; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharacterProfileRow (Size=0x50, Align=0x8)
struct FCharacterProfileRow : public FDescRowBase {
    TArray<FName> FashionList; // 0x0010(0x0010)
    bool bUseDefaultWeapons; // 0x0020(0x0001)
    bool bUseDefaultItems; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
    TArray<FString> DefaultItems; // 0x0028(0x0010)
    TArray<FSkinInfo> DefaultSkins; // 0x0038(0x0010)
    FName ArchiveItemID; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharacterResourceDataNameMap (Size=0x50, Align=0x8)
struct FCharacterResourceDataNameMap {
    TMap<int32_t, FName> DataMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CharacterSpeakRecord (Size=0x90, Align=0x8)
struct FCharacterSpeakRecord : public FDescRowBase {
    FSoftObjectPath AudioAsset; // 0x0010(0x0018)
    FName Subtitle; // 0x0028(0x0008)
    ECharacterSpeakType Type; // 0x0030(0x0001)
    ECharacterSpeakDynamicDialogueSwitchAI_Health DialogueSwitchAI_Health; // 0x0031(0x0001)
    ECharacterSpeakDynamicDialogueSwitchPlayer_Health DialogueSwitchPlayer_Health; // 0x0032(0x0001)
    ECharacterSpeakDynamicDialogueSwitchTeammate DialogueSwitchTeammate; // 0x0033(0x0001)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<FName> LevelNames; // 0x0038(0x0010)
    TArray<uint64_t> WeatherIDs; // 0x0048(0x0010)
    uint8_t Priority; // 0x0058(0x0001)
    bool bIgnoreGlobalCooldown; // 0x0059(0x0001)
    uint8_t Pad_01[0x2]; // 0x005A(0x0002)
    float MinTypeCooldown; // 0x005C(0x0004)
    float MaxTypeCooldown; // 0x0060(0x0004)
    float MinGlobalCooldown; // 0x0064(0x0004)
    float MaxGlobalCooldown; // 0x0068(0x0004)
    float MaxPendingTime; // 0x006C(0x0004)
    TArray<FName> TagArray; // 0x0070(0x0010)
    float AllAIMinGlobalCooldown; // 0x0080(0x0004)
    float AllAIMaxGlobalCooldown; // 0x0084(0x0004)
    bool bDirty; // 0x0088(0x0001)
    uint8_t Pad_02[0x7]; // 0x0089(0x0007)
};

// ScriptStruct /Script/DFMGameplay.CharacterStyleTable (Size=0x188, Align=0x8)
struct FCharacterStyleTable : public FDescRowBase {
    EAIStyleType TotalStyle; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FAICharacterBehavior Behaviors; // 0x0018(0x0140)
    TSoftObjectPtr<UDataTable> DifficultyTable; // 0x0158(0x0028)
    FName Difficulty; // 0x0180(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharacterTemplateTable (Size=0x690, Align=0x8)
struct FCharacterTemplateTable : public FDescRowBase {
    FString AITypeName; // 0x0010(0x0010)
    EAILevel AILevel; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    TArray<FAICharacterDifficulty> AIDifficultyArray; // 0x0028(0x0010)
    FText CharacterName; // 0x0038(0x0018)
    FName PoolName; // 0x0050(0x0008)
    TMap<int32_t, FCharacterAttributeEvent> MapAttributeEvnts1; // 0x0058(0x0050)
    TMap<TSoftObjectPtr<UDataTable>, FCharacterAttributeEvent> MapAttributeEvnts2; // 0x00A8(0x0050)
    TSet<TSoftObjectPtr<UDataTable>> SetAttributeEvnts3; // 0x00F8(0x0050)
    TSoftClassPtr<ACharacter> NpcTemplateBP; // 0x0148(0x0028)
    TArray<FCharacterAttributeEvent> AttributeEvnts; // 0x0170(0x0010)
    float HitHeadDamageRate; // 0x0180(0x0004)
    float HitThroaxDamageRate; // 0x0184(0x0004)
    float HitThoraxUpperDamageRate; // 0x0188(0x0004)
    float HitLegDamageRate; // 0x018C(0x0004)
    float HitLegUpperDamageRate; // 0x0190(0x0004)
    float HitArmDamageRate; // 0x0194(0x0004)
    float HitArmUpperDamageRate; // 0x0198(0x0004)
    uint8_t Pad_01[0x4]; // 0x019C(0x0004)
    TSoftClassPtr<AAIController> DefaultController; // 0x01A0(0x0028)
    TSoftObjectPtr<UBehaviorTree> DefaultBehaviourTree; // 0x01C8(0x0028)
    bool bAllowDynamicChangeBehaviors; // 0x01F0(0x0001)
    uint8_t Pad_02[0x7]; // 0x01F1(0x0007)
    TSoftObjectPtr<UDataTable> CharacterStyle; // 0x01F8(0x0028)
    FAICharacterBehavior Behaviors; // 0x0220(0x0140)
    FAINPCCharacterBehavior AINPCBehaviors; // 0x0360(0x0118)
    TMap<EGPSpecificBehaviorType, int32_t> SpecificBehaviorFactorValue; // 0x0478(0x0050)
    bool RemoveCorpse; // 0x04C8(0x0001)
    bool bIsUsingPlayerCharacter; // 0x04C9(0x0001)
    bool bIsPlayerAI; // 0x04CA(0x0001)
    bool bCommanderOwneredSquad; // 0x04CB(0x0001)
    bool bChangePrefecture; // 0x04CC(0x0001)
    uint8_t Pad_03[0x3]; // 0x04CD(0x0003)
    TArray<int32_t> AirHitBuffId; // 0x04D0(0x0010)
    TSoftObjectPtr<UDataTable> DifficultyTable; // 0x04E0(0x0028)
    FName Difficulty; // 0x0508(0x0008)
    FName EquipID; // 0x0510(0x0008)
    FName PutInOrder; // 0x0518(0x0008)
    TSoftObjectPtr<UDataTable> AIBuffTriggerRow; // 0x0520(0x0028)
    bool bAssassinatible; // 0x0548(0x0001)
    uint8_t Pad_04[0x7]; // 0x0549(0x0007)
    TArray<FName> FashionList; // 0x0550(0x0010)
    FName Profile; // 0x0560(0x0008)
    EAIStyleType DefaultStyleType; // 0x0568(0x0001)
    uint8_t Pad_05[0x3]; // 0x0569(0x0003)
    FAIStyleWeight DefaultStyleWeight; // 0x056C(0x0010)
    bool bUseDefaultItems; // 0x057C(0x0001)
    uint8_t Pad_06[0x3]; // 0x057D(0x0003)
    TArray<FString> DefaultItems; // 0x0580(0x0010)
    TArray<FAINpcItemDrop> DeadItemDrop; // 0x0590(0x0010)
    bool bSpawnDrugOnDeath; // 0x05A0(0x0001)
    uint8_t Pad_07[0x3]; // 0x05A1(0x0003)
    int32_t DefaultCamp; // 0x05A4(0x0004)
    ECampType CampType; // 0x05A8(0x0001)
    bool bEnableMotionGraph; // 0x05A9(0x0001)
    bool bAllowBeingDragged; // 0x05AA(0x0001)
    bool bForbidBeingDraggedInImpendingDeath; // 0x05AB(0x0001)
    bool EnableStaggerComponent; // 0x05AC(0x0001)
    uint8_t Pad_08[0x3]; // 0x05AD(0x0003)
    float StaggerCooldown; // 0x05B0(0x0004)
    float LeisureStaggerHurtThreshold; // 0x05B4(0x0004)
    float AlertStaggerHurtThreshold; // 0x05B8(0x0004)
    float FightStaggerHurtThreshold; // 0x05BC(0x0004)
    float StaggerInMoveThreshold; // 0x05C0(0x0004)
    uint8_t Pad_09[0x4]; // 0x05C4(0x0004)
    TMap<ECharacterStaggerType, float> StaggerTypeProbability; // 0x05C8(0x0050)
    float StaggerTriggerProbability; // 0x0618(0x0004)
    bool EnableFracture; // 0x061C(0x0001)
    uint8_t Pad_0A[0x3]; // 0x061D(0x0003)
    FVector MuzzleFlashScale; // 0x0620(0x000C)
    uint8_t Pad_0B[0x4]; // 0x062C(0x0004)
    TSet<EAICharacterTag> CharacterTags; // 0x0630(0x0050)
    TArray<FName> Tags; // 0x0680(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CharcterSetAsTargetScore (Size=0x14, Align=0x4)
struct FCharcterSetAsTargetScore {
    TWeakObjectPtr<ADFMCharacter> RelatedCharacter; // 0x0000(0x0008)
    float FinalScore; // 0x0008(0x0004)
    uint8_t Pad_00[0x8]; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CharcterSetAsTargetInfoList (Size=0x18, Align=0x8)
struct FCharcterSetAsTargetInfoList {
    TArray<FCharcterSetAsTargetScore> RelatedCharacterInfoList; // 0x0000(0x0010)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CheckBlockReFilterHitResultInfo (Size=0x20, Align=0x8)
struct FCheckBlockReFilterHitResultInfo {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Index; // 0x0004(0x0004)
    TArray<TSubclassOf<AActor>> IgnoreClasses; // 0x0008(0x0010)
    float CheckDis; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CheckPointInfo (Size=0x10, Align=0x4)
struct FCheckPointInfo {
    FVector CheckPointPosition; // 0x0000(0x000C)
    float Weight; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ChessCamMarkProgressEntry (Size=0x28, Align=0x8)
struct FChessCamMarkProgressEntry {
    int64_t TargetUid; // 0x0000(0x0008)
    float Progress; // 0x0008(0x0004)
    float AccumulateRate; // 0x000C(0x0004)
    float DecayRate; // 0x0010(0x0004)
    bool bExposed; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t ExpertId; // 0x0018(0x0004)
    int32_t ArmorLevel; // 0x001C(0x0004)
    int32_t HelmetLevel; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ClassComponentCache (Size=0x10, Align=0x8)
struct FClassComponentCache {
    TSubclassOf<UObject> Class; // 0x0000(0x0008)
    UActorComponent* ActorComponent; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ClientAttributeEffectContext (Size=0x98, Align=0x8)
struct FClientAttributeEffectContext {
    uint32_t BuffID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t GUID; // 0x0008(0x0008)
    FGPAttributeEffect AttributeEffect; // 0x0010(0x0088)
};

// ScriptStruct /Script/DFMGameplay.ClientBuffAvatarAudioConfig (Size=0xC, Align=0x4)
struct FClientBuffAvatarAudioConfig {
    FName AvatarAudioKey; // 0x0000(0x0008)
    bool bIsTransient; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ClientDropVehicleExtraSkillInfo (Size=0x50, Align=0x8)
struct FClientDropVehicleExtraSkillInfo {
    EAirDropExtraComponent ExtraSkill; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText SkillName; // 0x0008(0x0018)
    FSoftObjectPath SkillIconPath; // 0x0020(0x0018)
    float Cost; // 0x0038(0x0004)
    EAirDropResult SkillEnableResult; // 0x003C(0x0001)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
    TArray<int32_t> AvailableVehicleIdArray; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ClientDropVehicleInfo (Size=0x50, Align=0x8)
struct FClientDropVehicleInfo {
    int64_t VehicleID; // 0x0000(0x0008)
    int32_t VehicleUpgradeID; // 0x0008(0x0004)
    bool bVehicleUpgradeUnlocked; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FText VehicleName; // 0x0010(0x0018)
    FSoftObjectPath VehicleIconPath; // 0x0028(0x0018)
    float Cost; // 0x0040(0x0004)
    float EnableSpawnServerTime; // 0x0044(0x0004)
    float RemainSpawnCount; // 0x0048(0x0004)
    EAirDropResult VehiclEnableDropResult; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ClientFootprintGroup (Size=0x1C, Align=0x4)
struct FClientFootprintGroup {
    float NextRequestTime; // 0x0000(0x0004)
    bool bIsMainOnly; // 0x0004(0x0001)
    bool bIsCollectEnd; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    int32_t FootprintsNum; // 0x0008(0x0004)
    float SavedTime; // 0x000C(0x0004)
    FVector BaseLocation; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplay.ClientTracingEnemyHUDData (Size=0x20, Align=0x4)
struct FClientTracingEnemyHUDData {
    int32_t Index; // 0x0000(0x0004)
    int32_t MarkEnemyCnt; // 0x0004(0x0004)
    int32_t TotalEnemyCnt; // 0x0008(0x0004)
    float SkillTotalTime; // 0x000C(0x0004)
    float SkillStartTime; // 0x0010(0x0004)
    bool NeedTickChange; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FVector2D PathStartScreenPos; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ClimbLadderAudioConfig (Size=0xA0, Align=0x8)
struct FClimbLadderAudioConfig {
    int32_t ClimbLadderUpId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FFSMAudioEventInfo ClimbLadderUpAudioEvent; // 0x0008(0x0098)
};

// ScriptStruct /Script/DFMGameplay.ImpactFieldParams (Size=0x10, Align=0x4)
struct FImpactFieldParams {
    float Scale; // 0x0000(0x0004)
    float Intensity; // 0x0004(0x0004)
    float RotationIntensity; // 0x0008(0x0004)
    float Ex; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ClusterPhysicsData (Size=0xF0, Align=0x8)
struct FClusterPhysicsData {
    float LinearDamping; // 0x0000(0x0004)
    float AngularDamping; // 0x0004(0x0004)
    float SleepThreshold; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UPhysicalMaterial> OverridePhysicalMatPtr; // 0x0010(0x0028)
    bool bOverrideIgnorePhysicsBodyChannel; // 0x0038(0x0001)
    bool bIgnorePhysicsBodyChannel; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    float MaxClusterElapsedSeconds; // 0x003C(0x0004)
    float Health; // 0x0040(0x0004)
    bool bEnableClientSecondaryBroken; // 0x0044(0x0001)
    uint8_t Pad_02[0x3]; // 0x0045(0x0003)
    float BulletDefaultDamage; // 0x0048(0x0004)
    float ProjectileDefaultDamage; // 0x004C(0x0004)
    float ExplosionDefaultDamage; // 0x0050(0x0004)
    float BulletImpulseValue; // 0x0054(0x0004)
    bool bBulletImpulseValueUseVelChange; // 0x0058(0x0001)
    bool bEnableCharacterInteractor; // 0x0059(0x0001)
    bool bEnableVehicleInteractor; // 0x005A(0x0001)
    bool bEnableVehicleHitEffect; // 0x005B(0x0001)
    float MinVehicleVelocityToPlayHitEffect; // 0x005C(0x0004)
    float ExplosionImpulse; // 0x0060(0x0004)
    float InitialForceFieldIntensity; // 0x0064(0x0004)
    bool bIsEnableDirection; // 0x0068(0x0001)
    uint8_t Pad_03[0x3]; // 0x0069(0x0003)
    FVector InitialForceFieldDirection; // 0x006C(0x000C)
    float RotationIntensity; // 0x0078(0x0004)
    float DelaySimulationSeconds; // 0x007C(0x0004)
    float WaterfallDuration; // 0x0080(0x0004)
    float WaterfallTimescaleFactor; // 0x0084(0x0004)
    float WaterfallEpsilon; // 0x0088(0x0004)
    float RelatedBreakableItemTimeOffset; // 0x008C(0x0004)
    FImpactFieldParams DefaultImpactFieldParams; // 0x0090(0x0010)
    TMap<EBreakSourceType, FImpactFieldParams> ImpactFieldParamsOverrideMap; // 0x00A0(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CollectThreatsIntoCombat (Size=0x18, Align=0x8)
struct FCollectThreatsIntoCombat {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    ACharacter* Opponent; // 0x0008(0x0008)
    uint8_t Pad_01[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CombineItemCheckParam (Size=0x30, Align=0x8)
struct FCombineItemCheckParam {
    uint64_t ItemId; // 0x0000(0x0008)
    bool bIsSearched; // 0x0008(0x0001)
    bool bIsRawBinded; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    uint64_t BindPlayerId; // 0x0010(0x0008)
    TArray<uint64_t> ContainPlayerIds; // 0x0018(0x0010)
    TEnumAsByte<EItemState> ItemState; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGameplay.CombustibleItemState (Size=0x30, Align=0x8)
struct FCombustibleItemState : public FFastArraySerializerItem {
    uint32_t UniqueID; // 0x000C(0x0004)
    uint8_t CombustibleStateValue; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float FireResistance; // 0x0014(0x0004)
    float FireResistanceDrain; // 0x0018(0x0004)
    float FireResistanceDrainInterval; // 0x001C(0x0004)
    TArray<int32_t> ExtinguishedGroundFireCells; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CombustibleItemStateArray (Size=0x170, Align=0x8)
struct FCombustibleItemStateArray : public FFastArraySerializer {
    TArray<FCombustibleItemState> ItemStates; // 0x0108(0x0010)
    ADesReplicationActor* BreakableRepActor; // 0x0118(0x0008)
    uint8_t Pad_00[0x50]; // 0x0120(0x0050)
};

// ScriptStruct /Script/DFMGameplay.CommanderSearchPoint (Size=0x18, Align=0x8)
struct FCommanderSearchPoint {
    FVector Location; // 0x0000(0x000C)
    uint8_t Pad_00[0xC]; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.CommonExitCutSceneConfig (Size=0x20, Align=0x4)
struct FCommonExitCutSceneConfig {
    FName CommonExit_OutDoor_Single; // 0x0000(0x0008)
    FName CommonExit_OutDoor_Multi; // 0x0008(0x0008)
    FName CommonExit_InDoor_Single; // 0x0010(0x0008)
    FName CommonExit_InDoor_Multi; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CommonLockerInfo (Size=0x18, Align=0x8)
struct FCommonLockerInfo {
    UUserWidget* Widget; // 0x0000(0x0008)
    UGPAbilityCommonLockerData* Data; // 0x0008(0x0008)
    float WaitCloseAnimFinishCounter; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CondAcquireItemInfo (Size=0x10, Align=0x4)
struct FCondAcquireItemInfo {
    FName ItemID; // 0x0000(0x0008)
    int32_t AcquireNum; // 0x0008(0x0004)
    int32_t AcquireHealth; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ConflictZoneInfo (Size=0x30, Align=0x8)
struct FConflictZoneInfo {
    FString ZoneId; // 0x0000(0x0010)
    float Radius; // 0x0010(0x0004)
    float Intensity; // 0x0014(0x0004)
    uint8_t ZoneState; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FVector Location; // 0x001C(0x000C)
    float LastUpdateTime; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ConquestBalanceDataRow (Size=0x2C0, Align=0x8)
struct FConquestBalanceDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FBattleFieldBalanceData Camp0BattleEieldBalanceData; // 0x0018(0x0118)
    FBattleFieldBalanceData Camp1BattleEieldBalanceData; // 0x0130(0x0118)
    TSoftObjectPtr<UCurveFloat> ConquestCurve1; // 0x0248(0x0028)
    TSoftObjectPtr<UCurveFloat> ConquestCurve2; // 0x0270(0x0028)
    TSoftObjectPtr<UCurveFloat> ConquestCurve3; // 0x0298(0x0028)
};

// ScriptStruct /Script/DFMGameplay.ConquestDataExtraRow (Size=0x1A0, Align=0x8)
struct FConquestDataExtraRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    EDFMGamePlaySubMode SubGameMode; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t WinScore; // 0x0018(0x0004)
    int32_t OccupiedScore; // 0x001C(0x0004)
    int32_t KillBonus; // 0x0020(0x0004)
    int32_t VehicleDestroyScore; // 0x0024(0x0004)
    float OccupySpeedFactor; // 0x0028(0x0004)
    float MatchDuration; // 0x002C(0x0004)
    float BaseScoreSpeed; // 0x0030(0x0004)
    float LandslidePreTime; // 0x0034(0x0004)
    float LandslideScoreSpeed; // 0x0038(0x0004)
    float EdgeKillTime; // 0x003C(0x0004)
    float JetEdgeKillTime; // 0x0040(0x0004)
    float EmptyVehicleDecreaseHPMinTime; // 0x0044(0x0004)
    float EmptyVehicleDecreaseHPPercent; // 0x0048(0x0004)
    float MinVehicleDecreaseHPDist; // 0x004C(0x0004)
    bool bVehicleAutoDestroy; // 0x0050(0x0001)
    uint8_t Pad_01[0x3]; // 0x0051(0x0003)
    float VehicleAutoDestroyTime; // 0x0054(0x0004)
    bool bVehicleCanGetOff; // 0x0058(0x0001)
    bool bVehicleCanAccommodateOtherMembers; // 0x0059(0x0001)
    bool bVehicleCanSwap; // 0x005A(0x0001)
    bool bVehicleGetOffTip; // 0x005B(0x0001)
    bool bDisableDeploy; // 0x005C(0x0001)
    bool bDisableDeployHome; // 0x005D(0x0001)
    uint8_t Pad_02[0x2]; // 0x005E(0x0002)
    float GuideAutoCloseDuration; // 0x0060(0x0004)
    float SectorBackDelayTime; // 0x0064(0x0004)
    float SectorBackSpeed; // 0x0068(0x0004)
    float HalfJoinLimitedPercent; // 0x006C(0x0004)
    TArray<EBattleFieldForcesType> BattleFieldForcesTypeArr; // 0x0070(0x0010)
    UCurveFloat* SectorSpeedCurve; // 0x0080(0x0008)
    uint8_t bOpenGuide; // 0x0088(0x0001)
    uint8_t Pad_03[0x7]; // 0x0089(0x0007)
    TArray<FRedeployGuideInfo> RedeployGuideInfoList; // 0x0090(0x0010)
    TArray<FRedeployGuideInfo> RedeployGuideInfoListHD; // 0x00A0(0x0010)
    FHalfJoinScoreCalculation HalfJoinScoreCalculation; // 0x00B0(0x0058)
    TMap<EBattleFieldDeathConfigType, FBattleFieldCharacterDeathConfig> BattleFieldCharacterDeathConfigMap; // 0x0108(0x0050)
    float OccupySpeedMultiplier; // 0x0158(0x0004)
    float AmmoBoxCD; // 0x015C(0x0004)
    float MatchAnchorScoreReportInterval; // 0x0160(0x0004)
    float CaptureFlagPickupRefreshFlagCD; // 0x0164(0x0004)
    FCaptureFlagDataRow Camp0CaptureFlagDataRow; // 0x0168(0x0010)
    FCaptureFlagDataRow Camp1CaptureFlagDataRow; // 0x0178(0x0010)
    int32_t SuperiorityMinFlagOfAddTime; // 0x0188(0x0004)
    int32_t InferiorMinFlagOfAddTime; // 0x018C(0x0004)
    float AddTimeBaseNumber; // 0x0190(0x0004)
    float AddTimeFactor; // 0x0194(0x0004)
    bool bIsAddConvoyFlaScoreForHolder; // 0x0198(0x0001)
    uint8_t Pad_04[0x7]; // 0x0199(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ConquestDataRow (Size=0x1C0, Align=0x8)
struct FConquestDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    EDFMGamePlaySubMode SubGameMode; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float MatchDuration; // 0x0018(0x0004)
    int32_t WinScore; // 0x001C(0x0004)
    int32_t OccupiedScore; // 0x0020(0x0004)
    float BaseScoreSpeed; // 0x0024(0x0004)
    int32_t KillBonus; // 0x0028(0x0004)
    int32_t VehicleDestroyScore; // 0x002C(0x0004)
    bool bRedeployViewUseImgBg; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    UCurveFloat* SectorSpeedCurve; // 0x0038(0x0008)
    float LandslidePreTime; // 0x0040(0x0004)
    float LandslideScoreSpeed; // 0x0044(0x0004)
    float EdgeKillTime; // 0x0048(0x0004)
    float JetEdgeKillTime; // 0x004C(0x0004)
    float MinScale; // 0x0050(0x0004)
    float MaxScale; // 0x0054(0x0004)
    float FirstTimeSelectScale; // 0x0058(0x0004)
    float NormalSelectScale; // 0x005C(0x0004)
    float FirstDeployFirstTimeSelectScale; // 0x0060(0x0004)
    float FirstDeployNormalSelectScale; // 0x0064(0x0004)
    float FirstDeployGlobalKeepTime; // 0x0068(0x0004)
    float ReDeployGlobalKeepTime; // 0x006C(0x0004)
    float ReDeployDelayShowVehicleHubItem; // 0x0070(0x0004)
    bool bHasSeaBase; // 0x0074(0x0001)
    uint8_t Pad_02[0x3]; // 0x0075(0x0003)
    float AttackerPlayerVehicleRefreshCD; // 0x0078(0x0004)
    float DefenderPlayerVehicleRefreshCD; // 0x007C(0x0004)
    float EmptyVehicleDecreaseHPMinTime; // 0x0080(0x0004)
    float EmptyVehicleDecreaseHPPercent; // 0x0084(0x0004)
    float MinVehicleDecreaseHPDist; // 0x0088(0x0004)
    bool bVehicleAutoDestroy; // 0x008C(0x0001)
    uint8_t Pad_03[0x3]; // 0x008D(0x0003)
    float VehicleAutoDestroyTime; // 0x0090(0x0004)
    bool bVehicleCanGetOff; // 0x0094(0x0001)
    bool bVehicleCanAccommodateOtherMembers; // 0x0095(0x0001)
    bool bVehicleCanSwap; // 0x0096(0x0001)
    bool bVehicleGetOffTip; // 0x0097(0x0001)
    bool bDisableDeploy; // 0x0098(0x0001)
    bool bDisableDeployHome; // 0x0099(0x0001)
    uint8_t Pad_04[0x2]; // 0x009A(0x0002)
    float GuideAutoCloseDuration; // 0x009C(0x0004)
    float PlayWindSoundDistance; // 0x00A0(0x0004)
    uint8_t Pad_05[0x4]; // 0x00A4(0x0004)
    UGPAudioEventAsset* PlayWindSoundEventPath; // 0x00A8(0x0008)
    UGPAudioEventAsset* StopWindSoundEventPath; // 0x00B0(0x0008)
    FName WindSoundEventDistanceRtpcName; // 0x00B8(0x0008)
    float SectorBackDelayTime; // 0x00C0(0x0004)
    float SectorBackSpeed; // 0x00C4(0x0004)
    TArray<EBattleFieldForcesType> BattleFieldForcesTypeArr; // 0x00C8(0x0010)
    bool bOpenGuide; // 0x00D8(0x0001)
    uint8_t Pad_06[0x7]; // 0x00D9(0x0007)
    TArray<FRedeployGuideInfo> RedeployGuideInfoList; // 0x00E0(0x0010)
    TArray<FRedeployGuideInfo> RedeployGuideInfoListHD; // 0x00F0(0x0010)
    float HalfJoinLimitedPercent; // 0x0100(0x0004)
    uint8_t Pad_07[0x4]; // 0x0104(0x0004)
    FHalfJoinScoreCalculation HalfJoinScoreCalculation; // 0x0108(0x0058)
    float HelicopterFlyHeight; // 0x0160(0x0004)
    float AirVehicleExchangeStageGroundHeightThreshold; // 0x0164(0x0004)
    float OccupySpeedMultiplier; // 0x0168(0x0004)
    float AmmoBoxCD; // 0x016C(0x0004)
    float MatchAnchorScoreReportInterval; // 0x0170(0x0004)
    float CaptureFlagPickupRefreshFlagCD; // 0x0174(0x0004)
    FCaptureFlagDataRow Camp0CaptureFlagDataRow; // 0x0178(0x0010)
    FCaptureFlagDataRow Camp1CaptureFlagDataRow; // 0x0188(0x0010)
    int32_t SuperiorityMinFlagOfAddTime; // 0x0198(0x0004)
    int32_t InferiorMinFlagOfAddTime; // 0x019C(0x0004)
    float AddTimeBaseNumber; // 0x01A0(0x0004)
    float AddTimeFactor; // 0x01A4(0x0004)
    float RadiusOfCheckConvoyFlag; // 0x01A8(0x0004)
    bool bIsAddConvoyFlaScoreForHolder; // 0x01AC(0x0001)
    uint8_t Pad_08[0x3]; // 0x01AD(0x0003)
    TArray<FText> RedeployTipsText; // 0x01B0(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ConquestVehicleSpawnerDataRow (Size=0x118, Align=0x8)
struct FConquestVehicleSpawnerDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    ESpawnerCommonInfoTemplate StandardTemplate; // 0x0014(0x0004)
    FSpawnersOfCampData StandardSpawnerData; // 0x0018(0x0050)
    ESpawnerCommonInfoTemplate ActivityTemplate; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FSpawnersOfCampData ActivitySpawnerData; // 0x0070(0x0050)
    ESpawnerCommonInfoTemplate CampTemplate; // 0x00C0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00C4(0x0004)
    FSpawnersOfCampData CampSpawnerData; // 0x00C8(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ConsecutiveHitInfo (Size=0x38, Align=0x8)
struct FConsecutiveHitInfo {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/DFMGameplay.ContainerCollMatchingInfo (Size=0x40, Align=0x8)
struct FContainerCollMatchingInfo {
    FName BoxName; // 0x0000(0x0008)
    UBoxComponent* BoxComp; // 0x0008(0x0008)
    FVector ClosedLoc; // 0x0010(0x000C)
    FRotator ClosedRot; // 0x001C(0x000C)
    FVector OpenedLoc; // 0x0028(0x000C)
    FRotator OpenedRot; // 0x0034(0x000C)
};

// ScriptStruct /Script/DFMGameplay.ContainerDisplayData (Size=0x18, Align=0x8)
struct FContainerDisplayData {
    int32_t ItemLevel; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    uint64_t VolumeId; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ContainerVolumeData (Size=0x60, Align=0x10)
struct FContainerVolumeData {
    uint64_t VolumeId; // 0x0000(0x0008)
    TArray<uint32_t> ContainerIdxArr; // 0x0008(0x0010)
    FVector Location; // 0x0018(0x000C)
    FVector BoxExtent; // 0x0024(0x000C)
    FTransform BoxTransform; // 0x0030(0x0030)
};

// ScriptStruct /Script/DFMGameplay.ContractData (Size=0x40, Align=0x8)
struct FContractData {
    int32_t ContractID; // 0x0000(0x0004)
    float ContractStartTime; // 0x0004(0x0004)
    float ContractLimitTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<EVoteStatus> ContractTeamVoteStatus; // 0x0010(0x0010)
    TArray<EVoteStatus> ContractTeamVoteStatus_TimeOrder; // 0x0020(0x0010)
    int32_t VoteSponsorInnerIndex; // 0x0030(0x0004)
    int32_t TeamID; // 0x0034(0x0004)
    float CancleContractEndTime; // 0x0038(0x0004)
    bool EnableVote; // 0x003C(0x0001)
    bool bPlunder; // 0x003D(0x0001)
    uint8_t Pad_01[0x2]; // 0x003E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.ContractLocData (Size=0x28, Align=0x4)
struct FContractLocData {
    int32_t ContractID; // 0x0000(0x0004)
    FVector ContractDSLocation; // 0x0004(0x000C)
    float EnableServerTime; // 0x0010(0x0004)
    bool bPlunder; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t PlunderTeamID; // 0x0018(0x0004)
    bool bEnableForAll; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    float CloseTimeStamp; // 0x0020(0x0004)
    bool IsContractClosed; // 0x0024(0x0001)
    uint8_t Pad_02[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ContractRandomResultPair (Size=0x10, Align=0x8)
struct FContractRandomResultPair {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ControllerLightComps (Size=0x18, Align=0x8)
struct FControllerLightComps {
    UMeshComponent* RedLightComp; // 0x0000(0x0008)
    UMeshComponent* GreenLightComp; // 0x0008(0x0008)
    UMeshComponent* YellowLightComp; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ControllerLightNameInfo (Size=0x18, Align=0x4)
struct FControllerLightNameInfo {
    FName RedLightCompName; // 0x0000(0x0008)
    FName GreenLightCompName; // 0x0008(0x0008)
    FName YellowLightCompName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.CostFactor (Size=0x4, Align=0x4)
struct FCostFactor {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CoverShootAnimData (Size=0xC, Align=0x4)
struct FCoverShootAnimData {
    FName AnimConfigName; // 0x0000(0x0008)
    float Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CoverShootAnimConfig (Size=0x10, Align=0x8)
struct FCoverShootAnimConfig {
    TArray<FCoverShootAnimData> AnimConfig; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.CrashPointData (Size=0xC0, Align=0x10)
struct FCrashPointData {
    FTransform CrashPoint; // 0x0000(0x0030)
    FTransform BrokenPart1; // 0x0030(0x0030)
    FTransform BrokenPart2; // 0x0060(0x0030)
    FTransform PickupBox; // 0x0090(0x0030)
};

// ScriptStruct /Script/DFMGameplay.CriticalityFactorInfo (Size=0x38, Align=0x8)
struct FCriticalityFactorInfo {
    UCharacterLODComponent* LODComponent; // 0x0000(0x0008)
    uint8_t Pad_00[0x30]; // 0x0008(0x0030)
};

// ScriptStruct /Script/DFMGameplay.CrocodileBiteDataInfo (Size=0xD0, Align=0x10)
struct FCrocodileBiteDataInfo {
    UAnimSequenceBase* BittenFPPAnim; // 0x0000(0x0008)
    UAnimSequenceBase* BittenTPPAnim; // 0x0008(0x0008)
    FTransform EnemyOriginalTransform; // 0x0010(0x0030)
    ADFMAICharacter* EnemyCharacter; // 0x0040(0x0008)
    UAnimSequenceBase* AIBiteAnim; // 0x0048(0x0008)
    uint8_t Pad_00[0x80]; // 0x0050(0x0080)
};

// ScriptStruct /Script/DFMGameplay.CrosshairTickmarkRow (Size=0x20, Align=0x8)
struct FCrosshairTickmarkRow : public FDescRowBase {
    int32_t CTId; // 0x0010(0x0004)
    int32_t CrosshairId; // 0x0014(0x0004)
    int32_t TickmarkId; // 0x0018(0x0004)
    float PreViewScale; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.CustomRootMotionParam (Size=0x58, Align=0x8)
struct FCustomRootMotionParam {
    UAnimMontage* AnimToPlay; // 0x0000(0x0008)
    TArray<FMotionCorrectionTarget> Targets; // 0x0008(0x0010)
    FMotionActionExtParams ExtParams; // 0x0018(0x0010)
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)
};

// ScriptStruct /Script/DFMGameplay.CutSceneTagsConfig_Rocket (Size=0x18, Align=0x4)
struct FCutSceneTagsConfig_Rocket {
    FName Tag_RocketEventStart; // 0x0000(0x0008)
    FName Tag_RocketHacked; // 0x0008(0x0008)
    FName Tag_RocketLeave3P; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.InteractableProxy (Size=0x10, Align=0x8)
struct FInteractableProxy {
    AActor* Interactor; // 0x0000(0x0008)
    UDFInteractableComponentBase* InteractableComponent; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PotentialInteractorInfo (Size=0x40, Align=0x8)
struct FPotentialInteractorInfo {
    FGameplayTag InteractorTag; // 0x0000(0x0008)
    EInteractorType InteractorType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    AActor* Interactor; // 0x0010(0x0008)
    FInteractableProxy InteractableProxy; // 0x0018(0x0010)
    TArray<AActor*> AllInteractors; // 0x0028(0x0010)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFHDInteractHUDContext (Size=0x228, Align=0x8)
struct FDFHDInteractHUDContext {
    uint8_t Pad_00[0x2]; // 0x0000(0x0002)
    EInteractorPanelLayout Layout; // 0x0002(0x0001)
    uint8_t Pad_01[0x25]; // 0x0003(0x0025)
    TArray<FText> ZoomNeedArray; // 0x0028(0x0010)
    TArray<FName> ZoomKeyIconNameArray; // 0x0038(0x0010)
    TArray<FText> ZoomKeyDescArray; // 0x0048(0x0010)
    uint8_t Pad_02[0x60]; // 0x0058(0x0060)
    TArray<int32_t> ItemSize; // 0x00B8(0x0010)
    uint8_t Pad_03[0x48]; // 0x00C8(0x0048)
    AActor* CachedActor; // 0x0110(0x0008)
    UDFInteractableComponentBase* CachedInteractableComp; // 0x0118(0x0008)
    FInteractableProxy CachedInteractableProxy; // 0x0120(0x0010)
    uint8_t Pad_04[0x8]; // 0x0130(0x0008)
    ACharacter* LocalPawn; // 0x0138(0x0008)
    FGameplayTag CachedTag; // 0x0140(0x0008)
    TWeakObjectPtr<UInteractExecutor> CachedExecutor; // 0x0148(0x0008)
    FPotentialInteractorInfo CachedInteractorInfo; // 0x0150(0x0040)
    EInteractorType CachedInteractorType; // 0x0190(0x0001)
    uint8_t Pad_05[0x97]; // 0x0191(0x0097)
};

// ScriptStruct /Script/DFMGameplay.DFMAIBodyPartBoneName (Size=0x18, Align=0x8)
struct FDFMAIBodyPartBoneName {
    ECharacterPart Part; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString BoneName; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMAIBodyPartTransform (Size=0x40, Align=0x10)
struct FDFMAIBodyPartTransform {
    FName BoneName; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform BoneTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.DFMAIBodyPartOffsetRow (Size=0xB8, Align=0x8)
struct FDFMAIBodyPartOffsetRow : public FDescRowBase {
    EAIBodyPartOffsetPoise Poise; // 0x0010(0x0001)
    EAIBodyPartOffsetLean Lean; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    FVector FireOffset; // 0x0014(0x000C)
    float Z_Scale; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FDFMAIBodyPartTransform> BodyPartsTransform; // 0x0028(0x0010)
    TSoftObjectPtr<UAnimSequence> PoseAnim; // 0x0038(0x0028)
    uint8_t Pad_02[0x58]; // 0x0060(0x0058)
};

// ScriptStruct /Script/DFMGameplay.DFMAIShootPoseConfig (Size=0xC, Align=0x4)
struct FDFMAIShootPoseConfig {
    FVector ShootStartLocation; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.DFMAbilityC103ButterData (Size=0x48, Align=0x8)
struct FDFMAbilityC103ButterData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ButterFlyRadius; // 0x0004(0x0004)
    float WorkRadius; // 0x0008(0x0004)
    float SaveTime; // 0x000C(0x0004)
    float SaveTime_Death; // 0x0010(0x0004)
    int32_t C103MarkStartResaveBuffID; // 0x0014(0x0004)
    int32_t C103MarkResavedBuffID; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<FName> IgnoreTagArray; // 0x0020(0x0010)
    float MPSelectTargetAngle; // 0x0030(0x0004)
    float WattingTransmissionTime; // 0x0034(0x0004)
    float TransmissionStartAnimTime; // 0x0038(0x0004)
    float TransmissionEndAnimTime; // 0x003C(0x0004)
    bool DirectRemoteRescure; // 0x0040(0x0001)
    uint8_t Pad_02[0x3]; // 0x0041(0x0003)
    float ClientPullDistanceThreshold; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMAbilityC103MedicalDroneData (Size=0x30, Align=0x8)
struct FDFMAbilityC103MedicalDroneData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MedicalDroneLockTargetRadius; // 0x0004(0x0004)
    float StartWorkRadius; // 0x0008(0x0004)
    float HealPathRadius; // 0x000C(0x0004)
    float RecordPathNodeInterval; // 0x0010(0x0004)
    float PathNodeLifeTime; // 0x0014(0x0004)
    int32_t PathHealBuffID; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<FName> IgnoreTagArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMAbilityFlashDroneData (Size=0x38, Align=0x4)
struct FDFMAbilityFlashDroneData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t FlashBuffID_Near; // 0x0004(0x0004)
    int32_t FlashBuffID_Mid; // 0x0008(0x0004)
    int32_t FlashBuffID_Far; // 0x000C(0x0004)
    int32_t FlashBuffID_Back; // 0x0010(0x0004)
    float NearDis; // 0x0014(0x0004)
    float FarDis; // 0x0018(0x0004)
    float ScanFaceAngle; // 0x001C(0x0004)
    float ScanCD; // 0x0020(0x0004)
    float ScanAngle; // 0x0024(0x0004)
    float RealFlashDis; // 0x0028(0x0004)
    float WarinigFlashDis; // 0x002C(0x0004)
    float WarinigFlashTime; // 0x0030(0x0004)
    float AfterFlashPlayerLifeTime; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMAbilityKnifeDroneData (Size=0x10, Align=0x4)
struct FDFMAbilityKnifeDroneData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DelayExplosionTime; // 0x0004(0x0004)
    float LockEnemyDelayExplosionTime; // 0x0008(0x0004)
    float MaxFlyTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMAbilityPathTracingData (Size=0x68, Align=0x8)
struct FDFMAbilityPathTracingData {
    EDFMGamePlayMode GameMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxTargetCnt; // 0x0004(0x0004)
    float MaxScanDistance; // 0x0008(0x0004)
    float MarkEnenmyTime; // 0x000C(0x0004)
    float PathTracingTotalTime; // 0x0010(0x0004)
    float ScanFaceAngle; // 0x0014(0x0004)
    float RefreshCurPathsInterval; // 0x0018(0x0004)
    int32_t ReScanCnt; // 0x001C(0x0004)
    int32_t MaxScanCnt; // 0x0020(0x0004)
    uint32_t BeScanBuffID; // 0x0024(0x0004)
    uint32_t BeTracingBuffID; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<uint32_t> ConflictBuffArray; // 0x0030(0x0010)
    bool bTracingAI; // 0x0040(0x0001)
    bool bMarkOnMap; // 0x0041(0x0001)
    bool bEnableNavQualityCheckByLength; // 0x0042(0x0001)
    uint8_t Pad_02[0x1]; // 0x0043(0x0001)
    float NavQualityLengthRatio; // 0x0044(0x0004)
    float PilotBetterLengthRatio; // 0x0048(0x0004)
    bool bEnableNavQualityCheckByDetour; // 0x004C(0x0001)
    uint8_t Pad_03[0x3]; // 0x004D(0x0003)
    float NavDetourFrontSegmentRatio; // 0x0050(0x0004)
    float NavDetourBackwardLengthRatio; // 0x0054(0x0004)
    float NavDetourMaxOffsetAngle; // 0x0058(0x0004)
    bool bEnableHeightPenalty; // 0x005C(0x0001)
    uint8_t Pad_04[0x3]; // 0x005D(0x0003)
    float HeightPenaltyThreshold; // 0x0060(0x0004)
    float HeightPenaltyMultiplier; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMAssassinateInfo (Size=0x878, Align=0x8)
struct FDFMAssassinateInfo {
    FAssassinateAnimAssetInfo StandAssassinateAnimInfo; // 0x0000(0x0088)
    FAssassinateAnimAssetInfo ProneAssassinateAnimInfo; // 0x0088(0x0088)
    FAssassinateAnimAssetInfo PendingDeathAssassinateAnimInfo; // 0x0110(0x0088)
    TArray<TSoftObjectPtr<UObject>> OtherAssetsSoft; // 0x0198(0x0010)
    UAnimSequence* CurrentAssassinateAnimTPP; // 0x01A8(0x0008)
    UAnimSequence* CurrentBeAssassinateAnimTPP; // 0x01B0(0x0008)
    TArray<UObject*> OtherAssets; // 0x01B8(0x0010)
    FVector CurrentAssassinateOffsetLoc; // 0x01C8(0x000C)
    float CurrentAssassinateDeathTime; // 0x01D4(0x0004)
    float AssassinateStepHeight; // 0x01D8(0x0004)
    float AssassinateFincLocRadiuReduce; // 0x01DC(0x0004)
    float AssassinateGroundZMaxError; // 0x01E0(0x0004)
    int32_t SampleIntervalFrames; // 0x01E4(0x0004)
    bool bDebugAutonomous; // 0x01E8(0x0001)
    bool bDebugSimulation; // 0x01E9(0x0001)
    bool bDebugPerdictMove; // 0x01EA(0x0001)
    uint8_t Pad_00[0x1]; // 0x01EB(0x0001)
    float FindTypeActorsWithDistance; // 0x01EC(0x0004)
    float AccurateFindTypeActorsWithDistance; // 0x01F0(0x0004)
    float CheckAssassinateDistance; // 0x01F4(0x0004)
    float CheckAssassinateZDisLen; // 0x01F8(0x0004)
    float CheckForwardAngleRange; // 0x01FC(0x0004)
    float ServerCheckForwardAngleRange; // 0x0200(0x0004)
    float CheckAssassinateViewAngle; // 0x0204(0x0004)
    float CheckAssassinateHealthPercent; // 0x0208(0x0004)
    float Step3DeltaAngle; // 0x020C(0x0004)
    float AssassinateMoveLerpAlpha; // 0x0210(0x0004)
    float BeAssassinateMoveLerpAlpha; // 0x0214(0x0004)
    uint8_t Pad_01[0x60]; // 0x0218(0x0060)
    FGPRootMotionAnimTrackData PlayerMoveData; // 0x0278(0x02C8)
    FGPRootMotionAnimTrackData AIMoveData; // 0x0540(0x02C8)
    TMap<FString, UGPSkeletalMeshComponent*> KeyMeshMaps; // 0x0808(0x0050)
    uint8_t Pad_02[0x20]; // 0x0858(0x0020)
};

// ScriptStruct /Script/DFMGameplay.DFMAssassinateSharkInfo (Size=0xE20, Align=0x8)
struct FDFMAssassinateSharkInfo {
    FGPRootMotionAnimTrackData PlayerMoveData; // 0x0000(0x02C8)
    FGPRootMotionAnimTrackData PlayerMoveData3P; // 0x02C8(0x02C8)
    FGPRootMotionAnimTrackData AIMoveData; // 0x0590(0x02C8)
    FGPRootMotionAnimTrackData PlayerToAIMoveData; // 0x0858(0x02C8)
    FGPRootMotionAnimTrackData PlayerToAIMoveData3P; // 0x0B20(0x02C8)
    UAnimSequence* PlayerAnimAsset1P; // 0x0DE8(0x0008)
    UAnimSequence* PlayerAnimAsset3P; // 0x0DF0(0x0008)
    UAnimSequence* AIAnimAsset3P; // 0x0DF8(0x0008)
    uint8_t Pad_00[0x20]; // 0x0E00(0x0020)
};

// ScriptStruct /Script/DFMGameplay.DFMBasicBuff (Size=0x50, Align=0x8)
struct FDFMBasicBuff {
    uint64_t BasicBuffId; // 0x0000(0x0008)
    bool bIsPeriod; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Period; // 0x000C(0x0004)
    bool bInstantEffect; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    TArray<uint32_t> AttributeOperateIDArray; // 0x0018(0x0010)
    TArray<FBuffAttributeMod> AttributeOperates; // 0x0028(0x0010)
    TArray<FAddAttributeHandle> RealtimeAdditionDataArray; // 0x0038(0x0010)
    uint8_t Pad_02[0x8]; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMBlackboardAutoDriveVehicleData (Size=0x8, Align=0x4)
struct FDFMBlackboardAutoDriveVehicleData {
    float Velocity; // 0x0000(0x0004)
    float Duration; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffBaseClassRow (Size=0x40, Align=0x8)
struct FDFMBuffBaseClassRow : public FDescRowBase {
    uint32_t BuffId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftClassPtr<UDFMCharacterBuffEntityBase> BuffEntityClass; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffSpeakConfig (Size=0x98, Align=0x8)
struct FDFMBuffSpeakConfig {
    TArray<ECharacterAudioType> OnAddSpeakTypeArray; // 0x0000(0x0010)
    TArray<ECharacterAudioType> OnLoopSpeakTypeArray; // 0x0010(0x0010)
    TArray<ECharacterAudioType> OnRemovePlaySpeakTypeArray; // 0x0020(0x0010)
    TArray<ECharacterAudioType> OnRemoveStopSpeakTypeArray; // 0x0030(0x0010)
    TArray<FString> OnAddSpeakNameArray; // 0x0040(0x0010)
    TArray<FString> OnLoopSpeakNameArray; // 0x0050(0x0010)
    TArray<FString> OnRemovePlaySpeakNameArray; // 0x0060(0x0010)
    TArray<FString> OnRemoveStopSpeakNameArray; // 0x0070(0x0010)
    float StartPeriod; // 0x0080(0x0004)
    float LoopPeriod; // 0x0084(0x0004)
    TArray<FSpecifyTimePlayAudio> SpecifyAudioTimeArray; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffVoiceConfig (Size=0x100, Align=0x8)
struct FDFMBuffVoiceConfig {
    TSoftObjectPtr<UGPAudioEventAsset> OnAdd; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> OnRemove; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> OnPeriod; // 0x0050(0x0028)
    float Period; // 0x0078(0x0004)
    bool bPeriodTriggerImmediately; // 0x007C(0x0001)
    uint8_t Pad_00[0x3]; // 0x007D(0x0003)
    TSoftObjectPtr<UGPAudioEventAsset> OnApplyForCauser; // 0x0080(0x0028)
    FSoftObjectPath GPAudioOnAdd; // 0x00A8(0x0018)
    UGPAudioEventAsset* GPAudioOnRemove; // 0x00C0(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> GPAudioOnRemoveSoft; // 0x00C8(0x0028)
    EGPAudioBlueprintType GPAudioBlueprintType; // 0x00F0(0x0001)
    bool PlayGPAudioIn3P; // 0x00F1(0x0001)
    uint8_t Pad_01[0x2]; // 0x00F2(0x0002)
    FName OnAddAudioResourceName; // 0x00F4(0x0008)
    uint8_t Pad_02[0x4]; // 0x00FC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffClientPerformanceRow (Size=0x320, Align=0x8)
struct FDFMBuffClientPerformanceRow : public FDescRowBase {
    uint32_t BuffId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftClassPtr<UGPEffectCueHandler> BuffEntityClass; // 0x0018(0x0028)
    bool bCreateCueHandleFor3P; // 0x0040(0x0001)
    bool bReplayPostEffectOnRefreshInBombDefusal; // 0x0041(0x0001)
    EBuffEffectReplicateAttributeType ReplicateAttributeMode; // 0x0042(0x0001)
    bool DrunkBlur; // 0x0043(0x0001)
    FName ScreenEffectName; // 0x0044(0x0008)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    TMap<FName, FName> AvatarScreenEffectNames; // 0x0050(0x0050)
    FName DynalmicScreenEffectName; // 0x00A0(0x0008)
    bool bOBReCreateHUD; // 0x00A8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00A9(0x0007)
    FDFMBuffVoiceConfig VoiceConfig; // 0x00B0(0x0100)
    FDFMBuffSpeakConfig CharacterVoiceConfig; // 0x01B0(0x0098)
    TArray<EBuffClientEventTag> EventTags; // 0x0248(0x0010)
    TArray<FBuffClientPerformanceParticleData> CharacterParticleList; // 0x0258(0x0010)
    bool bCharacterParticPlayIn13P; // 0x0268(0x0001)
    uint8_t Pad_03[0x7]; // 0x0269(0x0007)
    TArray<FClientBuffAvatarAudioConfig> Audio2DConfig; // 0x0270(0x0010)
    TArray<FClientBuffAvatarAudioConfig> Audio3DConfig; // 0x0280(0x0010)
    bool bPlayExtraPartMontage; // 0x0290(0x0001)
    uint8_t Pad_04[0x3]; // 0x0291(0x0003)
    FName AnimMontageKey; // 0x0294(0x0008)
    EPlayAvatarResourceScopeOption MontagePlayOption; // 0x029C(0x0001)
    uint8_t Pad_05[0x3]; // 0x029D(0x0003)
    FName TargetPartMeshKey; // 0x02A0(0x0008)
    float MontagePlayRate; // 0x02A8(0x0004)
    float MontageStartPosition; // 0x02AC(0x0004)
    bool bMontageIsTransitStop; // 0x02B0(0x0001)
    uint8_t Pad_06[0x3]; // 0x02B1(0x0003)
    FName MontageEndSection; // 0x02B4(0x0008)
    uint8_t Pad_07[0x4]; // 0x02BC(0x0004)
    EOutLineEffectType OutLineType; // 0x02C0(0x0008)
    EOutLineRole OutLineRole; // 0x02C8(0x0001)
    uint8_t Pad_08[0x3]; // 0x02C9(0x0003)
    int32_t OutLineUpdateType; // 0x02CC(0x0004)
    bool InterVoicePrint; // 0x02D0(0x0001)
    bool ShowHitDirView; // 0x02D1(0x0001)
    uint8_t Pad_09[0x2]; // 0x02D2(0x0002)
    FName HitBoneName; // 0x02D4(0x0008)
    float CustomTriggerLandedStiffHeight; // 0x02DC(0x0004)
    TArray<FName> PreloadAttachMesh; // 0x02E0(0x0010)
    TArray<FName> PreloadCharacterAnim; // 0x02F0(0x0010)
    EAnimPauseType PauseAnimType; // 0x0300(0x0001)
    uint8_t Pad_0A[0x7]; // 0x0301(0x0007)
    TArray<EFSMCharacterState> PauseAnimSkipTickStates; // 0x0308(0x0010)
    bool bBlockMapInBombDefusal; // 0x0318(0x0001)
    bool bBlockByVehicleSeat; // 0x0319(0x0001)
    bool bBlockByControllableView; // 0x031A(0x0001)
    uint8_t Pad_0B[0x5]; // 0x031B(0x0005)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffClientPlayFXRecord (Size=0xC, Align=0x4)
struct FDFMBuffClientPlayFXRecord {
    TWeakObjectPtr<UFXResourceContainerComponent> FXContainer; // 0x0000(0x0008)
    int32_t PlayHandleIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffEffectRow (Size=0x208, Align=0x8)
struct FDFMBuffEffectRow : public FDescRowBase {
    uint32_t BuffID; // 0x0010(0x0004)
    ECharacterBuffDebuffType BuffDebuffType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<EBuffDisableTag> BuffDisableTagArray; // 0x0018(0x0010)
    bool IsDisplay; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
    FText DisplayName; // 0x0030(0x0018)
    FText Description; // 0x0048(0x0018)
    bool IsInstant; // 0x0060(0x0001)
    uint8_t Pad_02[0x3]; // 0x0061(0x0003)
    float Duration; // 0x0064(0x0004)
    FGPGameplayAttribute DurationMultAttr; // 0x0068(0x0038)
    EBuffApplyAttributeType BuffApplyAttributeType; // 0x00A0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00A4(0x0004)
    TArray<uint32_t> BasicBuffIDArray; // 0x00A8(0x0010)
    FGameplayTagContainer TagContainer; // 0x00B8(0x0020)
    FName BuffType; // 0x00D8(0x0008)
    EStackType StackType; // 0x00E0(0x0001)
    bool bOnlyRefreshTime; // 0x00E1(0x0001)
    uint8_t Pad_04[0x6]; // 0x00E2(0x0006)
    TArray<ECharacterPart> StackPart; // 0x00E8(0x0010)
    uint32_t MaxStackCount; // 0x00F8(0x0004)
    uint8_t Pad_05[0x4]; // 0x00FC(0x0004)
    TArray<FName> RemoveBuffTypeArray; // 0x0100(0x0010)
    int32_t RemoveBuffNum; // 0x0110(0x0004)
    uint8_t Pad_06[0x4]; // 0x0114(0x0004)
    TArray<FName> RestrainBuffTypeArray; // 0x0118(0x0010)
    int32_t MaxValidNum; // 0x0128(0x0004)
    uint8_t Pad_07[0x4]; // 0x012C(0x0004)
    TArray<FName> CancelBuffTypeArray; // 0x0130(0x0010)
    TArray<FBuffActionConfig> ActionConfigs; // 0x0140(0x0010)
    TArray<FBuffConditionalAction> ConditionalActions; // 0x0150(0x0010)
    TSoftObjectPtr<UPaperSprite> BuffIconPath; // 0x0160(0x0028)
    bool HasTriggerCD; // 0x0188(0x0001)
    uint8_t Pad_08[0x3]; // 0x0189(0x0003)
    float TriggerCDTime; // 0x018C(0x0004)
    FText AddTips; // 0x0190(0x0018)
    FText RemoveTips; // 0x01A8(0x0018)
    uint32_t Priority; // 0x01C0(0x0004)
    uint8_t Pad_09[0x4]; // 0x01C4(0x0004)
    TArray<FName> BuffConflictTag; // 0x01C8(0x0010)
    bool HurtRemove; // 0x01D8(0x0001)
    uint8_t Pad_0A[0x3]; // 0x01D9(0x0003)
    float HurtPauseTime; // 0x01DC(0x0004)
    bool NeedRemoveSucess; // 0x01E0(0x0001)
    bool OnlyTipsButNoShowInBuffList; // 0x01E1(0x0001)
    EBuffImmunityType ImmunityType; // 0x01E2(0x0001)
    uint8_t Pad_0B[0x1]; // 0x01E3(0x0001)
    uint32_t TriggerCounter; // 0x01E4(0x0004)
    float ContinueTime; // 0x01E8(0x0004)
    bool bDifferTeam; // 0x01EC(0x0001)
    uint8_t Pad_0C[0x3]; // 0x01ED(0x0003)
    uint32_t ImmunityBuffId; // 0x01F0(0x0004)
    uint32_t ReplaceBuffId; // 0x01F4(0x0004)
    bool bEnableDPVSExemption; // 0x01F8(0x0001)
    EPlayerPVSGoalVisibleReason DPVSVisibleReason; // 0x01F9(0x0001)
    uint8_t Pad_0D[0x2]; // 0x01FA(0x0002)
    float DPVSVisibleDist; // 0x01FC(0x0004)
    bool bRequireRealHealthDamage; // 0x0200(0x0001)
    uint8_t Pad_0E[0x7]; // 0x0201(0x0007)
};

// ScriptStruct /Script/DFMGameplay.DFMBuffRow (Size=0x40, Align=0x8)
struct FDFMBuffRow : public FDescRowBase {
    uint32_t BasicBuffID; // 0x0010(0x0004)
    bool IsPeriod; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float Period; // 0x0018(0x0004)
    bool InstantEffect; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    TArray<uint32_t> AttributeOperateIDArray; // 0x0020(0x0010)
    TArray<FBuffAttributeMod> AttributeOperates; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMCharacterReplicationItem (Size=0x80, Align=0x8)
struct FDFMCharacterReplicationItem : public FPropertyReplicationItem {
    uint8_t LeanPeekAnimTypeValueRep; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FDeadInfo DeadInfo; // 0x0010(0x0068)
    float NearWallAlpha3P; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMCoverAnimEntryPointSetting (Size=0x40, Align=0x10)
struct FDFMCoverAnimEntryPointSetting {
    float MinAngleDegree; // 0x0000(0x0004)
    float MaxAngleDegree; // 0x0004(0x0004)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform EntryPointTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.DFMCoverAnimLocationProfile (Size=0x170, Align=0x10)
struct FDFMCoverAnimLocationProfile {
    FTransform UnderCoverTransform; // 0x0000(0x0030)
    FTransform LeanOutTransform; // 0x0030(0x0030)
    FTransform HalfExposedTransform; // 0x0060(0x0030)
    FTransform FullExposedTransform; // 0x0090(0x0030)
    FTransform CoverUpTransform; // 0x00C0(0x0030)
    FTransform FullExposedProneTransform; // 0x00F0(0x0030)
    float CrouchCoverUpHeightMax; // 0x0120(0x0004)
    uint8_t Pad_00[0x4]; // 0x0124(0x0004)
    TArray<FDFMCoverAnimEntryPointSetting> CoverArrivalEntrySettings; // 0x0128(0x0010)
    TArray<FDFMCoverAnimEntryPointSetting> CoverStartEntrySettings; // 0x0138(0x0010)
    TArray<FDFMCoverAnimEntryPointSetting> CoverLeanArrivalEntrySettings; // 0x0148(0x0010)
    TArray<FDFMCoverAnimEntryPointSetting> CoverLeanStartEntrySettings; // 0x0158(0x0010)
    uint8_t Pad_01[0x8]; // 0x0168(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMCoverContext (Size=0x1B0, Align=0x10)
struct FDFMCoverContext {
    uint8_t Pad_00[0x1B0]; // 0x0000(0x01B0)
};

// ScriptStruct /Script/DFMGameplay.DFMCoverInfo (Size=0x2C, Align=0x4)
struct FDFMCoverInfo {
    FVector Location; // 0x0000(0x000C)
    bool bIsHighCover; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FVector CoverDirection; // 0x0010(0x000C)
    bool bCanLeaveLeft; // 0x001C(0x0001)
    bool bCanLeaveRight; // 0x001D(0x0001)
    bool bCanPeekLeft; // 0x001E(0x0001)
    bool bCanPeekRight; // 0x001F(0x0001)
    bool bCanPeekUp; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    float CoverHeight; // 0x0024(0x0004)
    bool bIsOnlyForCamp; // 0x0028(0x0001)
    uint8_t Pad_02[0x3]; // 0x0029(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DFMCoverInfoOld (Size=0x24, Align=0x4)
struct FDFMCoverInfoOld {
    uint8_t Pad_00[0x24]; // 0x0000(0x0024)
};

// ScriptStruct /Script/DFMGameplay.DFMEquipmentItemRes (Size=0x30, Align=0x8)
struct FDFMEquipmentItemRes {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
    FSoftObjectPath ResPath; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGameplay.DFMExtraSyncMapSign (Size=0x18, Align=0x4)
struct FDFMExtraSyncMapSign {
    FVector Location; // 0x0000(0x000C)
    bool bEnable; // 0x000C(0x0001)
    EMapSignType MarkType; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
    FName SignedItemName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMGameDataUnit_Uint64 (Size=0x10, Align=0x8)
struct FDFMGameDataUnit_Uint64 {
    FName Key; // 0x0000(0x0008)
    uint64_t Value; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMImmunityDamageBuffConfigRow (Size=0x28, Align=0x8)
struct FDFMImmunityDamageBuffConfigRow : public FDescRowBase {
    uint64_t AttackerValueId; // 0x0010(0x0008)
    float ContinueTime; // 0x0018(0x0004)
    uint32_t ContinueTriggerCnt; // 0x001C(0x0004)
    uint32_t TriggerBuffId; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PaperPieceInfo (Size=0x38, Align=0x8)
struct FPaperPieceInfo {
    bool bIsNickNamePreset; // 0x0000(0x0001)
    bool bIsMessagePreset; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FString GiverNickName; // 0x0008(0x0010)
    FString Message; // 0x0018(0x0010)
    int64_t TimeStamp; // 0x0028(0x0008)
    uint64_t GiftItemId; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FootballSignature (Size=0x18, Align=0x8)
struct FFootballSignature {
    uint64_t PlayerId; // 0x0000(0x0008)
    FString PlayerName; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponRackInfo (Size=0x70, Align=0x8)
struct FWeaponRackInfo {
    TArray<int64_t> OriginalKillNum; // 0x0000(0x0010)
    TMap<uint64_t, int64_t> ActiveKillNum; // 0x0010(0x0050)
    int32_t KillNumActiveIndex; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    int64_t EvacuateNum; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ItemGiftRecord_OS (Size=0x70, Align=0x8)
struct FItemGiftRecord_OS {
    uint64_t WrapperPlayerId; // 0x0000(0x0008)
    FString WrapperNickname; // 0x0008(0x0010)
    uint64_t SenderPlayerId; // 0x0018(0x0008)
    FString SenderNickname; // 0x0020(0x0010)
    uint64_t ReceiverPlayerId; // 0x0030(0x0008)
    FString ReceiverNickname; // 0x0038(0x0010)
    int64_t GiveTimestamp; // 0x0048(0x0008)
    FString GivePoiKey; // 0x0050(0x0010)
    bool bIsSys; // 0x0060(0x0001)
    bool bIsPresetSenderNick; // 0x0061(0x0001)
    uint8_t Pad_00[0x6]; // 0x0062(0x0006)
    uint64_t PresetPropId; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ItemLocation (Size=0x18, Align=0x4)
struct FItemLocation {
    int8_t X; // 0x0000(0x0001)
    int8_t Y; // 0x0001(0x0001)
    uint8_t Length; // 0x0002(0x0001)
    uint8_t Height; // 0x0003(0x0001)
    bool bRotated; // 0x0004(0x0001)
    uint8_t GridIndex; // 0x0005(0x0001)
    bool bAutoSortLocation; // 0x0006(0x0001)
    uint8_t Pad_00[0x11]; // 0x0007(0x0011)
};

// ScriptStruct /Script/DFMGameplay.InventoryItemInfo (Size=0x900, Align=0x8)
struct FInventoryItemInfo : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FItemID ItemId; // 0x0010(0x0018)
    uint64_t ItemGid; // 0x0028(0x0008)
    uint64_t ItemSkinId; // 0x0030(0x0008)
    int32_t ItemCount; // 0x0038(0x0004)
    int32_t ItemNumMax; // 0x003C(0x0004)
    float ItemDurability; // 0x0040(0x0004)
    float ItemDurabilityMax; // 0x0044(0x0004)
    bool ForceDurability; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    float ForceDurabilityValue; // 0x004C(0x0004)
    bool isKeepWhenDurabilityZero; // 0x0050(0x0001)
    bool bIsSplitItem; // 0x0051(0x0001)
    uint8_t Pad_02[0x2]; // 0x0052(0x0002)
    float ItemArmorHealth; // 0x0054(0x0004)
    float ItemArmorHealthMax; // 0x0058(0x0004)
    float TotalApplyDamage; // 0x005C(0x0004)
    int64_t LastEquipTimeStamp; // 0x0060(0x0008)
    float TotalEquipTime; // 0x0068(0x0004)
    bool bItemIsDrop; // 0x006C(0x0001)
    uint8_t Pad_03[0x3]; // 0x006D(0x0003)
    EAttachPosition AttachPosition; // 0x0070(0x0004)
    FItemLocation ItemSpaceLocation; // 0x0074(0x0018)
    bool bDropOut; // 0x008C(0x0001)
    uint8_t Pad_04[0x3]; // 0x008D(0x0003)
    FGPWeaponDescInfo GunDescInfo; // 0x0090(0x0150)
    uint8_t Pad_05[0x108]; // 0x01E0(0x0108)
    FItemArchiveInfo ArchiveInfo; // 0x02E8(0x02D8)
    FItemExtraRecord ExtraRecord; // 0x05C0(0x0018)
    FItemGiftRecord_OS GiftRecord; // 0x05D8(0x0070)
    TArray<FInstancedStruct> TypeSpecificExtraInfos; // 0x0648(0x0010)
    int32_t PresetIndex; // 0x0658(0x0004)
    int32_t StarNum; // 0x065C(0x0004)
    int32_t CurKillNum; // 0x0660(0x0004)
    uint8_t Pad_06[0x4]; // 0x0664(0x0004)
    FWeaponRackInfo WeaponRackInfo; // 0x0668(0x0070)
    TArray<uint64_t> CurrentSearchingPlayers; // 0x06D8(0x0010)
    bool IsInContainer; // 0x06E8(0x0001)
    uint8_t Pad_07[0x7]; // 0x06E9(0x0007)
    TArray<uint64_t> SearchedPlayers; // 0x06F0(0x0010)
    float ModifyTimeStamp; // 0x0700(0x0004)
    EItemInfoUpdatedReason LastUpdateReason; // 0x0704(0x0001)
    uint8_t Pad_08[0x3]; // 0x0705(0x0003)
    TArray<FKeyChainSpaceInfo> KeyChainSpaceArr; // 0x0708(0x0010)
    uint64_t TempLastSearchUin; // 0x0718(0x0008)
    TEnumAsByte<EItemState> ItemState; // 0x0720(0x0001)
    uint8_t Pad_09[0x7]; // 0x0721(0x0007)
    uint64_t UsingPlayerUin; // 0x0728(0x0008)
    float CoolDownStartTime; // 0x0730(0x0004)
    bool bIsRawBinded; // 0x0734(0x0001)
    uint8_t Pad_0A[0x3]; // 0x0735(0x0003)
    uint64_t BindPlayerId; // 0x0738(0x0008)
    uint64_t OwnerPlayerId; // 0x0740(0x0008)
    uint64_t FactionBadgeOwnerPlayerId; // 0x0748(0x0008)
    uint8_t Pad_0B[0x30]; // 0x0750(0x0030)
    TArray<uint64_t> ContainPlayerIds; // 0x0780(0x0010)
    TArray<int32_t> ContainNums; // 0x0790(0x0010)
    bool bIsWantedItem; // 0x07A0(0x0001)
    uint8_t Pad_0C[0x3]; // 0x07A1(0x0003)
    int32_t UseCount; // 0x07A4(0x0004)
    int32_t MaxUseCount; // 0x07A8(0x0004)
    int32_t CardNum; // 0x07AC(0x0004)
    bool bIsFullPokerBox; // 0x07B0(0x0001)
    uint8_t Pad_0D[0x7]; // 0x07B1(0x0007)
    TArray<uint64_t> PokerItemIdList; // 0x07B8(0x0010)
    int32_t PokerTotalPrice; // 0x07C8(0x0004)
    uint8_t Pad_0E[0x4]; // 0x07CC(0x0004)
    int64_t Coins; // 0x07D0(0x0008)
    int32_t RemainTimes; // 0x07D8(0x0004)
    uint8_t Pad_0F[0xC]; // 0x07DC(0x000C)
    uint64_t SourcePlayerId; // 0x07E8(0x0008)
    uint8_t Pad_10[0x50]; // 0x07F0(0x0050)
    TArray<FFootballSignature> FootballSignature; // 0x0840(0x0010)
    TSet<EAttachPosition> UnCarryablePositions; // 0x0850(0x0050)
    FPaperPieceInfo PaperPieceInfo; // 0x08A0(0x0038)
    int32_t FalloutType; // 0x08D8(0x0004)
    int32_t BombDefusalPrice; // 0x08DC(0x0004)
    uint8_t BombDefusalItemType; // 0x08E0(0x0001)
    uint8_t Pad_11[0x7]; // 0x08E1(0x0007)
    FString TwigString; // 0x08E8(0x0010)
    float CustomWeight; // 0x08F8(0x0004)
    float CustomLength; // 0x08FC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMKnockDownPlayerData (Size=0x28, Align=0x8)
struct FDFMKnockDownPlayerData {
    int32_t KillerHealth; // 0x0000(0x0004)
    float KillerHitDamage; // 0x0004(0x0004)
    TArray<FInventoryItemInfo> KillerEquipmentArr; // 0x0008(0x0010)
    TArray<FInventoryItemInfo> VictumEquipmentArr; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMKnockDownVictumCacheData (Size=0x50, Align=0x8)
struct FDFMKnockDownVictumCacheData {
    TMap<uint64_t, FDFMKnockDownPlayerData> VictumDataCache; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DFMLocalGameData (Size=0x10, Align=0x8)
struct FDFMLocalGameData {
    TArray<FDFMGameDataUnit_Uint64> DataUnitArr_Uint64; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMMapPlayerableRegionInfo (Size=0x20, Align=0x8)
struct FDFMMapPlayerableRegionInfo : public FDescRowBase {
    FVector2D WorldPosMin; // 0x0010(0x0008)
    FVector2D WorldPosMax; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMMapSignInfo (Size=0x38, Align=0x8)
struct FDFMMapSignInfo {
    FVector Location; // 0x0000(0x000C)
    bool bEnable; // 0x000C(0x0001)
    EMapSignType MarkType; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
    FName SignedItemName; // 0x0010(0x0008)
    AGPPlayerState* OwnerPlayerState; // 0x0018(0x0008)
    AActor* SignedActor; // 0x0020(0x0008)
    int32_t ServerTimeStamp; // 0x0028(0x0004)
    int32_t SignedCont; // 0x002C(0x0004)
    int32_t ClearSignedCont; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMMapSignMapExtraSync (Size=0x50, Align=0x8)
struct FDFMMapSignMapExtraSync {
    TMap<uint64_t, FDFMMapSignInfo> Map; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DFMMarkerPriorityData (Size=0x40, Align=0x8)
struct FDFMMarkerPriorityData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TWeakObjectPtr<AActor> TargetActor; // 0x0008(0x0008)
    uint8_t Pad_01[0x24]; // 0x0010(0x0024)
    TWeakObjectPtr<AGPQuestMarkerBase> Marker; // 0x0034(0x0008)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMNPCAnimInstanceProxy (Size=0x7C0, Align=0x10)
struct FDFMNPCAnimInstanceProxy : public FAnimInstanceProxy {
    UAimOffsetBlendSpace* ActiveAO; // 0x07A0(0x0008)
    float AOBlendAlpha; // 0x07A8(0x0004)
    float AOAimingPitch; // 0x07AC(0x0004)
    float AOAimingYaw; // 0x07B0(0x0004)
    float AOBlendOutTime; // 0x07B4(0x0004)
    ADFMNPCCharacter* OwnerPawn; // 0x07B8(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMPlayerGameData (Size=0x68, Align=0x8)
struct FDFMPlayerGameData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    TArray<FName> DataNameArr_Int32; // 0x0008(0x0010)
    TArray<FName> DataNameArr_Float; // 0x0018(0x0010)
    TArray<FName> DataNameArr_String; // 0x0028(0x0010)
    TArray<int32_t> DataArr_Int32; // 0x0038(0x0010)
    TArray<float> DataArr_Float; // 0x0048(0x0010)
    TArray<FString> DataArr_String; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMPlayerNavGuideRepState (Size=0x28, Align=0x8)
struct FDFMPlayerNavGuideRepState {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t GuideID; // 0x0004(0x0004)
    FVector TargetLocation; // 0x0008(0x000C)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    UDFMPlayerNavGuideConfig* Config; // 0x0018(0x0008)
    int32_t FindPathTypes; // 0x0020(0x0004)
    float BreathCyclePeriodOverride; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMPlayerNavGuideTask (Size=0xA8, Align=0x8)
struct FDFMPlayerNavGuideTask {
    int32_t GuideID; // 0x0000(0x0004)
    FVector TargetLocation; // 0x0004(0x000C)
    FVector OriginalTargetLocation; // 0x0010(0x000C)
    bool bDirectConnectToTarget; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    UDFMPlayerNavGuideConfig* Config; // 0x0020(0x0008)
    TArray<FVector> PathPoints; // 0x0028(0x0010)
    TArray<float> PathLengths; // 0x0038(0x0010)
    AGPPreviewLineRendererActor* PreviewLineActor; // 0x0048(0x0008)
    FVector LastCalculatePlayerPos; // 0x0050(0x000C)
    float LastTickTime; // 0x005C(0x0004)
    float LastCalculateTime; // 0x0060(0x0004)
    bool bUsedFallbackStraight; // 0x0064(0x0001)
    uint8_t Pad_01[0x3]; // 0x0065(0x0003)
    int32_t AsyncLoadReqID; // 0x0068(0x0004)
    bool bPendingSpawnAfterLoad; // 0x006C(0x0001)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    int32_t LastFindPathSeq; // 0x0070(0x0004)
    int32_t FindPathTypes; // 0x0074(0x0004)
    uint32_t PendingNavAsyncQueryID; // 0x0078(0x0004)
    FVector PendingNavAsyncStartPos; // 0x007C(0x000C)
    FVector PendingNavAsyncEndPos; // 0x0088(0x000C)
    float BreathCyclePeriodOverride; // 0x0094(0x0004)
    float BreathTimePhase; // 0x0098(0x0004)
    float BreathTimeElapsed; // 0x009C(0x0004)
    bool bBreathTimeControlFinished; // 0x00A0(0x0001)
    bool bBreathTimeControlStarted; // 0x00A1(0x0001)
    uint8_t Pad_03[0x6]; // 0x00A2(0x0006)
};

// ScriptStruct /Script/DFMGameplay.DFMSafeHouseNPCAnimInstanceProxy (Size=0x820, Align=0x10)
struct FDFMSafeHouseNPCAnimInstanceProxy : public FAnimInstanceProxy {
    UAnimSequence* WorkAnim; // 0x07A0(0x0008)
    UAnimSequence* IdleToStandAnim; // 0x07A8(0x0008)
    UAnimSequence* StandToIdleAnim; // 0x07B0(0x0008)
    UAnimSequence* StandAnim; // 0x07B8(0x0008)
    UAnimSequence* StandToStandAnim; // 0x07C0(0x0008)
    UAnimSequence* InteractAnim; // 0x07C8(0x0008)
    UAimOffsetBlendSpace1D* ActiveAO; // 0x07D0(0x0008)
    bool bIsAOEnabled; // 0x07D8(0x0001)
    uint8_t Pad_00[0x3]; // 0x07D9(0x0003)
    float AOAimingPitch; // 0x07DC(0x0004)
    float AOAimingYaw; // 0x07E0(0x0004)
    float PlayerAndNPCAngle; // 0x07E4(0x0004)
    bool bIsFocusing; // 0x07E8(0x0001)
    bool bIsInteracting; // 0x07E9(0x0001)
    uint8_t Pad_01[0x2]; // 0x07EA(0x0002)
    float IdleToStandAngle; // 0x07EC(0x0004)
    float StandToIdleAngle; // 0x07F0(0x0004)
    float StandToStandAngle; // 0x07F4(0x0004)
    ADFMSafeHouseNPC* OwnerNPC; // 0x07F8(0x0008)
    AActor* InteractTarget; // 0x0800(0x0008)
    AActor* FocusTarget; // 0x0808(0x0008)
    uint8_t Pad_02[0x10]; // 0x0810(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DFMTLogClientData (Size=0x60, Align=0x8)
struct FDFMTLogClientData {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/DFMGameplay.DFMTLogServerData (Size=0x60, Align=0x8)
struct FDFMTLogServerData {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/DFMGameplay.DFMTailingEffectBrushParameter (Size=0x48, Align=0x8)
struct FDFMTailingEffectBrushParameter {
    FVector Location; // 0x0000(0x000C)
    float ZRotation; // 0x000C(0x0004)
    FVector ForwardDir; // 0x0010(0x000C)
    FVector RightDir; // 0x001C(0x000C)
    FVector UpDir; // 0x0028(0x000C)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    UTexture2D* Texture; // 0x0038(0x0008)
    float Scale; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMTailingEffectMaskParameter (Size=0x1C, Align=0x4)
struct FDFMTailingEffectMaskParameter {
    FVector Location; // 0x0000(0x000C)
    float Yaw; // 0x000C(0x0004)
    FVector BoundSize; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplay.DFMWaterInteractionConfig (Size=0x70, Align=0x8)
struct FDFMWaterInteractionConfig {
    UMaterialParameterCollection* MaterialParameterCollection; // 0x0000(0x0008)
    float CaptureBoxSize; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UTextureRenderTarget2D> TextureTarget1; // 0x0010(0x0028)
    TSoftObjectPtr<UTextureRenderTarget2D> TextureTarget2; // 0x0038(0x0028)
    UTextureRenderTarget2D* LoadedTextureTarget1; // 0x0060(0x0008)
    UTextureRenderTarget2D* LoadedTextureTarget2; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMWaterRippleEffectDataTableRow (Size=0x80, Align=0x10)
struct FDFMWaterRippleEffectDataTableRow : public FDescRowBase {
    FName EffectId; // 0x0010(0x0008)
    TSoftObjectPtr<UParticleSystem> EffectParticle; // 0x0018(0x0028)
    FTransform EffectTransform; // 0x0040(0x0030)
    float Duration; // 0x0070(0x0004)
    bool bFollowTargetMoveDirection; // 0x0074(0x0001)
    uint8_t Pad_00[0x3]; // 0x0075(0x0003)
    float MoveThreshold; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMWeaponAAGunAnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FDFMWeaponAAGunAnimInstanceProxy : public FAnimInstanceProxy {
};

// ScriptStruct /Script/DFMGameplay.DFMWigetPriorityData (Size=0x30, Align=0x8)
struct FDFMWigetPriorityData {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    TWeakObjectPtr<UUserWidget> WidgetIns; // 0x0020(0x0008)
    TSubclassOf<UUserWidget> WidgetClass; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DFMWigetStackArray (Size=0x60, Align=0x8)
struct FDFMWigetStackArray {
    int32_t TopCode; // 0x0000(0x0004)
    int32_t TopValue; // 0x0004(0x0004)
    int32_t LastTopCode; // 0x0008(0x0004)
    int32_t LastTopValue; // 0x000C(0x0004)
    TMap<int32_t, FDFMWigetStackItem> DataMap; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DFMWigetStackItem (Size=0x8, Align=0x4)
struct FDFMWigetStackItem {
    int32_t Prioity; // 0x0000(0x0004)
    int32_t Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DFMilitaryPropsAnimInstanceProxy (Size=0x820, Align=0x10)
struct FDFMilitaryPropsAnimInstanceProxy : public FGPMilitaryPropsAnimInstanceProxy {
    UAnimSequence* IdleSeq; // 0x07A0(0x0008)
    UAnimSequence* InactiveSeq; // 0x07A8(0x0008)
    float AOAimingPitch; // 0x07B0(0x0004)
    float AOAimingYaw; // 0x07B4(0x0004)
    bool bUnderFPP; // 0x07B8(0x0001)
    bool bIsFiring; // 0x07B9(0x0001)
    uint8_t Pad_00[0x2]; // 0x07BA(0x0002)
    float AddOffSetYaw; // 0x07BC(0x0004)
    float AddOffSetPitch; // 0x07C0(0x0004)
    FVector LookAtLocation; // 0x07C4(0x000C)
    UAnimSequence* RecoilAnim; // 0x07D0(0x0008)
    FRotator AddOffSetRot1; // 0x07D8(0x000C)
    FRotator AddOffSetRot2; // 0x07E4(0x000C)
    float IsFiringAlpha; // 0x07F0(0x0004)
    float DegSpeed; // 0x07F4(0x0004)
    uint8_t Pad_01[0x8]; // 0x07F8(0x0008)
    UDFMilitaryPropsAnimInstance* AnimInstance; // 0x0800(0x0008)
    ADFScenceWeaponPawn* WeaponOwner; // 0x0808(0x0008)
    uint8_t Pad_02[0x10]; // 0x0810(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DSFootprintGroup (Size=0x38, Align=0x8)
struct FDSFootprintGroup {
    bool bIsCollectEnd; // 0x0000(0x0001)
    bool bIsStartLeft; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector CenterLocation; // 0x0004(0x000C)
    FVector BaseLocation; // 0x0010(0x000C)
    bool bIsSavingMainFootprint; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    int32_t MainFootprintNum; // 0x0020(0x0004)
    float SavedTime; // 0x0024(0x0004)
    TArray<uint32_t> PackagedLocations; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DSMCPoolElement (Size=0x10, Align=0x8)
struct FDSMCPoolElement {
    UDFMDesSkeletalMeshComponent* Component; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DSMCPool (Size=0x38, Align=0x8)
struct FDSMCPool {
    TArray<FDSMCPoolElement> FreeElements; // 0x0000(0x0010)
    TArray<UDFMDesSkeletalMeshComponent*> InUseComponents_Auto; // 0x0010(0x0010)
    TArray<UDFMDesSkeletalMeshComponent*> InUseComponents_Manual; // 0x0020(0x0010)
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DataInfo (Size=0x18, Align=0x8)
struct FDataInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    int64_t QuestID; // 0x0008(0x0008)
    uint8_t Pad_01[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DamageInfo (Size=0x20, Align=0x8)
struct FDamageInfo : public FDataInfo {
    float DamageValue; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DamageInfos (Size=0x20, Align=0x8)
struct FDamageInfos {
    uint64_t PlayerId; // 0x0000(0x0008)
    TArray<FDamageInfo> DamageArr; // 0x0008(0x0010)
    float AllDamageValue; // 0x0018(0x0004)
    float DamagePercent; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DamageStageData (Size=0x18, Align=0x8)
struct FDamageStageData {
    TArray<int32_t> Parts; // 0x0000(0x0010)
    int32_t BreakPartNum; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DamageViewInfo (Size=0x18, Align=0x4)
struct FDamageViewInfo {
    int32_t AreaID; // 0x0000(0x0004)
    int32_t CrackID; // 0x0004(0x0004)
    FVector2D DamageRelativeLocation; // 0x0008(0x0008)
    float DamageAngle; // 0x0010(0x0004)
    float DamageSizeParam; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DeadBodyBoxInfo (Size=0x48, Align=0x8)
struct FDeadBodyBoxInfo {
    uint8_t DeadBodyBoxStatus; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    AGPCharacterBase* DeadBodyCharacterOwner; // 0x0008(0x0008)
    uint64_t CharacterUin; // 0x0010(0x0008)
    EDeadBodySkeletalMeshType DeadBodySkeletalMeshType; // 0x0018(0x0001)
    bool bShowShadow; // 0x0019(0x0001)
    bool bPlayDeadTransparent; // 0x001A(0x0001)
    uint8_t Pad_01[0x5]; // 0x001B(0x0005)
    uint64_t CarryBoxCharacterUin; // 0x0020(0x0008)
    FString DebugText; // 0x0028(0x0010)
    uint64_t DeadBodySkinId; // 0x0038(0x0008)
    bool bApplyDeadBodySkin; // 0x0040(0x0001)
    uint8_t Pad_02[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/DFMGameplay.DeadBodyQuestDogTagConfig (Size=0x48, Align=0x8)
struct FDeadBodyQuestDogTagConfig {
    FText KillerName; // 0x0000(0x0018)
    int64_t KillerWeaponID; // 0x0018(0x0008)
    int64_t KillerAmmoId; // 0x0020(0x0008)
    int32_t KillerAmmoLevel; // 0x0028(0x0004)
    EDeadType DeathType; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    int32_t DeceasedLevel; // 0x0030(0x0004)
    int32_t MajorRankID; // 0x0034(0x0004)
    int64_t KillTimestamp; // 0x0038(0x0008)
    int64_t MapID; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DeadBodyQuestExtraItem (Size=0x18, Align=0x8)
struct FDeadBodyQuestExtraItem {
    int64_t ItemID; // 0x0000(0x0008)
    int32_t Count; // 0x0008(0x0004)
    int32_t Durability; // 0x000C(0x0004)
    int32_t DurabilityLimit; // 0x0010(0x0004)
    EAttachPosition TargetContainer; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DeadbodyAmmoBoxConfig (Size=0x50, Align=0x8)
struct FDeadbodyAmmoBoxConfig : public FDescRowBase {
    uint64_t ConfigId; // 0x0010(0x0008)
    EDBAmmoBoxVisibilityRule VisibilityRule; // 0x0018(0x0001)
    EDBAmmoBoxCountLimitRule CountLimitRule; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
    float Lifespan; // 0x001C(0x0004)
    float Capacity; // 0x0020(0x0004)
    bool bOnlyAddToCurrent; // 0x0024(0x0001)
    bool bMainWeapon; // 0x0025(0x0001)
    bool bAbilityWeapon; // 0x0026(0x0001)
    bool bOverrideAddAmmoNum; // 0x0027(0x0001)
    EWeaponAddAmmoType AddAmmoType; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float AddAmmoValue; // 0x002C(0x0004)
    TArray<uint8_t> AmmoType_BlackList; // 0x0030(0x0010)
    TArray<FAddAmmoConfig> AddAmmoOverrides; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DebrisActorState (Size=0x2C, Align=0x4)
struct FDebrisActorState : public FFastArraySerializerItem {
    uint32_t DebrisActorID; // 0x000C(0x0004)
    EDebrisActorState CurrentState; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FVector Location; // 0x0014(0x000C)
    float ZScale; // 0x0020(0x0004)
    int32_t PartID; // 0x0024(0x0004)
    float Timestamp; // 0x0028(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DebrisActorStateArray (Size=0x170, Align=0x8)
struct FDebrisActorStateArray : public FFastArraySerializer {
    TArray<FDebrisActorState> ItemStates; // 0x0108(0x0010)
    ADesReplicationActor* BreakableRepActor; // 0x0118(0x0008)
    uint8_t Pad_00[0x50]; // 0x0120(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DebrisTriggerConfig (Size=0x30, Align=0x8)
struct FDebrisTriggerConfig {
    TSoftObjectPtr<ABreakableItemBase> BreakableItem; // 0x0000(0x0028)
    int32_t PartID; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DebugPoint (Size=0x10, Align=0x4)
struct FDebugPoint {
    FVector Location; // 0x0000(0x000C)
    FColor Color; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DebugTransitionInfo (Size=0x28, Align=0x4)
struct FDebugTransitionInfo {
    int32_t MotionType; // 0x0000(0x0004)
    FVector StartPos; // 0x0004(0x000C)
    FVector MiddlePos; // 0x0010(0x000C)
    FVector EndPos; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.DebugTransitionPathInfo (Size=0x20, Align=0x8)
struct FDebugTransitionPathInfo {
    TArray<FDebugTransitionInfo> Transitions; // 0x0000(0x0010)
    TArray<FVector> AllPath; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DecipherDeviceSelector (Size=0x18, Align=0x8)
struct FDecipherDeviceSelector {
    TArray<int32_t> DecipherDeviceDistribution; // 0x0000(0x0010)
    int32_t DistributionWeight; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DeferredWeaponSwitchContext (Size=0x10, Align=0x4)
struct FDeferredWeaponSwitchContext {
    bool bHasPendingSwitch; // 0x0000(0x0001)
    ESwitchWeaponContext SwitchContext; // 0x0001(0x0001)
    EWeaponSwitchType SwitchType; // 0x0002(0x0001)
    bool bCanUseEmptyHand; // 0x0003(0x0001)
    uint32_t TargetWeaponSlot; // 0x0004(0x0004)
    TWeakObjectPtr<AWeaponBase> DeferredWeapon; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DeformSmokeBuffData (Size=0x20, Align=0x8)
struct FDeformSmokeBuffData {
    int32_t BuffId; // 0x0000(0x0004)
    int32_t SkillId; // 0x0004(0x0004)
    TArray<EDFMGamePlayMode> GameModes; // 0x0008(0x0010)
    EBuffApplyRole BuffApplyRole; // 0x0018(0x0001)
    bool bCheckOwnerSkillId; // 0x0019(0x0001)
    bool bRemoveWhenLeave; // 0x001A(0x0001)
    uint8_t Pad_00[0x5]; // 0x001B(0x0005)
};

// ScriptStruct /Script/DFMGameplay.DenseSmokePerformConfig (Size=0xF8, Align=0x8)
struct FDenseSmokePerformConfig {
    FRuntimeFloatCurve SmokeVisibleDistanceCurve; // 0x0000(0x00A0)
    TMap<FString, FSmokeBlindnessVolumeConfig> SmokeBlindnessVolumeConfigMap; // 0x00A0(0x0050)
    UTexture2D* FogMap; // 0x00F0(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DesAnimPoolSingleConfig (Size=0x58, Align=0x8)
struct FDesAnimPoolSingleConfig {
    bool bPerSectorPrime; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t PrimeSize; // 0x0004(0x0004)
    TMap<FName, int32_t> PerSectorPrimeSize; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DesAnimationManagerTickFunction (Size=0x70, Align=0x8)
struct FDesAnimationManagerTickFunction : public FTickFunction {
    uint8_t Pad_00[0x10]; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesBatchSystemTickFunction (Size=0x68, Align=0x8)
struct FDesBatchSystemTickFunction : public FTickFunction {
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DesDynamicMeshProperties (Size=0x38, Align=0x8)
struct FDesDynamicMeshProperties {
    AActor* MeshActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x30]; // 0x0008(0x0030)
};

// ScriptStruct /Script/DFMGameplay.DesEdgeModelID (Size=0x20, Align=0x8)
struct FDesEdgeModelID {
    int32_t OwnerPartID; // 0x0000(0x0004)
    int32_t RelatedPartID; // 0x0004(0x0004)
    int32_t TypeID; // 0x0008(0x0004)
    int32_t Index; // 0x000C(0x0004)
    FString TypeName; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesEdgeDecalData (Size=0x60, Align=0x10)
struct FDesEdgeDecalData {
    FDesEdgeModelID DecalID; // 0x0000(0x0020)
    FTransform RelativeTrans; // 0x0020(0x0030)
    FVector DecalSize; // 0x0050(0x000C)
    float FadeScreenSize; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DesEdgeDecalDataRow (Size=0xA0, Align=0x8)
struct FDesEdgeDecalDataRow : public FDescRowBase {
    int32_t TypeID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString DesignType; // 0x0018(0x0010)
    TSoftObjectPtr<UMaterialInstance> DeferredMaterialSP; // 0x0028(0x0028)
    bool bUseDeferredMaterialOnMobile; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    TSoftObjectPtr<UMaterialInstance> DeferredMobileMaterialSP; // 0x0058(0x0028)
    FVector DecalSize; // 0x0080(0x000C)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
    FString Desc; // 0x0090(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesEdgeModelData (Size=0x60, Align=0x10)
struct FDesEdgeModelData {
    FDesEdgeModelID ModelID; // 0x0000(0x0020)
    FTransform RelativeTrans; // 0x0020(0x0030)
    TArray<TSoftObjectPtr<UMaterialInterface>> OverrideMaterials; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesEdgeModelDataRow (Size=0x60, Align=0x8)
struct FDesEdgeModelDataRow : public FDescRowBase {
    int32_t EdgeTypeID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UStaticMesh> EdgeMesh; // 0x0018(0x0028)
    FString DesignType; // 0x0040(0x0010)
    FString Desc; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DestructionVolumeData (Size=0x60, Align=0x10)
struct FDestructionVolumeData {
    TArray<int32_t> AffectPartIDArray; // 0x0000(0x0010)
    TArray<int32_t> RelatedPartIDsForDestroy; // 0x0010(0x0010)
    FTransform RelativeTrans; // 0x0020(0x0030)
    float VolumeRadius; // 0x0050(0x0004)
    uint8_t Pad_00[0xC]; // 0x0054(0x000C)
};

// ScriptStruct /Script/DFMGameplay.DesPartEdgeData (Size=0x38, Align=0x8)
struct FDesPartEdgeData {
    int32_t PartIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FDesEdgeModelData> EdgeModels; // 0x0008(0x0010)
    TArray<FDesEdgeDecalData> EdgeDecals; // 0x0018(0x0010)
    TArray<FDestructionVolumeData> VolumeDataArray; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesPrimitiveHLODPair (Size=0x48, Align=0x8)
struct FDesPrimitiveHLODPair {
    TLazyObjectPtr<UPrimitiveComponent> Primitive; // 0x0000(0x001C)
    TLazyObjectPtr<UPrimitiveComponent> Parent; // 0x001C(0x001C)
    TArray<int32_t> PartIDs; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesPrimitiveHLODParentRow (Size=0x50, Align=0x8)
struct FDesPrimitiveHLODParentRow : public FTableRowBase {
    TLazyObjectPtr<UPrimitiveComponent> Primitive; // 0x0008(0x001C)
    TLazyObjectPtr<UPrimitiveComponent> Parent; // 0x0024(0x001C)
    TArray<int32_t> PartIDs; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DesSingleClusterData (Size=0xD0, Align=0x10)
struct FDesSingleClusterData {
    int32_t PartID; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FTransform RelativeTransform; // 0x0010(0x0030)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0040(0x0028)
    TSoftObjectPtr<UAnimationAsset> SKAnimation; // 0x0068(0x0028)
    TSoftObjectPtr<UStaticMesh> ClusterMesh; // 0x0090(0x0028)
    UStaticMesh* ClusterMeshPtr; // 0x00B8(0x0008)
    USkeletalMesh* SkeletalMeshPtr; // 0x00C0(0x0008)
    uint8_t Pad_01[0x8]; // 0x00C8(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DesSocketData (Size=0xB0, Align=0x10)
struct FDesSocketData {
    int32_t RelatedPartID; // 0x0000(0x0004)
    FName ParticleIDOverride; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<FName, FVector> InitialColorParamList; // 0x0010(0x0050)
    float DelayEffectSeconds; // 0x0060(0x0004)
    uint8_t Pad_01[0xC]; // 0x0064(0x000C)
    FTransform Transform; // 0x0070(0x0030)
    int32_t CombustibleState; // 0x00A0(0x0004)
    float EffectTriggerProbability; // 0x00A4(0x0004)
    bool bSkipAudio; // 0x00A8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/DFMGameplay.DesSurfaceEffectOverride (Size=0x10, Align=0x4)
struct FDesSurfaceEffectOverride {
    bool bPlayEffect; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName EffectId; // 0x0004(0x0008)
    bool bSkipChunkRemoval; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DestructibleFoliageRow (Size=0xD8, Align=0x8)
struct FDestructibleFoliageRow : public FAssetPakerPakPolicyRow {
    TSoftClassPtr<ABreakablePerformanceTree> FoliageBpClass; // 0x0098(0x0028)
    bool isTakeRadialDamage; // 0x00C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00C1(0x0007)
    FString ThemeName; // 0x00C8(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DestructibleItemAudioDataRow (Size=0xB8, Align=0x8)
struct FDestructibleItemAudioDataRow : public FDescRowBase {
    FName ClassName; // 0x0010(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> OnBreakAudio; // 0x0018(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> OnHitAudio; // 0x0040(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LoopStartAudio; // 0x0068(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LoopEndAudio; // 0x0090(0x0028)
};

// ScriptStruct /Script/DFMGameplay.DestructibleItemDamageModification (Size=0x10, Align=0x4)
struct FDestructibleItemDamageModification {
    EDamageModifyType ModifyType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Value; // 0x0004(0x0004)
    float Extend; // 0x0008(0x0004)
    bool bIgnoreRadialDamageBlockCheck; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DestructibleItemDataRow (Size=0x150, Align=0x8)
struct FDestructibleItemDataRow : public FAssetPakerPakPolicyRow {
    FName ClassName; // 0x0098(0x0008)
    TSoftObjectPtr<UBlueprint> ClassPath; // 0x00A0(0x0028)
    float Health; // 0x00C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00CC(0x0004)
    TSoftObjectPtr<UDestructibleItemDamagePrest> DamagePreset; // 0x00D0(0x0028)
    TSoftObjectPtr<UDestructibleItemDamagePrest> DamagePreset_HDOverride; // 0x00F8(0x0028)
    TSoftObjectPtr<UDestructibleItemPhxPreset> PhxPreset; // 0x0120(0x0028)
    bool bDynamicUpdateNavMesh; // 0x0148(0x0001)
    bool bBrokenNeedUpdateNavMesh; // 0x0149(0x0001)
    uint8_t Pad_01[0x2]; // 0x014A(0x0002)
    int32_t BlockVehicleLevel; // 0x014C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DestructibleItemDataRowRunTime (Size=0x28, Align=0x8)
struct FDestructibleItemDataRowRunTime {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    UDestructibleItemDamagePrest* DamagePreset; // 0x0010(0x0008)
    UDestructibleItemPhxPreset* PhxPreset; // 0x0018(0x0008)
    uint8_t Pad_01[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DestructibleItemFXDataRow (Size=0x38, Align=0x8)
struct FDestructibleItemFXDataRow : public FDescRowBase {
    FName ClassName; // 0x0010(0x0008)
    FName DefaultParticleResourceID; // 0x0018(0x0008)
    UDesHitEffectPreset* HitEffectPreset; // 0x0020(0x0008)
    FName DirtEffectName; // 0x0028(0x0008)
    float DirtRadius; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DestructibleTerrainCraterRow (Size=0x70, Align=0x8)
struct FDestructibleTerrainCraterRow : public FDescRowBase {
    int32_t CraterID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UStaticMesh> MeshObject; // 0x0018(0x0028)
    bool bNeedRepAndCollision; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    int32_t MaxNumLimit; // 0x0044(0x0004)
    FVector2D SelectValue; // 0x0048(0x0008)
    FVector ScaleMin; // 0x0050(0x000C)
    FVector ScaleMax; // 0x005C(0x000C)
    int32_t FallbackID; // 0x0068(0x0004)
    bool bIsFallbackItem; // 0x006C(0x0001)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DestructionAnimationPoolRow (Size=0x88, Align=0x8)
struct FDestructionAnimationPoolRow : public FDescRowBase {
    TSoftClassPtr<ABreakableItemBase> BreakableBpClass; // 0x0010(0x0028)
    TMap<FString, FDesAnimPoolSingleConfig> PerMapPrimeSize; // 0x0038(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DetectorLocationInfo (Size=0x38, Align=0x8)
struct FDetectorLocationInfo {
    FVector DetectorLoc; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t DetectorUin; // 0x0010(0x0008)
    int32_t TeamOrCampID; // 0x0018(0x0004)
    int32_t DetectType; // 0x001C(0x0004)
    float Duration; // 0x0020(0x0004)
    float RealWorldRange; // 0x0024(0x0004)
    bool bNeedLeap; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float LeapTime; // 0x002C(0x0004)
    bool bShowIcon; // 0x0030(0x0001)
    EDFMMapIconType IconType; // 0x0031(0x0001)
    uint8_t Pad_02[0x6]; // 0x0032(0x0006)
};

// ScriptStruct /Script/DFMGameplay.DetectorMarkerData (Size=0x8, Align=0x4)
struct FDetectorMarkerData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DisplayAttributeFormulaRow (Size=0x70, Align=0x8)
struct FDisplayAttributeFormulaRow : public FDescRowBase {
    uint8_t Id; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName DisplayName; // 0x0014(0x0008)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TMap<FName, uint8_t> DependAttributes; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DisplayAttributesRow (Size=0x90, Align=0x8)
struct FDisplayAttributesRow : public FDescRowBase {
    uint8_t Score; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float WeaponDamage; // 0x0014(0x0004)
    float SprintToFireSpeed; // 0x0018(0x0004)
    float WaistSpreadSize; // 0x001C(0x0004)
    float WaistSpreadDeltaMax; // 0x0020(0x0004)
    float WaistSpreadParam; // 0x0024(0x0004)
    float AimSpreadSize; // 0x0028(0x0004)
    float AimSpreadDeltaMax; // 0x002C(0x0004)
    float AimSpreadParam; // 0x0030(0x0004)
    float WaistVerticalRecoil; // 0x0034(0x0004)
    float WaistHorizontalRecoil; // 0x0038(0x0004)
    float WaistVerticalRecoilRandomPercent; // 0x003C(0x0004)
    float AimVerticalRecoil; // 0x0040(0x0004)
    float AimHorizontalRecoil; // 0x0044(0x0004)
    float AimVerticalRecoilRandomPercent; // 0x0048(0x0004)
    float ValidDistance; // 0x004C(0x0004)
    float MaxDistance; // 0x0050(0x0004)
    float AttenPerMeter; // 0x0054(0x0004)
    float WaistVerticalRecoilReboundScale; // 0x0058(0x0004)
    float WaistHorizontalRecoilReboundScale; // 0x005C(0x0004)
    float WaistRecoilReboundEaseTime; // 0x0060(0x0004)
    float WaistVerticalMaxControl; // 0x0064(0x0004)
    float WaistHorizontalMaxControl; // 0x0068(0x0004)
    float AimVerticalRecoilReboundScale; // 0x006C(0x0004)
    float AimHorizontalRecoilReboundScale; // 0x0070(0x0004)
    float AimRecoilReboundEaseTime; // 0x0074(0x0004)
    float AimVerticalMaxControl; // 0x0078(0x0004)
    float AimHorizontalMaxControl; // 0x007C(0x0004)
    float AimInSpeed; // 0x0080(0x0004)
    float AimingWaggleSpeed; // 0x0084(0x0004)
    float AimingWaggleScope; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DisplayInputActionChordGamePad (Size=0x30, Align=0x8)
struct FDisplayInputActionChordGamePad {
    uint8_t bDpadUp : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bDpadDown : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bDpadRight : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bDpadLeft : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FKey Key; // 0x0008(0x0018)
    uint8_t bHold : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    float HoldTime; // 0x0024(0x0004)
    uint8_t bAxis : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x0029(0x0003)
    float AxisScale; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DisplayInputActionChord (Size=0x20, Align=0x8)
struct FDisplayInputActionChord {
    uint8_t bShift : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t bCtrl : 1; // 0x0000 (bit 1, mask 0x02)
    uint8_t bAlt : 1; // 0x0000 (bit 2, mask 0x04)
    uint8_t bCmd : 1; // 0x0000 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FKey Key; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGameplay.DisplayInputActionBindingRow (Size=0x60, Align=0x8)
struct FDisplayInputActionBindingRow : public FDescRowBase {
    FName ActionName; // 0x0010(0x0008)
    FText DisplayName; // 0x0018(0x0018)
    TArray<FDisplayInputActionChord> Chords; // 0x0030(0x0010)
    TArray<FDisplayInputActionChordGamePad> GamepadChords; // 0x0040(0x0010)
    TArray<FName> MirroredActions; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DisplayInputActionKeyMapping (Size=0x30, Align=0x8)
struct FDisplayInputActionKeyMapping {
    FName ActionName; // 0x0000(0x0008)
    uint8_t bShift : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t bCtrl : 1; // 0x0008 (bit 1, mask 0x02)
    uint8_t bAlt : 1; // 0x0008 (bit 2, mask 0x04)
    uint8_t bCmd : 1; // 0x0008 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FKey Key; // 0x0010(0x0018)
    uint8_t bDpadUp : 1; // 0x0028 (bit 0, mask 0x01)
    uint8_t bDpadDown : 1; // 0x0028 (bit 1, mask 0x02)
    uint8_t bDpadRight : 1; // 0x0028 (bit 2, mask 0x04)
    uint8_t bDpadLeft : 1; // 0x0028 (bit 3, mask 0x08)
    uint8_t bHold : 1; // 0x0028 (bit 4, mask 0x10)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float HoldTime; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DisplayInputActionValidate (Size=0x50, Align=0x8)
struct FDisplayInputActionValidate {
    EDisplayInputActionValidateFlag Flags; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UObject* Owner; // 0x0008(0x0008)
    FScriptDelegate CustomChecker; // 0x0010(0x0010)
    FScriptDelegate LuaChecker; // 0x0020(0x0010)
    uint8_t Pad_01[0x20]; // 0x0030(0x0020)
};

// ScriptStruct /Script/DFMGameplay.DisplayInputAxisKeyMapping (Size=0x28, Align=0x8)
struct FDisplayInputAxisKeyMapping {
    FName AxisName; // 0x0000(0x0008)
    float Scale; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FKey Key; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.DonQuixoteActivityGoalRow_OS (Size=0x48, Align=0x8)
struct FDonQuixoteActivityGoalRow_OS {
    int64_t TaskID; // 0x0000(0x0008)
    int64_t GoalID; // 0x0008(0x0008)
    int32_t GoalType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Param1; // 0x0018(0x0010)
    FString Param2; // 0x0028(0x0010)
    int32_t Progress; // 0x0038(0x0004)
    int32_t Required; // 0x003C(0x0004)
    bool bInited; // 0x0040(0x0001)
    bool bCompleted; // 0x0041(0x0001)
    uint8_t Pad_01[0x6]; // 0x0042(0x0006)
};

// ScriptStruct /Script/DFMGameplay.DoorOpenInfo (Size=0x50, Align=0x8)
struct FDoorOpenInfo {
    uint64_t MapID; // 0x0000(0x0008)
    uint64_t RoomID; // 0x0008(0x0008)
    uint64_t DoorID; // 0x0010(0x0008)
    uint64_t KeyID; // 0x0018(0x0008)
    uint64_t PlayerID; // 0x0020(0x0008)
    uint64_t OpenTime; // 0x0028(0x0008)
    FString DoorIDName; // 0x0030(0x0010)
    FString KeyIDName; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DramaAISapwnInfo (Size=0x28, Align=0x4)
struct FDramaAISapwnInfo {
    FName AITemplateName; // 0x0000(0x0008)
    FVector SpawnLocation; // 0x0008(0x000C)
    float SpawnCheckDistance; // 0x0014(0x0004)
    bool DirectSpawn; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float RetryDelay; // 0x001C(0x0004)
    int32_t RetryCount; // 0x0020(0x0004)
    bool SpawnByAILab; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DramaAISpawnInfo (Size=0xC, Align=0x4)
struct FDramaAISpawnInfo {
    FName NpcName; // 0x0000(0x0008)
    int32_t Weighting; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DramaAreaWeakList (Size=0x60, Align=0x8)
struct FDramaAreaWeakList {
    TArray<TWeakObjectPtr<ADramaArea>> DramaAreaList; // 0x0000(0x0010)
    uint8_t Pad_00[0x50]; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DroneMoveInputData (Size=0x48, Align=0x8)
struct FDroneMoveInputData {
    uint32_t Index; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    FVector Velocity; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    ACharacter* LockedChar; // 0x0020(0x0008)
    float ServerTime; // 0x0028(0x0004)
    EDroneMovementMode MovementMode; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    TArray<FVector> TracingPath; // 0x0030(0x0010)
    int32_t TracingStartIndex; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DroneMovementStack (Size=0x20, Align=0x4)
struct FDroneMovementStack {
    FVector OriginLocation; // 0x0000(0x000C)
    FVector Velocity; // 0x000C(0x000C)
    float MoveTime; // 0x0018(0x0004)
    bool StopControl; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DropAllocationManager (Size=0xE8, Align=0x8)
struct FDropAllocationManager {
    uint8_t Pad_00[0xE8]; // 0x0000(0x00E8)
};

// ScriptStruct /Script/DFMGameplay.DropBuffInfo (Size=0xC, Align=0x4)
struct FDropBuffInfo {
    uint32_t DropLogicID; // 0x0000(0x0004)
    int32_t Counter; // 0x0004(0x0004)
    bool bDirty; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.DropBuffPriorityItemRow (Size=0x20, Align=0x8)
struct FDropBuffPriorityItemRow : public FTableRowBase {
    uint32_t DropLogic; // 0x0008(0x0004)
    uint32_t DropLogicGroup; // 0x000C(0x0004)
    uint32_t DropLogicPriority; // 0x0010(0x0004)
    uint32_t CircuitBreaker; // 0x0014(0x0004)
    uint32_t LifeCircuitBreaker; // 0x0018(0x0004)
    uint32_t SpecialType; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DropBuffPriorityGroup (Size=0x10, Align=0x8)
struct FDropBuffPriorityGroup {
    TArray<FDropBuffPriorityItemRow> PriorityItemRows; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DropDebuffManager (Size=0xB8, Align=0x8)
struct FDropDebuffManager {
    uint8_t Pad_00[0xB8]; // 0x0000(0x00B8)
};

// ScriptStruct /Script/DFMGameplay.DropGroup (Size=0x68, Align=0x8)
struct FDropGroup {
    uint8_t Pad_00[0x68]; // 0x0000(0x0068)
};

// ScriptStruct /Script/DFMGameplay.DropGroupAdjustCoefficientRow (Size=0x68, Align=0x8)
struct FDropGroupAdjustCoefficientRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t HolidayID; // 0x000C(0x0004)
    uint32_t DropLogicID; // 0x0010(0x0004)
    uint32_t MatchModeID; // 0x0014(0x0004)
    uint32_t MapBoxConfig; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString MapName; // 0x0020(0x0010)
    FString BigArea; // 0x0030(0x0010)
    FString SmallArea; // 0x0040(0x0010)
    FString CoefficientCode; // 0x0050(0x0010)
    float CoefficientValue; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DropGroupItemRow (Size=0x158, Align=0x8)
struct FDropGroupItemRow : public FTableRowBase {
    uint32_t DropGroupID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString INDGroupList; // 0x0010(0x0010)
    FString INDGroupProb; // 0x0020(0x0010)
    FString INDGroupProbAdjust; // 0x0030(0x0010)
    FString INDGroupSubPoolType; // 0x0040(0x0010)
    FString INDGroupPutBackOrNot; // 0x0050(0x0010)
    FString MergeGroupRollTimes; // 0x0060(0x0010)
    FString MergeGroupRollCoefficient; // 0x0070(0x0010)
    FString MergeGroupList; // 0x0080(0x0010)
    FString MergeGroupSubPoolWeight; // 0x0090(0x0010)
    FString MergeGroupSubPoolType; // 0x00A0(0x0010)
    FString MergeGroupPutBackOrNot; // 0x00B0(0x0010)
    int32_t RootOrSubGroup; // 0x00C0(0x0004)
    uint8_t Pad_01[0x94]; // 0x00C4(0x0094)
};

// ScriptStruct /Script/DFMGameplay.DropGroupManager (Size=0x1A8, Align=0x8)
struct FDropGroupManager {
    uint8_t Pad_00[0x150]; // 0x0000(0x0150)
    ADFMPlayerState* PickupBoxCommonDropPS; // 0x0150(0x0008)
    uint8_t Pad_01[0x50]; // 0x0158(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DropGunBulletAttachManager (Size=0x58, Align=0x8)
struct FDropGunBulletAttachManager {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/DFMGameplay.DropLogicDValueItemRow (Size=0x10, Align=0x8)
struct FDropLogicDValueItemRow : public FTableRowBase {
    uint32_t DropLogicID; // 0x0008(0x0004)
    uint32_t DValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DropLogicDataItemRow (Size=0xB8, Align=0x8)
struct FDropLogicDataItemRow : public FTableRowBase {
    uint32_t Key; // 0x0008(0x0004)
    uint32_t DropLogicID; // 0x000C(0x0004)
    FString MapName; // 0x0010(0x0010)
    FString BigArea; // 0x0020(0x0010)
    FString SmallArea; // 0x0030(0x0010)
    uint32_t HasBuffID; // 0x0040(0x0004)
    uint32_t MatchedBoxID; // 0x0044(0x0004)
    FString TargetSku; // 0x0048(0x0010)
    int32_t CounterLogic; // 0x0058(0x0004)
    int32_t BadluckTypes; // 0x005C(0x0004)
    int32_t BadluckParas; // 0x0060(0x0004)
    int32_t WealthCoefficie; // 0x0064(0x0004)
    int32_t Type3Probability; // 0x0068(0x0004)
    int32_t MinDValue; // 0x006C(0x0004)
    bool IsItemListOrNot; // 0x0070(0x0001)
    uint8_t Pad_00[0x3]; // 0x0071(0x0003)
    uint32_t Compensation; // 0x0074(0x0004)
    int32_t CompensationCondition; // 0x0078(0x0004)
    int32_t PreventLeakageOrNot; // 0x007C(0x0004)
    int32_t OutputType; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    FString ItemIDList; // 0x0088(0x0010)
    uint8_t Pad_02[0x20]; // 0x0098(0x0020)
};

// ScriptStruct /Script/DFMGameplay.DropLogicManager (Size=0x198, Align=0x8)
struct FDropLogicManager {
    uint8_t Pad_00[0x198]; // 0x0000(0x0198)
};

// ScriptStruct /Script/DFMGameplay.DropLogicParameters (Size=0x10, Align=0x8)
struct FDropLogicParameters {
    FString DropGroupIDArr; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DropLogicWealthCoefficient (Size=0x28, Align=0x8)
struct FDropLogicWealthCoefficient : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t DropLogic; // 0x000C(0x0004)
    FString WealthRange; // 0x0010(0x0010)
    float WealthCoefficient; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DropPointItemRow (Size=0xB0, Align=0x8)
struct FDropPointItemRow : public FDescRowBase {
    FName Key; // 0x0010(0x0008)
    uint64_t PointID; // 0x0018(0x0008)
    uint32_t MapID; // 0x0020(0x0004)
    uint8_t Level; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FString MapName; // 0x0028(0x0010)
    uint32_t HolidayID; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString BigArea; // 0x0040(0x0010)
    FString SmallArea; // 0x0050(0x0010)
    FString Loot; // 0x0060(0x0010)
    FString UniqueID; // 0x0070(0x0010)
    FString MapDropID; // 0x0080(0x0010)
    FString MapID2DropPoolID; // 0x0090(0x0010)
    FString MapID2DropGroupID; // 0x00A0(0x0010)
};

// ScriptStruct /Script/DFMGameplay.DropPoolExpectedValueItemRow (Size=0x20, Align=0x8)
struct FDropPoolExpectedValueItemRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t DropPoolID; // 0x0010(0x0008)
    uint32_t ExpectedValue; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DropPoolItemRow (Size=0x58, Align=0x8)
struct FDropPoolItemRow : public FDescRowBase {
    FName Key; // 0x0010(0x0008)
    uint64_t DropPoolID; // 0x0018(0x0008)
    uint64_t ItemId; // 0x0020(0x0008)
    uint64_t SubDropPoolID; // 0x0028(0x0008)
    bool IsBoundToDrop; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    uint32_t Weight; // 0x0034(0x0004)
    uint32_t Number; // 0x0038(0x0004)
    uint32_t MinNumber; // 0x003C(0x0004)
    uint32_t MaxNumber; // 0x0040(0x0004)
    uint32_t MinDurability; // 0x0044(0x0004)
    uint32_t MaxDurability; // 0x0048(0x0004)
    uint32_t MinDurabilityLimit; // 0x004C(0x0004)
    uint32_t MaxDurabilityLimit; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DropPoolManager (Size=0x148, Align=0x8)
struct FDropPoolManager {
    uint8_t Pad_00[0x148]; // 0x0000(0x0148)
};

// ScriptStruct /Script/DFMGameplay.DropSubPool (Size=0x18, Align=0x8)
struct FDropSubPool {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameplay.DroppedVehicleInfo (Size=0x28, Align=0x8)
struct FDroppedVehicleInfo {
    int64_t VehicleID; // 0x0000(0x0008)
    int32_t VehicleUpgradeID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<AGPVehicleBase*> Vehicles; // 0x0010(0x0010)
    int32_t Count; // 0x0020(0x0004)
    float VehicleLatestSpwanServerTime; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.DsFightBehitedFlowData (Size=0x38, Align=0x8)
struct FDsFightBehitedFlowData {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/DFMGameplay.DsFightHPGainedFlowData (Size=0x38, Align=0x8)
struct FDsFightHPGainedFlowData {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/DFMGameplay.DsFightHitFlowData (Size=0x60, Align=0x8)
struct FDsFightHitFlowData {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/DFMGameplay.DutyInfo (Size=0x58, Align=0x8)
struct FDutyInfo {
    ECharacterDuty CharacterDuty; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t priority; // 0x0004(0x0004)
    TSet<EAICharacterTag> allowArms; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGameplay.DynamicDialogueRecord (Size=0x40, Align=0x8)
struct FDynamicDialogueRecord : public FDescRowBase {
    FString DynamicAudioAssetPrefex; // 0x0010(0x0010)
    FString Path; // 0x0020(0x0010)
    ECharacterSpeakDynamicDialogueSwitchStatus DialogueSwitchStatus; // 0x0030(0x0001)
    ECharacterSpeakDynamicDialogueSwitchaAction DynamicDialogueSwitchAction; // 0x0031(0x0001)
    ECharacterSpeakDynamicDialogueSwitchAI_Health DialogueSwitchAI_Health; // 0x0032(0x0001)
    ECharacterSpeakDynamicDialogueSwitchPlayer_Health DialogueSwitchPlayer_Health; // 0x0033(0x0001)
    ECharacterSpeakDynamicDialogueSwitchTeammate DialogueSwitchTeammate; // 0x0034(0x0001)
    ECharacterSpeakDynamicDialogueSwitchLocation DialogueSwitchLocation; // 0x0035(0x0001)
    ECharacterSpeakDynamicDialogueSwitchTime_of_Day DialogueSwitchTime_of_Day; // 0x0036(0x0001)
    uint8_t Pad_00[0x1]; // 0x0037(0x0001)
    UGPAudioEventAsset* DynamicAudioAsset; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DynamicDialogueSwitchGroupRecord (Size=0x18, Align=0x8)
struct FDynamicDialogueSwitchGroupRecord : public FDescRowBase {
    FName GroupName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.DynamicSpatialFrequency (Size=0x14, Align=0x4)
struct FDynamicSpatialFrequency {
    float Dot; // 0x0000(0x0004)
    float MinPCT; // 0x0004(0x0004)
    float MaxPCT; // 0x0008(0x0004)
    float MinDistHz; // 0x000C(0x0004)
    float MaxDistHz; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.EdgeModelMeshKey (Size=0x38, Align=0x8)
struct FEdgeModelMeshKey {
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0000(0x0028)
    TArray<TSoftObjectPtr<UMaterialInterface>> OverrideMaterials; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ElevatorMovingInfo (Size=0x8, Align=0x4)
struct FElevatorMovingInfo {
    float CurElevatorMovingTime; // 0x0000(0x0004)
    float CurElevatorMovingOffset; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.EnemyLocationInfo (Size=0x30, Align=0x8)
struct FEnemyLocationInfo {
    TArray<FPlayerLocation> EnemyLocationArr; // 0x0000(0x0010)
    FVector DetectorLoc; // 0x0010(0x000C)
    int32_t DetectType; // 0x001C(0x0004)
    float MarkDuration; // 0x0020(0x0004)
    float RealWorldRange; // 0x0024(0x0004)
    bool bSpottedNotFire; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGameplay.EqsRCVWayPointInfo (Size=0x18, Align=0x8)
struct FEqsRCVWayPointInfo {
    FVector Location; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    ARCVWayPoint* WayPoint; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.EquipmentInfo (Size=0x30, Align=0x8)
struct FEquipmentInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    uint64_t Gid; // 0x0008(0x0008)
    float Health; // 0x0010(0x0004)
    float MaxHealth; // 0x0014(0x0004)
    float Durability; // 0x0018(0x0004)
    float MaxDurability; // 0x001C(0x0004)
    float TotalEquipSeceonds; // 0x0020(0x0004)
    float LastEquipTimeSeconds; // 0x0024(0x0004)
    float TotalApplyDamage; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.EventStateStruct (Size=0x58, Align=0x8)
struct FEventStateStruct {
    EEventType EventType; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TMap<ENightVisionEquipmentType, ENightVisionEquipmentState> StateMap; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ExchangeItemPlayerData (Size=0x10, Align=0x8)
struct FExchangeItemPlayerData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t ExchangeState; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitAwakeConfig (Size=0x18, Align=0x8)
struct FExitAwakeConfig {
    bool bDefaultAwake; // 0x0000(0x0001)
    bool bLimitAwakeTime; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float LimitAwakeTimeSec; // 0x0004(0x0004)
    UExitCheckerBase* AwakeChecker; // 0x0008(0x0008)
    UExitCheckerBase* SleepChecker; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ExitCloseConfig (Size=0xC, Align=0x4)
struct FExitCloseConfig {
    EExitCloseType ExitCloseType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t LimitedTime; // 0x0004(0x0004)
    int32_t EscapeCount; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitConditionItemEntry (Size=0x38, Align=0x8)
struct FExitConditionItemEntry {
    TArray<FName> ItemIdArray; // 0x0000(0x0010)
    FText ItemName; // 0x0010(0x0018)
    int32_t ItemNum; // 0x0028(0x0004)
    FName SpecialPassItemID; // 0x002C(0x0008)
    bool bRequireInRoundOnly; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ExitConditionEquipmentEntry (Size=0x2, Align=0x1)
struct FExitConditionEquipmentEntry {
    EExitConditionEquipmentType ExitConditionEquipment; // 0x0000(0x0001)
    EExitConditionEquipmentState ExitConditionEquipmentState; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.ExitConditionConfig (Size=0xA8, Align=0x8)
struct FExitConditionConfig {
    EExitConditionType ExitConditionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t PaidAmount; // 0x0004(0x0004)
    AInteractor_ExitPayment* Interactor_Payment; // 0x0008(0x0008)
    FExitConditionEquipmentEntry ExitConditionEquipmentEntry; // 0x0010(0x0002)
    uint8_t Pad_01[0x2]; // 0x0012(0x0002)
    FVector2D RoleLoadLimitRange; // 0x0014(0x0008)
    uint8_t Pad_02[0x4]; // 0x001C(0x0004)
    FExitConditionItemEntry ExitConditionItemEntry; // 0x0020(0x0038)
    FExitConditionItemEntry ExitConditionPayItemEntry; // 0x0058(0x0038)
    FText TipsTextTemplate; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGameplay.ExitCountdownConfig (Size=0x18, Align=0x8)
struct FExitCountdownConfig {
    float WaitTimeSec; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UExitCheckerBase* CountdownStartChecker; // 0x0008(0x0008)
    UExitCheckerBase* CountdownCancelChecker; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ExitCustomMapTipsBoxInfo (Size=0x20, Align=0x4)
struct FExitCustomMapTipsBoxInfo {
    ECustomMapTipsBoxType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ServerCountDownEndTime; // 0x0004(0x0004)
    ESOLUIIconType IconType; // 0x0008(0x0001)
    ESOLUIColorType ColorType; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
    FName TextKeyInExitMapTipsTextTable; // 0x000C(0x0008)
    FName TextStyle; // 0x0014(0x0008)
    bool bShowLine; // 0x001C(0x0001)
    uint8_t Pad_02[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ExitMapTipsTextConfigRow (Size=0x28, Align=0x8)
struct FExitMapTipsTextConfigRow : public FTableRowBase {
    FName TextKey; // 0x0008(0x0008)
    FText Text; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.ExitMethodConfig (Size=0x8, Align=0x4)
struct FExitMethodConfig {
    EExitMethodType ExitMethodType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t CountDown; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitOpenConfig (Size=0x98, Align=0x8)
struct FExitOpenConfig {
    EExitOpenType ExitOpenType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ActiveRatio; // 0x0004(0x0004)
    int32_t RandomWeight; // 0x0008(0x0004)
    int32_t FirstDelayTime; // 0x000C(0x0004)
    int32_t ResetDelayTime; // 0x0010(0x0004)
    bool bOpenInAdvance; // 0x0014(0x0001)
    bool bDesmoulinDelayOpenRequireItem; // 0x0015(0x0001)
    uint8_t Pad_01[0x2]; // 0x0016(0x0002)
    TArray<AInteractor_ExitTrigger*> InteractSwitch; // 0x0018(0x0010)
    FInteractSwitchRandomInfos SwitchRandomInfos; // 0x0028(0x0028)
    uint8_t Pad_02[0x1]; // 0x0050(0x0001)
    bool bSwitchAnd; // 0x0051(0x0001)
    uint8_t Pad_03[0x2]; // 0x0052(0x0002)
    int32_t ArrivalsSwitchCount; // 0x0054(0x0004)
    float SwitchDelayTime; // 0x0058(0x0004)
    bool bShowExitTriggerOnMap; // 0x005C(0x0001)
    uint8_t Pad_04[0x3]; // 0x005D(0x0003)
    AInteractor_ExitTrigger* InteractSwitchRandom; // 0x0060(0x0008)
    AInteractor_ExitPayment* Interactor_Exit; // 0x0068(0x0008)
    FText ExitOpenTipTemplate; // 0x0070(0x0018)
    int32_t PaidAmount; // 0x0088(0x0004)
    FName ItemID; // 0x008C(0x0008)
    int32_t ItemNum; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitResetConfig (Size=0xC, Align=0x4)
struct FExitResetConfig {
    bool bCanReset; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ResetInterval; // 0x0004(0x0004)
    int32_t ResetNum; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitStatisticsInfo (Size=0x20, Align=0x8)
struct FExitStatisticsInfo {
    int32_t ResetRealNum; // 0x0000(0x0004)
    int32_t CoolDownTargetTime; // 0x0004(0x0004)
    int32_t RealPlayerEscapeNum; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<ACharacter*> PaidPlayerArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ExitTriggerArray (Size=0x50, Align=0x8)
struct FExitTriggerArray {
    TSet<AInteractorBase*> Triggers; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ExitTriggerInfo (Size=0x10, Align=0x8)
struct FExitTriggerInfo {
    AInteractor_ExitTrigger* ExitTrigger; // 0x0000(0x0008)
    bool bEnable; // 0x0008(0x0001)
    bool bActive; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float ServerTriggerActiveTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitTriggersConfig (Size=0x50, Align=0x8)
struct FExitTriggersConfig {
    TSet<FName> TriggerActorTagSet; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ExitUIConfig (Size=0x298, Align=0x8)
struct FExitUIConfig {
    EExitUIStateType UIStateType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText Description; // 0x0008(0x0018)
    FText FalloutRevealPreDescription; // 0x0020(0x0018)
    FText Condition; // 0x0038(0x0018)
    FText MainText; // 0x0050(0x0018)
    FSoftObjectPath ExitIconPath; // 0x0068(0x0018)
    FLinearColor ExitIconColor; // 0x0080(0x0010)
    int32_t CountDownUrgent; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    FText TriggerNameText; // 0x0098(0x0018)
    FText TriggerMainText; // 0x00B0(0x0018)
    FText TriggerFunctionText; // 0x00C8(0x0018)
    FText TriggerDescText; // 0x00E0(0x0018)
    FSoftObjectPath TriggerIconPath; // 0x00F8(0x0018)
    FText NoticeAreaText; // 0x0110(0x0018)
    FText ExitAreaText; // 0x0128(0x0018)
    FText ExitOpenText; // 0x0140(0x0018)
    FText ExitOpenText_Desmoulin; // 0x0158(0x0018)
    FText ExitInteractButtonText_Desmoulin; // 0x0170(0x0018)
    TSoftObjectPtr<UObject> ExitInteractButtonIcon_Desmoulin; // 0x0188(0x0028)
    FText ExitAreaText_Reborn; // 0x01B0(0x0018)
    float ExitOpenTextDuration; // 0x01C8(0x0004)
    uint8_t Pad_02[0x4]; // 0x01CC(0x0004)
    TSoftObjectPtr<UObject> ExitBannerIconPath; // 0x01D0(0x0028)
    bool bCreateEventIconDefault; // 0x01F8(0x0001)
    bool bCreateIconDefault; // 0x01F9(0x0001)
    bool bDestroyMandelBrick; // 0x01FA(0x0001)
    bool bShowInSeamlessMap; // 0x01FB(0x0001)
    bool bShowInSeamlessMapCustom; // 0x01FC(0x0001)
    uint8_t Pad_03[0x3]; // 0x01FD(0x0003)
    FSoftObjectPath ExitIconPath_Seamless; // 0x0200(0x0018)
    FSoftObjectPath ExitIconPath_Seamless_Reborn; // 0x0218(0x0018)
    FLinearColor DefaultSlateColor_Seamless; // 0x0230(0x0010)
    bool bUseCustomMapIcon; // 0x0240(0x0001)
    uint8_t Pad_04[0x7]; // 0x0241(0x0007)
    FSoftObjectPath ExitIconPath_WaitingAwake; // 0x0248(0x0018)
    FSoftObjectPath ExitIconPath_Awake; // 0x0260(0x0018)
    FSoftObjectPath ExitIconPath_Close; // 0x0278(0x0018)
    bool bEnableCustomMapTipsBox; // 0x0290(0x0001)
    uint8_t Pad_05[0x7]; // 0x0291(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ExitUIInfo (Size=0x38, Align=0x8)
struct FExitUIInfo {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FLinearColor ExitIconColor; // 0x0004(0x0010)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FText Description; // 0x0018(0x0018)
    ESOLUIIconType ExitIconType; // 0x0030(0x0001)
    bool bEnableCountDown; // 0x0031(0x0001)
    uint8_t Pad_02[0x2]; // 0x0032(0x0002)
    int32_t ServerCountdownEndTime; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ExitVOConfig (Size=0xC8, Align=0x8)
struct FExitVOConfig {
    FName OtherPlayerOpenExit; // 0x0000(0x0008)
    FName SelfOrTeamOpenExit; // 0x0008(0x0008)
    FName RebornPlayerOpenExit; // 0x0010(0x0008)
    FName ExitSuccess; // 0x0018(0x0008)
    FName RebornPlayerExitSuccess; // 0x0020(0x0008)
    FName CloseRebornPlayerExit; // 0x0028(0x0008)
    FName DesmoulinPlayerOpenExit; // 0x0030(0x0008)
    FName DesmoulinPlayerExitSuccess; // 0x0038(0x0008)
    FName CloseDesmoulinPlayerExit; // 0x0040(0x0008)
    TSoftObjectPtr<USoundBase> SubmitSuccessSound3D; // 0x0048(0x0028)
    FName CloseExit; // 0x0070(0x0008)
    TMap<float, FName> CountDownLessThanSecondTipsInfo; // 0x0078(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ExtraContainerRepInfo (Size=0x3, Align=0x1)
struct FExtraContainerRepInfo {
    bool bFirstOpen; // 0x0000(0x0001)
    uint8_t DiffRPCNo; // 0x0001(0x0001)
    uint8_t DiffRPCNum; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMGameplay.FNameArrayStruct (Size=0x10, Align=0x8)
struct FFNameArrayStruct {
    TArray<FName> FNameArr; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FakeEnemyParams (Size=0x14, Align=0x4)
struct FFakeEnemyParams {
    int32_t MinNum; // 0x0000(0x0004)
    int32_t MaxNum; // 0x0004(0x0004)
    float MinRadius; // 0x0008(0x0004)
    float MaxRadius; // 0x000C(0x0004)
    float LastTime; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FeatureLevelTransition (Size=0x10, Align=0x8)
struct FFeatureLevelTransition {
    UCharacterLODFeatureLevel* From; // 0x0000(0x0008)
    UCharacterLODFeatureLevel* To; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FeatureLevelTransitionClass (Size=0x10, Align=0x8)
struct FFeatureLevelTransitionClass {
    TSubclassOf<UCharacterLODFeatureLevel> From; // 0x0000(0x0008)
    TSubclassOf<UCharacterLODFeatureLevel> To; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FightData (Size=0x38, Align=0x4)
struct FFightData {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/DFMGameplay.FingerprintInfo (Size=0x40, Align=0x8)
struct FFingerprintInfo {
    bool bSuccess; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t PlayerUin; // 0x0008(0x0008)
    int32_t FingerprintConfigID; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    FString FingerprintPassWord; // 0x0018(0x0010)
    FString DisturbMessage; // 0x0028(0x0010)
    FName SpecifyItemName; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerEmitterRankData (Size=0x8, Align=0x4)
struct FFireCrackerEmitterRankData {
    int32_t EmitterId; // 0x0000(0x0004)
    int32_t RankId; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerQualitySequencePathData (Size=0x28, Align=0x8)
struct FFireCrackerQualitySequencePathData {
    EPerfGearQualityLevel QualityLevel; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath SequencePath; // 0x0008(0x0018)
    float SequenceLength; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankDropTipsData (Size=0xC, Align=0x4)
struct FFireCrackerRankDropTipsData {
    int32_t TipActiveTimes; // 0x0000(0x0004)
    FName TipSceneName; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankDropData (Size=0x60, Align=0x10)
struct FFireCrackerRankDropData {
    bool bNeedDrop; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DropTipsTime; // 0x0004(0x0004)
    TArray<FFireCrackerRankDropTipsData> DropTipsDataArray; // 0x0008(0x0010)
    FName DropFXResourceId; // 0x0018(0x0008)
    FTransform DropOffset; // 0x0020(0x0030)
    float DropTime; // 0x0050(0x0004)
    float SpawnItemDelay; // 0x0054(0x0004)
    int32_t DropBoxId; // 0x0058(0x0004)
    float OnlyOwnDuration; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankScreenEffectData (Size=0xC, Align=0x4)
struct FFireCrackerRankScreenEffectData {
    FName ScreenEffectName; // 0x0000(0x0008)
    float ScreenEffectMaxDistance; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankExplodeData (Size=0x60, Align=0x10)
struct FFireCrackerRankExplodeData {
    float ExplodeTime; // 0x0000(0x0004)
    FName ExplodeFXResourceId; // 0x0004(0x0008)
    FName ExplodeSocketName; // 0x000C(0x0008)
    uint8_t Pad_00[0xC]; // 0x0014(0x000C)
    FTransform ExplodeOffset; // 0x0020(0x0030)
    float ExplodeRadius; // 0x0050(0x0004)
    int32_t AttackerValueId; // 0x0054(0x0004)
    bool bNeedHideModel; // 0x0058(0x0001)
    uint8_t Pad_01[0x7]; // 0x0059(0x0007)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankTrailData (Size=0x40, Align=0x10)
struct FFireCrackerRankTrailData {
    FName TrailFXResourceId; // 0x0000(0x0008)
    FName TrailSocketName; // 0x0008(0x0008)
    FTransform TrailOffset; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankIgniteData (Size=0x50, Align=0x10)
struct FFireCrackerRankIgniteData {
    float IgniteDelayTime; // 0x0000(0x0004)
    FName IgniteFXResourceId; // 0x0004(0x0008)
    FName IgniteSocketName; // 0x000C(0x0008)
    uint8_t Pad_00[0xC]; // 0x0014(0x000C)
    FTransform IgniteOffset; // 0x0020(0x0030)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerRankData (Size=0x1D0, Align=0x10)
struct FFireCrackerRankData {
    int32_t RankId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FRuntimeFloatCurve HeightPositionCurve; // 0x0008(0x00A0)
    uint8_t Pad_01[0x8]; // 0x00A8(0x0008)
    FFireCrackerRankIgniteData IgniteData; // 0x00B0(0x0050)
    FFireCrackerRankTrailData TrailData; // 0x0100(0x0040)
    TArray<FFireCrackerRankExplodeData> ExplodeDataArray; // 0x0140(0x0010)
    TArray<FFireCrackerRankScreenEffectData> ScreenEffectDataArray; // 0x0150(0x0010)
    FFireCrackerRankDropData DropData; // 0x0160(0x0060)
    float DestroyDelayTime; // 0x01C0(0x0004)
    uint8_t Pad_02[0xC]; // 0x01C4(0x000C)
};

// ScriptStruct /Script/DFMGameplay.FireCrackerTLog (Size=0x60, Align=0x8)
struct FFireCrackerTLog {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/DFMGameplay.FirefightingActionData (Size=0x24, Align=0x4)
struct FFirefightingActionData {
    EAnimType Type; // 0x0000(0x0001)
    EAnimFirefightingType AnimType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Duration; // 0x0004(0x0004)
    float SuccessMinTimeLeft; // 0x0008(0x0004)
    float AnimEndLength; // 0x000C(0x0004)
    FName ActionProcessName; // 0x0010(0x0008)
    FName FlagBuffType; // 0x0018(0x0008)
    bool bNeedLongPress; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/DFMGameplay.FirefightingItemData (Size=0x10, Align=0x8)
struct FFirefightingItemData {
    TArray<FResourceCommercializationItem> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FireworkRandomValue (Size=0x8, Align=0x4)
struct FFireworkRandomValue {
    float FireworkRandomMinValue; // 0x0000(0x0004)
    float FireworkRandomMaxValue; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FireworkFXInfo (Size=0x24, Align=0x4)
struct FFireworkFXInfo {
    FVector FXEndLoc; // 0x0000(0x000C)
    float FXEndLocRandomOffset; // 0x000C(0x0004)
    FFireworkRandomValue TrailingFXTotalRandomTime; // 0x0010(0x0008)
    FFireworkRandomValue FXScaleSize; // 0x0018(0x0008)
    bool bUseStraightPath; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/DFMGameplay.FireworkAreaInfo (Size=0x58, Align=0x8)
struct FFireworkAreaInfo {
    FVector AreaCenter; // 0x0000(0x000C)
    float AreaRadius; // 0x000C(0x0004)
    float AreaHeight; // 0x0010(0x0004)
    FVector FXStartLoc; // 0x0014(0x000C)
    int32_t FXRandomMinNum; // 0x0020(0x0004)
    int32_t FXRandomMaxNum; // 0x0024(0x0004)
    TArray<FFireworkFXInfo> FireworkFXInfoArray; // 0x0028(0x0010)
    FFireworkRandomValue FireworkFXShowDelayPeriod; // 0x0038(0x0008)
    FFireworkRandomValue TrailingFXTotalRandomTime; // 0x0040(0x0008)
    FFireworkRandomValue FXDefaultScaleSize; // 0x0048(0x0008)
    bool bUseStraightPath; // 0x0050(0x0001)
    uint8_t Pad_00[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/DFMGameplay.FireworkRandomProbabilityAndValue (Size=0xC, Align=0x4)
struct FFireworkRandomProbabilityAndValue {
    FFireworkRandomValue FireworkRandomValue; // 0x0000(0x0008)
    float FireworkProbabilityValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FishingLineTensionColorStop (Size=0x14, Align=0x4)
struct FFishingLineTensionColorStop {
    float Ratio; // 0x0000(0x0004)
    FLinearColor Color; // 0x0004(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FixTrackRocketLauncherAnimInstanceProxy (Size=0x50, Align=0x8)
struct FFixTrackRocketLauncherAnimInstanceProxy {
    TMap<FName, FRotator> CurrentBoneRelRotatorMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.FixedPointInfo (Size=0x10, Align=0x4)
struct FFixedPointInfo {
    int32_t Type; // 0x0000(0x0004)
    int32_t SubType; // 0x0004(0x0004)
    int32_t LocX; // 0x0008(0x0004)
    int32_t LocY; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FlameDamageVolumeConfig (Size=0x58, Align=0x8)
struct FFlameDamageVolumeConfig {
    float FlameTickInterval; // 0x0000(0x0004)
    float CharacterDamageInterval; // 0x0004(0x0004)
    bool bEnableForAI; // 0x0008(0x0001)
    bool bEnableForOB; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    FString FlameAttackerValueId; // 0x0010(0x0010)
    FString FlameDamageBuffId; // 0x0020(0x0010)
    FString AIFlameAttackerValueId; // 0x0030(0x0010)
    FString AIFlameDamageBuffId; // 0x0040(0x0010)
    UGPAudioEventAsset* FlameAudio; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FlamePerformConfig (Size=0x50, Align=0x8)
struct FFlamePerformConfig {
    TMap<FString, FFlameDamageVolumeConfig> FlameDamageVolumeConfigMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.FlashDroneLightCurveConfig (Size=0x78, Align=0x8)
struct FFlashDroneLightCurveConfig {
    TSoftObjectPtr<UCurveFloat> CurveFloatPath; // 0x0000(0x0028)
    TSoftObjectPtr<UCurveVector> CurveVectorPath; // 0x0028(0x0028)
    FName ParamName; // 0x0050(0x0008)
    FName MaterialTagName; // 0x0058(0x0008)
    UMeshComponent* MeshCom; // 0x0060(0x0008)
    UCurveFloat* CurveFloat; // 0x0068(0x0008)
    UCurveVector* CurveVector; // 0x0070(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FlashDroneLightSpotLightCurveConfig (Size=0x70, Align=0x8)
struct FFlashDroneLightSpotLightCurveConfig {
    TSoftObjectPtr<UCurveFloat> IntensityCurveFloatPath; // 0x0000(0x0028)
    TSoftObjectPtr<UCurveFloat> OuterConeAngleCurveFloatPath; // 0x0028(0x0028)
    FName SpotLightTagName; // 0x0050(0x0008)
    USpotLightComponent* SpotLightComponent; // 0x0058(0x0008)
    UCurveFloat* IntensityCurveFloat; // 0x0060(0x0008)
    UCurveFloat* OuterConeAngleCurveFloat; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FloatBlackBroadValue (Size=0x30, Align=0x8)
struct FFloatBlackBroadValue {
    float ConfigValue; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FBlackboardKeySelector ConfigValueKey; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameplay.FoliageCombustibleStateInfo (Size=0x30, Align=0x8)
struct FFoliageCombustibleStateInfo : public FFastArraySerializerItem {
    int32_t UnitID; // 0x000C(0x0004)
    uint8_t CombustibleStateValue; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float FireResistance; // 0x0014(0x0004)
    float FireResistanceDrain; // 0x0018(0x0004)
    float FireResistanceDrainInterval; // 0x001C(0x0004)
    TArray<int32_t> ExtinguishedGroundFireCells; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FoliageCombustibleStateArray (Size=0x120, Align=0x8)
struct FFoliageCombustibleStateArray : public FFastArraySerializer {
    TArray<FFoliageCombustibleStateInfo> StateRecords; // 0x0108(0x0010)
    ABreakableFoliage* BreakableFoliage; // 0x0118(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FoliagePendingCombustibleStageEffect (Size=0x10, Align=0x8)
struct FFoliagePendingCombustibleStageEffect {
    UFXResourceContainerComponent* Effect; // 0x0000(0x0008)
    int32_t EffectHandle; // 0x0008(0x0004)
    float FadeOutTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FoliagePointDamageInfo (Size=0x14, Align=0x4)
struct FFoliagePointDamageInfo : public FFastArraySerializerItem {
    float CumulativeDamageValue; // 0x000C(0x0004)
    int32_t UniqueID; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FoliagePointDamageArray (Size=0x120, Align=0x8)
struct FFoliagePointDamageArray : public FFastArraySerializer {
    TArray<FFoliagePointDamageInfo> DamageRecords; // 0x0108(0x0010)
    ABreakableFoliage* BreakableFoliage; // 0x0118(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FoliageRadialDamageInfo (Size=0x20, Align=0x4)
struct FFoliageRadialDamageInfo : public FFastArraySerializerItem {
    float DamageValue; // 0x000C(0x0004)
    float HitRadius; // 0x0010(0x0004)
    FVector_NetQuantize HitPosition; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMGameplay.FoliageRadialDamageArray (Size=0x120, Align=0x8)
struct FFoliageRadialDamageArray : public FFastArraySerializer {
    TArray<FFoliageRadialDamageInfo> DamageRecords; // 0x0108(0x0010)
    ABreakableFoliage* BreakableFoliage; // 0x0118(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FollowPositionData (Size=0x14, Align=0x4)
struct FFollowPositionData {
    FVector Position; // 0x0000(0x000C)
    int32_t AICounter; // 0x000C(0x0004)
    bool bIsValid; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.FootprintAutoTraceData (Size=0x10, Align=0x4)
struct FFootprintAutoTraceData {
    uint32_t PlayerUid; // 0x0000(0x0004)
    int32_t StartGroupId; // 0x0004(0x0004)
    int32_t TargetGroupId; // 0x0008(0x0004)
    float StartTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FootprintCellData (Size=0x10, Align=0x8)
struct FFootprintCellData {
    TArray<int32_t> FootprintGroups; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FootprintSyncMetaData (Size=0x14, Align=0x4)
struct FFootprintSyncMetaData {
    bool bIsValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t PlayerUid; // 0x0004(0x0004)
    uint32_t CellIdx; // 0x0008(0x0004)
    uint32_t GroupID; // 0x000C(0x0004)
    uint8_t MainNum; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.FootprintSyncSearchData (Size=0x38, Align=0x8)
struct FFootprintSyncSearchData {
    bool bIsNew; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t PlayerUid; // 0x0004(0x0004)
    uint64_t RealUin; // 0x0008(0x0008)
    uint8_t SearchCount; // 0x0010(0x0001)
    uint8_t SearchFootprintCount; // 0x0011(0x0001)
    uint8_t Pad_01[0x2]; // 0x0012(0x0002)
    int32_t LastSearchGroupId; // 0x0014(0x0004)
    float FootprintTime; // 0x0018(0x0004)
    uint8_t Pad_02[0x4]; // 0x001C(0x0004)
    int64_t HeroId; // 0x0020(0x0008)
    bool bIsEnemy; // 0x0028(0x0001)
    uint8_t HelmetLv; // 0x0029(0x0001)
    uint8_t BreastPlateLv; // 0x002A(0x0001)
    uint8_t Pad_03[0x1]; // 0x002B(0x0001)
    float Distance; // 0x002C(0x0004)
    bool bIsDead; // 0x0030(0x0001)
    bool bIsExit; // 0x0031(0x0001)
    uint8_t Pad_04[0x6]; // 0x0032(0x0006)
};

// ScriptStruct /Script/DFMGameplay.ForbiddenAreaCheckPair (Size=0x10, Align=0x8)
struct FForbiddenAreaCheckPair {
    AActor* CheckActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.FormationSlot (Size=0x30, Align=0x8)
struct FFormationSlot {
    FVector Offset; // 0x0000(0x000C)
    float Yaw; // 0x000C(0x0004)
    FDataTableRowHandle InteractiveGroupName; // 0x0010(0x0010)
    float IntervalTimeMin; // 0x0020(0x0004)
    float IntervalTimeMax; // 0x0024(0x0004)
    float Percentage; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.FramePredictBlackListStructure (Size=0x18, Align=0x8)
struct FFramePredictBlackListStructure : public FTableRowBase {
    FString FramePredictMapName; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FreeBuildFortificationDataConfigRow (Size=0x2E0, Align=0x8)
struct FFreeBuildFortificationDataConfigRow : public FDescRowBase {
    int32_t SkillID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText SkillDisplayName; // 0x0018(0x0018)
    FText ShortName; // 0x0030(0x0018)
    FText InteractName; // 0x0048(0x0018)
    TSoftObjectPtr<UObject> InteractSoftIcon; // 0x0060(0x0028)
    FSoftObjectPath Normal; // 0x0088(0x0018)
    FSoftObjectPath Disable; // 0x00A0(0x0018)
    FText TipsText; // 0x00B8(0x0018)
    TSoftClassPtr<AActor> SelectPositionClass; // 0x00D0(0x0028)
    TSoftClassPtr<AActor> ValidateSelectPositionClass; // 0x00F8(0x0028)
    TSoftClassPtr<AActor> FortificationProxyClass; // 0x0120(0x0028)
    TSoftClassPtr<ADFFixedWeaponPawn> FixedWeaponClass; // 0x0148(0x0028)
    TMap<FName, TSoftClassPtr<AActor>> BreakableItemSubFortificationProxyClass; // 0x0170(0x0050)
    TMap<FName, FFreeBuildSubFortificationDependInfo> BreakableItemSubFortificationProxyBuildDepend; // 0x01C0(0x0050)
    TMap<FName, FFreeBuildSubFortificationContinueBreakGroup> BreakableItemSubFortificationProxyContinueBreak; // 0x0210(0x0050)
    float RecycleTime; // 0x0260(0x0004)
    bool bDefaultShowFortificationProxy; // 0x0264(0x0001)
    uint8_t Pad_01[0x3]; // 0x0265(0x0003)
    TSoftObjectPtr<UObject> RedeployIconPath; // 0x0268(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FreeBuildPlaceAudioEventAsset; // 0x0290(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FreeBuildCreatedAudioEventAsset; // 0x02B8(0x0028)
};

// ScriptStruct /Script/DFMGameplay.FreeBuildSubFortificationDependInfo (Size=0x10, Align=0x8)
struct FFreeBuildSubFortificationDependInfo {
    TArray<FName> DependList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FreeBuildSubFortificationContinueBreakGroup (Size=0x10, Align=0x8)
struct FFreeBuildSubFortificationContinueBreakGroup {
    TArray<FFreeBuildSubFortificationDependInfo> ContinueBreakGroupArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.FreezeValueRangeConfig (Size=0x38, Align=0x8)
struct FFreezeValueRangeConfig {
    float MinValue; // 0x0000(0x0004)
    float MaxValue; // 0x0004(0x0004)
    TArray<FAreaBuffData> ApplyBuffIDs; // 0x0008(0x0010)
    ECharacterPart ApplyBuffPart; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float ApplyBuffDuration; // 0x001C(0x0004)
    TArray<int32_t> RemoveBuffIDs; // 0x0020(0x0010)
    ECharacterPart RemoveBuffPart; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.FreezeValueData (Size=0xB0, Align=0x8)
struct FFreezeValueData : public FDescRowBase {
    FName Key; // 0x0010(0x0008)
    int32_t AreaID; // 0x0018(0x0004)
    int32_t LiquidNitrogenAreaBuffID; // 0x001C(0x0004)
    TArray<int32_t> FreezeDecayPreventBuffIDs; // 0x0020(0x0010)
    int32_t FreezeValueBuffID; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<EDFMGamePlayMode> AreaGameMode; // 0x0038(0x0010)
    ECharacterPart BuffPart; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    float FreezeIncreaseRate; // 0x004C(0x0004)
    float FreezeDecreaseRate; // 0x0050(0x0004)
    float FreezeUpdateInterval; // 0x0054(0x0004)
    float FreezeDecayDelay; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
    TArray<FFreezeValueRangeConfig> FreezeRangeConfigs; // 0x0060(0x0010)
    bool bEnableDecayDelay; // 0x0070(0x0001)
    uint8_t Pad_03[0x7]; // 0x0071(0x0007)
    TArray<int32_t> PersistentAreaBuffIDs; // 0x0078(0x0010)
    TArray<int32_t> AreaBoundBuffIDs; // 0x0088(0x0010)
    TArray<int32_t> TeammateRemoveBuffIDs; // 0x0098(0x0010)
    ECharacterPart TeammateRemoveBuffPart; // 0x00A8(0x0001)
    uint8_t Pad_04[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/DFMGameplay.FunctionKeyActionLogic (Size=0xC, Align=0x4)
struct FFunctionKeyActionLogic {
    FName ActionOrAxisName; // 0x0000(0x0008)
    EKeyActionLogic KeyActionLogic; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.GMCoverDrawInfo (Size=0x24, Align=0x4)
struct FGMCoverDrawInfo {
    FVector Location; // 0x0000(0x000C)
    bool bCanPeekLeft; // 0x000C(0x0001)
    bool bCanPeekRight; // 0x000D(0x0001)
    bool bIsHigh; // 0x000E(0x0001)
    uint8_t Pad_00[0x1]; // 0x000F(0x0001)
    FVector Direction; // 0x0010(0x000C)
    bool bIsChosen; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    float CoverHeight; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMGameplay.GPAIFocusTargetInfo (Size=0x18, Align=0x8)
struct FGPAIFocusTargetInfo {
    AActor* FocusActor; // 0x0000(0x0008)
    FVector FocusLocation; // 0x0008(0x000C)
    bool bFocusOnActor; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.GPContext (Size=0x78, Align=0x8)
struct FGPContext {
    ADramaArea* RelatedArea; // 0x0000(0x0008)
    AAIController* BoundController; // 0x0008(0x0008)
    ACharacter* ControlledCharacter; // 0x0010(0x0008)
    int32_t Ready; // 0x0018(0x0004)
    int32_t Step; // 0x001C(0x0004)
    int32_t PathIdx; // 0x0020(0x0004)
    FVector Relative; // 0x0024(0x000C)
    FVector InitPosition; // 0x0030(0x000C)
    bool bSquadCommander; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    TArray<FAngleRange> AngleRanges; // 0x0040(0x0010)
    float MinRadius; // 0x0050(0x0004)
    float MaxRadius; // 0x0054(0x0004)
    float MinStartTime; // 0x0058(0x0004)
    float MaxStartTime; // 0x005C(0x0004)
    float MinStartTime_Shield; // 0x0060(0x0004)
    float MaxStartTime_Shield; // 0x0064(0x0004)
    float LastMinStartTime; // 0x0068(0x0004)
    float LastMaxStartTime; // 0x006C(0x0004)
    bool bIsGuarder; // 0x0070(0x0001)
    uint8_t Pad_01[0x3]; // 0x0071(0x0003)
    int32_t LastFormationID; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGameplay.GPMotionState (Size=0x2, Align=0x1)
struct FGPMotionState {
    uint8_t Pad_00[0x2]; // 0x0000(0x0002)
};

// ScriptStruct /Script/DFMGameplay.GPatrolWPConfig (Size=0x50, Align=0x10)
struct FGPatrolWPConfig {
    FVector KeyLocation; // 0x0000(0x000C)
    uint8_t Pad_00[0x44]; // 0x000C(0x0044)
};

// ScriptStruct /Script/DFMGameplay.GameBrocastMsg (Size=0xF8, Align=0x8)
struct FGameBrocastMsg {
    EGameBrocastChannel Channel; // 0x0000(0x0001)
    EGameBrocastType BrocastType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FBrocastKillInfo KillInfo; // 0x0008(0x0078)
    FBroadcastGameInfo GameInfo; // 0x0080(0x0020)
    FBroadcastTeamInfo TeamInfo; // 0x00A0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00A1(0x0007)
    uint64_t Name1Uin; // 0x00A8(0x0008)
    FText Name1; // 0x00B0(0x0018)
    uint64_t Name2Uin; // 0x00C8(0x0008)
    FText Name2; // 0x00D0(0x0018)
    TArray<int32_t> TeamIds; // 0x00E8(0x0010)
};

// ScriptStruct /Script/DFMGameplay.GamePlayModeDamageValue (Size=0x8, Align=0x4)
struct FGamePlayModeDamageValue {
    float HPDamage; // 0x0000(0x0004)
    float ArmorDamage; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.GemGameSettings (Size=0x40, Align=0x8)
struct FGemGameSettings {
    FString MapName; // 0x0000(0x0010)
    FString SceneLoc; // 0x0010(0x0010)
    FString MapLoc; // 0x0020(0x0010)
    FString MapSize; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.GeneralSkillInfo (Size=0x8, Align=0x4)
struct FGeneralSkillInfo {
    uint32_t SkillID; // 0x0000(0x0004)
    uint32_t SkillLevel; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.GlassBreakeInfo (Size=0x18, Align=0x4)
struct FGlassBreakeInfo {
    FVector LocalPosition; // 0x0000(0x000C)
    FVector LocalScale; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.GlobalAIDifficultyFactor (Size=0x14, Align=0x4)
struct FGlobalAIDifficultyFactor {
    float HitRateFactor; // 0x0000(0x0004)
    float DamageFactor; // 0x0004(0x0004)
    float HPFactor; // 0x0008(0x0004)
    float ItemValueFactor; // 0x000C(0x0004)
    float MoveRateFactor; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.GlobalAIStyleInfo (Size=0xC, Align=0x4)
struct FGlobalAIStyleInfo {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.GrenadeRecord (Size=0x14, Align=0x4)
struct FGrenadeRecord {
    TWeakObjectPtr<AActor> GrenadeRef; // 0x0000(0x0008)
    TWeakObjectPtr<ACharacter> WeaponOwner; // 0x0008(0x0008)
    bool Marked; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.GridSize (Size=0x60, Align=0x8)
struct FGridSize {
    int32_t ID; // 0x0000(0x0004)
    int32_t StartX; // 0x0004(0x0004)
    int32_t StartY; // 0x0008(0x0004)
    int32_t Length; // 0x000C(0x0004)
    int32_t Height; // 0x0010(0x0004)
    int8_t LogicHalfUnitX; // 0x0014(0x0001)
    int8_t LogicHalfUnitY; // 0x0015(0x0001)
    uint8_t Pad_00[0x4A]; // 0x0016(0x004A)
};

// ScriptStruct /Script/DFMGameplay.GroupControllers (Size=0x10, Align=0x8)
struct FGroupControllers {
    TArray<AAIController*> ControllerList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.GroupMember (Size=0xC, Align=0x4)
struct FGroupMember {
    int32_t ID; // 0x0000(0x0004)
    uint8_t Pad_00[0x8]; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.GroupNpcName (Size=0x10, Align=0x8)
struct FGroupNpcName {
    UDataTable* NpcTemplateTable; // 0x0000(0x0008)
    FName NpcName; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.GroupTemplateTable (Size=0x28, Align=0x8)
struct FGroupTemplateTable : public FDescRowBase {
    TArray<FGroupNpcName> GroupMember; // 0x0010(0x0010)
    TSubclassOf<UObject> ConfigObjectClass; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.GroupThreatCharacterQueryDetail (Size=0x18, Align=0x8)
struct FGroupThreatCharacterQueryDetail {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    ACharacter* Character; // 0x0008(0x0008)
    float ThreatValue; // 0x0010(0x0004)
    bool IsSuccess; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.GuardData (Size=0x14, Align=0x4)
struct FGuardData {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/DFMGameplay.GuidedRocketMovementParam (Size=0x30, Align=0x4)
struct FGuidedRocketMovementParam {
    FVector BulletSpawnLoc; // 0x0000(0x000C)
    FVector BulletTargetLoc; // 0x000C(0x000C)
    FRotator BulletFireRot; // 0x0018(0x000C)
    float MaxSpeed; // 0x0024(0x0004)
    float EngineAcc; // 0x0028(0x0004)
    bool bSpecialExplode; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.HPGainedData (Size=0x28, Align=0x8)
struct FHPGainedData : public FBasicData {
    uint8_t Pad_00[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HardPointConfig (Size=0x10, Align=0x4)
struct FHardPointConfig {
    FName NameInIcon; // 0x0000(0x0008)
    int32_t ActiveCountdownTime; // 0x0008(0x0004)
    float ActiveDuration; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HardPointConfigRow (Size=0x38, Align=0x8)
struct FHardPointConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t FirstUnlockIndex; // 0x0014(0x0004)
    float FirstUnlockActiveCountdownTime; // 0x0018(0x0004)
    int32_t TeamOccupyIntervalScore; // 0x001C(0x0004)
    float TeamOccupyInterval; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<FHardPointConfig> HardPointConfigArr; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HealthBuffTrigger (Size=0x10, Align=0x4)
struct FHealthBuffTrigger {
    uint32_t BuffId; // 0x0000(0x0004)
    TriggerBuffType TriggerType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float TriggerRate; // 0x0008(0x0004)
    float AdditionTriggerRate; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HealthStateBuffConfig (Size=0x14, Align=0x4)
struct FHealthStateBuffConfig {
    uint32_t BuffID; // 0x0000(0x0004)
    float MinHealth; // 0x0004(0x0004)
    float MaxHealth; // 0x0008(0x0004)
    float MinTriggerRate; // 0x000C(0x0004)
    float MaxTriggerRate; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HealthStateTriggerRow (Size=0x30, Align=0x8)
struct FHealthStateTriggerRow : public FDescRowBase {
    ECharacterPart CharacterPart; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FHealthBuffTrigger> BuffTriggers; // 0x0018(0x0010)
    uint32_t BrokenBuffId; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HealthSystemAttributeDisplayRow (Size=0x40, Align=0x8)
struct FHealthSystemAttributeDisplayRow : public FDescRowBase {
    FName PropertyName; // 0x0010(0x0008)
    FName PropertyDisplayName; // 0x0018(0x0008)
    EHealthAttributeUnit Unit; // 0x0020(0x0004)
    uint8_t RoundNum; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FText Suffix; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGameplay.HelmetConfigRow (Size=0x1A0, Align=0x10)
struct FHelmetConfigRow : public FTableRowBase {
    uint64_t ItemId; // 0x0008(0x0008)
    TSoftObjectPtr<UAnimSequence> HelmetCloseMask; // 0x0010(0x0028)
    FName HelmetCloseName; // 0x0038(0x0008)
    float HelmetCloseTime; // 0x0040(0x0004)
    FName HelmetOpenName; // 0x0044(0x0008)
    float HelmetOpenTime; // 0x004C(0x0004)
    TSoftObjectPtr<USkeletalMesh> MaskMeshPath; // 0x0050(0x0028)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)
    FTransform RelativeTransform; // 0x0080(0x0030)
    FName MeshAttachSocket; // 0x00B0(0x0008)
    float HiddenMaskTime; // 0x00B8(0x0004)
    float LogicMaskTime; // 0x00BC(0x0004)
    EHelmetMaskType MaskType; // 0x00C0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00C1(0x0007)
    TSoftClassPtr<AActor> NightVisionPath; // 0x00C8(0x0028)
    TSoftObjectPtr<UTexture> LMT_LUTPath; // 0x00F0(0x0028)
    float NightVisionSkillLeftTime; // 0x0118(0x0004)
    float DelayFadeInAnimTime; // 0x011C(0x0004)
    float DelayFadeOutAnimTime; // 0x0120(0x0004)
    float DelayOpenFunTime; // 0x0124(0x0004)
    float DelayCloseFunTime; // 0x0128(0x0004)
    FLinearColor NightVisionDeviceColor0; // 0x012C(0x0010)
    FLinearColor NightVisionDeviceColor1; // 0x013C(0x0010)
    bool bUseEquipOverride; // 0x014C(0x0001)
    uint8_t Pad_02[0x3]; // 0x014D(0x0003)
    float GrainJitter; // 0x0150(0x0004)
    float GrainIntensity; // 0x0154(0x0004)
    TSoftClassPtr<UDFMNightVisionAnimInstance> NightVisionAnimBP; // 0x0158(0x0028)
    UGPAudioEventAsset* NightVisionStart1P; // 0x0180(0x0008)
    UGPAudioEventAsset* NightVisionEnd1P; // 0x0188(0x0008)
    UGPAudioEventAsset* NightVisionStart3P; // 0x0190(0x0008)
    UGPAudioEventAsset* NightVisionEnd3P; // 0x0198(0x0008)
};

// ScriptStruct /Script/DFMGameplay.HelmetFunctionRow (Size=0x410, Align=0x8)
struct FHelmetFunctionRow : public FArmorFunctionBaseRow {
    int32_t DamageHeadDamagesReduction; // 0x0148(0x0004)
    float MaxHP; // 0x014C(0x0004)
    TSet<float> HPDamageSet; // 0x0150(0x0050)
    FSoftObjectPath BorderTexturePath; // 0x01A0(0x0018)
    FSoftObjectPath SurfaceTexturePath; // 0x01B8(0x0018)
    TSoftObjectPtr<UStaticMesh> HelmetMeshPtr; // 0x01D0(0x0028)
    TSoftObjectPtr<UMaterialInterface> HelmetMaterialPtr; // 0x01F8(0x0028)
    TArray<FSoftObjectPath> DamageTexturePaths; // 0x0220(0x0010)
    float DamageImageSizeScale; // 0x0230(0x0004)
    float CrackFadeOutTime; // 0x0234(0x0004)
    FSoftObjectPath HelmetBreakAudioPath; // 0x0238(0x0018)
    TSoftObjectPtr<UMaterialInterface> HelmetPostMaterialPtr; // 0x0250(0x0028)
    float BorderSizeScale; // 0x0278(0x0004)
    uint8_t Pad_00[0x4]; // 0x027C(0x0004)
    TSoftObjectPtr<UMaterialInterface> HelmetPostMaterialPtr_HighQuality; // 0x0280(0x0028)
    float FaceMaskDistance; // 0x02A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x02AC(0x0004)
    TSoftObjectPtr<UCurveFloat> DistanceCurve; // 0x02B0(0x0028)
    int32_t HeadsetId; // 0x02D8(0x0004)
    int32_t CrispModeHeadsetId; // 0x02DC(0x0004)
    float PerformanceScore; // 0x02E0(0x0004)
    bool bHasNightVisionGoggles; // 0x02E4(0x0001)
    uint8_t Pad_02[0x3]; // 0x02E5(0x0003)
    FSoftObjectPath NightVisionBorderTexturePath; // 0x02E8(0x0018)
    TMap<EPerfGearQualityLevel, TSubclassOf<UUserWidget>> NightVisionMaskBPPaths; // 0x0300(0x0050)
    FName FadeInAnim_UI; // 0x0350(0x0008)
    FName FadeOutAnim_UI; // 0x0358(0x0008)
    TMap<FName, TSoftObjectPtr<UCurveFloat>> FadeInFloatParams; // 0x0360(0x0050)
    float FadeinTime; // 0x03B0(0x0004)
    uint8_t Pad_03[0x4]; // 0x03B4(0x0004)
    TMap<FName, TSoftObjectPtr<UCurveFloat>> FadeOutFloatParams; // 0x03B8(0x0050)
    float FadeoutTime; // 0x0408(0x0004)
    bool bHideMaskOn; // 0x040C(0x0001)
    uint8_t Pad_04[0x3]; // 0x040D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.HelmetMaskDamageInfo (Size=0x30, Align=0x8)
struct FHelmetMaskDamageInfo {
    uint64_t Gid; // 0x0000(0x0008)
    uint64_t ItemId; // 0x0008(0x0008)
    float MaxHP; // 0x0010(0x0004)
    float CurHP; // 0x0014(0x0004)
    bool IsUpdateFromDamage; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FDamageViewInfo> DamageInfoArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HeroAccessoryItem (Size=0x28, Align=0x8)
struct FHeroAccessoryItem {
    uint64_t BelongToHeroId; // 0x0000(0x0008)
    uint64_t prop_id; // 0x0008(0x0008)
    int64_t slot; // 0x0010(0x0008)
    int64_t unlock_time; // 0x0018(0x0008)
    uint32_t card_level; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HeroAccessoryItem_Simp (Size=0x14, Align=0x4)
struct FHeroAccessoryItem_Simp {
    uint8_t hero_id; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t prop_id; // 0x0004(0x0004)
    uint8_t slot; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
    uint32_t unlock_time; // 0x000C(0x0004)
    uint32_t card_level; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HeroAccessoryItemsStruct (Size=0x10, Align=0x8)
struct FHeroAccessoryItemsStruct {
    TArray<FHeroAccessoryItem> HeroAccessoryItems; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HeroAccessoryItemsStruct_Simp (Size=0x10, Align=0x8)
struct FHeroAccessoryItemsStruct_Simp {
    TArray<FHeroAccessoryItem_Simp> HeroAccessoryItems_Simp; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HeroFingerprintConfig (Size=0x98, Align=0x8)
struct FHeroFingerprintConfig {
    int32_t FingerprintConfigID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UObject> HeroIcon; // 0x0008(0x0028)
    FText HeroName; // 0x0030(0x0018)
    FText DialogText; // 0x0048(0x0018)
    TSoftObjectPtr<UObject> FingerprintImage; // 0x0060(0x0028)
    TArray<TSoftObjectPtr<UObject>> FingerprintPartImage; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentBattleExpNotify (Size=0x40, Align=0x8)
struct FHighlightMomentBattleExpNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    FString ExpStartTime; // 0x0008(0x0010)
    FString ExpEndTime; // 0x0018(0x0010)
    uint64_t ExpGained; // 0x0028(0x0008)
    uint64_t ExpBefore; // 0x0030(0x0008)
    int32_t ExpSource; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentDeployBeaconNotify (Size=0x20, Align=0x8)
struct FHighlightMomentDeployBeaconNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    FText ZoneName; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentEnterVehicleNotify (Size=0x28, Align=0x8)
struct FHighlightMomentEnterVehicleNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    int32_t VehicleID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText VehicleName; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentGameStartNotify (Size=0x80, Align=0x8)
struct FHighlightMomentGameStartNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    int64_t StartAssetValue; // 0x0008(0x0008)
    TArray<uint64_t> EquipmentIds; // 0x0010(0x0010)
    TArray<uint64_t> WeaponGids; // 0x0020(0x0010)
    TArray<uint64_t> Teammates; // 0x0030(0x0010)
    int32_t GameModeID; // 0x0040(0x0004)
    int32_t SubModeID; // 0x0044(0x0004)
    uint64_t MapId; // 0x0048(0x0008)
    uint64_t MatchModeId; // 0x0050(0x0008)
    uint64_t GameRule; // 0x0058(0x0008)
    int32_t rank_match_score; // 0x0060(0x0004)
    bool is_ranked_match; // 0x0064(0x0001)
    uint8_t Pad_00[0x3]; // 0x0065(0x0003)
    int32_t CampId; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    uint64_t HeroId; // 0x0070(0x0008)
    uint64_t HeroFashionId; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentKillVehicle (Size=0x38, Align=0x8)
struct FHighlightMomentKillVehicle {
    bool bHighThreatTarketKill; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t VehicleId; // 0x0008(0x0008)
    int32_t VehicleCamp; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    uint64_t WeaponId; // 0x0018(0x0008)
    uint64_t WeaponGid; // 0x0020(0x0008)
    int32_t SkillId; // 0x0028(0x0004)
    uint8_t Pad_02[0x4]; // 0x002C(0x0004)
    uint64_t AttackValueId; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentMPSettlementInfo (Size=0x28, Align=0x8)
struct FHighlightMomentMPSettlementInfo {
    uint64_t RoomId; // 0x0000(0x0008)
    float GameDuration; // 0x0008(0x0004)
    int32_t Exp; // 0x000C(0x0004)
    int32_t RankScore; // 0x0010(0x0004)
    int32_t RankLevelIncrease; // 0x0014(0x0004)
    int32_t KillNo; // 0x0018(0x0004)
    int32_t AssistNo; // 0x001C(0x0004)
    int32_t DeadNum; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentMPSettlementInfoFromDS (Size=0x50, Align=0x8)
struct FHighlightMomentMPSettlementInfoFromDS {
    uint64_t RoomId; // 0x0000(0x0008)
    float GameDuration; // 0x0008(0x0004)
    int32_t WinnerResult; // 0x000C(0x0004)
    int32_t KillNo; // 0x0010(0x0004)
    int32_t AssistNo; // 0x0014(0x0004)
    int32_t RebornNum; // 0x0018(0x0004)
    int32_t RescueNum; // 0x001C(0x0004)
    int32_t BeRescueNum; // 0x0020(0x0004)
    int32_t DeadNum; // 0x0024(0x0004)
    int32_t ZoneTakenNo; // 0x0028(0x0004)
    bool bMvpTeam; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    int32_t LeftVotes; // 0x0030(0x0004)
    int32_t TotalScore; // 0x0034(0x0004)
    TArray<uint64_t> Game_achievements; // 0x0038(0x0010)
    uint8_t MatchOverReason; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentMPSettlementInfoFromView (Size=0x1, Align=0x1)
struct FHighlightMomentMPSettlementInfoFromView {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentPlayerRebornNotify (Size=0x40, Align=0x8)
struct FHighlightMomentPlayerRebornNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    int32_t RebornType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString PlayerGopenid; // 0x0010(0x0010)
    FString SaverGopenid; // 0x0020(0x0010)
    FString SaveDuration; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentSOLBeRescueNotify (Size=0x40, Align=0x8)
struct FHighlightMomentSOLBeRescueNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    FString EventTime; // 0x0008(0x0010)
    FString BeRescuePlaygopenid; // 0x0018(0x0010)
    FString RescuedPlaygopenid; // 0x0028(0x0010)
    int32_t RescueType; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentSOLRescueNotify (Size=0x40, Align=0x8)
struct FHighlightMomentSOLRescueNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    FString EventTime; // 0x0008(0x0010)
    FString RescuePlaygopenid; // 0x0018(0x0010)
    FString BeRescuedPlaygopenid; // 0x0028(0x0010)
    int32_t RescueType; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentSOLSettlementInfo (Size=0x38, Align=0x8)
struct FHighlightMomentSOLSettlementInfo {
    uint64_t RoomId; // 0x0000(0x0008)
    float GameDuration; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString ExitPointName; // 0x0010(0x0010)
    int32_t RankScore; // 0x0020(0x0004)
    int32_t RankLevelIncrease; // 0x0024(0x0004)
    int32_t KillNo; // 0x0028(0x0004)
    int32_t AssistNo; // 0x002C(0x0004)
    int32_t DeadNum; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentSOLSettlementInfoFromDS (Size=0x58, Align=0x8)
struct FHighlightMomentSOLSettlementInfoFromDS {
    uint64_t RoomId; // 0x0000(0x0008)
    int32_t KillNo; // 0x0008(0x0004)
    int32_t AssistNo; // 0x000C(0x0004)
    float GameDuration; // 0x0010(0x0004)
    int32_t AssetsGained; // 0x0014(0x0004)
    int32_t EndAssetsValue; // 0x0018(0x0004)
    int32_t EndCaseValue; // 0x001C(0x0004)
    uint8_t bIsEscape; // 0x0020(0x0001)
    uint8_t MatchOverReason; // 0x0021(0x0001)
    uint8_t Pad_00[0x2]; // 0x0022(0x0002)
    int32_t RescueNum; // 0x0024(0x0004)
    int32_t BeRescueNum; // 0x0028(0x0004)
    int32_t DeadNum; // 0x002C(0x0004)
    int32_t ExitPointId; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FString ExitPointName; // 0x0038(0x0010)
    TArray<uint64_t> Game_achievements; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentSOLSettlementInfoFromView (Size=0x10, Align=0x8)
struct FHighlightMomentSOLSettlementInfoFromView {
    TArray<FString> HighlightKillPlayers; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentTacticalSupportNotify (Size=0x28, Align=0x8)
struct FHighlightMomentTacticalSupportNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    int32_t TacticalSupportType; // 0x0008(0x0004)
    int32_t VehicleID; // 0x000C(0x0004)
    FText VehicleName; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentUseSkillNotify (Size=0x28, Align=0x8)
struct FHighlightMomentUseSkillNotify {
    int32_t SkillId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString EventTime; // 0x0008(0x0010)
    FString Gopenid; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HighlightMomentZoneTakenNotify (Size=0x18, Align=0x8)
struct FHighlightMomentZoneTakenNotify {
    uint64_t DSRoomId; // 0x0000(0x0008)
    FString ZoneName; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HitBackActivityTLog (Size=0x10, Align=0x4)
struct FHitBackActivityTLog {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.HitPartWeight (Size=0x8, Align=0x4)
struct FHitPartWeight {
    ECharacterPart Part; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.HitRateOverride (Size=0x1C, Align=0x4)
struct FHitRateOverride {
    int32_t MaxConsecutiveHitNum; // 0x0000(0x0004)
    int32_t TotalFireNumInCycle; // 0x0004(0x0004)
    int32_t MaxHitNumInCycle; // 0x0008(0x0004)
    float HitRateScalerWhenRescuing; // 0x000C(0x0004)
    uint8_t Pad_00[0xC]; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGameplay.HostageRescuePlayerData (Size=0x4, Align=0x1)
struct FHostageRescuePlayerData {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.IDataAI (Size=0x78, Align=0x8)
struct FIDataAI {
    uint8_t Pad_00[0x78]; // 0x0000(0x0078)
};

// ScriptStruct /Script/DFMGameplay.ImpendingDeathHurtScaleConfig (Size=0x8, Align=0x4)
struct FImpendingDeathHurtScaleConfig {
    int32_t BuffId; // 0x0000(0x0004)
    float Scale; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RequestConcatInfo (Size=0xC, Align=0x4)
struct FRequestConcatInfo {
    int32_t AbortIndex; // 0x0000(0x0004)
    bool bWaitActionFinish; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float AbortTime; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionPathParam (Size=0x8, Align=0x4)
struct FMotionPathParam {
    int32_t Segment; // 0x0000(0x0004)
    float Distance; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionPathState (Size=0xC, Align=0x4)
struct FMotionPathState {
    FMotionPathParam PathParam; // 0x0000(0x0008)
    float Direction; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionActionPathPoint (Size=0x40, Align=0x8)
struct FMotionActionPathPoint {
    FVector Location; // 0x0000(0x000C)
    FMotionPathState PathState; // 0x000C(0x000C)
    AActor* FaceTarget; // 0x0018(0x0008)
    FMotionCorrectionActorTarget LocationTarget; // 0x0020(0x0018)
    bool bAlignAnimToLocation; // 0x0038(0x0001)
    bool bAlignAnimToDirection; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
};

// ScriptStruct /Script/DFMGameplay.MotionActionExecuteParam (Size=0xF0, Align=0x8)
struct FMotionActionExecuteParam {
    UAnimMontage* Anim; // 0x0000(0x0008)
    UAnimSequence* BasicLocomotionAnim; // 0x0008(0x0008)
    UAnimSequence* AdditiveLocomotionAnim; // 0x0010(0x0008)
    bool bPoseMatching; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t StartFrame; // 0x001C(0x0004)
    int32_t EndFrame; // 0x0020(0x0004)
    int32_t FrameNum; // 0x0024(0x0004)
    float PlayRate; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<FMotionActionPathPoint> PathPoints; // 0x0030(0x0010)
    FName StateName; // 0x0040(0x0008)
    FMotionActionExtParams ExtParams; // 0x0048(0x0010)
    FName AnimID; // 0x0058(0x0008)
    FName AnimPath; // 0x0060(0x0008)
    FName BasicLocomotionAnimID; // 0x0068(0x0008)
    FName AdditiveLocomotionAnimID; // 0x0070(0x0008)
    TSoftObjectPtr<UAnimationAsset> AnimSoftPtr; // 0x0078(0x0028)
    TSoftObjectPtr<UAnimationAsset> BasicLocomotionAnimSoftPtr; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimationAsset> AdditiveLocomotionAnimSoftPtr; // 0x00C8(0x0028)
};

// ScriptStruct /Script/DFMGameplay.MotionStateTransition (Size=0x130, Align=0x8)
struct FMotionStateTransition {
    FName FromState; // 0x0000(0x0008)
    FName ToState; // 0x0008(0x0008)
    TSubclassOf<UPathMotionAction> ActionClass; // 0x0010(0x0008)
    FMotionActionExecuteParam ActionParam; // 0x0018(0x00F0)
    TArray<UAnimSequenceBase*> AnimList; // 0x0108(0x0010)
    TObjectPtr<UPathMotionAction> Action; // 0x0118(0x0008)
    uint8_t Pad_00[0x10]; // 0x0120(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionPathSegment (Size=0x2C, Align=0x4)
struct FMotionPathSegment {
    FVector Start; // 0x0000(0x000C)
    FVector End; // 0x000C(0x000C)
    float Len; // 0x0018(0x0004)
    float Direction; // 0x001C(0x0004)
    EMotionSegmentType Type; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    FGameplayTag SegmentTag; // 0x0024(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionPath (Size=0x30, Align=0x8)
struct FMotionPath {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    TArray<float> SumDistanceToStart; // 0x0010(0x0010)
    TArray<FMotionPathSegment> Segments; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionStateTransitionRequestSyncInfo (Size=0x58, Align=0x8)
struct FMotionStateTransitionRequestSyncInfo {
    FAIRequestID RequestID; // 0x0000(0x0004)
    FName RequestName; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FMotionPath Path; // 0x0010(0x0030)
    TArray<FMotionStateTransition> ActionSequence; // 0x0040(0x0010)
    bool bAtomic; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/DFMGameplay.InitStateSyncMsg (Size=0x20, Align=0x8)
struct FInitStateSyncMsg {
    TArray<FMotionStateTransitionRequestSyncInfo> RequestChain; // 0x0000(0x0010)
    TArray<FRequestConcatInfo> ConcatInfo; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InnerBreakableItemBase (Size=0x50, Align=0x8)
struct FInnerBreakableItemBase {
    TSoftObjectPtr<ABreakableItemBase> BreakableActor; // 0x0000(0x0028)
    TSoftObjectPtr<UPrimitiveComponent> ActorPrimitiveComponent; // 0x0028(0x0028)
};

// ScriptStruct /Script/DFMGameplay.InputEnableHUDRuleRow (Size=0x38, Align=0x8)
struct FInputEnableHUDRuleRow : public FDescRowBase {
    GameHUDSate HUDState; // 0x0010(0x0001)
    EHDInputEnableRuleType RuleType; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    TArray<EInputActionType> ActionTypes; // 0x0018(0x0010)
    TArray<EInputAxisType> AxisTypes; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InputEnableHUDStateRuleRow (Size=0x40, Align=0x8)
struct FInputEnableHUDStateRuleRow : public FDescRowBase {
    FName HUDState; // 0x0010(0x0008)
    EHDInputEnableRuleType RuleType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<EInputActionType> ActionTypes; // 0x0020(0x0010)
    TArray<EInputAxisType> AxisTypes; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InputEnableMainStageRuleRow (Size=0x38, Align=0x8)
struct FInputEnableMainStageRuleRow : public FDescRowBase {
    TArray<EInputAxisType> AxisTypes; // 0x0010(0x0010)
    TArray<EInputActionType> ActionTypes; // 0x0020(0x0010)
    EGameFlowStageType MainStage; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.InputEnablePlayModeRuleRow (Size=0x38, Align=0x8)
struct FInputEnablePlayModeRuleRow : public FDescRowBase {
    TArray<EInputAxisType> AxisTypes; // 0x0010(0x0010)
    TArray<EInputActionType> ActionTypes; // 0x0020(0x0010)
    EDFMGamePlayMode PlayMode; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.InteractAnimConfig (Size=0x80, Align=0x8)
struct FInteractAnimConfig {
    EAnimationPlayType FPPPlayType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> FPPAnimationPath; // 0x0008(0x0028)
    bool FPPStopAllMontage; // 0x0030(0x0001)
    EAnimationPlayType TPPPlayType; // 0x0031(0x0001)
    uint8_t Pad_01[0x6]; // 0x0032(0x0006)
    TSoftObjectPtr<UAnimSequenceBase> TPPAnimationPath; // 0x0038(0x0028)
    bool TPPStopAllMontage; // 0x0060(0x0001)
    uint8_t Pad_02[0x3]; // 0x0061(0x0003)
    float FPPBlendInTime; // 0x0064(0x0004)
    float FPPBlendOutTime; // 0x0068(0x0004)
    float AnimDuration; // 0x006C(0x0004)
    FGameplayTag AnimBeginPlayTag; // 0x0070(0x0008)
    FGameplayTag AnimPlayCompleteTag; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGameplay.InteractExecutorDataRow (Size=0x40, Align=0x8)
struct FInteractExecutorDataRow : public FTableRowBase {
    EDataTableUseScene UseScene; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FGameplayTag TriggerTag; // 0x000C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TSoftClassPtr<UInteractExecutor> ExecutorPath; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMGameplay.InteractOperators (Size=0x18, Align=0x8)
struct FInteractOperators {
    int32_t InteractIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<AGPCharacter*> CharacterArray; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InteractableCompAcquireForbidInfo (Size=0x40, Align=0x8)
struct FInteractableCompAcquireForbidInfo {
    FGameplayTagContainer AcquireTags; // 0x0000(0x0020)
    FGameplayTagContainer ForbidTags; // 0x0020(0x0020)
};

// ScriptStruct /Script/DFMGameplay.InteractorOptConditionContext (Size=0xC, Align=0x4)
struct FInteractorOptConditionContext {
    EInteractorOptConditionType OptConditionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName CompName; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.InteractableCompConditionInfo (Size=0x20, Align=0x8)
struct FInteractableCompConditionInfo {
    TArray<FInteractorOptConditionContext> MustConditions; // 0x0000(0x0010)
    TArray<FInteractorOptConditionContext> OneMoreConditions; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InteractableInfo (Size=0x30, Align=0x8)
struct FInteractableInfo {
    TSoftClassPtr<UUserWidget> OperatorWidget; // 0x0000(0x0028)
    UInteractExecutor* Executor; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.InteractablePreStateCondition (Size=0x20, Align=0x8)
struct FInteractablePreStateCondition {
    TSubclassOf<UActorComponent> InteractableClass; // 0x0000(0x0008)
    FGameplayTag InteractorTag; // 0x0008(0x0008)
    EFSMCharacterState PreState; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float PreStateDuration; // 0x0014(0x0004)
    bool bEnable; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.InteractableTag2UIDataRow (Size=0x70, Align=0x8)
struct FInteractableTag2UIDataRow : public FTableRowBase {
    FGameplayTag Tag; // 0x0008(0x0008)
    TSoftObjectPtr<UObject> SoftIcon; // 0x0010(0x0028)
    FText HUDTitle_HD; // 0x0038(0x0018)
    FText HUDTitle_Mobile; // 0x0050(0x0018)
    FName ZoomKeyIconName_HD; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGameplay.InteractiveBridgeMessage (Size=0x90, Align=0x8)
struct FInteractiveBridgeMessage {
    int32_t SessionId; // 0x0000(0x0004)
    FGameplayTag EventTag; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t SourceUID; // 0x0010(0x0008)
    uint64_t TargetUID; // 0x0018(0x0008)
    TArray<uint64_t> CandidateUIDs; // 0x0020(0x0010)
    TArray<uint64_t> ParticipantUIDs; // 0x0030(0x0010)
    FGenericNameDataMap Data; // 0x0040(0x0050)
};

// ScriptStruct /Script/DFMGameplay.InteractiveEmoteBlackboardData (Size=0x70, Align=0x8)
struct FInteractiveEmoteBlackboardData {
    uint8_t CurrentPhase; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ResId; // 0x0004(0x0008)
    int32_t InteractionId; // 0x000C(0x0004)
    FName LastBehaviorKey; // 0x0010(0x0008)
    FGameplayTag LastEventTag; // 0x0018(0x0008)
    FGenericNameDataMap LastEventData; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMGameplay.InteractiveEmoteGameInput (Size=0x58, Align=0x8)
struct FInteractiveEmoteGameInput {
    FGameplayTag InputTag; // 0x0000(0x0008)
    FGenericNameDataMap Data; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGameplay.InteractiveInfo (Size=0x20, Align=0x8)
struct FInteractiveInfo {
    UAIScenesInteractiveComponent* InteractiveComp; // 0x0000(0x0008)
    TArray<uint8_t> Tags; // 0x0008(0x0010)
    int32_t Num; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InteractorAnimInstanceDataRow (Size=0x58, Align=0x8)
struct FInteractorAnimInstanceDataRow : public FTableRowBase {
    TSoftClassPtr<AInteractorBase> InteractorBPClassPath; // 0x0008(0x0028)
    TSoftClassPtr<UAnimInstance> AnimInstancePath; // 0x0030(0x0028)
};

// ScriptStruct /Script/DFMGameplay.InteractorDisplayData (Size=0x28, Align=0x8)
struct FInteractorDisplayData {
    EMapInteractorType InteractorType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector Location; // 0x0004(0x000C)
    FText InterActorName; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.InteractorGlowParameters (Size=0x10, Align=0x4)
struct FInteractorGlowParameters {
    float HlightLightSpace; // 0x0000(0x0004)
    float Speed; // 0x0004(0x0004)
    float Tilling; // 0x0008(0x0004)
    int32_t MainBodyMaterialIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InteractorInterruptCheckBox (Size=0x20, Align=0x4)
struct FInteractorInterruptCheckBox {
    bool bImpendingDeath; // 0x0000(0x0001)
    bool bDeath; // 0x0001(0x0001)
    bool bKnockBack; // 0x0002(0x0001)
    bool bAssassinate; // 0x0003(0x0001)
    bool bPassiveMove; // 0x0004(0x0001)
    bool bBreakInteracting; // 0x0005(0x0001)
    bool bFiring; // 0x0006(0x0001)
    bool bInADS; // 0x0007(0x0001)
    bool bReloadAmmo; // 0x0008(0x0001)
    bool bChangeWeapon; // 0x0009(0x0001)
    bool bCastSkill; // 0x000A(0x0001)
    bool bMoving; // 0x000B(0x0001)
    bool bJump; // 0x000C(0x0001)
    bool bToStand; // 0x000D(0x0001)
    bool bToCrouch; // 0x000E(0x0001)
    bool bToProne; // 0x000F(0x0001)
    bool bOpenBag; // 0x0010(0x0001)
    bool bInteractKeyReleased; // 0x0011(0x0001)
    bool bInteractKeyReleasedOnPC; // 0x0012(0x0001)
    bool bInteractKeyReleasedOnGamepad; // 0x0013(0x0001)
    bool bEarlyReportInteractKeyReleased; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float EarlyReportInteractKeyReleasedValidTime; // 0x0018(0x0004)
    bool bUIInterruptClicked; // 0x001C(0x0001)
    bool bFromUIOrKey; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.InteractorMasterKeyInfo (Size=0x10, Align=0x4)
struct FInteractorMasterKeyInfo {
    FName MasterKeyID; // 0x0000(0x0008)
    int32_t Priority; // 0x0008(0x0004)
    int32_t BasicComsumeTimes; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InteractorMasterKeyInfoDataRow (Size=0x38, Align=0x8)
struct FInteractorMasterKeyInfoDataRow : public FTableRowBase {
    int32_t Key; // 0x0008(0x0004)
    FName MasterKeyID; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FName> TargetKeyIDList; // 0x0018(0x0010)
    int32_t Priority; // 0x0028(0x0004)
    int32_t BasicComsumeTimes; // 0x002C(0x0004)
    FName Description; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.InteractorMasterKeyInfoList (Size=0x10, Align=0x8)
struct FInteractorMasterKeyInfoList {
    TArray<FInteractorMasterKeyInfo> MasterKeyInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InteractorOptConsumeSingleItem (Size=0x14, Align=0x4)
struct FInteractorOptConsumeSingleItem {
    FName ItemIDName; // 0x0000(0x0008)
    int32_t ConsumeCount; // 0x0008(0x0004)
    int32_t ConsumeTimes; // 0x000C(0x0004)
    bool bFakeKey; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.InteractorOptConsumeItemInfo (Size=0x38, Align=0x8)
struct FInteractorOptConsumeItemInfo {
    EDoorKeyType DoorKeyType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FInteractorOptConsumeSingleItem> ConsumeInfos; // 0x0008(0x0010)
    TArray<FInteractorOptConsumeSingleItem> FakeArray; // 0x0018(0x0010)
    TArray<FInteractorOptConsumeSingleItem> NotFakeArray; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InteractorOptExecuteContainer (Size=0x10, Align=0x8)
struct FInteractorOptExecuteContainer {
    TArray<UInteractorOptExecuteComponent*> OptExecuteComponents; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InteractorOptExecuteNameContainer (Size=0x10, Align=0x8)
struct FInteractorOptExecuteNameContainer {
    TArray<FName> OptExecuteNames; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InteractorOutlineParamRow (Size=0x38, Align=0x8)
struct FInteractorOutlineParamRow : public FTableRowBase {
    FName ParameterName; // 0x0008(0x0008)
    EInteractorOutlineParamType ParamType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float ScalarValue; // 0x0014(0x0004)
    FVector VectorValue; // 0x0018(0x000C)
    FLinearColor ColorValue; // 0x0024(0x0010)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InteractorPreStateCondition (Size=0x28, Align=0x8)
struct FInteractorPreStateCondition {
    TSubclassOf<AActor> InteractorClass; // 0x0000(0x0008)
    FGameplayTag InteractorTag; // 0x0008(0x0008)
    EFSMCharacterState PreState; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float PreStateDuration; // 0x0014(0x0004)
    bool bLongPressed; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    int32_t LongPressUIType; // 0x001C(0x0004)
    bool bEnable; // 0x0020(0x0001)
    uint8_t Pad_02[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameplay.InteractorSwitcherAnimInstanceProxy (Size=0x7F0, Align=0x10)
struct FInteractorSwitcherAnimInstanceProxy : public FAnimInstanceProxy {
    bool bNeedEvaluate; // 0x07A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x07A1(0x0007)
    UAnimSequence* EvaluateAnim; // 0x07A8(0x0008)
    float EvaluateAnimTimeOffset; // 0x07B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x07B4(0x0004)
    UGPAnimProxyComponent* CharacterAnimProxy; // 0x07B8(0x0008)
    UBlendSpaceBase* RedBagInspectAO; // 0x07C0(0x0008)
    float InspectProAOHorAxis; // 0x07C8(0x0004)
    float InspectProAOVerAxis; // 0x07CC(0x0004)
    bool bRedBagAO; // 0x07D0(0x0001)
    bool bRedBagTransBone; // 0x07D1(0x0001)
    uint8_t Pad_02[0x2]; // 0x07D2(0x0002)
    FVector RightHandLocation; // 0x07D4(0x000C)
    FRotator RightHandRotator; // 0x07E0(0x000C)
    uint8_t Pad_03[0x4]; // 0x07EC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InteractorZiplineBoxInfo (Size=0xC, Align=0x4)
struct FInteractorZiplineBoxInfo {
    FVector Extent; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.ItemSpaceRepData (Size=0x20, Align=0x8)
struct FItemSpaceRepData {
    EAttachPosition SpaceType; // 0x0000(0x0004)
    int32_t ServerUpdateCount; // 0x0004(0x0004)
    TArray<FGridSize> SpaceGrids; // 0x0008(0x0010)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LootObjRepData (Size=0x18, Align=0x8)
struct FLootObjRepData {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FItemSpaceRepData> SpaceRepData; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InvMgrRepData (Size=0x58, Align=0x8)
struct FInvMgrRepData : public FLootObjRepData {
    bool bInitialize; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    int64_t StartupValue; // 0x0020(0x0008)
    int64_t StartupEquipmentValue; // 0x0028(0x0008)
    int64_t CurrentValue; // 0x0030(0x0008)
    int64_t GainValue; // 0x0038(0x0008)
    int64_t CurrencyValue; // 0x0040(0x0008)
    int64_t ConsumeValue; // 0x0048(0x0008)
    int32_t PickupCurrency; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InventoryCoundownData (Size=0x28, Align=0x8)
struct FInventoryCoundownData {
    int32_t CountDownInit; // 0x0000(0x0004)
    int32_t CountDownInitCarry; // 0x0004(0x0004)
    int32_t CountDownMax; // 0x0008(0x0004)
    float CountDownTime; // 0x000C(0x0004)
    TArray<EDFMGamePlayMode> LimitPlayMode; // 0x0010(0x0010)
    bool AddToCurrentAmmo; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameplay.InventoryCoundownDataRow (Size=0x28, Align=0x8)
struct FInventoryCoundownDataRow : public FDescRowBase {
    int32_t CDID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FInventoryCoundownData> CoundownData; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.InventoryCoundownInfo (Size=0x38, Align=0x8)
struct FInventoryCoundownInfo {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/DFMGameplay.InventoryItemInfo_HealthPackage (Size=0x60, Align=0x8)
struct FInventoryItemInfo_HealthPackage {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    int32_t HealAmount; // 0x0008(0x0004)
    int32_t HealArmor; // 0x000C(0x0004)
    uint8_t Pad_01[0x50]; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.InventoryOccupyTime (Size=0x10, Align=0x8)
struct FInventoryOccupyTime {
    uint64_t PlayerUin; // 0x0000(0x0008)
    float OpenTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InventoryOwnInfo (Size=0x10, Align=0x8)
struct FInventoryOwnInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    float StartTime; // 0x0008(0x0004)
    float OwnDuration; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.InventoryRepInfo (Size=0xA8, Align=0x8)
struct FInventoryRepInfo {
    uint8_t Pad_00[0xA8]; // 0x0000(0x00A8)
};

// ScriptStruct /Script/DFMGameplay.ItemAnimationCaches (Size=0x20, Align=0x8)
struct FItemAnimationCaches {
    TArray<UObject*> Animations; // 0x0000(0x0010)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ItemArray (Size=0x120, Align=0x8)
struct FItemArray : public FFastArraySerializer {
    TArray<FInventoryItemInfo> Items; // 0x0108(0x0010)
    uint8_t Pad_00[0x8]; // 0x0118(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ItemAttachLocation (Size=0x18, Align=0x4)
struct FItemAttachLocation {
    EAttachPosition Pos; // 0x0000(0x0004)
    int32_t X; // 0x0004(0x0004)
    int32_t Y; // 0x0008(0x0004)
    bool bRotated; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    int32_t Index; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ItemCarryOutRemainNum (Size=0x10, Align=0x8)
struct FItemCarryOutRemainNum {
    uint64_t ItemID; // 0x0000(0x0008)
    int32_t RemainNum; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ItemCarryOutRemainNumInfo (Size=0x60, Align=0x8)
struct FItemCarryOutRemainNumInfo {
    TArray<FItemCarryOutRemainNum> Array; // 0x0000(0x0010)
    TMap<uint64_t, int32_t> Map; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ItemDiffRepData (Size=0x908, Align=0x8)
struct FItemDiffRepData {
    FInventoryItemInfo Item; // 0x0000(0x0900)
    EItemChangeType ChangeType; // 0x0900(0x0001)
    uint8_t Pad_00[0x7]; // 0x0901(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ItemListStruct (Size=0x10, Align=0x8)
struct FItemListStruct {
    TArray<uint64_t> ItemList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ItemMoveCmd (Size=0x148, Align=0x8)
struct FItemMoveCmd {
    uint64_t CmdGid; // 0x0000(0x0008)
    uint64_t SourceGid; // 0x0008(0x0008)
    TArray<uint64_t> TargetGids; // 0x0010(0x0010)
    EAttachPosition SourcePos; // 0x0020(0x0004)
    EAttachPosition TargetPos; // 0x0024(0x0004)
    int32_t TargetX; // 0x0028(0x0004)
    int32_t TargetY; // 0x002C(0x0004)
    bool bRotated; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    int32_t MoveNum; // 0x0034(0x0004)
    int32_t TargetIndex; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    UObject* SourceLootObj; // 0x0040(0x0008)
    TArray<UObject*> TargetLootObjs; // 0x0048(0x0010)
    bool bAllowContainerReplaceFailBackup; // 0x0058(0x0001)
    bool bDropItemsFromContainer; // 0x0059(0x0001)
    bool bForceReplaceShell; // 0x005A(0x0001)
    bool bAllowRelocate; // 0x005B(0x0001)
    uint8_t Pad_02[0x1C]; // 0x005C(0x001C)
    uint64_t SourceWeaponGid; // 0x0078(0x0008)
    uint64_t TargetWeaponGid; // 0x0080(0x0008)
    FVector OriginPos1P; // 0x0088(0x000C)
    FVector OriginForward1P; // 0x0094(0x000C)
    bool bHitInteractor1P; // 0x00A0(0x0001)
    uint8_t Pad_03[0x7]; // 0x00A1(0x0007)
    ADFMCharacter* CmdOwner; // 0x00A8(0x0008)
    uint8_t Pad_04[0x38]; // 0x00B0(0x0038)
    UItemSpace* SourceSpace; // 0x00E8(0x0008)
    UItemSpace* TargetSpace; // 0x00F0(0x0008)
    TArray<UItemSpace*> SpacesToSync; // 0x00F8(0x0010)
    uint8_t Pad_05[0x39]; // 0x0108(0x0039)
    bool bUseErrorLog; // 0x0141(0x0001)
    uint8_t Pad_06[0x6]; // 0x0142(0x0006)
};

// ScriptStruct /Script/DFMGameplay.ItemMoveExtraInfo (Size=0x28, Align=0x8)
struct FItemMoveExtraInfo {
    EItemMoveExtraType ItemMoveExtraType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t PickupItemID; // 0x0008(0x0008)
    TArray<FHighlightMomentItemInfo> HighlightMomentItemInfos; // 0x0010(0x0010)
    int32_t PickupAmmoNum; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ItemSoundVisualizeConfigRow (Size=0x20, Align=0x8)
struct FItemSoundVisualizeConfigRow : public FTableRowBase {
    FString ItemID; // 0x0008(0x0010)
    float Distance; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ItemSpawnPointControllerWeightData (Size=0x8, Align=0x4)
struct FItemSpawnPointControllerWeightData {
    int32_t SpawnNum; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ItemTrackInfo (Size=0x10, Align=0x8)
struct FItemTrackInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TWeakObjectPtr<UObject> ItemTracker; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ItemUseStateInfo (Size=0x18, Align=0x8)
struct FItemUseStateInfo : public FItemExtraInfoBase {
    float TimeToUse; // 0x0008(0x0004)
    float ItemEndUseTimestamp; // 0x000C(0x0004)
    float NextReloadExtraDelay; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.JobBBKey (Size=0x58, Align=0x8)
struct FJobBBKey {
    EAIJobType JobType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FBlackboardKeySelector HasSuitableJobBBKey; // 0x0008(0x0028)
    FBlackboardKeySelector HasActiveJobBBKey; // 0x0030(0x0028)
};

// ScriptStruct /Script/DFMGameplay.JoggleCameraConfig (Size=0x28, Align=0x8)
struct FJoggleCameraConfig {
    float Duration; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UCurveVector* TPPRotatorCurve; // 0x0008(0x0008)
    UCurveVector* TPPTranslationCurve; // 0x0010(0x0008)
    UCurveVector* FPPRotatorCurve; // 0x0018(0x0008)
    UCurveVector* FPPTranslationCurve; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.KeyMappingFunctionTypeShowDataTableRow (Size=0x38, Align=0x8)
struct FKeyMappingFunctionTypeShowDataTableRow : public FDescRowBase {
    int32_t KeyFunctionType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText TypeName; // 0x0018(0x0018)
    bool bHide; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.KeyMappingsDataTableRow (Size=0x160, Align=0x8)
struct FKeyMappingsDataTableRow : public FDescRowBase {
    FText FunctionName; // 0x0010(0x0018)
    FName ActionOrAxisName; // 0x0028(0x0008)
    int32_t KeyFunctionType; // 0x0030(0x0004)
    bool bIsImportant; // 0x0034(0x0001)
    EKeyFunctionBindType FunctionBindType; // 0x0035(0x0001)
    bool bIsOptionalBindEnable; // 0x0036(0x0001)
    uint8_t Pad_00[0x1]; // 0x0037(0x0001)
    FName BindedFunctionActionOrAxisName; // 0x0038(0x0008)
    bool IsAxis; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    float AxisScale; // 0x0044(0x0004)
    FName WrapAxisName; // 0x0048(0x0008)
    FName PairedWrappedAsActionName; // 0x0050(0x0008)
    bool IsPositiveActivatingInPaired; // 0x0058(0x0001)
    uint8_t Pad_02[0x7]; // 0x0059(0x0007)
    FKeyInfo KeyInfo; // 0x0060(0x0030)
    FKeyInfo KeyInfo_Second; // 0x0090(0x0030)
    EKeyActionLogic KeyActionLogic; // 0x00C0(0x0001)
    bool bAllowBindAxisKey; // 0x00C1(0x0001)
    EFunctionBusinessLogic FunctionBusinessLogic; // 0x00C2(0x0001)
    uint8_t Pad_03[0x5]; // 0x00C3(0x0005)
    TArray<EFunctionBusinessLogic> FunctionBusinessLogicOptions; // 0x00C8(0x0010)
    bool bValidWhenUIOnly; // 0x00D8(0x0001)
    bool bOnlyForMobile; // 0x00D9(0x0001)
    bool bManuallyHideInSetting; // 0x00DA(0x0001)
    uint8_t Pad_04[0x5]; // 0x00DB(0x0005)
    FSystemSettingDescHD Desc; // 0x00E0(0x0080)
};

// ScriptStruct /Script/DFMGameplay.KillInfoRelationInfo (Size=0x2, Align=0x1)
struct FKillInfoRelationInfo {
    EKillInfoMemberType KillerType; // 0x0000(0x0001)
    EKillInfoMemberType VictimType; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.KuroshioShellMovementParameter (Size=0x24, Align=0x4)
struct FKuroshioShellMovementParameter {
    FVector Destination; // 0x0000(0x000C)
    float Distance; // 0x000C(0x0004)
    FVector Direction; // 0x0010(0x000C)
    float Time; // 0x001C(0x0004)
    float FireTime; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMGameplay.KuroshioShellingTemplateConfig (Size=0x10, Align=0x8)
struct FKuroshioShellingTemplateConfig {
    TSubclassOf<AKuroshioShellingTemplate> Template; // 0x0000(0x0008)
    int32_t Weight; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.LODFeatureLevelTranslateData (Size=0x10, Align=0x8)
struct FLODFeatureLevelTranslateData {
    TSubclassOf<UCharacterLODFeatureLevel> From; // 0x0000(0x0008)
    TSubclassOf<UCharacterLODFeatureLevel> To; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LODSolution (Size=0x80, Align=0x8)
struct FLODSolution {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<UCharacterLODFeatureLevel*> FeatureLevels; // 0x0008(0x0010)
    TArray<UCharacterLODFeature*> Features; // 0x0018(0x0010)
    uint8_t Pad_01[0x58]; // 0x0028(0x0058)
};

// ScriptStruct /Script/DFMGameplay.LODTransitionData (Size=0x40, Align=0x8)
struct FLODTransitionData {
    int16_t NewSolution; // 0x0000(0x0002)
    int16_t OldSolution; // 0x0002(0x0002)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<float> ProbChange; // 0x0008(0x0010)
    TArray<int64_t> CostChange; // 0x0018(0x0010)
    bool bNoTransCondition; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
    TArray<FLODFeatureLevelTranslateData> FeatureLevelTranslateList; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LODSolutionData (Size=0x68, Align=0x8)
struct FLODSolutionData {
    int32_t SolutionID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<TSubclassOf<UCharacterLODFeatureLevel>> FeatureLevels; // 0x0008(0x0010)
    TArray<TSubclassOf<UCharacterLODFeature>> Features; // 0x0018(0x0010)
    TArray<float> Audacity; // 0x0028(0x0010)
    TArray<int64_t> Cost; // 0x0038(0x0010)
    TArray<FLODTransitionData> PotentialUpgrade; // 0x0048(0x0010)
    TArray<FLODTransitionData> PotentialDowngrade; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LODSolutionSetData (Size=0x18, Align=0x8)
struct FLODSolutionSetData {
    TSubclassOf<UCharacterLODFeature> RootFeature; // 0x0000(0x0008)
    TArray<FLODSolutionData> Solutions; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LODSolutionDataRow (Size=0x28, Align=0x8)
struct FLODSolutionDataRow : public FDescRowBase {
    FLODSolutionSetData SolutionSetData; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.LODSolutionKey (Size=0x10, Align=0x8)
struct FLODSolutionKey {
    TArray<UCharacterLODFeatureLevel*> FeatureLevels; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LODSolutionSet (Size=0x130, Align=0x8)
struct FLODSolutionSet {
    UCharacterLODFeature* RootFeature; // 0x0000(0x0008)
    uint8_t Pad_00[0xD8]; // 0x0008(0x00D8)
    TMap<TSubclassOf<UObject>, UObject*> FeatureSingletons; // 0x00E0(0x0050)
};

// ScriptStruct /Script/DFMGameplay.LODTransitionApply (Size=0x18, Align=0x8)
struct FLODTransitionApply {
    UCharacterLODComponent* Target; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LandmineDataFX (Size=0x18, Align=0x4)
struct FLandmineDataFX {
    FName ExplosionFXNameCement; // 0x0000(0x0008)
    FName ExplosionFXNameSoil; // 0x0008(0x0008)
    FName ExplosionFXNameWater; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LaserPointerLockingObjectInfo (Size=0x38, Align=0x8)
struct FLaserPointerLockingObjectInfo {
    UWeaponFuncComponentLaserPointer* FuncStingerMissile; // 0x0000(0x0008)
    TScriptInterface<IStingerMissileTakerInterface> LockingObject; // 0x0008(0x0010)
    TScriptInterface<IStingerMissileTakerInterface> ServerLockingObject; // 0x0018(0x0010)
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LastAIKillPlayerInfo (Size=0x18, Align=0x4)
struct FLastAIKillPlayerInfo {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameplay.LastDutyInfo (Size=0x8, Align=0x4)
struct FLastDutyInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LiftTruckDurationSwitcherInfo (Size=0x8, Align=0x4)
struct FLiftTruckDurationSwitcherInfo {
    bool OpenState; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float EndTimeStamp; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.LightInfo (Size=0x2, Align=0x1)
struct FLightInfo {
    bool bIsPowering; // 0x0000(0x0001)
    bool bIsDamaged; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.LinkGroupInfo (Size=0x1C, Align=0x4)
struct FLinkGroupInfo {
    FName ObjectName; // 0x0000(0x0008)
    FName VariableName; // 0x0008(0x0008)
    FName Group; // 0x0010(0x0008)
    int32_t Index; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RandomPool (Size=0x28, Align=0x8)
struct FRandomPool {
    int32_t LowerNum; // 0x0000(0x0004)
    int32_t UpperNum; // 0x0004(0x0004)
    float Percentage; // 0x0008(0x0004)
    FName RandomPoolID; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString WeightStrategy; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LinkedListData (Size=0x30, Align=0x8)
struct FLinkedListData : public FDescRowBase {
    TArray<FRandomPool> RandomPools; // 0x0010(0x0010)
    TArray<FName> WeaponOrder; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.LoadLevelPerformConfig (Size=0x8, Align=0x4)
struct FLoadLevelPerformConfig {
    FName DRLGroupID; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LockingObjectInfo (Size=0x30, Align=0x8)
struct FLockingObjectInfo {
    UWeaponFuncComponentStingerMissile* FuncStingerMissile; // 0x0000(0x0008)
    TScriptInterface<IStingerMissileTakerInterface> LockingObject; // 0x0008(0x0010)
    uint8_t Pad_00[0x18]; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGameplay.LoopSequenceInfo (Size=0x38, Align=0x8)
struct FLoopSequenceInfo {
    int32_t PlayPriority; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FSubLevelSequence SubLevelSequence; // 0x0008(0x0028)
    bool bLoop; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.LoopSequencerActorInfo (Size=0x10, Align=0x8)
struct FLoopSequencerActorInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    ALevelSequenceActor* SequenceActor; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LootBoxChosenItemRow (Size=0x10, Align=0x8)
struct FLootBoxChosenItemRow : public FTableRowBase {
    FName UniqueID; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LootBoxRepData (Size=0x18, Align=0x8)
struct FLootBoxRepData : public FLootObjRepData {
};

// ScriptStruct /Script/DFMGameplay.LootingBoxAssistInfo (Size=0x10, Align=0x8)
struct FLootingBoxAssistInfo {
    ADFMCharacter* SourceActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.LootingBoxOwnInfo (Size=0x18, Align=0x8)
struct FLootingBoxOwnInfo {
    TArray<uint64_t> PlayerUinArray; // 0x0000(0x0010)
    float StartTime; // 0x0010(0x0004)
    float OwnDuration; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MPInventoryItemInfo (Size=0x78, Align=0x8)
struct FMPInventoryItemInfo {
    FItemID ItemId; // 0x0000(0x0018)
    uint64_t ItemGid; // 0x0018(0x0008)
    uint64_t ItemSkinId; // 0x0020(0x0008)
    int32_t ItemCount; // 0x0028(0x0004)
    int32_t PresetIndex; // 0x002C(0x0004)
    FString PresetName; // 0x0030(0x0010)
    int32_t StarNum; // 0x0040(0x0004)
    int32_t CurKillNum; // 0x0044(0x0004)
    FMPGPWeaponDescInfo MPGunDescInfo; // 0x0048(0x0030)
};

// ScriptStruct /Script/DFMGameplay.MPMedalLevel (Size=0x10, Align=0x4)
struct FMPMedalLevel {
    EModalPointType MedalPointType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t LevelNum; // 0x0004(0x0004)
    int32_t CurLevel; // 0x0008(0x0004)
    float NextLevelProg; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MPMedalRepStruct (Size=0x10, Align=0x8)
struct FMPMedalRepStruct {
    TArray<FMPMedalLevel> MedalsLevel; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MPQuestInfoSupplement (Size=0x68, Align=0x8)
struct FMPQuestInfoSupplement {
    int64_t QuestID; // 0x0000(0x0008)
    EBattleFieldQuestType QuestType; // 0x0008(0x0001)
    bool bIsOptionalTask; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    int32_t CompletOptionalNumber; // 0x000C(0x0004)
    TArray<int64_t> ObjectiveList; // 0x0010(0x0010)
    FString Name; // 0x0020(0x0010)
    FString QuestAwardIcon; // 0x0030(0x0010)
    FString QuestAwardID; // 0x0040(0x0010)
    FString ActivityName; // 0x0050(0x0010)
    bool bPriorityShow; // 0x0060(0x0001)
    uint8_t Pad_01[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/DFMGameplay.MPQuestObjectionRealTimeInfo (Size=0x68, Align=0x8)
struct FMPQuestObjectionRealTimeInfo {
    uint64_t activity_id; // 0x0000(0x0008)
    uint64_t task_id; // 0x0008(0x0008)
    uint64_t id; // 0x0010(0x0008)
    bool completed; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    int64_t current_value; // 0x0020(0x0008)
    int32_t source; // 0x0028(0x0004)
    int32_t type; // 0x002C(0x0004)
    FString activity_name; // 0x0030(0x0010)
    FString task_name; // 0x0040(0x0010)
    bool priority_show; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    uint64_t item_id; // 0x0058(0x0008)
    bool bIsFail; // 0x0060(0x0001)
    bool bIsInitialComplete; // 0x0061(0x0001)
    uint8_t Pad_02[0x2]; // 0x0062(0x0002)
    int32_t RequiredCount; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MagazineNum (Size=0x8, Align=0x4)
struct FMagazineNum {
    int32_t MagazineNum; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MandelBrickContainerEffectInfo (Size=0x4, Align=0x4)
struct FMandelBrickContainerEffectInfo {
    int32_t EffectType; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MapAIDataItemRow (Size=0x50, Align=0x8)
struct FMapAIDataItemRow : public FDescRowBase {
    uint32_t MapID; // 0x0010(0x0004)
    uint8_t Level; // 0x0014(0x0001)
    uint8_t AILevel; // 0x0015(0x0001)
    uint8_t Intensity; // 0x0016(0x0001)
    EWeaponItemType WeaponType; // 0x0017(0x0001)
    uint32_t AIWeaponPrice; // 0x0018(0x0004)
    uint32_t AIWeaponDropPoolID; // 0x001C(0x0004)
    uint32_t AIArmorPrice; // 0x0020(0x0004)
    uint32_t AIArmorDropPoolID; // 0x0024(0x0004)
    uint32_t AIHelmetPrice; // 0x0028(0x0004)
    uint32_t AIHelmetDropPoolID; // 0x002C(0x0004)
    uint32_t AIOtherEquipsPrice; // 0x0030(0x0004)
    uint32_t AIOtherEquipsDropPoolID; // 0x0034(0x0004)
    uint32_t AIBagPrice; // 0x0038(0x0004)
    uint32_t AIBagDropPoolID; // 0x003C(0x0004)
    uint32_t AIAmmoPrice; // 0x0040(0x0004)
    uint32_t AIAmmoDropPoolID; // 0x0044(0x0004)
    uint32_t AIMaterialsPrice; // 0x0048(0x0004)
    uint32_t AIMaterialsDropPoolID; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MapBoxDataItemRow (Size=0x118, Align=0x8)
struct FMapBoxDataItemRow : public FDescRowBase {
    FName Key; // 0x0010(0x0008)
    uint32_t BoxID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString MapName; // 0x0020(0x0010)
    FString BigArea; // 0x0030(0x0010)
    FString SmallArea; // 0x0040(0x0010)
    FString Loot; // 0x0050(0x0010)
    int32_t MinRollCount1; // 0x0060(0x0004)
    int32_t MaxRollCount1; // 0x0064(0x0004)
    FString RollCountProbList1; // 0x0068(0x0010)
    uint32_t DropPoolID1; // 0x0078(0x0004)
    int32_t MinRollCount2; // 0x007C(0x0004)
    int32_t MaxRollCount2; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    FString RollCountProbList2; // 0x0088(0x0010)
    uint32_t DropPoolID2; // 0x0098(0x0004)
    uint8_t Pad_02[0x4]; // 0x009C(0x0004)
    FString MapDropID; // 0x00A0(0x0010)
    FString LootTimes; // 0x00B0(0x0010)
    uint32_t HolidayID; // 0x00C0(0x0004)
    uint32_t DropGroupID; // 0x00C4(0x0004)
    uint32_t HighValueDropGroupID; // 0x00C8(0x0004)
    uint32_t LowValueDropGroupID; // 0x00CC(0x0004)
    uint8_t Pad_03[0x48]; // 0x00D0(0x0048)
};

// ScriptStruct /Script/DFMGameplay.MapDoorPickupDataRow (Size=0x28, Align=0x8)
struct FMapDoorPickupDataRow : public FTableRowBase {
    FString MapName; // 0x0008(0x0010)
    TArray<FString> DoorPickupArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MapDropConfigRow (Size=0x20, Align=0x8)
struct FMapDropConfigRow : public FTableRowBase {
    FName MapID; // 0x0008(0x0008)
    FName MapDesc; // 0x0010(0x0008)
    UDataTable* BoxDropDataTable; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MapDropGroupEnableItemRow (Size=0x38, Align=0x8)
struct FMapDropGroupEnableItemRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t MapID; // 0x000C(0x0004)
    uint32_t MapBoxConfig; // 0x0010(0x0004)
    bool bDropGroupEnable; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float EnableRate; // 0x0018(0x0004)
    bool bDropGroupEnable_AI; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    float EnableRate_AI; // 0x0020(0x0004)
    bool bDropDebuffEnable; // 0x0024(0x0001)
    bool bPointDropDebuffEnable; // 0x0025(0x0001)
    uint8_t Pad_02[0x2]; // 0x0026(0x0002)
    uint32_t DropDebuffTargetListID; // 0x0028(0x0004)
    uint32_t GlobalForceLootDebuffTag; // 0x002C(0x0004)
    bool IsAdvancedSecurity; // 0x0030(0x0001)
    uint8_t Pad_03[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.MapEconomyItemRow (Size=0x38, Align=0x8)
struct FMapEconomyItemRow : public FDescRowBase {
    uint32_t MapID; // 0x0010(0x0004)
    uint32_t Level; // 0x0014(0x0004)
    uint8_t PlayerNum; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    uint32_t TotalPrice; // 0x001C(0x0004)
    int32_t PriceFluctuation; // 0x0020(0x0004)
    uint32_t WeaponBoxPrice; // 0x0024(0x0004)
    uint32_t ArmorBoxPrice; // 0x0028(0x0004)
    uint32_t MedicineBoxPrice; // 0x002C(0x0004)
    uint32_t SundriesBoxPrice; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MapFloorCaptureInfo (Size=0x30, Align=0x8)
struct FMapFloorCaptureInfo {
    EMapFloorType FloorType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t FloorWidth; // 0x0004(0x0004)
    TArray<int32_t> CapturePointIndexArr; // 0x0008(0x0010)
    TArray<FString> CapturePointTexNameArr; // 0x0018(0x0010)
    AMapFloorVolume* MapFloorVolume; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MapIconConfig (Size=0x110, Align=0x8)
struct FMapIconConfig : public FDescRowBase {
    EDFMMapIconType IconType; // 0x0010(0x0001)
    bool bCreateBigMapIcon; // 0x0011(0x0001)
    bool bCreateMiniMapIcon; // 0x0012(0x0001)
    EBigMapIconLayer_SOL BigMapIconLayer_SOL; // 0x0013(0x0001)
    EBigMapIconLayer_BB BigMapIconLayer_BB; // 0x0014(0x0001)
    EMiniMapIconLayer MiniMapIconLayer; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    TSoftClassPtr<UMapIconViewController> IconControllerPath; // 0x0018(0x0028)
    TSoftClassPtr<UObject> IconBlueprintPath; // 0x0040(0x0028)
    TSoftClassPtr<UObject> MiniMapIconBlueprintPath; // 0x0068(0x0028)
    TSoftClassPtr<UObject> HDIconBlueprintPath; // 0x0090(0x0028)
    TSoftClassPtr<UObject> HDMiniMapIconBlueprintPath; // 0x00B8(0x0028)
    EMapIconSizeType MapIconSizeType; // 0x00E0(0x0001)
    uint8_t Pad_01[0x3]; // 0x00E1(0x0003)
    float MiniMapInstancedIconScale; // 0x00E4(0x0004)
    float IconScaleInBigMap; // 0x00E8(0x0004)
    float EdgeTrackingIconScaleInBigMap; // 0x00EC(0x0004)
    float IconScaleInMiniMap; // 0x00F0(0x0004)
    float EdgeTrackingIconScaleInMiniMap; // 0x00F4(0x0004)
    float OpacityBigMap; // 0x00F8(0x0004)
    float OpacityMiniMap; // 0x00FC(0x0004)
    float OpacityMiniMapSnapToBoundary; // 0x0100(0x0004)
    ESlateVisibility BigMapDefaultVisibility; // 0x0104(0x0001)
    ESlateVisibility MiniMapDefaultVisibility; // 0x0105(0x0001)
    uint8_t UpdateInterval; // 0x0106(0x0001)
    uint8_t UpdateInterval_PC; // 0x0107(0x0001)
    uint8_t UpdateInterval_BigMap; // 0x0108(0x0001)
    uint8_t UpdateInterval_BigMap_PC; // 0x0109(0x0001)
    uint8_t MapIconGamePlayModes; // 0x010A(0x0001)
    bool bSkipDistanceCulling; // 0x010B(0x0001)
    bool bRotateOnMiniMapEdgeTracking; // 0x010C(0x0001)
    uint8_t Pad_02[0x3]; // 0x010D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.MapIconCtrlArray (Size=0x10, Align=0x8)
struct FMapIconCtrlArray {
    TArray<UMapIconViewController*> MapIconCtrlArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MapIconMovePathData (Size=0x18, Align=0x4)
struct FMapIconMovePathData {
    FVector Pos; // 0x0000(0x000C)
    float IconRange; // 0x000C(0x0004)
    float TotalLeapTime; // 0x0010(0x0004)
    float LeapStartTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MapLinkNightVisionConfigRow (Size=0x80, Align=0x8)
struct FMapLinkNightVisionConfigRow : public FTableRowBase {
    FString SceneName; // 0x0008(0x0010)
    bool bUseOverride; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float SpotLightOuterConeAngle; // 0x001C(0x0004)
    float SpotLightInnerConeAngle; // 0x0020(0x0004)
    float SpotLightIntensity_Indoor; // 0x0024(0x0004)
    float SpotLightIntensity_Outdoor; // 0x0028(0x0004)
    float SpotLightSpecular; // 0x002C(0x0004)
    float SpotLightAttenuationRadius; // 0x0030(0x0004)
    float ManualLuminLimit_Indoor; // 0x0034(0x0004)
    float ManualLuminLimit_Outdoor; // 0x0038(0x0004)
    float GrainJitter; // 0x003C(0x0004)
    float GrainIntensity; // 0x0040(0x0004)
    float VignetteIntensity; // 0x0044(0x0004)
    float ChormaticAbrration; // 0x0048(0x0004)
    float StartOffset; // 0x004C(0x0004)
    float ScaleR; // 0x0050(0x0004)
    float ScaleG; // 0x0054(0x0004)
    TSoftObjectPtr<UObject> PPMPath; // 0x0058(0x0028)
};

// ScriptStruct /Script/DFMGameplay.MapQuestLocationData (Size=0x14, Align=0x4)
struct FMapQuestLocationData {
    FName IconName; // 0x0000(0x0008)
    FVector WorldPos; // 0x0008(0x000C)
};

// ScriptStruct /Script/DFMGameplay.RagdollTestVolumeInfo (Size=0x50, Align=0x8)
struct FRagdollTestVolumeInfo {
    bool bGlobalTest; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FBox VolumeBounds; // 0x0004(0x001C)
    int32_t NavmeshTileStepCount; // 0x0020(0x0004)
    float TestInterval; // 0x0024(0x0004)
    float SpawnAIDelayTime; // 0x0028(0x0004)
    int32_t SpawnAINum; // 0x002C(0x0004)
    float KillAIDelayTime; // 0x0030(0x0004)
    int32_t TestPriority; // 0x0034(0x0004)
    TArray<FVector> RagdollTestPoints; // 0x0038(0x0010)
    int32_t RagdollTestIdx; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MapRagdollVolumeTestItem (Size=0x20, Align=0x8)
struct FMapRagdollVolumeTestItem : public FTableRowBase {
    FName LevelName; // 0x0008(0x0008)
    TArray<FRagdollTestVolumeInfo> RagdollTestVolumeInfos; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MapTrackData (Size=0x38, Align=0x8)
struct FMapTrackData {
    FName IconName; // 0x0000(0x0008)
    int32_t TrackTime; // 0x0008(0x0004)
    EMapSignType TrackType; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FVector WorldPos; // 0x0010(0x000C)
    bool bVisiblity; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    AActor* TrackedActor; // 0x0020(0x0008)
    int64_t QuestObjectionID; // 0x0028(0x0008)
    float VisibleRange; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MarkEnemyWeightStruct (Size=0xC, Align=0x4)
struct FMarkEnemyWeightStruct {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.MatCurveColorParameterConfig (Size=0x30, Align=0x8)
struct FMatCurveColorParameterConfig {
    FName ParameterName; // 0x0000(0x0008)
    TSoftObjectPtr<UCurveLinearColor> Curve; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameplay.MatScalarParameter (Size=0xC, Align=0x4)
struct FMatScalarParameter {
    FName ParamterName; // 0x0000(0x0008)
    float ParamterValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MatVectorParamter (Size=0x18, Align=0x4)
struct FMatVectorParamter {
    FName ParamterName; // 0x0000(0x0008)
    FLinearColor ParamterValue; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeatherSwitchData (Size=0x18, Align=0x8)
struct FWeatherSwitchData {
    uint64_t LastWeatherId; // 0x0000(0x0008)
    uint64_t CurrentWeatherId; // 0x0008(0x0008)
    float SwitchTime; // 0x0010(0x0004)
    float TimeStamp; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MatchInfo (Size=0x138, Align=0x8)
struct FMatchInfo {
    EModeType ModeType; // 0x0000(0x0001)
    ETeamType TeamType; // 0x0001(0x0001)
    EMatchType MatchType; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    int32_t MatchGameMode; // 0x0004(0x0004)
    EGameRuleType MatchGameRule; // 0x0008(0x0001)
    EMatchSubType MatchSubType; // 0x0009(0x0001)
    EMatchSOLOMode MatchSolMode; // 0x000A(0x0001)
    uint8_t Pad_01[0x5]; // 0x000B(0x0005)
    uint64_t MapId; // 0x0010(0x0008)
    uint64_t RoomId; // 0x0018(0x0008)
    int32_t AILevel; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    int64_t MatchStartTimestamp; // 0x0028(0x0008)
    uint32_t MatchStartPhaseId; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
    bool bTournamentMatch; // 0x0038(0x0001)
    bool bOpenWatchOtherEnemyPlayer; // 0x0039(0x0001)
    uint8_t Pad_04[0x2]; // 0x003A(0x0002)
    uint32_t MatchSequence; // 0x003C(0x0004)
    uint8_t Pad_05[0x10]; // 0x0040(0x0010)
    int32_t DepositScorePerUnit; // 0x0050(0x0004)
    int32_t CompetitionSystem; // 0x0054(0x0004)
    int32_t MandelBrickScorePerUnit; // 0x0058(0x0004)
    int32_t GetMatchPointScore; // 0x005C(0x0004)
    uint8_t Pad_06[0x18]; // 0x0060(0x0018)
    uint64_t WeatherId; // 0x0078(0x0008)
    TArray<FWeatherSwitchData> WeatherSwitchHistory; // 0x0080(0x0010)
    uint64_t TODEventConfigId; // 0x0090(0x0008)
    uint32_t EventScriptId; // 0x0098(0x0004)
    uint32_t MapDropID; // 0x009C(0x0004)
    uint32_t MapLevel; // 0x00A0(0x0004)
    uint8_t Pad_07[0x4]; // 0x00A4(0x0004)
    TArray<int32_t> HolidayActivityArray; // 0x00A8(0x0010)
    uint64_t LobbyServerTime; // 0x00B8(0x0008)
    bool OpenAllExit; // 0x00C0(0x0001)
    uint8_t Pad_08[0x3]; // 0x00C1(0x0003)
    int32_t ExitSwitchNum; // 0x00C4(0x0004)
    uint32_t CourseID; // 0x00C8(0x0004)
    int32_t SpawnBossRule; // 0x00CC(0x0004)
    TArray<uint32_t> WeaponBlueprintSpawnIDArray; // 0x00D0(0x0010)
    uint64_t MandelBrickId; // 0x00E0(0x0008)
    int32_t AIDropId; // 0x00E8(0x0004)
    uint8_t Pad_09[0x4]; // 0x00EC(0x0004)
    TArray<uint64_t> EventIds; // 0x00F0(0x0010)
    TArray<FName> HolidayArray; // 0x0100(0x0010)
    TArray<FString> DropDsTglogNameArray; // 0x0110(0x0010)
    uint32_t SrcGameRule; // 0x0120(0x0004)
    uint32_t SrcMatchModeId; // 0x0124(0x0004)
    uint32_t SrcSubMode; // 0x0128(0x0004)
    bool bIsVictoryUniteMatch; // 0x012C(0x0001)
    bool bExtremeIsolateType; // 0x012D(0x0001)
    bool bUseCustomStartSpot; // 0x012E(0x0001)
    uint8_t Pad_0A[0x1]; // 0x012F(0x0001)
    int32_t RoomRoundNum; // 0x0130(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0134(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MatchReviewEventInfo (Size=0x48, Align=0x8)
struct FMatchReviewEventInfo {
    uint8_t Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TimePointFloat; // 0x0004(0x0004)
    int32_t TimePoint; // 0x0008(0x0004)
    int32_t LocX; // 0x000C(0x0004)
    int32_t LocY; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<int32_t> Integers32; // 0x0018(0x0010)
    TArray<int64_t> Integers64; // 0x0028(0x0010)
    TArray<float> Floats; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MatchReviewPOIEventInfo (Size=0x28, Align=0x8)
struct FMatchReviewPOIEventInfo {
    int32_t POIName; // 0x0000(0x0004)
    int32_t EnterTime; // 0x0004(0x0004)
    int32_t LeaveTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FMatchReviewEventInfo> MatchReviewEventInfos; // 0x0010(0x0010)
    uint8_t Pad_01[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MatchReviewInfo (Size=0x68, Align=0x8)
struct FMatchReviewInfo {
    TArray<FMatchReviewPOIEventInfo> MatchReviewPOIEventInfos; // 0x0000(0x0010)
    TArray<FString> Strings; // 0x0010(0x0010)
    TArray<int32_t> PointsX; // 0x0020(0x0010)
    TArray<int32_t> PointsY; // 0x0030(0x0010)
    TArray<float> PointTime; // 0x0040(0x0010)
    TArray<FFixedPointInfo> FixedPointInfos; // 0x0050(0x0010)
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MedalData (Size=0x60, Align=0x8)
struct FMedalData {
    EModalPointType ModalPointType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ModalLevel; // 0x0004(0x0004)
    int32_t ModalScore; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TMap<EScoreName, int32_t> BehaviorScoreMap; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.MedalLevelRewardItemInfo (Size=0x8, Align=0x4)
struct FMedalLevelRewardItemInfo {
    int32_t ItemID; // 0x0000(0x0004)
    int32_t ItemNum; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MedalLevelReward (Size=0x18, Align=0x8)
struct FMedalLevelReward {
    int32_t Level; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FMedalLevelRewardItemInfo> ItemInfos; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MedalPointData (Size=0x98, Align=0x8)
struct FMedalPointData : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    EModalPointType ModalPointType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FText ModalName; // 0x0018(0x0018)
    FText MedalDesc; // 0x0030(0x0018)
    TArray<FSoftObjectPath> Icon; // 0x0048(0x0010)
    TArray<EScoreName> IncludeAction; // 0x0058(0x0010)
    TArray<int32_t> LevelPoint; // 0x0068(0x0010)
    TArray<FMedalLevelReward> LevelRewards; // 0x0078(0x0010)
    TArray<int32_t> LevelRewardBehaviorScore; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MedicineRecommendCondition (Size=0x20, Align=0x8)
struct FMedicineRecommendCondition {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    int32_t Weight; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FString Comment; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MedicineRouletteDisplayConfigRow (Size=0x50, Align=0x8)
struct FMedicineRouletteDisplayConfigRow : public FDescRowBase {
    EMedicineRouletteDisplayType DisplayType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText Description; // 0x0018(0x0018)
    TArray<int64_t> ItemIDs; // 0x0030(0x0010)
    EMedicineRouletteItemSortType SortType; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    int32_t MaxPreferentiallyDisplayNum; // 0x0044(0x0004)
    float BackpackLockDuration; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MiniMapSoundData (Size=0x30, Align=0x8)
struct FMiniMapSoundData {
    float Loudness; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
    float Radius; // 0x0010(0x0004)
    FName Tag; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t InstigatorUin; // 0x0020(0x0008)
    AActor* SourceActor; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MinimalRepCollectFrequency (Size=0x2, Align=0x1)
struct FMinimalRepCollectFrequency {
    uint8_t LocationCollectFrameNum; // 0x0000(0x0001)
    uint8_t PlayerStateCollectFrameNum; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.MissileTarget (Size=0x18, Align=0x8)
struct FMissileTarget {
    AActor* Target; // 0x0000(0x0008)
    FVector Location; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MonitorArray (Size=0x10, Align=0x8)
struct FMonitorArray {
    TArray<AGameplayMonitor*> Monitors; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MorseCodeSuccessInfo (Size=0x18, Align=0x8)
struct FMorseCodeSuccessInfo {
    bool bSuccess; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t PlayerUin; // 0x0008(0x0008)
    FName SpecifyItemName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionActionAgent (Size=0x50, Align=0x10)
struct FMotionActionAgent {
    ADFMAICharacter* AgentCharacter; // 0x0000(0x0008)
    uint8_t Pad_00[0x48]; // 0x0008(0x0048)
};

// ScriptStruct /Script/DFMGameplay.MotionMovementSectionConfig (Size=0x38, Align=0x4)
struct FMotionMovementSectionConfig {
    bool bMoveForward; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float AnimMoveDirection; // 0x0004(0x0004)
    float MoveDirection; // 0x0008(0x0004)
    float MoveDirectionRange; // 0x000C(0x0004)
    bool bVariableMoveDistance; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float AnimMoveDistance; // 0x0014(0x0004)
    float MoveDistanceOverride; // 0x0018(0x0004)
    float MinMoveDistanceOverride; // 0x001C(0x0004)
    float AnimRotation; // 0x0020(0x0004)
    float Rotation; // 0x0024(0x0004)
    float RotationRange; // 0x0028(0x0004)
    bool bRotationUseFromTo; // 0x002C(0x0001)
    uint8_t Pad_02[0x3]; // 0x002D(0x0003)
    float RotationFrom; // 0x0030(0x0004)
    float RotationTo; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionStateAnimConfig (Size=0x80, Align=0x8)
struct FMotionStateAnimConfig {
    TSoftObjectPtr<UAnimSequence> BasicLocomotionAnim; // 0x0000(0x0028)
    TSoftObjectPtr<UBlendSpaceBase> AOAnimOverride; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimSequence> AdditiveLocomotionAnim; // 0x0050(0x0028)
    FName ShootPoseConfigName; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionAnimVariantsConfig (Size=0x30, Align=0x8)
struct FMotionAnimVariantsConfig {
    float ProbabilityFactor; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UAnimationAsset> AnimAsset; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameplay.MotionActionConfig (Size=0x118, Align=0x8)
struct FMotionActionConfig {
    FName ActionName; // 0x0000(0x0008)
    bool bEnabled; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ActionExtraCost; // 0x000C(0x0004)
    FGameplayTagContainer ActionFilterTags; // 0x0010(0x0020)
    TSubclassOf<UPathMotionAction> MotionActionClass; // 0x0030(0x0008)
    float AnimPlayRate; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    TSoftObjectPtr<UAnimMontage> Anim; // 0x0040(0x0028)
    TArray<FMotionAnimVariantsConfig> AnimVariants; // 0x0068(0x0010)
    TArray<TSoftObjectPtr<UAnimMontage>> CandidateAnims; // 0x0078(0x0010)
    FMotionStateAnimConfig ActionAnimConfig; // 0x0088(0x0080)
    TArray<FMotionMovementSectionConfig> MovementSections; // 0x0108(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionConfigRow (Size=0x20, Align=0x8)
struct FMotionActionConfigRow : public FDescRowBase {
    TArray<FMotionActionConfig> Actions; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsgBase (Size=0x10, Align=0x8)
struct FMotionActionMsgBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint32_t MsgSeq; // 0x0008(0x0004)
    float Time; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_RequestSeparatorFrame (Size=0x14, Align=0x4)
struct FMotionActionMsg_RequestSeparatorFrame {
    int32_t PreFrameID; // 0x0000(0x0004)
    int32_t FrameID; // 0x0004(0x0004)
    float StartTime; // 0x0008(0x0004)
    FName StateName; // 0x000C(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_NewTickActionFrame (Size=0x148, Align=0x8)
struct FMotionActionMsg_NewTickActionFrame {
    int32_t PreFrameID; // 0x0000(0x0004)
    int32_t FrameID; // 0x0004(0x0004)
    FAIRequestID RequestID; // 0x0008(0x0004)
    int32_t TransitionIndex; // 0x000C(0x0004)
    FMotionStateTransition Transition; // 0x0010(0x0130)
    float StartTime; // 0x0140(0x0004)
    bool bWaitPreActionFinish; // 0x0144(0x0001)
    uint8_t Pad_00[0x3]; // 0x0145(0x0003)
};

// ScriptStruct /Script/DFMGameplay.MotionActionNumberSequence (Size=0x10, Align=0x8)
struct FMotionActionNumberSequence {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_NewActionFrames (Size=0x90, Align=0x8)
struct FMotionActionMsg_NewActionFrames {
    int32_t PreFrameID; // 0x0000(0x0004)
    int32_t StartFrameID; // 0x0004(0x0004)
    FAIRequestID RequestID; // 0x0008(0x0004)
    int32_t TransitionIndex; // 0x000C(0x0004)
    FName StateName; // 0x0010(0x0008)
    TSubclassOf<UPathMotionAction> ActionClass; // 0x0018(0x0008)
    FName AnimID; // 0x0020(0x0008)
    float AnimPlayRate; // 0x0028(0x0004)
    bool bAnimLoop; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    float StartTime; // 0x0030(0x0004)
    float FrameTime; // 0x0034(0x0004)
    bool bWaitPreActionFinish; // 0x0038(0x0001)
    bool bNoneMotionFrame; // 0x0039(0x0001)
    uint8_t Pad_01[0x6]; // 0x003A(0x0006)
    FMotionActionNumberSequence AnimFrameSequence; // 0x0040(0x0010)
    FMotionActionNumberSequence LocXSequence; // 0x0050(0x0010)
    FMotionActionNumberSequence LocYSequence; // 0x0060(0x0010)
    FMotionActionNumberSequence LocZSequence; // 0x0070(0x0010)
    FMotionActionNumberSequence YawSequence; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_ActionFrameMsgUnion (Size=0x1F8, Align=0x8)
struct FMotionActionMsg_ActionFrameMsgUnion {
    EMotionActionMsgType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FMotionActionMsg_NewActionFrames NewActionFramesMsg; // 0x0008(0x0090)
    FMotionActionMsg_NewTickActionFrame NewTickActionFrameMsg; // 0x0098(0x0148)
    FMotionActionMsg_RequestSeparatorFrame RequestSeparatorFrameMsg; // 0x01E0(0x0014)
    uint8_t Pad_01[0x4]; // 0x01F4(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionAnimState (Size=0x10, Align=0x8)
struct FMotionAnimState {
    UAnimSequenceBase* Anim; // 0x0000(0x0008)
    int32_t Frame; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionRequestConcatPoint (Size=0x48, Align=0x8)
struct FMotionRequestConcatPoint {
    FAIRequestID RequestID; // 0x0000(0x0004)
    int32_t TransitionIndex; // 0x0004(0x0004)
    FName StateName; // 0x0008(0x0008)
    bool bWaitActionFinish; // 0x0010(0x0001)
    bool bAbortByTime; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float AbortTime; // 0x0014(0x0004)
    int32_t AbortActionFrame; // 0x0018(0x0004)
    FMotionPathState PathState; // 0x001C(0x000C)
    FMotionAnimState AnimState; // 0x0028(0x0010)
    uint8_t Pad_01[0x10]; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_NewRequest (Size=0xC8, Align=0x8)
struct FMotionActionMsg_NewRequest : public FMotionActionMsgBase {
    FMotionStateTransitionRequestSyncInfo RequestSyncInfo; // 0x0010(0x0058)
    FMotionRequestConcatPoint PreRequestConcatPoint; // 0x0068(0x0048)
    FGPAIFocusTargetInfo FocusTargetInfo; // 0x00B0(0x0018)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_SyncPlayTimeStamp (Size=0x4, Align=0x4)
struct FMotionActionMsg_SyncPlayTimeStamp {
    float PlayTimeStamp; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_SyncState (Size=0x28, Align=0x8)
struct FMotionActionMsg_SyncState : public FMotionActionMsgBase {
    FAIRequestID RequestID; // 0x0010(0x0004)
    int32_t ActionIndex; // 0x0014(0x0004)
    FMotionPathParam PathParam; // 0x0018(0x0008)
    float ActionTime; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionActionMsg_UpdateActionFrames (Size=0x48, Align=0x8)
struct FMotionActionMsg_UpdateActionFrames {
    int32_t StartFrameID; // 0x0000(0x0004)
    int32_t FrameNum; // 0x0004(0x0004)
    FMotionActionNumberSequence LocXSequence; // 0x0008(0x0010)
    FMotionActionNumberSequence LocYSequence; // 0x0018(0x0010)
    FMotionActionNumberSequence LocZSequence; // 0x0028(0x0010)
    FMotionActionNumberSequence YawSequence; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionReplaySnapshot (Size=0x18, Align=0x8)
struct FMotionActionReplaySnapshot {
    int32_t Sequence; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FMotionActionMsg_ActionFrameMsgUnion> InitFrameMsgs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionActionScheduler (Size=0x38, Align=0x8)
struct FMotionActionScheduler {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<TObjectPtr<UPathMotionActionBase>> Queue; // 0x0008(0x0010)
    TObjectPtr<UPathMotionActionBase> ActiveAction; // 0x0018(0x0008)
    uint8_t Pad_01[0x18]; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGameplay.MotionAnimFeatureDB (Size=0x110, Align=0x8)
struct FMotionAnimFeatureDB {
    TArray<UAnimSequenceBase*> AnimSequences; // 0x0000(0x0010)
    uint8_t Pad_00[0x100]; // 0x0010(0x0100)
};

// ScriptStruct /Script/DFMGameplay.MotionAnimationConfig (Size=0x20, Align=0x8)
struct FMotionAnimationConfig : public FDescRowBase {
    UAnimSequence* Anim; // 0x0010(0x0008)
    bool bLoop; // 0x0018(0x0001)
    bool bDisable; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/DFMGameplay.MotionGraphConfig (Size=0x1D8, Align=0x8)
struct FMotionGraphConfig {
    uint8_t Pad_00[0x1D8]; // 0x0000(0x01D8)
};

// ScriptStruct /Script/DFMGameplay.MotionGraphConfigParam (Size=0x20, Align=0x8)
struct FMotionGraphConfigParam {
    UDataTable* ExtraAnimConfigTable; // 0x0000(0x0008)
    TArray<FAnimPoseBoneConfig> PoseBoneConfigs; // 0x0008(0x0010)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionGraphConfigKey (Size=0x30, Align=0x8)
struct FMotionGraphConfigKey {
    TSubclassOf<UMotionSMInstance> MotionStateMachine; // 0x0000(0x0008)
    UDataTable* ActionConfig; // 0x0008(0x0008)
    FMotionGraphConfigParam OtherConfigs; // 0x0010(0x0020)
};

// ScriptStruct /Script/DFMGameplay.MotionGraphConfigRow (Size=0xB8, Align=0x8)
struct FMotionGraphConfigRow : public FDescRowBase {
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
    TArray<FDataTableRowHandle> ActionHandles; // 0x0018(0x0010)
    TArray<FMotionActionConfig> Actions; // 0x0028(0x0010)
    FMotionStateAnimConfig AnimConfig; // 0x0038(0x0080)
};

// ScriptStruct /Script/DFMGameplay.MotionGraphConfigSetValue (Size=0x8, Align=0x8)
struct FMotionGraphConfigSetValue {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.MotionPlanProxyAnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FMotionPlanProxyAnimInstanceProxy : public FGPAnimInstanceProxyBase {
};

// ScriptStruct /Script/DFMGameplay.MotionProxyStateMapping (Size=0x28, Align=0x8)
struct FMotionProxyStateMapping {
    FGameplayTagContainer Tags; // 0x0000(0x0020)
    int32_t State; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MotionStateConfig (Size=0x20, Align=0x8)
struct FMotionStateConfig {
    TArray<FDataTableRowHandle> ActionHandles; // 0x0000(0x0010)
    TArray<FMotionActionConfig> Actions; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.MotionTransitionConfig (Size=0x4, Align=0x4)
struct FMotionTransitionConfig {
    float TransitionCost; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MouseInteractHUDDataTableRow (Size=0x28, Align=0x8)
struct FMouseInteractHUDDataTableRow : public FDescRowBase {
    FName HudName; // 0x0010(0x0008)
    bool bEnableShowMouse; // 0x0018(0x0001)
    bool bCenterizeCursor; // 0x0019(0x0001)
    bool bCumulative; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    float ShowDelay; // 0x001C(0x0004)
    float HideDelay; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MovePathPointExData (Size=0x60, Align=0x10)
struct FMovePathPointExData {
    FVector PointLoc; // 0x0000(0x000C)
    bool bIsWait; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float StayTime; // 0x0010(0x0004)
    EGroupPatrolPose MoveState; // 0x0014(0x0001)
    uint8_t Pad_01[0xB]; // 0x0015(0x000B)
    FTransform PointTransform; // 0x0020(0x0030)
    int32_t FormationID; // 0x0050(0x0004)
    uint8_t Pad_02[0xC]; // 0x0054(0x000C)
};

// ScriptStruct /Script/DFMGameplay.MovePathPointHelicopterExData (Size=0x14, Align=0x4)
struct FMovePathPointHelicopterExData {
    int32_t SectionID; // 0x0000(0x0004)
    FVector PointLoc; // 0x0004(0x000C)
    float StayTime; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MovePathSectionHelicopterData (Size=0x18, Align=0x8)
struct FMovePathSectionHelicopterData {
    TArray<FVector> Points; // 0x0000(0x0010)
    int32_t SectionID; // 0x0010(0x0004)
    FColor Color; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MovePathSectionHelicopterTempData (Size=0x18, Align=0x8)
struct FMovePathSectionHelicopterTempData {
    TArray<UMovePathPointHelicopter*> Points; // 0x0000(0x0010)
    int32_t SectionID; // 0x0010(0x0004)
    FColor Color; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MoveStuckTestItem (Size=0x28, Align=0x4)
struct FMoveStuckTestItem {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/DFMGameplay.MovingFishAreaVolumeActorWeightData (Size=0x8, Align=0x4)
struct FMovingFishAreaVolumeActorWeightData {
    int32_t ConfigId; // 0x0000(0x0004)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MovingFishDataTableRow (Size=0x60, Align=0x8)
struct FMovingFishDataTableRow : public FDescRowBase {
    int32_t MovingFishID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> MapIds; // 0x0018(0x0010)
    TSoftClassPtr<AInteractorBaseProxy> MovingFishItemClass; // 0x0028(0x0028)
    FName ItemID; // 0x0050(0x0008)
    int32_t Priority; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MovingFishMoveInfo (Size=0x24, Align=0x4)
struct FMovingFishMoveInfo {
    FVector StartLocation; // 0x0000(0x000C)
    float StartSpeed; // 0x000C(0x0004)
    FVector EndLocation; // 0x0010(0x000C)
    EMovingFishMovementType MovementType; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    float ServerTime; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MultiDramaActingAIInfo (Size=0x10, Align=0x8)
struct FMultiDramaActingAIInfo {
    AAIController* ActingAIController; // 0x0000(0x0008)
    int32_t ActingDecoratorIdx; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.MultiSwitcherStateWithContext (Size=0x40, Align=0x4)
struct FMultiSwitcherStateWithContext {
    bool bFirstSwitcherState; // 0x0000(0x0001)
    bool bSecondSwitcherState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FInteractingContext Context; // 0x0004(0x003C)
};

// ScriptStruct /Script/DFMGameplay.MultipleExitTriggerInfo (Size=0x20, Align=0x8)
struct FMultipleExitTriggerInfo {
    TArray<int32_t> ActiveExitIndexArray; // 0x0000(0x0010)
    TArray<int32_t> ClosedExitIndexArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.NPCBranchInfo (Size=0x30, Align=0x8)
struct FNPCBranchInfo {
    FString OptionText; // 0x0000(0x0010)
    EDialogJumpType JumpType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    int64_t NextID; // 0x0018(0x0008)
    FString Args; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.NPCDialogDataRow (Size=0xF8, Align=0x8)
struct FNPCDialogDataRow : public FDescRowBase {
    int64_t UniqueID; // 0x0010(0x0008)
    int64_t GroupID; // 0x0018(0x0008)
    int64_t DialogID; // 0x0020(0x0008)
    EDialogType DialogType; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FName NPCTag; // 0x002C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText OverrideCharacterName; // 0x0038(0x0018)
    float JumpNextDuration; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    FText DialogText; // 0x0058(0x0018)
    TSoftObjectPtr<UGPAudioEventAsset> CharacterSound; // 0x0070(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> CharacterAnimFPP; // 0x0098(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> CharacterAnimTPP; // 0x00C0(0x0028)
    TArray<FNPCBranchInfo> NextBranchs; // 0x00E8(0x0010)
};

// ScriptStruct /Script/DFMGameplay.NPCInfoDataRow (Size=0x18, Align=0x8)
struct FNPCInfoDataRow : public FDescRowBase {
    TSubclassOf<AActor> NPCClass; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.NPCSpawnEventArgs (Size=0x1, Align=0x1)
struct FNPCSpawnEventArgs {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameplay.NameCardMaterialParamOverride (Size=0x28, Align=0x8)
struct FNameCardMaterialParamOverride {
    ENameCardMaterialParamOverrideType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ParamName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    UTexture2D* TextureParam; // 0x0010(0x0008)
    float FloatParam; // 0x0018(0x0004)
    FVector VectorParam; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.NarrowLanePatchMark (Size=0x14, Align=0x4)
struct FNarrowLanePatchMark {
    FVector PatchLocation; // 0x0000(0x000C)
    float Distance; // 0x000C(0x0004)
    ENarrowLanePatchMarkType MarkType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.NavExtDynamicWaterChangeRecord (Size=0xC, Align=0x4)
struct FNavExtDynamicWaterChangeRecord {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.NavExtDynamicWaterVolumnInfo (Size=0x40, Align=0x8)
struct FNavExtDynamicWaterVolumnInfo {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/DFMGameplay.NavLinkDebuggerTypeConfig (Size=0xC, Align=0x4)
struct FNavLinkDebuggerTypeConfig {
    ENavLinkType LinkType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FColor Color; // 0x0004(0x0004)
    bool bEnabled; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.NewAILabBattleInfo (Size=0x18, Align=0x8)
struct FNewAILabBattleInfo {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameplay.NewGuardState (Size=0xC, Align=0x4)
struct FNewGuardState {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.NewPatrolState (Size=0x20, Align=0x4)
struct FNewPatrolState {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.OBBroadcastTipsInfo (Size=0xF8, Align=0x8)
struct FOBBroadcastTipsInfo {
    EOBBroadcastTipsType BroadcastTipsType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t EscapingPlayerUin; // 0x0008(0x0008)
    int32_t EscapingPlayerTeamId; // 0x0010(0x0004)
    uint32_t PlayerExitId; // 0x0014(0x0004)
    uint64_t RescuePlayerUin; // 0x0018(0x0008)
    uint64_t RescuedPlayerUin; // 0x0020(0x0008)
    int32_t RescuedPlayerTeamId; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FText KillerName; // 0x0030(0x0018)
    FText BeKilledName; // 0x0048(0x0018)
    FText WipedTeamName; // 0x0060(0x0018)
    int32_t KillerTeamId; // 0x0078(0x0004)
    int32_t BeKilledTeamId; // 0x007C(0x0004)
    FBrocastKillInfo KillInfo; // 0x0080(0x0078)
};

// ScriptStruct /Script/DFMGameplay.OBCommonCountDownInfo (Size=0x18, Align=0x8)
struct FOBCommonCountDownInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    TArray<FCommonCountDownInfo> CountDownInfoArray; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OBDefineCameraTransformInfo (Size=0x40, Align=0x10)
struct FOBDefineCameraTransformInfo {
    int32_t Index; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
    FTransform CameraTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.OBFriendMarkerUpdateConfig (Size=0x8, Align=0x4)
struct FOBFriendMarkerUpdateConfig {
    bool bCheckHealthPercent; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float OBModeShowHealthPercent; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.OBOutlineColorRow (Size=0x20, Align=0x8)
struct FOBOutlineColorRow : public FDescRowBase {
    FLinearColor OutlineColor; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OBPlayerArmorInfo (Size=0x20, Align=0x8)
struct FOBPlayerArmorInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    EEquipmentType EquipmentType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t ArmorLevel; // 0x000C(0x0004)
    float Durability; // 0x0010(0x0004)
    float MaxDurability; // 0x0014(0x0004)
    float SrcMaxDurability; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.OBPlayerInfo (Size=0x10, Align=0x8)
struct FOBPlayerInfo {
    uint64_t Uin; // 0x0000(0x0008)
    int32_t TeamId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.OBPlayerMatchStat (Size=0xA0, Align=0x8)
struct FOBPlayerMatchStat {
    int32_t TeamId; // 0x0000(0x0004)
    int32_t SeatId; // 0x0004(0x0004)
    uint64_t Uin; // 0x0008(0x0008)
    EOBPlayerStatusType PlayerStatusType; // 0x0010(0x0001)
    EOBPlayerSubStatusType PlayerSubStatusType; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    int32_t TotalKillNum; // 0x0014(0x0004)
    int64_t GainValue; // 0x0018(0x0008)
    int64_t InventoryValue; // 0x0020(0x0008)
    bool bUltimateSkillChargingDone; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
    uint64_t WeaponItemId; // 0x0030(0x0008)
    uint64_t WeaponAmmoItemId; // 0x0038(0x0008)
    uint16_t WeaponCurAmmoNum; // 0x0040(0x0002)
    uint16_t WeaponClipAmmoNum; // 0x0042(0x0002)
    uint16_t WeaponTotalAmmoNum; // 0x0044(0x0002)
    bool bCurIsMeleeWeapon; // 0x0046(0x0001)
    uint8_t Pad_02[0x1]; // 0x0047(0x0001)
    TArray<FOBPlayerArmorInfo> ArmorInfoArray; // 0x0048(0x0010)
    FOBPlayerArmorInfo BestHelmet; // 0x0058(0x0020)
    FOBPlayerArmorInfo BestBreastPlate; // 0x0078(0x0020)
    uint64_t BestAmmoItemId; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGameplay.OBPlayerRoomServerInfo (Size=0x38, Align=0x8)
struct FOBPlayerRoomServerInfo {
    int64_t DepositValue; // 0x0000(0x0008)
    int64_t ConsumeValue; // 0x0008(0x0008)
    uint32_t MandelBrickNums; // 0x0010(0x0004)
    int32_t Salary; // 0x0014(0x0004)
    int32_t BrickBonus; // 0x0018(0x0004)
    int32_t KillBonus; // 0x001C(0x0004)
    int32_t FailKillBonus; // 0x0020(0x0004)
    int32_t FailSupply; // 0x0024(0x0004)
    int32_t PutBrickBonus; // 0x0028(0x0004)
    int32_t SnatchBrickBonus; // 0x002C(0x0004)
    int32_t SnatchBrickGainLimit; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.OBRedItemLootBroadcastInfo (Size=0x28, Align=0x8)
struct FOBRedItemLootBroadcastInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    int32_t ItemPrice; // 0x0008(0x0004)
    int32_t ItemCount; // 0x000C(0x0004)
    bool bUseClientSellPrice; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t TeamId; // 0x0014(0x0004)
    FString PlayerName; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OBRedItemOwnerInfo (Size=0x20, Align=0x8)
struct FOBRedItemOwnerInfo {
    uint64_t ItemGid; // 0x0000(0x0008)
    uint64_t ItemId; // 0x0008(0x0008)
    TArray<FOBPlayerInfo> LastRedItemOwnerPlayerInfoArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OBScrollBoxProgress (Size=0x14, Align=0x4)
struct FOBScrollBoxProgress {
    uint8_t ScrollBoxId; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Ratio; // 0x0004(0x0004)
    uint32_t SnapSeq; // 0x0008(0x0004)
    uint32_t UpdateSeq; // 0x000C(0x0004)
    float UpdateInterval; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.OBSpecialDefinePlayerInfo (Size=0x10, Align=0x8)
struct FOBSpecialDefinePlayerInfo {
    int32_t PlayerIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.OBTeamAndSeatInfo (Size=0x28, Align=0x8)
struct FOBTeamAndSeatInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t TeamId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString TeamName; // 0x0010(0x0010)
    int32_t SeatId; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.OBTeamColorInfo (Size=0x14, Align=0x4)
struct FOBTeamColorInfo {
    FLinearColor TeamColor; // 0x0000(0x0010)
    EOBTeamColorSlot OBTeamColorSlot; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.OBTeamColorRow (Size=0x28, Align=0x8)
struct FOBTeamColorRow : public FDescRowBase {
    FLinearColor UniqueTeamColor; // 0x0010(0x0010)
    EOBTeamColorSlot OBTeamColorSlot; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameplay.OBTeamMatchStat (Size=0x38, Align=0x8)
struct FOBTeamMatchStat {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    int64_t MandelBrickNums; // 0x0008(0x0008)
    int64_t TeamLastKillTime; // 0x0010(0x0008)
    bool bIsGetMatchPoint; // 0x0018(0x0001)
    bool bIsGetMandelBrickSuc; // 0x0019(0x0001)
    uint8_t Pad_01[0x6]; // 0x001A(0x0006)
    int64_t TeamMandelScore; // 0x0020(0x0008)
    TArray<FOBPlayerMatchStat> TeamPlayerOBMatchStat; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OBTeamStaticMatchStat (Size=0x38, Align=0x8)
struct FOBTeamStaticMatchStat {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString TeamName; // 0x0008(0x0010)
    FString TeamColorKey; // 0x0018(0x0010)
    FString TeamIconUrl; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OBVehicleWeaponInfoDesc (Size=0x10, Align=0x4)
struct FOBVehicleWeaponInfoDesc {
    int32_t WeaponID; // 0x0000(0x0004)
    int32_t AmmoCount; // 0x0004(0x0004)
    float PendingAutoReloadAmmoTime; // 0x0008(0x0004)
    bool bIsValid; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.OCTreePointNumItemRow (Size=0x30, Align=0x8)
struct FOCTreePointNumItemRow : public FTableRowBase {
    uint32_t MapID; // 0x0008(0x0004)
    int32_t MaxPointNum; // 0x000C(0x0004)
    FString Alpha; // 0x0010(0x0010)
    uint8_t Pad_00[0x10]; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.OperateAcquireItemInfo (Size=0x28, Align=0x8)
struct FOperateAcquireItemInfo {
    FName ItemID; // 0x0000(0x0008)
    int32_t AcquireNum; // 0x0008(0x0004)
    int32_t ConsumeCount; // 0x000C(0x0004)
    int32_t ConsumeHealth; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    UAnimSequence* ItemUseAnimation; // 0x0018(0x0008)
    float ItemDelayInitializer; // 0x0020(0x0004)
    bool NeedSwitchEmptyHand; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGameplay.OutStandingContributionData (Size=0x38, Align=0x8)
struct FOutStandingContributionData : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    EOutStandingContributionType OutStandingContributionType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t IntValue1; // 0x0018(0x0004)
    int32_t IntValue2; // 0x001C(0x0004)
    FText ContributorName; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGameplay.POIArriveRecord (Size=0x28, Align=0x8)
struct FPOIArriveRecord {
    int32_t POIId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString POIName_LocalizedKey; // 0x0008(0x0010)
    TArray<float> ArriveTimes; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PVPAIBehavior (Size=0x38, Align=0x8)
struct FPVPAIBehavior : public FDescRowBase {
    EHeroType Hero; // 0x0010(0x0001)
    EPVPAIFightStyle Style; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    UDataTable* Camp; // 0x0018(0x0008)
    UDataTable* Flank; // 0x0020(0x0008)
    UDataTable* Move; // 0x0028(0x0008)
    UDataTable* Retreat; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PVPAIFightStyleScoresConfig (Size=0x30, Align=0x8)
struct FPVPAIFightStyleScoresConfig : public FDescRowBase {
    EPVPAIFightStyle Style; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float MainTargetTreat_Medium; // 0x0014(0x0004)
    float MainTargetTreat_Hight; // 0x0018(0x0004)
    float MainTargetVulnerable_Medium; // 0x001C(0x0004)
    float MainTargetVulnerable_High; // 0x0020(0x0004)
    float EnvironmentTreat_Medium; // 0x0024(0x0004)
    float EnvironmentTreat_High; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PVPAiPlayerSpawnTemplate (Size=0x88, Align=0x8)
struct FPVPAiPlayerSpawnTemplate : public FDescRowBase {
    TSoftClassPtr<ADFMAIController> ControllerBP; // 0x0010(0x0028)
    TSoftClassPtr<ADFMCharacter> CharacterBP; // 0x0038(0x0028)
    TSoftObjectPtr<UBehaviorTree> DefaultBehaviorTreeBP; // 0x0060(0x0028)
};

// ScriptStruct /Script/DFMGameplay.PVPBotArmedPreset (Size=0x68, Align=0x8)
struct FPVPBotArmedPreset : public FDescRowBase {
    int32_t RobotID; // 0x0010(0x0004)
    int32_t RobotLevel; // 0x0014(0x0004)
    int32_t ExpertID; // 0x0018(0x0004)
    int32_t ArmedForceID; // 0x001C(0x0004)
    int32_t Bag; // 0x0020(0x0004)
    int32_t Pos; // 0x0024(0x0004)
    uint64_t PropID; // 0x0028(0x0008)
    uint64_t FashionID; // 0x0030(0x0008)
    FString BanMapIDs; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)
};

// ScriptStruct /Script/DFMGameplay.PVSContextManager (Size=0x8, Align=0x4)
struct FPVSContextManager {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ParachuteActorRepInfo (Size=0x28, Align=0x4)
struct FParachuteActorRepInfo {
    float StartTimestamp; // 0x0000(0x0004)
    FVector Origin; // 0x0004(0x000C)
    FVector Dest; // 0x0010(0x000C)
    int32_t WholeParachuteTime; // 0x001C(0x0004)
    float OffsetZ; // 0x0020(0x0004)
    bool IsFake; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGameplay.PartDebuffScore (Size=0x18, Align=0x4)
struct FPartDebuffScore {
    ECharacterPart Part; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t PainCount; // 0x0004(0x0004)
    bool bHasLegFracture; // 0x0008(0x0001)
    bool bHasArmFracture; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
    int32_t BleedingCount; // 0x000C(0x0004)
    int32_t TotalDebuffCount; // 0x0010(0x0004)
    bool bIsVitalPart; // 0x0014(0x0001)
    uint8_t Pad_02[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ParticleEffectData (Size=0x80, Align=0x10)
struct FParticleEffectData {
    FName EffectName; // 0x0000(0x0008)
    float ParticleLastTime; // 0x0008(0x0004)
    bool isParticleFollowHitPosition; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FTransform FollowHitPositionOffsetTransform; // 0x0010(0x0030)
    FTransform NormalOffsetTransform; // 0x0040(0x0030)
    bool isFollowActorRotationPitch; // 0x0070(0x0001)
    bool isFollowActorRotationYaw; // 0x0071(0x0001)
    bool isFollowActorRotationRoll; // 0x0072(0x0001)
    uint8_t Pad_01[0xD]; // 0x0073(0x000D)
};

// ScriptStruct /Script/DFMGameplay.PathFindingNode (Size=0x30, Align=0x8)
struct FPathFindingNode {
    FVector StartPoint; // 0x0000(0x000C)
    FVector EndPoint; // 0x000C(0x000C)
    bool bIsValidPath; // 0x0018(0x0001)
    EPathErrorType ErrorType; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    TArray<FVector> PathPoints; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PathFollowGoal (Size=0x18, Align=0x8)
struct FPathFollowGoal {
    AAIController* AIController; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PathGroup (Size=0x20, Align=0x8)
struct FPathGroup {
    TArray<AAIPatrolPath*> Paths; // 0x0000(0x0010)
    int32_t Capacity; // 0x0010(0x0004)
    int32_t MaxAssignPathNum; // 0x0014(0x0004)
    int32_t RandomWeight; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PathInfo (Size=0x28, Align=0x8)
struct FPathInfo {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/DFMGameplay.PathParam (Size=0xC, Align=0x4)
struct FPathParam {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.PathTracingClimbLadderData (Size=0x40, Align=0x8)
struct FPathTracingClimbLadderData {
    int32_t Uin; // 0x0000(0x0004)
    bool bHasInit; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FVector TopPos; // 0x0008(0x000C)
    FVector BottomPos; // 0x0014(0x000C)
    float Length; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FVector> PathPos; // 0x0028(0x0010)
    TWeakObjectPtr<AActor> ClimbLadderPtr; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PathTracingEdge (Size=0x20, Align=0x8)
struct FPathTracingEdge {
    int32_t StartIndex; // 0x0000(0x0004)
    int32_t EndIndex; // 0x0004(0x0004)
    float Distance; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FVector> PathPos; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PathTracingVertex (Size=0x1C, Align=0x4)
struct FPathTracingVertex {
    int32_t Index; // 0x0000(0x0004)
    FVector Pos; // 0x0004(0x000C)
    float gScore; // 0x0010(0x0004)
    int32_t PreIndex; // 0x0014(0x0004)
    bool bIsClimbLadderVertex; // 0x0018(0x0001)
    bool bIsInHeap; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
};

// ScriptStruct /Script/DFMGameplay.PatrolAIState (Size=0x90, Align=0x8)
struct FPatrolAIState {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    UAIGuardPoint* CurrentGuardPoint; // 0x0010(0x0008)
    UAIGuardPoint* LastGuardPoint; // 0x0018(0x0008)
    uint8_t Pad_01[0x70]; // 0x0020(0x0070)
};

// ScriptStruct /Script/DFMGameplay.PatrolPathState (Size=0xC, Align=0x4)
struct FPatrolPathState {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.PendingPlayMeshItemAnimationInfo (Size=0x80, Align=0x8)
struct FPendingPlayMeshItemAnimationInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    uint64_t ItemId; // 0x0010(0x0008)
    bool bWaitToPlay; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> PendingPlayItemAnimPtr; // 0x0020(0x0028)
    bool bLoop; // 0x0048(0x0001)
    uint8_t Pad_02[0x3]; // 0x0049(0x0003)
    float PlayRate; // 0x004C(0x0004)
    bool bThreeAnim; // 0x0050(0x0001)
    uint8_t Pad_03[0x7]; // 0x0051(0x0007)
    UAnimSequenceBase* Start; // 0x0058(0x0008)
    UAnimSequenceBase* Loop; // 0x0060(0x0008)
    UAnimSequenceBase* End; // 0x0068(0x0008)
    float LoopTime; // 0x0070(0x0004)
    float RateStart; // 0x0074(0x0004)
    float RateLoop; // 0x0078(0x0004)
    float RateEnd; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PendingScoreChange (Size=0x10, Align=0x8)
struct FPendingScoreChange {
    EOBTeamScoreChangeSource Source; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    int64_t DeltaValue; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PerceptionDebugData (Size=0x18, Align=0x8)
struct FPerceptionDebugData {
    APawn* Pawn; // 0x0000(0x0008)
    TArray<uint8_t> MarshallData; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PerformCDCounter (Size=0x10, Align=0x4)
struct FPerformCDCounter {
    TWeakObjectPtr<ADFMCharacter> CharacterPtr; // 0x0000(0x0008)
    float LastPerformTime; // 0x0008(0x0004)
    int32_t PerformCount; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PickupAttachActorInfo (Size=0x28, Align=0x8)
struct FPickupAttachActorInfo {
    AActor* AttachActor; // 0x0000(0x0008)
    USceneComponent* AttachComponent; // 0x0008(0x0008)
    FName AttachSocketName; // 0x0010(0x0008)
    FVector RelativeLocation; // 0x0018(0x000C)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PickupDefaultMeshReport (Size=0x18, Align=0x8)
struct FPickupDefaultMeshReport {
    AActor* PickupActor; // 0x0000(0x0008)
    FVector PlayerLoc; // 0x0008(0x000C)
    bool IsNetLoaded; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.PickupOpenBoxAnimInstanceProxy (Size=0x7A0, Align=0x10)
struct FPickupOpenBoxAnimInstanceProxy : public FAnimInstanceProxy {
};

// ScriptStruct /Script/DFMGameplay.PlanningTransitionInfo (Size=0x68, Align=0x8)
struct FPlanningTransitionInfo {
    int32_t MotionType; // 0x0000(0x0004)
    bool MustMotion; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float NeedPlanning; // 0x0008(0x0004)
    uint32_t PlanningFrameNumber; // 0x000C(0x0004)
    float PlanningSpeed; // 0x0010(0x0004)
    FVector StartPos; // 0x0014(0x000C)
    FVector EndPos; // 0x0020(0x000C)
    FRotator StartRot; // 0x002C(0x000C)
    FRotator EndRot; // 0x0038(0x000C)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    TArray<FVector> PlanningPath; // 0x0048(0x0010)
    TArray<FVector> AllPath; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlantUnitHeathInfo (Size=0x8, Align=0x4)
struct FPlantUnitHeathInfo {
    int32_t UnitID; // 0x0000(0x0004)
    float HP; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PlayerArenaScoreInfo (Size=0x10, Align=0x8)
struct FPlayerArenaScoreInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t PlayerArenaScore; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PlayerCombatDamageInfo (Size=0x38, Align=0x8)
struct FPlayerCombatDamageInfo {
    EPlayerCombatDamageMakerWeaponType MakerWeaponType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t MakerWeaponID; // 0x0008(0x0008)
    float Damage; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<float> Damages; // 0x0018(0x0010)
    TArray<float> RecordTimes; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerCombatDamageInfoContainer (Size=0x10, Align=0x8)
struct FPlayerCombatDamageInfoContainer {
    TArray<FPlayerCombatDamageInfo> DamageMakerArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerCombatStatics (Size=0x1E8, Align=0x8)
struct FPlayerCombatStatics {
    TMap<uint64_t, FPlayerCombatDamageInfoContainer> TotalDoDamageMap; // 0x0000(0x0050)
    TMap<uint64_t, float> CurLifeDoDamageMap; // 0x0050(0x0050)
    TMap<uint64_t, float> TotalBeDamagedMap; // 0x00A0(0x0050)
    uint8_t Pad_00[0x50]; // 0x00F0(0x0050)
    float TimestampLastKill; // 0x0140(0x0004)
    int8_t ContinueKillCumCount; // 0x0144(0x0001)
    uint8_t Pad_01[0x3]; // 0x0145(0x0003)
    TMap<FName, float> TotalBeDamagedActorMap; // 0x0148(0x0050)
    TMap<FName, float> TotalDoDamageActorMap; // 0x0198(0x0050)
};

// ScriptStruct /Script/DFMGameplay.PlayerDestRepData (Size=0x30, Align=0x8)
struct FPlayerDestRepData {
    TArray<uint64_t> PlayerId; // 0x0000(0x0010)
    TArray<int32_t> DestIndex; // 0x0010(0x0010)
    TArray<int32_t> PortalCnt; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerDetailedStatInfo (Size=0xA8, Align=0x8)
struct FPlayerDetailedStatInfo {
    int32_t Camp; // 0x0000(0x0004)
    int32_t HeadShotKillCharacterNum; // 0x0004(0x0004)
    int32_t FarKillCharacterNum; // 0x0008(0x0004)
    int32_t OnVehicleSeconds; // 0x000C(0x0004)
    int32_t VehicleKillCharacterNum; // 0x0010(0x0004)
    int32_t DamageVehiclePercNum; // 0x0014(0x0004)
    int32_t DestroyVehicleNum; // 0x0018(0x0004)
    int32_t RepairCount; // 0x001C(0x0004)
    int32_t RepairVehicleSeconds; // 0x0020(0x0004)
    int32_t CapturePointSeconds; // 0x0024(0x0004)
    int32_t DefendPointSeconds; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    int32_t KillAILabCount; // 0x0030(0x0004)
    int32_t KilledByAILabCount; // 0x0034(0x0004)
    int32_t KillByHeadShotCount; // 0x0038(0x0004)
    int32_t KilledByHeadShotCount; // 0x003C(0x0004)
    TArray<int32_t> KillAsVehicle; // 0x0040(0x0010)
    TArray<int32_t> KillAsInfantry; // 0x0050(0x0010)
    float TotalMakeDamage; // 0x0060(0x0004)
    float TotalTakeDamage; // 0x0064(0x0004)
    float TotalMakeDamageAsVehicle; // 0x0068(0x0004)
    float TotalTakeDamageAsVehicle; // 0x006C(0x0004)
    float TotalMakeDamageAsInfantry; // 0x0070(0x0004)
    float TotalTakeDamageAsInfantry; // 0x0074(0x0004)
    FVector LastPos; // 0x0078(0x000C)
    float TotalMovingDistance; // 0x0084(0x0004)
    int32_t PassiveHealingTriggerCount; // 0x0088(0x0004)
    float PassiveHealingHealthCount; // 0x008C(0x0004)
    int32_t PassiveHealingEndCount; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    TArray<int32_t> PassiveHealingEndReason; // 0x0098(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerDropBuffInfo (Size=0x1E0, Align=0x8)
struct FPlayerDropBuffInfo {
    TMap<uint32_t, FDropBuffInfo> DropBuffInfos; // 0x0000(0x0050)
    TMap<uint32_t, uint32_t> TodayActiveUpBoundMap; // 0x0050(0x0050)
    uint8_t Pad_00[0x50]; // 0x00A0(0x0050)
    TMap<uint32_t, uint32_t> CareerTriggerUpBoundMap; // 0x00F0(0x0050)
    uint8_t Pad_01[0xA0]; // 0x0140(0x00A0)
};

// ScriptStruct /Script/DFMGameplay.PlayerExitConfig (Size=0x58, Align=0x8)
struct FPlayerExitConfig {
    int32_t MinRandomExitNum; // 0x0000(0x0004)
    int32_t MaxRandomExitNum; // 0x0004(0x0004)
    TSet<APlayerExitBase*> PlayerExits; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGameplay.PlayerExitStatInfo (Size=0x20, Align=0x8)
struct FPlayerExitStatInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.TeamMemberIdentity (Size=0x20, Align=0x8)
struct FTeamMemberIdentity {
    uint64_t PlayerUin; // 0x0000(0x0008)
    uint32_t TeamId; // 0x0008(0x0004)
    int32_t TeamType; // 0x000C(0x0004)
    uint32_t PlayerIdx; // 0x0010(0x0004)
    int32_t TournamentTeamStartGroupTag; // 0x0014(0x0004)
    int32_t Camp; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PlayerFrontEndMatchInfo (Size=0x80, Align=0x8)
struct FPlayerFrontEndMatchInfo {
    EGameMainModeType MainMode; // 0x0000(0x0001)
    EGameSubModeType SubMode; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    uint64_t ds_room_id; // 0x0008(0x0008)
    int64_t time_stamp; // 0x0010(0x0008)
    uint64_t player_id; // 0x0018(0x0008)
    uint64_t team_id; // 0x0020(0x0008)
    int64_t random_seed; // 0x0028(0x0008)
    int32_t spawn_point_config_id; // 0x0030(0x0004)
    int32_t camp_id; // 0x0034(0x0004)
    int32_t player_idx; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    TArray<uint32_t> MandelSpawnerIDArray; // 0x0040(0x0010)
    bool bManualSwitchPlayer; // 0x0050(0x0001)
    bool bDebug; // 0x0051(0x0001)
    uint8_t Pad_02[0x6]; // 0x0052(0x0006)
    TArray<FTeamMemberIdentity> TeamMemberIds; // 0x0058(0x0010)
    int64_t tod_weather_id; // 0x0068(0x0008)
    TArray<uint64_t> EventIds; // 0x0070(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerInContainerVolumeInfo (Size=0x10, Align=0x8)
struct FPlayerInContainerVolumeInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    uint64_t VolumeId; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PlayerMatchInfo (Size=0x20, Align=0x8)
struct FPlayerMatchInfo {
    bool bMatchOver; // 0x0000(0x0001)
    EMatchOverReason MatchOverReason; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t MatchTime; // 0x0004(0x0004)
    int32_t MatchTimeFromBegin; // 0x0008(0x0004)
    bool bCanEnterScav; // 0x000C(0x0001)
    bool bLogin; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    float AvgPing; // 0x0010(0x0004)
    float SDPing; // 0x0014(0x0004)
    int64_t Over200msCounts; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PlayerMatchStatus (Size=0x90, Align=0x8)
struct FPlayerMatchStatus {
    uint8_t Pad_00[0x90]; // 0x0000(0x0090)
};

// ScriptStruct /Script/DFMGameplay.PlayerMoniterInfo (Size=0x1C, Align=0x4)
struct FPlayerMoniterInfo {
    float LastExeTime; // 0x0000(0x0004)
    float LastFightTime; // 0x0004(0x0004)
    bool bHasState; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float CurrentHealth; // 0x000C(0x0004)
    float MaxHealth; // 0x0010(0x0004)
    int32_t SpawnNum; // 0x0014(0x0004)
    int32_t NearlyPlayerNum; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PurchaseItemInfo (Size=0x20, Align=0x8)
struct FPurchaseItemInfo {
    int32_t ID; // 0x0000(0x0004)
    FName ItemId; // 0x0004(0x0008)
    int32_t Num; // 0x000C(0x0004)
    TArray<FItemAttachLocation> TargetLocations; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerPurchaseInfo (Size=0x18, Align=0x8)
struct FPlayerPurchaseInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    TArray<FPurchaseItemInfo> PurchaseItemInfoArr; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerSneakingStatus (Size=0xC, Align=0x4)
struct FPlayerSneakingStatus {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.PlayerStatItem (Size=0x68, Align=0x8)
struct FPlayerStatItem {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t Camp; // 0x0008(0x0004)
    bool bIsOffline; // 0x000C(0x0001)
    bool bIsQuitMatch; // 0x000D(0x0001)
    bool bIsBanned; // 0x000E(0x0001)
    bool bIsCommander; // 0x000F(0x0001)
    int32_t Kill; // 0x0010(0x0004)
    int32_t Death; // 0x0014(0x0004)
    int32_t Assist; // 0x0018(0x0004)
    int32_t CaptureNum; // 0x001C(0x0004)
    int32_t Score; // 0x0020(0x0004)
    float TotalDamage; // 0x0024(0x0004)
    int32_t Rescue; // 0x0028(0x0004)
    int32_t RescuePlayer; // 0x002C(0x0004)
    int32_t DestroyVehicle; // 0x0030(0x0004)
    int32_t RescueContribScore; // 0x0034(0x0004)
    int32_t BuildAndDestroyContribScore; // 0x0038(0x0004)
    int32_t CaptureContribScore; // 0x003C(0x0004)
    int32_t TacticsContribScore; // 0x0040(0x0004)
    int32_t RescueContrib; // 0x0044(0x0004)
    int32_t BuildAndDestroyContrib; // 0x0048(0x0004)
    int32_t CaptureContrib; // 0x004C(0x0004)
    int32_t TacticsContrib; // 0x0050(0x0004)
    int32_t BattleLevel; // 0x0054(0x0004)
    int32_t CapturedFlagNum; // 0x0058(0x0004)
    int32_t VotesNum; // 0x005C(0x0004)
    int32_t GoalNum; // 0x0060(0x0004)
    EContributionAchievement DisplayAchievement; // 0x0064(0x0001)
    uint8_t SilentHeldAchievementMask; // 0x0065(0x0001)
    uint8_t Pad_00[0x2]; // 0x0066(0x0002)
};

// ScriptStruct /Script/DFMGameplay.PlayerStat (Size=0x10, Align=0x8)
struct FPlayerStat {
    TArray<FPlayerStatItem> PlayerStatsArr; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerStateReplicationItem (Size=0x10, Align=0x8)
struct FPlayerStateReplicationItem : public FPropertyReplicationItem {
    uint8_t Ping; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.PlayerStatis (Size=0x10, Align=0x4)
struct FPlayerStatis {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerTimerData (Size=0x10, Align=0x8)
struct FPlayerTimerData {
    TWeakObjectPtr<ADFMCharacter> CharacterPtr; // 0x0000(0x0008)
    FTimerHandle TimerHandle; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PlayerTitleInfo (Size=0x28, Align=0x8)
struct FPlayerTitleInfo {
    uint64_t PlayerTitle; // 0x0000(0x0008)
    uint32_t RankAdcode; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t RankNo; // 0x0010(0x0008)
    uint64_t HonorMark; // 0x0018(0x0008)
    uint64_t BattlePassLevel; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PlayerTriggerInfo (Size=0x8, Align=0x4)
struct FPlayerTriggerInfo {
    bool bHasTrigger; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TriggerServerTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PlayerVehicleExp (Size=0x18, Align=0x8)
struct FPlayerVehicleExp {
    uint64_t PlayerUin; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PlayerVoiceChannel (Size=0x18, Align=0x8)
struct FPlayerVoiceChannel {
    FString OpenId; // 0x0000(0x0010)
    int32_t VoiceButtonType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PointDropItem (Size=0x98, Align=0x8)
struct FPointDropItem {
    uint64_t ItemId; // 0x0000(0x0008)
    FString Description; // 0x0008(0x0010)
    uint32_t Number; // 0x0018(0x0004)
    uint32_t Rarity; // 0x001C(0x0004)
    uint64_t SubItemId; // 0x0020(0x0008)
    uint32_t SubItemNumber; // 0x0028(0x0004)
    uint32_t Weight; // 0x002C(0x0004)
    uint32_t Price; // 0x0030(0x0004)
    uint32_t SellPrice; // 0x0034(0x0004)
    uint64_t gid; // 0x0038(0x0008)
    bool bAIDiedDrop; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    uint32_t MinNumber; // 0x0044(0x0004)
    uint32_t MaxNumber; // 0x0048(0x0004)
    uint32_t Durability; // 0x004C(0x0004)
    uint32_t DurabilityLimit; // 0x0050(0x0004)
    uint32_t MinDurability; // 0x0054(0x0004)
    uint32_t MaxDurability; // 0x0058(0x0004)
    uint32_t MinDurabilityLimit; // 0x005C(0x0004)
    uint32_t MaxDurabilityLimit; // 0x0060(0x0004)
    uint8_t Pad_01[0x34]; // 0x0064(0x0034)
};

// ScriptStruct /Script/DFMGameplay.PoisonGasDebuffGuidList (Size=0x10, Align=0x8)
struct FPoisonGasDebuffGuidList {
    TArray<uint64_t> Guids; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PoisonGasStageConfig (Size=0x40, Align=0x8)
struct FPoisonGasStageConfig {
    int32_t EnterStackCount; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> DebuffIDs; // 0x0008(0x0010)
    TArray<int32_t> OneShotDebuffIDs; // 0x0018(0x0010)
    bool bTriggerHitMarkerColor; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    FLinearColor HitMarkerColor; // 0x002C(0x0010)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PortableAmmoBoxRow (Size=0x48, Align=0x8)
struct FPortableAmmoBoxRow : public FDescRowBase {
    uint64_t ItemId; // 0x0010(0x0008)
    TSubclassOf<AInteractorBase> BpClass; // 0x0018(0x0008)
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGameplay.PoseSearchRule_Pose (Size=0x28, Align=0x8)
struct FPoseSearchRule_Pose {
    EAnimFeatureSearchRule Rule; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FName> BoneNames; // 0x0008(0x0010)
    float Weight; // 0x0018(0x0004)
    bool BitMask1; // 0x001C(0x0001)
    bool BitMask2; // 0x001D(0x0001)
    bool BitMask3; // 0x001E(0x0001)
    uint8_t Pad_01[0x1]; // 0x001F(0x0001)
    int32_t StartDimIndex; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PoseSearchRule_Trajectory (Size=0x10, Align=0x4)
struct FPoseSearchRule_Trajectory {
    float DistanceOffset; // 0x0000(0x0004)
    bool bMatchPosition; // 0x0004(0x0001)
    bool bMatchVelocity; // 0x0005(0x0001)
    bool bMatchRotation; // 0x0006(0x0001)
    uint8_t Pad_00[0x1]; // 0x0007(0x0001)
    float Weight; // 0x0008(0x0004)
    int32_t StartDimIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PostProcessVolumeBloomCurveConfig (Size=0x30, Align=0x8)
struct FPostProcessVolumeBloomCurveConfig {
    TSoftObjectPtr<UCurveFloat> Curve; // 0x0000(0x0028)
    float BaseValue; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PreMapPVSConfig (Size=0x28, Align=0x8)
struct FPreMapPVSConfig {
    FString MapName; // 0x0000(0x0010)
    int32_t PVSEnableMode; // 0x0010(0x0004)
    int32_t PVSCullFeatureMask; // 0x0014(0x0004)
    float OverrideCullDist; // 0x0018(0x0004)
    float OverrideCullSecond; // 0x001C(0x0004)
    float OverrideMovementCullDist; // 0x0020(0x0004)
    int32_t OverrideMovementCullFrame; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PreScene (Size=0x10, Align=0x8)
struct FPreScene {
    AAIScenesActor* PreSceneActor; // 0x0000(0x0008)
    bool bIsSequence; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.PrebakedDecalData (Size=0x80, Align=0x10)
struct FPrebakedDecalData {
    int32_t RelatedPartID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UMaterialInterface> DecalPath; // 0x0008(0x0028)
    FTransform Transform; // 0x0030(0x0030)
    FVector DecalSize; // 0x0060(0x000C)
    float FadeSceneSize; // 0x006C(0x0004)
    TEnumAsByte<EPrebakedMeshQuality> Quality; // 0x0070(0x0001)
    uint8_t Pad_01[0x3]; // 0x0071(0x0003)
    uint32_t CreatedHandle; // 0x0074(0x0004)
    uint8_t Pad_02[0x8]; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PrebakedMeshData (Size=0x80, Align=0x10)
struct FPrebakedMeshData {
    int32_t RelatedPartID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftObjectPtr<UStaticMesh> MeshPath; // 0x0008(0x0028)
    FTransform Transform; // 0x0030(0x0030)
    TEnumAsByte<EPrebakedMeshQuality> Quality; // 0x0060(0x0001)
    bool bClientOnly; // 0x0061(0x0001)
    uint8_t Pad_01[0x2]; // 0x0062(0x0002)
    uint32_t CreatedHandle; // 0x0064(0x0004)
    bool bEnableLift; // 0x0068(0x0001)
    uint8_t Pad_02[0x3]; // 0x0069(0x0003)
    float LiftDuration; // 0x006C(0x0004)
    bool bEnableCollision; // 0x0070(0x0001)
    uint8_t Pad_03[0xF]; // 0x0071(0x000F)
};

// ScriptStruct /Script/DFMGameplay.PreciseInteractFOVTracker (Size=0x18, Align=0x8)
struct FPreciseInteractFOVTracker {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    float StartInteractTimeStamp; // 0x0008(0x0004)
    float EndInteractTimeStamp; // 0x000C(0x0004)
    UCurveFloat* FOVCurve; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PreciseInteractFOVAdditiveTracker (Size=0x28, Align=0x8)
struct FPreciseInteractFOVAdditiveTracker : public FPreciseInteractFOVTracker {
    float RawEndSmoothTimeStamp; // 0x0018(0x0004)
    float FinalEndSmoothTimeStamp; // 0x001C(0x0004)
    float PlayInteractTimeStamp; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PreciseInteractFOVMatrixTracker (Size=0x20, Align=0x8)
struct FPreciseInteractFOVMatrixTracker : public FPreciseInteractFOVTracker {
    float RawEndSmoothTimeStamp; // 0x0018(0x0004)
    float FinalEndSmoothTimeStamp; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PreciseInteractMoveInfo (Size=0x28, Align=0x8)
struct FPreciseInteractMoveInfo {
    float StartMoveTimeStamp; // 0x0000(0x0004)
    float EndMoveTimeStamp; // 0x0004(0x0004)
    FVector StartLoc; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    AActor* InteractingActor; // 0x0018(0x0008)
    bool bNeedFindFloor; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameplay.PreciseInteractTracker (Size=0x70, Align=0x10)
struct FPreciseInteractTracker {
    float PreciseStartTimeStamp; // 0x0000(0x0004)
    float PreciseEndTimeStamp; // 0x0004(0x0004)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform LeftHandStartTrans; // 0x0010(0x0030)
    FTransform LeftHandEndTrans; // 0x0040(0x0030)
};

// ScriptStruct /Script/DFMGameplay.PreciseMovementPackage (Size=0xB0, Align=0x8)
struct FPreciseMovementPackage {
    EPreciseMoveStage Stage; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float StartMoveTimeStamp; // 0x0004(0x0004)
    float EndMoveTimeStamp; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    AActor* InteractingActor; // 0x0010(0x0008)
    int32_t ProcessOldOrNew; // 0x0018(0x0004)
    uint8_t Pad_02[0x4]; // 0x001C(0x0004)
    UInteractorOperatorProcessComponent* ProcessComp; // 0x0020(0x0008)
    UInteractorOptProcessComponent* OptProcessComp; // 0x0028(0x0008)
    FInteractingContext InteractingContext; // 0x0030(0x003C)
    FGameplayTag NextOperatorTag; // 0x006C(0x0008)
    float PreciseMoveTime; // 0x0074(0x0004)
    float PreciseStateTimeout; // 0x0078(0x0004)
    bool bChangeFOVWhenMove; // 0x007C(0x0001)
    bool bSwitchToEmptyHand; // 0x007D(0x0001)
    bool bUseEmptyHandAnimBasePose; // 0x007E(0x0001)
    uint8_t Pad_03[0x1]; // 0x007F(0x0001)
    FVector MoveStartLocation; // 0x0080(0x000C)
    FRotator MoveStartRotation; // 0x008C(0x000C)
    FRotator MoveStartCtrlRotation; // 0x0098(0x000C)
    int32_t Index; // 0x00A4(0x0004)
    int32_t BreakType; // 0x00A8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00AC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PrefectureAIStyle (Size=0x8, Align=0x4)
struct FPrefectureAIStyle {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PrefectureAIStyleInfo (Size=0x10, Align=0x8)
struct FPrefectureAIStyleInfo {
    TArray<FPrefectureAIStyle> AIStyles; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PrefectureBoardcastThreatConfig (Size=0x2, Align=0x1)
struct FPrefectureBoardcastThreatConfig {
    EPrefectureBoardcastThreatType PrefectureBoardcastThreatType; // 0x0000(0x0001)
    bool bIsOpen; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGameplay.PrefectureStyleSetting (Size=0x18, Align=0x4)
struct FPrefectureStyleSetting {
    EAIStyleType Style; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MaxCount; // 0x0004(0x0004)
    float TakeMinInterval; // 0x0008(0x0004)
    float TakeMaxInterval; // 0x000C(0x0004)
    int32_t TakeMinNum; // 0x0010(0x0004)
    int32_t TakeMaxNum; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PreferTagConfig (Size=0x30, Align=0x8)
struct FPreferTagConfig {
    FGameplayTagContainer PreferTags; // 0x0000(0x0020)
    float PreferCostFactor; // 0x0020(0x0004)
    int32_t SameStateCountLimit; // 0x0024(0x0004)
    float PreferRandomRate; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SpawnBaseAIInfo (Size=0x30, Align=0x8)
struct FSpawnBaseAIInfo {
    UDataTable* NpcTemplateTable; // 0x0000(0x0008)
    FString NpcName; // 0x0008(0x0010)
    FVector SpawnLocation; // 0x0018(0x000C)
    int32_t BatchNum; // 0x0024(0x0004)
    int32_t Inx; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PreloadBaseAIInfoInLevels (Size=0x28, Align=0x8)
struct FPreloadBaseAIInfoInLevels {
    FName MapName; // 0x0000(0x0008)
    FString MapPath; // 0x0008(0x0010)
    TArray<FSpawnBaseAIInfo> SpawnBaseAIInfoArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PreviewModularWeaponPartNode (Size=0x60, Align=0x8)
struct FPreviewModularWeaponPartNode {
    FString MeshPath; // 0x0000(0x0010)
    FString MeshType; // 0x0010(0x0010)
    TArray<FName> SocketBoneList; // 0x0020(0x0010)
    TSoftObjectPtr<USkeletalMesh> NodeSkeletalMesh; // 0x0030(0x0028)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PreviewParameter (Size=0x38, Align=0x8)
struct FPreviewParameter {
    ACharacter* ActorOwner; // 0x0000(0x0008)
    FSoftObjectPath MeshPath; // 0x0008(0x0018)
    FVector Rotator; // 0x0020(0x000C)
    float PreviewDistance; // 0x002C(0x0004)
    float MaxDeltaHeight; // 0x0030(0x0004)
    bool bAttachToSurface; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ProcessDurabilityRecord (Size=0x18, Align=0x8)
struct FProcessDurabilityRecord {
    uint64_t ItemGid; // 0x0000(0x0008)
    int32_t DurabilityFrom; // 0x0008(0x0004)
    int32_t DurabilityTo; // 0x000C(0x0004)
    bool bDebt; // 0x0010(0x0001)
    EProcessDurabilityReason Reason; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/DFMGameplay.ProcessDurabilityRecordCollection (Size=0x10, Align=0x8)
struct FProcessDurabilityRecordCollection {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PropChangeData (Size=0x40, Align=0x8)
struct FPropChangeData : public FBasicData {
    uint8_t Pad_00[0x28]; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMGameplay.ProtectBodyDefineRow (Size=0x40, Align=0x8)
struct FProtectBodyDefineRow : public FDescRowBase {
    FName BodyName; // 0x0010(0x0008)
    TArray<FName> BonesNames; // 0x0018(0x0010)
    FText ProtectPartDisplayText; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGameplay.PvpAIAttentionVehicle (Size=0x10, Align=0x4)
struct FPvpAIAttentionVehicle {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PvpAiFocusConfig (Size=0x14, Align=0x4)
struct FPvpAiFocusConfig {
    float FocusDelay; // 0x0000(0x0004)
    float FocusDeviation; // 0x0004(0x0004)
    float FocusUpdateInterval; // 0x0008(0x0004)
    float FocusUpdateDeviation; // 0x000C(0x0004)
    float FocusDegSpeed; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiAgainstVehicalConfig (Size=0x30, Align=0x4)
struct FPvpAiAgainstVehicalConfig {
    FPvpAiFocusConfig FocusConfigAgainstVehical; // 0x0000(0x0014)
    float MaxDistance; // 0x0014(0x0004)
    int32_t MaxAgainstCount; // 0x0018(0x0004)
    int32_t MinAgainstCount; // 0x001C(0x0004)
    float AgainstCD; // 0x0020(0x0004)
    float AgainstCDOffset; // 0x0024(0x0004)
    float AimAccuracy; // 0x0028(0x0004)
    float MaxAimSpeedError; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiAgainstVehicleConfig (Size=0x10, Align=0x4)
struct FPvpAiAgainstVehicleConfig {
    int32_t VehicleId; // 0x0000(0x0004)
    bool IsThreatVehicle; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t VulnerableBaseValue; // 0x0008(0x0004)
    EPvpWeaponAntiVehicleActionType AntiActionTypes; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.PvpAiFightConfig (Size=0x28, Align=0x8)
struct FPvpAiFightConfig {
    UCurveFloat* CQBWeaponDistCurve; // 0x0000(0x0008)
    UCurveFloat* MedicWeaponDistCurve; // 0x0008(0x0008)
    UCurveFloat* GunnerWeaponDistCurve; // 0x0010(0x0008)
    UCurveFloat* SniperWeaponDistCurve; // 0x0018(0x0008)
    UCurveFloat* FireTimeHit0ProtectCurve; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.PvpAiFireMoveStyleConfig (Size=0xC0, Align=0x4)
struct FPvpAiFireMoveStyleConfig {
    float InitMoveState_OverallProb; // 0x0000(0x0004)
    float InitMoveState_CrouchProb; // 0x0004(0x0004)
    float InitMoveState_ProneProb; // 0x0008(0x0004)
    float InitMoveState_StandProb; // 0x000C(0x0004)
    float InitMoveState_JumpProb; // 0x0010(0x0004)
    float MoveStateChangeNormal_Interval; // 0x0014(0x0004)
    float MoveStateChangeNormal_Deviation; // 0x0018(0x0004)
    float MoveStateChangeNormal_OverallProb; // 0x001C(0x0004)
    float MoveStateChangeNormal_CrouchProb; // 0x0020(0x0004)
    float MoveStateChangeNormal_ProneProb; // 0x0024(0x0004)
    float MoveStateChangeNormal_StandProb; // 0x0028(0x0004)
    float MoveStateChangeNormal_JumpProb; // 0x002C(0x0004)
    float FastFindPointNormal_XOffset; // 0x0030(0x0004)
    float FastFindPointNormal_YOffset; // 0x0034(0x0004)
    float FastFindPointNormal_XRandRange; // 0x0038(0x0004)
    float FastFindPointNormal_YRandRange; // 0x003C(0x0004)
    float WaitProbNormal; // 0x0040(0x0004)
    float WaitTimeNormal_Time; // 0x0044(0x0004)
    float WaitTimeNormal_Deviation; // 0x0048(0x0004)
    float CloseCombatRange; // 0x004C(0x0004)
    float MoveStateChangeCloseCombat_Interval; // 0x0050(0x0004)
    float MoveStateChangeCloseCombat_Deviation; // 0x0054(0x0004)
    float MoveStateChangeCloseCombat_OverallProb; // 0x0058(0x0004)
    float MoveStateChangeCloseCombat_CrouchProb; // 0x005C(0x0004)
    float MoveStateChangeCloseCombat_ProneProb; // 0x0060(0x0004)
    float MoveStateChangeCloseCombat_StandProb; // 0x0064(0x0004)
    float MoveStateChangeCloseCombat_JumpProb; // 0x0068(0x0004)
    float FastFindPointCloseCombat_XOffset; // 0x006C(0x0004)
    float FastFindPointCloseCombat_YOffset; // 0x0070(0x0004)
    float FastFindPointCloseCombat_XRandRange; // 0x0074(0x0004)
    float FastFindPointCloseCombat_YRandRange; // 0x0078(0x0004)
    float WaitProbCloseCombat; // 0x007C(0x0004)
    float WaitTimeCloseCombat_Time; // 0x0080(0x0004)
    float WaitTimeCloseCombat_Deviation; // 0x0084(0x0004)
    float MoveStateChangeWithoutAmmo_Interval; // 0x0088(0x0004)
    float MoveStateChangeWithoutAmmo_Deviation; // 0x008C(0x0004)
    float MoveStateChangeWithoutAmmo_OverallProb; // 0x0090(0x0004)
    float MoveStateChangeWithoutAmmo_CrouchProb; // 0x0094(0x0004)
    float MoveStateChangeWithoutAmmo_ProneProb; // 0x0098(0x0004)
    float MoveStateChangeWithoutAmmo_StandProb; // 0x009C(0x0004)
    float MoveStateChangeWithoutAmmo_JumpProb; // 0x00A0(0x0004)
    float FastFindPointWithoutAmmo_XOffset; // 0x00A4(0x0004)
    float FastFindPointWithoutAmmo_YOffset; // 0x00A8(0x0004)
    float FastFindPointWithoutAmmo_XRandRange; // 0x00AC(0x0004)
    float FastFindPointWithoutAmmo_YRandRange; // 0x00B0(0x0004)
    float WaitProbWithoutAmmo; // 0x00B4(0x0004)
    float WaitTimeWithoutAmmo_Time; // 0x00B8(0x0004)
    float WaitTimeWithoutAmmo_Deviation; // 0x00BC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiDifficultyConfig (Size=0x158, Align=0x8)
struct FPvpAiDifficultyConfig : public FDescRowBase {
    FName BaseAiDifficultyName; // 0x0010(0x0008)
    FPvpAiFireMoveStyleConfig FireMoveStyle; // 0x0018(0x00C0)
    FPvpAiFocusConfig FocusConfig; // 0x00D8(0x0014)
    float CancelRescueMyselfTime; // 0x00EC(0x0004)
    float CancelRescueMyselfTimeDeviation; // 0x00F0(0x0004)
    float RebornTime; // 0x00F4(0x0004)
    float RebornTimeDeviation; // 0x00F8(0x0004)
    FPvpAiAgainstVehicalConfig AgainstVehicalConfig; // 0x00FC(0x0030)
    uint8_t Pad_00[0x4]; // 0x012C(0x0004)
    FPvpAiFightConfig FightConfig; // 0x0130(0x0028)
};

// ScriptStruct /Script/DFMGameplay.PvpAiDifficultyPoolItem (Size=0xC, Align=0x4)
struct FPvpAiDifficultyPoolItem {
    FName DifficultyName; // 0x0000(0x0008)
    float Probability; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiDifficultyPool (Size=0x20, Align=0x8)
struct FPvpAiDifficultyPool : public FDescRowBase {
    TArray<FPvpAiDifficultyPoolItem> Items; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PvpAiFightStyleWeight (Size=0x8, Align=0x4)
struct FPvpAiFightStyleWeight {
    EPVPAIFightStyle FightStyle; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiStyleConfig (Size=0x28, Align=0x8)
struct FPvpAiStyleConfig : public FDescRowBase {
    float CampWeightScale; // 0x0010(0x0004)
    FName AntiVehicleConfig; // 0x0014(0x0008)
    FName RescueConfig; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiStylePoolItem (Size=0xC, Align=0x4)
struct FPvpAiStylePoolItem {
    FName DifficultyName; // 0x0000(0x0008)
    float Probability; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.PvpAiStylePool (Size=0x30, Align=0x8)
struct FPvpAiStylePool : public FDescRowBase {
    TArray<FPvpAiStylePoolItem> Items; // 0x0010(0x0010)
    TArray<FPvpAiFightStyleWeight> FightStyles; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.PvpWeaponAntiVehicleInfo (Size=0x10, Align=0x8)
struct FPvpWeaponAntiVehicleInfo {
    int64_t WeaponId; // 0x0000(0x0008)
    EPvpWeaponAntiVehicleActionType ActionType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.QASpawnAIDrama (Size=0x10, Align=0x8)
struct FQASpawnAIDrama {
    bool UseBP; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    ADramaArea* Drama; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.QuestBulletMovementParam (Size=0x1C, Align=0x4)
struct FQuestBulletMovementParam {
    float MaxSpeed; // 0x0000(0x0004)
    float LerpDistance; // 0x0004(0x0004)
    float MinLerpValue; // 0x0008(0x0004)
    float MaxLerpValue; // 0x000C(0x0004)
    float DiffDirLerpValue; // 0x0010(0x0004)
    bool UseVectorLerp; // 0x0014(0x0001)
    bool UseQuatLerp; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float DelayTrackTime; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGameplay.QuestRadioTriggerDialogData (Size=0x14, Align=0x4)
struct FQuestRadioTriggerDialogData {
    FName DialogGroupId; // 0x0000(0x0008)
    float DialogDelayTime; // 0x0008(0x0004)
    int32_t DialogStart; // 0x000C(0x0004)
    int32_t DialogTriggerCount; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.QuestUpdateData (Size=0x18, Align=0x8)
struct FQuestUpdateData {
    int64_t UpdatedQuestID; // 0x0000(0x0008)
    int64_t UpdatedQuestObjectionID; // 0x0008(0x0008)
    int32_t UpdatedValue; // 0x0010(0x0004)
    ESOLQuestObjectionState UpdateState; // 0x0014(0x0001)
    ESOLQuestState QuestState; // 0x0015(0x0001)
    EGoalType ObjectiveType; // 0x0016(0x0001)
    bool OnlyUpdateObjective; // 0x0017(0x0001)
};

// ScriptStruct /Script/DFMGameplay.RCVAIWheelIK (Size=0x5C, Align=0x4)
struct FRCVAIWheelIK {
    FName WheelBoneName; // 0x0000(0x0008)
    FName BacketBoneName; // 0x0008(0x0008)
    bool bIsValid; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FVector TargetBaseLocation; // 0x0014(0x000C)
    FVector StartBaseLoc; // 0x0020(0x000C)
    FVector JointBaseLoc; // 0x002C(0x000C)
    FVector EffectorBaseLoc; // 0x0038(0x000C)
    FVector JointLookAt; // 0x0044(0x000C)
    FVector EffectorLookAt; // 0x0050(0x000C)
};

// ScriptStruct /Script/DFMGameplay.RCVWaypointEdge (Size=0x8, Align=0x4)
struct FRCVWaypointEdge {
    int32_t Start; // 0x0000(0x0004)
    int32_t End; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RadarStationElevatorSwitchLockInfo (Size=0xC, Align=0x4)
struct FRadarStationElevatorSwitchLockInfo {
    bool bIsLockedForColor; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName KeyCardHolderItemID; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RaidInfo (Size=0x8, Align=0x4)
struct FRaidInfo {
    uint32_t RaidID; // 0x0000(0x0004)
    uint8_t RaidLevel; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMGameplay.Raid1Info (Size=0x28, Align=0x8)
struct FRaid1Info : public FRaidInfo {
    bool IsSneakComplete; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float TrainBreakableCurrentHP; // 0x000C(0x0004)
    bool IsOverTimeComplete; // 0x0010(0x0001)
    uint8_t Pad_01[0x17]; // 0x0011(0x0017)
};

// ScriptStruct /Script/DFMGameplay.Raid2Info (Size=0xC, Align=0x4)
struct FRaid2Info : public FRaidInfo {
    float ArmoredCost; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RaidAmmoBoxSet (Size=0xC, Align=0x4)
struct FRaidAmmoBoxSet {
    ERaidAmmoBoxType GunType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t AmmoCount; // 0x0004(0x0004)
    int32_t AmmoLevel; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RaidAmmoBoxSetsArray (Size=0x10, Align=0x8)
struct FRaidAmmoBoxSetsArray {
    TArray<FRaidAmmoBoxSet> AmmoSets; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.RaidDramaInfo (Size=0xC, Align=0x4)
struct FRaidDramaInfo {
    int32_t Count; // 0x0000(0x0004)
    FName NpcName; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RandomAreaBombConfig (Size=0x20, Align=0x4)
struct FRandomAreaBombConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float IntervalMin; // 0x0004(0x0004)
    float IntervalMax; // 0x0008(0x0004)
    int32_t CountOnce; // 0x000C(0x0004)
    float MinDelayBetweenBombs; // 0x0010(0x0004)
    float MaxDelayBetweenBombs; // 0x0014(0x0004)
    int32_t GridDivisionX; // 0x0018(0x0004)
    int32_t GridDivisionY; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RandomItemCondition (Size=0x20, Align=0x4)
struct FRandomItemCondition {
    uint32_t DropPoolID; // 0x0000(0x0004)
    uint32_t MinRatio; // 0x0004(0x0004)
    uint32_t MaxRatio; // 0x0008(0x0004)
    uint32_t BasePrice; // 0x000C(0x0004)
    uint32_t ItemNumLimit; // 0x0010(0x0004)
    uint32_t ReservedPriceRatio; // 0x0014(0x0004)
    bool Repeatable; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    uint32_t DeltaPrice; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RangeTargetHitInfo (Size=0xA8, Align=0x8)
struct FRangeTargetHitInfo {
    float HPDamage; // 0x0000(0x0004)
    float ArmorDamage; // 0x0004(0x0004)
    FHitResult HitResult; // 0x0008(0x0088)
    float HitTimeStamp; // 0x0090(0x0004)
    bool bLivingChange; // 0x0094(0x0001)
    uint8_t Pad_00[0x3]; // 0x0095(0x0003)
    AWeaponBase* EffectWeapon; // 0x0098(0x0008)
    bool bCountHitForAnalysis; // 0x00A0(0x0001)
    bool bIsRangeContinuousDamage; // 0x00A1(0x0001)
    uint8_t Pad_01[0x6]; // 0x00A2(0x0006)
};

// ScriptStruct /Script/DFMGameplay.RangeTargetInfo (Size=0x1C, Align=0x4)
struct FRangeTargetInfo {
    int32_t TargetHP; // 0x0000(0x0004)
    int32_t ArmorHP; // 0x0004(0x0004)
    int32_t ArmorLevelForArmor; // 0x0008(0x0004)
    int32_t ArmorLevelForHelmet; // 0x000C(0x0004)
    float Distance; // 0x0010(0x0004)
    float HeadDamagesReduction; // 0x0014(0x0004)
    EAISpeed AISpeedState; // 0x0018(0x0001)
    EAIDirection AIDirection; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
};

// ScriptStruct /Script/DFMGameplay.RankInfo (Size=0x30, Align=0x8)
struct FRankInfo {
    FText RankName; // 0x0000(0x0018)
    FSoftObjectPath RankIcon; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGameplay.RankSkillData (Size=0x10, Align=0x4)
struct FRankSkillData {
    int32_t SkillID; // 0x0000(0x0004)
    ESkillUIState RankSkillUIState; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t ScoreCost; // 0x0008(0x0004)
    bool bIsUnOpen; // 0x000C(0x0001)
    bool bIsUnOpen_Inited; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.RankSkillInfo (Size=0x78, Align=0x8)
struct FRankSkillInfo {
    FText SkillName; // 0x0000(0x0018)
    int32_t SkillID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FSoftObjectPath SkillIcon; // 0x0020(0x0018)
    FSoftObjectPath SkillIconCantUse; // 0x0038(0x0018)
    FText SkillItem; // 0x0050(0x0018)
    ERankSkillType RankSkillType; // 0x0068(0x0001)
    bool bCampCD; // 0x0069(0x0001)
    uint8_t Pad_01[0x2]; // 0x006A(0x0002)
    float CampCD; // 0x006C(0x0004)
    bool bDynamicScore; // 0x0070(0x0001)
    uint8_t Pad_02[0x3]; // 0x0071(0x0003)
    int32_t DynamicScore; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RealTimeCustomVehiclePartConfigRow (Size=0x20, Align=0x8)
struct FRealTimeCustomVehiclePartConfigRow : public FDescRowBase {
    int64_t PartItemID; // 0x0010(0x0008)
    int32_t Price; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RealTimeCustomVehiclePartMapConfig (Size=0x10, Align=0x8)
struct FRealTimeCustomVehiclePartMapConfig {
    int64_t PartItemID; // 0x0000(0x0008)
    int32_t Price; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RealTimeCustomVehiclePartMapConfigRow (Size=0x28, Align=0x8)
struct FRealTimeCustomVehiclePartMapConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FRealTimeCustomVehiclePartMapConfig> PartConfigs; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.RebornFlagData (Size=0x20, Align=0x4)
struct FRebornFlagData {
    uint32_t FlagID; // 0x0000(0x0004)
    uint32_t HP; // 0x0004(0x0004)
    int32_t FlagCampID; // 0x0008(0x0004)
    int32_t FlagTeamID; // 0x000C(0x0004)
    int32_t CustomValue; // 0x0010(0x0004)
    FVector Location; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMGameplay.RebornInformation (Size=0xF0, Align=0x10)
struct FRebornInformation {
    bool bIsAutoDeploy; // 0x0000(0x0001)
    bool bIsTacticalConquestEvolutionAutoDeploy; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    ADFMCharacter* Character; // 0x0008(0x0008)
    ERebornType RebornType; // 0x0010(0x0004)
    ERebornActorType RebornActorType; // 0x0014(0x0004)
    AActor* RebornToActor; // 0x0018(0x0008)
    uint32_t RebornToActorId; // 0x0020(0x0004)
    uint8_t Pad_01[0xC]; // 0x0024(0x000C)
    FTransform RebornToTransform; // 0x0030(0x0030)
    bool bCanRebornNeutral; // 0x0060(0x0001)
    bool IsRandom; // 0x0061(0x0001)
    bool AllowEnemySee; // 0x0062(0x0001)
    bool AllowFollowPosture; // 0x0063(0x0001)
    bool DirToWideView; // 0x0064(0x0001)
    bool DirToRebornActor; // 0x0065(0x0001)
    bool DirFollowRebornActor; // 0x0066(0x0001)
    bool AllowRebornToInBattlingCharacter; // 0x0067(0x0001)
    bool AllowResetEquipment; // 0x0068(0x0001)
    uint8_t Pad_02[0x3]; // 0x0069(0x0003)
    int32_t Camp; // 0x006C(0x0004)
    FName RebornSeat; // 0x0070(0x0008)
    uint8_t RebornPositionType; // 0x0078(0x0001)
    uint8_t Pad_03[0x7]; // 0x0079(0x0007)
    uint64_t RebornVehicleCarriedID; // 0x0080(0x0008)
    int32_t RebornVehicleID; // 0x0088(0x0004)
    int32_t RebornVehicleUpgradeID; // 0x008C(0x0004)
    uint32_t ArmedForceID; // 0x0090(0x0004)
    uint8_t Pad_04[0x4]; // 0x0094(0x0004)
    uint64_t HeroID; // 0x0098(0x0008)
    bool bLockedTeammateLocation; // 0x00A0(0x0001)
    uint8_t Pad_05[0xF]; // 0x00A1(0x000F)
    FTransform LockedTeammateTransform; // 0x00B0(0x0030)
    bool bIsUseLineTraceWhenEstimateRebornScore; // 0x00E0(0x0001)
    uint8_t Pad_06[0xF]; // 0x00E1(0x000F)
};

// ScriptStruct /Script/DFMGameplay.RebornInterlayerInfo (Size=0x88, Align=0x8)
struct FRebornInterlayerInfo {
    int32_t RebornID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString RebornName; // 0x0008(0x0010)
    TSubclassOf<AActor> OwnedInterlayerOpenBoxClass; // 0x0018(0x0008)
    TArray<int32_t> InterlayerOpenBoxMapIDArray; // 0x0020(0x0010)
    TMap<FString, FString> MapName2MapName; // 0x0030(0x0050)
    bool bUseInterlayerOpenBox; // 0x0080(0x0001)
    uint8_t Pad_01[0x7]; // 0x0081(0x0007)
};

// ScriptStruct /Script/DFMGameplay.RebornPlayerExitConfig (Size=0x40, Align=0x8)
struct FRebornPlayerExitConfig {
    EExitConditionType ExitConditionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FExitConditionItemEntry ExitConditionItemEntry; // 0x0008(0x0038)
};

// ScriptStruct /Script/DFMGameplay.RebornScoreInformation (Size=0x28, Align=0x4)
struct FRebornScoreInformation {
    float EnemyDisScore; // 0x0000(0x0004)
    float EnemyOcclusionScore; // 0x0004(0x0004)
    float EnemyFireScore; // 0x0008(0x0004)
    float MateDisScore; // 0x000C(0x0004)
    float AnchorDisScore; // 0x0010(0x0004)
    float SelectedMateDisScore; // 0x0014(0x0004)
    float DeadMateScore; // 0x0018(0x0004)
    float OtherMateScore; // 0x001C(0x0004)
    float DyingMateNearRecentlyScore; // 0x0020(0x0004)
    float HardPointOtherMateScore; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RedPacketTDMConfigRow (Size=0x38, Align=0x8)
struct FRedPacketTDMConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    float FirstRefreshActiveCountdownTime; // 0x0014(0x0004)
    float SubsequentRefreshTime; // 0x0018(0x0004)
    int32_t RefreshAreaNum; // 0x001C(0x0004)
    int32_t RefreshRedPacketNumArea; // 0x0020(0x0004)
    float RefreshRedPacketLeadTime; // 0x0024(0x0004)
    int32_t ScoreRefreshRedPacket; // 0x0028(0x0004)
    float ScoreRefreshTime; // 0x002C(0x0004)
    int32_t ScoreRefreshAreaNum; // 0x0030(0x0004)
    int32_t ScoreRefreshRedPacketNumArea; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RedeployKillerInfo (Size=0x258, Align=0x8)
struct FRedeployKillerInfo {
    FKillInfo KillInfo; // 0x0000(0x0238)
    uint64_t KillerHeroId; // 0x0238(0x0008)
    uint32_t KillerActiveSkillID; // 0x0240(0x0004)
    uint32_t KillerPassiveSkillID; // 0x0244(0x0004)
    int32_t EnemyKillSelf; // 0x0248(0x0004)
    int32_t SelfKillEnemy; // 0x024C(0x0004)
    int32_t StarNum; // 0x0250(0x0004)
    bool IsAutoWeaponKill; // 0x0254(0x0001)
    uint8_t Pad_00[0x3]; // 0x0255(0x0003)
};

// ScriptStruct /Script/DFMGameplay.RedeployLockedTeammateInfo (Size=0x40, Align=0x10)
struct FRedeployLockedTeammateInfo {
    bool bLocked; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ActorId; // 0x0004(0x0004)
    uint8_t Pad_01[0x8]; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.RedeployNormalPlayerInfo (Size=0x18, Align=0x8)
struct FRedeployNormalPlayerInfo {
    uint32_t PlayerNetGUID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
    int8_t Camp; // 0x0010(0x0001)
    bool IsDead; // 0x0011(0x0001)
    bool IsOnVehicle; // 0x0012(0x0001)
    bool IsCommander; // 0x0013(0x0001)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RedeployRebornFlagInfo (Size=0x20, Align=0x4)
struct FRedeployRebornFlagInfo {
    uint32_t NetGUID; // 0x0000(0x0004)
    int8_t Camp; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t TeamID; // 0x0008(0x0004)
    int32_t CustomValue; // 0x000C(0x0004)
    FVector_NetQuantize Location; // 0x0010(0x000C)
    int8_t SOLUIIconType; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.RedeployStaticPointInfo (Size=0x28, Align=0x4)
struct FRedeployStaticPointInfo {
    uint32_t NetGUID; // 0x0000(0x0004)
    uint8_t RedeployStaticPointType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t RedeployStaticPointSubType; // 0x0008(0x0004)
    int8_t Camp; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t TeamID; // 0x0010(0x0004)
    int32_t DriverTeamLeaderTeamID; // 0x0014(0x0004)
    FVector_NetQuantize Location; // 0x0018(0x000C)
    uint16_t Rotation; // 0x0024(0x0002)
    bool IsBattle; // 0x0026(0x0001)
    uint8_t Pad_02[0x1]; // 0x0027(0x0001)
};

// ScriptStruct /Script/DFMGameplay.RedeployTeammatePlayerInfo (Size=0x18, Align=0x8)
struct FRedeployTeammatePlayerInfo {
    uint32_t PlayerNetGUID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
    int8_t ArmedForceID; // 0x0010(0x0001)
    bool IsBattle; // 0x0011(0x0001)
    bool IsDying; // 0x0012(0x0001)
    bool IsDead; // 0x0013(0x0001)
    bool IsTransition; // 0x0014(0x0001)
    bool IsNotInSafeZone; // 0x0015(0x0001)
    bool IsCommander; // 0x0016(0x0001)
    uint8_t Pad_01[0x1]; // 0x0017(0x0001)
};

// ScriptStruct /Script/DFMGameplay.RedeployVehicleInfo (Size=0x40, Align=0x8)
struct FRedeployVehicleInfo {
    uint32_t VehicleNetGUID; // 0x0000(0x0004)
    int32_t VehicleID; // 0x0004(0x0004)
    int8_t Camp; // 0x0008(0x0001)
    bool TeamMemberOnVehicle; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    int32_t DriverTeamLeaderTeamID; // 0x000C(0x0004)
    bool IsFull; // 0x0010(0x0001)
    bool IsNotInSafeZone; // 0x0011(0x0001)
    bool IsLowHP; // 0x0012(0x0001)
    uint8_t Pad_01[0x5]; // 0x0013(0x0005)
    FString ShowPlayerName; // 0x0018(0x0010)
    bool IsCampVehicle; // 0x0028(0x0001)
    bool IsGuideVehicle; // 0x0029(0x0001)
    uint8_t Pad_02[0x2]; // 0x002A(0x0002)
    int32_t DisplayTeamId; // 0x002C(0x0004)
    ETeamIdentity DisplayTeamIdentity; // 0x0030(0x0001)
    bool SameTeamLeaderOnVehicle; // 0x0031(0x0001)
    uint8_t Pad_03[0x2]; // 0x0032(0x0002)
    int32_t MarkerType; // 0x0034(0x0004)
    bool bRedeployEnabled; // 0x0038(0x0001)
    bool bAllowAirDropWhenFull; // 0x0039(0x0001)
    uint8_t Pad_04[0x6]; // 0x003A(0x0006)
};

// ScriptStruct /Script/DFMGameplay.RefLinkComps (Size=0x10, Align=0x8)
struct FRefLinkComps {
    TArray<UInteractorRefLinkComponent*> Comps; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ReinforceAgentParatrooperAction (Size=0x20, Align=0x8)
struct FReinforceAgentParatrooperAction {
    ASOLParatrooperAircraft* Aircraft; // 0x0000(0x0008)
    ADFMAICharacter* Paratrooper; // 0x0008(0x0008)
    FVector ReplenishPos; // 0x0010(0x000C)
    float RemainingTime; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ReinforceAgentVehicleDeparture (Size=0x20, Align=0x8)
struct FReinforceAgentVehicleDeparture {
    TArray<AAISpawnChecker*> FellowPassengers; // 0x0000(0x0010)
    FVector ParkingPos; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RelinkEnableInfo (Size=0x10, Align=0x4)
struct FRelinkEnableInfo {
    ERelinkEnableState EnableState; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RelinkStartTime; // 0x0004(0x0004)
    float RelinkEndTime; // 0x0008(0x0004)
    float RelinkBuffDuration; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RelinkInformationExtraParam (Size=0x20, Align=0x8)
struct FRelinkInformationExtraParam {
    FString Key; // 0x0000(0x0010)
    FString Value; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.RelinkInformationData (Size=0xA8, Align=0x8)
struct FRelinkInformationData {
    float VisibleDuration; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<ERelinkInformationType> ActiveInformationType; // 0x0008(0x0010)
    FText Title; // 0x0018(0x0018)
    FText Text; // 0x0030(0x0018)
    FText TextHD; // 0x0048(0x0018)
    ERelinkScanViewType ScanViewType; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    float ScanViewDuration; // 0x0064(0x0004)
    FText ScanViewText; // 0x0068(0x0018)
    FName ViewShowAudioName; // 0x0080(0x0008)
    FName UIAudioName; // 0x0088(0x0008)
    TArray<FRelinkInformationExtraParam> ExtraParamArray; // 0x0090(0x0010)
    bool bNoRelinkRequired; // 0x00A0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00A1(0x0007)
};

// ScriptStruct /Script/DFMGameplay.RelinkPerformData (Size=0x120, Align=0x8)
struct FRelinkPerformData {
    TArray<ERelinkPerformType> ActivePerformType; // 0x0000(0x0010)
    int32_t PowerConsumeValue; // 0x0010(0x0004)
    FName SubtitleID; // 0x0014(0x0008)
    FName SequenceTag; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FRelinkInformationData InformationData; // 0x0028(0x00A8)
    FText NoScanItemName; // 0x00D0(0x0018)
    FText NoScanItemDescription; // 0x00E8(0x0018)
    TArray<ERelinkEnableState> ActiveRelinkType; // 0x0100(0x0010)
    float ActiveDelayTime; // 0x0110(0x0004)
    float PerformRefleshTime; // 0x0114(0x0004)
    FName ThreeDAudioTag; // 0x0118(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RelinkInteractorConfigRow (Size=0x2C0, Align=0x8)
struct FRelinkInteractorConfigRow : public FDescRowBase {
    int32_t ConfigId; // 0x0010(0x0004)
    ERelinkScannableType RelinkScannableType; // 0x0014(0x0001)
    ERelinkSpecialSceneType SpecialSceneType; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    FName PointItemId; // 0x0018(0x0008)
    TSoftClassPtr<AInteractorBase> InteractorClass; // 0x0020(0x0028)
    FText NoScanItemName; // 0x0048(0x0018)
    FText NoScanItemDescription; // 0x0060(0x0018)
    FRelinkPerformData NormalRelinkPerformData; // 0x0078(0x0120)
    FRelinkPerformData SpecialRelinkPerformData; // 0x0198(0x0120)
    FName ThreeDAudioTag; // 0x02B8(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RelinkTrackShowData (Size=0x10, Align=0x4)
struct FRelinkTrackShowData {
    FVector Location; // 0x0000(0x000C)
    bool bHasTrackTarget; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.RepItemFunComponentInfo (Size=0x10, Align=0x8)
struct FRepItemFunComponentInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    uint64_t Gid; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RepItemInfo (Size=0x70, Align=0x8)
struct FRepItemInfo {
    float bValid; // 0x0000(0x0004)
    float TimeToUse; // 0x0004(0x0004)
    ERepUseItemState UseItemState; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    uint64_t PreUseItemGID; // 0x0010(0x0008)
    uint64_t PreUseItemId; // 0x0018(0x0008)
    TArray<uint64_t> UseItemGids; // 0x0020(0x0010)
    TArray<uint64_t> UseItemIds; // 0x0030(0x0010)
    float ItemStartUseTimestamp; // 0x0040(0x0004)
    float ItemEndUseTimestamp; // 0x0044(0x0004)
    ECharacterPart WantUsePart; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    uint64_t TargetItemGId; // 0x0050(0x0008)
    bool bUsingLoopAnimation; // 0x0058(0x0001)
    bool bOverrideBasePos; // 0x0059(0x0001)
    bool bOverrideBasePosTPP; // 0x005A(0x0001)
    uint8_t Pad_02[0x5]; // 0x005B(0x0005)
    uint64_t OverrideBasePosItemId; // 0x0060(0x0008)
    bool bBackgroundUsing; // 0x0068(0x0001)
    uint8_t Pad_03[0x3]; // 0x0069(0x0003)
    float NextReloadExtraDelay; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RepItemInfoForSpectating (Size=0x20, Align=0x8)
struct FRepItemInfoForSpectating {
    uint64_t ItemGid; // 0x0000(0x0008)
    uint64_t ItemId; // 0x0008(0x0008)
    float Durability; // 0x0010(0x0004)
    float MaxDurability; // 0x0014(0x0004)
    float ModifyTimeStamp; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RepSteeringData (Size=0x14, Align=0x4)
struct FRepSteeringData {
    float MaxSpeed; // 0x0000(0x0004)
    float MaxAcceleration; // 0x0004(0x0004)
    float MaxAngularSpeed; // 0x0008(0x0004)
    float MaxAngularAcceleration; // 0x000C(0x0004)
    float CrashRotateRate; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RepUseItemState (Size=0x8, Align=0x4)
struct FRepUseItemState {
    ERepUseItemState UseItemState; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ItemUseEndTimeStamp; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SteeringOutput (Size=0x18, Align=0x4)
struct FSteeringOutput {
    FVector Linear; // 0x0000(0x000C)
    FVector Angular; // 0x000C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.RepVelocityData (Size=0x60, Align=0x10)
struct FRepVelocityData {
    FVector Velocity; // 0x0000(0x000C)
    FVector AngularVelocity; // 0x000C(0x000C)
    FVector Location; // 0x0018(0x000C)
    uint8_t Pad_00[0xC]; // 0x0024(0x000C)
    FQuat Rotation; // 0x0030(0x0010)
    FSteeringOutput SteeringOutput; // 0x0040(0x0018)
    uint8_t Pad_01[0x8]; // 0x0058(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ReplicateData (Size=0x10, Align=0x4)
struct FReplicateData {
    FName ComponentName; // 0x0000(0x0008)
    FName VariableName; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ReplicateBool (Size=0x14, Align=0x4)
struct FReplicateBool : public FReplicateData {
    bool CachedValue; // 0x0010(0x0001)
    bool RepValue; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/DFMGameplay.ReplicateEnum (Size=0x14, Align=0x4)
struct FReplicateEnum : public FReplicateData {
    uint8_t CachedValue; // 0x0010(0x0001)
    uint8_t RepValue; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/DFMGameplay.ReplicateFloat (Size=0x18, Align=0x4)
struct FReplicateFloat : public FReplicateData {
    float CachedValue; // 0x0010(0x0004)
    float RepValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ReplicateInt (Size=0x18, Align=0x4)
struct FReplicateInt : public FReplicateData {
    int32_t CachedValue; // 0x0010(0x0004)
    int32_t RepValue; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ReplicateName (Size=0x20, Align=0x4)
struct FReplicateName : public FReplicateData {
    FName CachedValue; // 0x0010(0x0008)
    FName RepValue; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ReplicateObject (Size=0x20, Align=0x8)
struct FReplicateObject : public FReplicateData {
    UObject* CachedValue; // 0x0010(0x0008)
    UObject* RepValue; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ReplicateVariableInfo (Size=0x18, Align=0x8)
struct FReplicateVariableInfo {
    TEnumAsByte<ELifetimeCondition> RepCondition; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ReplicateIndex; // 0x0004(0x0004)
    EReplicateVariableType RepVarType; // 0x0008(0x0001)
    uint8_t Pad_01[0xF]; // 0x0009(0x000F)
};

// ScriptStruct /Script/DFMGameplay.ReqInventoryItemInfo (Size=0x918, Align=0x8)
struct FReqInventoryItemInfo {
    FInventoryItemInfo ItemInfo; // 0x0000(0x0900)
    FItemAttachLocation TargetLoc; // 0x0900(0x0018)
};

// ScriptStruct /Script/DFMGameplay.RescueAnims (Size=0x478, Align=0x8)
struct FRescueAnims {
    UAnimSequence* Sol_Anim_Rescue1P_Start_Stand_InRescue1P; // 0x0000(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Start_Crouch_InRescue1P; // 0x0008(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Start_Prone_InRescue1P; // 0x0010(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Loop_Stand_InRescue1P; // 0x0018(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Loop_Crouch_InRescue1P; // 0x0020(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Loop_Prone_InRescue1P; // 0x0028(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_End_Stand_InRescue1P; // 0x0030(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_End_Crouch_InRescue1P; // 0x0038(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_End_Prone_InRescue1P; // 0x0040(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Start_Crouch_InRescue1P_TargetDeath; // 0x0048(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_Loop_Crouch_InRescue1P_TargetDeath; // 0x0050(0x0008)
    UAnimSequence* Sol_Anim_Rescue1P_End_Crouch_InRescue1P_TargetDeath; // 0x0058(0x0008)
    UAnimSequence* Sol_Anim_BeRescued3p_Start_Crouch_InRescue1P; // 0x0060(0x0008)
    UAnimSequence* Sol_Anim_BeRescued3p_Loop_Crouch_InRescue1P; // 0x0068(0x0008)
    UAnimSequence* Sol_Anim_BeRescued3p_End_Crouch_InRescue1P; // 0x0070(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_Start_Stand_InBeRescue1P; // 0x0078(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_Loop_Stand_InBeRescue1P; // 0x0080(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_End_Stand_InBeRescue1P; // 0x0088(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_Start_Crouch_InBeRescue1P; // 0x0090(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_Loop_Crouch_InBeRescue1P; // 0x0098(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_End_Crouch_InBeRescue1P; // 0x00A0(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_Start_Prone_InBeRescue1P; // 0x00A8(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_Loop_Prone_InBeRescue1P; // 0x00B0(0x0008)
    UAnimSequence* Sol_Anim_BeRescued1p_End_Prone_InBeRescue1P; // 0x00B8(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Start_Stand_InBeRescue1P; // 0x00C0(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Loop_Stand_InBeRescue1P; // 0x00C8(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_End_Stand_InBeRescue1P; // 0x00D0(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Start_Crouch_InBeRescue1P; // 0x00D8(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Loop_Crouch_InBeRescue1P; // 0x00E0(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_End_Crouch_InBeRescue1P; // 0x00E8(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Start_Prone_InBeRescue1P; // 0x00F0(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Loop_Prone_InBeRescue1P; // 0x00F8(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_End_Prone_InBeRescue1P; // 0x0100(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Stand_Start_InEat; // 0x0108(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Stand_Loop_InEat; // 0x0110(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Stand_End_InEat; // 0x0118(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Crouch_Start_InEat; // 0x0120(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Crouch_Loop_InEat; // 0x0128(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Crouch_End_InEat; // 0x0130(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Prone_Start_InEat; // 0x0138(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Prone_Loop_InEat; // 0x0140(0x0008)
    UAnimSequence* Sol_Anim_Rescue3P_Prone_End_InEat; // 0x0148(0x0008)
    UAnimSequence* Sol_Anim_BeRescue3P_Crouch_Start_InEat; // 0x0150(0x0008)
    UAnimSequence* Sol_Anim_BeRescue3P_Crouch_Loop_InEat; // 0x0158(0x0008)
    UAnimSequence* Sol_Anim_BeRescue3P_Crouch_End_InEat; // 0x0160(0x0008)
    UAnimSequence* Med_Anim_Rescue1P_Start_Swim; // 0x0168(0x0008)
    UAnimSequence* Med_Anim_Rescue1P_Loop_Swim; // 0x0170(0x0008)
    UAnimSequence* Med_Anim_Rescue1P_End_Swim; // 0x0178(0x0008)
    UAnimSequence* Med_Anim_BeRescue1p_End_Swim; // 0x0180(0x0008)
    UAnimSequence* Med_Anim_Rescue3p_Start_Swim; // 0x0188(0x0008)
    UAnimSequence* Med_Anim_Rescue3p_Loop_Swim; // 0x0190(0x0008)
    UAnimSequence* Med_Anim_Rescue3p_End_Swim; // 0x0198(0x0008)
    UAnimSequence* Med_Anim_BeRescued3p_End_Swim; // 0x01A0(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue1P_Start_InRescue1P; // 0x01A8(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue1P_Loop_InRescue1P; // 0x01B0(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue1P_End_InRescue1P; // 0x01B8(0x0008)
    UAnimSequence* Sol_Med_Anim_BeRescue3P_Crouch_End_InRescue1P; // 0x01C0(0x0008)
    UAnimSequence* Sol_Med_Anim_BeRescue1P_Crouch_End_InBeRescue1P; // 0x01C8(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_StandCrouch_Start_InBeRescue1P; // 0x01D0(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_StandCrouch_Loop_InBeRescue1P; // 0x01D8(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_StandCrouch_End_InBeRescue1P; // 0x01E0(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Crouch_Start_InBeRescue1P; // 0x01E8(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Crouch_Loop_InBeRescue1P; // 0x01F0(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Crouch_End_InBeRescue1P; // 0x01F8(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Prone_Start_InBeRescue1P; // 0x0200(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Prone_Loop_InBeRescue1P; // 0x0208(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Prone_End_InBeRescue1P; // 0x0210(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_StandCrouch_Start_InEat; // 0x0218(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_StandCrouch_Loop_InEat; // 0x0220(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_StandCrouch_End_InEat; // 0x0228(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Crouch_Start_InEat; // 0x0230(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Crouch_Loop_InEat; // 0x0238(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Crouch_End_InEat; // 0x0240(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Prone_Start_InEat; // 0x0248(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Prone_Loop_InEat; // 0x0250(0x0008)
    UAnimSequence* Sol_Med_Anim_Rescue3p_Prone_End_InEat; // 0x0258(0x0008)
    UAnimSequence* Sol_Med_Anim_BeRescue3P_Crouch_End_InEat; // 0x0260(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_Start_Stand_InRescue1P; // 0x0268(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_Start_Crouch_InRescue1P; // 0x0270(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_Start_Prone_InRescue1P; // 0x0278(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_Loop_Stand_InRescue1P; // 0x0280(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_Loop_Crouch_InRescue1Ph; // 0x0288(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_Loop_Prone_InRescue1P; // 0x0290(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_End_Stand_InRescue1P; // 0x0298(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_End_Crouch_InRescue1P; // 0x02A0(0x0008)
    UAnimSequence* Bat_Anim_Rescue1P_End_Prone_InRescue1P; // 0x02A8(0x0008)
    UAnimSequence* Bat_Anim_BeRescued3p_Start_Prone_InRescue1P; // 0x02B0(0x0008)
    UAnimSequence* Bat_Anim_BeRescued3p_Loop_Prone_InRescue1P; // 0x02B8(0x0008)
    UAnimSequence* Bat_Anim_BeRescued3p_End_Prone_InRescue1P; // 0x02C0(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_Start_Stand_InBeRescue1P; // 0x02C8(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_Loop_Stand_InBeRescue1P; // 0x02D0(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_End_Stand_InBeRescue1P; // 0x02D8(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_Start_Crouch_InBeRescue1P; // 0x02E0(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_Loop_Crouch_InBeRescue1P; // 0x02E8(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_End_Crouch_InBeRescue1P; // 0x02F0(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_Start_Prone_InBeRescue1P; // 0x02F8(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_Loop_Prone_InBeRescue1P; // 0x0300(0x0008)
    UAnimSequence* Bat_Anim_BeRescued1p_End_Prone_InBeRescue1P; // 0x0308(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Start_Stand_InBeRescue1P; // 0x0310(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Loop_Stand_InBeRescue1P; // 0x0318(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_End_Stand_InBeRescue1P; // 0x0320(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Start_Crouch_InBeRescue1P; // 0x0328(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Loop_Crouch_InBeRescue1P; // 0x0330(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_End_Crouch_InBeRescue1P; // 0x0338(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Start_Prone_InBeRescue1P; // 0x0340(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Loop_Prone_InBeRescue1P; // 0x0348(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_End_Prone_InBeRescue1P; // 0x0350(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Stand_Start_InEat; // 0x0358(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Stand_Loop_InEat; // 0x0360(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Stand_End_InEat; // 0x0368(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Crouch_Start_InEat; // 0x0370(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Crouch_Loop_InEat; // 0x0378(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Crouch_End_InEat; // 0x0380(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Prone_Start_InEat; // 0x0388(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Prone_Loop_InEat; // 0x0390(0x0008)
    UAnimSequence* Bat_Anim_Rescue3P_Prone_End_InEat; // 0x0398(0x0008)
    UAnimSequence* Bat_Anim_BeRescue3P_Prone_Start_InEat; // 0x03A0(0x0008)
    UAnimSequence* Bat_Anim_BeRescue3P_Prone_Loop_InEat; // 0x03A8(0x0008)
    UAnimSequence* Bat_Anim_BeRescue3P_Prone_End_InEat; // 0x03B0(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue1P_Start_InRescue1P; // 0x03B8(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue1P_Loop_InRescue1P; // 0x03C0(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue1P_End_InRescue1P; // 0x03C8(0x0008)
    UAnimSequence* Bat_Med_Anim_BeRescue3P_Prone_End_InRescue1P; // 0x03D0(0x0008)
    UAnimSequence* Bat_Med_Anim_BeRescue1P_Prone_End_InBeRescue1P; // 0x03D8(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_StandCrouch_Start_InBeRescue1P; // 0x03E0(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_StandCrouch_Loop_InBeRescue1P; // 0x03E8(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_StandCrouch_End_InBeRescue1P; // 0x03F0(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Crouch_Start_InBeRescue1P; // 0x03F8(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Crouch_Loop_InBeRescue1P; // 0x0400(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Crouch_End_InBeRescue1P; // 0x0408(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Prone_Start_InBeRescue1P; // 0x0410(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Prone_Loop_InBeRescue1P; // 0x0418(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Prone_End_InBeRescue1P; // 0x0420(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_StandCrouch_Start_InEat; // 0x0428(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_StandCrouch_Loop_InEat; // 0x0430(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_StandCrouch_End_InEat; // 0x0438(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Crouch_Start_InEat; // 0x0440(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Crouch_Loop_InEat; // 0x0448(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Crouch_End_InEat; // 0x0450(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Prone_Start_InEat; // 0x0458(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Prone_Loop_InEat; // 0x0460(0x0008)
    UAnimSequence* Bat_Med_Anim_Rescue3p_Prone_End_InEat; // 0x0468(0x0008)
    UAnimSequence* Bat_Med_Anim_BeRescue3P_Prone_End_InEat; // 0x0470(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RescueCascadeParamInfo (Size=0x1C, Align=0x4)
struct FRescueCascadeParamInfo {
    float DetectShowWhiteDotMinRadius; // 0x0000(0x0004)
    float DetectShowWhiteDotMaxRadius; // 0x0004(0x0004)
    float DetectShowHUDMinRadius; // 0x0008(0x0004)
    float DetectShowHUDMaxRadius; // 0x000C(0x0004)
    float DetectShowHUDHorizontalAngle; // 0x0010(0x0004)
    float DetectShowHUDVerticalAngle; // 0x0014(0x0004)
    float DetectShowZRangeMax; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RescuePreciseAudio (Size=0x20, Align=0x8)
struct FRescuePreciseAudio {
    UGPAudioEventAsset* AudioEvent; // 0x0000(0x0008)
    EGPAudioBlueprintType AudioType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TArray<EAudioNetRole> PlayRole; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ResourcePool (Size=0x128, Align=0x8)
struct FResourcePool {
    uint8_t Pad_00[0x68]; // 0x0000(0x0068)
    TArray<UCharacterLODComponent*> LODComponents; // 0x0068(0x0010)
    TArray<UCharacterLODComponent*> LODComponentPriorityHeap; // 0x0078(0x0010)
    uint8_t Pad_01[0xA0]; // 0x0088(0x00A0)
};

// ScriptStruct /Script/DFMGameplay.ResourcePoolConfig (Size=0x30, Align=0x4)
struct FResourcePoolConfig {
    FName Name; // 0x0000(0x0008)
    float ClientCPULimit; // 0x0008(0x0004)
    float ClientMemoryLimit; // 0x000C(0x0004)
    float DSCPULimit; // 0x0010(0x0004)
    float DSMemoryLimit; // 0x0014(0x0004)
    float DSReplicateCount; // 0x0018(0x0004)
    int32_t UpperVisibleCount; // 0x001C(0x0004)
    float UpperClientCPULimit; // 0x0020(0x0004)
    int32_t FloorVisibleCount; // 0x0024(0x0004)
    float FloorClientCPULimit; // 0x0028(0x0004)
    int32_t BaseVisibleCount; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RespirationVolumeConfigRow (Size=0x20, Align=0x8)
struct FRespirationVolumeConfigRow : public FTableRowBase {
    FName MapID; // 0x0008(0x0008)
    bool bEnable; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float RespirationDuration; // 0x0014(0x0004)
    UCurveFloat* RespirationCurve; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RocketEvacuationBraveGameTextConfig (Size=0x78, Align=0x8)
struct FRocketEvacuationBraveGameTextConfig {
    FText RocketNoRecycleText; // 0x0000(0x0018)
    FText RocketReadyToLaunchText; // 0x0018(0x0018)
    FText RocketAlreadyExitText; // 0x0030(0x0018)
    FText BraveGameModeExitDescription; // 0x0048(0x0018)
    FText FlyUpContractBlockedDescription; // 0x0060(0x0018)
};

// ScriptStruct /Script/DFMGameplay.RocketEvacuationShakeConfig (Size=0x10, Align=0x8)
struct FRocketEvacuationShakeConfig {
    FName ShakeName; // 0x0000(0x0008)
    TSubclassOf<UCameraShake> CameraShakeType; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.RoleLoadEffectPair (Size=0x18, Align=0x8)
struct FRoleLoadEffectPair {
    int64_t LoadThreshold; // 0x0000(0x0008)
    TArray<FDFMAttributeModEffect> LoadEffects; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.RoleLoadBuffEffectRow (Size=0x28, Align=0x8)
struct FRoleLoadBuffEffectRow : public FTableRowBase {
    int64_t LoadLevel; // 0x0008(0x0008)
    bool bUseLoadItem; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FRoleLoadEffectPair> RoleLoads; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.RollingDoorChains (Size=0x40, Align=0x8)
struct FRollingDoorChains {
    USceneComponent* DoorPage; // 0x0000(0x0008)
    FName DoorPageName; // 0x0008(0x0008)
    USceneComponent* Anchor; // 0x0010(0x0008)
    FName AnchorName; // 0x0018(0x0008)
    FRotator ClosedRot; // 0x0020(0x000C)
    FRotator OpenedRot; // 0x002C(0x000C)
    float MoveSpeed; // 0x0038(0x0004)
    float Tolerance; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RootMotionActionInfo (Size=0xF0, Align=0x10)
struct FRootMotionActionInfo {
    bool bAbortPlayingAnim; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FAnimRootMotionInfo AnimInfo; // 0x0010(0x00D0)
    float Time; // 0x00E0(0x0004)
    bool IsPlanningMotion; // 0x00E4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00E5(0x0003)
    uint32_t PlanningFrameNumber; // 0x00E8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00EC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.RootMotionPrecomputeConfigRow (Size=0x38, Align=0x8)
struct FRootMotionPrecomputeConfigRow : public FDescRowBase {
    TSoftObjectPtr<UAnimMontage> AnimMontage; // 0x0010(0x0028)
};

// ScriptStruct /Script/DFMGameplay.RotateDoorChains (Size=0x48, Align=0x8)
struct FRotateDoorChains {
    USceneComponent* DoorProxy; // 0x0000(0x0008)
    FName DoorProxyName; // 0x0008(0x0008)
    FRotator ForwardOpenedRot; // 0x0010(0x000C)
    FRotator BackwardOpenedRot; // 0x001C(0x000C)
    FRotator ClosedRot; // 0x0028(0x000C)
    float MoveSpeed; // 0x0034(0x0004)
    float Tolerance; // 0x0038(0x0004)
    FRotator ReallyOpenedRot; // 0x003C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.RuntimeCharacterMeshMergeInfo (Size=0xA8, Align=0x8)
struct FRuntimeCharacterMeshMergeInfo {
    uint8_t Pad_00[0xA8]; // 0x0000(0x00A8)
};

// ScriptStruct /Script/DFMGameplay.SMTLockInfo (Size=0x20, Align=0x8)
struct FSMTLockInfo {
    TScriptInterface<IStingerMissileTakerInterface> SMTaker; // 0x0000(0x0010)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLCommonCountdownItem (Size=0x38, Align=0x8)
struct FSOLCommonCountdownItem {
    bool bShow; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText Text; // 0x0008(0x0018)
    ESOLCommonCountdownType CommonCountdownType; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    FScriptDelegate GetCountdownTime; // 0x0024(0x0010)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLCommonEventSmallBannerData (Size=0x50, Align=0x8)
struct FSOLCommonEventSmallBannerData {
    int32_t Type; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FSoftObjectPath IconPath; // 0x0008(0x0018)
    FText TipText; // 0x0020(0x0018)
    FLinearColor IconColor; // 0x0038(0x0010)
    float ShowTime; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLDecalCombineActors (Size=0x28, Align=0x8)
struct FSOLDecalCombineActors {
    FName DecalCombineId; // 0x0000(0x0008)
    FString DecalCompName; // 0x0008(0x0010)
    TArray<ASOLDecalActor*> SOLDecalActorArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLDecalCombineInfo (Size=0x20, Align=0x8)
struct FSOLDecalCombineInfo {
    FString DecalCompName; // 0x0000(0x0010)
    TArray<FTransform> SOLDecalTransformInfoArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLDecalTransformInfo (Size=0x24, Align=0x4)
struct FSOLDecalTransformInfo {
    FVector DecalPointLoc; // 0x0000(0x000C)
    FRotator DecalPointRot; // 0x000C(0x000C)
    FVector DecalPointScale; // 0x0018(0x000C)
};

// ScriptStruct /Script/DFMGameplay.SOLEqsCoverPointInfo (Size=0x28, Align=0x8)
struct FSOLEqsCoverPointInfo {
    FVector Location; // 0x0000(0x000C)
    bool bCanPeekLeft; // 0x000C(0x0001)
    bool bCanPeekRight; // 0x000D(0x0001)
    bool bIsHighCover; // 0x000E(0x0001)
    uint8_t Pad_00[0x1]; // 0x000F(0x0001)
    FVector Direction; // 0x0010(0x000C)
    uint8_t Pad_01[0xC]; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationTrainInfo (Size=0xC, Align=0x4)
struct FSOLEvacuationTrainInfo {
    ESOLEvacuationEventState State; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TargetTime; // 0x0004(0x0004)
    bool Hacked; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationTrainTypeWeight (Size=0x8, Align=0x4)
struct FSOLEvacuationTrainTypeWeight {
    int32_t EmptyWeight; // 0x0000(0x0004)
    int32_t FullWeight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationTrainUIConfig (Size=0xA8, Align=0x8)
struct FSOLEvacuationTrainUIConfig {
    FText TrainNotArriveText; // 0x0000(0x0018)
    FText TrainWaitingText; // 0x0018(0x0018)
    FText TrainReadyText; // 0x0030(0x0018)
    FText TrainAlreadyLeaveText; // 0x0048(0x0018)
    FText EncryptionNotHackText; // 0x0060(0x0018)
    FText EncryptionAlreadyHackText; // 0x0078(0x0018)
    FText HackPointDescText; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationTrainWirelessConfig (Size=0x18, Align=0x4)
struct FSOLEvacuationTrainWirelessConfig {
    FName TrainStart; // 0x0000(0x0008)
    FName TrainArrive; // 0x0008(0x0008)
    FName TrainLeave; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationUIConfig_Rocket (Size=0x138, Align=0x8)
struct FSOLEvacuationUIConfig_Rocket {
    FText TriggerNameText; // 0x0000(0x0018)
    FText EncryptionCannotHackText; // 0x0018(0x0018)
    FText EncryptionNotHackText; // 0x0030(0x0018)
    FText EncryptionAlreadyHackText; // 0x0048(0x0018)
    FText HackPointDescText; // 0x0060(0x0018)
    FText FunctionDescText; // 0x0078(0x0018)
    FText RocketNoRecycleText; // 0x0090(0x0018)
    FText RocketCanBeHackedText; // 0x00A8(0x0018)
    FText RocketReadyToLaunchText; // 0x00C0(0x0018)
    FText RocketAlreadyExitText; // 0x00D8(0x0018)
    FText RocketAbandonedText; // 0x00F0(0x0018)
    FText NotInEvacuationMainHUDText; // 0x0108(0x0018)
    FText InEvacuationMainHUDText; // 0x0120(0x0018)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationUIConfig_Sluice (Size=0xD0, Align=0x8)
struct FSOLEvacuationUIConfig_Sluice {
    FText ExitNotOpenText; // 0x0000(0x0018)
    FText ExitOpenText; // 0x0018(0x0018)
    FText SluiceNotOpenText; // 0x0030(0x0018)
    FText SluiceAlreadyOpenText; // 0x0048(0x0018)
    FText SluiceDescText; // 0x0060(0x0018)
    FText SluiceFunctionDescText; // 0x0078(0x0018)
    FText BannerExitOpenText; // 0x0090(0x0018)
    float BannerExitOpenTextDuration; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    FText BannerExitCloseText; // 0x00B0(0x0018)
    float BannerExitCloseTextDuration; // 0x00C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationWirelessConfig_Rocket (Size=0x18, Align=0x4)
struct FSOLEvacuationWirelessConfig_Rocket {
    FName RocketEventStart; // 0x0000(0x0008)
    FName RocketHacked; // 0x0008(0x0008)
    FName RocketLeaveCountDown; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLEvacuationWirelessConfig_Sluice (Size=0x10, Align=0x4)
struct FSOLEvacuationWirelessConfig_Sluice {
    FName SluiceEventStart; // 0x0000(0x0008)
    FName SluiceEventEnd; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLEventActiveInfo (Size=0x28, Align=0x8)
struct FSOLEventActiveInfo {
    ESOLEventType EventType; // 0x0000(0x0001)
    bool bIsActive; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector EventDSLocation; // 0x0004(0x000C)
    FText EventDescription; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameplay.SOLEventBannerDataItem (Size=0x50, Align=0x8)
struct FSOLEventBannerDataItem {
    FText Text; // 0x0000(0x0018)
    ESOLEventBannerType BannerType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t CommonUIType; // 0x001C(0x0004)
    FSoftObjectPath SoftObjectPath; // 0x0020(0x0018)
    float Duration; // 0x0038(0x0004)
    bool bType0In; // 0x003C(0x0001)
    bool bSHowOpenBigMap; // 0x003D(0x0001)
    uint8_t Pad_01[0x2]; // 0x003E(0x0002)
    float StartShowItemTime; // 0x0040(0x0004)
    FName BannerAudioName; // 0x0044(0x0008)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLEventBannerFlyIconInfo (Size=0x40, Align=0x8)
struct FSOLEventBannerFlyIconInfo {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/DFMGameplay.SOLEventConfig (Size=0x38, Align=0x8)
struct FSOLEventConfig : public FDescRowBase {
    FString LevelName; // 0x0010(0x0010)
    FString IntroEventTips; // 0x0020(0x0010)
    int32_t MajorEventProbability; // 0x0030(0x0004)
    uint8_t SOLEventConcomitantFlags; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SOLMajorEventCustomConfig (Size=0x18, Align=0x8)
struct FSOLMajorEventCustomConfig {
    int32_t TriggerTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FName> Zones; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLEventCourseConfig (Size=0x38, Align=0x8)
struct FSOLEventCourseConfig : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    ESOLMapName Map; // 0x0018(0x0001)
    bool bOverrideIntroEvent; // 0x0019(0x0001)
    bool bTriggerIntroEvent; // 0x001A(0x0001)
    bool bOverrideMajorEvent; // 0x001B(0x0001)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FSOLMajorEventCustomConfig> EventCustomConfig; // 0x0020(0x0010)
    bool bShowBossIcon; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGameplay.SOLEventDynamicRequestLevelConfig (Size=0x140, Align=0x8)
struct FSOLEventDynamicRequestLevelConfig : public FDescRowBase {
    FString EventId; // 0x0010(0x0010)
    ESOLEventState EventState; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    FString MapLevelName; // 0x0028(0x0010)
    FString DynamicRequestLDLevelDirName; // 0x0038(0x0010)
    FString DynamicRequestLALevelName; // 0x0048(0x0010)
    FString SeverRequestNavLevelName; // 0x0058(0x0010)
    FString SeverRequestPhysicsLevelName; // 0x0068(0x0010)
    bool bNeedBuildNav; // 0x0078(0x0001)
    bool bNeedBuildVoxel; // 0x0079(0x0001)
    uint8_t Pad_01[0x6]; // 0x007A(0x0006)
    FString NavAddedLevelName; // 0x0080(0x0010)
    ESOLEventLevelLoadMode InGameLoadMode; // 0x0090(0x0001)
    bool bIsBigEvent; // 0x0091(0x0001)
    uint8_t Pad_02[0x2]; // 0x0092(0x0002)
    FName IntroEventTargetPoint; // 0x0094(0x0008)
    FName IntroEventCutSceneBP; // 0x009C(0x0008)
    uint8_t Pad_03[0x4]; // 0x00A4(0x0004)
    FSoftObjectPath CSLevel; // 0x00A8(0x0018)
    TArray<uint64_t> ActivateContracts; // 0x00C0(0x0010)
    FString MediaName; // 0x00D0(0x0010)
    int32_t MediaPriority; // 0x00E0(0x0004)
    uint8_t Pad_04[0x4]; // 0x00E4(0x0004)
    TMap<FString, FString> EventIdReplaceMediaNameMap; // 0x00E8(0x0050)
    FName FallbackArtLevel; // 0x0138(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLEventEstimatedTimeData (Size=0x18, Align=0x8)
struct FSOLEventEstimatedTimeData {
    AActor* BlueprintPlunderActor; // 0x0000(0x0008)
    bool bShow; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ShowTime; // 0x000C(0x0004)
    float DelayTime; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLEventLevelConfig (Size=0x88, Align=0x8)
struct FSOLEventLevelConfig : public FDescRowBase {
    FString LevelName; // 0x0010(0x0010)
    FSoftObjectPath ConfigLevel; // 0x0020(0x0018)
    FSoftObjectPath LevelWithIntroEvent; // 0x0038(0x0018)
    FName StreamingSceneNameWithIntroEvent; // 0x0050(0x0008)
    FSoftObjectPath LevelWithoutIntroEvent; // 0x0058(0x0018)
    FName StreamingSceneNameWithoutIntroEvent; // 0x0070(0x0008)
    ESOLEventType EventType; // 0x0078(0x0001)
    uint8_t Pad_00[0x3]; // 0x0079(0x0003)
    FName WirelessID; // 0x007C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLEventPOIConfig (Size=0x58, Align=0x8)
struct FSOLEventPOIConfig : public FDescRowBase {
    ESOLEventType EventType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSoftObjectPtr<UObject> IconPath; // 0x0018(0x0028)
    FLinearColor IconColor; // 0x0040(0x0010)
    float EventWorldRange; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLEventTODConfig (Size=0x20, Align=0x8)
struct FSOLEventTODConfig : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    bool IsIntroEventActive; // 0x0018(0x0001)
    bool IsForceIntroEventActive; // 0x0019(0x0001)
    bool IsMajorEventActive; // 0x001A(0x0001)
    uint8_t Pad_00[0x5]; // 0x001B(0x0005)
};

// ScriptStruct /Script/DFMGameplay.SOLInGameEventConfig (Size=0x18, Align=0x8)
struct FSOLInGameEventConfig {
    ESOLEventState SOLEventState; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FName> EventLevels; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLIntroEventConfig (Size=0x50, Align=0x8)
struct FSOLIntroEventConfig : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    FName IntroEventTargetPoint; // 0x0018(0x0008)
    FName IntroEventCutSceneBP; // 0x0020(0x0008)
    FSoftObjectPath CSLevel; // 0x0028(0x0018)
    FString MapName; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLPlayerAiSpawnInfo (Size=0xD0, Align=0x8)
struct FSOLPlayerAiSpawnInfo {
    ESOLPlayerAiSpawnType SpawnType; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FString NickName; // 0x0010(0x0010)
    ECampType Camp; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    int32_t TeamId; // 0x0024(0x0004)
    int64_t HeroId; // 0x0028(0x0008)
    int32_t ArmedForceId; // 0x0030(0x0004)
    int32_t ExpertId; // 0x0034(0x0004)
    int64_t FashionId; // 0x0038(0x0008)
    int64_t PresetMainWeapon; // 0x0040(0x0008)
    TSoftClassPtr<ADFMAIController> ControllerBP; // 0x0048(0x0028)
    TSoftClassPtr<ADFMCharacter> CharacterBP; // 0x0070(0x0028)
    TSoftObjectPtr<UBehaviorTree> DefaultBehaviorTreeBP; // 0x0098(0x0028)
    FVector SpawnLocation; // 0x00C0(0x000C)
    bool StopLogicOnSpawned; // 0x00CC(0x0001)
    uint8_t Pad_02[0x3]; // 0x00CD(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SOLPwdDecalInfo (Size=0x18, Align=0x8)
struct FSOLPwdDecalInfo {
    int32_t PwdNumDigit; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FName> SOLDecalIds; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SOLQuestObjection (Size=0x90, Align=0x8)
struct FSOLQuestObjection {
    int64_t QuestId; // 0x0000(0x0008)
    int64_t QuestObjectionId; // 0x0008(0x0008)
    int32_t IsContract; // 0x0010(0x0004)
    int32_t Value; // 0x0014(0x0004)
    int32_t InitialValue; // 0x0018(0x0004)
    int32_t RequiredCount; // 0x001C(0x0004)
    bool bObjectionUpdated; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float TimeLimit; // 0x0024(0x0004)
    float TimeoutSecond; // 0x0028(0x0004)
    float ServerTimeSpent; // 0x002C(0x0004)
    ESOLQuestObjectionState QuestObjectionState; // 0x0030(0x0001)
    bool bMustFinish; // 0x0031(0x0001)
    bool bTracking; // 0x0032(0x0001)
    bool bIgnoreGlitchVolume; // 0x0033(0x0001)
    bool bHasMark; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
    int32_t ObjectionIndex; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
    FString ObjectiveDesc; // 0x0040(0x0010)
    FString BriefObjectiveDesc; // 0x0050(0x0010)
    FText HelperTips; // 0x0060(0x0018)
    bool ResetWhenQuestFailed; // 0x0078(0x0001)
    EGoalType QuestObjType; // 0x0079(0x0001)
    uint8_t Pad_03[0xE]; // 0x007A(0x000E)
    int64_t Choice; // 0x0088(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLQuest (Size=0x98, Align=0x8)
struct FSOLQuest {
    int64_t QuestID; // 0x0000(0x0008)
    int32_t QuestType; // 0x0008(0x0004)
    int32_t IsContract; // 0x000C(0x0004)
    ESOLQuestState QuestState; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    int64_t QuestAcceptTime; // 0x0018(0x0008)
    TArray<FSOLQuestObjection> QuestObjectionArr; // 0x0020(0x0010)
    bool bQuestUpdated; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    uint32_t BringInMatchCount; // 0x0034(0x0004)
    TArray<uint32_t> CustomVar; // 0x0038(0x0010)
    FString QuestName; // 0x0048(0x0010)
    FText QuestDesc; // 0x0058(0x0018)
    float ContractReward; // 0x0070(0x0004)
    bool ResetAllWhenFailed; // 0x0074(0x0001)
    bool ResetAllWhenSettlementFailed; // 0x0075(0x0001)
    uint8_t Pad_02[0x2]; // 0x0076(0x0002)
    TArray<int32_t> QuestConditionIDArray; // 0x0078(0x0010)
    int32_t TriggeredForbbidenQuestConditionID; // 0x0088(0x0004)
    bool bRecieveFromActivity; // 0x008C(0x0001)
    uint8_t Pad_03[0x3]; // 0x008D(0x0003)
    int64_t CompleteTime; // 0x0090(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLQuestDialogConfigData (Size=0x30, Align=0x8)
struct FSOLQuestDialogConfigData {
    FQuestFullID FullID; // 0x0000(0x0010)
    EQuestDialogActiveType DialogActiveType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName DialogGroupID; // 0x0014(0x0008)
    float DialogTriggerTime; // 0x001C(0x0004)
    uint32_t BroadcastCount; // 0x0020(0x0004)
    uint32_t BroadcastStart; // 0x0024(0x0004)
    uint32_t TargetProgress; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLRebornModeInfo (Size=0x20, Align=0x8)
struct FSOLRebornModeInfo {
    uint8_t bRebornModeEnable : 1; // 0x0000 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<uint64_t> PlayerIds; // 0x0008(0x0010)
    uint32_t TeamId; // 0x0018(0x0004)
    uint8_t RebornType; // 0x001C(0x0001)
    uint8_t bChangeByGM; // 0x001D(0x0001)
    uint8_t Pad_01[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/DFMGameplay.SOLTimelineEventRange (Size=0x8, Align=0x4)
struct FSOLTimelineEventRange {
    int32_t Max; // 0x0000(0x0004)
    int32_t Min; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SOLTimelineMajorEventTime (Size=0xC, Align=0x4)
struct FSOLTimelineMajorEventTime {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameplay.SOLTimelineWirelessConfig (Size=0x28, Align=0x4)
struct FSOLTimelineWirelessConfig {
    FName FirstAlert; // 0x0000(0x0008)
    FName NextAlert; // 0x0008(0x0008)
    FName OtherAlert; // 0x0010(0x0008)
    FName AllEnd; // 0x0018(0x0008)
    FName Reserve; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SOLTrainMarshallingAndWeightConfig (Size=0x10, Align=0x8)
struct FSOLTrainMarshallingAndWeightConfig {
    int32_t Weight; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSubclassOf<USOLTrainMarshallingConfig> MarshallingConfig; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.TodPerformConfig (Size=0x50, Align=0x8)
struct FTodPerformConfig {
    TMap<FString, FTodSwitchConfig> TodSwitchConfigMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.SOLWeatherConfig (Size=0x1B0, Align=0x8)
struct FSOLWeatherConfig {
    TArray<ESOLWeatherPerformType> WeatherPerformTypeArr; // 0x0000(0x0010)
    FLoadLevelPerformConfig LoadLevelPerformConfig; // 0x0010(0x0008)
    FTodPerformConfig TodPerformConfig; // 0x0018(0x0050)
    FFlamePerformConfig FlamePerformConfig; // 0x0068(0x0050)
    FDenseSmokePerformConfig DenseSmokePerformConfig; // 0x00B8(0x00F8)
};

// ScriptStruct /Script/DFMGameplay.SOLWeatherConfigRow (Size=0x388, Align=0x8)
struct FSOLWeatherConfigRow : public FDescRowBase {
    FString ConfigId; // 0x0010(0x0010)
    ESOLWeatherType WeatherType; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    FSOLWeatherConfig WeatherConfigHD; // 0x0028(0x01B0)
    FSOLWeatherConfig WeatherConfig; // 0x01D8(0x01B0)
};

// ScriptStruct /Script/DFMGameplay.SafeBoxCodePasswordInfo (Size=0x8, Align=0x4)
struct FSafeBoxCodePasswordInfo {
    int32_t Index; // 0x0000(0x0004)
    int32_t Digit; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SafeBoxCodeTryInfo (Size=0x8, Align=0x4)
struct FSafeBoxCodeTryInfo {
    int32_t SafeBoxID; // 0x0000(0x0004)
    int32_t TryTimes; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SafeBoxCodeUnlockedInfo (Size=0x18, Align=0x8)
struct FSafeBoxCodeUnlockedInfo {
    int32_t SafeBoxID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FSafeBoxCodePasswordInfo> PasswordInfos; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SafeBoxInspectRepSession (Size=0x28, Align=0x8)
struct FSafeBoxInspectRepSession {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ItemId; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    uint64_t ItemGid; // 0x0010(0x0008)
    int32_t RandID; // 0x0018(0x0004)
    int32_t SafeBoxValue; // 0x001C(0x0004)
    int32_t SafeBoxPlayCard; // 0x0020(0x0004)
    float ServerStartTimeSeconds; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SafeHouseNPCEquipItem (Size=0x48, Align=0x8)
struct FSafeHouseNPCEquipItem {
    FSoftObjectPath MeshPath; // 0x0000(0x0018)
    FName AttachSocket; // 0x0018(0x0008)
    TSoftClassPtr<UAnimInstance> MeshAnimInstance; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGameplay.ScanableEffectInfo (Size=0x18, Align=0x8)
struct FScanableEffectInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    bool bShowing; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float StartTime; // 0x000C(0x0004)
    float Duration; // 0x0010(0x0004)
    bool bDynamic; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.ScanedDoorInfo (Size=0xC, Align=0x4)
struct FScanedDoorInfo {
    int32_t UniqueID; // 0x0000(0x0004)
    float StartTime; // 0x0004(0x0004)
    float Duration; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ScenesActorList (Size=0x10, Align=0x8)
struct FScenesActorList {
    TArray<AAIScenesActor*> ScenesActorList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ScenesAnimate (Size=0x20, Align=0x8)
struct FScenesAnimate {
    bool bIsInteger; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Number; // 0x0004(0x0004)
    float PlayTime; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    UAnimMontage* AmmoMontage; // 0x0010(0x0008)
    EAnimationPlayType PlayType; // 0x0018(0x0001)
    uint8_t Pad_02[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ScenesFailureReasons (Size=0x10, Align=0x8)
struct FScenesFailureReasons {
    AActor* SceneActor; // 0x0000(0x0008)
    EScenesFailureType ScenesFailureType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameplay.ScoreTipsData (Size=0x290, Align=0x8)
struct FScoreTipsData {
    EScoreName ScoreCategory; // 0x0000(0x0004)
    FName ScoreNameExt; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FKillInfo KillInfo; // 0x0010(0x0238)
    TWeakObjectPtr<ADFMPlayerController> Controller; // 0x0248(0x0008)
    TWeakObjectPtr<ADFMCharacter> Character; // 0x0250(0x0008)
    TWeakObjectPtr<ADFMCharacter> TargetCharacter; // 0x0258(0x0008)
    float ScoreMultiplier; // 0x0260(0x0004)
    float Distance; // 0x0264(0x0004)
    int32_t IntValue0; // 0x0268(0x0004)
    int32_t IntValue1; // 0x026C(0x0004)
    int32_t IntValue2; // 0x0270(0x0004)
    float FloatValue0; // 0x0274(0x0004)
    float FloatValue1; // 0x0278(0x0004)
    float FloatValue2; // 0x027C(0x0004)
    bool BoolValue0; // 0x0280(0x0001)
    uint8_t Pad_01[0x7]; // 0x0281(0x0007)
    AActor* RelativeActor; // 0x0288(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ScreenPostProcesaCurveFloatParameterConfig (Size=0x30, Align=0x8)
struct FScreenPostProcesaCurveFloatParameterConfig {
    FName ParameterName; // 0x0000(0x0008)
    TSoftObjectPtr<UCurveFloat> Curve; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameplay.ScreenPostProcesaScalarParameterConfig (Size=0x18, Align=0x4)
struct FScreenPostProcesaScalarParameterConfig {
    FName ParameterName; // 0x0000(0x0008)
    FFloatRange ScalarParamValRange; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ScreenPostProcesaVectorParameterConfig (Size=0x20, Align=0x4)
struct FScreenPostProcesaVectorParameterConfig {
    FName ParameterName; // 0x0000(0x0008)
    FTwoVectors VectorParamValRange; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGameplay.ScreenPostProcessEffectConfig (Size=0x58, Align=0x8)
struct FScreenPostProcessEffectConfig {
    FString MatInstName; // 0x0000(0x0010)
    bool bTimeControl; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FFloatRange TimeRange; // 0x0014(0x0010)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FScreenPostProcesaScalarParameterConfig> ScalarParams; // 0x0028(0x0010)
    TArray<FScreenPostProcesaVectorParameterConfig> VectorParams; // 0x0038(0x0010)
    TArray<FScreenPostProcesaCurveFloatParameterConfig> CurveFloatParams; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SectionAirDrop (Size=0x18, Align=0x8)
struct FSectionAirDrop {
    int32_t SectorID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FDroppedVehicleInfo> DroppedVehicleInfoArray; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SectionDependencyPair (Size=0x20, Align=0x8)
struct FSectionDependencyPair {
    TArray<int32_t> FoundationIDs; // 0x0000(0x0010)
    TArray<int32_t> DependentIDs; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SectionGroup (Size=0x10, Align=0x8)
struct FSectionGroup {
    TArray<int32_t> SectionIndexArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SectorAirDropLimitConfig (Size=0x50, Align=0x8)
struct FSectorAirDropLimitConfig {
    TMap<uint64_t, FVehicleLimitConfig> VehicleAirDropLimitConfigMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.SectorBattleRoutePointPair (Size=0x8, Align=0x8)
struct FSectorBattleRoutePointPair {
    ABattleRoutePoint* RoutePoint; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SelectChildPriorityBranchInfo (Size=0x40, Align=0x8)
struct FSelectChildPriorityBranchInfo {
    FBTCompositeChild ChildBranch; // 0x0000(0x0030)
    FString BranchName; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SelfLerpCurveInfo (Size=0x18, Align=0x8)
struct FSelfLerpCurveInfo {
    bool bLoop; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UCurveFloat* Curve; // 0x0008(0x0008)
    float LerpTime; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SettlementViewModel (Size=0x90, Align=0x8)
struct FSettlementViewModel {
    EMatchOverReason MatchOverReason; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t TotalPrice; // 0x0004(0x0004)
    int32_t TimeUsedSec; // 0x0008(0x0004)
    uint32_t KilledBoss; // 0x000C(0x0004)
    uint32_t KilledPlayer; // 0x0010(0x0004)
    uint32_t KilledNPC; // 0x0014(0x0004)
    uint64_t PlayerID; // 0x0018(0x0008)
    TArray<FAchievementInfo> AchievementArr; // 0x0020(0x0010)
    TSet<EAchievementType> AchievementTypeSet; // 0x0030(0x0050)
    FString ExitName; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ShakeParams (Size=0x4, Align=0x4)
struct FShakeParams {
    float ShakeScale; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SharedObjectiveInfo (Size=0x28, Align=0x8)
struct FSharedObjectiveInfo {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
    TArray<USOLQuestObjectionItemBase*> QuestObjectionItems; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SharkMovePath (Size=0x30, Align=0x8)
struct FSharkMovePath {
    TArray<FVector> PathPoints; // 0x0000(0x0010)
    TWeakObjectPtr<UMotionActionComponent> MotionActionComponent; // 0x0010(0x0008)
    bool bFaceToFocus; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FRotator AssignedFaceDirection; // 0x001C(0x000C)
    bool bHasAssignedFaceDirection; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGameplay.SharkMoveRequest (Size=0x100, Align=0x10)
struct FSharkMoveRequest {
    int32_t RequestID; // 0x0000(0x0004)
    bool bIsFinished; // 0x0004(0x0001)
    ESharkMoveRequestType RequestType; // 0x0005(0x0001)
    ESharkMoveCustomMoveType CustomMoveType; // 0x0006(0x0001)
    ESharkRequestPriority RequestPriority; // 0x0007(0x0001)
    bool bIsFight; // 0x0008(0x0001)
    bool bEnableMeleeAttack; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float PlayRateModifier; // 0x000C(0x0004)
    ADFMAISharkCharacter* SelfCharacter; // 0x0010(0x0008)
    float RootMotionScale; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FSharkMovePath Path; // 0x0020(0x0030)
    FTransform TeleportTransform; // 0x0050(0x0030)
    UAnimMontage* CustomMontage; // 0x0080(0x0008)
    uint8_t Pad_02[0x8]; // 0x0088(0x0008)
    FTransform StartTransform; // 0x0090(0x0030)
    bool bMoveAlongPath; // 0x00C0(0x0001)
    uint8_t Pad_03[0x7]; // 0x00C1(0x0007)
    ADFMCharacter* TargetCharacter; // 0x00C8(0x0008)
    FVector KillPlayerCorrectTargetLocation; // 0x00D0(0x000C)
    FVector TargetAuthLocation; // 0x00DC(0x000C)
    uint8_t Pad_04[0x18]; // 0x00E8(0x0018)
};

// ScriptStruct /Script/DFMGameplay.SharkMovementDebugInfo (Size=0x38, Align=0x8)
struct FSharkMovementDebugInfo {
    UDFPoseSearchDataBase* CurrentUsingPSDB; // 0x0000(0x0008)
    uint8_t Pad_00[0x30]; // 0x0008(0x0030)
};

// ScriptStruct /Script/DFMGameplay.SharkRootMotionCorrectionInfo (Size=0x180, Align=0x10)
struct FSharkRootMotionCorrectionInfo {
    UAnimSequenceBase* Anim; // 0x0000(0x0008)
    USkeletalMeshComponent* Mesh; // 0x0008(0x0008)
    uint8_t Pad_00[0x170]; // 0x0010(0x0170)
};

// ScriptStruct /Script/DFMGameplay.SharkSyncStateInfo (Size=0x140, Align=0x10)
struct FSharkSyncStateInfo {
    ESharkMovementState SharkMovementState; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FSharkMoveRequest CurrentMoveRequest; // 0x0010(0x0100)
    FTransform Transform; // 0x0110(0x0030)
};

// ScriptStruct /Script/DFMGameplay.SharkTwitchAnims (Size=0x30, Align=0x8)
struct FSharkTwitchAnims {
    TSoftObjectPtr<UAnimSequence> Anim; // 0x0000(0x0028)
    float Weight; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.ShellingZoneIconInfo (Size=0x20, Align=0x8)
struct FShellingZoneIconInfo {
    FVector2D Position; // 0x0000(0x0008)
    float Size; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FVector2D> ConvexHull; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.ShieldTrack (Size=0x40, Align=0x10)
struct FShieldTrack {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/DFMGameplay.ShieldUpdateTickFunction (Size=0x68, Align=0x8)
struct FShieldUpdateTickFunction : public FTickFunction {
    ADFMWeaponBlastShield* Shield; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGameplay.ShopStationItemConfig (Size=0x70, Align=0x8)
struct FShopStationItemConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName ItemId; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText DescText; // 0x0020(0x0018)
    FText ItemName; // 0x0038(0x0018)
    float PremiumRate; // 0x0050(0x0004)
    float Probability; // 0x0054(0x0004)
    FName CurrencyId; // 0x0058(0x0008)
    int32_t Price; // 0x0060(0x0004)
    bool bLimitedBuy; // 0x0064(0x0001)
    uint8_t Pad_01[0x3]; // 0x0065(0x0003)
    int32_t LimitedNum; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SimpleAnimConfigRow (Size=0x60, Align=0x8)
struct FSimpleAnimConfigRow : public FDescRowBase {
    TSoftObjectPtr<UAnimationAsset> Anim; // 0x0010(0x0028)
    bool bPersistInMemory; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FGameplayTagContainer EndStateTags; // 0x0040(0x0020)
};

// ScriptStruct /Script/DFMGameplay.SimulateAIConfig (Size=0x58, Align=0x8)
struct FSimulateAIConfig : public FDescRowBase {
    int32_t ScreenplayID; // 0x0010(0x0004)
    float MinDistanceToPlayer; // 0x0014(0x0004)
    float MaxDistanceToPlayer; // 0x0018(0x0004)
    float DestoryDistance; // 0x001C(0x0004)
    float DelayTime; // 0x0020(0x0004)
    float MoniterInterval; // 0x0024(0x0004)
    float FightInterval; // 0x0028(0x0004)
    float HurtPercentage; // 0x002C(0x0004)
    float Radius; // 0x0030(0x0004)
    int32_t MaxPlayerNum; // 0x0034(0x0004)
    TArray<FName> SimulateAIDistributionOfConfig; // 0x0038(0x0010)
    TArray<uint64_t> ImportantItems; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SimulateAIDebugData (Size=0xA8, Align=0x8)
struct FSimulateAIDebugData {
    int32_t TotAINum; // 0x0000(0x0004)
    int32_t CurrentAINum; // 0x0004(0x0004)
    int32_t CurrentTickAINum; // 0x0008(0x0004)
    int32_t TotalBossNum; // 0x000C(0x0004)
    int32_t CurrentBossNum; // 0x0010(0x0004)
    int32_t AILevel; // 0x0014(0x0004)
    FString AIMovementFSMState; // 0x0018(0x0010)
    FString MotionGraphState; // 0x0028(0x0010)
    TArray<FName> Tags; // 0x0038(0x0010)
    FVector Location; // 0x0048(0x000C)
    FRotator CtrlRotation; // 0x0054(0x000C)
    FRotator Rotation; // 0x0060(0x000C)
    FVector FocusLocation; // 0x006C(0x000C)
    FString FocusDebugInfo; // 0x0078(0x0010)
    FString HistoryFocusDebugInfo; // 0x0088(0x0010)
    FString MotionPlanPrefTag; // 0x0098(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SimulateAILabDebugData (Size=0x30, Align=0x8)
struct FSimulateAILabDebugData {
    int64_t Uin; // 0x0000(0x0008)
    FVector Location; // 0x0008(0x000C)
    FRotator CtrlRotation; // 0x0014(0x000C)
    FVector Velocity; // 0x0020(0x000C)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SimulateAISpawnInfo (Size=0xC, Align=0x4)
struct FSimulateAISpawnInfo {
    TWeakObjectPtr<AGPCharacterBase> AICharacter; // 0x0000(0x0008)
    float SpawnTime; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SimulationGrid (Size=0x20, Align=0x8)
struct FSimulationGrid {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.SingleItemContainerAimBox (Size=0x40, Align=0x8)
struct FSingleItemContainerAimBox {
    FName AimBoxName; // 0x0000(0x0008)
    UBoxComponent* CachedAimBox; // 0x0008(0x0008)
    FVector OpenLoc; // 0x0010(0x000C)
    FRotator OpenRot; // 0x001C(0x000C)
    FVector ClosedLoc; // 0x0028(0x000C)
    FRotator ClosedRot; // 0x0034(0x000C)
};

// ScriptStruct /Script/DFMGameplay.SingleItemContainerAimBoxArray (Size=0x30, Align=0x8)
struct FSingleItemContainerAimBoxArray {
    TArray<FSingleItemContainerAimBox> AimBoxes; // 0x0000(0x0010)
    FName OpenedInteractPointName; // 0x0010(0x0008)
    USceneComponent* CachedOpenedInteractPoint; // 0x0018(0x0008)
    FName ClosedInteractPointName; // 0x0020(0x0008)
    USceneComponent* CachedClosedInteractPoint; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SkillAudioTask (Size=0x50, Align=0x8)
struct FSkillAudioTask {
    FName AudioName; // 0x0000(0x0008)
    AGPCharacter* AvatarCharacter; // 0x0008(0x0008)
    FVector Location; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    AActor* SourceActor; // 0x0020(0x0008)
    int32_t TaskId; // 0x0028(0x0004)
    FGPAudioFuturePlayingID GPAudioFuturePlayingID; // 0x002C(0x0008)
    float MaxTime; // 0x0034(0x0004)
    FTimerHandle MaxTimeHandler; // 0x0038(0x0008)
    uint8_t Pad_01[0x10]; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SkillFixedWeaponWhiteModelInfo (Size=0x28, Align=0x8)
struct FSkillFixedWeaponWhiteModelInfo {
    FName Name; // 0x0000(0x0008)
    FVector DSWorldLoc; // 0x0008(0x000C)
    uint8_t Type; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t Camp; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    AActor* SceneActor; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SkillInspectRevertData (Size=0x20, Align=0x8)
struct FSkillInspectRevertData {
    int32_t WeaponIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UMaterialInstanceDynamic* RevertMaterialObject; // 0x0008(0x0008)
    UMaterialInstanceDynamic* ParamsMaterialObject; // 0x0010(0x0008)
    FName ParamsName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SkillSmokeBoxSearchResult (Size=0x1C, Align=0x4)
struct FSkillSmokeBoxSearchResult {
    FVector BestPosition; // 0x0000(0x000C)
    int32_t BlockedVoxelCount; // 0x000C(0x0004)
    float DistanceToStart; // 0x0010(0x0004)
    float Score; // 0x0014(0x0004)
    bool bValid; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SkillWeaponPreviewLineConfig (Size=0x30, Align=0x8)
struct FSkillWeaponPreviewLineConfig {
    int32_t SkillID; // 0x0000(0x0004)
    bool bNeedAsyncTrace; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float TraceDistance; // 0x0008(0x0004)
    float TraceInterval; // 0x000C(0x0004)
    FVector HitLocation; // 0x0010(0x000C)
    uint8_t Pad_01[0x14]; // 0x001C(0x0014)
};

// ScriptStruct /Script/DFMGameplay.SkyRocketInspectSession (Size=0x20, Align=0x8)
struct FSkyRocketInspectSession {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ItemId; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    uint64_t ItemGid; // 0x0010(0x0008)
    uint8_t Phase; // 0x0018(0x0001)
    uint8_t Pad_02[0x3]; // 0x0019(0x0003)
    float ServerStartTimeSeconds; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SlideDoorChains (Size=0x30, Align=0x8)
struct FSlideDoorChains {
    USceneComponent* DoorProxy; // 0x0000(0x0008)
    FName DoorProxyName; // 0x0008(0x0008)
    FVector OpenedLoc; // 0x0010(0x000C)
    FVector ClosedLoc; // 0x001C(0x000C)
    float MoveSpeed; // 0x0028(0x0004)
    float Tolerance; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SlideDoorProxy (Size=0x28, Align=0x8)
struct FSlideDoorProxy {
    FName DoorProxyName; // 0x0000(0x0008)
    USceneComponent* DoorProxy; // 0x0008(0x0008)
    FVector ClosedLoc; // 0x0010(0x000C)
    FVector OpenedLoc; // 0x001C(0x000C)
};

// ScriptStruct /Script/DFMGameplay.SlotAssignment (Size=0xA0, Align=0x10)
struct FSlotAssignment {
    AAIController* AIController; // 0x0000(0x0008)
    uint8_t Pad_00[0x98]; // 0x0008(0x0098)
};

// ScriptStruct /Script/DFMGameplay.SmokeBlindnessVolumeConfig (Size=0x4, Align=0x4)
struct FSmokeBlindnessVolumeConfig {
    float SmokeVisibleDistance; // 0x0000(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SmokeTossAnimConfig (Size=0x28, Align=0x4)
struct FSmokeTossAnimConfig {
    FName LocalSite; // 0x0000(0x0008)
    FName F; // 0x0008(0x0008)
    FName R; // 0x0010(0x0008)
    FName L; // 0x0018(0x0008)
    FName B; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SoftFishingAnimations (Size=0x230, Align=0x8)
struct FSoftFishingAnimations {
    TSoftObjectPtr<UAnimSequence> RodIdle; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimSequence> CastStart; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimSequence> CastLoop; // 0x0050(0x0028)
    TSoftObjectPtr<UAnimSequence> CastEnd; // 0x0078(0x0028)
    TSoftObjectPtr<UAnimSequence> WaitIdle; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimSequence> FishBite; // 0x00C8(0x0028)
    TSoftObjectPtr<UAnimSequence> FishHook; // 0x00F0(0x0028)
    TSoftObjectPtr<UAnimSequence> FightIdle; // 0x0118(0x0028)
    TSoftObjectPtr<UAnimSequence> FightReel; // 0x0140(0x0028)
    TSoftObjectPtr<UAnimSequence> FightShake; // 0x0168(0x0028)
    TSoftObjectPtr<UAnimSequence> FishFail; // 0x0190(0x0028)
    TSoftObjectPtr<UAnimSequence> FishSuccess; // 0x01B8(0x0028)
    TSoftObjectPtr<UAnimSequence> FishOnlySpin; // 0x01E0(0x0028)
    TSoftObjectPtr<UAimOffsetBlendSpace> BattleAO; // 0x0208(0x0028)
};

// ScriptStruct /Script/DFMGameplay.SoundDataDisplayData (Size=0x18, Align=0x4)
struct FSoundDataDisplayData {
    ESoundVisualizeActionType ActionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Index; // 0x0004(0x0004)
    float Distance; // 0x0008(0x0004)
    bool bShowIcon; // 0x000C(0x0001)
    bool bShowDistanceText; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    float Duration; // 0x0010(0x0004)
    float NearDistance; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SoundDisplayHUDInfo (Size=0x28, Align=0x4)
struct FSoundDisplayHUDInfo {
    ESoundVisualizeActionType ActionType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TimeLeft; // 0x0004(0x0004)
    FVector InstigatorLocation; // 0x0008(0x000C)
    float Angle; // 0x0014(0x0004)
    bool bIsNearDistance; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float DistanceWeight; // 0x001C(0x0004)
    float DisplayDistance; // 0x0020(0x0004)
    float NearDistance; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SoundDisplayHUDInfoArray (Size=0x18, Align=0x8)
struct FSoundDisplayHUDInfoArray {
    TArray<FSoundDisplayHUDInfo> AllSoundHUDInfoPerActor; // 0x0000(0x0010)
    int32_t HighDistanceWeightIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SoundGuideInfo (Size=0x20, Align=0x8)
struct FSoundGuideInfo {
    int32_t MinSoundCount; // 0x0000(0x0004)
    int32_t MaxSoundCount; // 0x0004(0x0004)
    float RandomInterval; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<UGPAudioEventAsset*> FakeSounds; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SpawnAIListRes (Size=0x10, Align=0x8)
struct FSpawnAIListRes {
    TArray<AAIController*> AIControllerList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SpawnAIRandomInfo (Size=0x20, Align=0x8)
struct FSpawnAIRandomInfo {
    UDataTable* NpcTemplateTable; // 0x0000(0x0008)
    uint8_t Pad_00[0x18]; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGameplay.SpawnedActorInfo (Size=0x10, Align=0x8)
struct FSpawnedActorInfo {
    TWeakObjectPtr<AActor> SpawnedActor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SpawnedAerialVehicleWeakList (Size=0x18, Align=0x8)
struct FSpawnedAerialVehicleWeakList {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<TWeakObjectPtr<AAerialVehicle>> AerialVehicleList; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SpawnedCharacterWeakList (Size=0x18, Align=0x8)
struct FSpawnedCharacterWeakList {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<TWeakObjectPtr<ADFMCharacter>> CharacterList; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.VehicleSpawnerCommonInfo (Size=0x20, Align=0x8)
struct FVehicleSpawnerCommonInfo {
    FString VehicleName; // 0x0000(0x0010)
    bool bIsCampVehicle; // 0x0010(0x0001)
    bool bPartInGlobalVehicleNumLimit; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    float VehicleCD; // 0x0014(0x0004)
    float SelfVehicleCD; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SpawnerBaseData (Size=0x88, Align=0x8)
struct FSpawnerBaseData {
    FName SpawnerID; // 0x0000(0x0008)
    EVehicleUpgradeTemplate VehicleUpgradeTemplate; // 0x0008(0x0001)
    bool bIsDynamicallyBalancedVehicle; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    TMap<int32_t, FBattleFieldSpawnerActiveConditionInfo> SpawnerActiveConditionInfoMap; // 0x0010(0x0050)
    bool bIsUseSelfGovernedInfo; // 0x0060(0x0001)
    uint8_t Pad_01[0x7]; // 0x0061(0x0007)
    FVehicleSpawnerCommonInfo SelfInfo; // 0x0068(0x0020)
};

// ScriptStruct /Script/DFMGameplay.SpawnerCheckerWeakList (Size=0x10, Align=0x8)
struct FSpawnerCheckerWeakList {
    TArray<TWeakObjectPtr<AAISpawnChecker>> SpawnCheckerList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SpawnerCommonInfoOfVehicle (Size=0x20, Align=0x8)
struct FSpawnerCommonInfoOfVehicle : public FDescRowBase {
    int32_t VehicleID; // 0x0010(0x0004)
    bool bIsCampVehicle; // 0x0014(0x0001)
    bool bPartInGlobalVehicleNumLimit; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float VehicleCD; // 0x0018(0x0004)
    float SelfVehicleCD; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SpawnerFlag (Size=0x10, Align=0x8)
struct FSpawnerFlag {
    TArray<int32_t> Flags; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SpawnerToken (Size=0x18, Align=0x8)
struct FSpawnerToken {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameplay.SpawnerTokenRequester (Size=0x8, Align=0x4)
struct FSpawnerTokenRequester {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SpawnersArrayData (Size=0x28, Align=0x8)
struct FSpawnersArrayData {
    FString VehicleName; // 0x0000(0x0010)
    bool bIsSingleUse; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t MaxNumberForSingleUse; // 0x0014(0x0004)
    TArray<FSpawnerBaseData> SpawnersData; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SpawnersOfVehicleData (Size=0x50, Align=0x8)
struct FSpawnersOfVehicleData {
    TMap<int32_t, FSpawnersArrayData> SpawnersOfVehicle; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.SpecialContractData (Size=0x48, Align=0x8)
struct FSpecialContractData {
    FContractData ContractData; // 0x0000(0x0040)
    ESOLQuestState SOLQuestState; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/DFMGameplay.SpecialPosInfo (Size=0x10, Align=0x4)
struct FSpecialPosInfo {
    FVector Location; // 0x0000(0x000C)
    bool bUse; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SpinShootAnimConfig (Size=0x20, Align=0x4)
struct FSpinShootAnimConfig {
    FName F; // 0x0000(0x0008)
    FName R; // 0x0008(0x0008)
    FName L; // 0x0010(0x0008)
    FName B; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SprintTwitch (Size=0x38, Align=0x8)
struct FSprintTwitch {
    FPreferTagConfig Prefer; // 0x0000(0x0030)
    float Weight; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SquadFormationMember (Size=0xA0, Align=0x10)
struct FSquadFormationMember {
    FTransform transform; // 0x0000(0x0030)
    FName npcName; // 0x0030(0x0008)
    TSoftClassPtr<ADramaArea> ActorClass; // 0x0038(0x0028)
    int32_t FormationOrder; // 0x0060(0x0004)
    bool bSquadCommander; // 0x0064(0x0001)
    uint8_t Pad_00[0x3]; // 0x0065(0x0003)
    TArray<FAngleRange> AngleRanges; // 0x0068(0x0010)
    float MinRadius; // 0x0078(0x0004)
    float MaxRadius; // 0x007C(0x0004)
    float MinStartTime; // 0x0080(0x0004)
    float MaxStartTime; // 0x0084(0x0004)
    float MinStartTime_Shield; // 0x0088(0x0004)
    float MaxStartTime_Shield; // 0x008C(0x0004)
    bool bIsGuarder; // 0x0090(0x0001)
    uint8_t Pad_01[0xF]; // 0x0091(0x000F)
};

// ScriptStruct /Script/DFMGameplay.SquadFormation (Size=0x20, Align=0x8)
struct FSquadFormation : public FDescRowBase {
    TArray<FSquadFormationMember> SquadFormationMembers; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SquadTactic (Size=0x88, Align=0x8)
struct FSquadTactic : public FDescRowBase {
    TSoftClassPtr<USquadTacticEvaluator> EvaluatorType; // 0x0010(0x0028)
    TMap<ECharacterDuty, FSquadTacticItem> SquadTactics; // 0x0038(0x0050)
};

// ScriptStruct /Script/DFMGameplay.SquadTacticItem (Size=0x60, Align=0x8)
struct FSquadTacticItem {
    FDutyInfo DutyInfo; // 0x0000(0x0058)
    int32_t Number; // 0x0058(0x0004)
    int32_t MaxNumber; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SquadTacticItem_Temp (Size=0x68, Align=0x8)
struct FSquadTacticItem_Temp {
    uint8_t Pad_00[0x68]; // 0x0000(0x0068)
};

// ScriptStruct /Script/DFMGameplay.StaggerAnimConfigWithDirRange (Size=0x18, Align=0x4)
struct FStaggerAnimConfigWithDirRange {
    ECharacterPart HitPart; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float YawMin; // 0x0004(0x0004)
    float YawMax; // 0x0008(0x0004)
    FName AnimName; // 0x000C(0x0008)
    EWeaponStaggerType WeaponType; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGameplay.StarFireTLog (Size=0xB0, Align=0x8)
struct FStarFireTLog {
    uint8_t Pad_00[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct /Script/DFMGameplay.StartSpotAllocParams (Size=0x20, Align=0x8)
struct FStartSpotAllocParams {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t TeamID; // 0x0008(0x0004)
    int32_t PlayerIdx; // 0x000C(0x0004)
    ESOLPlayerMode SOLPlayMode; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    TWeakObjectPtr<APlayerController> PlayerController; // 0x0014(0x0008)
    bool bFindPlayerStartByPlayerIdx; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.StartSpotAllocatorInitParams (Size=0x18, Align=0x8)
struct FStartSpotAllocatorInitParams {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameplay.StatInfo (Size=0x8, Align=0x4)
struct FStatInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameplay.StatKey (Size=0x10, Align=0x8)
struct FStatKey {
    UObject* ContextObj; // 0x0000(0x0008)
    EStatName StatName; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.StaticActorStatMapper (Size=0x10, Align=0x8)
struct FStaticActorStatMapper {
    AActor* Actor; // 0x0000(0x0008)
    int32_t Index; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.StatusBoolModifyInfo (Size=0x5, Align=0x1)
struct FStatusBoolModifyInfo {
    EFSMForbidReason ForbidReason; // 0x0000(0x0001)
    EStatusBoolModifyAction EnterModifyAction; // 0x0001(0x0001)
    bool EnterModifyValue; // 0x0002(0x0001)
    EStatusBoolModifyAction ExitModifyAction; // 0x0003(0x0001)
    bool ExitModifyValue; // 0x0004(0x0001)
};

// ScriptStruct /Script/DFMGameplay.StatusInterruptInfo (Size=0x3, Align=0x1)
struct FStatusInterruptInfo {
    EFSMForbidReason InterruptReason; // 0x0000(0x0001)
    bool bAutonomousExecute; // 0x0001(0x0001)
    bool bServerExecute; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMGameplay.StepCaculatePathData (Size=0x1A8, Align=0x8)
struct FStepCaculatePathData {
    int32_t StepIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x14]; // 0x0004(0x0014)
    int32_t StepSequencePos; // 0x0018(0x0004)
    int32_t CurStepCaculateValue; // 0x001C(0x0004)
    int32_t TryProjectPointCnt; // 0x0020(0x0004)
    float TryProjectPointDis; // 0x0024(0x0004)
    uint8_t Pad_01[0x10]; // 0x0028(0x0010)
    FVector StartCheckPoint; // 0x0038(0x000C)
    int32_t StartCheckIndex; // 0x0044(0x0004)
    TArray<FVector> StartPosList; // 0x0048(0x0010)
    TArray<FVector> EndPosList; // 0x0058(0x0010)
    TArray<uint32_t> StartPosRegionIDList; // 0x0068(0x0010)
    uint8_t Pad_02[0x10]; // 0x0078(0x0010)
    FVector EndCheckPoint; // 0x0088(0x000C)
    int32_t EndCheckIndex; // 0x0094(0x0004)
    TArray<uint32_t> EndPosRegionIDList; // 0x0098(0x0010)
    TSet<uint32_t> StartRegionSet; // 0x00A8(0x0050)
    TSet<uint32_t> EndRegionSet; // 0x00F8(0x0050)
    TSet<int64_t> FailedSet; // 0x0148(0x0050)
    int32_t FindPathStartIndex; // 0x0198(0x0004)
    int32_t FindPathEndIndex; // 0x019C(0x0004)
    bool bNavMeshOnly; // 0x01A0(0x0001)
    uint8_t Pad_03[0x7]; // 0x01A1(0x0007)
};

// ScriptStruct /Script/DFMGameplay.StepFindPathData (Size=0x78, Align=0x8)
struct FStepFindPathData {
    FVector StartPos; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FAbilityTracingPathData> TracingPaths; // 0x0010(0x0010)
    TArray<FStepCaculatePathData> StepCaculatePathDataList; // 0x0020(0x0010)
    int32_t HandleIndex; // 0x0030(0x0004)
    int32_t CurStepCnt; // 0x0034(0x0004)
    int32_t TotalPathCnt; // 0x0038(0x0004)
    uint32_t FindPathTypeBitArray; // 0x003C(0x0004)
    bool bNavMeshOnly; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    TWeakObjectPtr<AActor> OwnerActor; // 0x0044(0x0008)
    uint8_t Pad_02[0x2C]; // 0x004C(0x002C)
};

// ScriptStruct /Script/DFMGameplay.StepPlanFailTeleport (Size=0x30, Align=0x4)
struct FStepPlanFailTeleport {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t FailThreshold; // 0x0004(0x0004)
    float Cooldown; // 0x0008(0x0004)
    float SampleRadius; // 0x000C(0x0004)
    int32_t SampleCount; // 0x0010(0x0004)
    uint8_t Pad_01[0x1C]; // 0x0014(0x001C)
};

// ScriptStruct /Script/DFMGameplay.StingMissileHudInfo (Size=0x38, Align=0x8)
struct FStingMissileHudInfo {
    bool bHasLockingObject; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Distance; // 0x0004(0x0004)
    FString TargetName; // 0x0008(0x0010)
    EStingerMissileLockingState LockingState; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    float LockingProgress; // 0x001C(0x0004)
    float LockingTime; // 0x0020(0x0004)
    FVector2D LocationInScreen; // 0x0024(0x0008)
    bool bFired; // 0x002C(0x0001)
    bool bShowAmmoTips; // 0x002D(0x0001)
    uint8_t Pad_02[0x2]; // 0x002E(0x0002)
    float FiredTime; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.StingerMissileMovementParam (Size=0x90, Align=0x8)
struct FStingerMissileMovementParam {
    uint8_t Pad_00[0x90]; // 0x0000(0x0090)
};

// ScriptStruct /Script/DFMGameplay.SubModeAllocatorMap (Size=0x50, Align=0x8)
struct FSubModeAllocatorMap {
    TMap<EDFMGamePlaySubMode, UStartSpotAllocator*> Allocators; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.SubPickupInfo (Size=0x8, Align=0x4)
struct FSubPickupInfo {
    int32_t CurrLeaveNumber; // 0x0000(0x0004)
    uint8_t Level; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SubRegionInteractorInfo (Size=0x10, Align=0x8)
struct FSubRegionInteractorInfo {
    TArray<AActor*> SubRegionInteractorArr; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.SubstitutionConfig (Size=0x18, Align=0x8)
struct FSubstitutionConfig {
    UDataTable* NpcTemplateTable; // 0x0000(0x0008)
    FName NpcName; // 0x0008(0x0008)
    float Weight; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.SupportSkillInfo (Size=0x30, Align=0x8)
struct FSupportSkillInfo {
    int64_t PlayerUin; // 0x0000(0x0008)
    int32_t CampId; // 0x0008(0x0004)
    int32_t SkillId; // 0x000C(0x0004)
    TArray<FVector2D> SkillPosArray; // 0x0010(0x0010)
    float MapRange; // 0x0020(0x0004)
    float LifeTime; // 0x0024(0x0004)
    FName SkillName; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.SuspiciousSearchPoint (Size=0x10, Align=0x4)
struct FSuspiciousSearchPoint {
    FVector Location; // 0x0000(0x000C)
    bool bIsChecked; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.SwitchDisplayMaterialSet (Size=0x50, Align=0x8)
struct FSwitchDisplayMaterialSet {
    TSoftObjectPtr<UMaterialInterface> HDMaterial; // 0x0000(0x0028)
    TSoftObjectPtr<UMaterialInterface> MobileMaterial; // 0x0028(0x0028)
};

// ScriptStruct /Script/DFMGameplay.SwitcherStateWithContext (Size=0x40, Align=0x4)
struct FSwitcherStateWithContext {
    bool bSwitcherState; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FInteractingContext Context; // 0x0004(0x003C)
};

// ScriptStruct /Script/DFMGameplay.TalentStrongModifyInfo (Size=0x8, Align=0x4)
struct FTalentStrongModifyInfo {
    uint32_t BuffID; // 0x0000(0x0004)
    float RemoveTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.TeamStartIndexInfo (Size=0xC0, Align=0x8)
struct FTeamStartIndexInfo {
    uint8_t Pad_00[0xB8]; // 0x0000(0x00B8)
    TWeakObjectPtr<ATeamStart> TeamStartActor; // 0x00B8(0x0008)
};

// ScriptStruct /Script/DFMGameplay.TempActorArray (Size=0x10, Align=0x8)
struct FTempActorArray {
    TArray<AActor*> Actors; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.TextureAnimSeqContext (Size=0x18, Align=0x8)
struct FTextureAnimSeqContext {
    TArray<UTexture*> AnimSeqTexs; // 0x0000(0x0010)
    int32_t CurrentPlayIndex; // 0x0010(0x0004)
    float PlayingProcess; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.TextureAnimSeqParam (Size=0x68, Align=0x8)
struct FTextureAnimSeqParam {
    ETextureAnimSeqPlayConfig PlayConfig; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<TSoftObjectPtr<UTexture>> AnimSeqTexs; // 0x0008(0x0010)
    TSoftObjectPtr<UAnimMontage> CharAnim; // 0x0018(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> Audio2D; // 0x0040(0x0028)
};

// ScriptStruct /Script/DFMGameplay.TextureAnimSeqParamGroup (Size=0x18, Align=0x8)
struct FTextureAnimSeqParamGroup {
    FName Tag; // 0x0000(0x0008)
    TArray<FTextureAnimSeqParam> Params; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.TextureMipBiasSetting (Size=0x10, Align=0x4)
struct FTextureMipBiasSetting {
    FName TextureTypeName; // 0x0000(0x0008)
    float MipBiasMin; // 0x0008(0x0004)
    float MipBiasMax; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.TheseusGirlDialogConfig (Size=0x48, Align=0x8)
struct FTheseusGirlDialogConfig {
    bool bPlayer; // 0x0000(0x0001)
    bool bSystem; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FText Text; // 0x0008(0x0018)
    TSoftObjectPtr<UTexture2D> Texture; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGameplay.TheseusGirlDialogConfigRow (Size=0x20, Align=0x8)
struct FTheseusGirlDialogConfigRow : public FDescRowBase {
    TArray<FTheseusGirlDialogConfig> Dialogs; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.TheseusGirlDialogRecord (Size=0xC, Align=0x4)
struct FTheseusGirlDialogRecord {
    FName DialogID; // 0x0000(0x0008)
    int32_t MessageIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.TheseusGirlPlayerData (Size=0x18, Align=0x8)
struct FTheseusGirlPlayerData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    TArray<FTheseusGirlDialogRecord> DialogRecords; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.TieBrokenEffect (Size=0x50, Align=0x10)
struct FTieBrokenEffect {
    float MaxHp; // 0x0000(0x0004)
    bool bIsContinuous; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FName EffectId; // 0x0008(0x0008)
    FName AudioId; // 0x0010(0x0008)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
    FTransform EffectTransform; // 0x0020(0x0030)
};

// ScriptStruct /Script/DFMGameplay.TieBrokenPartActor (Size=0x20, Align=0x8)
struct FTieBrokenPartActor {
    TArray<FSoftObjectPath> BrokenPartClasses; // 0x0000(0x0010)
    TArray<FTransform> BrokenPartTransforms; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.TieWeaknessInfo (Size=0x18, Align=0x8)
struct FTieWeaknessInfo {
    FName TieWeaknessName; // 0x0000(0x0008)
    float TieWeaknessFactor; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UStaticMeshComponent* TieWeaknessSMComp; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.TieWeaponInfo (Size=0x20, Align=0x8)
struct FTieWeaponInfo {
    ADFFixedWeaponPawn* TieWeapon; // 0x0000(0x0008)
    ETieWeaponState TieWeaponState; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    USkeletalMeshComponent* DoorSkeletalMeshComponent; // 0x0010(0x0008)
    ETieDoorState TieDoorState; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.TodSwitchConfig (Size=0x50, Align=0x8)
struct FTodSwitchConfig {
    TMap<int32_t, int32_t> TimeToSwitchTodMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.ToiletQueueSlotState (Size=0x8, Align=0x4)
struct FToiletQueueSlotState {
    int32_t CurrentSlotIndex; // 0x0000(0x0004)
    bool bReachedTarget; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/DFMGameplay.TournamentScoreSort (Size=0x30, Align=0x8)
struct FTournamentScoreSort : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t PrimaryID; // 0x0014(0x0004)
    int32_t SecondaryID; // 0x0018(0x0004)
    int32_t TeriaryID; // 0x001C(0x0004)
    TArray<EScoreName> BehavioralType; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameplay.TrackingBombConfig (Size=0x18, Align=0x4)
struct FTrackingBombConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float IntervalMin; // 0x0004(0x0004)
    float IntervalMax; // 0x0008(0x0004)
    bool bEnableCheckToClose; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    float ToCloseCheckTime; // 0x0010(0x0004)
    float ToCloseCheckDistance; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.TransportFlagInformation (Size=0x20, Align=0x8)
struct FTransportFlagInformation {
    uint64_t LastHoldFlagPlayerUin; // 0x0000(0x0008)
    int32_t FlagOwnerCamp; // 0x0008(0x0004)
    int32_t TransportIndex; // 0x000C(0x0004)
    float TransportTime; // 0x0010(0x0004)
    int32_t NumberOfContests; // 0x0014(0x0004)
    ETransportFlagResult TransportResult; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.Traversal4DirAnims (Size=0x24, Align=0x4)
struct FTraversal4DirAnims {
    bool bEndPoseIsIdle; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName Anim_2; // 0x0004(0x0008)
    FName Anim_4; // 0x000C(0x0008)
    FName Anim_6; // 0x0014(0x0008)
    FName Anim_8; // 0x001C(0x0008)
};

// ScriptStruct /Script/DFMGameplay.TraversalHeightAnims (Size=0xB4, Align=0x4)
struct FTraversalHeightAnims {
    FTraversal4DirAnims Anims_Sm; // 0x0000(0x0024)
    FTraversal4DirAnims Anims_Md; // 0x0024(0x0024)
    FTraversal4DirAnims Anims_Lg; // 0x0048(0x0024)
    FTraversal4DirAnims Anims_XL; // 0x006C(0x0024)
    FTraversal4DirAnims Anims_XXL; // 0x0090(0x0024)
};

// ScriptStruct /Script/DFMGameplay.TraversalJumpAnimConfig (Size=0x10, Align=0x4)
struct FTraversalJumpAnimConfig {
    float HeightUpperBound; // 0x0000(0x0004)
    FName AnimName; // 0x0004(0x0008)
    bool bEndPoseIsIdle; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGameplay.UnEquipAmmoParamStruct (Size=0x14, Align=0x4)
struct FUnEquipAmmoParamStruct {
    bool bUsePriorityConfig; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t TargetQuality; // 0x0004(0x0004)
    bool bAllowToDropAmmo; // 0x0008(0x0001)
    bool bTriggerByRoulette; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
    EAttachPosition SourcePos; // 0x000C(0x0004)
    bool bEquipFirst; // 0x0010(0x0001)
    bool bCombineAmmoDropToGround; // 0x0011(0x0001)
    uint8_t Pad_02[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/DFMGameplay.UnequipAmmoResultNotifyStruct (Size=0x18, Align=0x8)
struct FUnequipAmmoResultNotifyStruct {
    EAttachPosition Position; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t ItemId; // 0x0008(0x0008)
    int32_t Num; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameplay.UnitSpawnParams (Size=0x14, Align=0x4)
struct FUnitSpawnParams {
    bool bCanSpawn; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DefaultSpawnCoolDownTime; // 0x0004(0x0004)
    int32_t MinAliveAINum; // 0x0008(0x0004)
    bool bLimitSpawnTimes; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t MaxSpawnTimes; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameplay.UpgradableObjectLevelConfig (Size=0x20, Align=0x8)
struct FUpgradableObjectLevelConfig {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMGameplay.UpgradableObjectLevelConfigStruct (Size=0x58, Align=0x8)
struct FUpgradableObjectLevelConfigStruct {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/DFMGameplay.UpgradeTipData (Size=0x58, Align=0x8)
struct FUpgradeTipData {
    EUpgradeTipsType UpgradeTipsType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ShowTime; // 0x0004(0x0004)
    float TimeHasBeenShowed; // 0x0008(0x0004)
    int32_t NewLevel; // 0x000C(0x0004)
    uint64_t UnlockWeaponID; // 0x0010(0x0008)
    TArray<uint64_t> UnlockWeaponPartsID; // 0x0018(0x0010)
    int32_t IntValue1; // 0x0028(0x0004)
    int32_t IntValue2; // 0x002C(0x0004)
    FText TextValue1; // 0x0030(0x0018)
    FString StringValue1; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGameplay.UseAcquireC4Info (Size=0x40, Align=0x8)
struct FUseAcquireC4Info {
    FName ItemID; // 0x0000(0x0008)
    UAnimSequence* ItemUseAnimation; // 0x0008(0x0008)
    float ItemDelayInitializer; // 0x0010(0x0004)
    float ItemLifeSpan; // 0x0014(0x0004)
    FName DelayGrabOwnerComponentName; // 0x0018(0x0008)
    FName DelayGrabOwnerAttachSocket; // 0x0020(0x0008)
    TSubclassOf<AInteractorGrabItemBase> GrabClass; // 0x0028(0x0008)
    float GrabTimeLimit; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    int64_t AttackerValueID; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.UseAcquireItemInfo (Size=0x28, Align=0x8)
struct FUseAcquireItemInfo {
    FName ItemID; // 0x0000(0x0008)
    int32_t ConsumeCount; // 0x0008(0x0004)
    int32_t ConsumeHealth; // 0x000C(0x0004)
    bool bFakeKey; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    UAnimSequence* ItemUseAnimation; // 0x0018(0x0008)
    float ItemDelayInitializer; // 0x0020(0x0004)
    float ItemLifeSpan; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.UseItemArgs (Size=0x38, Align=0x8)
struct FUseItemArgs {
    TWeakObjectPtr<ADFMCharacter> Target; // 0x0000(0x0008)
    ECharacterPart Part; // 0x0008(0x0001)
    bool bUseOnHelmet; // 0x0009(0x0001)
    bool bUseOnArmor; // 0x000A(0x0001)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
    uint64_t TargetItemGID; // 0x0010(0x0008)
    uint64_t TargetItemID; // 0x0018(0x0008)
    EUseItemInputSource UseItemSource; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
    TArray<bool> PutInSafeBoxFirst; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.UserDefinedAITemplateData (Size=0x38, Align=0x8)
struct FUserDefinedAITemplateData : public FDescRowBase {
    int32_t AIBTConfig; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString MapName; // 0x0018(0x0010)
    TArray<FString> OverrideTemplates; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameplay.UsingHeroFashionData (Size=0x20, Align=0x8)
struct FUsingHeroFashionData {
    uint64_t heroId; // 0x0000(0x0008)
    uint64_t fashionSuitId; // 0x0008(0x0008)
    bool fashionTeammateVisible; // 0x0010(0x0001)
    bool fashionEnemyVisible; // 0x0011(0x0001)
    bool fashionSafehouseVisible; // 0x0012(0x0001)
    uint8_t Pad_00[0x5]; // 0x0013(0x0005)
    uint64_t watchItemId; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.VCCheckFailed (Size=0x20, Align=0x8)
struct FVCCheckFailed {
    FVector Point; // 0x0000(0x000C)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<int32_t> Yaws; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.VCCheckResult (Size=0x14, Align=0x4)
struct FVCCheckResult {
    int32_t CellX; // 0x0000(0x0004)
    int32_t CellY; // 0x0004(0x0004)
    uint8_t AngleIndex; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Z; // 0x000C(0x0004)
    bool bCanVC; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameplay.VehicleAirDropExtraSkillConfig (Size=0x50, Align=0x8)
struct FVehicleAirDropExtraSkillConfig {
    bool bEnable; // 0x0000(0x0001)
    EAirDropExtraComponent AirDropExtraComponent; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<int32_t> AvailableVehicleIdArray; // 0x0008(0x0010)
    int32_t RankSkillCost; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FSoftObjectPath SoftRefIcon; // 0x0020(0x0018)
    FText DisplayName; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGameplay.VehicleAirDropExrtaSkillDataTableRow (Size=0x28, Align=0x8)
struct FVehicleAirDropExrtaSkillDataTableRow : public FDescRowBase {
    int64_t MapID; // 0x0010(0x0008)
    TArray<FVehicleAirDropExtraSkillConfig> AirDropExtraSkillConfigArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameplay.VehicleAlwaysVisibleRelationShipList (Size=0x10, Align=0x8)
struct FVehicleAlwaysVisibleRelationShipList {
    TArray<EPlayerRelationShipType> RelationShipTypes; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.VehicleBeAttackedData (Size=0x50, Align=0x8)
struct FVehicleBeAttackedData {
    TMap<APawn*, float> AttackDataMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.VehicleExpInfo (Size=0x40, Align=0x8)
struct FVehicleExpInfo {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/DFMGameplay.VehicleInElevatorInfo (Size=0x40, Align=0x10)
struct FVehicleInElevatorInfo {
    AInteractor_Elevator* OwnerElevator; // 0x0000(0x0008)
    AGPVehicleBase* InElevatorVehicle; // 0x0008(0x0008)
    FTransform VehicleTransformInElevator; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGameplay.VehicleLimitConfig (Size=0x60, Align=0x8)
struct FVehicleLimitConfig {
    int32_t MaxCount; // 0x0000(0x0004)
    float Cost; // 0x0004(0x0004)
    float AirDropSpawnCD; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<int32_t, FVehicleUpgradeLimitConfig> VehicleUpgradeLimitConfigMap; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameplay.VehicleModifyRequestData (Size=0x20, Align=0x8)
struct FVehicleModifyRequestData {
    uint64_t VehicleItemID; // 0x0000(0x0008)
    int32_t SlotID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t PartItemID; // 0x0010(0x0008)
    bool bIsSupply; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameplay.VehicleModifyReturnData (Size=0x28, Align=0x8)
struct FVehicleModifyReturnData {
    uint64_t VehicleItemID; // 0x0000(0x0008)
    int32_t SlotID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t PartItemID; // 0x0010(0x0008)
    uint64_t OldPartItemID; // 0x0018(0x0008)
    int32_t UpgradeId; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VehicleOnFireInfo (Size=0x68, Align=0x8)
struct FVehicleOnFireInfo {
    uint32_t VehicleID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FVehicleInfo VehicleInfo; // 0x0008(0x0040)
    FVector DSWorldLoc; // 0x0048(0x000C)
    float RotateAngle; // 0x0054(0x0004)
    AActor* Vehicle; // 0x0058(0x0008)
    bool bTracked; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    int32_t ShowCamp; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VehicleSkillExtraDataConfig (Size=0x10, Align=0x4)
struct FVehicleSkillExtraDataConfig {
    int32_t SkillId; // 0x0000(0x0004)
    float CDTime; // 0x0004(0x0004)
    float SkillLengthTime; // 0x0008(0x0004)
    int32_t SkillNum; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VehicleSkillExtraDataTableRow (Size=0x68, Align=0x8)
struct FVehicleSkillExtraDataTableRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FVehicleSkillExtraDataConfig> VehicleSkillExtraDataConfigMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.VehicleSpawnerCommonInfoOfTemplate (Size=0x68, Align=0x8)
struct FVehicleSpawnerCommonInfoOfTemplate : public FDescRowBase {
    ESpawnerCommonInfoTemplate Template; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FVehicleSpawnerCommonInfo> CommonInfoOfVehicles; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.VehicleTreeSlot (Size=0x10, Align=0x8)
struct FVehicleTreeSlot {
    int32_t SlotID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t PartItemID; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.VehicleTree (Size=0x38, Align=0x8)
struct FVehicleTree {
    uint64_t VehicleItemID; // 0x0000(0x0008)
    int64_t VehicleExp; // 0x0008(0x0008)
    int32_t VehicleLevel; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FVehicleTreeSlot> Slots; // 0x0018(0x0010)
    uint64_t VehicleSkinID; // 0x0028(0x0008)
    int32_t UpgradeId; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VehicleUpgradeLimitConfig (Size=0xC, Align=0x4)
struct FVehicleUpgradeLimitConfig {
    int32_t MaxCount; // 0x0000(0x0004)
    float Cost; // 0x0004(0x0004)
    float AirDropSpawnCD; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VisibilityProxyConfig (Size=0x10, Align=0x8)
struct FVisibilityProxyConfig {
    FString MapName; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.VoiceData (Size=0x48, Align=0x8)
struct FVoiceData {
    TArray<ECharacterAudioType> CharacterSpeakTypeArray; // 0x0000(0x0010)
    TArray<FString> CharacterSpeakNameArray; // 0x0010(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> Audio2DArray; // 0x0020(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> Audio3DArray; // 0x0030(0x0010)
    float Period; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameplay.VolumeContextManager (Size=0x20, Align=0x8)
struct FVolumeContextManager {
    TArray<AReplicationVisibleVolume*> VolumeList; // 0x0000(0x0010)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorMaterialEffectState (Size=0x20, Align=0x8)
struct FWeaponSkinAppDecoratorMaterialEffectState {
    FName Tag; // 0x0000(0x0008)
    float MaterialValue; // 0x0008(0x0004)
    bool bInstant; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    UCurveFloat* MaterialParamCurve; // 0x0010(0x0008)
    float Len; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorMaterialEffectStateConfig (Size=0x18, Align=0x8)
struct FWeaponSkinAppDecoratorMaterialEffectStateConfig {
    FName MaterialParamName; // 0x0000(0x0008)
    TArray<FWeaponSkinAppDecoratorMaterialEffectState> MaterialAnims; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponApperanceModiferAttachEffectConfig (Size=0x34, Align=0x4)
struct FWeaponApperanceModiferAttachEffectConfig {
    FName NotifyName; // 0x0000(0x0008)
    EAdapterItemType BindAdapterItemType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName EffectId; // 0x000C(0x0008)
    FName AttachSocketName; // 0x0014(0x0008)
    FVector LocationOffset; // 0x001C(0x000C)
    FRotator RotationOffset; // 0x0028(0x000C)
};

// ScriptStruct /Script/DFMGameplay.WeaponTextureSeqAnimParam (Size=0xC, Align=0x4)
struct FWeaponTextureSeqAnimParam {
    FName ParamName; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponTextureSeqAnimParamGroup (Size=0x10, Align=0x8)
struct FWeaponTextureSeqAnimParamGroup {
    TArray<FWeaponTextureSeqAnimParam> Params; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponTextureSeqAnim (Size=0x40, Align=0x8)
struct FWeaponTextureSeqAnim {
    FName AnimSeqTag; // 0x0000(0x0008)
    float TimerPlaySpeed; // 0x0008(0x0004)
    float OneFrameProgress; // 0x000C(0x0004)
    bool NoLoop; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float MaterialParamValue_XFrames; // 0x0014(0x0004)
    float MaterialParamValue_YFrames; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<TSoftObjectPtr<UTexture>> AnimSeqTexs; // 0x0020(0x0010)
    TArray<FWeaponTextureSeqAnimParamGroup> AnimSeqTexParams; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponTextureSeqAnimMaterialConfig (Size=0x28, Align=0x4)
struct FWeaponTextureSeqAnimMaterialConfig {
    FName MaterialParamName_Texture; // 0x0000(0x0008)
    FName MaterialParamName_AnimProgress; // 0x0008(0x0008)
    FName MaterialParamName_bLoop; // 0x0010(0x0008)
    FName MaterialParamName_XFrames; // 0x0018(0x0008)
    FName MaterialParamName_YFrames; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponTextureSeqAnimConfig (Size=0x48, Align=0x8)
struct FWeaponTextureSeqAnimConfig {
    uint64_t BindItemId; // 0x0000(0x0008)
    FName BindMaterialSlotName; // 0x0008(0x0008)
    FWeaponTextureSeqAnimMaterialConfig MaterialConfig; // 0x0010(0x0028)
    TArray<FWeaponTextureSeqAnim> Anims; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponAdpaterSkinConfig_FloatUI (Size=0x80, Align=0x8)
struct FWeaponAdpaterSkinConfig_FloatUI {
    FName Name; // 0x0000(0x0008)
    bool bNeedAddExtraItem; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    uint64_t AddExtraItemId; // 0x0010(0x0008)
    FName AddExtraItemAttachSocket; // 0x0018(0x0008)
    FName BindFloatUIName; // 0x0020(0x0008)
    FName BindMaterialSlotName; // 0x0028(0x0008)
    bool bHideOnZoom_Mobile; // 0x0030(0x0001)
    bool bHideOnLowDevice; // 0x0031(0x0001)
    uint8_t Pad_01[0x6]; // 0x0032(0x0006)
    FWeaponTextureSeqAnimConfig AnimSeqs; // 0x0038(0x0048)
};

// ScriptStruct /Script/DFMGameplay.WeaponAdpaterSkinConfig (Size=0x40, Align=0x8)
struct FWeaponAdpaterSkinConfig {
    uint64_t BindItemId; // 0x0000(0x0008)
    FName BindAttachSocket; // 0x0008(0x0008)
    TArray<FWeaponAdpaterSkinConfig_FloatUI> FloatUIs; // 0x0010(0x0010)
    TArray<FWeaponApperanceModiferAttachEffectConfig> MaterialEffects; // 0x0020(0x0010)
    TArray<FWeaponSkinAppDecoratorMaterialEffectStateConfig> MaterialAnimEffects; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponAttributeCalculator (Size=0x2B0, Align=0x8)
struct FWeaponAttributeCalculator {
    uint8_t Pad_00[0x2B0]; // 0x0000(0x02B0)
};

// ScriptStruct /Script/DFMGameplay.WeaponBuffData (Size=0x10, Align=0x8)
struct FWeaponBuffData {
    TArray<FAbilityDetectorBuffData> BuffList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponDistHitCurveScale (Size=0x10, Align=0x8)
struct FWeaponDistHitCurveScale {
    EWeaponItemType WeaponType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UCurveFloat* DistCurve; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponFunctionConfigForGameMode (Size=0x68, Align=0x8)
struct FWeaponFunctionConfigForGameMode : public FDescRowBase {
    uint64_t WeaponItemId; // 0x0010(0x0008)
    TMap<EDFMGamePlayMode, uint64_t> GameModeFunctionIdMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGameplay.WeaponMysticalSkinPlayerMap (Size=0x18, Align=0x8)
struct FWeaponMysticalSkinPlayerMap {
    uint64_t SkinGid; // 0x0000(0x0008)
    uint64_t PlayerUin; // 0x0008(0x0008)
    uint64_t MysticalId; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorAttachMeshAnim (Size=0x30, Align=0x8)
struct FWeaponSkinAppDecoratorAttachMeshAnim {
    FName Tag; // 0x0000(0x0008)
    TSoftObjectPtr<UAnimSequence> Animation; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorAttachMeshEffectConfig (Size=0x30, Align=0x8)
struct FWeaponSkinAppDecoratorAttachMeshEffectConfig {
    TSoftObjectPtr<USkeletalMesh> AttachMesh; // 0x0000(0x0028)
    FName AttachSocket; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorCustomNameCardParam (Size=0x68, Align=0x8)
struct FWeaponSkinAppDecoratorCustomNameCardParam {
    FName BindMaterialSlotName; // 0x0000(0x0008)
    FName TextureParamName; // 0x0008(0x0008)
    FVector2D TextureSize; // 0x0010(0x0008)
    EOrginNamrCardReplaceType ReplaceType; // 0x0018(0x0004)
    bool ReadOrginTextureFromMaterial; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    UTexture2D* OrginTexture; // 0x0020(0x0008)
    UMaterialInterface* OriginMaterial; // 0x0028(0x0008)
    FName ColorParamName; // 0x0030(0x0008)
    FName ReadColorFromMysticalParamName; // 0x0038(0x0008)
    FLinearColor Color; // 0x0040(0x0010)
    TSubclassOf<UWeaponNameCardWidget> TextWidget; // 0x0050(0x0008)
    TArray<FNameCardMaterialParamOverride> OverrideParams; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorFireEffectConfig (Size=0x30, Align=0x8)
struct FWeaponSkinAppDecoratorFireEffectConfig {
    uint64_t BindItemId; // 0x0000(0x0008)
    FName BindMaterialSlotName; // 0x0008(0x0008)
    FName MaterialParamName; // 0x0010(0x0008)
    float TimerUpdateRate; // 0x0018(0x0004)
    float FireStep; // 0x001C(0x0004)
    float IncreaseSpeed; // 0x0020(0x0004)
    float DecreaseSpeed; // 0x0024(0x0004)
    float StopFireWaitTime; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecoratorMaterialEffectUpdateContext (Size=0x58, Align=0x8)
struct FWeaponSkinAppDecoratorMaterialEffectUpdateContext {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FWeaponSkinAppDecoratorMaterialEffectState LastMaterialState; // 0x0008(0x0020)
    FWeaponSkinAppDecoratorMaterialEffectState CurrentMaterialState; // 0x0028(0x0020)
    float BlendTime; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    float BlendProgress; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecorator_NotifyScreenEffectSingleConfig (Size=0x18, Align=0x4)
struct FWeaponSkinAppDecorator_NotifyScreenEffectSingleConfig {
    FName AddNotifyName; // 0x0000(0x0008)
    FName RemoveNotifyName; // 0x0008(0x0008)
    FName ScreenEffectName; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinAppDecorator_NotifyScreenEffectConfig (Size=0x10, Align=0x8)
struct FWeaponSkinAppDecorator_NotifyScreenEffectConfig {
    TArray<FWeaponSkinAppDecorator_NotifyScreenEffectSingleConfig> Events; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinApperanceModifer_Gameboy2_M250_MagazineData (Size=0x30, Align=0x8)
struct FWeaponSkinApperanceModifer_Gameboy2_M250_MagazineData {
    TArray<uint64_t> BindItemIds; // 0x0000(0x0010)
    FName ScreenMaterialSlotName; // 0x0010(0x0008)
    FName BulletMaterialSlotName; // 0x0018(0x0008)
    FName CurrentAmmoParamName; // 0x0020(0x0008)
    FName MaxAmmoParamName; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinApperanceModifer_ScalarMaterialParam (Size=0xC, Align=0x4)
struct FWeaponSkinApperanceModifer_ScalarMaterialParam {
    FName MaterialParamName; // 0x0000(0x0008)
    float MaterialValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinMiniGame_Aimlab_MotionTrackTargetConfig (Size=0x20, Align=0x4)
struct FWeaponSkinMiniGame_Aimlab_MotionTrackTargetConfig {
    float MovementSpeed; // 0x0000(0x0004)
    float Distance; // 0x0004(0x0004)
    float MovementRange; // 0x0008(0x0004)
    FVector2D OccurrenceTime; // 0x000C(0x0008)
    float ScoreRate; // 0x0014(0x0004)
    float Probability; // 0x0018(0x0004)
    float MinDistance; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinNameCardKey (Size=0x20, Align=0x8)
struct FWeaponSkinNameCardKey {
    FString Name; // 0x0000(0x0010)
    int32_t X; // 0x0010(0x0004)
    int32_t Y; // 0x0014(0x0004)
    FName WidgetName; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeaponSkinRepData_WeatherForecast (Size=0x8, Align=0x4)
struct FWeaponSkinRepData_WeatherForecast {
    float ContinueKillNum; // 0x0000(0x0004)
    float InGameLastKillServerTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeaponStaggerSequence (Size=0x60, Align=0x8)
struct FWeaponStaggerSequence {
    TSet<EWeaponItemType> WeaponTypes; // 0x0000(0x0050)
    TArray<EWeaponStaggerType> StaggerSequence; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeatherForecastAudioState (Size=0x28, Align=0x8)
struct FWeatherForecastAudioState {
    FName StartTag; // 0x0000(0x0008)
    FName EndTag; // 0x0008(0x0008)
    UGPAudioEventAsset* StartGameAudioAsset; // 0x0010(0x0008)
    UGPAudioEventAsset* StopGameAudioAsset; // 0x0018(0x0008)
    bool bEndEventStop; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameplay.WeatherForecastEffectState (Size=0x40, Align=0x8)
struct FWeatherForecastEffectState {
    EWeatherForecastEffectState State; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName EffectId; // 0x0004(0x0008)
    FName AttachSocketName; // 0x000C(0x0008)
    FName MaterialEffectTagName; // 0x0014(0x0008)
    FName AnimSeqTag; // 0x001C(0x0008)
    int32_t ContinueKillNum; // 0x0024(0x0004)
    int32_t ContinueKillNum_MP; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    UGPAudioEventAsset* StartGameAudioAsset; // 0x0030(0x0008)
    UGPAudioEventAsset* StopGameAudioAsset; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeatherForecastMaterialEffectState (Size=0x20, Align=0x8)
struct FWeatherForecastMaterialEffectState {
    FName Tag; // 0x0000(0x0008)
    float MaterialValue; // 0x0008(0x0004)
    bool bInstant; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    UCurveFloat* MaterialParamCurve; // 0x0010(0x0008)
    float Len; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeatherForecastMaterialEffectStateConfig (Size=0x18, Align=0x8)
struct FWeatherForecastMaterialEffectStateConfig {
    FName MaterialParamName; // 0x0000(0x0008)
    TArray<FWeatherForecastMaterialEffectState> Values; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WeatherForecastMaterialEffectUpdateContext (Size=0x58, Align=0x8)
struct FWeatherForecastMaterialEffectUpdateContext {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FWeatherForecastMaterialEffectState LastMaterialState; // 0x0008(0x0020)
    FWeatherForecastMaterialEffectState CurrentMaterialState; // 0x0028(0x0020)
    float MaterialEffectLerpTime; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    float MaterailLerpCounter; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeatherLerpCurveGroup (Size=0x50, Align=0x8)
struct FWeatherLerpCurveGroup {
    TMap<int32_t, FWeatherLerpCurveInfo> LerpCurveInfoMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameplay.WeatherLerpCurveInfo (Size=0x10, Align=0x8)
struct FWeatherLerpCurveInfo {
    UCurveFloat* Curve; // 0x0000(0x0008)
    UCurveFloat* SkyCurve; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameplay.WeightAnim (Size=0xC, Align=0x4)
struct FWeightAnim {
    FName AnimName; // 0x0000(0x0008)
    int32_t Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameplay.WeightAnimArray (Size=0x10, Align=0x8)
struct FWeightAnimArray {
    TArray<FWeightAnim> AnimNames; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WhiteListInnerBreakableItemBase (Size=0x18, Align=0x8)
struct FWhiteListInnerBreakableItemBase {
    bool bIsCanEdit; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<TSoftObjectPtr<UPrimitiveComponent>> ActorPrimitiveComponents; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameplay.WinterActivityTLog (Size=0x14, Align=0x4)
struct FWinterActivityTLog {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/DFMGameplay.akeOrientationConf (Size=0x18, Align=0x4)
struct FakeOrientationConf {
    bool bUseFakeOrientation; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName MeshComponentName; // 0x0004(0x0008)
    float RandomImpactFactor; // 0x000C(0x0004)
    float AccelerationFactor; // 0x0010(0x0004)
    float MaxAngle; // 0x0014(0x0004)
};

} // namespace SDK
