#pragma once
// Package: /Script/GPGameHud
#include "BasicTypes.hpp"

namespace SDK {

class UBaseUIView;
class UUserWidget;
struct FDescRowBase;
struct FSoftClassPath;

// Enum /Script/GPGameHud.EHUDCreateType (Form=2)
enum class EHUDCreateType : uint8_t {
    OnDemand = 0,
    OnDemandButPreload = 8,
    OnDemandButPreloadAndShow = 12,
    Auto = 16,
    AutoAndBlockGameFlow = 18,
    AutoAndShow = 20,
    AutoAndShowAndBlockGameFlow = 22,
};

// Enum /Script/GPGameHud.EHUDType (Form=2)
enum class EHUDType : uint8_t {
    DefaultHUD = 0,
    StandaloneHUD = 1,
    AutonomousHUD = 2,
};

// Enum /Script/GPGameHud.EMutexChangeReason (Form=2)
enum class EMutexChangeReason : uint8_t {
    OccupyIdle = 0,
    ReleaseActive = 1,
    ReleaseOverTime = 2,
    Preempt = 3,
    ForceRefresh = 4,
};

// Enum /Script/GPGameHud.EUIViewUpdateFrequency (Form=2)
enum class EUIViewUpdateFrequency : uint8_t {
    EveryFrame = 0,
    HighFrequency = 1,
    MidFrequency = 2,
    LowFrequency = 3,
    Freeze = 4,
    VeryHighFrequency = 5,
};

// Enum /Script/GPGameHud.EWidgetPriorityType (Form=2)
enum class EWidgetPriorityType : uint8_t {
    A = 0,
    B = 1,
    C = 2,
    D = 3,
    E = 4,
    F = 5,
    G = 6,
    H = 7,
    I = 8,
    J = 9,
    Never = 10,
};

// Enum /Script/GPGameHud.GameHUDSate (Form=2)
enum class GameHUDSate : uint8_t {
    GHS_None = 0,
    GHS_Dead = 1,
    GHS_Firing = 2,
    GHS_Aiming = 3,
    GHS_Settlement = 4,
    GHS_OpenMap = 5,
    GHS_Dying = 6,
    GHS_PrepareTime = 7,
    GHS_UseItem = 8,
    GHS_VaultAndClimb = 9,
    GHS_Operating3DUI = 10,
    GHS_CutScene = 11,
    GHS_DriveVehicle = 12,
    GHS_RideVehicle = 13,
    GHS_UseHeavyMachineGun = 14,
    GHS_Reloading = 15,
    GHS_DisposalBomb = 16,
    GHS_RescueSomeOne = 17,
    GHS_Burden = 18,
    GHS_OB = 19,
    GHS_ForbidFire = 20,
    GHS_ClimbLadder = 21,
    GHS_SwitchAds = 22,
    GHS_SwitchPot = 23,
    GHS_UseTelescope = 24,
    GHS_Escaping = 25,
    GHS_Monitor = 26,
    GHS_PVEQuestPanelOnly = 27,
    GHS_VehicleLeanOut = 28,
    GHS_SOLQuestOperation = 29,
    GHS_SeamlessGameplay = 30,
    GHS_Redeploy = 31,
    GHS_FPPView = 32,
    GHS_InteractOnly = 33,
    GHS_Prone = 34,
    GHS_COUNTDOWN = 35,
    GHS_SOLEventSilent = 36,
    GHS_BeingRescue = 37,
    GHS_ScoreTips = 38,
    GHS_BreakthroughGeneralStrongBroadcast = 39,
    GHS_KillerMark = 40,
    GHS_RoulettePanel = 41,
    GHS_SOLEvacuation = 42,
    GHS_WeaponChange = 43,
    GHS_VehicleForbidShoot = 44,
    GHS_VehicleMode_Common = 45,
    GHS_VehicleMode_Skill = 46,
    GHS_RedeployView = 47,
    GHS_Assassinate = 48,
    GHS_PlayingSubTitle = 49,
    GHS_SOLEvacuationPOI = 50,
    GHS_PCControlMode = 51,
    GHS_UseDetectorSkill = 52,
    GHS_BattleScoreDetails = 53,
    GHS_UseZipline = 54,
    GHS_Breakthrough_Transitioning = 55,
    GHS_LiveSpectate = 56,
    GHS_VehicleForbidXPPChange = 57,
    GHS_BreakthroughTopTimeCountDown = 58,
    GHS_VehicleWeapon = 59,
    GHS_RaidRailRide = 60,
    GHS_Tutorial = 61,
    GHS_ObserverMode = 62,
    GHS_StingerMissile = 63,
    GHS_ContractAccess = 64,
    GHS_ObserverModeFreeCamera = 65,
    GHS_BreakthroughPreMatchWaitPlayer = 66,
    GHS_BreakthroughPreMatchChooseArm = 67,
    GHS_BreakthroughPreMatchFirstDeploy = 68,
    GHS_SOLBannerFlyIcon = 69,
    GHS_BulletTips = 70,
    GHS_AmmoAddTips = 71,
    GHS_SOLRadioInfoView = 72,
    GHS_SOLCaptureView = 73,
    GHS_SOLExitPayment = 74,
    GHS_BreakthroughSpecialStrongBroadcast = 75,
    GHS_BreakthroughSectorActivedBroadcast = 76,
    GHS_BreakthroughSectorAnchorCapView = 77,
    GHS_SafeAreaView = 78,
    GHS_BlueprintWeapon = 79,
    GHS_BlueprintWeaponTips = 80,
    GHS_SOLEventProgress = 81,
    GHS_HackPCInfoView = 82,
    GHS_SOLContract = 83,
    GHS_SOLContractProgress = 84,
    GHS_SOLContractVote = 85,
    GHS_SOLPOITips = 86,
    GHS_UseBow = 87,
    GHS_BowCanCharge = 88,
    GHS_DyingView = 89,
    GHS_MiniMapDangerous = 90,
    GHS_CountDownViewNew = 91,
    GHS_SeamlessEntry = 92,
    GHS_SeamlessEntry_Tutorial = 93,
    GHS_BreakthroughSupportReleaseView = 94,
    GHS_SOLInterceptView = 95,
    GHS_BlueprintWeaponEstimatedTime = 96,
    GHS_RealOpenBag = 97,
    GHS_RealOpenLoot = 98,
    GHS_RealLootSearching = 99,
    GHS_CodedLockView = 100,
    GHS_SOLKillerInfoCardView = 101,
    GHS_ChatWindow = 102,
    GHS_WeaponInspect = 103,
    GHS_InteractPanel = 104,
    GHS_InteractRescue = 105,
    GHS_HudHitFeedBack = 106,
    GHS_EscPanel = 107,
    GHS_MarkingRoulette = 108,
    GHS_ContractInManningArea = 109,
    GHS_VehicleWeaponDriver = 110,
    GHS_DeathDamageInfoPanel = 111,
    GHS_Redeploy_Rising = 112,
    GHS_UseElectricBow = 113,
    GHS_LiveReplay = 114,
    GHS_OBReplay = 115,
    GHS_RedeploySelectVehicle = 116,
    GHS_RedeployHeroInfo = 117,
    GHS_RedeployArmSelectedView = 118,
    GHS_UnlockingView = 119,
    GHS_SlienceMove = 120,
    GHS_CommonCountDownView = 121,
    GHS_TeamInfoDetail = 122,
    GHS_CommonRouletteFixCamera = 123,
    GHS_BreakthroughWeakBroadcast = 124,
    GHS_SupportHudMode = 125,
    GHS_BreakthroughCharacterTransitionGuidanceEnd = 126,
    GHS_WholeRedeploy = 128,
    GHS_RedeployVehicleStore = 129,
    GHS_ScouterView = 130,
    GHS_ScouterTipsView = 131,
    GHS_GuidedCruiseMissile = 133,
    GHS_HDPerformance = 134,
    GHS_CommercializationRoulette = 135,
    GHS_AmmoRoulette = 136,
    GHS_MPRankRoulette = 137,
    GHS_WeaponScopeRoulette = 138,
    GHS_MedicRoulette = 139,
    GHS_SafeHouseRange = 140,
    GHS_SafeHouseRangeInLane = 141,
    GHS_FirstDeployCountDown = 142,
    GHS_RedeploySelectArmItemHud = 143,
    GHS_FiringBleeding = 145,
    GHS_ElectricArrowBleeding = 146,
    GHS_SkillProcessBar = 147,
    GHS_BreakthroughIconStrongBroadcast = 148,
    GHS_SnoicDirView = 149,
    GHS_UASActionProgressBar = 150,
    GHS_OpenParachute = 151,
    GHS_FirefightingAction = 152,
    GHS_CommonCancelBtn = 154,
    GHS_FlashDroneScreenEffect = 156,
    GHS_OpenMoss = 157,
    GHS_RedeployWeaponStoreHud = 158,
    GHS_RedeployWeaponPresetHud = 159,
    GHS_ActiveAdrenaline = 160,
    GHS_UseThrowBlocking = 161,
    GHS_RedeployVehiclePartStore = 162,
    GHS_SkillInspect = 163,
    GHS_EmoteAction = 164,
    GHS_RedeployCommanderView = 165,
    GHS_PatrolVehicle = 166,
    GHS_SwimUnderWater = 167,
    GHS_SwimOxygenBar = 168,
    GHS_SwimDiveButton = 169,
    GHS_BreakthroughOrderItemBroadcast = 170,
    GHS_InGameEquipmentRental = 171,
    GHS_ArenaCountDownView = 172,
    GHS_ArenaStatusTipsBanner = 173,
    GHS_TaskList = 174,
    GHS_InteractCarryBody = 175,
    GHS_SkillBounceTips = 176,
    GHS_UseSkill_BionicSpy = 179,
    GHS_Controllable_HideHUD = 180,
    GHS_Controllable_BionicBird = 181,
    GHS_Controllable_BionicSpy = 182,
    GHS_Controllable_ChessCamera = 183,
    GHS_ChessCameraHideUI = 184,
    GHS_ControllableDrone = 190,
    GHS_BattleFieldCommanderSkillView = 191,
    GHS_MPRankView = 192,
    GHS_JailBreak = 193,
    GHS_FingerprintView = 194,
    GHS_HackPCOperationMain = 195,
    GHS_CollectionRoom = 196,
    GHS_Rope = 197,
    GHS_TacticalConquestEvolutionReviveDeployView = 198,
    GHS_RecycleFortification = 199,
    GHS_ButterRescue = 200,
    GHS_BreakthroughHardPiontCapView = 201,
    GHS_RealTimeVehicleStore = 202,
    GHS_PreviewRoom = 203,
    GHS_BraveGameConvey = 204,
    GHS_AntiVehicleAssistAim = 205,
    GHS_DragRescue = 206,
    GHS_WeaponTacticalEquip = 207,
    GHS_CollectionRoomOpenBag = 208,
    GHS_SKURoulette = 209,
    GHS_OBlackScreenWithoutFadeIn = 244,
    GHS_DeathLiveSpectating = 245,
    GHS_ObserverDetailListView = 246,
    GHS_OBCoachMode = 247,
    GHS_OBlackScreen = 248,
    GHS_OBSettlementUIPanel = 249,
    GHS_OBFocusVehicle = 250,
    GHS_DeadReplay = 251,
    GHS_GuideDisableInput = 252,
    GHS_TutorialHideAllHUD = 253,
    GHS_LoadingHideAllHUD = 254,
    GHS_GlobalHideAllHUD = 255,
};

// Enum /Script/GPGameHud.LayerZorder (Form=2)
enum class LayerZorder : uint8_t {
    Zorder_None = 0,
    Zorder_ScreenEffect = 1,
    Zorder_Mark = 30,
    Zorder_Hint = 60,
    Zorder_Feedback = 90,
    Zorder_Common = 120,
    Zorder_Touch = 150,
    Zorder_Popup = 180,
    Zorder_LargePopup = 210,
};

// Enum /Script/GPGameHud.SelectedImgState (Form=0)
enum class SelectedImgState : uint8_t {
    SelectedImgState_Zero = 0,
    SelectedImgState_One = 1,
    SelectedImgState_Reduce = 2,
};

// Enum /Script/GPGameHud.VisibleChannel (Form=2)
enum class VisibleChannel : uint8_t {
    VisibleChannel_0 = 0,
    VisibleChannel_1 = 1,
    VisibleChannel_2 = 2,
    VisibleChannel_3 = 3,
    VisibleChannel_4 = 4,
    VisibleChannel_5 = 5,
    VisibleChannel_6 = 6,
    VisibleChannel_7 = 7,
};

// ScriptStruct /Script/GPGameHud.AnimationNameSelector (Size=0x8, Align=0x4)
struct FAnimationNameSelector {
    FName Name; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPGameHud.BaseUIViewArray (Size=0x10, Align=0x8)
struct FBaseUIViewArray {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPGameHud.BaseUIView_Params (Size=0x8, Align=0x8)
struct FBaseUIView_Params {
    UBaseUIView* View; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPGameHud.HudOnShowPassInitParam (Size=0x18, Align=0x8)
struct FHudOnShowPassInitParam {
    uint8_t Uint8Value1; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t Uint64Value1; // 0x0008(0x0008)
    uint64_t Uint64Value2; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPGameHud.LayerItem (Size=0x30, Align=0x8)
struct FLayerItem {
    FSoftClassPath ControllerSoftClass; // 0x0000(0x0018)
    FSoftClassPath ViewSoftClass; // 0x0018(0x0018)
};

// ScriptStruct /Script/GPGameHud.LayerContainerRow (Size=0x40, Align=0x8)
struct FLayerContainerRow : public FDescRowBase {
    FName ViewName; // 0x0010(0x0008)
    bool Enable; // 0x0018(0x0001)
    LayerZorder ContainerZorder; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
    int32_t ZorderOffset; // 0x001C(0x0004)
    bool SafeZoneLayer; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
    TArray<FLayerItem> Items; // 0x0028(0x0010)
    EHUDCreateType HUDCreateType; // 0x0038(0x0001)
    bool NeverSleep; // 0x0039(0x0001)
    bool LowFrequencyInvalidation; // 0x003A(0x0001)
    bool bShippingNoCreate; // 0x003B(0x0001)
    EUIViewUpdateFrequency UpdateFrequncy; // 0x003C(0x0001)
    bool bNeedIgnoreLowMemoryDestroy; // 0x003D(0x0001)
    uint8_t Pad_02[0x2]; // 0x003E(0x0002)
};

// ScriptStruct /Script/GPGameHud.MutexRegisterTableRow (Size=0x20, Align=0x8)
struct FMutexRegisterTableRow : public FDescRowBase {
    FName WidgetName; // 0x0010(0x0008)
    EWidgetPriorityType PriorityType; // 0x0018(0x0001)
    bool bPreemptSamePriority; // 0x0019(0x0001)
    bool bRecoverAfterPreempted; // 0x001A(0x0001)
    uint8_t Pad_00[0x1]; // 0x001B(0x0001)
    float OccupyTimeLimit; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPGameHud.MutexQueueItem (Size=0x30, Align=0x8)
struct FMutexQueueItem {
    FMutexRegisterTableRow InfoRow; // 0x0000(0x0020)
    UUserWidget* WidgetInstance; // 0x0020(0x0008)
    float OccupyTimeCount; // 0x0028(0x0004)
    float WaitingTimeCount; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPGameHud.ParkourRankDataItem (Size=0x28, Align=0x8)
struct FParkourRankDataItem {
    int32_t Type; // 0x0000(0x0004)
    int32_t Rank; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
    FString PlayerName; // 0x0010(0x0010)
    int32_t TimeInMSec; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

} // namespace SDK
