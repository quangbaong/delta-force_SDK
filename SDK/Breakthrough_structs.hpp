#pragma once
// Package: /Script/Breakthrough
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AAnchorSpawnArea;
class AAreaQueryInEditor;
class ABattleFlag;
class ABattleFlagAnchor;
class ABattleSectorAnchor;
class ABreakableItemBase;
class ABreakablePawn;
class ABreakthroughVehicleSpawner;
class ACharacter;
class AControlDevice;
class ADFMAIPlayerController;
class ADFMCharacter;
class ADFMPathFollowJetOsprey;
class ADFMPlayerState;
class ADFMVehicleBase;
class ADFMVehiclePathFollowPath;
class AFXProxyActor;
class AGPCharacter;
class AGPSplinePath;
class AInventoryPickup_Container;
class ALootAppears;
class ASettlementVehicleClientSpawner;
class ASpawnAreaHub;
class AUltimateAccelerant;
class AVehicleSpawner;
class UBreakthroughSectorAnchorProgress;
class UBreakthroughSectorPointV2;
class UBreakthroughTipsWeakBroadcastView;
class UCameraShake;
class UConquestTopBarOverloadPointItemView;
class UCurveFloat;
class UGPAudioEventAsset;
class UMaterialInterface;
class UObject;
class UPaperSprite;
class UPrimitiveComponent;
class URedeployChooseItemGroupView;
class URedeployMarkerBaseWidget;
class UStaticMesh;
class UTextBlock;
class UWidget;
struct FAssetPakerPakPolicyRow;
struct FBehaviorScoreExtraData;
struct FDateTime;
struct FDescRowBase;
struct FGemGameSettings;
struct FLinearColor;
struct FPlayerStatItem;
struct FRedeployNormalPlayerInfo;
struct FRotator;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTimerHandle;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize;
struct FVector_NetQuantize100;
struct FVehicleModifyRequestData;
enum class EAttachPosition : uint8_t;
enum class EBattleFieldMapFutureTag : uint8_t;
enum class EBattleFieldQuestObjectionState : uint8_t;
enum class EBattleFieldQuestState : uint8_t;
enum class EBreakthroughUIIconType : uint8_t;
enum class EConquestTopBarScoreType : uint8_t;
enum class EContentType : uint8_t;
enum class EContributionAchievement : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMGamePlaySubMode : uint8_t;
enum class EDamageSystemDamageType : uint8_t;
enum class EGoalType : uint8_t;
enum class ELootType : uint8_t;
enum class ENotifyListener : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EPropType : uint8_t;
enum class EQuickChatMarkingItemType : uint8_t;
enum class ERedeployStateFuture : uint8_t;
enum class EScoreName : uint8_t;
enum class ESkillUIState : uint8_t;
enum class EStrongTipsViewType : uint8_t;
enum class ETacticalMarkingType : uint8_t;
enum class ETipColorType : uint8_t;
enum class ETipLevelType : uint8_t;
enum class EWeakTipsViewType : uint8_t;
enum class EWeaponItemType : uint8_t;

// Enum /Script/Breakthrough.EAnchorActivationState (Form=2)
enum class EAnchorActivationState : uint8_t {
    Neutral = 0,
    Camp0Activated = 1,
    Camp1Activated = 2,
};

// Enum /Script/Breakthrough.EBFFootballEffectType (Form=2)
enum class EBFFootballEffectType : uint8_t {
    None = 0,
    Ice = 1,
    Bouncy = 2,
    Lead = 3,
    Cannon = 4,
    IceBouncy = 5,
};

// Enum /Script/Breakthrough.EBFFootballState (Form=2)
enum class EBFFootballState : uint8_t {
    FootballState_None = 0,
    FootballState_Alive = 1,
    FootballState_ReadyExplode = 2,
};

// Enum /Script/Breakthrough.EBFFootballType (Form=2)
enum class EBFFootballType : uint8_t {
    None = 0,
    Normal = 1,
    Gold = 2,
    Chroma = 3,
    Huge = 4,
};

// Enum /Script/Breakthrough.EBFInteractorBallState (Form=2)
enum class EBFInteractorBallState : uint8_t {
    Active = 0,
    Idle = 1,
    Sleep = 2,
};

// Enum /Script/Breakthrough.EBatchBreakFailReason (Form=2)
enum class EBatchBreakFailReason : uint8_t {
    None = 0,
    NotFound = 1,
    Unreachable = 2,
    PlayerNotControllable = 3,
};

// Enum /Script/Breakthrough.EBattleFieldMarkingItemType (Form=2)
enum class EBattleFieldMarkingItemType : uint8_t {
    None = 0,
    QuickChat = 1,
    Marking = 2,
};

// Enum /Script/Breakthrough.EBattleFlagAnchorState (Form=2)
enum class EBattleFlagAnchorState : uint8_t {
    None = 0,
    HasFlag = 1,
    NoFlag = 2,
    FlagBornCoolingDown = 3,
};

// Enum /Script/Breakthrough.EBattleFlagAnchorTextState (Form=2)
enum class EBattleFlagAnchorTextState : uint8_t {
    None = 0,
    SelfCampAnchorHasFlag = 1,
    SelfCampAnchorAndSelfCaptureFlag = 2,
    EnemyCampAnchorHasFlag = 3,
};

// Enum /Script/Breakthrough.EBattleFlagAnchorUIState (Form=2)
enum class EBattleFlagAnchorUIState : uint8_t {
    None = 0,
    HasFlag = 1,
    NoFlag = 2,
    CoolingDown = 3,
    CaptureEnemyFlag = 4,
    CaptureEnemyFlagAndCoolingDown = 5,
};

// Enum /Script/Breakthrough.EBattleFlagState (Form=2)
enum class EBattleFlagState : uint8_t {
    None = 0,
    Born = 1,
    Captured = 2,
    Dropped_AnchorCapture = 3,
    CoolingDown = 4,
};

// Enum /Script/Breakthrough.EBattleFlagTextState (Form=2)
enum class EBattleFlagTextState : uint8_t {
    None = 0,
    SelfCampFlagBeCaptured = 1,
    SelfCampFlagDroppedOrAvailable = 2,
    EnemyCampFlagBeCaptured = 3,
    EnemyCampFlagDroppedOrAvailable = 4,
};

// Enum /Script/Breakthrough.EBattleSupportViewState (Form=2)
enum class EBattleSupportViewState : uint8_t {
    E_None = 0,
    E_FirstOpen = 1,
    E_Selected = 2,
    E_Cancled = 3,
    E_Closed = 4,
};

// Enum /Script/Breakthrough.EBigeventCoorAnchorPerformMode (Form=2)
enum class EBigeventCoorAnchorPerformMode : uint8_t {
    None = 0,
    CrackedLike = 1,
    IcelandLike = 2,
    GibraltarLike = 3,
    SuezLike = 4,
};

// Enum /Script/Breakthrough.EBreakthroughGeneralTimeCountDownType (Form=2)
enum class EBreakthroughGeneralTimeCountDownType : uint8_t {
    Default = 0,
    OnlySeconds = 1,
};

// Enum /Script/Breakthrough.EBreakthroughNarrativeTipTriggerType (Form=2)
enum class EBreakthroughNarrativeTipTriggerType : uint8_t {
    None = 0,
    FirstDeploy = 1,
    SectorTrans = 2,
    SectorTransAndLastSectorBigEventHappen = 3,
    SectorTransAndLastSectorBigEventNotHappen = 4,
    SectorFightTicketReachX = 5,
    SectorFightTicketCostX = 6,
    SettlementBigEventHappen = 7,
    SettlementBigEventNotHappen = 8,
};

// Enum /Script/Breakthrough.EBreakthroughPlayerLifeStats (Form=2)
enum class EBreakthroughPlayerLifeStats : uint8_t {
    TotalFightAsCommander = 0,
    Commander_Win = 1,
    Commander_Gametime = 2,
    Commander_Score = 3,
    Commander_Kill = 4,
    Commander_Death = 5,
    Commander_Like = 6,
    Commander_Recommand = 7,
    Win_Ratio = 8,
    Kill_By_Vehicle_Per_Minute = 9,
    Defeat_By_Per_Minute = 10,
    Help_Per_Minute = 11,
    Percentile_Of_Win_Ration = 12,
    Percentile_Of_Kill_By_Vehicle_Per_Minute = 13,
    Percentile_Of_Defeat_By_Per_Minute = 14,
    Percentile_Of_Help_Per_Minute = 15,
    Commander_Play = 16,
    Caree_Total_Fight = 17,
    TotalNum = 18,
};

// Enum /Script/Breakthrough.EBreakthroughRedeployButtonState (Form=2)
enum class EBreakthroughRedeployButtonState : uint8_t {
    WaitDeploy = 5,
    Deploying = 6,
    Deployed = 7,
};

// Enum /Script/Breakthrough.EBreakthroughSectorAnchorState (Form=2)
enum class EBreakthroughSectorAnchorState : uint8_t {
    None = 255,
    Locked = 0,
    NeutralUnoccupied = 1,
    Occupying = 2,
    OccupiedCooldown = 3,
};

// Enum /Script/Breakthrough.EBreakthroughStage (Form=2)
enum class EBreakthroughStage : uint8_t {
    None = 0,
    LoadingMap = 1,
    WaitingForPlayers = 2,
    PreElection = 3,
    OnElection = 4,
    ElectionResult = 5,
    PreTeamConstruct = 6,
    OnTeamConstruct = 7,
    PostTeamConstruct = 8,
    PreMatch = 9,
    EntryCutscene = 10,
    Fighting = 11,
    BattleEnd = 12,
};

// Enum /Script/Breakthrough.EBreakthroughSubGameplayMode (Form=2)
enum class EBreakthroughSubGameplayMode : uint8_t {
    None = 0,
    Escort = 1,
    SkylinePort = 2,
};

