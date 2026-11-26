#pragma once
// Package: /Script/DFMGameHud
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AAirDropGenerator;
class ACharacter;
class ADFMCharacter;
class AGPCharacter;
class AWeaponBase;
class UAIMsgWidgetBase;
class UAbilityLockerItemBase;
class UAnimDebugLogViewNew;
class UAssistedAimingDebugLogView;
class UCanvasPanel;
class UCrosshairViewProxy;
class UDFCanvasPanel;
class UDFHorizontalBox;
class UDFMHudMvcFieldBase;
class UDFMHudMvcLogicBase;
class UDFMImage;
class UDFMInteractorView_ItemBase;
class UDFMMobileWeaponTacticalEquipItem;
class UDFMWeaponBarBase;
class UDFMassMarkerBaseWidget;
class UDFScaleBox;
class UDFSizeBox;
class UDFTeamPlayerModeIconBase;
class UDFTextBlock;
class UDeployPointBaseWidget;
class UFalloutDirectionItemHudView;
class UGameMarkerBaseWidget;
class UGiantTowerSeatButton;
class UHorizontalBox;
class UImage;
class UMaterialInstance;
class UObject;
class UPanelWidget;
class UPaperSprite;
class UPlayerMarkerAIMakerWidget;
class UPlayerMarkerAIWarnWidget;
class UReloadRouletteItemView;
class UReloadRouletteLevelView;
class USOLContractAccessHUD_CustomPart;
class USOLContractAccessHUD_OutputPart;
class USOLEstimatedTimeItem;
class USonicInfoWidget;
class UTextBlock;
class UTexture2D;
class UTopDirectionSoundItemHudView;
class UUserWidget;
class UVerticalBox;
class UWeaponDebugLogView;
class UWeaponDebugLogViewNew;
class UWidget;
class UWidgetAnimation;
class UWorld;
struct FAttributeOperateData;
struct FBox2D;
struct FBuffDetectorUpdateData;
struct FCharacterBuff;
struct FContractData;
struct FContractLocData;
struct FDescRowBase;
struct FGameplayTagContainer;
struct FInventoryItemInfo;
struct FLinearColor;
struct FMapInstancedIconData;
struct FRuntimeFloatCurve;
struct FSlateColor;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTableRowBase;
struct FVector;
struct FVector2D;
struct FVector4;
struct FWidgetTransform;
enum class EAIMsgType : uint8_t;
enum class EAttachPosition : uint8_t;
enum class EBattleFieldGameModeMarkerType : uint8_t;
enum class EBombDefusalGameModeMarkerType : uint8_t;
enum class EBraveGameConveyDialogType : uint8_t;
enum class ECharacterPart : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMGamePlaySubMode : uint8_t;
enum class EEnemyCharacterMarkerType : uint8_t;
enum class EFriendlyCharacterMarkerType : uint8_t;
enum class EGPLoadingDestination : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;
enum class EGoalType : uint8_t;
enum class EInteractorMarkerType : uint8_t;
enum class EMapMarkerType : uint8_t;
enum class EMarkingMarkerType : uint8_t;
enum class EMobileInputPhase : uint8_t;
enum class EQuestMarkerMarkerType : uint8_t;
enum class ESOLGameModeMarkerType : uint8_t;
enum class ESOLQuestState : uint8_t;
enum class ESOLUIColorType : uint8_t;
enum class ESOLUIIconType : uint8_t;
enum class ESceneWeaponMarkerType : uint8_t;
enum class ESoundTypeIcon : uint8_t;
enum class ESoundVisualizationType : uint8_t;
enum class ESoundVisualizationVerticalType : uint8_t;
enum class ETacticalEquipmentMarkerType : uint8_t;
enum class ETouchIndex : uint8_t;
enum class EUMGSequencePlayMode : uint8_t;
enum class EVehicleMarkerType : uint8_t;
enum class EWeaponAddFunction : uint8_t;
enum class EWeaponBoolPropertyType : uint8_t;
enum class EWeaponItemType : uint8_t;

// Enum /Script/DFMGameHud.EActionTipsAnimType (Form=2)
enum class EActionTipsAnimType : uint8_t {
    OpenParachuteWarning = 0,
    EActionTipsAnimType_Count = 1,
};

// Enum /Script/DFMGameHud.EAlarmClearanceBtnState (Form=2)
enum class EAlarmClearanceBtnState : uint8_t {
    Initial = 0,
    Hint = 1,
    Correct = 2,
    Wrong = 3,
};

// Enum /Script/DFMGameHud.EAlarmClearancePhase (Form=2)
enum class EAlarmClearancePhase : uint8_t {
    None = 0,
    Hint = 1,
    Selection = 2,
    Penalty = 3,
    Finished = 4,
};

// Enum /Script/DFMGameHud.EAmmoTipState (Form=2)
enum class EAmmoTipState : uint8_t {
    None = 0,
    Low = 1,
    Empty = 2,
};

// Enum /Script/DFMGameHud.EAmmoUpdateType (Form=2)
enum class EAmmoUpdateType : uint8_t {
    FirstGun = 0,
    SecondGun = 1,
    AbilityItem = 2,
    PVE = 3,
    None = 4,
};

// Enum /Script/DFMGameHud.EAnimPlayConfig (Form=2)
enum class EAnimPlayConfig : uint8_t {
    HighConfig = 0,
    LowConfig = 1,
};

// Enum /Script/DFMGameHud.EArmorDurabilityTextLayout (Form=2)
enum class EArmorDurabilityTextLayout : uint8_t {
    Adaptive = 0,
    FixedPadding = 1,
};

// Enum /Script/DFMGameHud.EArmorDurabilityTextMode (Form=2)
enum class EArmorDurabilityTextMode : uint8_t {
    Hidden = 0,
    ShowWhenEquipped = 1,
    AlwaysShowWithEmptyPlaceholder = 2,
};

// Enum /Script/DFMGameHud.EArmorDurabilityTextStyle (Form=2)
enum class EArmorDurabilityTextStyle : uint8_t {
    Normal = 0,
    None = 1,
};

// Enum /Script/DFMGameHud.EBattlefieldPlayerDeathType (Form=2)
enum class EBattlefieldPlayerDeathType : uint8_t {
    NONE = 0,
    TeamMate = 1,
    SameCamp = 2,
};

// Enum /Script/DFMGameHud.EBodyPartType (Form=2)
enum class EBodyPartType : uint8_t {
    Head = 0,
    Throax = 1,
    LeftArm = 2,
    RightArm = 3,
    LeftLeg = 4,
    RightLeg = 5,
};

// Enum /Script/DFMGameHud.EBowControlType (Form=2)
enum class EBowControlType : uint8_t {
    Bow = 0,
    ThrowBlocking = 1,
    BlastShieldHeavyAttack = 2,
    ToggleSkillWeaponExtraFunc = 3,
};

// Enum /Script/DFMGameHud.EBroadcastNameColorType (Form=2)
enum class EBroadcastNameColorType : uint8_t {
    None = 0,
    Self = 1,
    Team = 2,
    Enemy = 3,
    Game = 4,
    BattleField_Self = 5,
    BattleField_Team = 6,
    BattleField_Camp = 7,
    BattleField_Enemy = 8,
    ObserverModeTeamColor = 9,
};

// Enum /Script/DFMGameHud.EButtonViewState (Form=2)
enum class EButtonViewState : uint8_t {
    ButtonViewState_None = 0,
    ButtonViewState_Normal = 1,
    ButtonViewState_Activated = 2,
    ButtonViewState_Forbidden = 3,
    ButtonViewState_Cooldown = 4,
};

// Enum /Script/DFMGameHud.EC205TracingDirectionMode (Form=2)
enum class EC205TracingDirectionMode : uint8_t {
    Four = 0,
    Eight = 1,
};

// Enum /Script/DFMGameHud.EC601DetectorAnimState (Form=2)
enum class EC601DetectorAnimState : uint8_t {
    None = 0,
    Sniper = 1,
    Normal = 2,
};

// Enum /Script/DFMGameHud.ECancelRescueMySelfType (Form=2)
enum class ECancelRescueMySelfType : uint8_t {
    None = 0,
    Normal = 1,
    SpeedUp = 2,
};

// Enum /Script/DFMGameHud.ECancelRescueType (Form=2)
enum class ECancelRescueType : uint8_t {
    None = 0,
    Normal = 1,
    SpeedUp = 2,
};

// Enum /Script/DFMGameHud.ECharacterSoundInfoType (Form=2)
enum class ECharacterSoundInfoType : uint8_t {
    NoSound = 0,
    Sprint = 1,
    SilentWalk = 2,
    CrouchRun = 3,
    ProneRun = 4,
    StandRun = 5,
    Gun = 6,
};

// Enum /Script/DFMGameHud.EChessCameraSwitchState (Form=2)
enum class EChessCameraSwitchState : uint8_t {
    None = 0,
    Loading = 1,
    LoadFinish = 2,
    BlackFinish = 3,
};

// Enum /Script/DFMGameHud.ECommonIconMapMarkerType (Form=2)
enum class ECommonIconMapMarkerType : uint8_t {
    None = 0,
    Enemy = 1,
    EnemyBeKilled = 2,
    Detector = 3,
    EnemySpotted = 4,
};

// Enum /Script/DFMGameHud.ECommonIconMapZOrder (Form=2)
enum class ECommonIconMapZOrder : uint8_t {
    Detector = 19,
    Enemy = 19,
    EnemyBeKilled = 19,
};

// Enum /Script/DFMGameHud.ECountDownColorType (Form=2)
enum class ECountDownColorType : uint8_t {
    None = 0,
    White = 1,
    Red = 2,
    Green = 3,
};

// Enum /Script/DFMGameHud.ECrosshairFeedbackPlaceType (Form=2)
enum class ECrosshairFeedbackPlaceType : uint8_t {
    ScreenCenter = 0,
    FrontSight = 1,
};

// Enum /Script/DFMGameHud.ECrosshairFeedbackTypes (Form=2)
enum class ECrosshairFeedbackTypes : uint8_t {
    CrosshairFeedback_Damage = 0,
    CrosshairFeedback_Kill = 1,
    CrosshairFeedback_Shock = 2,
    CrosshairFeedback_Vehicle = 3,
    CrosshairFeedback_Ability = 4,
};

// Enum /Script/DFMGameHud.ECurActiveWeaponType (Form=2)
enum class ECurActiveWeaponType : uint8_t {
    EmptyHand = 0,
    Gun = 1,
    AbilityItem = 2,
    PVEWeapon = 3,
    MeleeWeapon = 4,
    ThrowableWeapon = 5,
    FishingRod = 6,
};

// Enum /Script/DFMGameHud.ECurveKind (Form=2)
enum class ECurveKind : uint8_t {
    None = 0,
    Up = 1,
    Down = 2,
};

// Enum /Script/DFMGameHud.ECustomCrossHairCategory (Form=2)
enum class ECustomCrossHairCategory : uint8_t {
    Circle = 0,
    Line = 1,
    Cross = 2,
    Box = 3,
    Trident = 4,
    TShape = 5,
};

