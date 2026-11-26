#pragma once
// Package: /Script/SOL
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AAiBuffArea;
class ACharacter;
class ADFMAICharacter;
class ADFMCharacter;
class ADFMPlayerCharacter;
class ADFMVehiclePathFollowPath;
class AEvacAreaActor_StateMachine;
class AEvacAreaBase;
class AGPVehicleBase;
class AInteractorBase;
class AInteractor_EvacArea;
class AInteractor_HackPC;
class AInteractor_SOLSiegeVehicleDoor;
class AInventoryPickup;
class AInventoryPickup_Container;
class APlayerState;
class ATeamStart;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UCurveFloat;
class UCurveVector;
class UEnvQuery;
class UEvacAreaStateMachine;
class UEvacPlayerTransitionCondition;
class UEvacPlayerTransitionRule;
class UEvacTransitionCondition;
class UEvacTransitionRule;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UInteractorData;
class ULevelSequence;
class UMaterialInstance;
class UMaterialInterface;
class UMeshComponent;
class UObject;
class UStaticMeshComponent;
struct FAssetPakerPakPolicyRow;
struct FBlackboardKeySelector;
struct FDescRowBase;
struct FFastArraySerializerItem;
struct FGPAudioRTPCPair;
struct FGameplayTag;
struct FHighValueInspectionBroadPara;
struct FLinearColor;
struct FRotator;
struct FSOLEventBannerDataItem;
struct FSimpleAnimConfigRow;
struct FSoftObjectPath;
struct FTimerHandle;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize100;
struct FWeaponIdentity;
struct FWeaponReplicatePartNode;
enum class EAICharacterTag : uint8_t;
enum class EAINpcQuestState : uint8_t;
enum class EAnimationPlayType : uint8_t;
enum class EAttachmentRule : uint8_t;
enum class ECharacterPart : uint8_t;
enum class EExitCutSceneType : uint8_t;
enum class EFXQualityLevel : uint8_t;
enum class EGPCharacterFightStateType : uint8_t;
enum class EHeroTriggerAbilityType : uint8_t;
enum class EMarkingLocationType : uint8_t;
enum class EMotionCorrectionTargetKey : uint8_t;
enum class EParticleSysParamType : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class ESOLEventBannerType : uint8_t;
enum class EScoreName : uint8_t;
enum class ESubtitleSequenceType : uint8_t;
enum class EWeaponStaggerType : uint8_t;

// Enum /Script/SOL.EAIDifficultyAllocMode (Form=2)
enum class EAIDifficultyAllocMode : uint8_t {
    ByOrientationGroup = 0,
    ByOrientationId = 1,
    ByTeamStartGroup = 2,
};

// Enum /Script/SOL.EAIEnablePushType (Form=2)
enum class EAIEnablePushType : uint8_t {
    Player = 1,
    RobotAI = 2,
    AILab = 4,
    IsPlayerAI = 8,
    AIVehicle = 16,
};

// Enum /Script/SOL.EAINPCTwitchActingPlayMode (Form=2)
enum class EAINPCTwitchActingPlayMode : uint8_t {
    AutoLoop = 0,
    Once = 1,
};

// Enum /Script/SOL.EAINPCTwitchActingQueryResult (Form=2)
enum class EAINPCTwitchActingQueryResult : uint8_t {
    Success = 0,
    TableNull = 1,
    EnumNull = 2,
    CacheEmpty = 3,
    TagNotMapped = 4,
    NoCandidate = 5,
    ZeroWeight = 6,
};

// Enum /Script/SOL.EAINPCTwitchActingResult (Form=2)
enum class EAINPCTwitchActingResult : uint8_t {
    None = 0,
    Success = 1,
    Processing = 2,
    Failure = 3,
};

// Enum /Script/SOL.EAINPCTwitchActingState (Form=2)
enum class EAINPCTwitchActingState : uint8_t {
    None = 0,
    Processing = 1,
    Finished = 2,
};

// Enum /Script/SOL.EAINPCTwitchActingType (Form=2)
enum class EAINPCTwitchActingType : uint8_t {
    Give = 0,
    PoleFishing_Catch = 1,
    PoleFishing_Failure = 2,
    PoleFishing_Loop = 3,
    LureFishing_Catch = 4,
    LureFishing_Failure = 5,
    LureFishing_Loop = 6,
    Bow = 7,
    Harmonica_Good = 8,
    Harmonica_No = 9,
    Kiss = 10,
    Hi = 11,
    Rest = 12,
    ShortNapSit = 13,
    IdleLoop = 14,
    HarmonicaLoop = 15,
    HarmonicaLoop2 = 16,
};

// Enum /Script/SOL.EAiBuffAreaOverlapPartial (Form=2)
enum class EAiBuffAreaOverlapPartial : uint8_t {
    All = 0,
    UpperPartial = 1,
};

// Enum /Script/SOL.EAiBuffAreaType (Form=2)
enum class EAiBuffAreaType : uint8_t {
    None = 0,
    CorrosionZone = 1,
    MaxCount = 2,
};

// Enum /Script/SOL.EAlarmPanelBizState (Form=2)
enum class EAlarmPanelBizState : uint8_t {
    Idle = 0,
    InUse = 1,
    Disabled = 2,
    Finished = 3,
};

// Enum /Script/SOL.EAltarVOScene (Form=2)
enum class EAltarVOScene : uint8_t {
    Idle = 0,
    LuckyPositive = 1,
    LuckyNegative = 2,
    NormalPositive = 3,
    NormalNegative = 4,
    NormalExtreme01 = 5,
    LuckyExtreme02 = 6,
    NormalBlowUp = 7,
    BelowPurple = 8,
    SameValue = 9,
};

// Enum /Script/SOL.EAttachMeshSocketOption (Form=2)
enum class EAttachMeshSocketOption : uint8_t {
    None = 0,
    OriginSocket = 1,
    SecondSocket = 2,
    ThirdSocket = 3,
    FourthSocket = 4,
    FifthSocket = 5,
    SixthSocket = 6,
    SeventhSocket = 7,
    EighthSocket = 8,
};

// Enum /Script/SOL.EBaseState (Form=2)
enum class EBaseState : uint8_t {
    NonState = 0,
    NotActiveState = 1,
    ActiveState = 2,
    BrokenState = 3,
};

// Enum /Script/SOL.EBlackOpsBrotherRole (Form=2)
enum class EBlackOpsBrotherRole : uint8_t {
    None = 0,
    Older = 1,
    Younger = 2,
};

// Enum /Script/SOL.EBlackOpsChoice (Form=2)
enum class EBlackOpsChoice : uint8_t {
    None = 0,
    YoungerKillOlder = 1,
    PlayerKillYounger = 2,
    PlayerKillOlder = 3,
};

// Enum /Script/SOL.EBlackOpsSoloStage (Form=2)
enum class EBlackOpsSoloStage : uint8_t {
    None = 0,
    Elevator = 1,
    FreeMove = 2,
    DecisionTime = 3,
    AfterAll = 4,
};

// Enum /Script/SOL.EChristmasConcertBed (Form=2)
enum class EChristmasConcertBed : uint8_t {
    None = 0,
    Playlist = 1,
    Party = 2,
    Highlight = 3,
};

// Enum /Script/SOL.EChristmasConcertPhase (Form=2)
enum class EChristmasConcertPhase : uint8_t {
    Idle = 0,
    Session = 1,
    HighlightPerform = 2,
};

// Enum /Script/SOL.EChristmasConcertSeqSlot (Form=2)
enum class EChristmasConcertSeqSlot : uint8_t {
    None = 0,
    Idle = 1,
    Party = 2,
    Highlight = 3,
};

// Enum /Script/SOL.EChristmasConcertTrackPhase (Form=2)
enum class EChristmasConcertTrackPhase : uint8_t {
    Idle = 0,
    Playing = 1,
};

// Enum /Script/SOL.ECorrectionLocationSource (Form=2)
enum class ECorrectionLocationSource : uint8_t {
    None = 0,
    UseTargetActor = 1,
    UseBlackboardKey = 2,
};

// Enum /Script/SOL.ECorrectionOrientationSource (Form=2)
enum class ECorrectionOrientationSource : uint8_t {
    None = 0,
    FaceTargetActor = 1,
    UseBlackboardKey = 2,
};

// Enum /Script/SOL.EDFMAIAutoMachineGunState (Form=2)
enum class EDFMAIAutoMachineGunState : uint8_t {
    None = 0,
    Normal = 1,
    Alert = 2,
    Fight = 3,
    Fault = 4,
};

// Enum /Script/SOL.EDFMAICommandBTSlot (Form=2)
enum class EDFMAICommandBTSlot : uint8_t {
    None = 0,
    Default = 1,
    Fight = 2,
    Alert = 3,
    Shoot = 4,
};

// Enum /Script/SOL.EDFMAICommandKind (Form=2)
enum class EDFMAICommandKind : uint8_t {
    None = 0,
    Move = 1,
    Fire = 2,
    SwitchBehavior = 3,
    Custom = 4,
};

// Enum /Script/SOL.EDFMAIRCVPurifierCommandType (Form=2)
enum class EDFMAIRCVPurifierCommandType : uint8_t {
    None = 0,
    Move = 1,
    Fire = 2,
    Turn = 3,
};

// Enum /Script/SOL.EDFMAIRCVPurifierFXType (Form=2)
enum class EDFMAIRCVPurifierFXType : uint8_t {
    None = 0,
    Leak = 1,
    Explode = 2,
};

// Enum /Script/SOL.EDFMAIWaterGunFireMode (Form=2)
enum class EDFMAIWaterGunFireMode : uint8_t {
    LongRangeFire = 0,
    ShortRangeFire = 1,
    VehicleFire = 2,
};

// Enum /Script/SOL.EDFMAIWaterGunOwnerPawnType (Form=2)
enum class EDFMAIWaterGunOwnerPawnType : uint8_t {
    Character = 0,
    Vehicle = 1,
};

// Enum /Script/SOL.EDFMMeleeAttackType (Form=2)
enum class EDFMMeleeAttackType : uint8_t {
    Melee1 = 0,
    Melee2 = 1,
    Melee3 = 2,
};

// Enum /Script/SOL.EDFMSpaceCenterRebornElevatorSubState (Form=2)
enum class EDFMSpaceCenterRebornElevatorSubState : uint8_t {
    Idle = 0,
    OuterDoorOpened = 1,
    ArrivedDoorClosed = 2,
    Arrived = 3,
};

// Enum /Script/SOL.EDeconPanelState (Form=2)
enum class EDeconPanelState : uint8_t {
    Idle = 0,
    Working = 1,
    Cooldown = 2,
    Broken = 3,
};

// Enum /Script/SOL.EDialoguePrerequisiteState (Form=2)
enum class EDialoguePrerequisiteState : uint8_t {
    Initial = 0,
    Interacting = 1,
    Ready = 2,
    InDialogue = 3,
};

// Enum /Script/SOL.EDiffusionTipsPhase (Form=2)
enum class EDiffusionTipsPhase : uint8_t {
    Alert = 0,
    Start = 1,
    Finished = 2,
};

// Enum /Script/SOL.EDodgeEndpointVisibility (Form=2)
enum class EDodgeEndpointVisibility : uint8_t {
    NoPreference = 0,
    PreferVisible = 1,
    PreferHidden = 2,
};

// Enum /Script/SOL.EDodgeMode (Form=2)
enum class EDodgeMode : uint8_t {
    InPlace = 0,
    InPlaceWithoutTurn = 1,
    ShortStep = 2,
    LongStep = 3,
    SimpleStep = 4,
    SimpleLongStep = 5,
};

// Enum /Script/SOL.EDoubleGateState (Form=2)
enum class EDoubleGateState : uint8_t {
    Idle = 0,
    DetectingEntry = 1,
    EntryClosing = 2,
    SecondCheck = 3,
    ExitOpening = 4,
    ExitWaitClear = 5,
    ExitClosing = 6,
    EntryReopening = 7,
    Warning = 8,
    Attacking = 9,
    WaitRestore = 10,
};

// Enum /Script/SOL.EEvacAreaCostType (Form=2)
enum class EEvacAreaCostType : uint8_t {
    None = 0,
    Currency = 1,
    Item = 2,
};

// Enum /Script/SOL.EEvacAreaInteractCompletePolicy (Form=2)
enum class EEvacAreaInteractCompletePolicy : uint8_t {
    Any = 0,
    All = 1,
    Count = 2,
};

// Enum /Script/SOL.EEvacAreaInteractCompletionScope (Form=2)
enum class EEvacAreaInteractCompletionScope : uint8_t {
    Global = 0,
    PerPlayer = 1,
};

// Enum /Script/SOL.EEvacAreaInteractFailReason (Form=2)
enum class EEvacAreaInteractFailReason : uint8_t {
    None = 0,
    InvalidInteractor = 1,
    InvalidEvacArea = 2,
    InvalidEntry = 3,
    EntryDisabled = 4,
    InteractorDisabled = 5,
    AreaPhaseNotAllowed = 6,
    PlayerNotQualified = 7,
    QuotaNotEnough = 8,
    AlreadyCompleted = 9,
    AlreadyCompletedByPlayer = 10,
    CostNotEnough = 11,
    ItemNotEnough = 12,
    ServerRejected = 13,
    CustomFailed = 14,
};

// Enum /Script/SOL.EEvacBlackboardScope (Form=2)
enum class EEvacBlackboardScope : uint8_t {
    Global = 0,
    Phase = 1,
    Transition = 2,
};

// Enum /Script/SOL.EEvacCompareOp (Form=2)
enum class EEvacCompareOp : uint8_t {
    Equal = 0,
    NotEqual = 1,
    Greater = 2,
    GreaterOrEqual = 3,
    Less = 4,
    LessOrEqual = 5,
};

// Enum /Script/SOL.EEvacConditionEquipmentState (Form=2)
enum class EEvacConditionEquipmentState : uint8_t {
    None = 0,
    Exist = 1,
    Empty = 2,
};

// Enum /Script/SOL.EEvacConditionEquipmentType (Form=2)
enum class EEvacConditionEquipmentType : uint8_t {
    None = 0,
    Helmet = 101,
    BreastPlate = 105,
    ChestHanging = 107,
    Bag = 108,
};

// Enum /Script/SOL.EEvacDelayTimeType (Form=2)
enum class EEvacDelayTimeType : uint8_t {
    PendingToOpen = 0,
    OpenToClosed = 1,
    CooldownToOpen = 2,
    Max = 3,
};

// Enum /Script/SOL.EEvacExecuteNotifyTiming (Form=2)
enum class EEvacExecuteNotifyTiming : uint8_t {
    OnBegin = 0,
    OnEnd = 1,
};

// Enum /Script/SOL.EEvacInteractTargetPolicy (Form=2)
enum class EEvacInteractTargetPolicy : uint8_t {
    Single = 0,
    All = 1,
    Random = 2,
};

// Enum /Script/SOL.EEvacTriggerAnimState (Form=2)
enum class EEvacTriggerAnimState : uint8_t {
    Closed = 0,
    Opened = 1,
};

// Enum /Script/SOL.EEvacTriggerScreenState (Form=2)
enum class EEvacTriggerScreenState : uint8_t {
    Off = 0,
    Available = 1,
    Unavailable = 2,
    Warning = 3,
    Activated = 4,
};