// Enum /Script/Breakthrough.EBreakthroughTipType (Form=2)
enum class EBreakthroughTipType : uint8_t {
    None = 0,
    BreakthroughGameStartOffence = 1,
    BreakthroughGameStartDefence = 2,
    BreakthroughGameOverOffenceVictory = 3,
    BreakthroughGameOverDefenceVictory = 4,
    BreakthroughGameOverOffenceDefeat = 5,
    BreakthroughGameOverDefenceDefeat = 6,
    BreakthroughHalfTimeRemain = 7,
    BreakthroughNoTime = 8,
    LeaveWarZoneTemporarily = 9,
    DieforLeaveWarZone = 10,
    BreakthroughSectorActivedOffence = 11,
    BreakthroughSectorActivedDefence = 12,
    BreakthroughSectorOccupyStatusChangedOffence = 13,
    BreakthroughSectorOccupyStatusChangedDefence = 14,
    BreakthroughSectorClear = 15,
    BreakthroughRetreatQuickly = 16,
    BreakthroughLastSectorActivedOffence = 17,
    BreakthroughLastSectorActivedDefence = 18,
    BreakthroughEnemyEnterOurSectorAnchor = 19,
    BreakthroughOurEnterEnemySectorAnchor = 20,
    BreakthroughEnemyTakeOverOccupyMoreThanHalf = 21,
    BreakthroughTakeOverOccupyMoreThanHalf = 22,
    EnemyTakeOverOccupySuccessfully = 23,
    TakeOverOccupySuccessfully = 24,
    BreakthroughLeftVotesRemaining80PercentOffence = 25,
    BreakthroughLeftVotesRemaining80PercentDefence = 26,
    BreakthroughLeftVotesRemaining50PercentOffence = 27,
    BreakthroughLeftVotesRemaining50PercentDefence = 28,
    BreakthroughLeftVotesRemaining25PercentOffence = 29,
    BreakthroughLeftVotesRemaining25PercentDefence = 30,
    BreakthroughLeftVotesRemaining15PercentOffence = 31,
    BreakthroughLeftVotesRemaining15PercentDefence = 32,
    BreakthroughEnemyLeftLowerThanX = 33,
    BreakthroughIceLandFirstRedeployOffence = 34,
    BreakthroughIceLandFirstRedeployDefence = 35,
    BreakthroughIceLandShipBlownIntoRedeploy = 36,
    BreakthroughIceLandShipNotBlownIntoRedeploy = 37,
    BreakthroughIceLandOffenseBaseStartOffence = 38,
    BreakthroughIceLandOffenseBaseStartDefence = 39,
    BreakthroughDesperateCounterattack = 40,
    BreakthroughOvertimeGameOffence = 41,
    BreakthroughOvertimeGameDefence = 42,
    BreakthroughOvertimeGameDefenderOccupyOneAnchorOffence = 43,
    BreakthroughOvertimeGameDefenderOccupyOneAnchorDefence = 44,
    BreakthroughWarTower3Active = 45,
    BreakthroughGuidedMissile = 46,
    BreakthroughSectorArtilerrate = 47,
    BreakthroughSectorSmoke = 48,
    BreakthroughVehicle = 49,
    BreakthroughRebornBeacons = 50,
    BreakthroughThermobaric = 51,
    BreakthroughMidwayIntoTheGameOffence = 52,
    BreakthroughMidwayIntoTheGameDefence = 53,
    BreakthroughGuidedMissileReady = 54,
    BreakthroughSectorArtilerrateReady = 55,
    BreakthroughSectorSmokeReady = 56,
    BreakthroughVehicleReady = 57,
    BreakthroughRebornBeaconsReady = 58,
    BreakthroughThermobaricReady = 59,
    BreakthroughCommanderSkillReady = 60,
    BreakthroughHighValueAnchorReady = 61,
    BreakthroughHighThreatVehicleReady = 62,
    BreakthroughFastDeployReady = 63,
    BreakthroughWarOrderTakeAnchorOrder = 64,
    BreakthroughWarOrderTakeAnchorStrong = 65,
    BreakthroughWarOrderKillTargetOrder = 66,
    BreakthroughWarOrderKillTargetStrong = 67,
    BreakthroughWarOrderBeTarget = 68,
    BreakthroughWarOrderKillTargetFinish = 69,
    BreakthroughWarOrderKillTargetCancel = 70,
    BreakthroughWarOrderTakeAnchorFinish = 71,
    BreakthroughBigEventCrackedWarehouseHappen = 72,
    BreakthroughBigEventIcelandTowerHappen = 73,
    BreakthroughBigEventIcelandTowerHP50Percent = 74,
    BreakthroughBigEventIcelandTowerHP30Percent = 75,
    BreakthroughBigEventIcelandSectorTrans = 76,
    BreakthroughBigEventIcelandSectorDisable = 77,
    BreakthroughBigEventGibraltarHappen = 78,
    BreakthroughSmallEventGibraltarFirstLine = 79,
    BreakthroughSmallEventGibraltarSecondLine = 80,
    BreakthroughSuezBigEventHappen = 81,
    BreakthroughSuezBigEventHP50Percent = 82,
    BreakthroughSuezBigEventTriggerWarning = 83,
    BreakthroughTheLastSectorAnchorOffence = 84,
    BreakthroughTheLastSectorAnchorDefence = 85,
    BreakthroughEnemyEnterOurFinalSectorAnchor = 86,
    BreakthroughOurEnterEnemyFinalSectorAnchor = 87,
    ConquestMidwayIntoTheGame = 88,
    ConquestFriendlyOccupyOneSectorAddScore = 89,
    ConquestEnemyOccupyOneSectorAddScore = 90,
    ConquestFriendlyOccupyAllSector = 91,
    ConquestEnemyOccupyAllSector = 92,
    ConquestFriendlyOccupyMoreSector = 93,
    ConquestEnemyOccupyMoreSector = 94,
    ConquestFriendlyTicketTakeLead = 95,
    ConquestEnemyTicketTakeLead = 96,
    ConquestSoonLose = 97,
    ConquestSoonWin = 98,
    ConquestSectorOccupyStatusChangedOffence = 99,
    ConquestSectorOccupyStatusChangedDefence = 100,
    ConquestTicketReach25PercentLead = 101,
    ConquestTicketReach25PercentFall = 102,
    ConquestTicketReach50PercentLead = 103,
    ConquestTicketReach50PercentFall = 104,
    ConquestTicketReach75PercentLead = 105,
    ConquestTicketReach75PercentFall = 106,
    ConquestGameStartOffence = 107,
    ConquestGameStartDefence = 108,
    ConquestGameOverOffenceVictory = 109,
    ConquestGameOverDefenceVictory = 110,
    ConquestGameOverOffenceDefeat = 111,
    ConquestGameOverDefenceDefeat = 112,
    ConquestGameOverOffenceDraw = 113,
    ConquestGameOverDefenceDraw = 114,
    FlagGameOverOffenceVictory = 115,
    FlagGameOverDefenceVictory = 116,
    FlagGameOverOffenceDefeat = 117,
    FlagGameOverDefenceDefeat = 118,
    FlagGameOverOffenceDraw = 119,
    FlagGameOverDefenceDraw = 120,
    CaptureTheFlagCamp0 = 121,
    CaptureTheFlagCamp1 = 122,
    CaptureFlagWeDroppedTheFlag = 123,
    CaptureFlagEnemyDroppedTheFlag = 124,
    CaptureFlagWeCaptureTheFlag = 125,
    CaptureFlagEnemyCaptureTheFlag = 126,
    CaptureFlagSelfCaptureTheFlag = 127,
    CaptureFlagWeGoal = 128,
    CaptureFlagEnemyGoal = 129,
    CaptureFlagWeRefresh = 130,
    CaptureFlagEnemyRefresh = 131,
    CaptureFlagWeRefreshAfterOccupied = 132,
    CaptureFlagEnemyRefreshAfterOccupied = 133,
    SuperiorityCampTriggerAddTimeOnFlagMode = 134,
    InferiorCampTriggerAddTimeOnFlagMode = 135,
    CommanderBeLocalPlayer = 136,
    CommanderNew = 137,
    CommanderHighThreatBeTarget = 138,
    CommanderHighThreatTarget = 139,
    CommanderFinishHighThreat = 140,
    CommanderFailHighThreat = 141,
    CommanderTempOccupyConcentratedFireSectorAnchorFriend = 142,
    CommanderTempOccupyConcentratedFireSectorAnchorEnemy = 143,
    CommanderFinishHoldConcentratedFireSectorAnchor = 144,
    CommanderFinishTakeConcentratedFireSectorAnchor = 145,
    CommanderFailConcentratedFireSectorAnchor = 146,
    CommanderOursBeOurConcentratedFireSectorAnchor = 147,
    CommanderTheirsBeOurConcentratedFireSectorAnchor = 148,
    CommanderOursBeTheirConcentratedFireSectorAnchor = 149,
    CommanderTheirsBeTheirConcentratedFireSectorAnchor = 150,
    CommanderHighThreatOrder = 151,
    CommanderConcentratedFireSectorAnchorOrder = 152,
    CommanderUseFastDeploySkill = 153,
    CommanderFastDeploySkillReady = 154,
    CommanderFastDeployDuration = 155,
    CommanderEnemyUseFastDeploySkill = 156,
    CommanderUseAttackReformSkill = 157,
    CommanderAttackReformSkillReady = 158,
    CommanderAttackReformDuration = 159,
    CommanderEnemyUseAttackReformSkill = 160,
    TeamLeaderBeLocalPlayer = 161,
    TeamLeaderNew = 162,
    CommanderChannelAdd = 163,
    CommanderChannelRemove = 164,
    CommanderChannelAddForSelfCamp = 165,
    GuideMobileBroadcastBreakthroughAttack = 166,
    GuideMobileBroadcastBreakthroughDefend = 167,
    GuideMobileBroadcastConquest = 168,
    GuideMobileAnchorFirstStartCapture = 169,
    ChristmasAmmoBoxInteractionSuccess = 170,
    SpringFestSatellitedishFirstSuccess = 171,
    SpringFestSatellitedishEasterEgg1Success = 172,
    SpringFestSatellitedishFinalEasterEggSuccess = 173,
    NavalBattleIntercontinentalBallisticMissileLaunch = 174,
    NavalBattleIntercontinentalBallisticMissileExplode = 175,
    FaultFoggyWeatherPhaseOne = 176,
    FaultFoggyWeatherPhaseTwo = 177,
    OBBreakthroughGameOverOffenceVictory = 178,
    OBBreakthroughGameOverDefenceVictory = 179,
    DestroyVehicle = 180,
    OBSectorAnchorControl = 181,
    OBSectorAnchorRecapture = 182,
    OBBreakthroughOvertime = 183,
    OBBreakthroughSectorCompletelyOccupied = 184,
    CampVehicleNumAvailable = 185,
    FreeBuildCoastalDefenseArtillery = 186,
    FreeBuildAntiAircraftGuns = 187,
    FreeBuildBunker = 188,
    FreeBuildMachineGun = 189,
    BreakthroughHardPointNewFocus = 190,
    BreakthroughHardPointDefenderFighting = 191,
    BreakthroughHardPointAttackerFighting = 192,
    BreakthroughHardPointFriendlyCapture = 193,
    BreakthroughHardPointEnemyCapture = 194,
    BreakthroughHardPointEnemySeizeTheTarget = 195,
    BreakthroughHardPointHardPointActive = 196,
    SelfActivateEarthquakeDevice = 197,
    EnemyActivateEarthquakeDevice = 198,
    SelfUndoEarthquakeDevice = 199,
    EnemyUndoEarthquakeDevice = 200,
    EarthquakeDeviceTriggerBigEarthquakeByGTI = 201,
    EarthquakeDeviceTriggerBigEarthquakeByHVK = 202,
    EarthquakeDeviceTriggerMidEarthquake = 203,
    LastButOneMidBeforeBigEarthquake = 204,
    LastMidBeforeBigEarthquake = 205,
    S1DelayToS2TriggerBigEarthquake = 206,
    S2InformEarthquakeDevice = 207,
    S2BigEarthquaking = 208,
    S2BigEarthquakePost = 209,
    S34BigEarthquakePost = 210,
    PreBigEarthquake = 211,
    ColosseumCountdownStart = 212,
    ColosseumTransportPlaneEvacuation = 213,
    ColosseumTransportPlaneLeafletDrop = 214,
    ColosseumPreAirDefenseWarning = 215,
    ColosseumAirDefenseWarningAndHugeRoar = 216,
    ColosseumRocketIntercept = 217,
    ColosseumRocketCrash = 218,
    ColosseumRocketCrashSequenceStopped = 219,
    ColosseumRocketInterceptGameOverOffenceVictory = 220,
    ColosseumRocketInterceptGameOverDefenceVictory = 221,
    ColosseumRocketInterceptGameOverOffenceDefeat = 222,
    ColosseumRocketInterceptGameOverDefenceDefeat = 223,
    ColosseumRocketCrashGameOverOffenceVictory = 224,
    ColosseumRocketCrashGameOverDefenceVictory = 225,
    ColosseumRocketCrashGameOverOffenceDefeat = 226,
    ColosseumRocketCrashGameOverDefenceDefeat = 227,
    DynamicLayoutTrigger = 228,
    DynamicSpawnHubTrigger = 229,
    CaptureFlagWeRecaptureTheFlag = 230,
    KillingOverloadStatePlayer = 231,
    EnterOverloadState = 232,
    BreakthroughRedEnvelopeDecelerate = 233,
    CaptureFlagWaitToRecaptureTheFlag = 234,
    HVTGameStart = 235,
    HVTBecomeHVTSelf = 236,
    HVTFriendlyRefresh = 237,
    HVTEnemyRefresh = 238,
    HVTFriendlyKilled = 239,
    HVTEnemyKilled = 240,
    FootballGameStart = 241,
    FootballGameAddNormalBall = 242,
    FootballGameAddChromaBall = 243,
    FootballGameBaseGoal = 244,
    FootballGameChromaGoal = 245,
    FootballGameHighlight = 246,
    FootballGameHighlightFail = 247,
    FootballGameSlotMachine = 248,
    FootballGameRainingBall = 249,
    FootballGameCountdown = 250,
    FootballGameOnSplitExecute = 251,
    FootballGameOnEnlargeExecute = 252,
    FootballGameOnSplitReady = 253,
    FootballGameOnEnlargeReady = 254,
    OnLootRefresh = 255,
    OnPickup_AirdropVehicleTicket = 256,
    OnPickup_TopTierLoot = 257,
    BreakthroughSubsidiaryAnchorSectorActived = 258,
    BreakthroughSubsidiaryAnchorHoldDefenseStarted = 259,
    BreakthroughSubsidiaryAnchorFullyControlled = 260,
    ControlModeGameStartOffence = 1280,
    ControlModeGameStartDefence = 1281,
    ControlModeSectorAdvanceNormal = 1282,
    ControlModeSectorAdvanceAboutToWin = 1283,
    ControlModeNewSectorUnlocked = 1284,
    ControlGameOverOffenceVictory = 1285,
    ControlGameOverDefenceVictory = 1286,
    ControlGameOverOffenceDefeat = 1287,
    ControlGameOverDefenceDefeat = 1288,
    ControlGameOverOffenceDraw = 1289,
    ControlGameOverDefenceDraw = 1290,
    ControlModeFriendlySectorAnchorActivated = 1291,
    ControlModeEnemySectorAnchorActivated = 1292,
    ControlModeAnchorChangedNeutral = 1293,
    ControlModeEnemySectorAdvanceNormal = 1294,
    ControlModeEnemySectorAdvanceAboutToWin = 1295,
    ControlModeAllDevices = 1296,
    ControlModeOvertimeTrigger = 1297,
    ControlModeFriendlySectorAnchorEndBonus = 1298,
    AutoSceneWeaponKillNotify = 1299,
    FinalOffensivePreview = 1300,
    FinalOffensiveBegin = 1301,
    FinalOffensiveRadio = 1302,
    SkylineFirstdeployLandTip = 1303,
    SkylineMissileExplodedTip = 1304,
    SkylineMissileExplodedWirelessDialog = 1305,
    SkylineTsunamiWaveHappenTip = 1306,
    SkylineTsunamiWaveHappenWirelessDialog = 1307,
    SkylineTsunamiWaveEnterMainAreaTip = 1308,
    SkylineTsunamiWaveEnterMainAreaWirelessDialog = 1309,
    SkylineRooftopAnchorActivedTip = 1310,
    SkylineRooftopAnchorActivedWirelessDialog = 1311,
    SkylineLowVotesWhenRooftopAnchorActivedTip = 1312,
    SkylineLowVotesWhenRooftopAnchorActivedWirelessDialog = 1313,
    DDayBrekthroughS1SubsidiaryAnchorFullyControlled = 1314,
    DDayBrekthroughS3Airplane31OffSite = 1315,
    DDayBrekthroughHavvkPasserbySayWave = 1316,
    DDayBrekthroughGtiPasserbySayWaterDown = 1317,
    MusicfestRadioMorseCode = 1318,
    MusicfestEntranceOpened = 1319,
    EscortApproachTugOfWarFirstInteractGTI = 1320,
    EscortApproachTugOfWarFirstInteractHVK = 1321,
    EscortApproachTugOfWarFirstCancelGTI = 1322,
    EscortApproachTugOfWarFirstCancelHVK = 1323,
    EscortApproachTugOfWarActivatedGTI = 1324,
    EscortApproachTugOfWarActivatedHVK = 1325,
    EscortApproachTugOfWarCanceledGTI = 1326,
    EscortApproachTugOfWarCanceledHVK = 1327,
    EscortApproachTugOfWarProgress50GTI = 1328,
    EscortApproachTugOfWarProgress50HVK = 1329,
    EscortApproachTugOfWarProgress100GTI = 1330,
    EscortApproachTugOfWarProgress100HVK = 1331,
    EscortApproachConvoyArrivedAndParkedGTI = 1332,
    EscortApproachConvoyArrivedAndParkedHVK = 1333,
    EscortVehicleLowHealthRepairTip = 1334,
    EscortVehicleAboutToKillOccupantRetreat = 1335,
    EscortVehicleBrokenDown = 1336,
    EscortVehicleReachedCheckpoint = 1337,
    EscortVehicleOneMinuteRemaining = 1338,
    EscortVehicleNonMainVehicleDestroyed = 1339,
    EscortVehicleHP01 = 1340,
    EscortVehicleHP02 = 1341,
    EscortVehicleHP03 = 1342,
    EscortVehicleHP04 = 1343,
    EscortVehicleHP05 = 1344,
    EscortVehicleHP06 = 1345,
    EscortVehicleHP07 = 1346,
    EscortVehicleHP08 = 1347,
    EscortVehicleHP09 = 1348,
    EscortVehicleHP10 = 1349,
    EscortVehicleProgress01 = 1350,
    EscortVehicleProgress02 = 1351,
    EscortVehicleProgress03 = 1352,
    EscortVehicleProgress04 = 1353,
    EscortVehicleProgress05 = 1354,
    EscortVehicleProgress06 = 1355,
    EscortVehicleProgress07 = 1356,
    EscortVehicleProgress08 = 1357,
    EscortVehicleProgress09 = 1358,
    EscortVehicleProgress10 = 1359,
    EscortSectorAnchorEmpty = 1360,
    EscortOvertimeBlackhawkPartiallyDown = 1361,
    EscortOvertimeBlackhawkAllDown = 1362,
    EscortOvertimeBlackhawkPilotRandom = 1363,
    EscortOvertimeGameOffence = 1364,
    EscortOvertimeGameDefence = 1365,
    VIPGameStart = 4000,
    VIPBecomeSelf = 4001,
    VIPFriendlyRefresh = 4002,
    VIPEnemyRefresh = 4003,
    VIPFriendlyKilled = 4004,
    VIPEnemyKilled = 4005,
    EblowRushGameStart = 5000,
    SafeSectorGameStart = 5001,
    SafeSectorGameCountdown = 5002,
    SafeSectorGameEndSurvive = 5003,
    SafeSectorGameEndDie = 5004,
    EblowRushGameLootRefresh = 5005,
    CommanderVehicleDeployPermissionGranted = 5205,
    FireWorkCountDown = 5505,
    HappyNewYear = 5506,
    AutoTriggerType = 100000,
    AutoTriggerType1 = 100001,
    AutoTriggerType2 = 100002,
    AutoTriggerType3 = 100003,
    AutoTriggerType4 = 100004,
    AutoTriggerType5 = 100005,
    AutoTriggerType6 = 100006,
    AutoTriggerType7 = 100007,
    AutoTriggerType8 = 100008,
    AutoTriggerType9 = 100009,
    AutoTriggerType10 = 100010,
    AutoTriggerType11 = 100011,
    AutoTriggerType12 = 100012,
    AutoTriggerType13 = 100013,
    AutoTriggerType14 = 100014,
    AutoTriggerType15 = 100015,
    AutoTriggerType16 = 100016,
    AutoTriggerType17 = 100017,
    AutoTriggerType18 = 100018,
    AutoTriggerType19 = 100019,
    AutoTriggerType20 = 100020,
    AutoTriggerType21 = 100021,
    AutoTriggerType22 = 100022,
    AutoTriggerType23 = 100023,
    AutoTriggerType24 = 100024,
    AutoTriggerType25 = 100025,
    AutoTriggerType26 = 100026,
    AutoTriggerType27 = 100027,
    AutoTriggerType28 = 100028,
    AutoTriggerType29 = 100029,
    AutoTriggerType30 = 100030,
    AutoTriggerType31 = 100031,
    AutoTriggerType32 = 100032,
    AutoTriggerType33 = 100033,
    AutoTriggerType34 = 100034,
    AutoTriggerType35 = 100035,
    AutoTriggerType36 = 100036,
    AutoTriggerType37 = 100037,
    AutoTriggerType38 = 100038,
    AutoTriggerType39 = 100039,
    AutoTriggerType40 = 100040,
    AutoTriggerType41 = 100041,
    AutoTriggerType42 = 100042,
    AutoTriggerType43 = 100043,
    AutoTriggerType44 = 100044,
    AutoTriggerType45 = 100045,
    AutoTriggerType46 = 100046,
    AutoTriggerType47 = 100047,
    AutoTriggerType48 = 100048,
    AutoTriggerType49 = 100049,
    AutoTriggerType50 = 100050,
    AutoTriggerType51 = 100051,
    AutoTriggerType52 = 100052,
    AutoTriggerType53 = 100053,
    AutoTriggerType54 = 100054,
    AutoTriggerType55 = 100055,
    AutoTriggerType56 = 100056,
    AutoTriggerType57 = 100057,
    AutoTriggerType58 = 100058,
    AutoTriggerType59 = 100059,
    AutoTriggerType60 = 100060,
    AutoTriggerType61 = 100061,
    AutoTriggerType62 = 100062,
    AutoTriggerType63 = 100063,
    AutoTriggerType64 = 100064,
    AutoTriggerType65 = 100065,
    AutoTriggerType66 = 100066,
    AutoTriggerType67 = 100067,
    AutoTriggerType68 = 100068,
    AutoTriggerType69 = 100069,
    AutoTriggerType70 = 100070,
    AutoTriggerType71 = 100071,
    AutoTriggerType72 = 100072,
    AutoTriggerType73 = 100073,
    AutoTriggerType74 = 100074,
    AutoTriggerType75 = 100075,
    AutoTriggerType76 = 100076,
    AutoTriggerType77 = 100077,
    AutoTriggerType78 = 100078,
    AutoTriggerType79 = 100079,
    AutoTriggerType80 = 100080,
    AutoTriggerType81 = 100081,
    AutoTriggerType82 = 100082,
    AutoTriggerType83 = 100083,
    AutoTriggerType84 = 100084,
    AutoTriggerType85 = 100085,
    AutoTriggerType86 = 100086,
    AutoTriggerType87 = 100087,
    AutoTriggerType88 = 100088,
    AutoTriggerType89 = 100089,
    AutoTriggerType90 = 100090,
    AutoTriggerType91 = 100091,
    AutoTriggerType92 = 100092,
    AutoTriggerType93 = 100093,
    AutoTriggerType94 = 100094,
    AutoTriggerType95 = 100095,
    AutoTriggerType96 = 100096,
    AutoTriggerType97 = 100097,
    AutoTriggerType98 = 100098,
    AutoTriggerType99 = 100099,
    AutoTriggerType100 = 100100,
};

// Enum /Script/Breakthrough.EBreakthroughVotePopupTipType (Form=2)
enum class EBreakthroughVotePopupTipType : uint8_t {
    None = 0,
    Accept = 1,
    Reject = 2,
    Waiting = 3,
    Timeout = 4,
};

// Enum /Script/Breakthrough.EBreakthroughVotePopupType (Form=2)
enum class EBreakthroughVotePopupType : uint8_t {
    Impeach = 0,
    Commander = 1,
    Leader = 2,
    VehicleApproval = 3,
    None = 255,
};

// Enum /Script/Breakthrough.EChangeableStatusType (Form=2)
enum class EChangeableStatusType : uint8_t {
    None = 0,
    Christmas2024 = 1,
    SpringFestival2025 = 2,
};

// Enum /Script/Breakthrough.EColosseumBigEventBranch (Form=2)
enum class EColosseumBigEventBranch : uint8_t {
    None = 0,
    RocketIntercept = 1,
    RocketCrash = 2,
};

// Enum /Script/Breakthrough.EColosseumBigEventLevelStage (Form=2)
enum class EColosseumBigEventLevelStage : uint8_t {
    None = 0,
    BeforeEvent = 1,
    BigEvent = 2,
};

// Enum /Script/Breakthrough.ECommanderBeforeRedeployAudioType (Form=2)
enum class ECommanderBeforeRedeployAudioType : uint8_t {
    None = 0,
    CommandersShow = 1,
    RedeployHint = 2,
    NormalTeamAudio = 3,
    GoldTeamAudio = 4,
    SelectDutyHint = 5,
    SelectDutyTip = 6,
    NormalTeamMemberAudio = 7,
    GoldTeamMemberAudio = 8,
    TeamListShow = 9,
    ShowCoolSandBox = 10,
};

// Enum /Script/Breakthrough.ECommanderVehicleApprovalState (Form=2)
enum class ECommanderVehicleApprovalState : uint8_t {
    None = 0,
    Pending = 1,
    Accepted = 2,
    Rejected = 3,
    TimeoutAccepted = 4,
};

// Enum /Script/Breakthrough.EContainerBoxSize (Form=2)
enum class EContainerBoxSize : uint8_t {
    Auto = 0,
    Small = 1,
    Medium = 2,
    Large = 3,
};

// Enum /Script/Breakthrough.EContainerFailReason (Form=2)
enum class EContainerFailReason : uint8_t {
    None = 0,
    NotFound = 1,
    NotStreamedIn = 2,
    WrongType = 3,
    AlreadySearched = 4,
    RequireExtraCondition = 5,
    CannotOpen = 6,
    Unreachable = 7,
    PlayerStuck = 8,
    Timeout = 9,
    PlayerNotControllable = 10,
};

// Enum /Script/Breakthrough.EContainerMountType (Form=2)
enum class EContainerMountType : uint8_t {
    Auto = 0,
    Floor = 1,
    Wall = 2,
    Hanging = 3,
};

// Enum /Script/Breakthrough.EContainerProbeResult (Form=2)
enum class EContainerProbeResult : uint8_t {
    None = 0,
    Direct = 1,
    PreferredYaw = 2,
    PreferredYawHit = 3,
    Candidate = 4,
    FallbackTop = 5,
    DowngradeToC = 6,
    Unreachable = 7,
};

// Enum /Script/Breakthrough.EControlStagePointType (Form=2)
enum class EControlStagePointType : uint8_t {
    None = 0,
    FriendlyTarget = 1,
    FriendlyOccupied = 2,
    EnemyTarget = 3,
    EnemyOccupied = 4,
    BothTarget = 5,
    Inactive = 6,
};

// Enum /Script/Breakthrough.EControlTopBarProgressType (Form=2)
enum class EControlTopBarProgressType : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
    Center = 3,
};

// Enum /Script/Breakthrough.ECurStage (Form=2)
enum class ECurStage : uint8_t {
    PreTeamConstruct = 0,
    OnTeamConstruct1 = 1,
    OnTeamConstruct2 = 2,
    PostTeamConstruct = 3,
};

// Enum /Script/Breakthrough.EDeviceControlState (Form=2)
enum class EDeviceControlState : uint8_t {
    Neutral = 0,
    Camp0 = 1,
    Camp1 = 2,
};

// Enum /Script/Breakthrough.EDynamicMusicCondition (Form=2)
enum class EDynamicMusicCondition : uint8_t {
    EInvalid = 0,
    EAttackerLeftVotes = 1,
    EDefenderLeftVotes = 2,
    ESectorOccupyProgress = 3,
    ELeftTime = 4,
    EOverTimeSectorOnlyOneAnchorOccupyProgress = 5,
    EOverTimeSectorMultiAnchorOccupyProgress = 6,
    EMax = 7,
};

// Enum /Script/Breakthrough.EEarthquakeType (Form=2)
enum class EEarthquakeType : uint8_t {
    None = 0,
    SmallEarthquake = 1,
    MidEarthquake = 2,
    BigEarthquake = 3,
};

// Enum /Script/Breakthrough.EEscortAnchorMode (Form=2)
enum class EEscortAnchorMode : uint8_t {
    Inactive = 0,
    ApproachMode = 1,
    RegroupMode = 2,
    EscortMode = 3,
};

// Enum /Script/Breakthrough.EEscortCarState (Form=2)
enum class EEscortCarState : uint8_t {
    Stopped = 0,
    Speed1 = 1,
    Speed2 = 2,
    Speed3 = 3,
    Contested = 4,
    NeedRepair = 5,
};