// Enum /Script/DFMGameHud.ECustomCrossHairColor (Form=2)
enum class ECustomCrossHairColor : uint8_t {
    White = 0,
    Green = 1,
    Cyan = 2,
    Red = 3,
    Yellow = 4,
};

// Enum /Script/DFMGameHud.ECustomCrossHairStyle (Form=2)
enum class ECustomCrossHairStyle : uint8_t {
    Static = 1,
    Dynamic = 0,
};

// Enum /Script/DFMGameHud.EDFMFishingIconStage (Form=2)
enum class EDFMFishingIconStage : uint8_t {
    CastRod = 0,
    HookFish = 1,
    Battle = 2,
};

// Enum /Script/DFMGameHud.EDFMScopeBtnType (Form=2)
enum class EDFMScopeBtnType : uint8_t {
    EZoomRate = 0,
    EIconWithArrow = 1,
    EIconWithoutArrow = 2,
};

// Enum /Script/DFMGameHud.EDFMUsingItemTipsBuffSource (Form=2)
enum class EDFMUsingItemTipsBuffSource : uint8_t {
    BlackboardBeC303Hurt = 0,
    HasBuff = 1,
};

// Enum /Script/DFMGameHud.EDFMWidgetEventType (Form=1)
enum class EDFMWidgetEventType : uint8_t {
    None = 0,
    UISystemSetting_Close = 1,
    UISystemSetting_Logout = 2,
    UISystemSetting_QuitMatch = 3,
    UISystemSetting_QuitGame = 4,
    Common_LastMsgID = 5,
};

// Enum /Script/DFMGameHud.EDFRouletteActivateType (Form=2)
enum class EDFRouletteActivateType : uint8_t {
    EImmediately = 0,
    ELongPressed = 1,
    EPressedMove = 2,
    EPlaceHolder1 = 4,
    EPlaceHolder2 = 8,
};

// Enum /Script/DFMGameHud.EDiscardSwipeState (Form=2)
enum class EDiscardSwipeState : uint8_t {
    Idle = 0,
    Pressed = 1,
    Activated = 2,
};

// Enum /Script/DFMGameHud.EEdgeArrowType (Form=2)
enum class EEdgeArrowType : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
};

// Enum /Script/DFMGameHud.EEvacuateBtnType (Form=2)
enum class EEvacuateBtnType : uint8_t {
    Exit = 0,
    Trigger = 1,
};

// Enum /Script/DFMGameHud.EExitHudType (Form=2)
enum class EExitHudType : uint8_t {
    NONE = 0,
    ESCAPING = 1,
    UNOPEN = 2,
};

// Enum /Script/DFMGameHud.EExpandableButtonType (Form=2)
enum class EExpandableButtonType : uint8_t {
    None = 0,
    ThrowableWeapon = 1,
    MedicalItem = 2,
};

// Enum /Script/DFMGameHud.EFeedbackAnimType (Form=2)
enum class EFeedbackAnimType : uint8_t {
    NONE = 0,
    HitHead = 1,
    HitBody = 2,
    KilledWithHead = 3,
    KilledWithBody = 4,
    HitVehicle = 5,
    KillVehicle = 6,
    HitADS = 7,
    HitSkillActor = 8,
    HitVehiclePart = 9,
    HitVehiclePartKill = 10,
    HitVehicleCritical = 11,
    KillVehicleCritical = 12,
    HitVehicleRicochet = 13,
    KillVehicleRicochet = 14,
};

// Enum /Script/DFMGameHud.EFeedbackTipsAnimType (Form=2)
enum class EFeedbackTipsAnimType : uint8_t {
    None = 0,
    KnockDown = 1,
    HitArmor = 2,
    HitArmorAndDamageHp = 3,
    HitArmorBroken = 4,
    HitHelmet = 5,
    HitHelmetAndDamageHp = 6,
    HitHelmetBroken = 7,
    HitSkillActor = 8,
    BreakShieldGlass = 9,
    CounterProjectile = 10,
    C304Invincible = 11,
    HitButterShieldBroken = 12,
    HitVehiclePart = 13,
    HitVehiclePartBroken = 14,
    HitLiquidNitrogen = 15,
};

// Enum /Script/DFMGameHud.EFireIconType (Form=2)
enum class EFireIconType : uint8_t {
    Normal = 0,
    Throw = 1,
    MeleeNotEmptyHand = 2,
    Hide = 3,
};

// Enum /Script/DFMGameHud.EHelmetImageType (Form=2)
enum class EHelmetImageType : uint8_t {
    Surface = 0,
    Damage = 1,
    Border = 2,
};

// Enum /Script/DFMGameHud.EHudModuleType (Form=2)
enum class EHudModuleType : uint8_t {
    None = 0,
    Redeploy = 1,
};

// Enum /Script/DFMGameHud.EImpendingDeathMarkerType (Form=2)
enum class EImpendingDeathMarkerType : uint8_t {
    None = 0,
    SOL_ImpendingDeath = 1,
    SOL_FirstDeath = 2,
    SOL_Death = 3,
    BT_SameTeamImpendingDeath = 4,
    BT_SameCampImpendingDeath = 5,
    ButterRescuring = 6,
};

// Enum /Script/DFMGameHud.EKillTipWidgetType (Form=2)
enum class EKillTipWidgetType : uint8_t {
    ETipWidgetType_Kill = 0,
    ETipWidgetType_HeadShot = 1,
    ETipwidgetType_KillStreak = 2,
};

// Enum /Script/DFMGameHud.EKillTipsShowType (Form=2)
enum class EKillTipsShowType : uint8_t {
    HeadShot = 0,
    MultiKill = 1,
};

// Enum /Script/DFMGameHud.EMainKeyType (Form=2)
enum class EMainKeyType : uint8_t {
    Keyboard = 0,
    MouseButton = 1,
    MouseWheel = 2,
    MouseAxis = 3,
    Invalid = 10,
};

// Enum /Script/DFMGameHud.EMarkerState (Form=0)
enum class EMarkerState : uint8_t {
    Init = 0,
    Translucent = 1,
    Opaque = 2,
    Flicker = 3,
    Sticky = 4,
    OverrideCanBeBackFlash = 5,
    OverrideHasBeenBackFlash = 6,
    InnerOpaque = 7,
};

// Enum /Script/DFMGameHud.EMiniMapTipsType (Form=2)
enum class EMiniMapTipsType : uint8_t {
    None = 0,
    Hide = 1,
    Sneaking = 2,
    Alert = 3,
    Fight = 4,
};

// Enum /Script/DFMGameHud.EMorseInputState (Form=2)
enum class EMorseInputState : uint8_t {
    Idle = 0,
    WaitingJudge = 1,
    Charging = 2,
    Consumed = 3,
};

// Enum /Script/DFMGameHud.EOscilloscopeCheckState (Form=2)
enum class EOscilloscopeCheckState : uint8_t {
    None = 0,
    Checking = 1,
    Checked = 2,
};

// Enum /Script/DFMGameHud.EOscilloscopeSwipeDirection (Form=2)
enum class EOscilloscopeSwipeDirection : uint8_t {
    None = 0,
    Clockwise = 1,
    CounterClockwise = 2,
};

// Enum /Script/DFMGameHud.EPeakRankMandelBrickDisplayState (Form=2)
enum class EPeakRankMandelBrickDisplayState : uint8_t {
    None = 0,
    Wanted = 1,
    Deciphering = 2,
};

// Enum /Script/DFMGameHud.EPlayerMarkerType (Form=2)
enum class EPlayerMarkerType : uint8_t {
    Permanent = 0,
    PermanentAndCovered = 1,
    Aimed = 2,
    AimedAndCovered = 3,
    ScoutMarkPermanent = 4,
    ScoutMarkPermanentAndCovered = 5,
};

// Enum /Script/DFMGameHud.EPlayerReviveButtonState (Form=2)
enum class EPlayerReviveButtonState : uint8_t {
    None = 0,
    White = 1,
    Green = 2,
    Red = 3,
    Forbidden = 4,
};

// Enum /Script/DFMGameHud.EProgressTipsState (Form=2)
enum class EProgressTipsState : uint8_t {
    None = 0,
    Normal = 1,
    CannotCopy = 2,
    NotCopy = 3,
    Copied = 4,
};

// Enum /Script/DFMGameHud.EProgressType (Form=2)
enum class EProgressType : uint8_t {
    Cutting = 0,
    Repairing = 1,
};

// Enum /Script/DFMGameHud.EPropsRouletteType (Form=2)
enum class EPropsRouletteType : uint8_t {
    None = 0,
    HighValue = 1,
    PlaySKU = 2,
    HelmetNight = 3,
    Weapon = 30,
    ItemUsing = 40,
    Skill = 50,
};

// Enum /Script/DFMGameHud.EQuestPlayerExitState (Form=2)
enum class EQuestPlayerExitState : uint8_t {
    None = 0,
    Exist = 1,
    NoExist = 2,
    NoActive = 3,
};

// Enum /Script/DFMGameHud.ERaidLiveTabType (Form=2)
enum class ERaidLiveTabType : uint8_t {
    None = 0,
    DataBoard = 1,
    Advantages = 2,
};

// Enum /Script/DFMGameHud.ERankSkillUIStyle (Form=2)
enum class ERankSkillUIStyle : uint8_t {
    E_None = 0,
    E_Ready = 1,
    E_NoReady = 2,
    E_ReadySelected = 3,
    E_NoReadySelected = 4,
};

// Enum /Script/DFMGameHud.ERippleType (Form=2)
enum class ERippleType : uint8_t {
    None = 0,
    TrackingLoc = 1,
};

// Enum /Script/DFMGameHud.ERouletteActionType (Form=2)
enum class ERouletteActionType : uint8_t {
    RA_None = 0,
    RA_FlashLight = 1,
    RA_OperateLaser = 2,
    RA_OperateMask = 3,
    RA_OperateTool = 4,
    RA_PlayEmote = 5,
    RA_OperateBipod = 6,
    RA_WeaponInspect = 7,
};

// Enum /Script/DFMGameHud.ESOLEvacuationEventHUDViewState (Form=2)
enum class ESOLEvacuationEventHUDViewState : uint8_t {
    Inactive = 0,
    Start = 1,
    Waiting = 2,
    Ready = 3,
    Finish = 4,
};

// Enum /Script/DFMGameHud.ESOLKillFeedbackIconBehavior (Form=2)
enum class ESOLKillFeedbackIconBehavior : uint8_t {
    Idle = 0,
    Init = 1,
    Pop = 2,
    Wait = 3,
    FadeIn = 4,
    FadeInKeep = 5,
    Show = 6,
    FadeOut = 7,
    FadeOutKeep = 8,
    Exit = 9,
};

// Enum /Script/DFMGameHud.ESOLKillFeedbackIconSubBehavior (Form=2)
enum class ESOLKillFeedbackIconSubBehavior : uint8_t {
    None = 0,
    Idle_Entry = 1,
    Idle_Exit = 2,
    Show_Entry = 3,
    Show_Idle = 4,
    Show_Move = 5,
    Show_MoveKeep = 6,
    Show_Exit = 7,
};