// Enum /Script/SOL.EEvacTunableType (Form=2)
enum class EEvacTunableType : uint8_t {
    Float = 0,
    Int32 = 1,
    Bool = 2,
    Name = 3,
    Text = 4,
    Vector2D = 5,
    Vector = 6,
    Enum = 7,
};

// Enum /Script/SOL.EFalloutLevel (Form=2)
enum class EFalloutLevel : uint8_t {
    None = 0,
    Low = 2,
    High = 4,
    CharacterSecondHighestFallout = 16,
    CharacterMaxFallout = 32,
    CharacterWithCapacitor = 64,
    Capacitor = 128,
};

// Enum /Script/SOL.EFlagRaiserRepState (Form=2)
enum class EFlagRaiserRepState : uint8_t {
    Idle = 0,
    Inserted = 1,
    Finished = 2,
};

// Enum /Script/SOL.EFootballState (Form=2)
enum class EFootballState : uint8_t {
    FootballState_None = 0,
    FootballState_Alive = 1,
    FootballState_ReadyExplode = 2,
};

// Enum /Script/SOL.EGodsonFireStrategy (Form=2)
enum class EGodsonFireStrategy : uint8_t {
    Alternate = 0,
    Probability = 1,
    LeftOnly = 2,
    RightOnly = 3,
};

// Enum /Script/SOL.EGroupPointFallbackPolicy (Form=2)
enum class EGroupPointFallbackPolicy : uint8_t {
    None = 0,
    ShrinkToCenter = 1,
    NearestOnNav = 2,
};

// Enum /Script/SOL.EGroupPointStatus (Form=2)
enum class EGroupPointStatus : uint8_t {
    Valid = 0,
    Unregistered = 1,
    NoSlot = 2,
    ProjectionFailed = 3,
    Pending = 4,
};

// Enum /Script/SOL.EGroupSlotReflowMode (Form=2)
enum class EGroupSlotReflowMode : uint8_t {
    KeepIndex = 0,
    Compact = 1,
};

// Enum /Script/SOL.EHackPCDoorOperateState (Form=2)
enum class EHackPCDoorOperateState : uint8_t {
    Closed = 0,
    Opened = 1,
    Closing = 2,
    Opening = 3,
};

// Enum /Script/SOL.EHarmonicaMusicState (Form=2)
enum class EHarmonicaMusicState : uint8_t {
    None = 0,
    Playing = 1,
    Stop = 2,
};

// Enum /Script/SOL.EHawkEscortClientPhase (Form=2)
enum class EHawkEscortClientPhase : uint8_t {
    None = 0,
    Start1 = 1,
    Start2 = 2,
    End = 3,
};

// Enum /Script/SOL.EHuntCampType (Form=2)
enum class EHuntCampType : uint8_t {
    Unknown = 0,
    GTI = 1,
    Havvk = 2,
    Asala = 3,
};

// Enum /Script/SOL.EHuntClientType (Form=2)
enum class EHuntClientType : uint8_t {
    None = 0,
    StartBanner = 1,
    UpdateNoBanner = 2,
    EndBanner = 3,
};

// Enum /Script/SOL.EHuntNotifyType (Form=2)
enum class EHuntNotifyType : uint8_t {
    None = 0,
    LostTarget = 1,
    ActionSuccess = 2,
};

// Enum /Script/SOL.EHuntPlayerRole (Form=2)
enum class EHuntPlayerRole : uint8_t {
    None = 0,
    Hunter = 1,
    Hunted = 2,
};

// Enum /Script/SOL.EInstallableBombState (Form=2)
enum class EInstallableBombState : uint8_t {
    Idle = 0,
    Danger = 1,
    Exploded = 2,
    Defused = 3,
};

// Enum /Script/SOL.EInteractorBallState (Form=2)
enum class EInteractorBallState : uint8_t {
    Active = 0,
    Idle = 1,
    Sleep = 2,
};

// Enum /Script/SOL.ELastWarningReason (Form=2)
enum class ELastWarningReason : uint8_t {
    None = 0,
    MissingTicket = 1,
    OverLimit = 2,
    SecondCheckFailed = 3,
};

// Enum /Script/SOL.EMoundState (Form=2)
enum class EMoundState : uint8_t {
    EMoundState_Mound = 0,
    EMoundState_Digging = 1,
    EMoundState_Diggout = 2,
    EMoundState_Cover = 3,
};

// Enum /Script/SOL.EMoveableSceneActorState (Form=2)
enum class EMoveableSceneActorState : uint8_t {
    None = 0,
    Idle = 1,
    Evaluating = 2,
    Finished = 3,
};

// Enum /Script/SOL.EMoveableSceneSMCSyncMode (Form=2)
enum class EMoveableSceneSMCSyncMode : uint8_t {
    Transform = 0,
    AnimProgress = 1,
};

// Enum /Script/SOL.ENixieAggregateMode (Form=2)
enum class ENixieAggregateMode : uint8_t {
    Concatenate = 0,
    DigitSlotCompose = 1,
};

// Enum /Script/SOL.ENixieAudioCue (Form=2)
enum class ENixieAudioCue : uint8_t {
    EnterFlickerLoop = 0,
    LeaveFlickerLoop = 1,
    EnterLockedLoop = 2,
    LeaveLockedLoop = 3,
    StartFlickerOneShot = 4,
    EndFlickerOneShot = 5,
};

// Enum /Script/SOL.ENixieLockSourceType (Form=2)
enum class ENixieLockSourceType : uint8_t {
    KnifeSwitch = 0,
    CodedLock = 1,
};

// Enum /Script/SOL.ENixieTimerState (Form=2)
enum class ENixieTimerState : uint8_t {
    Locked = 0,
    FlickerRandom = 1,
    FlickerSequential = 2,
    ReactorPower = 3,
};

// Enum /Script/SOL.ENpcQuestRocketPlaceFailReason (Form=2)
enum class ENpcQuestRocketPlaceFailReason : uint8_t {
    None = 0,
    GroundUneven = 1,
    FrontBlocked = 2,
    UpperBlocked = 3,
};

// Enum /Script/SOL.ENpcQuestStage3SubState (Form=2)
enum class ENpcQuestStage3SubState : uint8_t {
    None = 0,
    NpcNotSpawned = 1,
    RocketNotUnlocked = 2,
    NpcNotArrived = 3,
    RocketNotLaunched = 4,
    Done = 5,
};

// Enum /Script/SOL.ERescueSearchTargetType (Form=2)
enum class ERescueSearchTargetType : uint8_t {
    AIOnly = 0,
    PlayerOnly = 1,
    Both = 2,
};

// Enum /Script/SOL.ESOLEnvTestPathTest (Form=1)
enum class ESOLEnvTestPathTest : uint8_t {
    PathExist = 0,
    PathCost = 1,
    PathLength = 2,
    PathMinDistFromTheTarget = 3,
};

// Enum /Script/SOL.ESOLFishingAbortReason (Form=2)
enum class ESOLFishingAbortReason : uint8_t {
    None = 0,
    SwitchWeapon = 1,
    Manual = 2,
    Miss = 3,
    TaiHookTooEarly = 4,
    TaiHookTooLate = 5,
    FSMExit = 6,
    Other = 7,
};

// Enum /Script/SOL.ESOLFishingGameResult (Form=2)
enum class ESOLFishingGameResult : uint8_t {
    None = 0,
    Victory = 1,
    LineBroken = 2,
    LineEmpty = 3,
    Aborted = 4,
};

// Enum /Script/SOL.ESOLFishingGameState (Form=2)
enum class ESOLFishingGameState : uint8_t {
    None = 0,
    Struggle = 1,
    Compliant = 2,
};

// Enum /Script/SOL.ESOLFishingStaminaDrainSource (Form=2)
enum class ESOLFishingStaminaDrainSource : uint8_t {
    None = 0,
    Natural = 1,
    Reel = 2,
    Lateral = 4,
};

// Enum /Script/SOL.ESOLFishingTipType (Form=2)
enum class ESOLFishingTipType : uint8_t {
    None = 0,
    CastOutOfFishingZone = 1,
    LureLineBroken = 2,
    LureFishEscaped = 3,
    HookTooSlowly = 4,
    TaiHookTooEarly = 5,
    FishingEndedByExternal = 6,
    LineDurabilityZero = 7,
    BaitDepleted = 8,
    InventoryFull = 9,
    SwitchWeaponWithoutFishingResources = 10,
    FishingInspectWithoutFishingResources = 11,
    CharacterStateCannotFish = 12,
    LureFishOutOfWater = 13,
    LureSightObstructed = 14,
};

// Enum /Script/SOL.ESOLPathFindingMode (Form=2)
enum class ESOLPathFindingMode : uint8_t {
    Regular = 0,
    Hierarchical = 1,
    Random = 2,
    Vechile = 3,
    Avoid = 4,
    Simplify = 5,
    SimplifyOptions = 6,
};

// Enum /Script/SOL.ESOLPeakRanksUIStyle (Form=2)
enum class ESOLPeakRanksUIStyle : uint8_t {
    Default = 0,
    Team = 1,
    All = 2,
};

// Enum /Script/SOL.ESOLPuzzleLowPriorityTeamRule (Form=2)
enum class ESOLPuzzleLowPriorityTeamRule : uint8_t {
    None = 0,
    SiegePlayerInsideCamp = 1,
};

// Enum /Script/SOL.ESOLTriggerTargetType (Form=2)
enum class ESOLTriggerTargetType : uint8_t {
    PlayerOnly = 0,
    PlayerAndAI = 1,
};

// Enum /Script/SOL.ESiegeAttachMode (Form=2)
enum class ESiegeAttachMode : uint8_t {
    MeshSocket = 0,
    SceneComponent = 1,
};

// Enum /Script/SOL.ESiegeBombDrawType (Form=2)
enum class ESiegeBombDrawType : uint8_t {
    InstalledBomb = 0,
    BombPickup = 1,
};

// Enum /Script/SOL.ESiegeBombQuestState (Form=2)
enum class ESiegeBombQuestState : uint8_t {
    None = 0,
    Start = 1,
    End = 2,
};

// Enum /Script/SOL.ESiegeVTExitState (Form=2)
enum class ESiegeVTExitState : uint8_t {
    None = 0,
    Actived = 1,
    Exited = 2,
};

// Enum /Script/SOL.ESiegeVehicleTeamState (Form=2)
enum class ESiegeVehicleTeamState : uint8_t {
    None = 0,
    Start = 1,
    ArrivedPark = 2,
    GoingToGarage = 3,
    ArrivedGarage = 4,
    GoingToEnd = 5,
};

// Enum /Script/SOL.ESkyRocketCollisionType (Form=2)
enum class ESkyRocketCollisionType : uint8_t {
    None = 0,
    Hard = 1,
    Water = 2,
};

// Enum /Script/SOL.ESpaceCenterRebornSwitchRole (Form=2)
enum class ESpaceCenterRebornSwitchRole : uint8_t {
    OuterSwitch = 0,
    InnerSwitch = 1,
};

// Enum /Script/SOL.EStarChaserAirBombCutsceneState (Form=2)
enum class EStarChaserAirBombCutsceneState : uint8_t {
    None = 0,
    Start = 1,
    Loop = 2,
    End = 3,
    Finish = 4,
};

// Enum /Script/SOL.EStarChaserBannerEventType (Form=2)
enum class EStarChaserBannerEventType : uint8_t {
    None = 0,
    BreakerContractBlocked = 1,
    NewTrainArrived = 2,
};

// Enum /Script/SOL.EStartSpotTemplateType (Form=2)
enum class EStartSpotTemplateType : uint8_t {
    AllocByTemplate = 0,
    AllocByMS20Policy = 1,
    AllocByDefaultPolicy = 2,
    AllocByTemplateMS23 = 3,
    AllocByTournamentPolicy = 4,
    AllocByTrialsPolicy = 5,
    AllocByCustomRoomPolicy = 6,
};

// Enum /Script/SOL.EUISiegeVtEvent (Form=2)
enum class EUISiegeVtEvent : uint8_t {
    ArrivedPark = 0,
    LeavingParkSoon = 1,
    ArrivedGarage = 2,
    ExitIsActived = 3,
};

// Enum /Script/SOL.EValkyrieFinallyInteractorState (Form=2)
enum class EValkyrieFinallyInteractorState : uint8_t {
    FirstAttempt = 0,
    ReadyLongInteract = 1,
    Completed = 2,
};

// Enum /Script/SOL.EValkyrieMissionMode (Form=2)
enum class EValkyrieMissionMode : uint8_t {
    None = 0,
    CrackValkyrie = 1,
};

// Enum /Script/SOL.EValkyrieMissionStage (Form=2)
enum class EValkyrieMissionStage : uint8_t {
    None = 0,
    Guide = 1,
    PowerPuzzle = 2,
    CurtainCall = 3,
};

// Enum /Script/SOL.EValkyrieMissionStageEvent (Form=2)
enum class EValkyrieMissionStageEvent : uint8_t {
    None = 0,
    GuideEntered = 1,
    GuideCompleted = 2,
    PowerPuzzleEntered = 3,
    PowerPuzzleCompleted = 4,
    PowerPuzzleInteractSuccess = 5,
    PowerPuzzleWrongInteract = 6,
    CurtainCallEntered = 7,
    ValkyrieFirstPullOutAttempt = 8,
    CurtainCallCompleted = 9,
};

// Enum /Script/SOL.EValkyriePowerInteractorState (Form=2)
enum class EValkyriePowerInteractorState : uint8_t {
    Correct = 0,
    Wrong = 1,
    Completed = 2,
};

// Enum /Script/SOL.EValkyriePowerSymbol (Form=2)
enum class EValkyriePowerSymbol : uint8_t {
    None = 0,
    Symbol1 = 1,
    Symbol2 = 2,
    Symbol3 = 3,
    Symbol4 = 4,
};

// Enum /Script/SOL.EVehicleLockResultCode (Form=2)
enum class EVehicleLockResultCode : uint8_t {
    Success = 0,
    MissingKey = 1,
};

// Enum /Script/SOL.EVoiceTriggerScope (Form=2)
enum class EVoiceTriggerScope : uint8_t {
    AllPlayersInArea = 0,
    FirstEnterLocalOnly = 1,
};

// ScriptStruct /Script/SOL.AIAttachMeshSlotBinding (Size=0x58, Align=0x8)
struct FAIAttachMeshSlotBinding {
    FName SlotName; // 0x0000(0x0008)
    TMap<EAttachMeshSocketOption, FAIAttachMeshSocketSetup> AlternateSocketSetups; // 0x0008(0x0050)
};

// ScriptStruct /Script/SOL.AIAttachMeshSocketSetup (Size=0x40, Align=0x10)
struct FAIAttachMeshSocketSetup {
    FName SocketName; // 0x0000(0x0008)
    EAttachmentRule AttachmentRule; // 0x0008(0x0001)
    bool bOverrideRelativeTransform; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    FTransform RelativeTransform; // 0x0010(0x0030)
};

// ScriptStruct /Script/SOL.AIBodyPartHealthConfig (Size=0x20, Align=0x8)
struct FAIBodyPartHealthConfig {
    FName RefMeshName; // 0x0000(0x0008)
    TArray<FName> PartBoneNames; // 0x0008(0x0010)
    int32_t MaxHP; // 0x0018(0x0004)
    float DamageScale; // 0x001C(0x0004)
};