// Enum /Script/Breakthrough.EEscortHudPrewarmFlag (Form=2)
enum class EEscortHudPrewarmFlag : uint8_t {
    None = 0,
    ApproachTriggered = 1,
    SectorTransEnd = 2,
};

// Enum /Script/Breakthrough.EEscortMovementMode (Form=2)
enum class EEscortMovementMode : uint8_t {
    SplineDriven = 0,
    VehicleComponentDriven = 1,
};

// Enum /Script/Breakthrough.EEscortState (Form=2)
enum class EEscortState : uint8_t {
    Idle = 0,
    Escorting = 1,
    Repair = 2,
    CheckPoint = 3,
    BlockingObstacle = 4,
    End = 5,
};

// Enum /Script/Breakthrough.EEscortTaskMovementMode (Form=2)
enum class EEscortTaskMovementMode : uint8_t {
    SplineDriven = 0,
    VehicleComponentDriven = 1,
};

// Enum /Script/Breakthrough.EEscortTaskPhase (Form=2)
enum class EEscortTaskPhase : uint8_t {
    None = 0,
    Approach = 1,
    Regroup = 2,
    Escort = 3,
    Custom = 4,
    Finished = 5,
};

// Enum /Script/Breakthrough.EEscortTaskState (Form=2)
enum class EEscortTaskState : uint8_t {
    Idle = 0,
    Escorting = 1,
    Repair = 2,
    CheckPoint = 3,
    BlockingObstacle = 4,
    End = 5,
};

// Enum /Script/Breakthrough.EEscortTaskVOType (Form=2)
enum class EEscortTaskVOType : uint8_t {
    SwitchAttacker = 0,
    StopRepair = 1,
    BlockingObstacle = 2,
    CheckPoint = 3,
    SplineVO1 = 4,
    SplineVO2 = 5,
    SplineVO3 = 6,
    SplineVO4 = 7,
    SplineVO5 = 8,
    MAX = 9,
};

// Enum /Script/Breakthrough.EEscortVOType (Form=2)
enum class EEscortVOType : uint8_t {
    SwitchAttacker = 0,
    StopRepair = 1,
    BlockingObstacle = 2,
    CheckPoint = 3,
    SplineVO1 = 4,
    SplineVO2 = 5,
    SplineVO3 = 6,
    SplineVO4 = 7,
    SplineVO5 = 8,
    MAX = 9,
};

// Enum /Script/Breakthrough.EExplodeType (Form=2)
enum class EExplodeType : uint8_t {
    PlayerSkill = 0,
    Vehicle = 1,
    FieldSupport = 2,
    FieldSupportMissile = 3,
    FieldSupportThermobaric = 4,
};

// Enum /Script/Breakthrough.EFinalOffensiveTrigger (Form=2)
enum class EFinalOffensiveTrigger : uint8_t {
    None = 0,
    Time = 1,
    Score = 2,
    Sector = 3,
    Car = 4,
    FireRocket = 5,
};

// Enum /Script/Breakthrough.EFireWorkAreaType (Form=2)
enum class EFireWorkAreaType : uint8_t {
    EFireWorkAreaType_None = 0,
    EFireWorkAreaType_CN = 1,
    EFireWorkAreaType_GLOBAL = 2,
    EFireWorkAreaType_GA = 3,
};

// Enum /Script/Breakthrough.EFireWorkTimeZonePolicy (Form=2)
enum class EFireWorkTimeZonePolicy : uint8_t {
    LegacyBeijing = 0,
    DsLocalWallClock = 1,
    UtcOffsetMapping = 2,
    GAToBeijingGLToNewYork = 3,
    DsaIdMapping = 4,
};

// Enum /Script/Breakthrough.EFireWorksType (Form=2)
enum class EFireWorksType : uint8_t {
    EFireWorkType_None = 0,
    EFireWorkType_Big = 1,
    EFireWorkType_Sml = 2,
};

// Enum /Script/Breakthrough.EFireworkType (Form=2)
enum class EFireworkType : uint8_t {
    None = 0,
    SmallFirework = 1,
    LargeFirework = 2,
};

// Enum /Script/Breakthrough.EFlagAudioType (Form=2)
enum class EFlagAudioType : uint8_t {
    E_Flag_Raise = 0,
    E_Flag_Down = 1,
    E_Flag_MoveDownStop = 2,
    E_Flag_MoveTopStop = 3,
};

// Enum /Script/Breakthrough.EFlagStlyeType (Form=2)
enum class EFlagStlyeType : uint8_t {
    E_FlagNeutralType = 0,
    E_FlagDefenseType = 1,
    E_FlagOffenseType = 2,
};

// Enum /Script/Breakthrough.EFortificationBuildWeapon (Form=2)
enum class EFortificationBuildWeapon : uint8_t {
    EFortificationBuildWeapon_None = 0,
    EFortificationBuildWeapon_Hammer = 1,
};

// Enum /Script/Breakthrough.EFortificationType (Form=2)
enum class EFortificationType : uint8_t {
    EFortificationType_None = 0,
    EFortificationType_AmmoBox = 1,
    EFortificationType_SceneWeapon = 2,
    EFortificationType_BreakableItem = 3,
    EFortificationType_FreeConstruction = 4,
};

// Enum /Script/Breakthrough.EGlobalBuffAttributeType (Form=2)
enum class EGlobalBuffAttributeType : uint8_t {
    None = 0,
    MaxHp = 1,
    MaxSpeed = 2,
    MaxFov = 3,
};

// Enum /Script/Breakthrough.EImpendingDeathClickTgLogType (Form=2)
enum class EImpendingDeathClickTgLogType : uint8_t {
    None = 0,
    GiveUpButtonClick = 1,
    MayDayButtonClick = 2,
};

// Enum /Script/Breakthrough.EInteractNewYearEggsReturnCode (Form=2)
enum class EInteractNewYearEggsReturnCode : uint8_t {
    Success = 0,
    Error_OperatorCharacterNull = 1,
    Error_GameStateNull = 2,
    Error_OperatorPlayerStateNull = 3,
    Error_NoAuthority = 4,
    Error_OperatorNotInVehicle = 5,
};

// Enum /Script/Breakthrough.EInteractVehicleSupplyStationReturnCode (Form=2)
enum class EInteractVehicleSupplyStationReturnCode : uint8_t {
    Success = 0,
    Error_OperatorCharacterNull = 1,
    Error_GameStateNull = 2,
    Error_OperatorPlayerStateNull = 3,
    Error_NoAuthority = 4,
    Error_OperatorNotInVehicle = 5,
};

// Enum /Script/Breakthrough.EMusicfestRadioState (Form=2)
enum class EMusicfestRadioState : uint8_t {
    Idle = 0,
    Activated = 1,
    ExitPointOpened = 2,
    Completed = 3,
    WaitingForBeacon = 4,
};

// Enum /Script/Breakthrough.EOBBreakthroughHighThreadVehicleResult (Form=2)
enum class EOBBreakthroughHighThreadVehicleResult : uint8_t {
    Marked = 0,
    Failed = 1,
    Success = 2,
};

// Enum /Script/Breakthrough.EOBRankSkillTrackTarget (Form=2)
enum class EOBRankSkillTrackTarget : uint8_t {
    LocalOBCharacter = 0,
    CampCommander = 1,
};

// Enum /Script/Breakthrough.EOBSkillTipsShowType (Form=2)
enum class EOBSkillTipsShowType : uint8_t {
    Normal = 0,
    ExpandToMinimize = 1,
    ExpandToCollapse = 2,
};

// Enum /Script/Breakthrough.EOBSkillTipsType (Form=2)
enum class EOBSkillTipsType : uint8_t {
    Countdown = 0,
    KillNum = 1,
    ReviveCount = 2,
    ResultSuccess = 3,
    ResultFailed = 4,
    Default = 5,
};

// Enum /Script/Breakthrough.EOBVehiclePassengerState (Form=2)
enum class EOBVehiclePassengerState : uint8_t {
    EMPTY = 0,
    UNOCCUPIED = 1,
    OCCUPIED = 2,
};

// Enum /Script/Breakthrough.EOnePlayerOneSectorTLogDataType (Form=2)
enum class EOnePlayerOneSectorTLogDataType : uint8_t {
    None = 0,
    RedeployStayTime = 1,
    SwitchHeroStayTime = 2,
    BackpackStayTime = 3,
    KillNum = 4,
    DeathNum = 5,
    Score = 6,
    SpawnRebornFlag = 7,
    TeammateRebornOnMyRebornFlag = 8,
    HalfJoinGame = 9,
    EnterSectorAnchorNum = 10,
    EnterSectorAnchorTime = 11,
    EnterSectorAnchorFightTime = 12,
    SupportSkillAssist = 13,
    SupportSkillKill = 14,
    SupportSkillNum = 15,
    SwitchBag = 16,
    SwitchArmItem = 17,
    BuildOneSatellitedish = 18,
};

// Enum /Script/Breakthrough.EPlayerGamePlayImageState (Form=2)
enum class EPlayerGamePlayImageState : uint8_t {
    None = 0,
    UsingMed = 1,
    Driving = 2,
    ArmForce = 3,
    Dead = 4,
    Disconnect = 5,
    QuitGame = 6,
};

// Enum /Script/Breakthrough.ERankSkillBackgroundUIStyle (Form=2)
enum class ERankSkillBackgroundUIStyle : uint8_t {
    E_None = 0,
    E_CanUse = 1,
    E_CantUse = 2,
    E_Selected = 3,
};

// Enum /Script/Breakthrough.EReDeployVehicleItemViewUnDeployReason (Form=2)
enum class EReDeployVehicleItemViewUnDeployReason : uint8_t {
    None = 0,
    TriggerSingleUseLimitation = 1,
    NoAvailableVehicle = 2,
    VehicleSpawnerCD = 3,
    PlayerDeployVehicleCD = 4,
    GroupVehicleLimitReached = 5,
    InsufficientScore = 6,
    NeedCommanderApproval = 7,
    CommanderApprovalPending = 8,
    CommanderApprovalRejectedCD = 9,
    VehicleNotUnlocked = 10,
};

// Enum /Script/Breakthrough.ERebornPositionType (Form=2)
enum class ERebornPositionType : uint8_t {
    None = 0,
    Base = 1,
    Anchor = 2,
    Teammate = 3,
    Beacon = 4,
    VehicleOnBase = 5,
    VehicleOnTeammate = 6,
    VehicleOnSameCamp = 7,
};

// Enum /Script/Breakthrough.ERecycleFreeBuildFortificationReturnCode (Form=2)
enum class ERecycleFreeBuildFortificationReturnCode : uint8_t {
    Success = 0,
    Error_OperatorCharacterNull = 1,
    Error_NoSkillConfig = 2,
    Error_GameStateNull = 3,
    Error_OperatorPlayerStateNull = 4,
    Error_NoAuthority = 5,
    Error_SceneWeaponNull = 6,
    Error_PlayerInSceneWeapon = 7,
};

// Enum /Script/Breakthrough.ERedeployKeybordMoveDirection (Form=2)
enum class ERedeployKeybordMoveDirection : uint8_t {
    None = 0,
    Up = 1,
    Down = 2,
    Left = 3,
    Right = 4,
};

// Enum /Script/Breakthrough.ERedeployLockVehicleReturnCode (Form=2)
enum class ERedeployLockVehicleReturnCode : uint8_t {
    Success = 0,
    Error_SelectActorIdButNotFindActor = 1,
    Error_NotVehicle = 2,
};

// Enum /Script/Breakthrough.ERedeployLockVehicleSpawnerReturnCode (Form=2)
enum class ERedeployLockVehicleSpawnerReturnCode : uint8_t {
    Success = 0,
    Error_PlayerInRedeployCD = 1,
    Error_PlayerControllerIsNull = 2,
    Error_PlayerCharacterIsNull = 3,
    Error_PlayerStateIsNull = 4,
    Error_SpawnAreaHubCampError = 5,
    Error_VehicleTypeNotInSpawnAreaHub = 6,
    Error_VehicleSpawnerInCD = 7,
    Error_NoAvailableVehicleSpawner = 8,
    Error_VehicleSpawnerIsAllDeployed = 9,
    Error_CommanderVehicleApprovalRequired = 10,
};

// Enum /Script/Breakthrough.ERedeployMarkerType (Form=2)
enum class ERedeployMarkerType : uint8_t {
    None = 0,
    SectorText = 1,
    CampPoint = 2,
    CampPointWithVehicle = 3,
    VehicleSelectQuad = 4,
    SameCampRebornFlag = 5,
    EnemyCampRebornFlag = 6,
    TeamDie = 7,
    SameCampDie = 8,
    EnemyCampDie = 9,
    VehiclePoint = 10,
    NeutralVehiclePoint = 11,
    EnemyCampVehiclePoint = 12,
    SameCampVehiclePoint = 13,
    TeamVehiclePoint = 14,
    EnemyCampPoint = 15,
    SameCampPoint = 16,
    TeammatePoint = 17,
    SameTeamLeader = 18,
    SectorAnchorInBattle = 19,
    SectorAnchorNormal = 20,
    RebornFlag = 21,
    SelectedPoint = 22,
    RandomReborn = 23,
    StaticPoint = 24,
    TeamStaticPoint = 25,
    CampStaticPoint = 26,
    EnemyStaticPoint = 27,
    CaptureFlagBase = 28,
};

// Enum /Script/Breakthrough.ERedeployShowStage (Form=2)
enum class ERedeployShowStage : uint8_t {
    Global = 0,
    Zoom = 1,
};

// Enum /Script/Breakthrough.ERedeployStoreType (Form=2)
enum class ERedeployStoreType : uint8_t {
    ERedeployStore_None = 0,
    ERedeployStore_MainWeapon = 1,
    ERedeployStore_SecondaryWeapon = 2,
    ERedeployStore_MeleeWeapon = 3,
    ERedeployStore_ArmItem = 4,
    ERedeployStore_Vehicle = 5,
    ERedeployStore_WeaponPreset = 6,
    ERedeployStore_VehicleStore = 7,
    ERedeployStore_VehiclePartStore = 8,
    ERedeployStore_VehicleLeftPanel = 9,
};

// Enum /Script/Breakthrough.ERedeployZOrderInsideRedeployMarker (Form=2)
enum class ERedeployZOrderInsideRedeployMarker : uint8_t {
    None = 0,
    SelectQuad = 1,
    VehicleHub = 100,
    Top = 200,
};

// Enum /Script/Breakthrough.ERepositionReason (Form=2)
enum class ERepositionReason : uint8_t {
    None = 0,
    Expanding = 1,
    Retracting = 2,
    Insert = 3,
    Delete = 4,
};

// Enum /Script/Breakthrough.ERequestCancelAutoDeployReturnCode (Form=2)
enum class ERequestCancelAutoDeployReturnCode : uint8_t {
    Success = 0,
    Error_NotHighView = 1,
};

// Enum /Script/Breakthrough.ERequestLockTeammateLocationReturnCode (Form=2)
enum class ERequestLockTeammateLocationReturnCode : uint8_t {
    Success = 0,
    Error_RebornCharacterIsNull = 1,
    Error_RebornCharacterControllerIsNull = 2,
    Error_RebornCharacterNotSelf = 3,
    Error_HaveBeReborn = 4,
    Error_CharacterIsNull = 5,
    Error_OwnerPlayerStateIsNull = 6,
    Error_OwnerCharacterCampIsInvalid = 7,
    Error_GameStateIsNull = 8,
    Error_CurrentStageIsWaitingForPlayers = 9,
    Error_NotDead = 10,
    Error_CurrentStateIsNotHighView = 11,
    Error_InCD = 12,
    Error_SelectActorIdButNotFindActor = 13,
    Error_SelectEmpty = 14,
    Error_NotTeamPlayer = 15,
    Error_TeamPlayerDie = 16,
    Error_TeamPlayerInBattle = 17,
    Error_TeamPlayerCurrentStateCannotRedeploy = 18,
    Error_TeamPlayerNotInSafeZone = 19,
    Error_TeamPlayerInTransition = 20,
    Error_TeamPlayerInVehicle = 21,
    Error_VehicleFull = 22,
    Error_VehicleNotSelfCamp = 23,
    Error_VehicleNotInSafeZone = 24,
    Error_RebornFlagNotSelfCamp = 25,
    Error_RebornFlagNoAvailableTime = 26,
    Error_EnemySpawnAreaHub = 27,
    Error_SpawnAreaHubIsNotActive = 28,
    Error_SpawnAreaHubDisableFootSoldier = 29,
    Error_AnchorBeOccupy = 30,
    Error_SectorIsNotActive = 31,
    Error_PlayerDeployVehicleCD = 32,
    Error_LockedVehicleSpawnerNotInSpawnAreaHub = 33,
    Error_LockedVehicleSpawnerTypeNotMatch = 34,
    Error_VehicleTypeNotInSpawnAreaHub = 35,
    Error_VehicleSpawnerInCD = 36,
    Error_NoAvailableVehicleSpawner = 37,
    Error_VehicleSpawnerIsAlive = 38,
    Error_TeamMateNoSpace = 39,
    Error_SceneWeaponNotSameTeam = 40,
    Error_SwitchSceneWeaponToPlayerFailed = 41,
};

// Enum /Script/Breakthrough.ERequestRedeployReturnCode (Form=2)
enum class ERequestRedeployReturnCode : uint8_t {
    Success = 0,
    Error_RebornCharacterIsNull = 1,
    Error_RebornCharacterControllerIsNull = 2,
    Error_RebornCharacterNotSelf = 3,
    Error_HaveBeReborn = 4,
    Error_CharacterIsNull = 5,
    Error_OwnerPlayerStateIsNull = 6,
    Error_OwnerCharacterCampIsInvalid = 7,
    Error_CurrentArmBagHasDisableOrLockedWeaponItem = 8,
    Error_GameStateIsNull = 9,
    Error_CurrentStageIsWaitingForPlayers = 10,
    Error_NotDead = 11,
    Error_CurrentStateIsNotHighView = 12,
    Error_InCD = 13,
    Error_SelectActorIdButNotFindActor = 14,
    Error_SelectEmpty = 15,
    Error_SelectPlayerNotPreLock = 16,
    Error_SelectPlayerIdNotMatchPreLock = 17,
    Error_NotTeamPlayer = 18,
    Error_TeamPlayerDie = 19,
    Error_TeamPlayerInBattle = 20,
    Error_TeamPlayerCurrentStateCannotRedeploy = 21,
    Error_TeamPlayerNotInSafeZone = 22,
    Error_TeamPlayerInTransition = 23,
    Error_TeamPlayerInVehicle = 24,
    Error_VehicleIsDead = 25,
    Error_VehicleFull = 26,
    Error_VehicleNotSelfCamp = 27,
    Error_VehicleNotInSafeZone = 28,
    Error_RebornFlagNotSelfCamp = 29,
    Error_RebornFlagNoAvailableTime = 30,
    Error_NavMeshSystemIsNull = 31,
    Error_NavMeshIsNull = 32,
    Error_RebornFlagNotOnNavMesh = 33,
    Error_EnemySpawnAreaHub = 34,
    Error_SpawnAreaHubIsNotActive = 35,
    Error_SpawnAreaHubDisableFootSoldier = 36,
    Error_AnchorBeOccupy = 37,
    Error_SectorIsNotActive = 38,
    Error_PlayerDeployVehicleCD = 39,
    Error_PlayerDeployVehicleMoreSingleUseRestrict = 40,
    Error_LockedVehicleSpawnerNotInSpawnAreaHub = 41,
    Error_LockedVehicleSpawnerTypeNotMatch = 42,
    Error_VehicleTypeNotInSpawnAreaHub = 43,
    Error_VehicleSpawnerInCD = 44,
    Error_NoAvailableVehicleSpawner = 45,
    Error_VehicleSpawnerIsAlive = 46,
    Error_TeamMateNoSpace = 47,
    Error_SceneWeaponNotSameTeam = 48,
    Error_SwitchSceneWeaponToPlayerFailed = 49,
    Error_VehicleDeployDisabled = 50,
    Error_RedeployForbiddenBox = 51,
};