// Enum /Script/DFMGameHud.ESOLKillFeedbackInfoBehavior (Form=2)
enum class ESOLKillFeedbackInfoBehavior : uint8_t {
    Idle = 0,
    Init = 1,
    Wait = 2,
    FadeIn = 3,
    FadeInKeep = 4,
    Show = 5,
    FadeOut = 6,
    FadeOutKeep = 7,
    Exit = 8,
};

// Enum /Script/DFMGameHud.ESOLKillFeedbackSpecialInfoBehavior (Form=2)
enum class ESOLKillFeedbackSpecialInfoBehavior : uint8_t {
    Idle = 0,
    Init = 1,
    Wait = 2,
    FadeIn = 3,
    FadeInKeep = 4,
    Show = 5,
    FadeOut = 6,
    FadeOutKeep = 7,
    Exit = 8,
};

// Enum /Script/DFMGameHud.ESOLKillFeedbackSpecialInfoSubBehavior (Form=2)
enum class ESOLKillFeedbackSpecialInfoSubBehavior : uint8_t {
    None = 0,
    Idle_Entry = 1,
    Idle_Exit = 2,
    Show_Entry = 3,
    Show_Idle = 4,
    Show_Move = 5,
    Show_MoveKeep = 6,
    Show_Exit = 7,
    Show_DirectlyExit = 8,
};

// Enum /Script/DFMGameHud.ESOLLiveTabType (Form=2)
enum class ESOLLiveTabType : uint8_t {
    None = 0,
    Exit = 1,
    Quest = 2,
    Resource = 3,
    Key = 4,
    Wish = 5,
};

// Enum /Script/DFMGameHud.ESOLMapInfoSwitchType (Form=2)
enum class ESOLMapInfoSwitchType : uint8_t {
    None = 0,
    Boss = 1,
    POI = 2,
    SupplyStation = 3,
    UnlockPoint = 4,
};

// Enum /Script/DFMGameHud.ESOLSidePanelType (Form=2)
enum class ESOLSidePanelType : uint8_t {
    None = 0,
    Quest = 1,
    Wish = 2,
    Contract = 3,
    SeasonQuest = 4,
    SeamlessMapNoContract = 5,
};

// Enum /Script/DFMGameHud.ESOLTimelineTipHUDViewState (Form=2)
enum class ESOLTimelineTipHUDViewState : uint8_t {
    Ready = 0,
    Inactive = 1,
    NoticeBegin = 2,
    NoticeEnd = 3,
    EventBegin = 4,
    EventEnd = 5,
};

// Enum /Script/DFMGameHud.ESTipsCommonButtonAnimType (Form=2)
enum class ESTipsCommonButtonAnimType : uint8_t {
    UT_None = 0,
    UT_InLoop = 1,
    UT_InOnce = 2,
};

// Enum /Script/DFMGameHud.EShopType (Form=2)
enum class EShopType : uint8_t {
    EWeaponShop = 0,
    EAmmorShop = 1,
    EPropShop = 2,
};

// Enum /Script/DFMGameHud.ESkillControlType (Form=2)
enum class ESkillControlType : uint8_t {
    Bow = 0,
    ThrowBlocking = 1,
    SkillWeaponHeavyAttack = 2,
    ToggleSkillWeaponExtraFunc = 3,
};

// Enum /Script/DFMGameHud.ESoundWaveSourceType (Form=2)
enum class ESoundWaveSourceType : uint8_t {
    SilentWalk = 0,
    Run = 1,
    Sprint = 2,
    Gun = 3,
    GunWithSilencer = 4,
};

// Enum /Script/DFMGameHud.EStarChaserComputerState (Form=2)
enum class EStarChaserComputerState : uint8_t {
    Password = 0,
    Map = 1,
    SendSignal = 2,
    Contact = 3,
    Done = 4,
};

// Enum /Script/DFMGameHud.EStarChaserMapStep (Form=2)
enum class EStarChaserMapStep : uint8_t {
    None = 0,
    Step1 = 1,
    Step2 = 2,
    Step3 = 3,
    Step4 = 4,
    Step5 = 5,
};

// Enum /Script/DFMGameHud.ETestEmitterAudioType (Form=2)
enum class ETestEmitterAudioType : uint8_t {
    DEFAULT = 0,
    FOOTSTEP_RUN = 1,
    FOOTSTEP_WALK = 2,
    FOOTSTEP_SPRINT = 3,
    WEAPON_AK = 4,
    WEAPON_AK_SUP = 5,
};

// Enum /Script/DFMGameHud.ETestEmitterAudioTypeNew (Form=2)
enum class ETestEmitterAudioTypeNew : uint8_t {
    DEFAULT = 0,
    FOOTSTEP_RUN = 1,
    FOOTSTEP_WALK = 2,
    FOOTSTEP_SPRINT = 3,
    WEAPON_AK = 4,
    WEAPON_AK_SUP = 5,
};

// Enum /Script/DFMGameHud.ETestEmitterMoveMode (Form=2)
enum class ETestEmitterMoveMode : uint8_t {
    Static = 0,
    Circular = 1,
};

// Enum /Script/DFMGameHud.ETestEmitterMoveModeNew (Form=2)
enum class ETestEmitterMoveModeNew : uint8_t {
    Static = 0,
    Circular = 1,
};

// Enum /Script/DFMGameHud.ETestEmitterPlayMode (Form=2)
enum class ETestEmitterPlayMode : uint8_t {
    Loop = 0,
    PlayOnce = 1,
};

// Enum /Script/DFMGameHud.ETestEmitterPlayModeNew (Form=2)
enum class ETestEmitterPlayModeNew : uint8_t {
    Loop = 0,
    PlayOnce = 1,
};

// Enum /Script/DFMGameHud.ETheseusGirlChatState (Form=2)
enum class ETheseusGirlChatState : uint8_t {
    AnimIn = 0,
    Typing = 1,
    WaitingForReply = 2,
    Finished = 3,
    WaitingForNpcReply = 4,
};

// Enum /Script/DFMGameHud.ETipsActionPriority (Form=2)
enum class ETipsActionPriority : uint8_t {
    Default = 1,
    ReleaseRope = 2,
    AbilitySkill = 3,
    CarryBody = 4,
    BionicSpy = 5,
    ZoyaSwarms = 6,
    Firefighting = 7,
    NetRemove = 8,
    PullOutArrow = 9,
    DropCarryBody = 10,
    Assassinate = 11,
};

// Enum /Script/DFMGameHud.ETypeState (Form=2)
enum class ETypeState : uint8_t {
    None = 0,
    NotActive = 1,
    Active = 2,
};

// Enum /Script/DFMGameHud.EVoiceChannelType (Form=0)
enum class EVoiceChannelType : uint8_t {
    None = 0,
    TeamOutOfGame = 1,
    TeamInGame = 2,
    CampInGame = 3,
};

// Enum /Script/DFMGameHud.EWeakNetWorkWaitFunctionID (Form=2)
enum class EWeakNetWorkWaitFunctionID : uint8_t {
    None = 0,
    EPreload = 1,
    ERequestRedeploy = 2,
    ERequestWeaponStore = 3,
    ERequestVehicleModificationRules = 4,
    ERequestUnlockedVehicleAndPartIDs = 5,
    ERequestSwitchVehiclePart = 6,
};

// Enum /Script/DFMGameHud.EWeaponDebugType (Form=2)
enum class EWeaponDebugType : uint8_t {
    None = 0,
    Base = 1,
    Recoil = 2,
    AssistedAiming = 3,
    Anim = 4,
    Effect = 5,
    Audio = 6,
    Setting = 7,
    Modular = 8,
    Spread = 9,
    DataModifier = 10,
    AttributeDisplay = 11,
    Damage = 12,
    AttributeDetailDisplay = 13,
    HotReflashDisplay = 14,
    PreViewTimeLine = 15,
    UI = 16,
    Spawn = 17,
    Mesh = 18,
    WeaponDataSystem = 19,
};

// Enum /Script/DFMGameHud.EWeaponIconType (Form=2)
enum class EWeaponIconType : uint8_t {
    None = 0,
    Default = 1,
    Gun = 2,
    Melee = 3,
    Throw = 4,
    Vehicles = 5,
    FallingDown = 6,
};

// Enum /Script/DFMGameHud.EWeaponTipsType (Form=2)
enum class EWeaponTipsType : uint8_t {
    None = 0,
    AmmoTipEmpty = 1,
    StingerNoTarget = 2,
    AmmoTipLow = 3,
};

// Enum /Script/DFMGameHud.EWhiteDotAnimaStatus (Form=2)
enum class EWhiteDotAnimaStatus : uint8_t {
    Small = 0,
    Small2Medium = 1,
    Medium = 2,
    Medium2Small = 3,
    Medium2Tiny = 4,
    Tiny = 5,
    Tiny2Medium = 6,
    LootFailed2Medium = 7,
};

// Enum /Script/DFMGameHud.FDebugCommandLineType (Form=2)
enum class FDebugCommandLineType : uint8_t {
    Toggle = 0,
    Attribute = 1,
    AttributeInput = 2,
};