// ScriptStruct /Script/SOL.AINPCQuestTransferTipsRow (Size=0x40, Align=0x8)
struct FAINPCQuestTransferTipsRow {
    int64_t OldQuestId; // 0x0000(0x0008)
    EAINpcQuestState OldQuestState; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    int64_t CurrQuestId; // 0x0010(0x0008)
    EAINpcQuestState CurrQuestState; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    FText Tips; // 0x0020(0x0018)
    float TipsDuration; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.ZoomAimBoneCheckItem (Size=0x40, Align=0x10)
struct FZoomAimBoneCheckItem {
    FName BoneName; // 0x0000(0x0008)
    float MaxNormalDistance; // 0x0008(0x0004)
    float MaxAngle; // 0x000C(0x0004)
    uint8_t Pad_00[0x30]; // 0x0010(0x0030)
};

// ScriptStruct /Script/SOL.AINPCZoomAimConfig (Size=0x28, Align=0x8)
struct FAINPCZoomAimConfig {
    float CheckInterval; // 0x0000(0x0004)
    float ThreatPerCheck; // 0x0004(0x0004)
    float DecayCoolDownTime; // 0x0008(0x0004)
    float DecayThreatPerCheck; // 0x000C(0x0004)
    float AroundDist; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FZoomAimBoneCheckItem> BoneCheckItems; // 0x0018(0x0010)
};

// ScriptStruct /Script/SOL.AZEmergencyStopSyncInfo (Size=0xC, Align=0x4)
struct FAZEmergencyStopSyncInfo {
    float ReactorPower; // 0x0000(0x0004)
    FName SubtitleIdName; // 0x0004(0x0008)
};

// ScriptStruct /Script/SOL.AZReactorPowerSubtitleThreshold (Size=0x10, Align=0x4)
struct FAZReactorPowerSubtitleThreshold {
    float ReactorPowerThreshold; // 0x0000(0x0004)
    FName SubtitleIdName; // 0x0004(0x0008)
    float VOPlayDelayTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/SOL.AiCharacterBuffAreaInfo (Size=0x28, Align=0x8)
struct FAiCharacterBuffAreaInfo {
    int64_t AiUin; // 0x0000(0x0008)
    TArray<AAiBuffArea*> AiBuffAreas; // 0x0008(0x0010)
    uint8_t Pad_00[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/SOL.BirdAnimChain (Size=0x18, Align=0x8)
struct FBirdAnimChain {
    TArray<int32_t> AnimSequenceChain; // 0x0000(0x0010)
    float Probability; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/SOL.BirdAnimParam (Size=0x30, Align=0x8)
struct FBirdAnimParam {
    TSoftObjectPtr<UAnimSequence> AnimSequence; // 0x0000(0x0028)
    float AnimationPlayRate; // 0x0028(0x0004)
    float AnimSequenceContinueStartTime; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.BirdFlushConfig (Size=0x40, Align=0x8)
struct FBirdFlushConfig {
    int32_t MinFlushCount; // 0x0000(0x0004)
    int32_t MaxFlushCount; // 0x0004(0x0004)
    int32_t MinFlushCount_Mobile; // 0x0008(0x0004)
    int32_t MaxFlushCount_Mobile; // 0x000C(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0010(0x0028)
    float AudioDelay; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.BirdObstacleSectors (Size=0x50, Align=0x8)
struct FBirdObstacleSectors {
    TSet<int32_t> Sectors; // 0x0000(0x0050)
};

// ScriptStruct /Script/SOL.Boss08AimParams (Size=0x24, Align=0x4)
struct FBoss08AimParams {
    float SampleInterval; // 0x0000(0x0004)
    int32_t MaxSamples; // 0x0004(0x0004)
    float EnterThreshold; // 0x0008(0x0004)
    float ExitThreshold; // 0x000C(0x0004)
    float MinContinuousHitToEnter; // 0x0010(0x0004)
    float LargeSampleInterval; // 0x0014(0x0004)
    int32_t LargeMaxSamples; // 0x0018(0x0004)
    float LargeEnterThreshold; // 0x001C(0x0004)
    float LargeExitThreshold; // 0x0020(0x0004)
};

// ScriptStruct /Script/SOL.Boss08DodgeAimerInfo (Size=0x20, Align=0x8)
struct FBoss08DodgeAimerInfo {
    ADFMPlayerCharacter* AimerCharacter; // 0x0000(0x0008)
    FVector AimerLocation; // 0x0008(0x000C)
    FVector AimDirection; // 0x0014(0x000C)
};

// ScriptStruct /Script/SOL.Boss08PlayerAimRecord (Size=0x24, Align=0x4)
struct FBoss08PlayerAimRecord {
    uint8_t Pad_00[0x24]; // 0x0000(0x0024)
};

// ScriptStruct /Script/SOL.BuffRandomPair (Size=0xC, Align=0x4)
struct FBuffRandomPair {
    uint32_t BuffID; // 0x0000(0x0004)
    ECharacterPart Part; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float RandomRate; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.CDCounter (Size=0x18, Align=0x8)
struct FCDCounter {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
    bool bCooling; // 0x0004(0x0001)
    uint8_t Pad_01[0x3]; // 0x0005(0x0003)
    float CoolDownTime; // 0x0008(0x0004)
    uint8_t Pad_02[0xC]; // 0x000C(0x000C)
};

// ScriptStruct /Script/SOL.CapacitorTraceData (Size=0x20, Align=0x8)
struct FCapacitorTraceData {
    uint64_t ItemGID; // 0x0000(0x0008)
    AActor* TrackedActor; // 0x0008(0x0008)
    FVector TrackedActorLocation; // 0x0010(0x000C)
    bool TracingState; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/SOL.CarryableItemLootAudioConfig (Size=0x28, Align=0x8)
struct FCarryableItemLootAudioConfig {
    FSoftObjectPath AudioPath; // 0x0000(0x0018)
    FName RTPCName; // 0x0018(0x0008)
    float RTPCValue; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.CentralComputerClientExecuteInfo (Size=0x18, Align=0x8)
struct FCentralComputerClientExecuteInfo {
    int32_t ExecuteSerial; // 0x0000(0x0004)
    FGameplayTag TriggerTag; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    ACharacter* OperatorCharacter; // 0x0010(0x0008)
};

// ScriptStruct /Script/SOL.ChristmasConcertScreenMesh (Size=0x10, Align=0x8)
struct FChristmasConcertScreenMesh {
    UMeshComponent* Mesh; // 0x0000(0x0008)
    UMaterialInterface* OriginalMaterial; // 0x0008(0x0008)
};

// ScriptStruct /Script/SOL.ChristmasConcertSequenceSlot (Size=0x30, Align=0x8)
struct FChristmasConcertSequenceSlot {
    TSoftObjectPtr<ULevelSequence> Sequence; // 0x0000(0x0028)
    bool bLoop; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/SOL.ChristmasConcertTrackAudio (Size=0x10, Align=0x4)
struct FChristmasConcertTrackAudio {
    FName OnEventName; // 0x0000(0x0008)
    FName OffEventName; // 0x0008(0x0008)
};

// ScriptStruct /Script/SOL.ChristmasConcertTrackState (Size=0x10, Align=0x8)
struct FChristmasConcertTrackState {
    int32_t TrackIndex; // 0x0000(0x0004)
    EChristmasConcertTrackPhase Phase; // 0x0004(0x0001)
    uint8_t Pad_00[0xB]; // 0x0005(0x000B)
};

// ScriptStruct /Script/SOL.CorrectionSegmentConfig (Size=0x68, Align=0x8)
struct FCorrectionSegmentConfig {
    EMotionCorrectionTargetKey Key; // 0x0000(0x0001)
    ECorrectionLocationSource LocationSource; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FBlackboardKeySelector LocationBBKey; // 0x0008(0x0028)
    ECorrectionOrientationSource OrientationSource; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    FBlackboardKeySelector OrientationBBKey; // 0x0038(0x0028)
    bool bKeepAnimDisplacement; // 0x0060(0x0001)
    uint8_t Pad_02[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/SOL.DFAINPCTwitchActingAnimConfigRow (Size=0x68, Align=0x8)
struct FDFAINPCTwitchActingAnimConfigRow : public FSimpleAnimConfigRow {
    float Weight; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/SOL.DFMAICommandContext (Size=0x34, Align=0x4)
struct FDFMAICommandContext {
    EDFMAICommandKind CommandKind; // 0x0000(0x0001)
    EMarkingLocationType MatchedGesture; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector RawLocation; // 0x0004(0x000C)
    FVector FinalLocation; // 0x0010(0x000C)
    FVector HitPlaneNormal; // 0x001C(0x000C)
    FName PlayerUin; // 0x0028(0x0008)
    int32_t BindingIndex; // 0x0030(0x0004)
};

// ScriptStruct /Script/SOL.DFMAICommandGestureBinding (Size=0x40, Align=0x8)
struct FDFMAICommandGestureBinding {
    TArray<EMarkingLocationType> MatchTypes; // 0x0000(0x0010)
    EDFMAICommandKind CommandKind; // 0x0010(0x0001)
    EDFMAICommandBTSlot BTSlot; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    FName BBKey_TargetLocation; // 0x0014(0x0008)
    FName BBKey_IsCommandActive; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    UEnvQuery* SelectPointQuery; // 0x0028(0x0008)
    float Cooldown; // 0x0030(0x0004)
    float MaxDistanceToPlayer; // 0x0034(0x0004)
    float MaxDistanceToSelf; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.DFMAIWaterGunExtinguishConfig (Size=0x10, Align=0x4)
struct FDFMAIWaterGunExtinguishConfig {
    FVector Offset; // 0x0000(0x000C)
    float ExtinguishRaidus; // 0x000C(0x0004)
};

// ScriptStruct /Script/SOL.DFMAIWaterGunFireData (Size=0x40, Align=0x8)
struct FDFMAIWaterGunFireData {
    bool IsFiring; // 0x0000(0x0001)
    EDFMAIWaterGunFireMode FireMode; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector FireStartLoc; // 0x0004(0x000C)
    FVector FireEndLoc; // 0x0010(0x000C)
    float StartFireTime; // 0x001C(0x0004)
    float MaxFireDuration; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    AActor* FocusTarget; // 0x0028(0x0008)
    bool DirByAnimInOnceFiring; // 0x0030(0x0001)
    uint8_t Pad_02[0x3]; // 0x0031(0x0003)
    float AnimAutoFocusTargetYaw; // 0x0034(0x0004)
    float OverrideFireMaxDistance; // 0x0038(0x0004)
    uint8_t Pad_03[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.DFMAIWaterGunHitPawnSpread (Size=0xC, Align=0x4)
struct FDFMAIWaterGunHitPawnSpread {
    float SpreadUp; // 0x0000(0x0004)
    float SpreadDown; // 0x0004(0x0004)
    float SpreadTime; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.DFMAIWaterGunFiringFXZoomConfig (Size=0x48, Align=0x8)
struct FDFMAIWaterGunFiringFXZoomConfig {
    FString ParamName; // 0x0000(0x0010)
    TEnumAsByte<EParticleSysParamType> ParamType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    UCurveFloat* ZoomCurve; // 0x0018(0x0008)
    UCurveVector* ZoomCurveVector; // 0x0020(0x0008)
    UCurveFloat* AngleCurve; // 0x0028(0x0008)
    UCurveVector* AngleCurveVector; // 0x0030(0x0008)
    float AngleScreenFXLimitAngle; // 0x0038(0x0004)
    FName AngleScreenFXName; // 0x003C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/SOL.DFMAIWaterGunTruncationConfig (Size=0x38, Align=0x8)
struct FDFMAIWaterGunTruncationConfig {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float CheckInterval; // 0x0004(0x0004)
    TArray<FVector> RayOffsets; // 0x0008(0x0010)
    int32_t MinHitRaysToTruncate; // 0x0018(0x0004)
    float ClusterDistanceThreshold; // 0x001C(0x0004)
    float PawnPenetrationDistance; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FDFMAIWaterGunFiringFXZoomConfig> FiringFXZoomConfigs; // 0x0028(0x0010)
};

// ScriptStruct /Script/SOL.DFMAIWaterGunFireModeConfig (Size=0x148, Align=0x8)
struct FDFMAIWaterGunFireModeConfig {
    EDFMAIWaterGunFireMode FireMode; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName FireFX; // 0x0004(0x0008)
    FVector FireFXScale; // 0x000C(0x000C)
    float FireFXPitchOffset; // 0x0018(0x0004)
    float FireFXDelayDestroy; // 0x001C(0x0004)
    EDFMAIWaterGunOwnerPawnType OwnerPawnType; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    FName FireHangingPointName; // 0x0024(0x0008)
    FVector FireHangingPointOffset; // 0x002C(0x000C)
    UGPAudioEventAsset* StartFireAudio; // 0x0038(0x0008)
    UGPAudioEventAsset* StopFireAudio; // 0x0040(0x0008)
    UGPAudioEventAsset* FireLoopAudio; // 0x0048(0x0008)
    bool IsContinuousFire; // 0x0050(0x0001)
    uint8_t Pad_02[0x3]; // 0x0051(0x0003)
    float MaxFireDuration; // 0x0054(0x0004)
    float MinFireDistance; // 0x0058(0x0004)
    float MaxFireDistance; // 0x005C(0x0004)
    FDFMAIWaterGunTruncationConfig TruncationConfig; // 0x0060(0x0038)
    bool HitCreateDrip; // 0x0098(0x0001)
    uint8_t Pad_03[0x3]; // 0x0099(0x0003)
    float HitCreateDripMinInterval; // 0x009C(0x0004)
    float HitCreateDripNormalAngleLimit; // 0x00A0(0x0004)
    FDFMAIWaterGunHitPawnSpread HitPawnSpread; // 0x00A4(0x000C)
    float DamageConeAngle; // 0x00B0(0x0004)
    FVector DamageBoxExtent; // 0x00B4(0x000C)
    FVector FXBoxExtent; // 0x00C0(0x000C)
    FVector DamageBoxOffset; // 0x00CC(0x000C)
    float DamageInterval; // 0x00D8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00DC(0x0004)
    UCurveFloat* FirstDamageDelayCurve; // 0x00E0(0x0008)
    TArray<int32_t> DamageBuffIds; // 0x00E8(0x0010)
    TArray<int32_t> DamageClearBuffIds; // 0x00F8(0x0010)
    bool bHitEnermyBotTriggerStagger; // 0x0108(0x0001)
    bool bHitFriendlyBotTriggerStagger; // 0x0109(0x0001)
    EWeaponStaggerType StaggerType; // 0x010A(0x0001)
    uint8_t Pad_05[0x5]; // 0x010B(0x0005)
    TArray<EAICharacterTag> StaggerFilterAICharacterTags; // 0x0110(0x0010)
    TArray<EGPCharacterFightStateType> StaggerFilterFightStates; // 0x0120(0x0010)
    float ExtinguishInterval; // 0x0130(0x0004)
    uint8_t Pad_06[0x4]; // 0x0134(0x0004)
    TArray<FDFMAIWaterGunExtinguishConfig> ExtinguishConfig; // 0x0138(0x0010)
};

// ScriptStruct /Script/SOL.DFMAIWaterTankDamagedFxInfo (Size=0x1C, Align=0x4)
struct FDFMAIWaterTankDamagedFxInfo {
    FVector OffsetPos; // 0x0000(0x000C)
    FRotator Rot; // 0x000C(0x000C)
    float Scale; // 0x0018(0x0004)
};

// ScriptStruct /Script/SOL.DFMAIZoomAimBoneCheckItem (Size=0x40, Align=0x10)
struct FDFMAIZoomAimBoneCheckItem {
    FName BoneName; // 0x0000(0x0008)
    float MaxNormalDistance; // 0x0008(0x0004)
    float MaxAngle; // 0x000C(0x0004)
    uint8_t Pad_00[0x30]; // 0x0010(0x0030)
};

// ScriptStruct /Script/SOL.DFMAIZoomAimConfig (Size=0x28, Align=0x8)
struct FDFMAIZoomAimConfig {
    float ThreatPerCheck; // 0x0000(0x0004)
    float DecayCoolDownTime; // 0x0004(0x0004)
    float DecayThreatPerCheck; // 0x0008(0x0004)
    float AroundDist; // 0x000C(0x0004)
    float LosVisibleThreshold; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FDFMAIZoomAimBoneCheckItem> BoneCheckItems; // 0x0018(0x0010)
};

// ScriptStruct /Script/SOL.DFMAIZoomAimPlayerState (Size=0x8, Align=0x4)
struct FDFMAIZoomAimPlayerState {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/SOL.DFMCarryableAnimConfig (Size=0x50, Align=0x10)
struct FDFMCarryableAnimConfig {
    UAnimationAsset* IdleAnim; // 0x0000(0x0008)
    UAnimationAsset* StartAnim; // 0x0008(0x0008)
    UAnimationAsset* DropAnim; // 0x0010(0x0008)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    FTransform AttachRelative; // 0x0020(0x0030)
};

// ScriptStruct /Script/SOL.DFMMeleeAttackDirectionKeyword (Size=0x18, Align=0x8)
struct FDFMMeleeAttackDirectionKeyword {
    float MinDeltaYaw; // 0x0000(0x0004)
    float MaxDeltaYaw; // 0x0004(0x0004)
    FString SuffixKeyword; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.DFMMeleeAttackDistanceKeyword (Size=0x18, Align=0x8)
struct FDFMMeleeAttackDistanceKeyword {
    float MinDistance; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString PrefixKeyword; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.DFMMeleeAttackAnimRule (Size=0x40, Align=0x8)
struct FDFMMeleeAttackAnimRule {
    FString DefaultPrefixKeyword; // 0x0000(0x0010)
    TArray<FDFMMeleeAttackDistanceKeyword> DistanceKeywords; // 0x0010(0x0010)
    TArray<FDFMMeleeAttackDirectionKeyword> DirectionKeywords; // 0x0020(0x0010)
    FString DefaultSuffixKeyword; // 0x0030(0x0010)
};

// ScriptStruct /Script/SOL.Debug_Propinfo (Size=0x30, Align=0x8)
struct FDebug_Propinfo {
    uint64_t id; // 0x0000(0x0008)
    uint8_t Pad_00[0x28]; // 0x0008(0x0028)
};

// ScriptStruct /Script/SOL.Debug_Treasure_ReceiveGiftInfo (Size=0x1, Align=0x1)
struct FDebug_Treasure_ReceiveGiftInfo {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SOL.DeconRoomSprayFXEntry (Size=0xC, Align=0x4)
struct FDeconRoomSprayFXEntry {
    TWeakObjectPtr<UFXResourceContainerComponent> FXComp; // 0x0000(0x0008)
    int32_t HandleIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.DirectionalAnimEntry (Size=0x10, Align=0x4)
struct FDirectionalAnimEntry {
    float MinAngle; // 0x0000(0x0004)
    float MaxAngle; // 0x0004(0x0004)
    FName AnimName; // 0x0008(0x0008)
};

// ScriptStruct /Script/SOL.EMPBuffConfig (Size=0x8, Align=0x4)
struct FEMPBuffConfig {
    int32_t BuffID; // 0x0000(0x0004)
    float Duration; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.EMPFocusChaosConfig (Size=0x14, Align=0x4)
struct FEMPFocusChaosConfig {
    float FocusChangeInterval; // 0x0000(0x0004)
    float FocusMinOffset; // 0x0004(0x0004)
    float FocusMaxOffset; // 0x0008(0x0004)
    float FocusInterpSpeed; // 0x000C(0x0004)
    float FocusBaseDistance; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.EvacAreaConditionReplacementEntry (Size=0x18, Align=0x8)
struct FEvacAreaConditionReplacementEntry {
    FString Key; // 0x0000(0x0010)
    UEvacTransitionCondition* Value; // 0x0010(0x0008)
};

// ScriptStruct /Script/SOL.EvacCharacterEntry (Size=0x40, Align=0x8)
struct FEvacCharacterEntry {
    ACharacter* Character; // 0x0000(0x0008)
    FGameplayTag OldPlayerStateTag; // 0x0008(0x0008)
    FGameplayTag PlayerStateTag; // 0x0010(0x0008)
    float CountdownEndTime; // 0x0018(0x0004)
    FRotator EscapePerformRotator; // 0x001C(0x000C)
    FString EscapePerformVideoName; // 0x0028(0x0010)
    float EscapePerformVideoMaxTime; // 0x0038(0x0004)
    bool bPaymentDone; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/SOL.EvacAreaContext (Size=0x1E8, Align=0x8)
struct FEvacAreaContext {
    AEvacAreaActor_StateMachine* EvacArea; // 0x0000(0x0008)
    UEvacAreaStateMachine* StateMachine; // 0x0008(0x0008)
    uint8_t Pad_00[0x78]; // 0x0010(0x0078)
    TArray<FEvacCharacterEntry> EnteredCharacters; // 0x0088(0x0010)
    uint8_t Pad_01[0x10]; // 0x0098(0x0010)
    TMap<FName, bool> Flags; // 0x00A8(0x0050)
    uint8_t Pad_02[0xF0]; // 0x00F8(0x00F0)
};

// ScriptStruct /Script/SOL.EvacAreaInteractEntry (Size=0x78, Align=0x8)
struct FEvacAreaInteractEntry {
    FName EntryName; // 0x0000(0x0008)
    EEvacAreaInteractCompletionScope CompletionScope; // 0x0008(0x0001)
    EEvacAreaInteractCompletePolicy CompletePolicy; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    int32_t RequiredCompleteCount; // 0x000C(0x0004)
    bool bEnabled; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    TArray<AInteractor_EvacArea*> Interactors; // 0x0018(0x0010)
    FName CompleteEventName; // 0x0028(0x0008)
    FText ButtonText; // 0x0030(0x0018)
    FText UnmetText; // 0x0048(0x0018)
    FText CompletedText; // 0x0060(0x0018)
};

// ScriptStruct /Script/SOL.EvacAreaInteractorRuntimeState (Size=0x38, Align=0x8)
struct FEvacAreaInteractorRuntimeState {
    FName EntryName; // 0x0000(0x0008)
    FName InteractorId; // 0x0008(0x0008)
    AInteractor_EvacArea* Interactor; // 0x0010(0x0008)
    bool bRegistered; // 0x0018(0x0001)
    bool bEnabled; // 0x0019(0x0001)
    bool bCompleted; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    int32_t ResetCount; // 0x001C(0x0004)
    TArray<TWeakObjectPtr<APlayerState>> CompletedPlayers; // 0x0020(0x0010)
    APlayerState* LastCompletedPlayer; // 0x0030(0x0008)
};

// ScriptStruct /Script/SOL.EvacAreaInteractEntryRuntimeState (Size=0x20, Align=0x8)
struct FEvacAreaInteractEntryRuntimeState {
    FName EntryName; // 0x0000(0x0008)
    bool bEnabled; // 0x0008(0x0001)
    bool bGlobalCompleted; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    TArray<FEvacAreaInteractorRuntimeState> InteractorStates; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.EvacAreaInteractRepState (Size=0x40, Align=0x8)
struct FEvacAreaInteractRepState {
    FName EntryName; // 0x0000(0x0008)
    FName InteractorId; // 0x0008(0x0008)
    AActor* Interactor; // 0x0010(0x0008)
    bool bEnabled; // 0x0018(0x0001)
    bool bCompleted; // 0x0019(0x0001)
    bool bEntryCompleted; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    int32_t CompletedPlayerCount; // 0x001C(0x0004)
    TArray<APlayerState*> CompletedPlayers; // 0x0020(0x0010)
    EEvacAreaInteractCompletionScope CompletionScope; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    APlayerState* LastCompletedPlayer; // 0x0038(0x0008)
};

// ScriptStruct /Script/SOL.EvacAreaInteractTarget (Size=0x20, Align=0x8)
struct FEvacAreaInteractTarget {
    AEvacAreaBase* EvacArea; // 0x0000(0x0008)
    FName EntryName; // 0x0008(0x0008)
    FName InteractorId; // 0x0010(0x0008)
    FName EvacAreaCodeNameForDiscovery; // 0x0018(0x0008)
};

// ScriptStruct /Script/SOL.EvacAreaRepData (Size=0x28, Align=0x8)
struct FEvacAreaRepData {
    FGameplayTag Phase; // 0x0000(0x0008)
    float CountdownDuration; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<uint64_t> EscapedPlayerUins; // 0x0010(0x0010)
    uint8_t Version; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/SOL.EvacBannerPayload (Size=0x48, Align=0x8)
struct FEvacBannerPayload {
    FText Text; // 0x0000(0x0018)
    TSoftObjectPtr<UObject> Icon; // 0x0018(0x0028)
    float Duration; // 0x0040(0x0004)
    ESOLEventBannerType BannerType; // 0x0044(0x0001)
    bool bSkipIfLocalInArea; // 0x0045(0x0001)
    uint8_t Pad_00[0x2]; // 0x0046(0x0002)
};

// ScriptStruct /Script/SOL.EvacCutSceneActorTagConfig (Size=0x20, Align=0x4)
struct FEvacCutSceneActorTagConfig {
    FName CommonExit_OutDoor_Single; // 0x0000(0x0008)
    FName CommonExit_OutDoor_Multi; // 0x0008(0x0008)
    FName CommonExit_InDoor_Single; // 0x0010(0x0008)
    FName CommonExit_InDoor_Multi; // 0x0018(0x0008)
};

// ScriptStruct /Script/SOL.EvacCutSceneParams (Size=0x14, Align=0x4)
struct FEvacCutSceneParams {
    EExitCutSceneType CutSceneType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FRotator Rotator; // 0x0004(0x000C)
    float EarlyEndTime; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.EvacDataItemBase (Size=0xC, Align=0x4)
struct FEvacDataItemBase {
    FName Handle; // 0x0000(0x0008)
    int32_t SortPriority; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.EvacDataItem_EquipLimit (Size=0x10, Align=0x4)
struct FEvacDataItem_EquipLimit : public FEvacDataItemBase {
    EEvacConditionEquipmentType EquipmentType; // 0x000C(0x0001)
    EEvacConditionEquipmentState EquipmentState; // 0x000D(0x0001)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
};

// ScriptStruct /Script/SOL.EvacDataItem_ItemLimit (Size=0x38, Align=0x8)
struct FEvacDataItem_ItemLimit : public FEvacDataItemBase {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<uint64_t> ItemIdArray; // 0x0010(0x0010)
    uint8_t Pad_01[0x10]; // 0x0020(0x0010)
    int32_t ItemNum; // 0x0030(0x0004)
    bool bNeedPay; // 0x0034(0x0001)
    uint8_t Pad_02[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/SOL.EvacDataItem_Payment (Size=0x20, Align=0x4)
struct FEvacDataItem_Payment : public FEvacDataItemBase {
    FName EntryName; // 0x000C(0x0008)
    FName InteractorId; // 0x0014(0x0008)
    int32_t CurrencyCost; // 0x001C(0x0004)
};

// ScriptStruct /Script/SOL.EvacDataItem_Quota (Size=0x18, Align=0x4)
struct FEvacDataItem_Quota : public FEvacDataItemBase {
    int32_t MaxPlayers; // 0x000C(0x0004)
    int32_t RemainingQuota; // 0x0010(0x0004)
    bool bEnableOverloadInTips; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/SOL.EvacDataItem_ResetCount (Size=0x14, Align=0x4)
struct FEvacDataItem_ResetCount : public FEvacDataItemBase {
    int32_t CurrentResetCount; // 0x000C(0x0004)
    int32_t MaxResetCount; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.EvacDataItem_RoleLoadLimit (Size=0x14, Align=0x4)
struct FEvacDataItem_RoleLoadLimit : public FEvacDataItemBase {
    FVector2D RoleLoadLimitRange; // 0x000C(0x0008)
};

// ScriptStruct /Script/SOL.EvacDataItem_Timer (Size=0x14, Align=0x4)
struct FEvacDataItem_Timer : public FEvacDataItemBase {
    float ServerEndTime; // 0x000C(0x0004)
    EEvacDelayTimeType DelayTimeType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/SOL.EvacMediaVideoParams (Size=0x18, Align=0x8)
struct FEvacMediaVideoParams {
    FString VideoName; // 0x0000(0x0010)
    float VideoMaxTime; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/SOL.EvacPhasePresentation (Size=0x38, Align=0x8)
struct FEvacPhasePresentation {
    TSoftObjectPtr<UObject> IconPath; // 0x0000(0x0028)
    FLinearColor IconColor; // 0x0028(0x0010)
};

// ScriptStruct /Script/SOL.EvacPhaseTransitionRecord (Size=0x14, Align=0x4)
struct FEvacPhaseTransitionRecord {
    FGameplayTag FromPhase; // 0x0000(0x0008)
    FGameplayTag ToPhase; // 0x0008(0x0008)
    float TransitionTime; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.EvacPlayerConditionReplacementEntry (Size=0x18, Align=0x8)
struct FEvacPlayerConditionReplacementEntry {
    FString Key; // 0x0000(0x0010)
    UEvacPlayerTransitionCondition* Value; // 0x0010(0x0008)
};

// ScriptStruct /Script/SOL.EvacPlayerStateTransitionRecord (Size=0x14, Align=0x4)
struct FEvacPlayerStateTransitionRecord {
    FGameplayTag FromState; // 0x0000(0x0008)
    FGameplayTag ToState; // 0x0008(0x0008)
    float TransitionTime; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.EvacPlayerStateTransitionRecordSet (Size=0x10, Align=0x8)
struct FEvacPlayerStateTransitionRecordSet {
    TArray<FEvacPlayerStateTransitionRecord> Records; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.EvacPlayerTransitionRuleArray (Size=0x10, Align=0x8)
struct FEvacPlayerTransitionRuleArray {
    TArray<UEvacPlayerTransitionRule*> Rules; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.EvacTunableValue (Size=0x60, Align=0x8)
struct FEvacTunableValue {
    EEvacTunableType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float FloatValue; // 0x0004(0x0004)
    int32_t IntValue; // 0x0008(0x0004)
    bool BoolValue; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    FName NameValue; // 0x0010(0x0008)
    FText TextValue; // 0x0018(0x0018)
    FVector2D Vector2DValue; // 0x0030(0x0008)
    FVector VectorValue; // 0x0038(0x000C)
    FName EnumValueName; // 0x0044(0x0008)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    FString EnumTypeName; // 0x0050(0x0010)
};

// ScriptStruct /Script/SOL.EvacRuntimeOverrideEntry (Size=0x70, Align=0x8)
struct FEvacRuntimeOverrideEntry {
    FString Key; // 0x0000(0x0010)
    FEvacTunableValue Value; // 0x0010(0x0060)
};

// ScriptStruct /Script/SOL.EvacTransitionRuleArray (Size=0x10, Align=0x8)
struct FEvacTransitionRuleArray {
    TArray<UEvacTransitionRule*> Rules; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.EvacTriggerAnimConfig (Size=0x48, Align=0x8)
struct FEvacTriggerAnimConfig {
    EAnimationPlayType PlayType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> AnimationPath; // 0x0008(0x0028)
    float AnimDuration; // 0x0030(0x0004)
    float BlendInTime; // 0x0034(0x0004)
    float BlendOutTime; // 0x0038(0x0004)
    FName AnimSection; // 0x003C(0x0008)
    bool bStopAllMontage; // 0x0044(0x0001)
    bool bEnableAutoBlendOut; // 0x0045(0x0001)
    uint8_t Pad_01[0x2]; // 0x0046(0x0002)
};

// ScriptStruct /Script/SOL.EventQualitySequencePathData (Size=0x20, Align=0x8)
struct FEventQualitySequencePathData {
    EPerfGearQualityLevel QualityLevel; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath SequencePath; // 0x0008(0x0018)
};

// ScriptStruct /Script/SOL.FXQualityPreloadAssetList (Size=0x18, Align=0x8)
struct FFXQualityPreloadAssetList {
    EFXQualityLevel QualityLevel; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FSoftObjectPath> PreloadAssets; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.FalloutAudioConfig (Size=0x28, Align=0x8)
struct FFalloutAudioConfig {
    FSoftObjectPath AudioPath; // 0x0000(0x0018)
    FName RTPCName; // 0x0018(0x0008)
    float RTPCValue; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.FalloutCurveConfig (Size=0x28, Align=0x8)
struct FFalloutCurveConfig {
    int32_t FalloutLevel; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UCurveFloat* NoiseCurve; // 0x0008(0x0008)
    UCurveFloat* SnowCurve; // 0x0010(0x0008)
    UCurveFloat* DesaturationCurve; // 0x0018(0x0008)
    bool bEnableHighEnergyLines; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/SOL.FalloutFixedBuffArray (Size=0x10, Align=0x8)
struct FFalloutFixedBuffArray {
    TArray<int32_t> BuffIDs; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.FalloutLevelConfig (Size=0x10, Align=0x8)
struct FFalloutLevelConfig {
    TArray<float> FalloutLowerlimits; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.FalloutMaterialParam (Size=0x10, Align=0x4)
struct FFalloutMaterialParam {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.FalloutRandomBuffConfig (Size=0x20, Align=0x8)
struct FFalloutRandomBuffConfig {
    int32_t FalloutLevel; // 0x0000(0x0004)
    float FalloutTime; // 0x0004(0x0004)
    int32_t MaxBuffCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FBuffRandomPair> BuffRandomPairs; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.FaultByBuffConfig (Size=0x8, Align=0x4)
struct FFaultByBuffConfig {
    int32_t BuffID; // 0x0000(0x0004)
    float Duration; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.FishingAudioCueEntry (Size=0x30, Align=0x8)
struct FFishingAudioCueEntry {
    TSoftObjectPtr<UGPAudioEventAsset> AudioAsset; // 0x0000(0x0028)
    float ExtraDelay; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.FootballSignNames (Size=0x18, Align=0x8)
struct FFootballSignNames {
    uint64_t ItemGid; // 0x0000(0x0008)
    TArray<FString> SignNames; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.FootballSignUins (Size=0x18, Align=0x8)
struct FFootballSignUins {
    uint64_t ItemGid; // 0x0000(0x0008)
    TArray<uint64_t> SignUins; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.GlobalForcedExitInfo (Size=0x28, Align=0x8)
struct FGlobalForcedExitInfo {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float StartServerTime; // 0x0004(0x0004)
    float CountDownTime; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FString CutSceneMediaVideoName; // 0x0010(0x0010)
    float CutSceneVideoMaxTime; // 0x0020(0x0004)
    float CutSceneEarlyEndTime; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.GroupFormationSlot (Size=0x1C, Align=0x4)
struct FGroupFormationSlot {
    int32_t SlotIndex; // 0x0000(0x0004)
    FVector LocalOffset; // 0x0004(0x000C)
    float LocalYawOffset; // 0x0010(0x0004)
    int32_t Priority; // 0x0014(0x0004)
    bool bEnabled; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/SOL.GroupPointResult (Size=0x40, Align=0x8)
struct FGroupPointResult {
    EGroupPointStatus Status; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t SlotIndex; // 0x0004(0x0004)
    FVector TargetLocation; // 0x0008(0x000C)
    FRotator TargetRotation; // 0x0014(0x000C)
    FVector RawLocation; // 0x0020(0x000C)
    int32_t Version; // 0x002C(0x0004)
    FString FailReason; // 0x0030(0x0010)
};

// ScriptStruct /Script/SOL.GroupMemberEntry (Size=0x50, Align=0x8)
struct FGroupMemberEntry {
    TWeakObjectPtr<ADFMAICharacter> Character; // 0x0000(0x0008)
    int32_t SlotIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FGroupPointResult LastResult; // 0x0010(0x0040)
};

// ScriptStruct /Script/SOL.GrowthLevelCoughConfig (Size=0x50, Align=0x8)
struct FGrowthLevelCoughConfig {
    TMap<int32_t, FRadiationLevelEffect> LevelEffects; // 0x0000(0x0050)
};

// ScriptStruct /Script/SOL.HackPCDoorOperateStateData (Size=0x8, Align=0x4)
struct FHackPCDoorOperateStateData {
    EHackPCDoorOperateState State; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ServerTimestamp; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.HarmonicaAutoMusicSyllableIndex (Size=0xC, Align=0x4)
struct FHarmonicaAutoMusicSyllableIndex {
    uint8_t SyllableIndex; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float PressTime; // 0x0004(0x0004)
    float SyllableNum; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.HarmonicaAutoMusicInfo (Size=0x40, Align=0x8)
struct FHarmonicaAutoMusicInfo {
    FName MusicID; // 0x0000(0x0008)
    FText MusicName; // 0x0008(0x0018)
    UGPAudioEventAsset* AudioEvent; // 0x0020(0x0008)
    float SyllableLen; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FHarmonicaAutoMusicSyllableIndex> SyllableIndexArray; // 0x0030(0x0010)
};

// ScriptStruct /Script/SOL.HarmonicaAutoMusicPlayingInfo (Size=0xC, Align=0x4)
struct FHarmonicaAutoMusicPlayingInfo {
    FName MusicID; // 0x0000(0x0008)
    bool bIsPlaying; // 0x0008(0x0001)
    bool bIsReplayWhenResume; // 0x0009(0x0001)
    bool bIsFromStart; // 0x000A(0x0001)
    uint8_t Pad_00[0x1]; // 0x000B(0x0001)
};

// ScriptStruct /Script/SOL.HarmonicaAutoMusicPlayingInfo_3P_Rep (Size=0x40, Align=0x8)
struct FHarmonicaAutoMusicPlayingInfo_3P_Rep {
    FHighValueInspectionBroadPara BroadPara; // 0x0000(0x0030)
    FName ItemID; // 0x0030(0x0008)
    int32_t HarmonicaType; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.HarmonicaChallengeInputInfo (Size=0x20, Align=0x8)
struct FHarmonicaChallengeInputInfo {
    int64_t ChallengeID; // 0x0000(0x0008)
    float SyllableLen; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FHarmonicaAutoMusicSyllableIndex> SyllableIndexArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.HarmonicaInputNoteNumInfo (Size=0x10, Align=0x4)
struct FHarmonicaInputNoteNumInfo {
    uint8_t SyllableIndex; // 0x0000(0x0001)
    uint8_t Mode; // 0x0001(0x0001)
    bool bIsHalf; // 0x0002(0x0001)
    uint8_t NoteNum; // 0x0003(0x0001)
    bool bNoteOnOrOff; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float Timestamp; // 0x0008(0x0004)
    int32_t Index; // 0x000C(0x0004)
};

// ScriptStruct /Script/SOL.HarmonicaMusicData (Size=0x8, Align=0x4)
struct FHarmonicaMusicData {
    uint8_t Index; // 0x0000(0x0001)
    EHarmonicaMusicState State; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Length; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.HarmonicaNoteNum (Size=0x18, Align=0x8)
struct FHarmonicaNoteNum {
    int32_t Mode; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<uint8_t> NoteNumArray; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.HarmonicaSongData (Size=0x10, Align=0x8)
struct FHarmonicaSongData {
    TArray<uint8_t> SegmentIndices; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.HipsOffsetCPP (Size=0x10, Align=0x4)
struct FHipsOffsetCPP {
    FVector Offset; // 0x0000(0x000C)
    bool Enable; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/SOL.HorizontalPathConfig (Size=0x18, Align=0x8)
struct FHorizontalPathConfig {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<float> SpeedConfigs; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.HuntMarkerInfo (Size=0x18, Align=0x8)
struct FHuntMarkerInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    FVector Location; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/SOL.InstallConfig (Size=0x58, Align=0x8)
struct FInstallConfig {
    int32_t InstallItemID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftClassPtr<AActor> SelectPositionClass; // 0x0008(0x0028)
    TSoftClassPtr<AActor> InstallItemClass; // 0x0030(0x0028)
};

// ScriptStruct /Script/SOL.InstallSelectPositionParameter (Size=0x48, Align=0x4)
struct FInstallSelectPositionParameter {
    int32_t InstallItemID; // 0x0000(0x0004)
    FVector TargetLocation; // 0x0004(0x000C)
    FRotator TargetRotator; // 0x0010(0x000C)
    bool bIsInValidPosition; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    FVector SweepStartLocation; // 0x0020(0x000C)
    FVector SweepDirection; // 0x002C(0x000C)
    float SweepDistance; // 0x0038(0x0004)
    FVector CharacterLocation; // 0x003C(0x000C)
};

// ScriptStruct /Script/SOL.InstallableBombTextConfig (Size=0x60, Align=0x8)
struct FInstallableBombTextConfig {
    FText InstalledBombTitle; // 0x0000(0x0018)
    FText InstalledBombDesc; // 0x0018(0x0018)
    FText BombPickupTitle; // 0x0030(0x0018)
    FText BombPickupDesc; // 0x0048(0x0018)
};

// ScriptStruct /Script/SOL.InteractorBallRepState (Size=0x30, Align=0x4)
struct FInteractorBallRepState {
    FVector_NetQuantize100 Position; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    FVector_NetQuantize100 LinearVelocity; // 0x0018(0x000C)
    float ServerTime; // 0x0024(0x0004)
    uint32_t DebugFrameCounter; // 0x0028(0x0004)
    uint8_t State; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/SOL.InteractorTradeResultRep (Size=0x20, Align=0x8)
struct FInteractorTradeResultRep {
    int64_t TargetUin; // 0x0000(0x0008)
    bool bSuccess; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    int64_t BidPrice; // 0x0010(0x0008)
    int32_t Serial; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/SOL.ItemExchangeActivityRow (Size=0x48, Align=0x8)
struct FItemExchangeActivityRow : public FDescRowBase {
    int32_t UniqueId; // 0x0010(0x0004)
    int32_t HolidayId; // 0x0014(0x0004)
    TArray<uint64_t> LuckySkuIds; // 0x0018(0x0010)
    TArray<int32_t> ClusterIdList; // 0x0028(0x0010)
    TArray<int32_t> DropMappingIdList; // 0x0038(0x0010)
};

// ScriptStruct /Script/SOL.ItemsClusterRow (Size=0x28, Align=0x8)
struct FItemsClusterRow : public FDescRowBase {
    uint32_t ClusterID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FName> ItemIdArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/SOL.KnifeSwitchAnimConfig (Size=0x48, Align=0x8)
struct FKnifeSwitchAnimConfig {
    EAnimationPlayType PlayType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> AnimationPath; // 0x0008(0x0028)
    float AnimDuration; // 0x0030(0x0004)
    float BlendInTime; // 0x0034(0x0004)
    float BlendOutTime; // 0x0038(0x0004)
    FName AnimSection; // 0x003C(0x0008)
    bool bStopAllMontage; // 0x0044(0x0001)
    bool bEnableAutoBlendOut; // 0x0045(0x0001)
    uint8_t Pad_01[0x2]; // 0x0046(0x0002)
};

// ScriptStruct /Script/SOL.LookAtData (Size=0x18, Align=0x8)
struct FLookAtData {
    AActor* TargetLookAt; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.MoveableSceneSMCTransformData (Size=0x24, Align=0x4)
struct FMoveableSceneSMCTransformData {
    FVector_NetQuantize100 Position; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    FVector Scale; // 0x0018(0x000C)
};

// ScriptStruct /Script/SOL.MoveableSceneActorAnimRepState (Size=0x40, Align=0x8)
struct FMoveableSceneActorAnimRepState {
    TArray<FMoveableSceneSMCTransformData> SMCTransforms; // 0x0000(0x0010)
    float ServerTime; // 0x0010(0x0004)
    uint8_t State; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float AnimPlayTime; // 0x0018(0x0004)
    uint32_t ActiveMeshComponentMask; // 0x001C(0x0004)
    uint32_t DebugFrameCounter; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<FVector_NetQuantize100> SMCVelocities; // 0x0028(0x0010)
    float PlayRate; // 0x0038(0x0004)
    bool bLooping; // 0x003C(0x0001)
    uint8_t Pad_02[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/SOL.MoveableSceneAttachRequest (Size=0x28, Align=0x8)
struct FMoveableSceneAttachRequest {
    AActor* Actor; // 0x0000(0x0008)
    FName ComponentTag; // 0x0008(0x0008)
    FName SocketName; // 0x0010(0x0008)
    uint8_t LocationRule; // 0x0018(0x0001)
    uint8_t RotationRule; // 0x0019(0x0001)
    uint8_t ScaleRule; // 0x001A(0x0001)
    bool bWeldSimulatedBodies; // 0x001B(0x0001)
    bool bDetach; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    uint32_t Seq; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.MoveableSceneSMCConfig (Size=0x24, Align=0x4)
struct FMoveableSceneSMCConfig {
    FName MeshComponentTag; // 0x0000(0x0008)
    EMoveableSceneSMCSyncMode SyncMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName RepresentBoneName; // 0x000C(0x0008)
    bool bLockRotationToInitial; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    float ActiveStartTime; // 0x0018(0x0004)
    float ActiveEndTime; // 0x001C(0x0004)
    bool bMoveOnServer; // 0x0020(0x0001)
    uint8_t Pad_02[0x3]; // 0x0021(0x0003)
};

// ScriptStruct /Script/SOL.NPCEquipRackDisplaySlot (Size=0x78, Align=0x8)
struct FNPCEquipRackDisplaySlot {
    FName TargetComponentName; // 0x0000(0x0008)
    int64_t QuestId; // 0x0008(0x0008)
    uint8_t GenericFlag; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t Slot; // 0x0014(0x0004)
    TSet<EAINpcQuestState> ShowOnStates; // 0x0018(0x0050)
    FName ItemID; // 0x0068(0x0008)
    bool bUseUIMeshFirst; // 0x0070(0x0001)
    uint8_t Pad_01[0x7]; // 0x0071(0x0007)
};

// ScriptStruct /Script/SOL.NPCFacialAnimConfigRow (Size=0x38, Align=0x8)
struct FNPCFacialAnimConfigRow : public FDescRowBase {
    TSoftObjectPtr<UAnimationAsset> Anim; // 0x0010(0x0028)
};

// ScriptStruct /Script/SOL.NixieDigitConfig (Size=0xC, Align=0x4)
struct FNixieDigitConfig {
    bool bRandomFlicker; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t FixedDigit; // 0x0004(0x0004)
    bool bFreezeWhenLocked; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/SOL.NixieDigitSlot (Size=0x8, Align=0x4)
struct FNixieDigitSlot {
    int32_t SourceTimerIndex; // 0x0000(0x0004)
    int32_t DigitIndexInTimer; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.NixieTimerDigitData (Size=0x28, Align=0x8)
struct FNixieTimerDigitData {
    TArray<int32_t> CurrentDigits; // 0x0000(0x0010)
    TArray<int32_t> TargetPassword; // 0x0010(0x0010)
    bool bPasswordLocked; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/SOL.NpcQuestRocketLaunchCheckParams (Size=0x34, Align=0x4)
struct FNpcQuestRocketLaunchCheckParams {
    float ForwardOffset; // 0x0000(0x0004)
    float RightOffset; // 0x0004(0x0004)
    float UpOffset; // 0x0008(0x0004)
    float GroundGridExtend; // 0x000C(0x0004)
    float GroundTraceDown; // 0x0010(0x0004)
    float GroundNormalYMax; // 0x0014(0x0004)
    FVector FrontBoxSize; // 0x0018(0x000C)
    float FrontSweepLength; // 0x0024(0x0004)
    float UpperCapsuleRadius; // 0x0028(0x0004)
    float UpperCapsuleHalfHeight; // 0x002C(0x0004)
    float UpperSweepLength; // 0x0030(0x0004)
};

// ScriptStruct /Script/SOL.NpcQuestSubmitItemEntry (Size=0x10, Align=0x4)
struct FNpcQuestSubmitItemEntry {
    FName ItemIdName; // 0x0000(0x0008)
    int32_t ItemCount; // 0x0008(0x0004)
    int32_t BindStatus; // 0x000C(0x0004)
};

// ScriptStruct /Script/SOL.NpcQuestSubmitEntry (Size=0x38, Align=0x8)
struct FNpcQuestSubmitEntry {
    TArray<FNpcQuestSubmitItemEntry> SubmitItems; // 0x0000(0x0010)
    FName VoiceId; // 0x0010(0x0008)
    FText SuccessTipsText; // 0x0018(0x0018)
    float SuccessTipsShowTime; // 0x0030(0x0004)
    bool bSuccessTipsPositive; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/SOL.OpenDoorMultiSwitchState (Size=0x10, Align=0x8)
struct FOpenDoorMultiSwitchState {
    AInteractor_HackPC* HackPC; // 0x0000(0x0008)
    bool bActivated; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/SOL.OpenDoorMultiSwitchGroupData (Size=0x20, Align=0x8)
struct FOpenDoorMultiSwitchGroupData {
    TArray<FOpenDoorMultiSwitchState> Switches; // 0x0000(0x0010)
    int32_t RequiredCount; // 0x0010(0x0004)
    EHackPCDoorOperateState State; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float ServerTimestamp; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/SOL.OrientationGroup (Size=0x18, Align=0x8)
struct FOrientationGroup {
    int32_t Orientation; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<ATeamStart*> TeamStarts; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.OrientationTeamStart (Size=0x28, Align=0x8)
struct FOrientationTeamStart {
    int32_t OrientationId; // 0x0000(0x0004)
    FName OrientationName; // 0x0004(0x0008)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<int32_t> TeamStartIdGroup; // 0x0010(0x0010)
    int32_t TeamNums; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.OrientationTeamStartGroups (Size=0x40, Align=0x8)
struct FOrientationTeamStartGroups {
    FName GroupName; // 0x0000(0x0008)
    int32_t Priority; // 0x0008(0x0004)
    int32_t MinTeamNums; // 0x000C(0x0004)
    int32_t MaxTeamNums; // 0x0010(0x0004)
    bool bDesignateTeams; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t PlayerTeamNums; // 0x0018(0x0004)
    int32_t AIPlayerTeamNums; // 0x001C(0x0004)
    bool bEqualPerOrientation; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
    TArray<FOrientationTeamStart> OrientationTeamStarts; // 0x0028(0x0010)
    int32_t TeamNums; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.OscilloscopeAnimConfig (Size=0x48, Align=0x8)
struct FOscilloscopeAnimConfig {
    EAnimationPlayType PlayType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> AnimationPath; // 0x0008(0x0028)
    float AnimDuration; // 0x0030(0x0004)
    float BlendInTime; // 0x0034(0x0004)
    float BlendOutTime; // 0x0038(0x0004)
    FName AnimSection; // 0x003C(0x0008)
    bool bStopAllMontage; // 0x0044(0x0001)
    bool bEnableAutoBlendOut; // 0x0045(0x0001)
    uint8_t Pad_01[0x2]; // 0x0046(0x0002)
};

// ScriptStruct /Script/SOL.OscilloscopeCultureMatConfig (Size=0xD8, Align=0x8)
struct FOscilloscopeCultureMatConfig {
    TSoftObjectPtr<UMaterialInstance> Title_MaterialPtr; // 0x0000(0x0028)
    TSoftObjectPtr<UMaterialInstance> AutoUnlockText_MaterialPtr; // 0x0028(0x0028)
    TSoftObjectPtr<UMaterialInstance> Success_MaterialPtr; // 0x0050(0x0028)
    TSoftObjectPtr<UMaterialInstance> Success_MaterialPtr_2; // 0x0078(0x0028)
    TSoftObjectPtr<UMaterialInstance> Success_MaterialPtr_Mobile; // 0x00A0(0x0028)
    TArray<FString> CultureArr; // 0x00C8(0x0010)
};

// ScriptStruct /Script/SOL.OscilloscopeEffectPlatformConfig (Size=0xC, Align=0x4)
struct FOscilloscopeEffectPlatformConfig {
    int32_t SplineMeshUpdateMode; // 0x0000(0x0004)
    int32_t SplineMeshNum; // 0x0004(0x0004)
    float SplineHorizontalTangent; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.OscilloscopeScreenPlatformConfig (Size=0xC, Align=0x4)
struct FOscilloscopeScreenPlatformConfig {
    int32_t SplineMeshUpdateMode; // 0x0000(0x0004)
    int32_t SplineMeshNum; // 0x0004(0x0004)
    float SplineHorizontalTangent; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.ParkourPathRow (Size=0x38, Align=0x8)
struct FParkourPathRow : public FDescRowBase {
    int32_t ParkourId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FVector> ParkourPointsLocation; // 0x0018(0x0010)
    TArray<FRotator> ParkourPointsRotation; // 0x0028(0x0010)
};

// ScriptStruct /Script/SOL.ParkourPathTimeRow (Size=0x20, Align=0x8)
struct FParkourPathTimeRow : public FDescRowBase {
    int32_t Path_ID; // 0x0010(0x0004)
    int32_t Minimumi_Time; // 0x0014(0x0004)
    int32_t S_Rank_Time; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/SOL.ParkourProgress (Size=0x40, Align=0x8)
struct FParkourProgress {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t CheckPointIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FTimerHandle PutOnBCITimerHandle; // 0x0010(0x0008)
    FTimerHandle AllowCountdownTimerHandle; // 0x0018(0x0008)
    float StartWaitReadyTimeStamp; // 0x0020(0x0004)
    bool bInStartCheckPoint; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FTimerHandle OverTimeTimerHandle; // 0x0028(0x0008)
    FTimerHandle ReadyCountdownTimerHandle; // 0x0030(0x0008)
    float StartTimeStamp; // 0x0038(0x0004)
    float CurUsedTime; // 0x003C(0x0004)
};

// ScriptStruct /Script/SOL.PeakRanksTeamDeltaInfo (Size=0xC, Align=0x4)
struct FPeakRanksTeamDeltaInfo {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/SOL.PeakRanksTeamInfo (Size=0x20, Align=0x8)
struct FPeakRanksTeamInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/SOL.PlayerTeamInfo (Size=0x20, Align=0x8)
struct FPlayerTeamInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/SOL.Quest3DAudioSegment (Size=0x30, Align=0x8)
struct FQuest3DAudioSegment {
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0000(0x0028)
    float DelayBefore; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.Quest3DAudioChainRow (Size=0xB0, Align=0x8)
struct FQuest3DAudioChainRow : public FAssetPakerPakPolicyRow {
    FName AudioChainTag; // 0x0098(0x0008)
    TArray<FQuest3DAudioSegment> Segments; // 0x00A0(0x0010)
};

// ScriptStruct /Script/SOL.QuestItemPlayerData (Size=0x10, Align=0x8)
struct FQuestItemPlayerData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t CurrentProgress; // 0x0008(0x0004)
    bool bIsCompleted; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/SOL.RadiationCoughAudioResource (Size=0x58, Align=0x8)
struct FRadiationCoughAudioResource {
    bool bUseVO; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString VOName; // 0x0008(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0018(0x0028)
    TArray<FGPAudioRTPCPair> RTPCPairs; // 0x0040(0x0010)
    UCurveFloat* FrequencyCurve; // 0x0050(0x0008)
};

// ScriptStruct /Script/SOL.RadiationLevelEffect (Size=0x10, Align=0x8)
struct FRadiationLevelEffect {
    TArray<FRadiationCoughAudioResource> AudioResources; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.RepairItemPlayerData (Size=0x10, Align=0x8)
struct FRepairItemPlayerData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t CurrentProgress; // 0x0008(0x0004)
    bool bIsCompleted; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/SOL.RepairLeakFXHandle (Size=0xC, Align=0x4)
struct FRepairLeakFXHandle {
    TWeakObjectPtr<UFXResourceContainerComponent> Comp; // 0x0000(0x0008)
    int32_t HandleIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.ReplaceCompOutputPoolStructInfo (Size=0x20, Align=0x8)
struct FReplaceCompOutputPoolStructInfo : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<uint64_t> DropPoolIdByInteractCount; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.ReplaceCompPickupInfo (Size=0x88, Align=0x8)
struct FReplaceCompPickupInfo : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t ItemGid; // 0x0010(0x0008)
    uint64_t ItemId; // 0x0018(0x0008)
    AInventoryPickup* InventoryPickup; // 0x0020(0x0008)
    FVector EatenLocation; // 0x0028(0x000C)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    uint64_t PlayerUinDropIt; // 0x0038(0x0008)
    float OverlappedTimestamp; // 0x0040(0x0004)
    bool bOverlapped; // 0x0044(0x0001)
    uint8_t Pad_02[0x3]; // 0x0045(0x0003)
    TArray<uint32_t> IncludedClusterIds; // 0x0048(0x0010)
    float EatenTimestamp; // 0x0058(0x0004)
    bool bEaten; // 0x005C(0x0001)
    uint8_t Pad_03[0x3]; // 0x005D(0x0003)
    uint64_t GeneratedOutputDropPoolId; // 0x0060(0x0008)
    uint64_t DecidedGeneratedItemId; // 0x0068(0x0008)
    bool bResultBlownUp; // 0x0070(0x0001)
    uint8_t Pad_04[0x3]; // 0x0071(0x0003)
    int32_t ResultMultiplyFactor; // 0x0074(0x0004)
    bool bIsLucky; // 0x0078(0x0001)
    uint8_t Pad_05[0x3]; // 0x0079(0x0003)
    uint32_t InputItemPrice; // 0x007C(0x0004)
    uint32_t OutputItemPrice; // 0x0080(0x0004)
    int32_t InputItemQuality; // 0x0084(0x0004)
};

// ScriptStruct /Script/SOL.ReplaceCompPlayerInfo (Size=0x30, Align=0x8)
struct FReplaceCompPlayerInfo : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t PlayerUin; // 0x0010(0x0008)
    ADFMCharacter* PlayerCharacter; // 0x0018(0x0008)
    int32_t InteractCount; // 0x0020(0x0004)
    float OverlappedTimestamp; // 0x0024(0x0004)
    int32_t OverlappedCompsNum; // 0x0028(0x0004)
    bool bShownTipsThisOverlap; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/SOL.ReplaceCompSceneGroupStructInfo (Size=0x78, Align=0x8)
struct FReplaceCompSceneGroupStructInfo : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FName> CachedMeshNames; // 0x0010(0x0010)
    TArray<UStaticMeshComponent*> CachedStaticMeshComps; // 0x0020(0x0010)
    TArray<float> CachedMeshFXSpotZOffset; // 0x0030(0x0010)
    FName EffectId_CandleFire_HD; // 0x0040(0x0008)
    FName EffectId_CandleFire_Mobile; // 0x0048(0x0008)
    FName EffectId_CandleExtinguish_HD; // 0x0050(0x0008)
    FName EffectId_CandleExtinguish_Mobile; // 0x0058(0x0008)
    UGPAudioEventAsset* Audio_LightUp; // 0x0060(0x0008)
    UGPAudioEventAsset* Audio_Extinguish; // 0x0068(0x0008)
    bool bAlwaysOn; // 0x0070(0x0001)
    uint8_t Pad_01[0x7]; // 0x0071(0x0007)
};

// ScriptStruct /Script/SOL.ReplaceCompSpecialItemIds (Size=0x20, Align=0x8)
struct FReplaceCompSpecialItemIds {
    uint64_t SpecialId_Return1x; // 0x0000(0x0008)
    uint64_t SpecialId_Return2x; // 0x0008(0x0008)
    uint64_t SpecialId_Return3x; // 0x0010(0x0008)
    uint64_t SpecialId_BlowUp; // 0x0018(0x0008)
};

// ScriptStruct /Script/SOL.RoomInteractorArray (Size=0x10, Align=0x8)
struct FRoomInteractorArray {
    TArray<AInteractorBase*> Interactors; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.RoomInteractorData (Size=0x10, Align=0x8)
struct FRoomInteractorData {
    TArray<UInteractorData*> InteractorDatas; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.SOLAIDifficultySpotConfig (Size=0x38, Align=0x8)
struct FSOLAIDifficultySpotConfig {
    uint32_t AILabDifficulty; // 0x0000(0x0004)
    EAIDifficultyAllocMode AllocMode; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    TArray<int32_t> OrientationGroupIndices; // 0x0008(0x0010)
    TArray<int32_t> OrientationIds; // 0x0018(0x0010)
    TArray<int32_t> TeamStartGroupIds; // 0x0028(0x0010)
};

// ScriptStruct /Script/SOL.SOLEvacuationVehicleTeamInfo (Size=0x8, Align=0x4)
struct FSOLEvacuationVehicleTeamInfo {
    bool bVehicleArrivedGarage; // 0x0000(0x0001)
    bool bExitActived; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float TriggerEvacuateTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.SOLEventBannerConfig (Size=0x68, Align=0x8)
struct FSOLEventBannerConfig : public FDescRowBase {
    int32_t EventBannerID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSOLEventBannerDataItem EventBannerData; // 0x0018(0x0050)
};

// ScriptStruct /Script/SOL.SOLFishRankDataItem (Size=0x28, Align=0x8)
struct FSOLFishRankDataItem {
    int32_t Rank; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
    FString PlayerName; // 0x0010(0x0010)
    float WeightG; // 0x0020(0x0004)
    float SizeCm; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.SOLFishRankBundle (Size=0x28, Align=0x8)
struct FSOLFishRankBundle {
    int32_t FishID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FSOLFishRankDataItem> RankData; // 0x0008(0x0010)
    bool bGotRankDataFromServer; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    double LastFetchedAtWorldTime; // 0x0020(0x0008)
};

// ScriptStruct /Script/SOL.SOLFishingBiteContext (Size=0xA0, Align=0x8)
struct FSOLFishingBiteContext {
    bool bIsValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t UniqueID; // 0x0004(0x0004)
    FName RegionID; // 0x0008(0x0008)
    TArray<FString> InPOINameLocalizedKey; // 0x0010(0x0010)
    FVector CastWorldLocation; // 0x0020(0x000C)
    float DistanceToBorder; // 0x002C(0x0004)
    int32_t FishID; // 0x0030(0x0004)
    FName FishName; // 0x0034(0x0008)
    float Weight; // 0x003C(0x0004)
    float Size; // 0x0040(0x0004)
    int8_t Quality; // 0x0044(0x0001)
    uint8_t Pad_01[0x3]; // 0x0045(0x0003)
    uint64_t ItemID; // 0x0048(0x0008)
    uint64_t ItemGID; // 0x0050(0x0008)
    float BiteDelay; // 0x0058(0x0004)
    float BiteWindow; // 0x005C(0x0004)
    FName RodID; // 0x0060(0x0008)
    FName BaitID; // 0x0068(0x0008)
    float FirstNibbleDelay; // 0x0070(0x0004)
    int32_t NibbleCount; // 0x0074(0x0004)
    TArray<float> NibbleIntervals; // 0x0078(0x0010)
    float TrueBiteWindow; // 0x0088(0x0004)
    int32_t RankingIndex; // 0x008C(0x0004)
    FName FishTraceID; // 0x0090(0x0008)
    int64_t SessionEndTimestamp; // 0x0098(0x0008)
};

// ScriptStruct /Script/SOL.SOLFishingDebugSyncData (Size=0x30, Align=0x4)
struct FSOLFishingDebugSyncData {
    int32_t SessionID; // 0x0000(0x0004)
    ESOLFishingGameState Phase; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float PhaseElapsed; // 0x0008(0x0004)
    float PhaseTotal; // 0x000C(0x0004)
    float RadialSpeed; // 0x0010(0x0004)
    uint8_t LastDrainSourceFlags; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    float LastFrameStaminaDrain; // 0x0018(0x0004)
    float PhaseStaminaDrained; // 0x001C(0x0004)
    float PhaseStaminaThreshold; // 0x0020(0x0004)
    float Opposition; // 0x0024(0x0004)
    bool bIsCounterActing; // 0x0028(0x0001)
    uint8_t Pad_02[0x3]; // 0x0029(0x0003)
    float LateralAxisSnap; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.SOLFishingFishAIPhaseParams (Size=0x54, Align=0x4)
struct FSOLFishingFishAIPhaseParams {
    float StartTime; // 0x0000(0x0004)
    float BaseStaminaDrain; // 0x0004(0x0004)
    float LateralDrainRate; // 0x0008(0x0004)
    float StaminaNaturalDrainInStruggle; // 0x000C(0x0004)
    float RestDurationMin; // 0x0010(0x0004)
    float RestDurationMax; // 0x0014(0x0004)
    float StruggleDurationMin; // 0x0018(0x0004)
    float StruggleDurationMax; // 0x001C(0x0004)
    float StruggleStaminaDrainThresholdMin; // 0x0020(0x0004)
    float StruggleStaminaDrainThresholdMax; // 0x0024(0x0004)
    float TensionGainRateStruggle; // 0x0028(0x0004)
    float TensionGainRateCompliant; // 0x002C(0x0004)
    float BaseTensionRecovery; // 0x0030(0x0004)
    float BaseEscapeSpeed; // 0x0034(0x0004)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    float RestReturnSpeed; // 0x0040(0x0004)
    float LateralSpeed; // 0x0044(0x0004)
    float LateralAcceleration; // 0x0048(0x0004)
    float DirectionSwitchIntervalMin; // 0x004C(0x0004)
    float DirectionSwitchIntervalMax; // 0x0050(0x0004)
};

// ScriptStruct /Script/SOL.SOLFishingFishAIRow (Size=0x50, Align=0x8)
struct FSOLFishingFishAIRow : public FDescRowBase {
    float MaxStamina; // 0x0010(0x0004)
    float BiteDelayMin; // 0x0014(0x0004)
    float BiteDelayMax; // 0x0018(0x0004)
    float BiteWindow; // 0x001C(0x0004)
    FVector2D FirstNibbleDelayRange; // 0x0020(0x0008)
    FVector2D NibbleIntervalRange; // 0x0028(0x0008)
    FVector2D NibbleCountRange; // 0x0030(0x0008)
    FVector2D TrueBiteWindowRange; // 0x0038(0x0008)
    TArray<FSOLFishingFishAIPhaseParams> PhaseParams; // 0x0040(0x0010)
};

// ScriptStruct /Script/SOL.SOLFishingGameSession (Size=0x150, Align=0x8)
struct FSOLFishingGameSession {
    uint8_t Pad_00[0x150]; // 0x0000(0x0150)
};

// ScriptStruct /Script/SOL.SOLFishingMatchStats (Size=0x60, Align=0x8)
struct FSOLFishingMatchStats {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/SOL.SOLFishingPlayerInput (Size=0x8, Align=0x4)
struct FSOLFishingPlayerInput {
    bool bIsReeling; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float LateralAxis; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.SOLFishingRuntimeState (Size=0x40, Align=0x4)
struct FSOLFishingRuntimeState {
    float Stamina; // 0x0000(0x0004)
    float Tension; // 0x0004(0x0004)
    float Distance; // 0x0008(0x0004)
    float FishAngle; // 0x000C(0x0004)
    bool bFishMovingRight; // 0x0010(0x0001)
    ESOLFishingGameState GameState; // 0x0011(0x0001)
    bool bPermanentCompliant; // 0x0012(0x0001)
    uint8_t Pad_00[0x2D]; // 0x0013(0x002D)
};

// ScriptStruct /Script/SOL.SOLFishingSessionInfo (Size=0x5C, Align=0x4)
struct FSOLFishingSessionInfo {
    int32_t SessionID; // 0x0000(0x0004)
    bool bIsActive; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float MaxTension; // 0x0008(0x0004)
    float MaxLineLength; // 0x000C(0x0004)
    float InitialDistance; // 0x0010(0x0004)
    float MaxStamina; // 0x0014(0x0004)
    int32_t FishID; // 0x0018(0x0004)
    FName FishName; // 0x001C(0x0008)
    float Weight; // 0x0024(0x0004)
    float Size; // 0x0028(0x0004)
    int8_t Quality; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    FVector CastWorldLocation; // 0x0030(0x000C)
    FVector AnchorLocation; // 0x003C(0x000C)
    FRotator AnchorRotation; // 0x0048(0x000C)
    FName FishTraceID; // 0x0054(0x0008)
};

// ScriptStruct /Script/SOL.SOLFishingSyncData (Size=0x28, Align=0x4)
struct FSOLFishingSyncData {
    int32_t SessionID; // 0x0000(0x0004)
    FVector FishWorldLocation; // 0x0004(0x000C)
    float Tension; // 0x0010(0x0004)
    float Stamina; // 0x0014(0x0004)
    float Distance; // 0x0018(0x0004)
    float FishAngle; // 0x001C(0x0004)
    bool bFishMovingRight; // 0x0020(0x0001)
    ESOLFishingGameState GameState; // 0x0021(0x0001)
    bool bPermanentCompliant; // 0x0022(0x0001)
    uint8_t Pad_00[0x1]; // 0x0023(0x0001)
    float ServerTimeStamp; // 0x0024(0x0004)
};

// ScriptStruct /Script/SOL.SOLFishingTackleParams (Size=0x24, Align=0x4)
struct FSOLFishingTackleParams {
    float MaxTension; // 0x0000(0x0004)
    float MaxLineLength; // 0x0004(0x0004)
    float InitialDistance; // 0x0008(0x0004)
    float ReelSpeed; // 0x000C(0x0004)
    float TensionGainReducer; // 0x0010(0x0004)
    float TensionRecoveryBonus; // 0x0014(0x0004)
    float ReelStaminaDrainBonus; // 0x0018(0x0004)
    float LateralStaminaDrainBonus; // 0x001C(0x0004)
    float EscapeSpeedReducer; // 0x0020(0x0004)
};

// ScriptStruct /Script/SOL.SOLHuntVoteRequestState (Size=0x8, Align=0x4)
struct FSOLHuntVoteRequestState {
    int32_t QuestID; // 0x0000(0x0004)
    float VoteEndServerTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/SOL.SOLInteractTriggerSolEventConfig (Size=0x50, Align=0x4)
struct FSOLInteractTriggerSolEventConfig {
    float DelayEnableTargetInteractor; // 0x0000(0x0004)
    FName TargetInteractorTag; // 0x0004(0x0008)
    bool bUpdateMarkerToTarget; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float PickUpOwnDuration; // 0x0010(0x0004)
    FName SOLEventActorTag; // 0x0014(0x0008)
    FName CutSceneActorTag; // 0x001C(0x0008)
    bool bWaterUp; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    float DelayWaterUp; // 0x0028(0x0004)
    FName ChangeMatActorTag; // 0x002C(0x0008)
    FName SOLSceneActorPartMoveTag; // 0x0034(0x0008)
    FName VoiceOverTriggerVolumeActorTag; // 0x003C(0x0008)
    float DelayEnableEffect; // 0x0044(0x0004)
    FName TargetEffectVolumeTag; // 0x0048(0x0008)
};

// ScriptStruct /Script/SOL.SOLPeakRanksKillTier (Size=0x14, Align=0x4)
struct FSOLPeakRanksKillTier {
    int32_t Threshold; // 0x0000(0x0004)
    int32_t ScorePerKill; // 0x0004(0x0004)
    int32_t IconIndex; // 0x0008(0x0004)
    EScoreName NormalKillScoreName; // 0x000C(0x0004)
    EScoreName HeadKillScoreName; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.SOLPeakRanksMaterialTier (Size=0x10, Align=0x8)
struct FSOLPeakRanksMaterialTier {
    int64_t Threshold; // 0x0000(0x0008)
    float Coefficient; // 0x0008(0x0004)
    int32_t IconIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/SOL.SOLPeakRanksPlayerScoreData (Size=0x14, Align=0x4)
struct FSOLPeakRanksPlayerScoreData {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/SOL.SOLPeakRanksSettledMemberCache (Size=0x10, Align=0x8)
struct FSOLPeakRanksSettledMemberCache {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.SOLPeakRanksTeamInformationRow (Size=0x40, Align=0x8)
struct FSOLPeakRanksTeamInformationRow : public FDescRowBase {
    int32_t TeamID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText TeamName; // 0x0018(0x0018)
    FLinearColor TeamColor; // 0x0030(0x0010)
};

// ScriptStruct /Script/SOL.SOLPeakRanksTeamMappingEntry (Size=0x38, Align=0x8)
struct FSOLPeakRanksTeamMappingEntry {
    int32_t GameTeamID; // 0x0000(0x0004)
    int32_t PeakRanksTeamID; // 0x0004(0x0004)
    int32_t PeakRanksScore; // 0x0008(0x0004)
    int32_t TeamTotalKillCount; // 0x000C(0x0004)
    int32_t CurrentKillIconIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t TeamTotalRawMaterialScore; // 0x0018(0x0008)
    int32_t CurrentMaterialIconIndex; // 0x0020(0x0004)
    int32_t TeamSurviveDurationSec; // 0x0024(0x0004)
    int32_t GMExtraScore; // 0x0028(0x0004)
    bool ACE; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    uint64_t ACEInstigatorUID; // 0x0030(0x0008)
};

// ScriptStruct /Script/SOL.SOLPeakRanksTeamMemberEquipInfo (Size=0x70, Align=0x8)
struct FSOLPeakRanksTeamMemberEquipInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int64_t GainValue; // 0x0008(0x0008)
    uint64_t HelmetItemId; // 0x0010(0x0008)
    uint8_t HelmetLevel; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float HelmetDurability; // 0x001C(0x0004)
    float HelmetMaxDurability; // 0x0020(0x0004)
    float HelmetSrcMaxDurability; // 0x0024(0x0004)
    uint64_t ArmorItemId; // 0x0028(0x0008)
    uint8_t ArmorLevel; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float ArmorDurability; // 0x0034(0x0004)
    float ArmorMaxDurability; // 0x0038(0x0004)
    float ArmorSrcMaxDurability; // 0x003C(0x0004)
    bool bCurIsMeleeWeapon; // 0x0040(0x0001)
    uint8_t WeaponType; // 0x0041(0x0001)
    uint8_t Pad_02[0x6]; // 0x0042(0x0006)
    uint64_t WeaponItemID; // 0x0048(0x0008)
    uint64_t WeaponAmmoItemId; // 0x0050(0x0008)
    int32_t WeaponClipAmmoNum; // 0x0058(0x0004)
    int32_t WeaponCurAmmoNum; // 0x005C(0x0004)
    int32_t WeaponTotalAmmoNum; // 0x0060(0x0004)
    int32_t KillCount; // 0x0064(0x0004)
    FWeaponIdentity CurrentWeaponIdentity; // 0x0068(0x0004)
    int32_t TeamMaxRankScore; // 0x006C(0x0004)
};

// ScriptStruct /Script/SOL.SOLPeakRanksWeaponSlotData (Size=0x20, Align=0x8)
struct FSOLPeakRanksWeaponSlotData {
    FWeaponIdentity WeaponIdentity; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t WeaponItemID; // 0x0008(0x0008)
    TArray<FWeaponReplicatePartNode> ReplicatePartNodes; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.SOLPeakRanksWeaponModularInfo (Size=0x18, Align=0x8)
struct FSOLPeakRanksWeaponModularInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    TArray<FSOLPeakRanksWeaponSlotData> WeaponSlots; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.SOLPuzzleContentRuntimeInfo (Size=0x20, Align=0x8)
struct FSOLPuzzleContentRuntimeInfo {
    FName ContentActorName; // 0x0000(0x0008)
    TArray<EHeroTriggerAbilityType> NeedAbilityTypeArray; // 0x0008(0x0010)
    bool bCompleted; // 0x0018(0x0001)
    bool bPicked; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/SOL.SOLSkyRocketLaunchSyncInfo (Size=0x30, Align=0x8)
struct FSOLSkyRocketLaunchSyncInfo {
    uint64_t ItemID; // 0x0000(0x0008)
    uint64_t ItemGid; // 0x0008(0x0008)
    bool bValid; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float StartServerTime; // 0x0014(0x0004)
    float MoveSpeed; // 0x0018(0x0004)
    bool bLaunchReady; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
    float CollisionStopDistance; // 0x0020(0x0004)
    ESkyRocketCollisionType CollisionType; // 0x0024(0x0001)
    uint8_t Pad_02[0x3]; // 0x0025(0x0003)
    int32_t SelectedHorizontalIndex; // 0x0028(0x0004)
    uint8_t Pad_03[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.SOLStartSpotAIDifficultyTable (Size=0x20, Align=0x8)
struct FSOLStartSpotAIDifficultyTable : public FDescRowBase {
    TArray<FSOLAIDifficultySpotConfig> DifficultyConfigs; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.TournamentTeamStartTier (Size=0x20, Align=0x8)
struct FTournamentTeamStartTier {
    FName TierName; // 0x0000(0x0008)
    int32_t TierTag; // 0x0008(0x0004)
    int32_t MaxTeamsInTier; // 0x000C(0x0004)
    TArray<int32_t> TeamStartGroupIDs; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.SOLStartSpotTemplate (Size=0x78, Align=0x8)
struct FSOLStartSpotTemplate : public FDescRowBase {
    FName SOLMapName; // 0x0010(0x0008)
    EStartSpotTemplateType TemplateType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t Weight; // 0x001C(0x0004)
    TArray<FOrientationTeamStart> StartSpotOrientations; // 0x0020(0x0010)
    TArray<FOrientationTeamStartGroups> OrientationTeamStartGroupsContainer; // 0x0030(0x0010)
    FName TeamWeightDatatableName; // 0x0040(0x0008)
    bool bEnableTeamWeight; // 0x0048(0x0001)
    bool bEnableAIDifficultyAlloc; // 0x0049(0x0001)
    uint8_t Pad_01[0x6]; // 0x004A(0x0006)
    TArray<FTournamentTeamStartTier> TournamentTeamStartTiers; // 0x0050(0x0010)
    bool bRandomOrientationOnStart; // 0x0060(0x0001)
    uint8_t Pad_02[0x3]; // 0x0061(0x0003)
    float AdjustLocStepDistance; // 0x0064(0x0004)
    int32_t AdjustLocMaxStep; // 0x0068(0x0004)
    uint8_t Pad_03[0xC]; // 0x006C(0x000C)
};

// ScriptStruct /Script/SOL.SOLSubmitItemPlayerData (Size=0x10, Align=0x8)
struct FSOLSubmitItemPlayerData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t SubmittedCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/SOL.SOLTeamTyePriorityTable (Size=0x18, Align=0x8)
struct FSOLTeamTyePriorityTable : public FDescRowBase {
    int32_t TeamType; // 0x0010(0x0004)
    int32_t Priority; // 0x0014(0x0004)
};

// ScriptStruct /Script/SOL.SOLTeamWeightTable (Size=0x68, Align=0x8)
struct FSOLTeamWeightTable : public FDescRowBase {
    int32_t TeamStartGroupId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, int32_t> TeamWeightsMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/SOL.SiegeBombClientData (Size=0x20, Align=0x8)
struct FSiegeBombClientData {
    uint64_t BombID; // 0x0000(0x0008)
    uint64_t ItemGID; // 0x0008(0x0008)
    FVector Location; // 0x0010(0x000C)
    ESiegeBombDrawType DrawType; // 0x001C(0x0001)
    EInstallableBombState BombState; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/SOL.SiegeBombData (Size=0x18, Align=0x8)
struct FSiegeBombData {
    uint64_t BombID; // 0x0000(0x0008)
    EInstallableBombState BombState; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t InstallerTeamID; // 0x000C(0x0004)
    float BombPlantTime; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/SOL.SiegeBombGameData (Size=0x18, Align=0x8)
struct FSiegeBombGameData {
    int32_t TeamID; // 0x0000(0x0004)
    ESiegeBombQuestState QuestState; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    TArray<FSiegeBombClientData> BombClientDataArr; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.SiegeCampPool (Size=0xD8, Align=0x8)
struct FSiegeCampPool {
    TMap<uint32_t, ATeamStart*> AllTeamStartsMap; // 0x0000(0x0050)
    TArray<FOrientationGroup> OrientationGroups; // 0x0050(0x0010)
    uint8_t Pad_00[0x78]; // 0x0060(0x0078)
};

// ScriptStruct /Script/SOL.SiegeEvacuationVehicleTeamUIConfig (Size=0x78, Align=0x8)
struct FSiegeEvacuationVehicleTeamUIConfig {
    FText Exit_NotArrivedGarage; // 0x0000(0x0018)
    FText Exit_ArrivedGarage; // 0x0018(0x0018)
    FText Exit_IsAwakeText; // 0x0030(0x0018)
    FText Exit_IsCloseText; // 0x0048(0x0018)
    FText Exit_MonitorNotOperated; // 0x0060(0x0018)
};

// ScriptStruct /Script/SOL.SiegeQuestPickupItemIdList (Size=0x10, Align=0x8)
struct FSiegeQuestPickupItemIdList {
    TArray<FName> ItemIds; // 0x0000(0x0010)
};

// ScriptStruct /Script/SOL.SiegeStartSpotInfo (Size=0x14, Align=0x4)
struct FSiegeStartSpotInfo {
    FVector Location; // 0x0000(0x000C)
    int32_t TeamId; // 0x000C(0x0004)
    int32_t CampId; // 0x0010(0x0004)
};

// ScriptStruct /Script/SOL.SiegeVehicleConfig (Size=0xC, Align=0x4)
struct FSiegeVehicleConfig {
    FName PathFollowTag; // 0x0000(0x0008)
    uint32_t BoxID; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.SiegeVehicleInfo (Size=0x30, Align=0x8)
struct FSiegeVehicleInfo {
    AGPVehicleBase* Vehicle; // 0x0000(0x0008)
    AInteractor_SOLSiegeVehicleDoor* Door; // 0x0008(0x0008)
    AInventoryPickup_Container* OpenBox; // 0x0010(0x0008)
    ADFMVehiclePathFollowPath* SplinePath; // 0x0018(0x0008)
    FVector VehicleLocation; // 0x0020(0x000C)
    float VehicleYaw; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.SiegeVehicleTeamData (Size=0x20, Align=0x8)
struct FSiegeVehicleTeamData {
    ESiegeVehicleTeamState VehicleTeamState; // 0x0000(0x0001)
    ESiegeVTExitState VTExitState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float TriggerEvacuateTime; // 0x0004(0x0004)
    float GoToGarageServerTime; // 0x0008(0x0004)
    bool bCallVehicleTeamOperated; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    TArray<FSiegeVehicleInfo> VehicleInfos; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.SiegeVehicleTeamTextConfig (Size=0x2C8, Align=0x8)
struct FSiegeVehicleTeamTextConfig {
    FText SiegeVehicle_Title; // 0x0000(0x0018)
    FText SiegeVehicle_Desc; // 0x0018(0x0018)
    TArray<FName> SiegeVehicle_RewardList; // 0x0030(0x0010)
    FText CallVehicleTrigger_Title; // 0x0040(0x0018)
    FText CallVehicleTrigger_Desc; // 0x0058(0x0018)
    FText CallVehicleTrigger_NotArrived; // 0x0070(0x0018)
    FText CallVehicleTrigger_Arrived; // 0x0088(0x0018)
    FText CallVehicleTrigger_ArrivedHasTriggered; // 0x00A0(0x0018)
    FText CallVehicleTrigger_Leaved; // 0x00B8(0x0018)
    FText VehiclePark_Title; // 0x00D0(0x0018)
    FText VehiclePark_Desc; // 0x00E8(0x0018)
    FText VehiclePark_NotArrived; // 0x0100(0x0018)
    FText VehiclePark_Leaved; // 0x0118(0x0018)
    FText VehiclePark_ParkTime; // 0x0130(0x0018)
    FText VehiclePark_SwipeCardTip; // 0x0148(0x0018)
    FSoftObjectPath SwipeCard_IconPath; // 0x0160(0x0018)
    FText Monitor_Title; // 0x0178(0x0018)
    FText Monitor_Desc; // 0x0190(0x0018)
    FText Monitor_NotArrivedGarage; // 0x01A8(0x0018)
    FText Monitor_ArrivedGarage; // 0x01C0(0x0018)
    FText Exit_NotArrivedGarage; // 0x01D8(0x0018)
    FText Exit_ArrivedGarage; // 0x01F0(0x0018)
    FText Exit_IsAwakeText; // 0x0208(0x0018)
    FText Exit_IsCloseText; // 0x0220(0x0018)
    FText Exit_MonitorNotOperated; // 0x0238(0x0018)
    FText SOLBanner_ArrivedPark; // 0x0250(0x0018)
    FText SOLBanner_LeavingParkSoon; // 0x0268(0x0018)
    FText SOLBanner_ArrivedGarage; // 0x0280(0x0018)
    FText SOLBanner_ExitIsActived; // 0x0298(0x0018)
    FText NormalTip_UpdateDoorComputerProgress; // 0x02B0(0x0018)
};

// ScriptStruct /Script/SOL.SiegeVehicleTeamVoConfig (Size=0x18, Align=0x4)
struct FSiegeVehicleTeamVoConfig {
    FName VehicleTeamStart_SubtitleId; // 0x0000(0x0008)
    FName ArrivedPark_SubtitleId; // 0x0008(0x0008)
    FName ArrivedGarage_SubtitleId; // 0x0010(0x0008)
};

// ScriptStruct /Script/SOL.SkuDropMappingRow (Size=0x50, Align=0x8)
struct FSkuDropMappingRow : public FDescRowBase {
    int32_t DropMappingId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> MapIds; // 0x0018(0x0010)
    TArray<int32_t> MapDropIds; // 0x0028(0x0010)
    int32_t MaxCount; // 0x0038(0x0004)
    int32_t ClusterId; // 0x003C(0x0004)
    TArray<uint64_t> DropPoolIds; // 0x0040(0x0010)
};

// ScriptStruct /Script/SOL.SolPressurePlateSinkSyncInfo (Size=0x24, Align=0x4)
struct FSolPressurePlateSinkSyncInfo {
    bool bValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t Seq; // 0x0004(0x0004)
    float StartServerTime; // 0x0008(0x0004)
    FVector StartRelativeLocation; // 0x000C(0x000C)
    FVector TargetRelativeLocation; // 0x0018(0x000C)
};

// ScriptStruct /Script/SOL.SolRotateStartSyncInfo (Size=0x18, Align=0x4)
struct FSolRotateStartSyncInfo {
    bool bValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t Seq; // 0x0004(0x0004)
    float StartServerTime; // 0x0008(0x0004)
    FRotator StartRotation; // 0x000C(0x000C)
};

// ScriptStruct /Script/SOL.StarChaserAirBombCutSceneConfig (Size=0x18, Align=0x4)
struct FStarChaserAirBombCutSceneConfig {
    FName Tag_AirBombStart; // 0x0000(0x0008)
    FName Tag_AirBombLoop; // 0x0008(0x0008)
    FName Tag_AirBombEnd; // 0x0010(0x0008)
};

// ScriptStruct /Script/SOL.StarChaserAirBombCutSceneResourceConfig (Size=0x58, Align=0x8)
struct FStarChaserAirBombCutSceneResourceConfig {
    FSoftObjectPath LevelSequenceStart; // 0x0000(0x0018)
    FSoftObjectPath LevelSequenceLoop; // 0x0018(0x0018)
    FSoftObjectPath LevelSequenceEnd; // 0x0030(0x0018)
    TArray<FString> AirBombCutSceneLevels; // 0x0048(0x0010)
};

// ScriptStruct /Script/SOL.StarChaserBannerEventData (Size=0x1, Align=0x1)
struct FStarChaserBannerEventData {
    EStarChaserBannerEventType BannerEventType; // 0x0000(0x0001)
};

// ScriptStruct /Script/SOL.StarChaserSequenceConfig (Size=0x30, Align=0x8)
struct FStarChaserSequenceConfig {
    FSoftObjectPath NewTrainArrivalSequence; // 0x0000(0x0018)
    FSoftObjectPath CollectFuelUISequence; // 0x0018(0x0018)
};

// ScriptStruct /Script/SOL.StarChaserTextConfig (Size=0x1C8, Align=0x8)
struct FStarChaserTextConfig {
    FText Banner_ClearTrainStation; // 0x0000(0x0018)
    FText Banner_SendTrainAway; // 0x0018(0x0018)
    FText Banner_SendFakeSignal; // 0x0030(0x0018)
    FText Banner_ManningCompleted; // 0x0048(0x0018)
    FText Banner_WaitForTrainArrival; // 0x0060(0x0018)
    FText Banner_InfiltrateUnloadingArea; // 0x0078(0x0018)
    FText Banner_CollectFuel; // 0x0090(0x0018)
    FText Banner_GoToExit; // 0x00A8(0x0018)
    FText Tip_ClearTrainStation; // 0x00C0(0x0018)
    FText Tip_SendTrainAway; // 0x00D8(0x0018)
    FText Tip_SendFakeSignal; // 0x00F0(0x0018)
    FText Tip_DefendSignalComputer; // 0x0108(0x0018)
    FText Tip_WaitForNewTrain; // 0x0120(0x0018)
    FText Tip_InfiltrateNewTrain; // 0x0138(0x0018)
    FText Tip_CollectFuel; // 0x0150(0x0018)
    FText Tip_GoToExit; // 0x0168(0x0018)
    FText Tip_WaitForExit; // 0x0180(0x0018)
    FText SOLBanner_BreakerContractBlocked; // 0x0198(0x0018)
    FText CommonTips_ExitMissingDarkStarFuel; // 0x01B0(0x0018)
};

// ScriptStruct /Script/SOL.StarChaserVOConfig (Size=0x30, Align=0x8)
struct FStarChaserVOConfig {
    ESubtitleSequenceType SubtitleSequenceType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName TrainAlreadyDepartedSubtitleId; // 0x0004(0x0008)
    FName CollectFuelAndGoToExitSubtitleId; // 0x000C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
    TArray<FName> GoToExitSubtitleIds; // 0x0018(0x0010)
    float GoToExitSubtitleIntervalMin; // 0x0028(0x0004)
    float GoToExitSubtitleIntervalMax; // 0x002C(0x0004)
};

// ScriptStruct /Script/SOL.StartSpotStatictic (Size=0x14, Align=0x4)
struct FStartSpotStatictic {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/SOL.TODLightPerformRow (Size=0x68, Align=0x8)
struct FTODLightPerformRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FTODLightSequenceData> WeatherTypeSequenceMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/SOL.TODLightSequenceData (Size=0x20, Align=0x8)
struct FTODLightSequenceData {
    TArray<FSoftObjectPath> SkyLightSequenceArr; // 0x0000(0x0010)
    TArray<float> SequenceGapTimeArray; // 0x0010(0x0010)
};

// ScriptStruct /Script/SOL.VGVConfig (Size=0x18, Align=0x8)
struct FVGVConfig {
    float StartTime; // 0x0000(0x0004)
    float IntervalTime; // 0x0004(0x0004)
    FString AttackValueID; // 0x0008(0x0010)
};

// ScriptStruct /Script/SOL.VoiceOverSubtitleStep (Size=0xC, Align=0x4)
struct FVoiceOverSubtitleStep {
    FName SubtitleSeqId; // 0x0000(0x0008)
    float TimeSeconds; // 0x0008(0x0004)
};

// ScriptStruct /Script/SOL.ZoomAimPlayerState (Size=0x8, Align=0x4)
struct FZoomAimPlayerState {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

} // namespace SDK