// Enum /Script/Breakthrough.ERescueFailureReason (Form=2)
enum class ERescueFailureReason : uint8_t {
    ERescue_None = 0,
    ERescue_Abandon_RescuerKilled = 1,
    ERescue_Abandon_RescuerGiveUp = 2,
};

// Enum /Script/Breakthrough.ERoundRedeployTLogDataType (Form=2)
enum class ERoundRedeployTLogDataType : uint8_t {
    None = 0,
    EnterFirstDeployViewTime = 1,
    BeginFirstDeployTime = 2,
    FirstOpenDeployViewTime = 3,
};

// Enum /Script/Breakthrough.ESectorAnchorFlagState (Form=2)
enum class ESectorAnchorFlagState : uint8_t {
    E_FlagDisActive = 0,
    E_FlagOwnedByDefense = 1,
    E_FlagDefenseLeading = 2,
    E_FlagNeutral = 3,
    E_FlagOffenseLeading = 4,
    E_FlagOwnedByOffense = 5,
};

// Enum /Script/Breakthrough.ESectorAnchorMarkerStatus (Form=2)
enum class ESectorAnchorMarkerStatus : uint8_t {
    None = 0,
    NeedRepair = 1,
    Normal = 2,
    Contested = 3,
};

// Enum /Script/Breakthrough.ESectorAnchorState (Form=2)
enum class ESectorAnchorState : uint8_t {
    DefendState = 0,
    DefendNeutral = 1,
    OffensiveNeutral = 2,
    OffensiveState = 3,
};

// Enum /Script/Breakthrough.ESlotCompType (Form=2)
enum class ESlotCompType : uint8_t {
    ESlotCompType_None = 0,
    ESlotCompType_Countdown = 1,
    ESlotCompType_Using = 2,
    ESlotCompType_Selected = 3,
    ESlotCompType_SmallLock = 4,
    ESlotCompType_Ban = 5,
    ESlotCompType_CommonPoint = 6,
    ESlotCompType_OnlyDFIcon = 7,
    ESlotCompType_Custom = 8,
    ESlotCompType_Check = 9,
    ESlotCompType_SlotCheck = 10,
};

// Enum /Script/Breakthrough.ESlotMachineFootballType (Form=2)
enum class ESlotMachineFootballType : uint8_t {
    LeadBall = 0,
    SplitBall = 1,
    HugeBall = 2,
    BouncyBall = 3,
    IceBall = 4,
    CannonBall = 5,
    Gold = 6,
};

// Enum /Script/Breakthrough.ETeammateStateType (Form=2)
enum class ETeammateStateType : uint8_t {
    ETeammateStateType_Normal = 0,
    ETeammateStateType_Dying = 1,
    ETeammateStateType_Dead = 2,
    ETeammateStateType_Disconnect = 3,
    ETeammateStateType_Escaped = 4,
    ETeammateStateType_QuitGame = 5,
    ETeammateStateType_Count = 6,
};

// Enum /Script/Breakthrough.ETugOfWarMtlData (Form=2)
enum class ETugOfWarMtlData : uint8_t {
    Percent0To2 = 0,
    Percent0To1000 = 1,
};

// Enum /Script/Breakthrough.EVehiclePassengerState (Form=2)
enum class EVehiclePassengerState : uint8_t {
    EMPTY = 0,
    UNOCCUPIED = 1,
    OCCUPIED = 2,
};

// Enum /Script/Breakthrough.EVehicleSceneWeaponType (Form=2)
enum class EVehicleSceneWeaponType : uint8_t {
    Vehicle = 0,
    SceneWeapon = 1,
    Skill = 2,
    FootSolider = 3,
};

// Enum /Script/Breakthrough.EVoteCurStage (Form=2)
enum class EVoteCurStage : uint8_t {
    PreTeamConstruct = 0,
    OnTeamConstruct1 = 1,
    OnTeamConstruct2 = 2,
    PostTeamConstruct = 3,
};

// ScriptStruct /Script/Breakthrough.AdminPanelPlayerStatItem (Size=0x70, Align=0x8)
struct FAdminPanelPlayerStatItem {
    ADFMPlayerState* PlayerState; // 0x0000(0x0008)
    FPlayerStatItem PlayerStat; // 0x0008(0x0068)
};