// ScriptStruct /Script/DFMGameHud.AIMarkerWidgetConfig (Size=0x10, Align=0x8)
struct FAIMarkerWidgetConfig {
    UPlayerMarkerAIMakerWidget* AIMarkerWidget; // 0x0000(0x0008)
    float TimeLeft; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.AIMsgWidgetInfo (Size=0x30, Align=0x8)
struct FAIMsgWidgetInfo {
    ADFMCharacter* AICharacter; // 0x0000(0x0008)
    EAIMsgType AIMsgType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    UAIMsgWidgetBase* MsgWidget; // 0x0010(0x0008)
    UPlayerMarkerAIWarnWidget* MarkerWidget; // 0x0018(0x0008)
    bool bHasCountDown; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    float RemainTime; // 0x0024(0x0004)
    bool bNeedRemove; // 0x0028(0x0001)
    bool bIsFight; // 0x0029(0x0001)
    bool bIsSniper; // 0x002A(0x0001)
    uint8_t Pad_02[0x5]; // 0x002B(0x0005)
};

// ScriptStruct /Script/DFMGameHud.AIMsgWidgets (Size=0x50, Align=0x8)
struct FAIMsgWidgets {
    TMap<EAIMsgType, FAIMsgWidgetInfo> AIMsgWidgetMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameHud.ActorTipsConfig (Size=0x20, Align=0x8)
struct FActorTipsConfig {
    TSubclassOf<AActor> ActorClass; // 0x0000(0x0008)
    TSubclassOf<UUserWidget> TipsWdigetClass; // 0x0008(0x0008)
    float HeightOffset; // 0x0010(0x0004)
    bool bFilterByDistance; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    float FilterDistance; // 0x0018(0x0004)
    bool bFilterByVisibility; // 0x001C(0x0001)
    uint8_t Pad_01[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGameHud.AirDropAndContractDetailWidgetData (Size=0xA8, Align=0x8)
struct FAirDropAndContractDetailWidgetData {
    TWeakObjectPtr<AAirDropGenerator> AirDropGenerator; // 0x0000(0x0008)
    FContractData ContractData; // 0x0008(0x0040)
    FContractLocData ContractLocData; // 0x0048(0x0028)
    UDFTextBlock* DescriptionTextBlock; // 0x0070(0x0008)
    UDFTextBlock* CountDownTextBlock; // 0x0078(0x0008)
    UDFSizeBox* DetailSizeBox; // 0x0080(0x0008)
    UImage* IconImage; // 0x0088(0x0008)
    UDFCanvasPanel* IconCanvas; // 0x0090(0x0008)
    UDFScaleBox* DescriptionScaleBox; // 0x0098(0x0008)
    uint8_t Pad_00[0x8]; // 0x00A0(0x0008)
};

// ScriptStruct /Script/DFMGameHud.AnimDebugLogInfoBaseNew (Size=0x18, Align=0x8)
struct FAnimDebugLogInfoBaseNew {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TWeakObjectPtr<UWorld> GameWorld; // 0x0008(0x0008)
    TWeakObjectPtr<UAnimDebugLogViewNew> DebugView; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameHud.AnimDebugLogInfoNew (Size=0x18, Align=0x8)
struct FAnimDebugLogInfoNew : public FAnimDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.ArmorStatusDataView (Size=0x28, Align=0x8)
struct FArmorStatusDataView {
    ADFMCharacter* Character; // 0x0000(0x0008)
    bool bHelmet; // 0x0008(0x0001)
    bool bBodyArmor; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float HitAnimSpeed; // 0x000C(0x0004)
    uint64_t OBItemId; // 0x0010(0x0008)
    int32_t ArmorLevel; // 0x0018(0x0004)
    float Durability; // 0x001C(0x0004)
    float MaxDurability; // 0x0020(0x0004)
    float SrcMaxDurability; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugLogInfoBase (Size=0x20, Align=0x8)
struct FWeaponDebugLogInfoBase {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
    TWeakObjectPtr<UWorld> GameWorld; // 0x000C(0x0008)
    TWeakObjectPtr<UWeaponDebugLogView> DebugView; // 0x0014(0x0008)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.AssistedAimingDebugViewInfo (Size=0x48, Align=0x8)
struct FAssistedAimingDebugViewInfo : public FWeaponDebugLogInfoBase {
    uint8_t Pad_00[0x4]; // 0x0020(0x0004)
    float StickyParam; // 0x0024(0x0004)
    float Friction; // 0x0028(0x0004)
    float MoveSpeed; // 0x002C(0x0004)
    float DistanceHorizontal; // 0x0030(0x0004)
    float ReduceScale; // 0x0034(0x0004)
    bool bHitPreventMissEnable; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    int32_t HitContinueMissNumber; // 0x003C(0x0004)
    float HitPreventMissStartTime; // 0x0040(0x0004)
    float HitBulletRadius; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameHud.AudioTypeDebugArrayStruct (Size=0x10, Align=0x8)
struct FAudioTypeDebugArrayStruct {
    TArray<FString> TypesArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.AudioTypeDebugArrayStructNew (Size=0x10, Align=0x8)
struct FAudioTypeDebugArrayStructNew {
    TArray<FString> TypesArray; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.BigMapClickParameter (Size=0x10, Align=0x4)
struct FBigMapClickParameter {
    FVector2D TargetWorldPosition; // 0x0000(0x0008)
    FVector2D LocationOnCanvas; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.BigMapQuestTipData (Size=0x28, Align=0x8)
struct FBigMapQuestTipData {
    FString QuestName; // 0x0000(0x0010)
    FString QuestObjectDesc; // 0x0010(0x0010)
    EGoalType QuestObjType; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    int32_t RequiredCount; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameHud.BloodBarDataView (Size=0x20, Align=0x4)
struct FBloodBarDataView {
    FName mKeyPercent; // 0x0000(0x0008)
    FName mKeyPercentDown; // 0x0008(0x0008)
    float CurHealth; // 0x0010(0x0004)
    float MaxHealth; // 0x0014(0x0004)
    bool bAddHealth; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float CurShieldHealth; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.BodyPartPopupInfo (Size=0x10, Align=0x4)
struct FBodyPartPopupInfo {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.BraveGameConveyDialogConfig (Size=0x38, Align=0x8)
struct FBraveGameConveyDialogConfig {
    EBraveGameConveyDialogType DialogType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText QuestionText; // 0x0008(0x0018)
    FText AnswerText; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGameHud.BroadcastHudNameColor (Size=0x38, Align=0x8)
struct FBroadcastHudNameColor {
    FSlateColor NameColor; // 0x0000(0x0028)
    FLinearColor OutlineColor; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameHud.BuffInfo4UI (Size=0x18, Align=0x8)
struct FBuffInfo4UI {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGameHud.CaptureTextInfo (Size=0x28, Align=0x8)
struct FCaptureTextInfo {
    TArray<FText> Texts; // 0x0000(0x0010)
    FText CaptureText; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGameHud.ChainHookAimingHudTarget (Size=0x38, Align=0x8)
struct FChainHookAimingHudTarget {
    TScriptInterface<IChainHookTakerInterface> Target; // 0x0000(0x0010)
    float DistanceToCamera; // 0x0010(0x0004)
    FVector2D ScreenLocation; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FVector2D> EdgeScreenLocation; // 0x0020(0x0010)
    bool bIsOverlapCenter; // 0x0030(0x0001)
    bool bIsNeedShow; // 0x0031(0x0001)
    bool bIsInAimRange; // 0x0032(0x0001)
    uint8_t Pad_01[0x1]; // 0x0033(0x0001)
    float SortWeight; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameHud.CharacterArmorBarItemView (Size=0x3C, Align=0x4)
struct FCharacterArmorBarItemView {
    FLinearColor IncreaseColor; // 0x0000(0x0010)
    FLinearColor DecreaseColor; // 0x0010(0x0010)
    float CurHealth; // 0x0020(0x0004)
    float MaxHealth; // 0x0024(0x0004)
    float CacheLastHealthPercent; // 0x0028(0x0004)
    float HealthChangeSpeed; // 0x002C(0x0004)
    bool bPlayHealthChange; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float PlayHealthChangeFlushThreshold; // 0x0034(0x0004)
    float BackCountdownTime; // 0x0038(0x0004)
};

// ScriptStruct /Script/DFMGameHud.CharacterAttrsDebugItemData (Size=0x28, Align=0x8)
struct FCharacterAttrsDebugItemData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    float BaseValue; // 0x0010(0x0004)
    float CurrentValue; // 0x0014(0x0004)
    TArray<FAttributeOperateData> Datas; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameHud.CharacterAttrsDebugViewItemData (Size=0x28, Align=0x8)
struct FCharacterAttrsDebugViewItemData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    float BaseValue; // 0x0010(0x0004)
    float CurrentValue; // 0x0014(0x0004)
    TArray<FAttributeOperateData> Datas; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameHud.CharacterBuffListViewData (Size=0x88, Align=0x8)
struct FCharacterBuffListViewData {
    FCharacterBuff BuffData; // 0x0000(0x0080)
    int32_t Num; // 0x0080(0x0004)
    bool hasNewData; // 0x0084(0x0001)
    uint8_t Pad_00[0x3]; // 0x0085(0x0003)
};

// ScriptStruct /Script/DFMGameHud.CharacterSoundInfo (Size=0x14, Align=0x4)
struct FCharacterSoundInfo {
    int32_t SoundLevel; // 0x0000(0x0004)
    FLinearColor WaveColor; // 0x0004(0x0010)
};

// ScriptStruct /Script/DFMGameHud.CharacterSoundLevelParams (Size=0xA0, Align=0x8)
struct FCharacterSoundLevelParams {
    TMap<FName, float> MaterialParamMap; // 0x0000(0x0050)
    TMap<FName, FLinearColor> MaterialVectorParamMap; // 0x0050(0x0050)
};

// ScriptStruct /Script/DFMGameHud.ColorCrosshairRow (Size=0x20, Align=0x8)
struct FColorCrosshairRow : public FTableRowBase {
    FLinearColor ColorAndOpacity; // 0x0008(0x0010)
    FName RowDescription; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGameHud.CommonBuffItemDataView (Size=0x28, Align=0x8)
struct FCommonBuffItemDataView {
    uint32_t BuffId; // 0x0000(0x0004)
    float BuffStartTime; // 0x0004(0x0004)
    float BuffTotalTime; // 0x0008(0x0004)
    int32_t Num; // 0x000C(0x0004)
    bool bNeedShowBloodDebuff; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    ADFMCharacter* Character; // 0x0018(0x0008)
    ECharacterPart CharacterPart; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameHud.ContractCustomPartUIData (Size=0x78, Align=0x8)
struct FContractCustomPartUIData {
    int32_t ContractID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FText TitleText; // 0x0008(0x0018)
    FText NoticeText; // 0x0020(0x0018)
    bool bIsUnKnown; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
    TSubclassOf<USOLContractAccessHUD_CustomPart> CustomPartUIClass; // 0x0040(0x0008)
    TSoftClassPtr<USOLContractAccessHUD_CustomPart> CustomPartUIClassSoft; // 0x0048(0x0028)
    uint8_t Pad_02[0x8]; // 0x0070(0x0008)
};

// ScriptStruct /Script/DFMGameHud.ContractOutputPartUIData (Size=0x30, Align=0x8)
struct FContractOutputPartUIData {
    int32_t ContractID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TSoftClassPtr<USOLContractAccessHUD_OutputPart> OutputPartUIClassSoft; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameHud.ContractRouteUIData (Size=0x8, Align=0x4)
struct FContractRouteUIData {
    int32_t ContractID; // 0x0000(0x0004)
    int32_t RouteUIType; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGameHud.CrossHairAssetInfo (Size=0x18, Align=0x8)
struct FCrossHairAssetInfo {
    UObject* AssetObject; // 0x0000(0x0008)
    UWidget* RootWidget; // 0x0008(0x0008)
    UCrosshairViewProxy* ViewProxy; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameHud.CrosshairState (Size=0x30, Align=0x4)
struct FCrosshairState {
    float SpreadRadius; // 0x0000(0x0004)
    float SpreadAlpha; // 0x0004(0x0004)
    float CenterAlpha; // 0x0008(0x0004)
    float TranslationLerpValue; // 0x000C(0x0004)
    FVector2D Translation; // 0x0010(0x0008)
    FLinearColor Color; // 0x0018(0x0010)
    FVector2D ImageSize; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameHud.CrosshairWidgetContext (Size=0x28, Align=0x8)
struct FCrosshairWidgetContext {
    UWidget* Widget; // 0x0000(0x0008)
    FWidgetTransform OriRenderTransform; // 0x0008(0x001C)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameHud.CustomCrossHairMaterialParamNames (Size=0x88, Align=0x4)
struct FCustomCrossHairMaterialParamNames {
    FName ColorParam; // 0x0000(0x0008)
    FName OuterLengthParam; // 0x0008(0x0008)
    FName OuterLengthParam2; // 0x0010(0x0008)
    FName OuterThicknessParam; // 0x0018(0x0008)
    FName OuterThicknessParam2; // 0x0020(0x0008)
    FName OuterSpacingParam; // 0x0028(0x0008)
    FName OuterSpacingParam2; // 0x0030(0x0008)
    FName OuterOpacityParam; // 0x0038(0x0008)
    FName PackedGeometryParam; // 0x0040(0x0008)
    FName UseOutlineParam; // 0x0048(0x0008)
    FName OutlineThicknessParam; // 0x0050(0x0008)
    FName OutlineOpacityParam; // 0x0058(0x0008)
    FName UseCenterPointParam; // 0x0060(0x0008)
    FName CenterRadiusParam; // 0x0068(0x0008)
    FName CenterOpacityParam; // 0x0070(0x0008)
    FName CenterOutlineOpacityParam; // 0x0078(0x0008)
    FName SpreadRadiusParam; // 0x0080(0x0008)
};

// ScriptStruct /Script/DFMGameHud.CustomCrossHairSliderConfigRow (Size=0x40, Align=0x8)
struct FCustomCrossHairSliderConfigRow : public FTableRowBase {
    float DisplayMin; // 0x0008(0x0004)
    float DisplayMax; // 0x000C(0x0004)
    float DefaultValue; // 0x0010(0x0004)
    float Step; // 0x0014(0x0004)
    int32_t DecimalPlaces; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString Suffix; // 0x0020(0x0010)
    bool bUseNormalizedStorage; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    FName RowDescription; // 0x0034(0x0008)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.DFMCrossHairFeedbackWidgetAnimationConfig (Size=0x60, Align=0x8)
struct FDFMCrossHairFeedbackWidgetAnimationConfig {
    FString BindWidgetAnimName; // 0x0000(0x0010)
    FName BindWidgetName; // 0x0010(0x0008)
    bool bUseColorConfig; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FLinearColor ColorConfig; // 0x001C(0x0010)
    bool bReceiveWidgetAnimFinishCallback; // 0x002C(0x0001)
    bool bHidePanelWhenFinishAnimation; // 0x002D(0x0001)
    uint8_t Pad_01[0x2]; // 0x002E(0x0002)
    float StartAtTime; // 0x0030(0x0004)
    int32_t NumLoopsToPlay; // 0x0034(0x0004)
    TEnumAsByte<EUMGSequencePlayMode> PlayMode; // 0x0038(0x0001)
    uint8_t Pad_02[0x3]; // 0x0039(0x0003)
    float PlaybackSpeed; // 0x003C(0x0004)
    bool bRestoreState; // 0x0040(0x0001)
    uint8_t Pad_03[0x7]; // 0x0041(0x0007)
    UWidgetAnimation* BindWidgetAnim; // 0x0048(0x0008)
    bool bReceiveWidgetAnimFromBlueprints; // 0x0050(0x0001)
    uint8_t Pad_04[0x7]; // 0x0051(0x0007)
    UCanvasPanel* BindWidgetPtr; // 0x0058(0x0008)
};

// ScriptStruct /Script/DFMGameHud.DFMFeedbackWidgetAnimationConfig (Size=0x30, Align=0x8)
struct FDFMFeedbackWidgetAnimationConfig {
    FString BindWidgetAnimName; // 0x0000(0x0010)
    FName BindWidgetName; // 0x0010(0x0008)
    UObject* TipsIcon; // 0x0018(0x0008)
    UWidgetAnimation* BindWidgetAnim; // 0x0020(0x0008)
    UWidget* BindWidgetPtr; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameHud.DFMHudMvcConfig (Size=0x18, Align=0x8)
struct FDFMHudMvcConfig {
    TSubclassOf<UDFMHudMvcFieldBase> FieldClass; // 0x0000(0x0008)
    TSubclassOf<UDFMHudMvcLogicBase> LogicClass; // 0x0008(0x0008)
    float TimerTickInterval; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameHud.DFMUsingItemTipsBuffImageRule (Size=0x18, Align=0x8)
struct FDFMUsingItemTipsBuffImageRule {
    EDFMUsingItemTipsBuffSource Source; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t BuffId; // 0x0004(0x0004)
    UObject* IconResource; // 0x0008(0x0008)
    int32_t Priority; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameHud.DFMVehicleSwitchWeaponButtonInitParamter (Size=0x20, Align=0x8)
struct FDFMVehicleSwitchWeaponButtonInitParamter {
    AGPCharacter* OwnerCharacter; // 0x0000(0x0008)
    AWeaponBase* CurrentWeapon; // 0x0008(0x0008)
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameHud.DFMWidgetEvent (Size=0x10, Align=0x8)
struct FDFMWidgetEvent {
    UWidget* Widget; // 0x0000(0x0008)
    TEnumAsByte<EDFMWidgetEventType> EventType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DFMGameHud.DFModeIconClassList (Size=0x10, Align=0x8)
struct FDFModeIconClassList {
    TArray<TSoftClassPtr<UDFTeamPlayerModeIconBase>> Classes; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.DamageHudAnimData (Size=0x2B0, Align=0x10)
struct FDamageHudAnimData {
    FRuntimeFloatCurve PositionCurveX; // 0x0000(0x00A0)
    FRuntimeFloatCurve PositionCurveY; // 0x00A0(0x00A0)
    FRuntimeFloatCurve AlphaCurve; // 0x0140(0x00A0)
    FRuntimeFloatCurve ScaleCurve; // 0x01E0(0x00A0)
    FVector2D InitPosOffset; // 0x0280(0x0008)
    uint8_t Pad_00[0x8]; // 0x0288(0x0008)
    FVector4 RandomPosOffset; // 0x0290(0x0010)
    float Duration; // 0x02A0(0x0004)
    bool bPureRandomLeftRight; // 0x02A4(0x0001)
    uint8_t RandomWeight; // 0x02A5(0x0001)
    uint8_t Pad_01[0xA]; // 0x02A6(0x000A)
};

// ScriptStruct /Script/DFMGameHud.DebugCommandLineItem (Size=0x30, Align=0x8)
struct FDebugCommandLineItem {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FString Name; // 0x0008(0x0010)
    FString Command; // 0x0018(0x0010)
    float DefaultValue; // 0x0028(0x0004)
    FDebugCommandLineType CommandType; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/DFMGameHud.EnemyMarkerSettingDataTableRow (Size=0x28, Align=0x8)
struct FEnemyMarkerSettingDataTableRow : public FDescRowBase {
    FName AICharacterNamePool; // 0x0010(0x0008)
    EDFMGamePlayMode GameMode; // 0x0018(0x0001)
    EPlayerMarkerType PlayerMarkerType; // 0x0019(0x0001)
    bool bShowPoint; // 0x001A(0x0001)
    bool bShowName; // 0x001B(0x0001)
    bool bShowDistance; // 0x001C(0x0001)
    bool bShowWarning; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    int32_t IconType; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameHud.EstimatedTimeItemData (Size=0x28, Align=0x8)
struct FEstimatedTimeItemData {
    FVector DeviceLoc; // 0x0000(0x000C)
    int32_t TotalDuration; // 0x000C(0x0004)
    USOLEstimatedTimeItem* ItemWidget; // 0x0010(0x0008)
    FVector2D StartPos; // 0x0018(0x0008)
    float ShowTime; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameHud.EvacuationSamplingRuntime (Size=0xC, Align=0x4)
struct FEvacuationSamplingRuntime {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGameHud.FalloutSourceInfo (Size=0x1C, Align=0x4)
struct FFalloutSourceInfo {
    FVector WorldLocation; // 0x0000(0x000C)
    float Angle; // 0x000C(0x0004)
    ESoundVisualizationVerticalType VerticalType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float Distance; // 0x0014(0x0004)
    ESoundTypeIcon IconType; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/DFMGameHud.FalloutWidgetCacheItem (Size=0x10, Align=0x8)
struct FFalloutWidgetCacheItem {
    UFalloutDirectionItemHudView* Widget; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.FireIconInfo (Size=0x10, Align=0x8)
struct FFireIconInfo {
    EFireIconType IconType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UObject* IconObj; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.FppSoundInfo (Size=0x14, Align=0x4)
struct FFppSoundInfo {
    int32_t SoundLevel; // 0x0000(0x0004)
    FLinearColor WaveColor; // 0x0004(0x0010)
};

// ScriptStruct /Script/DFMGameHud.FppSoundLevelParams (Size=0xA0, Align=0x8)
struct FFppSoundLevelParams {
    TMap<FName, float> MaterialParamMap; // 0x0000(0x0050)
    TMap<FName, FLinearColor> MaterialVectorParamMap; // 0x0050(0x0050)
};

// ScriptStruct /Script/DFMGameHud.GMMobileInputData (Size=0x38, Align=0x4)
struct FGMMobileInputData {
    TEnumAsByte<ETouchIndex> FingerIndex; // 0x0000(0x0001)
    TEnumAsByte<EMobileInputPhase> Phase; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector2D BeginLocation; // 0x0004(0x0008)
    FVector2D Location; // 0x000C(0x0008)
    FVector2D LastLocation; // 0x0014(0x0008)
    FVector2D DeltaMove; // 0x001C(0x0008)
    float BeginTime; // 0x0024(0x0004)
    float UpdateTime; // 0x0028(0x0004)
    float DeltaTime; // 0x002C(0x0004)
    float ForceValue; // 0x0030(0x0004)
    uint32_t CurrentFrameCount; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameHud.GMMobileInputDataNew (Size=0x38, Align=0x4)
struct FGMMobileInputDataNew {
    TEnumAsByte<ETouchIndex> FingerIndex; // 0x0000(0x0001)
    TEnumAsByte<EMobileInputPhase> Phase; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector2D BeginLocation; // 0x0004(0x0008)
    FVector2D Location; // 0x000C(0x0008)
    FVector2D LastLocation; // 0x0014(0x0008)
    FVector2D DeltaMove; // 0x001C(0x0008)
    float BeginTime; // 0x0024(0x0004)
    float UpdateTime; // 0x0028(0x0004)
    float DeltaTime; // 0x002C(0x0004)
    float ForceValue; // 0x0030(0x0004)
    uint32_t CurrentFrameCount; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameHud.LoadingTipsData (Size=0x28, Align=0x8)
struct FLoadingTipsData {
    int32_t TipID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FText LoadingTipsContent; // 0x0008(0x0018)
    float DisplayTime; // 0x0020(0x0004)
    float ProportionOfTips; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGameHud.LoadingImageData (Size=0x48, Align=0x8)
struct FLoadingImageData {
    int32_t ImageID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FSoftObjectPath ImagePath; // 0x0008(0x0018)
    FText ModeRule; // 0x0020(0x0018)
    float ProportionOfImage; // 0x0038(0x0004)
    FName MovieRowName; // 0x003C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGameHud.GameLoadingSubData (Size=0x80, Align=0x8)
struct FGameLoadingSubData {
    FText ModeName; // 0x0000(0x0018)
    FText MapName; // 0x0018(0x0018)
    FText ModeRule; // 0x0030(0x0018)
    TArray<FLoadingImageData> Images; // 0x0048(0x0010)
    TArray<FLoadingTipsData> Tips; // 0x0058(0x0010)
    float TimeOfImage; // 0x0068(0x0004)
    float TimeOfTips; // 0x006C(0x0004)
    int32_t CampType; // 0x0070(0x0004)
    int32_t MapId; // 0x0074(0x0004)
    bool bShouldShowGuidInfo; // 0x0078(0x0001)
    EGPLoadingDestination Destination; // 0x0079(0x0001)
    uint8_t Pad_00[0x6]; // 0x007A(0x0006)
};

// ScriptStruct /Script/DFMGameHud.GameMarkerPool (Size=0x10, Align=0x8)
struct FGameMarkerPool {
    TArray<UGameMarkerBaseWidget*> Widgets; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.GameMarkerPool2 (Size=0x10, Align=0x8)
struct FGameMarkerPool2 {
    TArray<UAbilityLockerItemBase*> Widgets; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.GameMarkerWidgetConfig (Size=0x3C0, Align=0x8)
struct FGameMarkerWidgetConfig {
    TMap<EFriendlyCharacterMarkerType, FGameMarkerWidgetInfo> FriendlyCharacterMarkerWidgetsMap; // 0x0000(0x0050)
    TMap<EEnemyCharacterMarkerType, FGameMarkerWidgetInfo> EnemyCharacterMarkerWidgetsMap; // 0x0050(0x0050)
    TMap<ESceneWeaponMarkerType, FGameMarkerWidgetInfo> SceneWeaponMarkerWidgetsMap; // 0x00A0(0x0050)
    TMap<EVehicleMarkerType, FGameMarkerWidgetInfo> VehicleMarkerWidgetsMap; // 0x00F0(0x0050)
    TMap<ETacticalEquipmentMarkerType, FGameMarkerWidgetInfo> TacticalEquipmentMarkerWidgetsMap; // 0x0140(0x0050)
    TMap<EBattleFieldGameModeMarkerType, FGameMarkerWidgetInfo> BattleFieldGameModeMarkerWidgetsMap; // 0x0190(0x0050)
    TMap<ESOLGameModeMarkerType, FGameMarkerWidgetInfo> SOLGameModeMarkerWidgetsMap; // 0x01E0(0x0050)
    TMap<EBombDefusalGameModeMarkerType, FGameMarkerWidgetInfo> BombDefusalGameModeMarkerWidgetsMap; // 0x0230(0x0050)
    TMap<EQuestMarkerMarkerType, FGameMarkerWidgetInfo> ContractMarkerWidgetsMap; // 0x0280(0x0050)
    TMap<EMapMarkerType, FGameMarkerWidgetInfo> MapMarkerWidgetsMap; // 0x02D0(0x0050)
    TMap<EMarkingMarkerType, FGameMarkerWidgetInfo> MarkingMarkerWidgetsMap; // 0x0320(0x0050)
    TMap<EInteractorMarkerType, FGameMarkerWidgetInfo> InterActorMarkerWidgetsMap; // 0x0370(0x0050)
};

// ScriptStruct /Script/DFMGameHud.GameMarkerWidgetInfo (Size=0x30, Align=0x8)
struct FGameMarkerWidgetInfo {
    EDFMGamePlayMode GamePlayMode; // 0x0000(0x0001)
    EDFMGamePlaySubMode GamePlaySubMode; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TSoftClassPtr<UGameMarkerBaseWidget> GameMarkerBaseWidget; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGameHud.GameMassMarkerPool (Size=0x10, Align=0x8)
struct FGameMassMarkerPool {
    TArray<UDFMassMarkerBaseWidget*> Widgets; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.GiantTowerSeatViewInfo (Size=0x18, Align=0x8)
struct FGiantTowerSeatViewInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UGiantTowerSeatButton* SeatButton; // 0x0008(0x0008)
    UUserWidget* SeatIcon; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGameHud.GlitchEffectParameters (Size=0x18, Align=0x4)
struct FGlitchEffectParameters {
    float ColorClipOffset; // 0x0000(0x0004)
    float StepLevelClip; // 0x0004(0x0004)
    float BlockWeight; // 0x0008(0x0004)
    float MaxPixelSize; // 0x000C(0x0004)
    float RateParam; // 0x0010(0x0004)
    float BigMapIconGlitchAlpha; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameHud.GuideStepConfig (Size=0xC, Align=0x4)
struct FGuideStepConfig {
    float Duration; // 0x0000(0x0004)
    FName SubtitleVOName; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGameHud.HDActionTips (Size=0x38, Align=0x8)
struct FHDActionTips {
    FName ActionOrAxisName; // 0x0000(0x0008)
    float AxisScale; // 0x0008(0x0004)
    bool bNeedHold; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float ActiveWorldTime; // 0x0010(0x0004)
    float ShowTime; // 0x0014(0x0004)
    FText OverrideFuncName; // 0x0018(0x0018)
    bool StopCountDownWhenNotOnTop; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float ShowTimeCount; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameHud.HitPostProcessEffect (Size=0x38, Align=0x8)
struct FHitPostProcessEffect {
    TSoftObjectPtr<UMaterialInstance> EffectMat; // 0x0000(0x0028)
    float PlayTime; // 0x0028(0x0004)
    FName TimeConName; // 0x002C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameHud.HitSuppressByBulletEffect (Size=0x70, Align=0x8)
struct FHitSuppressByBulletEffect {
    FHitPostProcessEffect EnterEffect; // 0x0000(0x0038)
    FHitPostProcessEffect LoopEffect; // 0x0038(0x0038)
};

// ScriptStruct /Script/DFMGameHud.HitViewConf (Size=0x40, Align=0x8)
struct FHitViewConf {
    FGameplayTagContainer HitTag; // 0x0000(0x0020)
    bool ShouldTick; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    FSoftClassPath HitViewPath; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGameHud.HookAimingHudTarget (Size=0x38, Align=0x8)
struct FHookAimingHudTarget {
    TScriptInterface<IChainHookTakerInterface> Target; // 0x0000(0x0010)
    float DistanceToCamera; // 0x0010(0x0004)
    FVector2D ScreenLocation; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FVector2D> EdgeScreenLocation; // 0x0020(0x0010)
    bool bIsOverlapCenter; // 0x0030(0x0001)
    bool bIsNeedShow; // 0x0031(0x0001)
    bool bIsInAimRange; // 0x0032(0x0001)
    uint8_t Pad_01[0x1]; // 0x0033(0x0001)
    float SortWeight; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGameHud.HudDirectionItem (Size=0x28, Align=0x8)
struct FHudDirectionItem {
    int32_t LowerLimit; // 0x0000(0x0004)
    int32_t UpperLimit; // 0x0004(0x0004)
    FText DirectionText; // 0x0008(0x0018)
    bool bEdgeCase; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGameHud.HudSoundVisualizationItem (Size=0x10, Align=0x8)
struct FHudSoundVisualizationItem {
    ESoundVisualizationType SoundType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UTopDirectionSoundItemHudView* SoundWidget; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.HudSoundWidgetAnimParams (Size=0xC0, Align=0x8)
struct FHudSoundWidgetAnimParams {
    TMap<FName, float> MaterialParamMap; // 0x0000(0x0050)
    TMap<FName, FLinearColor> MaterialVectorParamMap; // 0x0050(0x0050)
    FVector2D SoundImageScale; // 0x00A0(0x0008)
    FVector2D IconImageScale; // 0x00A8(0x0008)
    FVector2D UpArrowTranslation; // 0x00B0(0x0008)
    FVector2D DownArrowTranslation; // 0x00B8(0x0008)
};

// ScriptStruct /Script/DFMGameHud.InstancedIconDataMgr (Size=0xD0, Align=0x8)
struct FInstancedIconDataMgr {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TMap<FName, bool> IconActiveOrNotMap; // 0x0008(0x0050)
    TArray<FMapInstancedIconData> InstancedIconDataArr; // 0x0058(0x0010)
    TMap<FName, int32_t> InstancedIconDataMap; // 0x0068(0x0050)
    TArray<int32_t> DormantInstancedIconIndexArr; // 0x00B8(0x0010)
    uint8_t Pad_01[0x8]; // 0x00C8(0x0008)
};

// ScriptStruct /Script/DFMGameHud.ItemBaseSoftClassInfo (Size=0x50, Align=0x8)
struct FItemBaseSoftClassInfo {
    FGameplayTagContainer Tags; // 0x0000(0x0020)
    TSoftClassPtr<UDFMInteractorView_ItemBase> ItemClass; // 0x0020(0x0028)
    bool bPreCreate; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGameHud.ItemBaseViewInfo (Size=0x28, Align=0x8)
struct FItemBaseViewInfo {
    FGameplayTagContainer Tags; // 0x0000(0x0020)
    UDFMInteractorView_ItemBase* ItemView; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGameHud.JetOspreyStateWidgetConfig (Size=0x30, Align=0x8)
struct FJetOspreyStateWidgetConfig {
    bool IsNeedRotatePointer; // 0x0000(0x0001)
    bool IsNeedRotatePlate; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName GunInfoSeatName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TArray<FName> GunRotationSeatNames; // 0x0010(0x0010)
    FVector2D GunRelativeRotTipRatio; // 0x0020(0x0008)
    float GunOffsetTipY; // 0x0028(0x0004)
    uint8_t Pad_02[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.JetSliderViewInfo (Size=0xC, Align=0x4)
struct FJetSliderViewInfo {
    float ThrottleSliderViewFixed; // 0x0000(0x0004)
    float ThrottleSliderViewMin; // 0x0004(0x0004)
    float ThrottleSliderViewMax; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameHud.JetVehicleStyleConfig (Size=0x10, Align=0x8)
struct FJetVehicleStyleConfig {
    UPaperSprite* NormalFlyIcon; // 0x0000(0x0008)
    UPaperSprite* SuspFlyIcon; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.KillTipWidgetInfo (Size=0x258, Align=0x8)
struct FKillTipWidgetInfo {
    EKillTipWidgetType TipWidgetType; // 0x0000(0x0001)
    uint8_t Pad_00[0x257]; // 0x0001(0x0257)
};

// ScriptStruct /Script/DFMGameHud.KillTipsItemPosInfo (Size=0x14, Align=0x4)
struct FKillTipsItemPosInfo {
    FVector2D Pos; // 0x0000(0x0008)
    FVector2D Scale; // 0x0008(0x0008)
    float Opactiy; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameHud.KillTipsViewData (Size=0x1, Align=0x1)
struct FKillTipsViewData {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameHud.LayoutTargetSelector (Size=0x8, Align=0x4)
struct FLayoutTargetSelector {
    FName Name; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGameHud.LoadedCache (Size=0x10, Align=0x8)
struct FLoadedCache {
    TArray<UObject*> LoadedAssets; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.MapKeyInfo (Size=0x40, Align=0x8)
struct FMapKeyInfo {
    bool bInitByDisplayInputActionName; // 0x0000(0x0001)
    bool bInitByActionOrName; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName ActionOrAxisName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TArray<FName> KeyNames; // 0x0010(0x0010)
    FText KeyText; // 0x0020(0x0018)
    bool bIsMarkKey; // 0x0038(0x0001)
    uint8_t Pad_02[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGameHud.MapKeyTypeSettings (Size=0x10, Align=0x8)
struct FMapKeyTypeSettings {
    TArray<FMapKeyInfo> KeyInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.MarkerPool (Size=0x10, Align=0x8)
struct FMarkerPool {
    TArray<UDeployPointBaseWidget*> Widgets; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.MarkerUIInfo (Size=0x40, Align=0x8)
struct FMarkerUIInfo {
    FText NameText; // 0x0000(0x0018)
    UPaperSprite* IconSprite; // 0x0018(0x0008)
    FText BrokenNameText; // 0x0020(0x0018)
    UPaperSprite* BrokenIconSprite; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGameHud.MarkerViewDataNew (Size=0xF8, Align=0x8)
struct FMarkerViewDataNew {
    uint8_t Pad_00[0xF8]; // 0x0000(0x00F8)
};

// ScriptStruct /Script/DFMGameHud.MinimanBodyPart (Size=0x38, Align=0x8)
struct FMinimanBodyPart {
    FLinearColor CurrentColor; // 0x0000(0x0010)
    float FakeHealth; // 0x0010(0x0004)
    float RealHealth; // 0x0014(0x0004)
    ECharacterPart PartType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FString> SlotNames; // 0x0020(0x0010)
    float RemainingGlintTime; // 0x0030(0x0004)
    bool bIsGlint; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMGameHud.MobileCustomLayoutCloudCompressResult (Size=0x38, Align=0x8)
struct FMobileCustomLayoutCloudCompressResult {
    FString CloudValue; // 0x0000(0x0010)
    bool bCompressed; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString Reason; // 0x0018(0x0010)
    FString Error; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameHud.MobileCustomLayoutCloudDecompressResult (Size=0x38, Align=0x8)
struct FMobileCustomLayoutCloudDecompressResult {
    FString PlainValue; // 0x0000(0x0010)
    bool bSuccess; // 0x0010(0x0001)
    bool bCompressed; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    FString Reason; // 0x0018(0x0010)
    FString Error; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGameHud.UnicodeCharCountItem (Size=0xC, Align=0x4)
struct FUnicodeCharCountItem {
    float charNum; // 0x0000(0x0004)
    int32_t minRune; // 0x0004(0x0004)
    int32_t maxRune; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameHud.NameConfig (Size=0x18, Align=0x8)
struct FNameConfig {
    TArray<FUnicodeCharCountItem> CharCountItems; // 0x0000(0x0010)
    int32_t DefaultLength; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameHud.NearMedicOrTeammateInfo (Size=0x18, Align=0x8)
struct FNearMedicOrTeammateInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    AGPCharacter* GPCharacter; // 0x0008(0x0008)
    int32_t Distance; // 0x0010(0x0004)
    bool bResponse; // 0x0014(0x0001)
    bool IsTeammate; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/DFMGameHud.NearMedicOrTeammateInfoObject (Size=0x18, Align=0x8)
struct FNearMedicOrTeammateInfoObject {
    uint64_t PlayerUin; // 0x0000(0x0008)
    AGPCharacter* GPCharacter; // 0x0008(0x0008)
    int32_t Distance; // 0x0010(0x0004)
    bool Response; // 0x0014(0x0001)
    bool IsTeammate; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/DFMGameHud.ObstacleInfo (Size=0x10, Align=0x4)
struct FObstacleInfo {
    FVector2D Size; // 0x0000(0x0008)
    float VerticalOffset; // 0x0008(0x0004)
    float HorizontalOffset; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.ObstaclesRow (Size=0x20, Align=0x8)
struct FObstaclesRow : public FDescRowBase {
    TArray<FObstacleInfo> Obstacles; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGameHud.PropsRouletteItemDisplayConfig (Size=0xC, Align=0x4)
struct FPropsRouletteItemDisplayConfig {
    FName ItemIdPrefix; // 0x0000(0x0008)
    EPropsRouletteType InspectType; // 0x0008(0x0001)
    bool bCollectBag; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/DFMGameHud.PropsRouletteItemViewData (Size=0x950, Align=0x8)
struct FPropsRouletteItemViewData {
    FInventoryItemInfo ItemInfo; // 0x0000(0x0900)
    uint8_t Pad_00[0x38]; // 0x0900(0x0038)
    FSoftObjectPath IconPath; // 0x0938(0x0018)
};

// ScriptStruct /Script/DFMGameHud.RaidSidePanelBtnDataS1 (Size=0x50, Align=0x8)
struct FRaidSidePanelBtnDataS1 {
    FText Title; // 0x0000(0x0018)
    FText Content; // 0x0018(0x0018)
    bool IsDown; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FSoftObjectPath OverwriteRefImgPath; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGameHud.RaidSidePanelBtnDataS2 (Size=0x20, Align=0x8)
struct FRaidSidePanelBtnDataS2 {
    FText Content; // 0x0000(0x0018)
    bool IsVictory; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGameHud.ReloadRouletteItemViewData (Size=0x68, Align=0x8)
struct FReloadRouletteItemViewData {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
    FSoftObjectPath IconPath; // 0x0050(0x0018)
};

// ScriptStruct /Script/DFMGameHud.ReloadRouletteItemWidgets (Size=0x10, Align=0x8)
struct FReloadRouletteItemWidgets {
    UReloadRouletteItemView* ReloadRouletteItemView; // 0x0000(0x0008)
    UReloadRouletteLevelView* LevelWidget; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.RouletteDataInfo (Size=0x30, Align=0x8)
struct FRouletteDataInfo : public FDescRowBase {
    FName ActionName; // 0x0010(0x0008)
    ERouletteActionType ActionType; // 0x0018(0x0001)
    bool bTacticalAction; // 0x0019(0x0001)
    uint8_t Pad_00[0x2]; // 0x001A(0x0002)
    FName AnimOn; // 0x001C(0x0008)
    FName AnimOff; // 0x0024(0x0008)
    EGPWeaponInnerEvent WeaponOnEvent; // 0x002C(0x0001)
    EGPWeaponInnerEvent WeaponOffEvent; // 0x002D(0x0001)
    EWeaponBoolPropertyType WeaponStorePropertyType; // 0x002E(0x0001)
    EWeaponAddFunction WeaponAddFunction; // 0x002F(0x0001)
};

// ScriptStruct /Script/DFMGameHud.RouletteLayoutInfo (Size=0x1, Align=0x1)
struct FRouletteLayoutInfo {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGameHud.SOLCaptureTextInfo (Size=0x30, Align=0x8)
struct FSOLCaptureTextInfo {
    TArray<FText> Texts; // 0x0000(0x0010)
    FText CaptureText; // 0x0010(0x0018)
    int32_t CaptureIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.SOLHealthMainLineInfo (Size=0x14, Align=0x4)
struct FSOLHealthMainLineInfo {
    FVector2D StartPoint; // 0x0000(0x0008)
    FVector2D EndPoint; // 0x0008(0x0008)
    uint8_t State; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGameHud.SOLHuntBannerTipData (Size=0x30, Align=0x8)
struct FSOLHuntBannerTipData {
    FString QuestName; // 0x0000(0x0010)
    ESOLQuestState QuestState; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText StatusText; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGameHud.SOLKillFeedbackEvent (Size=0xD8, Align=0x8)
struct FSOLKillFeedbackEvent {
    uint8_t Pad_00[0xD8]; // 0x0000(0x00D8)
};

// ScriptStruct /Script/DFMGameHud.SOLKillFeedbackPosSetting_Mobile (Size=0xC, Align=0x4)
struct FSOLKillFeedbackPosSetting_Mobile {
    float IconYOffset; // 0x0000(0x0004)
    float InfoYOffset; // 0x0004(0x0004)
    float SpecialInfoYOffset; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameHud.SOLKillFeedbackPosSetting_PC (Size=0x14, Align=0x4)
struct FSOLKillFeedbackPosSetting_PC {
    float IconYOffset; // 0x0000(0x0004)
    float InfoYOffset; // 0x0004(0x0004)
    float SpecialInfoYOffset; // 0x0008(0x0004)
    float ScaleToMobile; // 0x000C(0x0004)
    float FontScaleToMobile; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGameHud.SafeBoxTextInfo (Size=0x18, Align=0x8)
struct FSafeBoxTextInfo {
    TArray<FText> Texts; // 0x0000(0x0010)
    int32_t CaptureIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameHud.ScoreFeedbackEvent (Size=0x60, Align=0x8)
struct FScoreFeedbackEvent {
    int32_t ScoreType; // 0x0000(0x0004)
    int32_t Score; // 0x0004(0x0004)
    FSoftObjectPath Sprite; // 0x0008(0x0018)
    FLinearColor SpriteColor; // 0x0020(0x0010)
    FText Desc; // 0x0030(0x0018)
    FString Audio; // 0x0048(0x0010)
    int32_t Distance; // 0x0058(0x0004)
    bool bHighPriority; // 0x005C(0x0001)
    bool bHeadKill; // 0x005D(0x0001)
    uint8_t Pad_00[0x2]; // 0x005E(0x0002)
};

// ScriptStruct /Script/DFMGameHud.ScreenHitAnim (Size=0x24, Align=0x4)
struct FScreenHitAnim {
    uint8_t Pad_00[0x24]; // 0x0000(0x0024)
};

// ScriptStruct /Script/DFMGameHud.SeamlessEntryHUDView_InstructionConfig (Size=0x30, Align=0x8)
struct FSeamlessEntryHUDView_InstructionConfig {
    FText Title; // 0x0000(0x0018)
    UTexture2D* Image; // 0x0018(0x0008)
    TArray<FText> Descriptions; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameHud.SeamlessEntryHUDView_InstructionDescConfig (Size=0x20, Align=0x8)
struct FSeamlessEntryHUDView_InstructionDescConfig {
    ESOLUIIconType UIIcon; // 0x0000(0x0001)
    ESOLUIColorType UIColor; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FText Description; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGameHud.SeamlessEntryHUDView_InstructionListConfig (Size=0x10, Align=0x8)
struct FSeamlessEntryHUDView_InstructionListConfig {
    TArray<FSeamlessEntryHUDView_InstructionConfig> InstructionList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.SkillProcessBarData (Size=0x18, Align=0x4)
struct FSkillProcessBarData {
    bool show; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float time; // 0x0004(0x0004)
    FName name; // 0x0008(0x0008)
    int32_t SkillID; // 0x0010(0x0004)
    int32_t type; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGameHud.SonicInfoData (Size=0x58, Align=0x8)
struct FSonicInfoData {
    USonicInfoWidget* widget; // 0x0000(0x0008)
    FBuffDetectorUpdateData data; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGameHud.SoundWaveInfo (Size=0x18, Align=0x4)
struct FSoundWaveInfo {
    float BaseValue; // 0x0000(0x0004)
    float WaveVariance; // 0x0004(0x0004)
    FLinearColor WaveColor; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameHud.StarChaserContactConversation (Size=0x50, Align=0x8)
struct FStarChaserContactConversation {
    TMap<int32_t, FStarChaserContactLine> LinesByOrder; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGameHud.StarChaserContactLine (Size=0x48, Align=0x8)
struct FStarChaserContactLine {
    bool bIsPlayer; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText Content; // 0x0008(0x0018)
    FText SpeakerName; // 0x0020(0x0018)
    float AppearDelay; // 0x0038(0x0004)
    float TypingDuration; // 0x003C(0x0004)
    FName VOName; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGameHud.StarChaserSendSignalContent (Size=0xC0, Align=0x8)
struct FStarChaserSendSignalContent {
    TSoftObjectPtr<UTexture2D> Image1; // 0x0000(0x0028)
    TSoftObjectPtr<UTexture2D> Image2; // 0x0028(0x0028)
    TSoftObjectPtr<UTexture2D> Image3; // 0x0050(0x0028)
    FText Text1; // 0x0078(0x0018)
    FText Text2; // 0x0090(0x0018)
    FText Text3; // 0x00A8(0x0018)
};

// ScriptStruct /Script/DFMGameHud.TacticalEquipItemSlotData (Size=0x60, Align=0x8)
struct FTacticalEquipItemSlotData {
    TSubclassOf<UDFMMobileWeaponTacticalEquipItem> ItemClass; // 0x0000(0x0008)
    TWeakObjectPtr<UPanelWidget> Parent; // 0x0008(0x0008)
    uint8_t Pad_00[0x50]; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGameHud.ThreatDetectionHudInfo (Size=0x10, Align=0x4)
struct FThreatDetectionHudInfo {
    float Time; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
};

// ScriptStruct /Script/DFMGameHud.ThreatDetectionNewHudInfo (Size=0x10, Align=0x4)
struct FThreatDetectionNewHudInfo {
    float Time; // 0x0000(0x0004)
    FVector Location; // 0x0004(0x000C)
};

// ScriptStruct /Script/DFMGameHud.ThreatDetectionNewTargetInfo (Size=0xC, Align=0x4)
struct FThreatDetectionNewTargetInfo {
    bool bIsUse; // 0x0000(0x0001)
    bool bIsValid; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float RemoveTime; // 0x0004(0x0004)
    uint32_t TargetGUID; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameHud.ThreatDetectionTargetInfo (Size=0xC, Align=0x4)
struct FThreatDetectionTargetInfo {
    bool bIsUse; // 0x0000(0x0001)
    bool bIsValid; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float RemoveTime; // 0x0004(0x0004)
    uint32_t TargetGUID; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGameHud.TowerWeaponStateIcon (Size=0x28, Align=0x8)
struct FTowerWeaponStateIcon {
    FSoftObjectPath IconPath; // 0x0000(0x0018)
    FLinearColor IconColor; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGameHud.VehicleWeaponColorInfo (Size=0x18, Align=0x4)
struct FVehicleWeaponColorInfo {
    float MinValue; // 0x0000(0x0004)
    float MaxValue; // 0x0004(0x0004)
    FLinearColor Color; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGameHud.VehicleWidgetInfo (Size=0x10, Align=0x8)
struct FVehicleWidgetInfo {
    UUserWidget* Widget; // 0x0000(0x0008)
    bool bIsShowed; // 0x0008(0x0001)
    bool bIsReadyToHide; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
};

// ScriptStruct /Script/DFMGameHud.VehicleWidgetRefreshParameter (Size=0x10, Align=0x8)
struct FVehicleWidgetRefreshParameter {
    FString SkillKey; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGameHud.ViewCharacterInfo (Size=0x30, Align=0x8)
struct FViewCharacterInfo {
    FBox2D Box; // 0x0000(0x0014)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString CharacterName; // 0x0018(0x0010)
    ACharacter* ViewCharacter; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGameHud.WeaponBarProxyBase (Size=0x10, Align=0x8)
struct FWeaponBarProxyBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UDFMWeaponBarBase* WeaponBar; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGameHud.WeaponBarProxy (Size=0x48, Align=0x8)
struct FWeaponBarProxy : public FWeaponBarProxyBase {
    TArray<EWeaponItemType> WhiteList; // 0x0010(0x0010)
    TArray<EWeaponItemType> BlackList; // 0x0020(0x0010)
    TArray<EAttachPosition> AttachPositions; // 0x0030(0x0010)
    bool bCanBindToPVEWeapon; // 0x0040(0x0001)
    bool bCanBindToSkillWeapon; // 0x0041(0x0001)
    bool bCanBindToFishingRod; // 0x0042(0x0001)
    uint8_t Pad_00[0x5]; // 0x0043(0x0005)
};

// ScriptStruct /Script/DFMGameHud.WeaponBarType (Size=0x9, Align=0x1)
struct FWeaponBarType {
    ETypeState Selected; // 0x0000(0x0001)
    ETypeState IsNoGuns; // 0x0001(0x0001)
    ETypeState IsLowBullet; // 0x0002(0x0001)
    ETypeState IsNoBullet; // 0x0003(0x0001)
    ETypeState IsNoCarriedBullet; // 0x0004(0x0001)
    ETypeState IsAddBullet; // 0x0005(0x0001)
    ETypeState bShowAmmo; // 0x0006(0x0001)
    ETypeState IsMeleeActivated; // 0x0007(0x0001)
    ETypeState IsSpecialSkillWeapon; // 0x0008(0x0001)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAnimLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugAnimLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugLogInfoBaseNew (Size=0x48, Align=0x8)
struct FWeaponDebugLogInfoBaseNew {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
    TWeakObjectPtr<UWorld> GameWorld; // 0x000C(0x0008)
    TWeakObjectPtr<UWeaponDebugLogViewNew> DebugView; // 0x0014(0x0008)
    uint8_t Pad_01[0x2C]; // 0x001C(0x002C)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAnimLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugAnimLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAssistedAimingLogInfo (Size=0x60, Align=0x8)
struct FWeaponDebugAssistedAimingLogInfo : public FWeaponDebugLogInfoBase {
    uint8_t Pad_00[0x40]; // 0x0020(0x0040)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAssistedAimingLogInfoNew (Size=0x90, Align=0x8)
struct FWeaponDebugAssistedAimingLogInfoNew : public FWeaponDebugLogInfoBaseNew {
    uint8_t Pad_00[0x48]; // 0x0048(0x0048)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAttributeDetailDisplayLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugAttributeDetailDisplayLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAttributeDetailDisplayLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugAttributeDetailDisplayLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAttributeDisplayLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugAttributeDisplayLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAttributeDisplayLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugAttributeDisplayLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAudioLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugAudioLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugAudioLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugAudioLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugBaseAttributeLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugBaseAttributeLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugBaseAttributeLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugBaseAttributeLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugDamageLogInfo (Size=0x30, Align=0x8)
struct FWeaponDebugDamageLogInfo : public FWeaponDebugLogInfoBase {
    uint8_t Pad_00[0x10]; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugDamageLogInfoNew (Size=0x108, Align=0x8)
struct FWeaponDebugDamageLogInfoNew : public FWeaponDebugLogInfoBaseNew {
    uint8_t Pad_00[0xC0]; // 0x0048(0x00C0)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugDataModifierLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugDataModifierLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugDataModifierLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugDataModifierLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugDataSystemLogInfoNew (Size=0x70, Align=0x8)
struct FWeaponDebugDataSystemLogInfoNew : public FWeaponDebugLogInfoBaseNew {
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugEffectLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugEffectLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugEffectLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugEffectLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugMeshLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugMeshLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugMeshLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugMeshLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugModularLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugModularLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugModularLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugModularLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugRecoilLogInfo (Size=0x70, Align=0x8)
struct FWeaponDebugRecoilLogInfo : public FWeaponDebugLogInfoBase {
    uint8_t Pad_00[0x50]; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugRecoilLogInfoNew (Size=0x98, Align=0x8)
struct FWeaponDebugRecoilLogInfoNew : public FWeaponDebugLogInfoBaseNew {
    uint8_t Pad_00[0x50]; // 0x0048(0x0050)
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugSpawnLogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugSpawnLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugSpawnLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugSpawnLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugUILogInfo (Size=0x20, Align=0x8)
struct FWeaponDebugUILogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponDebugUILogInfoNew (Size=0x48, Align=0x8)
struct FWeaponDebugUILogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponInputDisableNotice (Size=0x20, Align=0x8)
struct FWeaponInputDisableNotice {
    TSubclassOf<UUserWidget> TipClass; // 0x0000(0x0008)
    FString TipContent; // 0x0008(0x0010)
    float Duration; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGameHud.WeaponPreViewTimeLineLogInfo (Size=0x20, Align=0x8)
struct FWeaponPreViewTimeLineLogInfo : public FWeaponDebugLogInfoBase {
};

// ScriptStruct /Script/DFMGameHud.WeaponPreViewTimeLineLogInfoNew (Size=0x48, Align=0x8)
struct FWeaponPreViewTimeLineLogInfoNew : public FWeaponDebugLogInfoBaseNew {
};

// ScriptStruct /Script/DFMGameHud.WeaponToolBarTypeHelper (Size=0x108, Align=0x8)
struct FWeaponToolBarTypeHelper {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    UDFTextBlock* SlashSymbol; // 0x0010(0x0008)
    UTextBlock* CarriedAmmoCountText; // 0x0018(0x0008)
    UDFMImage* tmpSlotCompIconImage; // 0x0020(0x0008)
    UImage* Image_147; // 0x0028(0x0008)
    UHorizontalBox* HorizontalBox_1; // 0x0030(0x0008)
    UCanvasPanel* CanvasPanel_280; // 0x0038(0x0008)
    UCanvasPanel* CanvasPanel_203; // 0x0040(0x0008)
    UImage* WeaponSelectionIcon; // 0x0048(0x0008)
    UVerticalBox* DFVerticalBox_1; // 0x0050(0x0008)
    UImage* Image_115; // 0x0058(0x0008)
    UTextBlock* AmmoCountText; // 0x0060(0x0008)
    UDFHorizontalBox* DFHorizontalBox_108; // 0x0068(0x0008)
    int32_t WeaponBarID; // 0x0070(0x0004)
    FLinearColor LowAmmoColor; // 0x0074(0x0010)
    FLinearColor AmmoColor; // 0x0084(0x0010)
    FLinearColor LowCarriedAmmoColor; // 0x0094(0x0010)
    FLinearColor CarriedAmmoColor; // 0x00A4(0x0010)
    FLinearColor LowAmmoWeaponIconColor; // 0x00B4(0x0010)
    FLinearColor WeaponIconColor; // 0x00C4(0x0010)
    FLinearColor SelectedWeaponIconColor; // 0x00D4(0x0010)
    FLinearColor NotSelectedWeaponIconColor; // 0x00E4(0x0010)
    FLinearColor BgColor; // 0x00F4(0x0010)
    uint8_t Pad_01[0x4]; // 0x0104(0x0004)
};

} // namespace SDK