// ScriptStruct /Script/Breakthrough.AdminPanelTeamStat (Size=0x10, Align=0x8)
struct FAdminPanelTeamStat {
    TArray<FAdminPanelPlayerStatItem> TeamStat; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.AirdropTicketData (Size=0x18, Align=0x8)
struct FAirdropTicketData {
    int64_t VehicleID; // 0x0000(0x0008)
    int32_t VehicleUpgradeID; // 0x0008(0x0004)
    int32_t TicketCount; // 0x000C(0x0004)
    bool bUseAirdropTicketOnly; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/Breakthrough.AllBrokenActorsInSector (Size=0x10, Align=0x8)
struct FAllBrokenActorsInSector {
    TArray<TSoftObjectPtr<ABreakableItemBase>> BrokenActorList; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.AnchorSpawnAreaGroup (Size=0x10, Align=0x8)
struct FAnchorSpawnAreaGroup {
    TArray<TSoftObjectPtr<AAnchorSpawnArea>> Content; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.AreaActorInfo (Size=0x20, Align=0x8)
struct FAreaActorInfo {
    ADFMCharacter* Character; // 0x0000(0x0008)
    ADFMVehicleBase* Vehicle; // 0x0008(0x0008)
    FVector Location; // 0x0010(0x000C)
    int32_t Camp; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.AttachPositionToWeaponTypes (Size=0x18, Align=0x8)
struct FAttachPositionToWeaponTypes {
    EAttachPosition AttachPosition; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<EWeaponItemType> WeaponItemTypes; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.AttackReformTLogInfo (Size=0x20, Align=0x8)
struct FAttackReformTLogInfo {
    int32_t UseSkillTimeStamp; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> WaveCount; // 0x0008(0x0010)
    int32_t BenefitCount; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.BFInteractorBallRepState (Size=0x30, Align=0x4)
struct FBFInteractorBallRepState {
    FVector_NetQuantize100 Position; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
    FVector_NetQuantize100 LinearVelocity; // 0x0018(0x000C)
    float ServerTime; // 0x0024(0x0004)
    uint32_t DebugFrameCounter; // 0x0028(0x0004)
    uint8_t State; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/Breakthrough.BattleConcentratedFireRow (Size=0x60, Align=0x8)
struct FBattleConcentratedFireRow : public FDescRowBase {
    FName ConcentratedFireId; // 0x0010(0x0008)
    float CheckInterval; // 0x0018(0x0004)
    float CheckDelay; // 0x001C(0x0004)
    float DisableCheckProgress; // 0x0020(0x0004)
    float AttackerBehaviorScoreMultiplier; // 0x0024(0x0004)
    float DefenderBehaviorScoreMultiplier; // 0x0028(0x0004)
    float AttackerUnitTimeScoreMultiplierWhenActivated; // 0x002C(0x0004)
    float DefenderUnitTimeScoreMultiplierWhenActivated; // 0x0030(0x0004)
    int32_t AttackerBalanceScoreForTriggerDetection; // 0x0034(0x0004)
    int32_t DefenderBalanceScoreForTriggerDetection; // 0x0038(0x0004)
    int32_t AttackerBalanceScoreForCompleteCommand; // 0x003C(0x0004)
    int32_t DefenderBalanceScoreForCompleteCommand; // 0x0040(0x0004)
    float AttackerCommandTime; // 0x0044(0x0004)
    float DefenderCommandTime; // 0x0048(0x0004)
    float AttackerDoneCommanderScoreMultiplier; // 0x004C(0x0004)
    float DefenderDoneCommanderScoreMultiplier; // 0x0050(0x0004)
    float AttackerDoneCampScoreMultiplier; // 0x0054(0x0004)
    float DefenderDoneCampScoreMultiplier; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/Breakthrough.BattleFieldFootballConfigRow (Size=0x28, Align=0x8)
struct FBattleFieldFootballConfigRow : public FDescRowBase {
    FName MapFeatureTagName; // 0x0010(0x0008)
    float VOStartTime; // 0x0018(0x0004)
    float FootballSpawnTime; // 0x001C(0x0004)
    float HighLightTime; // 0x0020(0x0004)
    uint8_t HighLightScore; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/Breakthrough.BattleFieldFootballScoreConfigRow (Size=0x68, Align=0x8)
struct FBattleFieldFootballScoreConfigRow : public FDescRowBase {
    FName MapFeatureTagName; // 0x0010(0x0008)
    TMap<EBFFootballType, uint8_t> FootballScoreMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/Breakthrough.BattleFieldHighThreatVehicleRow (Size=0xD0, Align=0x8)
struct FBattleFieldHighThreatVehicleRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FHighThreatVehicleInfo> AttackerVehicleConfig; // 0x0018(0x0050)
    TMap<int32_t, FHighThreatVehicleInfo> DefenderVehicleConfig; // 0x0068(0x0050)
    float CheckHighThreatInterval; // 0x00B8(0x0004)
    float CheckCDWhileHighThreatDead; // 0x00BC(0x0004)
    float CommandRemainTime; // 0x00C0(0x0004)
    float AttackerDoneCommanderScoreMultiplier; // 0x00C4(0x0004)
    float DefenderDoneCommanderScoreMultiplier; // 0x00C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)
};

// ScriptStruct /Script/Breakthrough.BattleFieldMarkingItemData (Size=0x78, Align=0x8)
struct FBattleFieldMarkingItemData {
    EBattleFieldMarkingItemType ItemType; // 0x0000(0x0001)
    EQuickChatMarkingItemType QuickChatItemType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FText MarkingItemText; // 0x0008(0x0018)
    FText MarkingItemDetailText; // 0x0020(0x0018)
    FSoftObjectPath MarkingItemIcon; // 0x0038(0x0018)
    FString CharacterVOName; // 0x0050(0x0010)
    float VOPlayIntervals; // 0x0060(0x0004)
    FLinearColor SlateColor; // 0x0064(0x0010)
    ETacticalMarkingType TacticalMarkingType; // 0x0074(0x0001)
    uint8_t Pad_01[0x3]; // 0x0075(0x0003)
};

// ScriptStruct /Script/Breakthrough.BattleFieldMarkingItemArray (Size=0x10, Align=0x8)
struct FBattleFieldMarkingItemArray {
    TArray<FBattleFieldMarkingItemData> MarkingItemArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.BattleFieldNoHudMaskConfigRow (Size=0x48, Align=0x8)
struct FBattleFieldNoHudMaskConfigRow : public FTableRowBase {
    FName ConfigTag; // 0x0008(0x0008)
    bool bIsBlackList; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FName> HudNames; // 0x0018(0x0010)
    TArray<FName> RestoreHudNamesOnVehicle; // 0x0028(0x0010)
    TArray<FName> RestoreHudNamesOnRepair; // 0x0038(0x0010)
};

// ScriptStruct /Script/Breakthrough.BattleFieldQuestObjectiveTipData (Size=0xC0, Align=0x8)
struct FBattleFieldQuestObjectiveTipData {
    bool IsUpdateObjective; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString DescText; // 0x0008(0x0010)
    FString BriefDescText; // 0x0018(0x0010)
    FString ProgressText; // 0x0028(0x0010)
    EBattleFieldQuestObjectionState ObjState; // 0x0038(0x0001)
    EGoalType ObjType; // 0x0039(0x0001)
    uint8_t Pad_01[0x6]; // 0x003A(0x0006)
    int64_t QuestObjectiveID; // 0x0040(0x0008)
    bool bTimerStart; // 0x0048(0x0001)
    uint8_t Pad_02[0x3]; // 0x0049(0x0003)
    float TimeLimitSec; // 0x004C(0x0004)
    float TimeoutSec; // 0x0050(0x0004)
    int32_t QuestID; // 0x0054(0x0004)
    FString QuestName; // 0x0058(0x0010)
    FString QuestAwardIcon; // 0x0068(0x0010)
    FName QuestAwardID; // 0x0078(0x0008)
    FText QuestDesc; // 0x0080(0x0018)
    EBattleFieldQuestState QuestState; // 0x0098(0x0001)
    uint8_t Pad_03[0x3]; // 0x0099(0x0003)
    float QuestReward; // 0x009C(0x0004)
    FText QuestConditionDes; // 0x00A0(0x0018)
    bool bIsOnlyInGame; // 0x00B8(0x0001)
    uint8_t Pad_04[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct /Script/Breakthrough.BattleFieldSectorGroup (Size=0xD8, Align=0x8)
struct FBattleFieldSectorGroup {
    TArray<UBreakthroughSectorPointV2*> SectorPointV2ArrayLeft; // 0x0000(0x0010)
    TArray<UBreakthroughSectorPointV2*> SectorPointV2ArrayRight; // 0x0010(0x0010)
    TArray<UBreakthroughSectorAnchorProgress*> SectorAnchorProgressArray; // 0x0020(0x0010)
    UTextBlock* CountDownText; // 0x0030(0x0008)
    uint8_t Pad_00[0xA0]; // 0x0038(0x00A0)
};

// ScriptStruct /Script/Breakthrough.BattleRankSkillInfo (Size=0x28, Align=0x8)
struct FBattleRankSkillInfo {
    int32_t SectorID; // 0x0000(0x0004)
    int32_t CampID; // 0x0004(0x0004)
    int32_t SkillID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t UseSkillPlayerId; // 0x0010(0x0008)
    int32_t SkillUsingNum; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    uint64_t VehicleID; // 0x0020(0x0008)
};

// ScriptStruct /Script/Breakthrough.BattleSectorConcentratedFireRow (Size=0x68, Align=0x8)
struct FBattleSectorConcentratedFireRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FName> BattleSectorConcentratedFireData; // 0x0018(0x0050)
};

// ScriptStruct /Script/Breakthrough.BattleSectorDefines (Size=0x58, Align=0x8)
struct FBattleSectorDefines : public FDescRowBase {
    int32_t SerialNumber; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText SectorName; // 0x0018(0x0018)
    float MatchDuration; // 0x0030(0x0004)
    int32_t AddVoteNum; // 0x0034(0x0004)
    float SectorTransTime; // 0x0038(0x0004)
    float CommanderSectorTransTime; // 0x003C(0x0004)
    int32_t ForbidHalfJoinVoteNum; // 0x0040(0x0004)
    bool EnableHalfJoin; // 0x0044(0x0001)
    uint8_t Pad_01[0x3]; // 0x0045(0x0003)
    int32_t ForbidHalfJoinKillNum; // 0x0048(0x0004)
    float ForbidHalfJoinOccupyProgress; // 0x004C(0x0004)
    float EnableHalfJoinOccupyProgress; // 0x0050(0x0004)
    bool EnablePreloadTerrain; // 0x0054(0x0001)
    uint8_t Pad_02[0x3]; // 0x0055(0x0003)
};

// ScriptStruct /Script/Breakthrough.BattleSectorExtraData (Size=0x20, Align=0x4)
struct FBattleSectorExtraData {
    int32_t SerialNumber; // 0x0000(0x0004)
    int32_t AddVoteNum; // 0x0004(0x0004)
    int32_t ForbidHalfJoinVoteNum; // 0x0008(0x0004)
    uint8_t EnableHalfJoin; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    int32_t ForbidHalfJoinKillNum; // 0x0010(0x0004)
    float MatchDuration; // 0x0014(0x0004)
    float SectorTransTime; // 0x0018(0x0004)
    float CommanderSectorTransTime; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.BattleSectorExtraRow (Size=0x68, Align=0x8)
struct FBattleSectorExtraRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FBattleSectorExtraData> BattleSectorExtraDataMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/Breakthrough.BattleSupportTipsInfo (Size=0x38, Align=0x8)
struct FBattleSupportTipsInfo {
    bool bShowTips; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText ShowTipsText; // 0x0008(0x0018)
    FText StateTipsText; // 0x0020(0x0018)
};

// ScriptStruct /Script/Breakthrough.GlobalBuff (Size=0x70, Align=0x8)
struct FGlobalBuff : public FTableRowBase {
    int32_t BuffID; // 0x0008(0x0004)
    float DeployBuffDelay; // 0x000C(0x0004)
    float ReviveBuffDelay; // 0x0010(0x0004)
    bool PendingDeathBuffRemoval; // 0x0014(0x0001)
    bool DeathBuffRemoval; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float MaxHealthCap; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TMap<EGlobalBuffAttributeType, float> AttributeValues; // 0x0020(0x0050)
};

// ScriptStruct /Script/Breakthrough.BattlefieldGlobalBuffConfig (Size=0x20, Align=0x8)
struct FBattlefieldGlobalBuffConfig : public FTableRowBase {
    FName MapGlobalBuffsSettingTag; // 0x0008(0x0008)
    TArray<FGlobalBuff> GlobalBuffs; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.BehaviorScoreExtraByTagDataRow (Size=0x68, Align=0x8)
struct FBehaviorScoreExtraByTagDataRow : public FDescRowBase {
    FName ScoreConfigTag; // 0x0010(0x0008)
    TMap<FName, FBehaviorScoreExtraData> BehaviorScoreExtraData; // 0x0018(0x0050)
};

// ScriptStruct /Script/Breakthrough.BigEventIndependentQualityGM (Size=0x20, Align=0x8)
struct FBigEventIndependentQualityGM {
    TArray<EPerfGearQualityLevel> QualityLevels; // 0x0000(0x0010)
    TArray<FString> GMList; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.BigEventClientIndependentGMGroup (Size=0x10, Align=0x8)
struct FBigEventClientIndependentGMGroup {
    TArray<FBigEventIndependentQualityGM> QualityGMList; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.BigEventLevelStageConfig (Size=0x78, Align=0x8)
struct FBigEventLevelStageConfig {
    TArray<FString> NeedUnloadSubWorlds; // 0x0000(0x0010)
    bool bEnableHideImmWhenUnloadSubWorld; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TArray<FString> NeedLoadSubWorlds; // 0x0018(0x0010)
    bool bEnablePreLoadInDS; // 0x0028(0x0001)
    bool bEnablePreLoadInClient; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
    TArray<FString> NeedUnLoadLevels; // 0x0030(0x0010)
    TArray<FString> NeedLoadLevels; // 0x0040(0x0010)
    TArray<FString> NeedUnLoadPRTList; // 0x0050(0x0010)
    TArray<FString> NeedLoadPRTList; // 0x0060(0x0010)
    bool bClientNeedForceGlobalRefresh; // 0x0070(0x0001)
    bool bDSNeedLoad; // 0x0071(0x0001)
    bool bClientNeedLoad; // 0x0072(0x0001)
    uint8_t Pad_02[0x5]; // 0x0073(0x0005)
};

// ScriptStruct /Script/Breakthrough.BigEventQualityGMEntry (Size=0x30, Align=0x8)
struct FBigEventQualityGMEntry {
    TArray<EPerfGearQualityLevel> QualityLevels; // 0x0000(0x0010)
    TArray<FString> InstantGMList; // 0x0010(0x0010)
    TArray<FString> SyncGMList; // 0x0020(0x0010)
};

// ScriptStruct /Script/Breakthrough.BigEventQualitySequencePathData (Size=0x20, Align=0x8)
struct FBigEventQualitySequencePathData {
    EPerfGearQualityLevel QualityLevel; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath SequencePath; // 0x0008(0x0018)
};

// ScriptStruct /Script/Breakthrough.BigEventSeqAndLevelConfig (Size=0x88, Align=0x8)
struct FBigEventSeqAndLevelConfig {
    TArray<FString> NeedUnloadSubWorlds; // 0x0000(0x0010)
    TArray<FString> NeedLoadSubWorlds; // 0x0010(0x0010)
    FString NeedLoadLevel; // 0x0020(0x0010)
    FString NeedLoadLevelMobile; // 0x0030(0x0010)
    FString NeedLoadPRT; // 0x0040(0x0010)
    FString NeedLoadPRTMobile; // 0x0050(0x0010)
    TArray<FSoftObjectPath> CoorSequencePath; // 0x0060(0x0010)
    TArray<FBigEventQualitySequencePathData> CoorSequencePathMobile; // 0x0070(0x0010)
    FName DisableForbiddenAreaTagName; // 0x0080(0x0008)
};

// ScriptStruct /Script/Breakthrough.BigEventStageGMList (Size=0x20, Align=0x8)
struct FBigEventStageGMList {
    TArray<FBigEventQualityGMEntry> ClientQualityEntries; // 0x0000(0x0010)
    TArray<FString> DSGMCommands; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.BreakThroughAIControlDevicePressState (Size=0x1C, Align=0x4)
struct FBreakThroughAIControlDevicePressState {
    TWeakObjectPtr<AControlDevice> PressingControlDevice; // 0x0000(0x0008)
    uint8_t Pad_00[0x14]; // 0x0008(0x0014)
};

// ScriptStruct /Script/Breakthrough.BreakableBatchEntry (Size=0x40, Align=0x8)
struct FBreakableBatchEntry {
    FString Name; // 0x0000(0x0010)
    FString ObjectPath; // 0x0010(0x0010)
    FVector Location; // 0x0020(0x000C)
    int32_t GridIndex; // 0x002C(0x0004)
    FVector GridCenterLocation; // 0x0030(0x000C)
    bool bHasGridCenter; // 0x003C(0x0001)
    EBatchBreakFailReason FailReason; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
};

// ScriptStruct /Script/Breakthrough.BreakthroughDamageEventDataRow (Size=0x110, Align=0x8)
struct FBreakthroughDamageEventDataRow : public FTableRowBase {
    int32_t MapId; // 0x0008(0x0004)
    int32_t EventTriggerTimes; // 0x000C(0x0004)
    float EventDelayTime; // 0x0010(0x0004)
    float EventDuration; // 0x0014(0x0004)
    int32_t AfterBigEventFightBackTime; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<int32_t, int32_t> AfterBigEventVoteRatioFightBackTimeMap; // 0x0020(0x0050)
    int32_t IsAfterBigEventForceRebornOuter; // 0x0070(0x0004)
    int32_t IsAfterBigEventCoorAnchorOccupy; // 0x0074(0x0004)
    int32_t IsAfterBigEventRemoveCoorAnchor; // 0x0078(0x0004)
    EBigeventCoorAnchorPerformMode CoorAnchorPerformMode; // 0x007C(0x0001)
    uint8_t Pad_01[0x3]; // 0x007D(0x0003)
    TMap<uint64_t, int32_t> LegalAttackerValueIds; // 0x0080(0x0050)
    bool bIsUpdateSectorAnchorActiveStateAfterBigevent; // 0x00D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D1(0x0007)
    FString SectorIDAfterBigeventUpdateSectorAnchorActiveState; // 0x00D8(0x0010)
    TArray<bool> ActiveListAfterBigeventUpdateSectorAnchorActiveState; // 0x00E8(0x0010)
    TArray<int32_t> ActivateCampListAfterBigeventUpdateSectorAnchorActiveState; // 0x00F8(0x0010)
    bool bWhetherExtendFightBackTime; // 0x0108(0x0001)
    uint8_t Pad_03[0x3]; // 0x0109(0x0003)
    float ExtendFightBackTime; // 0x010C(0x0004)
};

// ScriptStruct /Script/Breakthrough.BreakthroughMapAutoScaleConfigRow (Size=0x18, Align=0x8)
struct FBreakthroughMapAutoScaleConfigRow : public FTableRowBase {
    FName MapID; // 0x0008(0x0008)
    bool bEnable; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float CoverRange; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.BreakthroughModeTgLogs (Size=0x48, Align=0x8)
struct FBreakthroughModeTgLogs {
    int32_t SectorID; // 0x0000(0x0004)
    int32_t CampID; // 0x0004(0x0004)
    int32_t SectorCostTime; // 0x0008(0x0004)
    int32_t ScoreMost; // 0x000C(0x0004)
    int32_t Scoreleast; // 0x0010(0x0004)
    int32_t ScoreAverage; // 0x0014(0x0004)
    int32_t AddLeftVotes; // 0x0018(0x0004)
    int32_t CurLeftVotes; // 0x001C(0x0004)
    int32_t StrikeBackStartTime; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString SectorActiveTime; // 0x0028(0x0010)
    FString SectorAnchorFirstEntryTime; // 0x0038(0x0010)
};

// ScriptStruct /Script/Breakthrough.BreakthroughNarrativeTipsDataRow (Size=0x18, Align=0x8)
struct FBreakthroughNarrativeTipsDataRow : public FTableRowBase {
    EBreakthroughNarrativeTipTriggerType TriggerType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t TriggerTypeSectorSerialNum; // 0x000C(0x0004)
    int32_t AutoTriggerReservedId; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.BreakthroughRedeploySelectPointTweenData (Size=0x1C, Align=0x4)
struct FBreakthroughRedeploySelectPointTweenData {
    uint8_t Pad_00[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct /Script/Breakthrough.BreakthroughSceneWeaponInfo (Size=0x8, Align=0x4)
struct FBreakthroughSceneWeaponInfo {
    int32_t SceneWeaponUsingNum; // 0x0000(0x0004)
    float SceneWeaponUsingTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.BreakthroughTimeCountDownConfig (Size=0x14, Align=0x4)
struct FBreakthroughTimeCountDownConfig {
    bool Visible; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float BeginTime; // 0x0004(0x0004)
    float OverTime; // 0x0008(0x0004)
    EBreakthroughGeneralTimeCountDownType TimeType; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    float YelloTimeLeft; // 0x0010(0x0004)
};

// ScriptStruct /Script/Breakthrough.BreakthroughTipInfo (Size=0x58, Align=0x8)
struct FBreakthroughTipInfo {
    EBreakthroughTipType Type; // 0x0000(0x0004)
    float TriggerTime; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
    int32_t PlayerCamp; // 0x0010(0x0004)
    int32_t CurDominantCamp; // 0x0014(0x0004)
    FName CapturePointName; // 0x0018(0x0008)
    int32_t PlayerTeam; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString CustomParameters; // 0x0028(0x0010)
    TArray<FString> CustomParameterArray; // 0x0038(0x0010)
    TArray<AActor*> CustomActors; // 0x0048(0x0010)
};

// ScriptStruct /Script/Breakthrough.MultiCampAudioConfig (Size=0x18, Align=0x8)
struct FMultiCampAudioConfig {
    int32_t CampID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> AudioEvents; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.BreakthroughTipsDataRow (Size=0x230, Align=0x8)
struct FBreakthroughTipsDataRow : public FAssetPakerPakPolicyRow {
    EBreakthroughTipType Type; // 0x0098(0x0004)
    uint8_t AutoTriggerReservedId; // 0x009C(0x0001)
    uint8_t Pad_00[0x3]; // 0x009D(0x0003)
    int32_t Order; // 0x00A0(0x0004)
    float Intervals; // 0x00A4(0x0004)
    bool bCanInterruptSameGroup; // 0x00A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00A9(0x0003)
    FName InterruptGroupName; // 0x00AC(0x0008)
    float VOPlayIntervals; // 0x00B4(0x0004)
    int32_t ValidDuration; // 0x00B8(0x0004)
    int32_t ValidShowDuration; // 0x00BC(0x0004)
    float ShowDuration; // 0x00C0(0x0004)
    ENotifyListener Listener; // 0x00C4(0x0001)
    ENotifyListener BlockedListener; // 0x00C5(0x0001)
    uint8_t Pad_02[0x2]; // 0x00C6(0x0002)
    TArray<FText> Texts; // 0x00C8(0x0010)
    EContentType ContentType; // 0x00D8(0x0001)
    uint8_t Pad_03[0x7]; // 0x00D9(0x0007)
    TArray<FText> SubTexts; // 0x00E0(0x0010)
    EContentType SubContentType; // 0x00F0(0x0001)
    uint8_t Pad_04[0x7]; // 0x00F1(0x0007)
    FString AudioStateGroup; // 0x00F8(0x0010)
    TArray<int32_t> MapType; // 0x0108(0x0010)
    TArray<EDFMGamePlayMode> GamePlayMode; // 0x0118(0x0010)
    TArray<EDFMGamePlaySubMode> GamePlaySubMode; // 0x0128(0x0010)
    ETipColorType ColorType; // 0x0138(0x0001)
    ETipLevelType StrongLevelType; // 0x0139(0x0001)
    EStrongTipsViewType StrongTipsViewType; // 0x013A(0x0001)
    EWeakTipsViewType WeakTipsViewType; // 0x013B(0x0001)
    int32_t RandomPlayCount; // 0x013C(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> OffenceAudioEvents; // 0x0140(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> DefenceAudioEvents; // 0x0150(0x0010)
    TArray<FMultiCampAudioConfig> MultiCampAudioEvents; // 0x0160(0x0010)
    TSoftObjectPtr<UObject> IconAsset; // 0x0170(0x0028)
    TArray<FText> SpeakerNameTexts; // 0x0198(0x0010)
    float XForCompare; // 0x01A8(0x0004)
    uint8_t Pad_05[0x4]; // 0x01AC(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ImmediateAudioEvent; // 0x01B0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BGMAudioEvent; // 0x01D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopBGMAudioEvent; // 0x0200(0x0028)
    bool bShowCountDown; // 0x0228(0x0001)
    uint8_t Pad_06[0x7]; // 0x0229(0x0007)
};

// ScriptStruct /Script/Breakthrough.MapNotifyTipsDataConfig (Size=0x198, Align=0x8)
struct FMapNotifyTipsDataConfig {
    EBreakthroughTipType Type; // 0x0000(0x0004)
    uint8_t AutoTriggerReservedId; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t Order; // 0x0008(0x0004)
    float Intervals; // 0x000C(0x0004)
    bool bCanInterruptSameGroup; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    FName InterruptGroupName; // 0x0014(0x0008)
    float VOPlayIntervals; // 0x001C(0x0004)
    int32_t ValidDuration; // 0x0020(0x0004)
    int32_t ValidShowDuration; // 0x0024(0x0004)
    float ShowDuration; // 0x0028(0x0004)
    ENotifyListener Listener; // 0x002C(0x0001)
    uint8_t Pad_02[0x3]; // 0x002D(0x0003)
    TArray<FText> Texts; // 0x0030(0x0010)
    EContentType ContentType; // 0x0040(0x0001)
    uint8_t Pad_03[0x7]; // 0x0041(0x0007)
    TArray<FText> SubTexts; // 0x0048(0x0010)
    EContentType SubContentType; // 0x0058(0x0001)
    uint8_t Pad_04[0x7]; // 0x0059(0x0007)
    FString AudioStateGroup; // 0x0060(0x0010)
    TArray<int32_t> MapType; // 0x0070(0x0010)
    TArray<EDFMGamePlayMode> GamePlayMode; // 0x0080(0x0010)
    TArray<EDFMGamePlaySubMode> GamePlaySubMode; // 0x0090(0x0010)
    ETipColorType ColorType; // 0x00A0(0x0001)
    ETipLevelType StrongLevelType; // 0x00A1(0x0001)
    EStrongTipsViewType StrongTipsViewType; // 0x00A2(0x0001)
    EWeakTipsViewType WeakTipsViewType; // 0x00A3(0x0001)
    int32_t RandomPlayCount; // 0x00A4(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> OffenceAudioEvents; // 0x00A8(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> DefenceAudioEvents; // 0x00B8(0x0010)
    TArray<FMultiCampAudioConfig> MultiCampAudioEvents; // 0x00C8(0x0010)
    TSoftObjectPtr<UObject> IconAsset; // 0x00D8(0x0028)
    TArray<FText> SpeakerNameTexts; // 0x0100(0x0010)
    float XForCompare; // 0x0110(0x0004)
    uint8_t Pad_05[0x4]; // 0x0114(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ImmediateAudioEvent; // 0x0118(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BGMAudioEvent; // 0x0140(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopBGMAudioEvent; // 0x0168(0x0028)
    bool bShowCountDown; // 0x0190(0x0001)
    uint8_t Pad_06[0x7]; // 0x0191(0x0007)
};

// ScriptStruct /Script/Breakthrough.BreakthroughTipsExtraDataRow (Size=0x20, Align=0x8)
struct FBreakthroughTipsExtraDataRow : public FTableRowBase {
    int32_t MapID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FMapNotifyTipsDataConfig> MapNotifyTipsDataConfigs; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.BreakthroughTipsTagRow (Size=0x20, Align=0x8)
struct FBreakthroughTipsTagRow : public FTableRowBase {
    FName MapNotifyTipsTag; // 0x0008(0x0008)
    TArray<FMapNotifyTipsDataConfig> MapNotifyTipsDataConfigs; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.BroadcastUIItemInfo (Size=0x10, Align=0x8)
struct FBroadcastUIItemInfo {
    int32_t ShowTipsIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UBreakthroughTipsWeakBroadcastView* UIItem; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.BuildPercentInfo (Size=0x10, Align=0x8)
struct FBuildPercentInfo {
    float CachedBuildPercent; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    ACharacter* CachedBuildCharacter; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.CSBLootItemRecord (Size=0x28, Align=0x8)
struct FCSBLootItemRecord {
    uint64_t ItemID; // 0x0000(0x0008)
    int32_t Count; // 0x0008(0x0004)
    int32_t ItemLevel; // 0x000C(0x0004)
    FString ItemName; // 0x0010(0x0010)
    bool bIDHidden; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/Breakthrough.CSBLootSummary (Size=0x10, Align=0x4)
struct FCSBLootSummary {
    int32_t TotalItemCount; // 0x0000(0x0004)
    int32_t HighQualityCount; // 0x0004(0x0004)
    int32_t MaxQuality; // 0x0008(0x0004)
    int32_t UniqueItemKindCount; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.CampOccupyConfig (Size=0x30, Align=0x8)
struct FCampOccupyConfig {
    int32_t CampId; // 0x0000(0x0004)
    float OccupySpeedFactor; // 0x0004(0x0004)
    TArray<TSoftObjectPtr<AAnchorSpawnArea>> InnerSpawnAreas; // 0x0008(0x0010)
    TArray<TSoftObjectPtr<AAnchorSpawnArea>> OuterSpawnAreas; // 0x0018(0x0010)
    ASpawnAreaHub* SpawnAreaHub; // 0x0028(0x0008)
};

// ScriptStruct /Script/Breakthrough.CampOccupyRuntimeData (Size=0x60, Align=0x8)
struct FCampOccupyRuntimeData {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
    int32_t AliveCharactersNum; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/Breakthrough.CaptureFlagModeFlagInfo (Size=0x20, Align=0x8)
struct FCaptureFlagModeFlagInfo {
    ABattleFlagAnchor* SelfFlagAnchor; // 0x0000(0x0008)
    ABattleFlag* SelfFlag; // 0x0008(0x0008)
    ABattleFlagAnchor* EnemyFlagAnchor; // 0x0010(0x0008)
    ABattleFlag* EnemyFlag; // 0x0018(0x0008)
};

// ScriptStruct /Script/Breakthrough.ChangeableTimeItemConfig (Size=0x10, Align=0x8)
struct FChangeableTimeItemConfig {
    FDateTime StartTime; // 0x0000(0x0008)
    FDateTime EndTime; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.ChangeableStatusConfigRow (Size=0x68, Align=0x8)
struct FChangeableStatusConfigRow : public FDescRowBase {
    EChangeableStatusType Type; // 0x0010(0x0001)
    bool bIsJudgeModeWhemUseCode; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    TArray<EDFMGamePlayMode> Modes; // 0x0018(0x0010)
    TArray<EDFMGamePlaySubMode> SubModes; // 0x0028(0x0010)
    TArray<uint64_t> EventItems; // 0x0038(0x0010)
    TArray<int32_t> HolidayEventItems; // 0x0048(0x0010)
    TArray<FChangeableTimeItemConfig> TimeBuckets; // 0x0058(0x0010)
};

// ScriptStruct /Script/Breakthrough.CollapseBigEventData (Size=0x1B8, Align=0x8)
struct FCollapseBigEventData {
    FVector2D FirstTimeInterval; // 0x0000(0x0008)
    FVector2D TimeInterval; // 0x0008(0x0008)
    FVector2D TimeIntervalAfterBigEvent; // 0x0010(0x0008)
    FVector2D BigEventDelayTimeInterval; // 0x0018(0x0008)
    float SafeTimeInterval; // 0x0020(0x0004)
    float WeightMidEarthquakeTrigger; // 0x0024(0x0004)
    int32_t MidEarthquakeTimeToBig; // 0x0028(0x0004)
    int32_t MidEarthquakeTimeToSmallEvent; // 0x002C(0x0004)
    TArray<FName> SectorIDToTriggerSmallEvents; // 0x0030(0x0010)
    float SmallEarthquakePreTime; // 0x0040(0x0004)
    float SmallEarthquakeGoingTime; // 0x0044(0x0004)
    float MidEarthquakePreTime; // 0x0048(0x0004)
    float MidEarthquakeGoingTime; // 0x004C(0x0004)
    float BigEarthquakePreTime; // 0x0050(0x0004)
    float BigEarthquakeGoingTime; // 0x0054(0x0004)
    float MidEarthquakeBreakRatioInBox; // 0x0058(0x0004)
    float BigEarthquakeBreakRatioInBox; // 0x005C(0x0004)
    TMap<FName, FName> SectorHighValueBreakableItemTags; // 0x0060(0x0050)
    float MidEarthquakeBreakRatioInTag; // 0x00B0(0x0004)
    float BigEarthquakeBreakRatioInTag; // 0x00B4(0x0004)
    FVector2D MidEarthquakeFirstBreakTimeInterval; // 0x00B8(0x0008)
    FVector2D BigEarthquakeFirstBreakTimeInterval; // 0x00C0(0x0008)
    float MidEarthquakeSecondBreakRatio; // 0x00C8(0x0004)
    float BigEarthquakeSecondBreakRatio; // 0x00CC(0x0004)
    FVector2D MidEarthquakeSecondBreakTimeInterval; // 0x00D0(0x0008)
    FVector2D BigEarthquakeSecondBreakTimeInterval; // 0x00D8(0x0008)
    float SmallPreEarthquakeBuildingEffectRatio; // 0x00E0(0x0004)
    float MidPreEarthquakeBuildingEffectRatio; // 0x00E4(0x0004)
    float BigPreEarthquakeBuildingEffectRatio; // 0x00E8(0x0004)
    float SmallDistToSelectPlayPreEarthquakeBuildingEffect; // 0x00EC(0x0004)
    float MidDistToSelectPlayPreEarthquakeBuildingEffect; // 0x00F0(0x0004)
    float BigDistToSelectPlayPreEarthquakeBuildingEffect; // 0x00F4(0x0004)
    bool bIsEnable1PWindEffectInEarthquake; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    FSoftClassPath WindFieldActorClassSoftPath; // 0x0100(0x0018)
    FVector WindHitPosOffsetInSmall; // 0x0118(0x000C)
    FVector WindHitPosOffsetInMid; // 0x0124(0x000C)
    FVector WindHitPosOffsetInBig; // 0x0130(0x000C)
    FVector WindPropertyInSmall; // 0x013C(0x000C)
    FVector WindPropertyInMid; // 0x0148(0x000C)
    FVector WindPropertyInBig; // 0x0154(0x000C)
    float WindToMaxStrenthTimeInSmall; // 0x0160(0x0004)
    float WindToMaxStrenthTimeInMid; // 0x0164(0x0004)
    float WindToMaxStrenthTimeInBig; // 0x0168(0x0004)
    float WindToMinStrenthTimeInSmall; // 0x016C(0x0004)
    float WindToMinStrenthTimeInMid; // 0x0170(0x0004)
    float WindToMinStrenthTimeInBig; // 0x0174(0x0004)
    TSubclassOf<UCameraShake> PreBigEarthquakeCameraShake; // 0x0178(0x0008)
    float PreBigEarthquakeCameraShakeScale; // 0x0180(0x0004)
    FVector WindHitPosOffsetInBigPre; // 0x0184(0x000C)
    FVector WindPropertyInBigPre; // 0x0190(0x000C)
    float WindToMaxStrenthTimeInBigPre; // 0x019C(0x0004)
    float WindToMinStrenthTimeInBigPre; // 0x01A0(0x0004)
    float S2BigEarthquakingBroadcastTipDelayTime; // 0x01A4(0x0004)
    float SmallPreEarthquakeBuildingSelectRatio; // 0x01A8(0x0004)
    float MidPreEarthquakeBuildingSelectRatio; // 0x01AC(0x0004)
    float BigPreEarthquakeBuildingSelectRatio; // 0x01B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x01B4(0x0004)
};

// ScriptStruct /Script/Breakthrough.ColosseumBigEventCountdownNodeConfig (Size=0x10, Align=0x4)
struct FColosseumBigEventCountdownNodeConfig {
    FName NodeName; // 0x0000(0x0008)
    float TriggerDelayAfterStart; // 0x0008(0x0004)
    EBreakthroughTipType TipType; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.ColosseumBigEventData (Size=0x28, Align=0x8)
struct FColosseumBigEventData {
    int32_t AttackCampID; // 0x0000(0x0004)
    int32_t DefenseCampID; // 0x0004(0x0004)
    float CountdownDuration; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FColosseumBigEventCountdownNodeConfig> CountdownNodeConfigs; // 0x0010(0x0010)
    float FinalContestDuration; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.ColosseumInterceptAnchorSequenceConfig (Size=0x28, Align=0x8)
struct FColosseumInterceptAnchorSequenceConfig {
    ABattleSectorAnchor* Anchor; // 0x0000(0x0008)
    TArray<FSoftObjectPath> SequencePath; // 0x0008(0x0010)
    TArray<FBigEventQualitySequencePathData> SequencePathMobile; // 0x0018(0x0010)
};

// ScriptStruct /Script/Breakthrough.CommanderModePlayerInfo (Size=0x30, Align=0x8)
struct FCommanderModePlayerInfo {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/Breakthrough.CommanderModeVotePlayerInfo (Size=0x20, Align=0x8)
struct FCommanderModeVotePlayerInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/Breakthrough.CommanderRankSkillTipInfo (Size=0xC, Align=0x4)
struct FCommanderRankSkillTipInfo {
    int32_t SkillID; // 0x0000(0x0004)
    EBreakthroughTipType TipType; // 0x0004(0x0004)
    EBreakthroughUIIconType IconType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Breakthrough.CommanderVehicleDeployApprovalItem (Size=0x30, Align=0x8)
struct FCommanderVehicleDeployApprovalItem {
    int32_t RequestId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t RequesterUin; // 0x0008(0x0008)
    ADFMPlayerState* RequesterPS; // 0x0010(0x0008)
    int32_t Camp; // 0x0018(0x0004)
    int32_t VehicleID; // 0x001C(0x0004)
    int32_t CountDown; // 0x0020(0x0004)
    int32_t RejectCD; // 0x0024(0x0004)
    int32_t ResultRemainTime; // 0x0028(0x0004)
    ECommanderVehicleApprovalState State; // 0x002C(0x0001)
    bool bGrantAllVehiclesInCurrentMatch; // 0x002D(0x0001)
    bool bGrantOnlyThisVehicleOnce; // 0x002E(0x0001)
    uint8_t Pad_01[0x1]; // 0x002F(0x0001)
};

// ScriptStruct /Script/Breakthrough.CommanderVehicleDeployLockConfigRow (Size=0x28, Align=0x8)
struct FCommanderVehicleDeployLockConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t DynamicLayoutID; // 0x0014(0x0004)
    int32_t SectorID; // 0x0018(0x0004)
    int32_t Camp; // 0x001C(0x0004)
    int32_t VehicleID; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.CommanderVehicleDeployOnceGrantItem (Size=0x10, Align=0x8)
struct FCommanderVehicleDeployOnceGrantItem {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t VehicleID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.CommanderVehicleThreatInfo (Size=0x28, Align=0x8)
struct FCommanderVehicleThreatInfo {
    int32_t Camp; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    ADFMVehicleBase* MarkingVehicle; // 0x0008(0x0008)
    AGPCharacter* MarkingCharacter; // 0x0010(0x0008)
    TArray<AGPCharacter*> AssistPlayers; // 0x0018(0x0010)
};

// ScriptStruct /Script/Breakthrough.ConquestTopBarScoreInfo (Size=0x8, Align=0x4)
struct FConquestTopBarScoreInfo {
    EConquestTopBarScoreType TopBarScoreType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t AddScore; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.ContainerSearchEntry (Size=0xC0, Align=0x8)
struct FContainerSearchEntry {
    FString Name; // 0x0000(0x0010)
    FString ObjectPath; // 0x0010(0x0010)
    FVector Location; // 0x0020(0x000C)
    EContainerMountType MountType; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    float PreferredYaw; // 0x0030(0x0004)
    EContainerBoxSize BoxSize; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
    TWeakObjectPtr<AInventoryPickup_Container> ResolvedContainer; // 0x0038(0x0008)
    EContainerFailReason FailReason; // 0x0040(0x0001)
    EContainerProbeResult ProbeResult; // 0x0041(0x0001)
    uint8_t Pad_02[0x2]; // 0x0042(0x0002)
    int32_t ElapsedMs; // 0x0044(0x0004)
    uint8_t State; // 0x0048(0x0001)
    uint8_t Pad_03[0x7]; // 0x0049(0x0007)
    TArray<FCSBLootItemRecord> LootItems; // 0x0050(0x0010)
    FCSBLootSummary LootSummary; // 0x0060(0x0010)
    bool LootReadbackOk; // 0x0070(0x0001)
    bool LootReadFailed; // 0x0071(0x0001)
    uint8_t Pad_04[0x2]; // 0x0072(0x0002)
    FVector MeshLocation; // 0x0074(0x000C)
    FRotator MeshRotation; // 0x0080(0x000C)
    FVector MeshExtent; // 0x008C(0x000C)
    FVector MeshForward; // 0x0098(0x000C)
    uint8_t Pad_05[0x4]; // 0x00A4(0x0004)
    FString PrimaryMeshType; // 0x00A8(0x0010)
    bool bHasMeshLocation; // 0x00B8(0x0001)
    bool bHasPreferredYaw; // 0x00B9(0x0001)
    bool bHasMeshExtent; // 0x00BA(0x0001)
    bool bHasMeshForward; // 0x00BB(0x0001)
    uint8_t Pad_06[0x4]; // 0x00BC(0x0004)
};

// ScriptStruct /Script/Breakthrough.ContributionAchievementRuleRow (Size=0x20, Align=0x8)
struct FContributionAchievementRuleRow : public FDescRowBase {
    EContributionAchievement Achievement; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t Threshold; // 0x0014(0x0004)
    int32_t TopN; // 0x0018(0x0004)
    int32_t Priority; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.ControlStageSectorConfig (Size=0x10, Align=0x8)
struct FControlStageSectorConfig {
    TArray<int32_t> SectorID; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.ControlStageConfig (Size=0x28, Align=0x8)
struct FControlStageConfig {
    TArray<FControlStageSectorConfig> CurrentStageSectorConfigs; // 0x0000(0x0010)
    int32_t StageScore; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FControlStageSectorConfig> ControlStageSectorConfigs; // 0x0018(0x0010)
};

// ScriptStruct /Script/Breakthrough.ControlDataRow (Size=0x38, Align=0x8)
struct FControlDataRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FControlStageConfig> ControlStageConfigs; // 0x0018(0x0010)
    float ExtraTime; // 0x0028(0x0004)
    float ExtraScore; // 0x002C(0x0004)
    float ExtraTimeOccupySpeedMultiplier; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/Breakthrough.ControlDeviceInteractSession (Size=0x14, Align=0x4)
struct FControlDeviceInteractSession {
    float StartServerTime; // 0x0000(0x0004)
    float TotalTime; // 0x0004(0x0004)
    float BaseProgress; // 0x0008(0x0004)
    int32_t InteractingCamp; // 0x000C(0x0004)
    uint8_t SessionCounter; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/Breakthrough.DesSocketEarthquakeFXData (Size=0x50, Align=0x10)
struct FDesSocketEarthquakeFXData {
    FName ParticleIDOverride; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
    FTransform Transform; // 0x0010(0x0030)
    EPerfGearQualityLevel LowestQuality; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)
};

// ScriptStruct /Script/Breakthrough.DeviceStageConfig (Size=0x20, Align=0x8)
struct FDeviceStageConfig {
    TArray<int32_t> ActiveDeviceIndices; // 0x0000(0x0010)
    int32_t StageOccupiedScore; // 0x0010(0x0004)
    bool bAnchorActive; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float OccupySpeedMultiplier; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.DeviceSystemRuntimeData (Size=0x14, Align=0x4)
struct FDeviceSystemRuntimeData {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/Breakthrough.ElectionChatInfo (Size=0x20, Align=0x8)
struct FElectionChatInfo {
    int32_t ChatType; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t SenderID; // 0x0008(0x0008)
    FString Message; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.ElectionItem (Size=0x10, Align=0x8)
struct FElectionItem {
    ADFMPlayerState* PS; // 0x0000(0x0008)
    int32_t ItemIndex; // 0x0008(0x0004)
    int32_t CurrentVoteNum; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.EscortConvoyVehicleEntry (Size=0x28, Align=0x8)
struct FEscortConvoyVehicleEntry {
    ADFMVehicleBase* Vehicle; // 0x0000(0x0008)
    ADFMVehiclePathFollowPath* PathFollowActor; // 0x0008(0x0008)
    AGPSplinePath* SplineActor; // 0x0010(0x0008)
    int32_t ConfigIndex; // 0x0018(0x0004)
    float CurrentDistance; // 0x001C(0x0004)
    float VehicleLength; // 0x0020(0x0004)
    bool bSpawnedBySystem; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/Breakthrough.EscortHelicopterFormationPathSwitchInfo (Size=0xC, Align=0x4)
struct FEscortHelicopterFormationPathSwitchInfo {
    FName PathGroupID; // 0x0000(0x0008)
    int32_t TargetWayPointIndex; // 0x0008(0x0004)
};

// ScriptStruct /Script/Breakthrough.EscortReinforceConfig (Size=0x30, Align=0x8)
struct FEscortReinforceConfig {
    AVehicleSpawner* ReinforceVO; // 0x0000(0x0008)
    float ReinforceSpeed; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    AGPSplinePath* ReinforcePath; // 0x0010(0x0008)
    float ReinforceDelay; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    AGPSplinePath* EscortPath; // 0x0020(0x0008)
    float EscortSpeed; // 0x0028(0x0004)
    bool AdjustEscortSpeed; // 0x002C(0x0001)
    uint8_t Pad_02[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/Breakthrough.EscortTaskConvoyEntry (Size=0x30, Align=0x8)
struct FEscortTaskConvoyEntry {
    int32_t SpawnerIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    ADFMVehicleBase* Vehicle; // 0x0008(0x0008)
    ADFMVehiclePathFollowPath* PathFollowActor; // 0x0010(0x0008)
    AGPSplinePath* SplineActor; // 0x0018(0x0008)
    float CurrentDistance; // 0x0020(0x0004)
    float VehicleLength; // 0x0024(0x0004)
    bool bSpawnedBySystem; // 0x0028(0x0001)
    bool bReachedTaskGoal; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/Breakthrough.EscortTaskVehicleRef (Size=0x20, Align=0x8)
struct FEscortTaskVehicleRef {
    int32_t SpawnerIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    AGPSplinePath* SplineActor; // 0x0008(0x0008)
    bool bStopAtSplineEnd; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float StopDistance; // 0x0014(0x0004)
    float Speed; // 0x0018(0x0004)
    bool bDestroyOnTaskEnd; // 0x001C(0x0001)
    bool bSyncArrivalTime; // 0x001D(0x0001)
    uint8_t Pad_02[0x2]; // 0x001E(0x0002)
};

// ScriptStruct /Script/Breakthrough.EscortTaskVehicleSpawnInfo (Size=0x58, Align=0x8)
struct FEscortTaskVehicleSpawnInfo {
    FName VehicleTag; // 0x0000(0x0008)
    bool bIsPrimary; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    ADFMVehicleBase* BoundVehicle; // 0x0010(0x0008)
    AVehicleSpawner* VehicleSpawner; // 0x0018(0x0008)
    FVector LocationOffset; // 0x0020(0x000C)
    FRotator Rotation; // 0x002C(0x000C)
    float MaxHP; // 0x0038(0x0004)
    float LockHPPercent; // 0x003C(0x0004)
    float StopHP; // 0x0040(0x0004)
    float RecoverHP; // 0x0044(0x0004)
    float MinThrottleInput; // 0x0048(0x0004)
    float MaxThrottleInput; // 0x004C(0x0004)
    float TargetDistanceCheckedThreshold; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/Breakthrough.EscortVehicleSpawnInfo (Size=0x68, Align=0x8)
struct FEscortVehicleSpawnInfo {
    bool IsPrimary; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    ADFMVehicleBase* BoundVehicle; // 0x0008(0x0008)
    FVector LocationOffset; // 0x0010(0x000C)
    FRotator Rotation; // 0x001C(0x000C)
    AGPSplinePath* SplineActor; // 0x0028(0x0008)
    AVehicleSpawner* VehicleSpawner; // 0x0030(0x0008)
    bool AdjustSpeed; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    FName VehicleTag; // 0x003C(0x0008)
    bool bGeneratePathFollowActor; // 0x0044(0x0001)
    bool bEnableObstacleDetectionOverride; // 0x0045(0x0001)
    uint8_t Pad_02[0x2]; // 0x0046(0x0002)
    float MaxHP; // 0x0048(0x0004)
    float LockHPPercent; // 0x004C(0x0004)
    float StopHP; // 0x0050(0x0004)
    float RecoverHP; // 0x0054(0x0004)
    float MinThrottleInput; // 0x0058(0x0004)
    float MaxThrottleInput; // 0x005C(0x0004)
    float TargetDistanceCheckedThreshold; // 0x0060(0x0004)
    uint8_t Pad_03[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/Breakthrough.ExpertBuffEntry (Size=0x78, Align=0x8)
struct FExpertBuffEntry {
    int64_t ExpertID; // 0x0000(0x0008)
    FGlobalBuff Buff; // 0x0008(0x0070)
};

// ScriptStruct /Script/Breakthrough.ExpertGlobalBuffs (Size=0x20, Align=0x8)
struct FExpertGlobalBuffs : public FTableRowBase {
    FName ExpertBuffsSettingTag; // 0x0008(0x0008)
    TArray<FExpertBuffEntry> ExpertBuffs; // 0x0010(0x0010)
};

// ScriptStruct /Script/Breakthrough.FadingDirectionConfigRow (Size=0x18, Align=0x8)
struct FFadingDirectionConfigRow : public FTableRowBase {
    FName BreakthroughMapName; // 0x0008(0x0008)
    bool bIsVertical; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/Breakthrough.FastRedeployTLogInfo (Size=0xC, Align=0x4)
struct FFastRedeployTLogInfo {
    int32_t UseSkillTimeStamp; // 0x0000(0x0004)
    int32_t Score; // 0x0004(0x0004)
    int32_t BenefitCount; // 0x0008(0x0004)
};

// ScriptStruct /Script/Breakthrough.FestivalItemConfigRow (Size=0xE0, Align=0x10)
struct FFestivalItemConfigRow : public FTableRowBase {
    EBattleFieldMapFutureTag MapFeatureTag; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t Priority; // 0x000C(0x0004)
    TSoftObjectPtr<UStaticMesh> ItemMesh; // 0x0010(0x0028)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)
    FTransform NewMeshTransformOffset; // 0x0040(0x0030)
    FName DropEffectId; // 0x0070(0x0008)
    TSoftObjectPtr<UMaterialInterface> ItemMaterial; // 0x0078(0x0028)
    TSoftObjectPtr<UPaperSprite> TopBarIconSprite; // 0x00A0(0x0028)
    int32_t PlayerWidgetType; // 0x00C8(0x0004)
    EScoreName PickUpScoreName; // 0x00CC(0x0004)
    int32_t MaxSpeedBuffID; // 0x00D0(0x0004)
    int32_t MaxHealthBuffID; // 0x00D4(0x0004)
    uint8_t Pad_02[0x8]; // 0x00D8(0x0008)
};

// ScriptStruct /Script/Breakthrough.FinalOffensiveConfigArgs (Size=0x8, Align=0x4)
struct FFinalOffensiveConfigArgs {
    int32_t Argument1; // 0x0000(0x0004)
    int32_t Argument2; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.FinalOffensiveConfigRow (Size=0xC0, Align=0x8)
struct FFinalOffensiveConfigRow : public FDescRowBase {
    int32_t MapId; // 0x0010(0x0004)
    bool bIsActive; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TMap<EFinalOffensiveTrigger, FFinalOffensiveConfigArgs> TriggerConfigs; // 0x0018(0x0050)
    TMap<EFinalOffensiveTrigger, FFinalOffensiveConfigArgs> TriggerEfeectConfigs; // 0x0068(0x0050)
    FName VideoRowName; // 0x00B8(0x0008)
};

// ScriptStruct /Script/Breakthrough.FireWorkDsaIdMappingGroup (Size=0x18, Align=0x8)
struct FFireWorkDsaIdMappingGroup {
    int32_t TargetUtcOffsetMinutes; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FString> SourceDsaIdcNames; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.FireWorkUtcOffsetMappingGroup (Size=0x18, Align=0x8)
struct FFireWorkUtcOffsetMappingGroup {
    int32_t TargetUtcOffsetMinutes; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int32_t> SourceUtcOffsetMinutes; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.FireWorkTimeZonePolicy (Size=0x38, Align=0x8)
struct FFireWorkTimeZonePolicy {
    EFireWorkTimeZonePolicy Policy; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<int32_t> DsWallClockAllowedOffsets; // 0x0008(0x0010)
    TArray<FFireWorkUtcOffsetMappingGroup> MappingGroups; // 0x0018(0x0010)
    TArray<FFireWorkDsaIdMappingGroup> DsaIdMappingGroups; // 0x0028(0x0010)
};

// ScriptStruct /Script/Breakthrough.FireWorkRoundsConfig (Size=0x18, Align=0x8)
struct FFireWorkRoundsConfig {
    TArray<AActor*> FireWorkLocation; // 0x0000(0x0010)
    float LastRoundFireWorkSmlPlayTime; // 0x0010(0x0004)
    float LastRoundFireWorkBigPlayTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.FireWorkConfig (Size=0x18, Align=0x8)
struct FFireWorkConfig {
    EFireWorksType FireWorkType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FFireWorkRoundsConfig> FireWorkRoundsConfig; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.FireWorkAreaConfig (Size=0x88, Align=0x8)
struct FFireWorkAreaConfig {
    EFireWorkAreaType FireWorkAreaType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FFireWorkConfig> FireWorkConfig; // 0x0008(0x0010)
    FString BigFireWorkTime; // 0x0018(0x0010)
    float BigBeforeEventTime; // 0x0028(0x0004)
    float BigEventDelayTime; // 0x002C(0x0004)
    FString SmlFireWorkTime; // 0x0030(0x0010)
    float SmlBeforeEventTime; // 0x0040(0x0004)
    FName SmallFireworkTag; // 0x0044(0x0008)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    FFireWorkTimeZonePolicy TimeZonePolicy; // 0x0050(0x0038)
};

// ScriptStruct /Script/Breakthrough.FootballImpulseScaleData (Size=0x20, Align=0x8)
struct FFootballImpulseScaleData : public FDescRowBase {
    uint64_t AttackerValueId; // 0x0010(0x0008)
    EDamageSystemDamageType DamageType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float ImpulseScale; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.FootballPhysicsEffectConfig (Size=0x40, Align=0x8)
struct FFootballPhysicsEffectConfig : public FTableRowBase {
    EBFFootballEffectType EffectType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float BallMass; // 0x000C(0x0004)
    float MaxSpeed; // 0x0010(0x0004)
    float LinearDamping; // 0x0014(0x0004)
    float AngularDamping; // 0x0018(0x0004)
    float KickBaseStrength; // 0x001C(0x0004)
    float KickVelocityMultiplier; // 0x0020(0x0004)
    float KickRestitution; // 0x0024(0x0004)
    float SleepSpeedThreshold; // 0x0028(0x0004)
    float SleepTime; // 0x002C(0x0004)
    float WakeSpeedThreshold; // 0x0030(0x0004)
    float KickUpwardBase; // 0x0034(0x0004)
    float KickUpwardVelScale; // 0x0038(0x0004)
    float KickUpwardMax; // 0x003C(0x0004)
};

// ScriptStruct /Script/Breakthrough.FrameTask (Size=0x10, Align=0x8)
struct FFrameTask {
    uint64_t ItemID; // 0x0000(0x0008)
    URedeployChooseItemGroupView* ParentWidget; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.FreeBuildFortificationRepairData (Size=0x14, Align=0x4)
struct FFreeBuildFortificationRepairData {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/Breakthrough.HVTDamageRecord (Size=0xC, Align=0x4)
struct FHVTDamageRecord {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/Breakthrough.HighThreatVehicleInfo (Size=0x10, Align=0x4)
struct FHighThreatVehicleInfo {
    int32_t VehicleID; // 0x0000(0x0004)
    int32_t ThreatValue; // 0x0004(0x0004)
    float ScoreToThreatRatio; // 0x0008(0x0004)
    float BehaviorScoreMultiplier; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.JobDetailInfoForCaptureFlag (Size=0x30, Align=0x8)
struct FJobDetailInfoForCaptureFlag {
    ADFMAIPlayerController* Controller; // 0x0000(0x0008)
    float JobTime; // 0x0008(0x0004)
    FVector FlagLocation; // 0x000C(0x000C)
    ABattleFlagAnchor* JobTarget; // 0x0018(0x0008)
    ABattleFlag* BattleFlag; // 0x0020(0x0008)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/Breakthrough.KillFeedbackEvent (Size=0x60, Align=0x8)
struct FKillFeedbackEvent {
    EScoreName ScoreName; // 0x0000(0x0004)
    int32_t Score; // 0x0004(0x0004)
    FSoftObjectPath Sprite; // 0x0008(0x0018)
    FLinearColor SpriteColor; // 0x0020(0x0010)
    FText Desc; // 0x0030(0x0018)
    FString Audio; // 0x0048(0x0010)
    int32_t Distance; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/Breakthrough.LootAppearsArray (Size=0x10, Align=0x8)
struct FLootAppearsArray {
    TArray<ALootAppears*> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.LootAppearsLevelRange (Size=0x8, Align=0x4)
struct FLootAppearsLevelRange {
    int32_t MinCount; // 0x0000(0x0004)
    int32_t MaxCount; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.MapGemGameSettings (Size=0x58, Align=0x8)
struct FMapGemGameSettings : public FDescRowBase {
    FName HeatMapTag; // 0x0010(0x0008)
    FGemGameSettings GemGameSettings; // 0x0018(0x0040)
};

// ScriptStruct /Script/Breakthrough.MapVehicleIgnoreConfig (Size=0x18, Align=0x8)
struct FMapVehicleIgnoreConfig {
    FName MapID; // 0x0000(0x0008)
    TArray<int32_t> IgnoredVehicleIDs; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.MidWithdrawalTLogInfo (Size=0x24, Align=0x4)
struct FMidWithdrawalTLogInfo {
    int32_t SectorID; // 0x0000(0x0004)
    float JoinGameTime; // 0x0004(0x0004)
    float MidWithdrawalTime; // 0x0008(0x0004)
    int32_t AttackerLeftVotes; // 0x000C(0x0004)
    float SectorRemainTime; // 0x0010(0x0004)
    int32_t TotalKillNum; // 0x0014(0x0004)
    int32_t TotalDeathNum; // 0x0018(0x0004)
    int32_t TotalRankScore; // 0x001C(0x0004)
    int32_t TeammateNum; // 0x0020(0x0004)
};

// ScriptStruct /Script/Breakthrough.MusicfestCodeData (Size=0x28, Align=0x8)
struct FMusicfestCodeData {
    FName ConfigId; // 0x0000(0x0008)
    FString CoordinateText; // 0x0008(0x0010)
    FString MorseCodeText; // 0x0018(0x0010)
};

// ScriptStruct /Script/Breakthrough.MusicfestExtractionPointRepData (Size=0x28, Align=0x4)
struct FMusicfestExtractionPointRepData {
    FVector ExtractionCenterZeroOrigin; // 0x0000(0x000C)
    FVector ExtractionBoxExtent; // 0x000C(0x000C)
    FVector ExtractionBoxOffset; // 0x0018(0x000C)
    int32_t ReplicationId; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.OBBreakthroughCampMatchStat (Size=0x30, Align=0x8)
struct FOBBreakthroughCampMatchStat {
    int32_t CampID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString CampIconUrl; // 0x0008(0x0010)
    FString CampName; // 0x0018(0x0010)
    int32_t CampWinNum; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Breakthrough.OBBreakthroughMissileKillInfo (Size=0x18, Align=0x8)
struct FOBBreakthroughMissileKillInfo {
    uint64_t KillerPlayerUin; // 0x0000(0x0008)
    int32_t TotalKillPlayerNums; // 0x0008(0x0004)
    int32_t TotalDestroyVehicleNums; // 0x000C(0x0004)
    int32_t TotalDestroyRebornFlagNums; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.SkillStateEntry (Size=0xC, Align=0x4)
struct FSkillStateEntry {
    int32_t RankSkillID; // 0x0000(0x0004)
    ESkillUIState State; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t SkillCost; // 0x0008(0x0004)
};

// ScriptStruct /Script/Breakthrough.OBBreakthroughRankSkillState (Size=0x18, Align=0x8)
struct FOBBreakthroughRankSkillState {
    uint64_t PlayerUin; // 0x0000(0x0008)
    TArray<FSkillStateEntry> RankSkillStateList; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.OBBreakthroughRebornInfo (Size=0x10, Align=0x8)
struct FOBBreakthroughRebornInfo {
    uint64_t RebornFlagActorId; // 0x0000(0x0008)
    int32_t RebornPlayerNums; // 0x0008(0x0004)
    bool bIsDestroyed; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/Breakthrough.OBBreakthroughSkillBroadcastInfo (Size=0x38, Align=0x8)
struct FOBBreakthroughSkillBroadcastInfo {
    FString PlayerName; // 0x0000(0x0010)
    uint64_t PlayerUin; // 0x0010(0x0008)
    int32_t CampId; // 0x0018(0x0004)
    int32_t SkillId; // 0x001C(0x0004)
    float ServerSkillStartTime; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    uint64_t TargetSkillActorId; // 0x0028(0x0008)
    float SkillDuration; // 0x0030(0x0004)
    EOBBreakthroughHighThreadVehicleResult HighThreadVehicleResult; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/Breakthrough.OBSkillTipsShowTypeInfo (Size=0x14, Align=0x4)
struct FOBSkillTipsShowTypeInfo {
    int32_t SkillId; // 0x0000(0x0004)
    float ExpandShowTime; // 0x0004(0x0004)
    float CollapseShowTime; // 0x0008(0x0004)
    float MinimizeShowTime; // 0x000C(0x0004)
    EOBSkillTipsType OBSkillTipsType; // 0x0010(0x0001)
    EOBSkillTipsShowType OBSkillTipsShowType; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/Breakthrough.OBSkillTipsConfigInfo (Size=0x50, Align=0x8)
struct FOBSkillTipsConfigInfo {
    FOBBreakthroughSkillBroadcastInfo OBBreakthroughSkillBroadcastInfo; // 0x0000(0x0038)
    FOBSkillTipsShowTypeInfo OBSkillTipsShowTypeInfo; // 0x0038(0x0014)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/Breakthrough.ObjectiveSectorInfoForAi (Size=0x98, Align=0x8)
struct FObjectiveSectorInfoForAi {
    ESectorAnchorFlagState state; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t AttackCampBotNum; // 0x0004(0x0004)
    TArray<ADFMCharacter*> AttackCampBots; // 0x0008(0x0010)
    int32_t AttackFlankBotNum; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<ADFMCharacter*> AttackFlankBots; // 0x0020(0x0010)
    int32_t DefendCampBotNum; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
    TArray<ADFMCharacter*> DefendCampBots; // 0x0038(0x0010)
    int32_t DefendFlankBotNum; // 0x0048(0x0004)
    uint8_t Pad_03[0x4]; // 0x004C(0x0004)
    TArray<ADFMCharacter*> DefendFlankBots; // 0x0050(0x0010)
    int32_t AttackNumInSector; // 0x0060(0x0004)
    int32_t AttackBotNumInSector; // 0x0064(0x0004)
    TArray<ADFMCharacter*> AttackBotsInSector; // 0x0068(0x0010)
    int32_t DefendNumInSector; // 0x0078(0x0004)
    int32_t DefendBotNumInSector; // 0x007C(0x0004)
    TArray<ADFMCharacter*> DefendBotsInSector; // 0x0080(0x0010)
    int32_t Priority; // 0x0090(0x0004)
    uint8_t Pad_04[0x4]; // 0x0094(0x0004)
};

// ScriptStruct /Script/Breakthrough.OccupyTimeoutUIData (Size=0xC, Align=0x4)
struct FOccupyTimeoutUIData {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/Breakthrough.OnePlayerOneSectorData (Size=0x30, Align=0x8)
struct FOnePlayerOneSectorData {
    int32_t InIntData; // 0x0000(0x0004)
    int32_t InIntData1; // 0x0004(0x0004)
    float InFloatData; // 0x0008(0x0004)
    float InFloatData1; // 0x000C(0x0004)
    uint64_t InUint64Data; // 0x0010(0x0008)
    uint64_t InUint64Data1; // 0x0018(0x0008)
    FName InNameData; // 0x0020(0x0008)
    bool InBoolData; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/Breakthrough.OnePlayerOneSectorTLogInfo (Size=0x320, Align=0x8)
struct FOnePlayerOneSectorTLogInfo {
    float BackpackStayTime; // 0x0000(0x0004)
    int32_t Score; // 0x0004(0x0004)
    int32_t SpawnRebornFlagNum; // 0x0008(0x0004)
    int32_t TeammateRebornOnMyRebornFlagNum; // 0x000C(0x0004)
    bool bHalfJoinGame; // 0x0010(0x0001)
    bool bTeamIntoGame; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    uint32_t MarkingTotalCount; // 0x0014(0x0004)
    uint32_t MarkingLocationCount; // 0x0018(0x0004)
    float RedeployStayTime; // 0x001C(0x0004)
    float SwitchHeroStayTime; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TMap<FName, int32_t> EnterSectorNumMap; // 0x0028(0x0050)
    TMap<FName, float> EnterSectorTimeMap; // 0x0078(0x0050)
    TMap<FName, float> JoinSectorTimeMap; // 0x00C8(0x0050)
    TMap<FName, int32_t> KillNumInSectorMap; // 0x0118(0x0050)
    TMap<FName, int32_t> DeathNumInSectorMap; // 0x0168(0x0050)
    TMap<int32_t, int32_t> BattleSupportUseNumMap; // 0x01B8(0x0050)
    TMap<int32_t, int32_t> BattleSupportAssistNumMap; // 0x0208(0x0050)
    TMap<int32_t, int32_t> BattleSupportKillNumMap; // 0x0258(0x0050)
    TMap<int32_t, int32_t> BattleSupportCostScoreMap; // 0x02A8(0x0050)
    FString ChristmasAmmoInteractorTimes; // 0x02F8(0x0010)
    FString ArknightsAmmoInteractorTimes; // 0x0308(0x0010)
    uint8_t Pad_02[0x8]; // 0x0318(0x0008)
};

// ScriptStruct /Script/Breakthrough.OverloadPointInfo (Size=0x10, Align=0x8)
struct FOverloadPointInfo {
    bool bHasActivate; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UConquestTopBarOverloadPointItemView* OverloadPoint; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.PendingSpawnInfo (Size=0x2, Align=0x1)
struct FPendingSpawnInfo {
    bool bPendingSpawn; // 0x0000(0x0001)
    bool bHasSpawn; // 0x0001(0x0001)
};

// ScriptStruct /Script/Breakthrough.PlayerInAnchorTimeInfo (Size=0x8, Align=0x4)
struct FPlayerInAnchorTimeInfo {
    float EnterAnchorStartTime; // 0x0000(0x0004)
    float InAnchorFightTime; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.PlayerSwitchArmItemInfo (Size=0x18, Align=0x8)
struct FPlayerSwitchArmItemInfo {
    uint64_t ExpertID; // 0x0000(0x0008)
    uint64_t ArmItemID; // 0x0008(0x0008)
    int32_t SwitchNum; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.PropRollResult (Size=0x18, Align=0x8)
struct FPropRollResult {
    ELootType LootType; // 0x0000(0x0001)
    EPropType PropType; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<int64_t> PropTypeIDs; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.RandomTimeInterval (Size=0x8, Align=0x4)
struct FRandomTimeInterval {
    float Min; // 0x0000(0x0004)
    float Max; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.RankSkillBackgroundUIInfo (Size=0x28, Align=0x8)
struct FRankSkillBackgroundUIInfo {
    FSoftObjectPath IconPath; // 0x0000(0x0018)
    FLinearColor IconColor; // 0x0018(0x0010)
};

// ScriptStruct /Script/Breakthrough.RankSkillDynamicData (Size=0xC, Align=0x4)
struct FRankSkillDynamicData {
    int32_t RankSkillId; // 0x0000(0x0004)
    int32_t RankCampId; // 0x0004(0x0004)
    float LastRealeaseRankSkillTime; // 0x0008(0x0004)
};

// ScriptStruct /Script/Breakthrough.RankSkillPlayerRecord (Size=0x48, Align=0x8)
struct FRankSkillPlayerRecord {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t UseNum; // 0x0008(0x0004)
    int32_t CampID; // 0x000C(0x0004)
    int32_t TeamID; // 0x0010(0x0004)
    int32_t UsingNum; // 0x0014(0x0004)
    int32_t KillEventSkillNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<int64_t> KillEventSkillRecord; // 0x0020(0x0010)
    int32_t DamageEventSkillNum; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    TArray<int64_t> DamageEventSkillRecord; // 0x0038(0x0010)
};

// ScriptStruct /Script/Breakthrough.RankSkillRecord (Size=0x18, Align=0x8)
struct FRankSkillRecord {
    int32_t SkillID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FRankSkillPlayerRecord> RankSkillPlayerRecordArr; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.RankSkillReleaseNumData (Size=0x18, Align=0x4)
struct FRankSkillReleaseNumData {
    int32_t RankSkillId; // 0x0000(0x0004)
    int32_t RankCampId; // 0x0004(0x0004)
    bool LastReleasedState; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t ReleaseTotalNum; // 0x000C(0x0004)
    int32_t ReleaseSuccessNum; // 0x0010(0x0004)
    int32_t ReleaseScoreCost; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.RankSkillTipInfo (Size=0x8, Align=0x4)
struct FRankSkillTipInfo {
    int32_t SkillID; // 0x0000(0x0004)
    EBreakthroughTipType TipType; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.RealtimeVehicleModifyInfo (Size=0x58, Align=0x8)
struct FRealtimeVehicleModifyInfo {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/Breakthrough.RealtimeVehiclePartModifyInfo (Size=0x10, Align=0x8)
struct FRealtimeVehiclePartModifyInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.RedEnvelopeLevelRange (Size=0x8, Align=0x4)
struct FRedEnvelopeLevelRange {
    int32_t MinCount; // 0x0000(0x0004)
    int32_t MaxCount; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.RedeployCommanderConfigRow (Size=0x68, Align=0x8)
struct FRedeployCommanderConfigRow : public FDescRowBase {
    FName TagName; // 0x0010(0x0008)
    TMap<ERedeployStateFuture, FRedeployCommanders> RedeployCommanders; // 0x0018(0x0050)
};

// ScriptStruct /Script/Breakthrough.RedeployCommanders (Size=0x10, Align=0x8)
struct FRedeployCommanders {
    TArray<FString> Commanders; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.RedeployInfo (Size=0x48, Align=0x8)
struct FRedeployInfo {
    int32_t SectorID; // 0x0000(0x0004)
    int32_t CampID; // 0x0004(0x0004)
    uint64_t RedeployPlayerID; // 0x0008(0x0008)
    ERebornPositionType RebornPosition; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t VehicleID; // 0x0014(0x0004)
    int32_t UpgradeID; // 0x0018(0x0004)
    int32_t VehicleCairrierID; // 0x001C(0x0004)
    int32_t BattleClass; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FString SpawnAreaName; // 0x0028(0x0010)
    FString SpawnTeammatePointName; // 0x0038(0x0010)
};

// ScriptStruct /Script/Breakthrough.RedeployMarkerInfoRow (Size=0x28, Align=0x8)
struct FRedeployMarkerInfoRow : public FDescRowBase {
    ERedeployMarkerType RedeployMarkerType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t ZOrder; // 0x0014(0x0004)
    int32_t AutoSelectPriority; // 0x0018(0x0004)
    int32_t FirstDeployAttackerAutoSelectPriority; // 0x001C(0x0004)
    int32_t FirstDeployDefenderAutoSelectPriority; // 0x0020(0x0004)
    int32_t SelectQuadSizeType; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.RedeployMarkerPool (Size=0x10, Align=0x8)
struct FRedeployMarkerPool {
    TArray<URedeployMarkerBaseWidget*> Widgets; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.RedeployOnFirePlayerInfo (Size=0x28, Align=0x8)
struct FRedeployOnFirePlayerInfo : public FRedeployNormalPlayerInfo {
    FVector_NetQuantize Location; // 0x0018(0x000C)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.RedeployPlayerVolatileInfo (Size=0x14, Align=0x4)
struct FRedeployPlayerVolatileInfo {
    uint32_t PlayerNetGUID; // 0x0000(0x0004)
    FVector_NetQuantize Location; // 0x0004(0x000C)
    uint16_t Rotation; // 0x0010(0x0002)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
};

// ScriptStruct /Script/Breakthrough.RedeployPointHubItemColorConfig (Size=0x70, Align=0x4)
struct FRedeployPointHubItemColorConfig {
    FLinearColor BGImageColor; // 0x0000(0x0010)
    FLinearColor IconImageColor; // 0x0010(0x0010)
    FLinearColor SecondIconImageColor; // 0x0020(0x0010)
    FLinearColor NameTextColor; // 0x0030(0x0010)
    FLinearColor AvailableNumTextColor; // 0x0040(0x0010)
    FLinearColor VerticalLineImageColor; // 0x0050(0x0010)
    FLinearColor HorizontalLineImageColor; // 0x0060(0x0010)
};

// ScriptStruct /Script/Breakthrough.RedeployQuadListInfo (Size=0x80, Align=0x8)
struct FRedeployQuadListInfo {
    UWidget* ReDeployPointPanel; // 0x0000(0x0008)
    UWidget* MarkerWidget; // 0x0008(0x0008)
    int8_t IconType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FSoftObjectPath IconPath; // 0x0018(0x0018)
    FVector2D IconSize; // 0x0030(0x0008)
    FSoftObjectPath SecondIconPath; // 0x0038(0x0018)
    FVector2D SecondIconSize; // 0x0050(0x0008)
    FString TextOverIcon; // 0x0058(0x0010)
    FString Name; // 0x0068(0x0010)
    bool Selected; // 0x0078(0x0001)
    int8_t ColorType; // 0x0079(0x0001)
    uint8_t Pad_01[0x6]; // 0x007A(0x0006)
};

// ScriptStruct /Script/Breakthrough.RedeployStoreTypeToWeaponTypes (Size=0x18, Align=0x8)
struct FRedeployStoreTypeToWeaponTypes {
    ERedeployStoreType RedeployStoreType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<EWeaponItemType> WeaponItemTypes; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.RedeployVehicleVolatileInfo (Size=0x14, Align=0x4)
struct FRedeployVehicleVolatileInfo {
    uint32_t VehicleNetGUID; // 0x0000(0x0004)
    FVector_NetQuantize Location; // 0x0004(0x000C)
    uint16_t Rotation; // 0x0010(0x0002)
    bool IsBattle; // 0x0012(0x0001)
    uint8_t Pad_00[0x1]; // 0x0013(0x0001)
};

// ScriptStruct /Script/Breakthrough.RescueTLogInfo (Size=0x38, Align=0x8)
struct FRescueTLogInfo {
    int32_t ImpendingDeathSectorID; // 0x0000(0x0004)
    bool bIsSuccess; // 0x0004(0x0001)
    bool bImpendingDeathInAnchor; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    FVector ImpendingDeathLocation; // 0x0008(0x000C)
    bool bRescued; // 0x0014(0x0001)
    ERescueFailureReason RescueFailureReason; // 0x0015(0x0001)
    uint8_t Pad_01[0x2]; // 0x0016(0x0002)
    uint64_t RescuePlayerUin; // 0x0018(0x0008)
    float RequestRescueStartTime; // 0x0020(0x0004)
    float RequestRescueEndTime; // 0x0024(0x0004)
    uint32_t RequestRescueCount; // 0x0028(0x0004)
    uint32_t ResponseRescueCount; // 0x002C(0x0004)
    float DeathTime; // 0x0030(0x0004)
    float AbandonTime; // 0x0034(0x0004)
};

// ScriptStruct /Script/Breakthrough.RoundRedeployTLogInfo (Size=0x30, Align=0x8)
struct FRoundRedeployTLogInfo {
    FString EnterFirstDeployViewTime; // 0x0000(0x0010)
    FString BeginFirstDeployTime; // 0x0010(0x0010)
    FString FirstOpenDeployViewTime; // 0x0020(0x0010)
};

// ScriptStruct /Script/Breakthrough.SectorAnchorBattleInfo (Size=0x48, Align=0x8)
struct FSectorAnchorBattleInfo {
    int32_t SectorID; // 0x0000(0x0004)
    int32_t CampID; // 0x0004(0x0004)
    FString AnchorID; // 0x0008(0x0010)
    ESectorAnchorState SectorAnchorState; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    int32_t StateChangeTime; // 0x001C(0x0004)
    int32_t SectorAnchorBattleTime; // 0x0020(0x0004)
    float OccupiedPercent; // 0x0024(0x0004)
    int32_t Camp0InAnchor; // 0x0028(0x0004)
    int32_t Camp1InAnchor; // 0x002C(0x0004)
    int32_t AttackerLeftVotes; // 0x0030(0x0004)
    float BalanceValue; // 0x0034(0x0004)
    bool IsConcentratedFireSectorAnchor; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    int32_t OwnerCamp; // 0x003C(0x0004)
    int32_t OwnerForceType; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/Breakthrough.SectorItemConfig (Size=0x60, Align=0x8)
struct FSectorItemConfig {
    TSoftObjectPtr<UObject> RadialImg; // 0x0000(0x0028)
    TSoftObjectPtr<UPaperSprite> BgImg; // 0x0028(0x0028)
    FVector2D SectorItemSize; // 0x0050(0x0008)
    int32_t SectorItemTextSize; // 0x0058(0x0004)
    int32_t SectorPlayType; // 0x005C(0x0004)
};

// ScriptStruct /Script/Breakthrough.SectorKillInfo (Size=0x10, Align=0x4)
struct FSectorKillInfo {
    int32_t SectorID; // 0x0000(0x0004)
    int32_t CampID; // 0x0004(0x0004)
    bool bKillerIsAI; // 0x0008(0x0001)
    bool bKilledIsAI; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    int32_t KillerBodyStatus; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.SettlementConvoyEntry (Size=0x28, Align=0x8)
struct FSettlementConvoyEntry {
    ASettlementVehicleClientSpawner* Spawner; // 0x0000(0x0008)
    AGPSplinePath* Spline; // 0x0008(0x0008)
    float Speed; // 0x0010(0x0004)
    bool bSyncArrivalTime; // 0x0014(0x0001)
    bool bUseProportionalThrottleControl; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    float MinThrottleInput; // 0x0018(0x0004)
    float MaxThrottleInput; // 0x001C(0x0004)
    float TargetDistanceCheckedThreshold; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.SettlementRuntimeEntry (Size=0x30, Align=0x8)
struct FSettlementRuntimeEntry {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    ASettlementVehicleClientSpawner* Spawner; // 0x0008(0x0008)
    ADFMVehicleBase* Vehicle; // 0x0010(0x0008)
    ADFMVehiclePathFollowPath* PathFollowActor; // 0x0018(0x0008)
    AGPSplinePath* SplineActor; // 0x0020(0x0008)
    uint8_t Pad_01[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/Breakthrough.SkyLinePortSpawnedOspreyEntry (Size=0x10, Align=0x8)
struct FSkyLinePortSpawnedOspreyEntry {
    ADFMPathFollowJetOsprey* Osprey; // 0x0000(0x0008)
    AGPSplinePath* SplinePath; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.SpawnAreaHubGroup (Size=0x10, Align=0x8)
struct FSpawnAreaHubGroup {
    TArray<TSoftObjectPtr<ASpawnAreaHub>> Content; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.SpawnTypeRealtimeVehiclesModifyInfo (Size=0x58, Align=0x8)
struct FSpawnTypeRealtimeVehiclesModifyInfo {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/Breakthrough.SplitFootballSkillParams (Size=0x18, Align=0x4)
struct FSplitFootballSkillParams {
    int32_t TotalBallCount; // 0x0000(0x0004)
    float CloseSearchRadius; // 0x0004(0x0004)
    float FarSearchRadius; // 0x0008(0x0004)
    int32_t MaxTryPerTier; // 0x000C(0x0004)
    float ExtraSeparation; // 0x0010(0x0004)
    float ViewHalfAngleDeg; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.SubRegionFortificationInfo (Size=0x10, Align=0x8)
struct FSubRegionFortificationInfo {
    TArray<AActor*> SubRegionFortificationArr; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.SubsidiaryAnchorTLogInfo (Size=0x50, Align=0x8)
struct FSubsidiaryAnchorTLogInfo {
    int32_t ReportReason; // 0x0000(0x0004)
    int32_t SectorSerialNumber; // 0x0004(0x0004)
    FString SectorID; // 0x0008(0x0010)
    int32_t SectorIDNumber; // 0x0018(0x0004)
    FName AnchorName; // 0x001C(0x0008)
    int32_t AnchorSerialNumber; // 0x0024(0x0004)
    int32_t OwnerCamp; // 0x0028(0x0004)
    int32_t AttackCampID; // 0x002C(0x0004)
    int32_t DefenseCampID; // 0x0030(0x0004)
    int32_t AnchorStatus; // 0x0034(0x0004)
    int32_t IsAttackFullyControlled; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    FString StateTime; // 0x0040(0x0010)
};

// ScriptStruct /Script/Breakthrough.TacticalConquestEvolutionRebornFlow (Size=0xC, Align=0x4)
struct FTacticalConquestEvolutionRebornFlow {
    int32_t EnterRedeployTimes; // 0x0000(0x0004)
    int32_t DirectRedeployTimes; // 0x0004(0x0004)
    int32_t AutoRedeployTimes; // 0x0008(0x0004)
};

// ScriptStruct /Script/Breakthrough.TargetJobAnchorAiCollectInfo (Size=0x50, Align=0x8)
struct FTargetJobAnchorAiCollectInfo {
    TMap<AActor*, FTargetJobAnchorAiPlayers> JobAnchorAssignMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/Breakthrough.TargetJobAnchorAiPlayers (Size=0x10, Align=0x8)
struct FTargetJobAnchorAiPlayers {
    TArray<ADFMAIPlayerController*> Controllers; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.TeamConstructArrayItem (Size=0x18, Align=0x8)
struct FTeamConstructArrayItem {
    ADFMPlayerState* CachedPS; // 0x0000(0x0008)
    int32_t PreviewTeam; // 0x0008(0x0004)
    bool bPreviewLeader; // 0x000C(0x0001)
    uint8_t Pad_00[0x1]; // 0x000D(0x0001)
    int16_t ChoosedWork; // 0x000E(0x0002)
    int16_t WorkRank; // 0x0010(0x0002)
    uint8_t Pad_01[0x2]; // 0x0012(0x0002)
    int32_t OutGameTeamID; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.TeamLeaderImpeachItem (Size=0x20, Align=0x8)
struct FTeamLeaderImpeachItem {
    ADFMPlayerState* Impeacher; // 0x0000(0x0008)
    ADFMPlayerState* OldLeader; // 0x0008(0x0008)
    int32_t CountDown; // 0x0010(0x0004)
    int32_t TeamId; // 0x0014(0x0004)
    int32_t State; // 0x0018(0x0004)
    int32_t Approved; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.TipsBroadCastData (Size=0x38, Align=0x8)
struct FTipsBroadCastData {
    TSoftObjectPtr<UObject> IconAsset; // 0x0000(0x0028)
    TArray<FText> SpeakerNameTexts; // 0x0028(0x0010)
};

// ScriptStruct /Script/Breakthrough.TipsBroadcastHudData (Size=0x38, Align=0x8)
struct FTipsBroadcastHudData {
    TSoftObjectPtr<UObject> IconAsset; // 0x0000(0x0028)
    TArray<FText> SpeakerNameTexts; // 0x0028(0x0010)
};

// ScriptStruct /Script/Breakthrough.TipsInterruptInfo (Size=0x18, Align=0x8)
struct FTipsInterruptInfo {
    EBreakthroughTipType Type; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FTimerHandle TipsTimerHandle_PC; // 0x0008(0x0008)
    float TipHaveShowTime; // 0x0010(0x0004)
    float TipMustShowTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.TsunamiApproachCameraShakeConfig (Size=0x28, Align=0x8)
struct FTsunamiApproachCameraShakeConfig {
    TSubclassOf<UCameraShake> CameraShakeClass; // 0x0000(0x0008)
    bool bSupportDynamicScale; // 0x0008(0x0001)
    bool bStopWhenUnderWater; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float ShakeScaleMultiplier; // 0x000C(0x0004)
    bool bLinearIntensity; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float DisappearDistance; // 0x0014(0x0004)
    float ZeroIntensityDistance; // 0x0018(0x0004)
    float MaxIntensityDistance; // 0x001C(0x0004)
    UCurveFloat* DistanceToIntensityCurve; // 0x0020(0x0008)
};

// ScriptStruct /Script/Breakthrough.TsunamiApproachScreenEffectConfig (Size=0x38, Align=0x8)
struct FTsunamiApproachScreenEffectConfig {
    FName ScreenEffectName; // 0x0000(0x0008)
    FName IntensityParamName; // 0x0008(0x0008)
    FName DirectionParamName; // 0x0010(0x0008)
    bool bLinearIntensity; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float DisappearDistance; // 0x001C(0x0004)
    float ZeroIntensityDistance; // 0x0020(0x0004)
    float MaxIntensityDistance; // 0x0024(0x0004)
    float MaxIntensity; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    UCurveFloat* DistanceToIntensityCurve; // 0x0030(0x0008)
};

// ScriptStruct /Script/Breakthrough.TsunamiBreakItemEntry (Size=0x58, Align=0x8)
struct FTsunamiBreakItemEntry {
    TSoftObjectPtr<ABreakableItemBase> BreakableActor; // 0x0000(0x0028)
    TSoftObjectPtr<UPrimitiveComponent> PartComponent; // 0x0028(0x0028)
    int32_t PartIndex; // 0x0050(0x0004)
    float BreakProbability; // 0x0054(0x0004)
};

// ScriptStruct /Script/Breakthrough.TsunamiBreakItemProgressBucket (Size=0x18, Align=0x8)
struct FTsunamiBreakItemProgressBucket {
    float Progress; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FTsunamiBreakItemEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.TsunamiBreakablePawnEntry (Size=0x30, Align=0x8)
struct FTsunamiBreakablePawnEntry {
    TSoftObjectPtr<ABreakablePawn> BreakablePawn; // 0x0000(0x0028)
    bool bPlayDirectionalBreak; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/Breakthrough.TsunamiBreakablePawnProgressBucket (Size=0x18, Align=0x8)
struct FTsunamiBreakablePawnProgressBucket {
    float Progress; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FTsunamiBreakablePawnEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.TsunamiEffectPointEntry (Size=0x140, Align=0x10)
struct FTsunamiEffectPointEntry {
    FTransform Transform; // 0x0000(0x0030)
    FName ParticleIDOverride; // 0x0030(0x0008)
    EPerfGearQualityLevel LowestQuality; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    float SelectDistance; // 0x003C(0x0004)
    uint32_t Importance; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    TMap<FName, FVector> ParticleVectorParameters; // 0x0048(0x0050)
    TMap<FName, float> ParticleFloatParameters; // 0x0098(0x0050)
    TMap<FName, FLinearColor> ParticleColorParameters; // 0x00E8(0x0050)
    uint8_t Pad_02[0x8]; // 0x0138(0x0008)
};

// ScriptStruct /Script/Breakthrough.TsunamiEffectPointProgressBucket (Size=0x18, Align=0x8)
struct FTsunamiEffectPointProgressBucket {
    float Progress; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FTsunamiEffectPointEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.TsunamiFXProxyProgressBucket (Size=0x18, Align=0x8)
struct FTsunamiFXProxyProgressBucket {
    float Progress; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<TSoftObjectPtr<AFXProxyActor>> FXProxies; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.TsunamiFoliageEntry (Size=0x10, Align=0x4)
struct FTsunamiFoliageEntry {
    FName AssetName; // 0x0000(0x0008)
    int32_t InstanceIndex; // 0x0008(0x0004)
    float BreakProbability; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.TsunamiFoliageProgressBucket (Size=0x18, Align=0x8)
struct FTsunamiFoliageProgressBucket {
    float Progress; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FTsunamiFoliageEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/Breakthrough.TsunamiImportantAreaEntry (Size=0x30, Align=0x8)
struct FTsunamiImportantAreaEntry {
    TSoftObjectPtr<AAreaQueryInEditor> AreaQuery; // 0x0000(0x0028)
    int32_t Importance; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/Breakthrough.TsunamiMainWaveAudioConfig (Size=0x28, Align=0x8)
struct FTsunamiMainWaveAudioConfig {
    UGPAudioEventAsset* TsunamiSfxStartEvent; // 0x0000(0x0008)
    UGPAudioEventAsset* TsunamiSfxEndEvent; // 0x0008(0x0008)
    float TsunamiSfxProgressStart; // 0x0010(0x0004)
    float TsunamiSfxProgressEnd; // 0x0014(0x0004)
    float TsunamiSfxXYTravelDistentOffset; // 0x0018(0x0004)
    float TsunamiSfxBottomOffset; // 0x001C(0x0004)
    float TsunamiSfxUpdateInterval; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/Breakthrough.TsunamiSecondRateWaveAudioConfig (Size=0x18, Align=0x8)
struct FTsunamiSecondRateWaveAudioConfig {
    UGPAudioEventAsset* SecondRateWaveAudioEvent; // 0x0000(0x0008)
    float SecondRateWaveAudioDistanceThreshold; // 0x0008(0x0004)
    float SecondRateWaveAudioOffsetHeight; // 0x000C(0x0004)
    float SecondRateWaveAudioStopProgress; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/Breakthrough.TugOfWarMaterialParam (Size=0x10, Align=0x4)
struct FTugOfWarMaterialParam {
    FName ParamName; // 0x0000(0x0008)
    ETugOfWarMtlData DataType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Wave; // 0x000C(0x0004)
};

// ScriptStruct /Script/Breakthrough.TugOfWarMaterialParamArray (Size=0x10, Align=0x8)
struct FTugOfWarMaterialParamArray {
    TArray<FTugOfWarMaterialParam> Params; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.UltimateAccelerantArray (Size=0x10, Align=0x8)
struct FUltimateAccelerantArray {
    TArray<AUltimateAccelerant*> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.UltimateAccelerantLevelRange (Size=0x8, Align=0x4)
struct FUltimateAccelerantLevelRange {
    int32_t MinCount; // 0x0000(0x0004)
    int32_t MaxCount; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.UltimateSkillChargeDataRow (Size=0x20, Align=0x8)
struct FUltimateSkillChargeDataRow : public FDescRowBase {
    int64_t SkillID; // 0x0010(0x0008)
    float ChargePercentage; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/Breakthrough.VehicleNumInfo (Size=0x8, Align=0x4)
struct FVehicleNumInfo {
    int32_t VehicleID; // 0x0000(0x0004)
    int32_t VehicleNum; // 0x0004(0x0004)
};

// ScriptStruct /Script/Breakthrough.VehiclePartStoreHUDViewOneTabCheckedData (Size=0x58, Align=0x8)
struct FVehiclePartStoreHUDViewOneTabCheckedData {
    int32_t UITabIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TMap<uint64_t, FVehicleModifyRequestData> CheckedItemModifyRequestDataMap; // 0x0008(0x0050)
};

// ScriptStruct /Script/Breakthrough.VehicleSeatInfo (Size=0x10, Align=0x8)
struct FVehicleSeatInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    FName SeatName; // 0x0008(0x0008)
};

// ScriptStruct /Script/Breakthrough.VehicleRecordInfo (Size=0x28, Align=0x8)
struct FVehicleRecordInfo {
    ADFMVehicleBase* VehiclePtr; // 0x0000(0x0008)
    int32_t CampId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FVehicleSeatInfo> SeatInfos; // 0x0010(0x0010)
    bool bReset; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/Breakthrough.VehicleSceneWeaponGameplayInfo (Size=0x18, Align=0x8)
struct FVehicleSceneWeaponGameplayInfo {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/Breakthrough.VehicleSceneWeaponGameplayState (Size=0x10, Align=0x8)
struct FVehicleSceneWeaponGameplayState {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/Breakthrough.VehicleSpawnerState (Size=0x18, Align=0x8)
struct FVehicleSpawnerState {
    ABreakthroughVehicleSpawner* VehicleSpawner; // 0x0000(0x0008)
    int32_t VehicleID; // 0x0008(0x0004)
    float CDProgress; // 0x000C(0x0004)
    bool IsSpawnedAlive; // 0x0010(0x0001)
    bool IsLocked; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
};

// ScriptStruct /Script/Breakthrough.VehicleThreatInfo (Size=0x18, Align=0x8)
struct FVehicleThreatInfo {
    int32_t ThreatValue; // 0x0000(0x0004)
    int32_t Camp; // 0x0004(0x0004)
    TArray<AGPCharacter*> AssistPlayers; // 0x0008(0x0010)
};

} // namespace SDK
