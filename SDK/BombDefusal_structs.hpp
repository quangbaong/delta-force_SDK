#pragma once
// Package: /Script/BombDefusal
#include "BasicTypes.hpp"

namespace SDK {

class ABombDefusalBombActor;
class ABombDefusalBombSpawnPointActor;
class ABombDefusalSiteActor;
class AInteractor_DoorBase;
class AInventoryPickup;
class UGPAudioEventAsset;
class UMapIconViewController;
class URuntimeTile;
class UUserWidget;
struct FAnchors;
struct FDescRowBase;
struct FInventoryItemInfo;
struct FLinearColor;
struct FMargin;
struct FSoftObjectPath;
struct FTableRowBase;
struct FVector;
enum class ECharingSlot : uint8_t;
enum class EScoreName : uint8_t;
enum class ESlateVisibility : uint8_t;

// Enum /Script/BombDefusal.EBombDefusalAnnounceCooldownType (Form=2)
enum class EBombDefusalAnnounceCooldownType : uint8_t {
    None = 0,
    Time = 1,
    RoundCount = 2,
};

// Enum /Script/BombDefusal.EBombDefusalAnnounceEvent (Form=2)
enum class EBombDefusalAnnounceEvent : uint8_t {
    None = 0,
    RoundPrepare_First = 1,
    RoundPrepare_Normal = 2,
    RoundPrepare_BeforeSideSwitch = 3,
    RoundPrepare_SideSwitch = 4,
    RoundPrepare_MatchPoint = 5,
    RoundPrepare_OvertimeMatchPoint = 6,
    RoundPrepare_OvertimeNormal = 7,
    RoundPlaying_Start = 8,
    AliveRemaining_CT = 9,
    AliveRemaining_T = 10,
    Bomb_Dropped = 11,
    Bomb_CarrierKilled = 12,
    Bomb_NotPicked = 13,
    Bomb_Planted = 14,
    Bomb_SpotCarrier = 15,
    Bomb_SpotGround = 16,
    Bomb_SpotPlantedA = 17,
    Bomb_SpotPlantedB = 18,
    Bomb_SpotPlantedC = 19,
    Countdown_10s = 20,
    Settlement_CTWin = 21,
    Settlement_TWin = 22,
    Settlement_RoundEven = 23,
    Settlement_MatchDraw = 24,
    Settlement_CTWinStreak3 = 25,
    Settlement_TWinStreak3 = 26,
    Settlement_CTWinStreak5 = 27,
    Settlement_TWinStreak5 = 28,
    Settlement_CTMatchWin = 29,
    Settlement_TMatchWin = 30,
    Settlement_CTRoundMVP = 31,
    Settlement_TRoundMVP = 32,
    Settlement_Ace = 33,
    Settlement_Clutch = 34,
    Settlement_FlawlessEco = 35,
    Settlement_FlawlessPerfect = 36,
    RoundPrepare_CTMatchPoint = 37,
    RoundPrepare_TMatchPoint = 38,
    RoundPrepare_OvertimeCTMatchPoint = 39,
    RoundPrepare_OvertimeTMatchPoint = 40,
    Settlement_Comeback = 41,
    Kill_1 = 42,
    Kill_2 = 43,
    Kill_3 = 44,
    Kill_4 = 45,
    Kill_5 = 46,
    Kill_X = 47,
    HeadKill_1 = 48,
    HeadKill_2 = 49,
    HeadKill_3 = 50,
    HeadKill_4 = 51,
    HeadKill_5 = 52,
    HeadKill_X = 53,
    Bomb_ExplodeCountdown_5s = 54,
    Bomb_Defused = 55,
    RoundPrepare_ShopCountdown_10s = 56,
    Countdown_30s = 57,
};

// Enum /Script/BombDefusal.EBombDefusalAnnounceIdentityFilter (Form=2)
enum class EBombDefusalAnnounceIdentityFilter : uint8_t {
    All = 0,
    CT = 1,
    T = 2,
};

// Enum /Script/BombDefusal.EBombDefusalAnnounceInterruptGuardMode (Form=2)
enum class EBombDefusalAnnounceInterruptGuardMode : uint8_t {
    None = 0,
    Blacklist = 1,
    Whitelist = 2,
};

// Enum /Script/BombDefusal.EBombDefusalAnnounceRelationFilter (Form=2)
enum class EBombDefusalAnnounceRelationFilter : uint8_t {
    All = 0,
    Self = 1,
    TeammateInclSelf = 2,
    TeammateExclSelf = 3,
    Enemy = 4,
    SelfAndSpectator = 5,
};

// Enum /Script/BombDefusal.EBombDefusalAnnounceVoiceChannel (Form=2)
enum class EBombDefusalAnnounceVoiceChannel : uint8_t {
    Default = 0,
};

// Enum /Script/BombDefusal.EBombDefusalArmorSlotMask (Form=2)
enum class EBombDefusalArmorSlotMask : uint8_t {
    None = 0,
    BreastPlate = 1,
    Helmet = 2,
    All = 3,
};

// Enum /Script/BombDefusal.EBombDefusalBigMapDoubleClickLocationPolicy (Form=2)
enum class EBombDefusalBigMapDoubleClickLocationPolicy : uint8_t {
    FirstClick = 0,
    SecondClick = 1,
};

// Enum /Script/BombDefusal.EBombDefusalBigMapPingType (Form=2)
enum class EBombDefusalBigMapPingType : uint8_t {
    None = 0,
    Position = 1,
    Enemy = 2,
    DefendHere = 3,
    EnemySpotted = 4,
    AttackHere = 5,
    WatchHere = 6,
};

// Enum /Script/BombDefusal.EBombDefusalBombAudioType (Form=2)
enum class EBombDefusalBombAudioType : uint8_t {
    None = 0,
    PlantStart = 1,
    DefuseStart = 2,
    PlantCompleted_HUD = 3,
    PlantCompleted_Voice = 4,
};

// Enum /Script/BombDefusal.EBombDefusalBombIconMarkState (Form=2)
enum class EBombDefusalBombIconMarkState : uint8_t {
    Normal = 0,
    Marked = 1,
};

// Enum /Script/BombDefusal.EBombDefusalBombInteractType (Form=2)
enum class EBombDefusalBombInteractType : uint8_t {
    None = 0,
    PickUp = 1,
    Plant = 2,
    Defuse = 3,
};

// Enum /Script/BombDefusal.EBombDefusalBombState (Form=2)
enum class EBombDefusalBombState : uint8_t {
    None = 0,
    Unpicked = 1,
    Carried = 2,
    Planted = 3,
    Exploded = 4,
    Defused = 5,
};

// Enum /Script/BombDefusal.EBombDefusalBroadcastAudience (Form=2)
enum class EBombDefusalBroadcastAudience : uint8_t {
    WinnerOnly = 0,
    LoserOnly = 1,
    Both = 2,
};

// Enum /Script/BombDefusal.EBombDefusalBuyMenuAudioType (Form=2)
enum class EBombDefusalBuyMenuAudioType : uint8_t {
    None = 0,
    UI_Blasting_Shop_Request_2P = 1,
    UI_Blasting_Shop_Hover = 2,
    UI_Blasting_Shop_Open = 3,
    UI_Blasting_Shop_Close = 4,
    UI_Blasting_Shop_BuyGold_Low = 5,
    UI_Blasting_Shop_BuyGold_Medium = 6,
    UI_Blasting_Shop_BuyGold_High = 7,
    UI_Blasting_Shop_BuyWeapon_Low = 8,
    UI_Blasting_Shop_BuyWeapon_Medium = 9,
    UI_Blasting_Shop_BuyWeapon_High = 10,
    UI_Blasting_Shop_BuyFailed = 11,
    UI_Blasting_Shop_Revoke = 12,
    UI_Blasting_Shop_Sell = 13,
    UI_Blasting_Shop_Request = 14,
    UI_Blasting_Shop_RequestCancel = 15,
    UI_Blasting_Shop_BuyGold_BreastPlate = 16,
    UI_Blasting_Shop_BuyGold_Helmet = 17,
    UI_Blasting_Shop_RequestNoChance = 18,
};

// Enum /Script/BombDefusal.EBombDefusalBuyMenuCommonItemHoverViewType (Form=2)
enum class EBombDefusalBuyMenuCommonItemHoverViewType : uint8_t {
    None = 0,
    NotEnoughFunds = 1,
    Buy = 2,
    Revert = 3,
    NoRevert = 4,
    Sale = 5,
    BuyAndRevert = 6,
    NotEnoughFundsAndRevert = 7,
};

// Enum /Script/BombDefusal.EBombDefusalBuyMenuCommonItemViewType (Form=2)
enum class EBombDefusalBuyMenuCommonItemViewType : uint8_t {
    None = 0,
    Default = 1,
};

// Enum /Script/BombDefusal.EBombDefusalCombatDataRelation (Form=2)
enum class EBombDefusalCombatDataRelation : uint8_t {
    Enemy = 0,
    Friendly = 1,
    Self = 2,
};

// Enum /Script/BombDefusal.EBombDefusalCombatRowSource (Form=2)
enum class EBombDefusalCombatRowSource : uint8_t {
    Player = 0,
    Bomb = 1,
};

// Enum /Script/BombDefusal.EBombDefusalEconomyItemStyle (Form=2)
enum class EBombDefusalEconomyItemStyle : uint8_t {
    Normal = 0,
    Kill = 1,
};

// Enum /Script/BombDefusal.EBombDefusalFundGrantMode (Form=2)
enum class EBombDefusalFundGrantMode : uint8_t {
    Deferred = 0,
    Immediate = 1,
};

// Enum /Script/BombDefusal.EBombDefusalGameResult (Form=2)
enum class EBombDefusalGameResult : uint8_t {
    None = 0,
    Victory = 1,
    Defeat = 2,
    Draw = 3,
};

// Enum /Script/BombDefusal.EBombDefusalIconCacheRequestState (Form=2)
enum class EBombDefusalIconCacheRequestState : uint8_t {
    None = 0,
    Pending = 1,
    Succeeded = 2,
    Failed = 3,
};

// Enum /Script/BombDefusal.EBombDefusalIdentityType (Form=2)
enum class EBombDefusalIdentityType : uint8_t {
    CT = 0,
    T = 1,
};

// Enum /Script/BombDefusal.EBombDefusalItemAudioType (Form=2)
enum class EBombDefusalItemAudioType : uint8_t {
    None = 0,
    WeaponDrop_Pistol = 1,
    WeaponDrop_Rifle = 2,
    WeaponDrop_MachineGun = 3,
    WeaponDrop_Sniper = 4,
    BombDrop = 5,
    WeaponPickup_HUD = 6,
    BombPickup_HUD = 7,
    WeaponBounce_Pistol = 8,
    WeaponBounce_Rifle = 9,
    WeaponBounce_MachineGun = 10,
    WeaponBounce_Sniper = 11,
    BombBounce = 12,
};

// Enum /Script/BombDefusal.EBombDefusalItemDropType (Form=2)
enum class EBombDefusalItemDropType : uint8_t {
    None = 0,
    Weapon = 1,
    Bomb = 2,
};

// Enum /Script/BombDefusal.EBombDefusalItemSkillNumberIconType (Form=2)
enum class EBombDefusalItemSkillNumberIconType : uint8_t {
    EBombDefusalItemSkillNumberIconType_None = 0,
    EBombDefusalItemSkillNumberIconType_Unpurchased = 1,
    EBombDefusalItemSkillNumberIconType_Purchased = 2,
    EBombDefusalItemSkillNumberIconType_BuiltIn = 3,
};

// Enum /Script/BombDefusal.EBombDefusalItemSlotCompLoadMask (Form=2)
enum class EBombDefusalItemSlotCompLoadMask : uint8_t {
    None = 0,
    Weapon = 1,
    Skill = 2,
    Armor = 4,
    All = 7,
};

// Enum /Script/BombDefusal.EBombDefusalItemSlotCompType (Form=2)
enum class EBombDefusalItemSlotCompType : uint8_t {
    EBombDefusalItemSlotCompType_None = 0,
    EBombDefusalItemSlotCompType_Title = 1,
    EBombDefusalItemSlotCompType_Unavailable = 2,
    EBombDefusalItemSlotCompType_Owned = 3,
    EBombDefusalItemSlotCompType_Hover = 4,
    EBombDefusalItemSlotCompType_Discard = 5,
    EBombDefusalItemSlotCompType_Request = 6,
    EBombDefusalItemSlotCompType_SkillNumber = 7,
    EBombDefusalItemSlotCompType_ArmorStatus = 8,
};

// Enum /Script/BombDefusal.EBombDefusalItemSlotType (Form=2)
enum class EBombDefusalItemSlotType : uint8_t {
    None = 0,
    MainWeapon = 1,
    PistolWeapon = 2,
    BreastPlate = 3,
    Helmet = 4,
    ArmedforceItem1 = 5,
    ArmedforceItem2 = 6,
};

// Enum /Script/BombDefusal.EBombDefusalItemType (Form=2)
enum class EBombDefusalItemType : uint8_t {
    None = 0,
    WeaponNormal = 1,
    WeaponStandard = 2,
    WeaponElite = 3,
    WeaponSpecial = 4,
    BreastPlate = 5,
    Helmet = 6,
    ArmedforceItem1 = 7,
    ArmedforceItem2 = 8,
    WeaponMelee = 9,
};

// Enum /Script/BombDefusal.EBombDefusalItemViewTipsLine (Form=2)
enum class EBombDefusalItemViewTipsLine : uint8_t {
    Buy = 0,
    Sale = 1,
};

// Enum /Script/BombDefusal.EBombDefusalNegativeBehaviorPenaltyType (Form=2)
enum class EBombDefusalNegativeBehaviorPenaltyType : uint8_t {
    Invalid = 0,
    QuitType1 = 1,
    DisconnectType1 = 2,
    DisconnectType2 = 3,
    DisconnectType3 = 4,
    DisconnectType4 = 5,
    DisconnectType5 = 6,
    DisconnectType6 = 7,
    AFKType1 = 8,
    AFKType2 = 9,
    AFKType3 = 10,
    NotConfirm = 11,
    NotPickHero = 12,
    IDIP = 13,
    DisconnectType7 = 14,
    DisconnectType8 = 15,
    DisconnectType9 = 16,
    DisconnectType10 = 17,
    AFKType4 = 18,
    AFKType5 = 19,
};

// Enum /Script/BombDefusal.EBombDefusalNegativeBehaviorType (Form=2)
enum class EBombDefusalNegativeBehaviorType : uint8_t {
    None = 0,
    NegativeDisconnect = 1,
    QuitMatch = 2,
    AFK = 3,
};

// Enum /Script/BombDefusal.EBombDefusalOvertimeVoteResultType (Form=2)
enum class EBombDefusalOvertimeVoteResultType : uint8_t {
    None = 0,
    Continue = 1,
    Draw = 2,
};

// Enum /Script/BombDefusal.EBombDefusalOvertimeVoteType (Form=2)
enum class EBombDefusalOvertimeVoteType : uint8_t {
    NoVoted = 0,
    ContinueGame = 1,
    DrawGame = 2,
};

// Enum /Script/BombDefusal.EBombDefusalPickupItemIconType (Form=2)
enum class EBombDefusalPickupItemIconType : uint8_t {
    IconType_Weapon = 0,
    IconType_Armor = 1,
    IconType_DogTag = 2,
    IconType_Max = 3,
};

// Enum /Script/BombDefusal.EBombDefusalPickupItemPriceType (Form=2)
enum class EBombDefusalPickupItemPriceType : uint8_t {
    PriceType_Weapon_Normal = 0,
    PriceType_Weapon_Up = 1,
    PriceType_Weapon_Down = 2,
    PriceType_Armor_Normal = 3,
    PriceType_Armor_Up = 4,
    PriceType_Armor_Down = 5,
    PriceType_DogTag = 6,
    PriceType_Max = 7,
};

// Enum /Script/BombDefusal.EBombDefusalPlayerNetworkStatus (Form=2)
enum class EBombDefusalPlayerNetworkStatus : uint8_t {
    Normal = 0,
    HighLatency = 1,
    Offline = 2,
};

// Enum /Script/BombDefusal.EBombDefusalPlayerScoreRank (Form=2)
enum class EBombDefusalPlayerScoreRank : uint8_t {
    None = 0,
    MVP = 1,
    EVP = 2,
};

// Enum /Script/BombDefusal.EBombDefusalRecommendDisableReason (Form=2)
enum class EBombDefusalRecommendDisableReason : uint8_t {
    None = 0,
    Owned = 1,
    OwnedSameLevel = 2,
    OwnedHigherLevel = 3,
};

// Enum /Script/BombDefusal.EBombDefusalRecommendPlanType (Form=2)
enum class EBombDefusalRecommendPlanType : uint8_t {
    None = 0,
    Economy = 1,
    Balanced = 2,
    Assault = 3,
};

// Enum /Script/BombDefusal.EBombDefusalRequestBroadcastStyle (Form=2)
enum class EBombDefusalRequestBroadcastStyle : uint8_t {
    Normal = 0,
    BuyMenuOpen = 1,
};

// Enum /Script/BombDefusal.EBombDefusalRequestBroadcastType (Form=2)
enum class EBombDefusalRequestBroadcastType : uint8_t {
    Request = 0,
    Thanks = 1,
};

// Enum /Script/BombDefusal.EBombDefusalRoundBroadcastType (Form=2)
enum class EBombDefusalRoundBroadcastType : uint8_t {
    None = 0,
    Ace = 1,
    Flawless = 2,
    Clutch = 3,
    Win_Defuse = 4,
    Win_KillAll = 5,
    Win_DefenseSucc = 6,
    Win_BombExplode = 7,
};

// Enum /Script/BombDefusal.EBombDefusalRoundEndReason (Form=2)
enum class EBombDefusalRoundEndReason : uint8_t {
    None = 0,
    CTWin_DefenseSucc = 1,
    CTWin_BombDefusal = 2,
    CTWin_CTKillAllT = 3,
    TWin_TKillAllCT = 4,
    TWin_Bomb = 5,
};

// Enum /Script/BombDefusal.EBombDefusalRoundPrepareSubPhase (Form=2)
enum class EBombDefusalRoundPrepareSubPhase : uint8_t {
    None = 0,
    Objective = 1,
    Buy = 2,
};

// Enum /Script/BombDefusal.EBombDefusalRoundResultCamp (Form=2)
enum class EBombDefusalRoundResultCamp : uint8_t {
    SelfTeam = 0,
    EnemyTeam = 1,
    Neutral = 2,
};

// Enum /Script/BombDefusal.EBombDefusalRoundResultIconType (Form=2)
enum class EBombDefusalRoundResultIconType : uint8_t {
    KillVictory = 0,
    TimeVictory = 1,
    DefuseVictory = 2,
    BombVictory = 3,
    MatchPointVictory = 4,
    Defeat = 5,
    NotStarted = 6,
    MatchPointPending = 7,
};

// Enum /Script/BombDefusal.EBombDefusalRoundResultNodeState (Form=2)
enum class EBombDefusalRoundResultNodeState : uint8_t {
    Normal = 0,
    Gray = 1,
};

// Enum /Script/BombDefusal.EBombDefusalRoundSlotState (Form=2)
enum class EBombDefusalRoundSlotState : uint8_t {
    Settled = 0,
    InProgress = 1,
    NotStarted = 2,
};

// Enum /Script/BombDefusal.EBombDefusalRoundSwtichSideType (Form=2)
enum class EBombDefusalRoundSwtichSideType : uint8_t {
    None = 0,
    Half_Switch = 1,
    OT_Init_Switch = 2,
    OT_Half_Switch = 3,
};

// Enum /Script/BombDefusal.EBombDefusalScoreChangeEvent (Form=2)
enum class EBombDefusalScoreChangeEvent : uint8_t {
    None = 0,
    Game_Start = 10,
    Round_Start = 11,
    Game_OT_Start = 12,
    Bomb_Plant = 50,
    Bomb_Plant_Personal = 51,
    Bomb_Defusal = 52,
    Win = 60,
    Lose_1 = 71,
    Lose_2 = 72,
    Lose_3 = 73,
    Lose_Negative = 74,
    AFK_Teammate_Compensation = 75,
    Offline_Teammate_Compensation = 76,
    Kill = 100,
    Dead = 101,
    Kill_WeaponStandard = 102,
    Kill_WeaponElite = 103,
    Kill_WeaponSpecial = 104,
    DogTag_Rank_Start = 110,
    DogTag_Rank_1st = 111,
    DogTag_Rank_2nd = 112,
    DogTag_Rank_Other = 113,
    DogTag_Rank_End = 114,
    Zoya_Assist = 120,
    Oper_Max = 140,
    PreLandmark_1 = 251,
    PreLandmark_2 = 252,
    PreLandmark_3 = 253,
    PreLandmark_4 = 254,
    PreLandmark_5 = 255,
};

// Enum /Script/BombDefusal.EBombDefusalScoreboardPlayerStatus (Form=2)
enum class EBombDefusalScoreboardPlayerStatus : uint8_t {
    None = 0,
    Normal = 1,
    Dead = 2,
    CarryingBomb = 3,
    CarryingDefuseKit = 4,
    AITakeover = 5,
};

// Enum /Script/BombDefusal.EBombDefusalScoreboardSkillState (Form=2)
enum class EBombDefusalScoreboardSkillState : uint8_t {
    Available = 0,
    AvailableCharging = 1,
    DisabledCharging = 2,
    DisabledCooldown = 3,
    Activated = 4,
    DisabledSilenced = 5,
    Hidden = 6,
};

// Enum /Script/BombDefusal.EBombDefusalSiteType (Form=2)
enum class EBombDefusalSiteType : uint8_t {
    None = 0,
    SiteA = 1,
    SiteB = 2,
};

// Enum /Script/BombDefusal.EBombDefusalSoundRangeModifierReason (Form=2)
enum class EBombDefusalSoundRangeModifierReason : uint8_t {
    C303SilenceZone = 0,
};

// Enum /Script/BombDefusal.EBombDefusalSoundRangeModifierType (Form=2)
enum class EBombDefusalSoundRangeModifierType : uint8_t {
    Scale = 0,
    Override = 1,
};

// Enum /Script/BombDefusal.EBombDefusalSoundRangeType (Form=2)
enum class EBombDefusalSoundRangeType : uint8_t {
    SmallRange = 0,
    LargeRange = 1,
};

// Enum /Script/BombDefusal.EBombDefusalStage (Form=2)
enum class EBombDefusalStage : uint8_t {
    None = 0,
    GameLoading = 1,
    GamePrepare = 2,
    RoundPrepare = 3,
    RoundPlaying = 4,
    RoundSettlement = 5,
    RoundVoting = 6,
    FinalRoundSettlement = 7,
    GameSettlement = 8,
};

// Enum /Script/BombDefusal.EBombDefusalStatUpdateType (Form=2)
enum class EBombDefusalStatUpdateType : uint8_t {
    Kill = 0,
    KillPlayer = 1,
    KillAI = 2,
    Death = 3,
    Assist = 4,
    PlantBomb = 5,
    BombDefusal = 6,
    TotalDamage = 7,
    TotalEconomy = 8,
    Score = 9,
    HeadShotKill = 10,
    KillBombDefusal = 11,
    KillPlantBomb = 12,
};

// Enum /Script/BombDefusal.EBombDefusalSurrenderForbidReason (Form=2)
enum class EBombDefusalSurrenderForbidReason : uint8_t {
    None = 0,
    Invalid = 1,
    NotUnlocked = 2,
    Settlement = 3,
    Resolved = 4,
    InProgress = 5,
    SlotUsedRound = 6,
    SlotUsedHalf = 7,
    Cooldown = 8,
    TutorialMatch = 9,
};

// Enum /Script/BombDefusal.EBombDefusalSurrenderVoteChoice (Form=2)
enum class EBombDefusalSurrenderVoteChoice : uint8_t {
    NoVoted = 0,
    Agree = 1,
    Reject = 2,
};

// Enum /Script/BombDefusal.EBombDefusalSurrenderVoteState (Form=2)
enum class EBombDefusalSurrenderVoteState : uint8_t {
    Idle = 0,
    Pending = 1,
    Voting = 2,
    Passed = 3,
    Rejected = 4,
};

// Enum /Script/BombDefusal.EBombDefusalTeammateItemViewType (Form=2)
enum class EBombDefusalTeammateItemViewType : uint8_t {
    None = 0,
    NoInfo = 1,
    Self = 2,
    Teammate = 3,
};

// Enum /Script/BombDefusal.EBombDefusalTipsType (Form=2)
enum class EBombDefusalTipsType : uint8_t {
    None = 0,
    RoundSettlement_Tips = 1,
};

// Enum /Script/BombDefusal.EBombDefusalTutorialAITier (Form=2)
enum class EBombDefusalTutorialAITier : uint8_t {
    Idle = 0,
    Standing = 1,
    WeakFight = 2,
};

// Enum /Script/BombDefusal.EBombDefusalTutorialStage (Form=2)
enum class EBombDefusalTutorialStage : uint8_t {
    None = 0,
    Enter = 1,
    Buy = 2,
    Combat = 3,
    Plant = 4,
    Defend = 5,
    Finish = 6,
    Abandoned = 7,
};

// Enum /Script/BombDefusal.EBombDefusalTutorialStep (Form=2)
enum class EBombDefusalTutorialStep : uint8_t {
    None = 0,
    Enter = 1,
    OpenBuyMenu = 2,
    BuyWeapon = 3,
    BuySkill = 4,
    PickUpBomb = 5,
    Bot1Prepare = 6,
    WalkQuietly = 7,
    UseDetectArrow = 8,
    KillBot1 = 9,
    PickUpWeapon = 10,
    EnterPlantSite = 11,
    PlantBomb = 12,
    Bot23Prepare = 13,
    KillBot23 = 14,
    WaitForExplode = 15,
    Finish = 16,
};

// Enum /Script/BombDefusal.EBombDefusalVOCampFilter (Form=2)
enum class EBombDefusalVOCampFilter : uint8_t {
    Both = 0,
    CT = 1,
    T = 2,
};

// Enum /Script/BombDefusal.EBombDefusalVODispatch (Form=2)
enum class EBombDefusalVODispatch : uint8_t {
    LocalSelf = 0,
    RandomAlive = 1,
};

// Enum /Script/BombDefusal.EBombDefusalVOEvent (Form=2)
enum class EBombDefusalVOEvent : uint8_t {
    None = 0,
    Shop_Buy = 1,
    Shop_Request = 2,
    Shop_Thank = 3,
    C4_PickUp = 4,
    C4_Drop = 5,
    C4_Deploy = 6,
    C4_DefuseComplete = 7,
    C4_DefuseFail = 8,
    C4_DefuseUrgent = 9,
    C4_Spot = 10,
    C4_NotPick = 11,
    Round_PrevWon = 12,
    Round_PrevLost = 13,
    Round_Advantage = 14,
    Round_ConsLost = 15,
    Round_EvenMatch = 16,
    Round_Comeback = 17,
    Round_MatchPoint = 18,
    Match_MVP = 19,
    Match_Lose = 20,
    Msg_EnemySpotted = 21,
    Msg_MultipleEnemies = 22,
    Msg_WellDone = 23,
    Inform_OneEnemy = 24,
    Inform_OneTeammate = 25,
    Kill_Double = 26,
    Kill_Triple = 27,
    Kill_Quadra = 28,
    Kill_Ace = 29,
    Kill_Six = 30,
    Kill_Melee = 31,
    Kill_LastMelee = 32,
    Kill_LastEnemy = 33,
    Kill_MVP = 34,
    Kill_LastMVP = 35,
    Kill_Revenge = 36,
    Basic_Idle = 37,
    Basic_Survival = 38,
    Basic_Celebrate = 39,
    Basic_SkillCooldown = 40,
    Mark_PointA_HUD = 41,
    Mark_PointB_HUD = 42,
    Mark_PointA_BigMap = 43,
    Mark_PointB_BigMap = 44,
    Mark_Weapon = 45,
    Mark_Reinforcement = 46,
    Mark_TeammateC4 = 47,
    Mark_EnemyC4 = 48,
    Round_Tie = 49,
    Round_First = 50,
};

// Enum /Script/BombDefusal.EBombDefusalVOFreq (Form=2)
enum class EBombDefusalVOFreq : uint8_t {
    Normal = 0,
    RoundOnce = 1,
    MatchOnce = 2,
};

// Enum /Script/BombDefusal.EBombDefusalVoteChannel (Form=2)
enum class EBombDefusalVoteChannel : uint8_t {
    None = 0,
    Remake = 1,
    Surrender = 2,
};

// Enum /Script/BombDefusal.EBombDefusalWarReparationsNodeState (Form=2)
enum class EBombDefusalWarReparationsNodeState : uint8_t {
    Active = 0,
    Gray = 1,
};

// Enum /Script/BombDefusal.EEventTipsState (Form=2)
enum class EEventTipsState : uint8_t {
    None = 0,
    Pickup = 1,
    Plant = 2,
};

// Enum /Script/BombDefusal.ERebornPhase (Form=2)
enum class ERebornPhase : uint8_t {
    Idle = 0,
    Init = 1,
    MainLoop = 2,
    DeadPlayerLoop = 3,
    AlivePlayerLoop = 4,
    RoundStart = 5,
    Finish = 6,
};

// ScriptStruct /Script/BombDefusal.ActorProjectileParams (Size=0x20, Align=0x4)
struct FActorProjectileParams {
    float LaunchSpeed; // 0x0000(0x0004)
    float LaunchPitchAngle; // 0x0004(0x0004)
    float GravityScale; // 0x0008(0x0004)
    bool bShouldBounce; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float Bounciness; // 0x0010(0x0004)
    float Friction; // 0x0014(0x0004)
    float BounceVelocityStopSimulatingThreshold; // 0x0018(0x0004)
    float MaxLifeTime; // 0x001C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BDBombEventFlowItem (Size=0x58, Align=0x8)
struct FBDBombEventFlowItem {
    int32_t roundCnt; // 0x0000(0x0004)
    int32_t eventSeq; // 0x0004(0x0004)
    int32_t eventType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString bombSite; // 0x0010(0x0010)
    FString bombCoord; // 0x0020(0x0010)
    FString operatorVopenid; // 0x0030(0x0010)
    float timeOffsetSec; // 0x0040(0x0004)
    float actionDurationSec; // 0x0044(0x0004)
    int32_t isCompleted; // 0x0048(0x0004)
    int32_t faildreason; // 0x004C(0x0004)
    int32_t OperatorBotType; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/BombDefusal.BDBombEventFlow (Size=0x48, Align=0x8)
struct FBDBombEventFlow {
    uint64_t RoomId; // 0x0000(0x0008)
    FString dtEventTime; // 0x0008(0x0010)
    FString vGameAppid; // 0x0018(0x0010)
    TArray<FBDBombEventFlowItem> BombEvents; // 0x0028(0x0010)
    uint64_t RookieID; // 0x0038(0x0008)
    uint64_t WarmID; // 0x0040(0x0008)
};

// ScriptStruct /Script/BombDefusal.BDKillEventFlowItem (Size=0x100, Align=0x8)
struct FBDKillEventFlowItem {
    int32_t roundCnt; // 0x0000(0x0004)
    int32_t killSeq; // 0x0004(0x0004)
    int32_t roundKillSeq; // 0x0008(0x0004)
    float timeOffsetSec; // 0x000C(0x0004)
    FString killerVopenid; // 0x0010(0x0010)
    FString victimVopenid; // 0x0020(0x0010)
    TArray<FString> assistVopenids; // 0x0030(0x0010)
    FString weaponId; // 0x0040(0x0010)
    uint64_t victimWeaponID; // 0x0050(0x0008)
    int32_t killType; // 0x0058(0x0004)
    int32_t isHeadshot; // 0x005C(0x0004)
    int32_t isFirstBlood; // 0x0060(0x0004)
    int32_t killDistance; // 0x0064(0x0004)
    int32_t engagementFireCount; // 0x0068(0x0004)
    int32_t engagementDamage; // 0x006C(0x0004)
    float ttk; // 0x0070(0x0004)
    int32_t hitsHead; // 0x0074(0x0004)
    int32_t hitsChest; // 0x0078(0x0004)
    int32_t hitsStomach; // 0x007C(0x0004)
    int32_t hitsArm; // 0x0080(0x0004)
    int32_t hitsLeg; // 0x0084(0x0004)
    FString killerArmedforceID; // 0x0088(0x0010)
    FString victimArmedforceID; // 0x0098(0x0010)
    uint64_t killerHeroID; // 0x00A8(0x0008)
    uint64_t victimHeroID; // 0x00B0(0x0008)
    FString killercoord; // 0x00B8(0x0010)
    FString victimcoord; // 0x00C8(0x0010)
    FString killerhiddenscore; // 0x00D8(0x0010)
    FString victimhiddenscore; // 0x00E8(0x0010)
    int32_t KillerBotType; // 0x00F8(0x0004)
    int32_t VictimBotType; // 0x00FC(0x0004)
};

// ScriptStruct /Script/BombDefusal.BDPlayerRegister (Size=0x58, Align=0x8)
struct FBDPlayerRegister {
    FString GameSvrId; // 0x0000(0x0010)
    FString dtEventTime; // 0x0010(0x0010)
    FString vGameAppid; // 0x0020(0x0010)
    int32_t PlatID; // 0x0030(0x0004)
    int32_t iZoneAreaID; // 0x0034(0x0004)
    FString vopenid; // 0x0038(0x0010)
    FString matchuuid; // 0x0048(0x0010)
};

// ScriptStruct /Script/BombDefusal.BDKillEventFlow (Size=0x98, Align=0x8)
struct FBDKillEventFlow {
    FBDPlayerRegister PlayerRegister; // 0x0000(0x0058)
    uint64_t RoomId; // 0x0058(0x0008)
    FString teamID; // 0x0060(0x0010)
    int32_t KillCount; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    TArray<FBDKillEventFlowItem> KillEvents; // 0x0078(0x0010)
    uint64_t RookieID; // 0x0088(0x0008)
    uint64_t WarmID; // 0x0090(0x0008)
};

// ScriptStruct /Script/BombDefusal.BDKillEventFlowItemList (Size=0x10, Align=0x8)
struct FBDKillEventFlowItemList {
    TArray<FBDKillEventFlowItem> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/BombDefusal.BDRoundEventFlowWeaponSnapshotItem (Size=0x40, Align=0x8)
struct FBDRoundEventFlowWeaponSnapshotItem {
    FString slot; // 0x0000(0x0010)
    FString weaponId; // 0x0010(0x0010)
    int32_t sourceRoundType; // 0x0020(0x0004)
    int32_t sourcePlayerType; // 0x0024(0x0004)
    FString sourcePlayerVopenid; // 0x0028(0x0010)
    int32_t cost; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BDRoundEventFlowItem (Size=0x88, Align=0x8)
struct FBDRoundEventFlowItem {
    int32_t roundCnt; // 0x0000(0x0004)
    int32_t roundCamp; // 0x0004(0x0004)
    int32_t roundResult; // 0x0008(0x0004)
    int32_t roundTime; // 0x000C(0x0004)
    int32_t kill; // 0x0010(0x0004)
    int32_t death; // 0x0014(0x0004)
    int32_t assist; // 0x0018(0x0004)
    int32_t damage; // 0x001C(0x0004)
    int32_t startEcon; // 0x0020(0x0004)
    int32_t endEcon; // 0x0024(0x0004)
    int32_t econGainKill; // 0x0028(0x0004)
    int32_t econGainObjective; // 0x002C(0x0004)
    int32_t econGainSurvive; // 0x0030(0x0004)
    int32_t econGainLoss; // 0x0034(0x0004)
    int32_t hasArmorStart; // 0x0038(0x0004)
    int32_t armorDurabilityStart; // 0x003C(0x0004)
    int32_t hasHelmetStart; // 0x0040(0x0004)
    int32_t helmetDurabilityStart; // 0x0044(0x0004)
    int32_t armorBoughtThisRound; // 0x0048(0x0004)
    int32_t helmetBoughtThisRound; // 0x004C(0x0004)
    int32_t hasArmorEnd; // 0x0050(0x0004)
    int32_t hasHelmetEnd; // 0x0054(0x0004)
    TArray<FBDRoundEventFlowWeaponSnapshotItem> weaponSnapshot; // 0x0058(0x0010)
    int32_t BotType; // 0x0068(0x0004)
    int32_t bUsedUltimate; // 0x006C(0x0004)
    float firstThrowableDamageTime; // 0x0070(0x0004)
    float firstThrowableDebuffTime; // 0x0074(0x0004)
    int64_t eachRoundTime; // 0x0078(0x0008)
    int32_t isAFK; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/BombDefusal.BDRoundEventFlow (Size=0x98, Align=0x8)
struct FBDRoundEventFlow {
    FBDPlayerRegister PlayerRegister; // 0x0000(0x0058)
    uint64_t RoomId; // 0x0058(0x0008)
    FString teamID; // 0x0060(0x0010)
    int32_t TotalRounds; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    TArray<FBDRoundEventFlowItem> RoundData; // 0x0078(0x0010)
    uint64_t RookieID; // 0x0088(0x0008)
    uint64_t WarmID; // 0x0090(0x0008)
};

// ScriptStruct /Script/BombDefusal.BDRoundEventFlowItemList (Size=0x10, Align=0x8)
struct FBDRoundEventFlowItemList {
    TArray<FBDRoundEventFlowItem> Items; // 0x0000(0x0010)
};

// ScriptStruct /Script/BombDefusal.BDRoundFlow (Size=0x160, Align=0x8)
struct FBDRoundFlow {
    FBDPlayerRegister PlayerRegister; // 0x0000(0x0058)
    uint64_t RoomId; // 0x0058(0x0008)
    FString teamID; // 0x0060(0x0010)
    int32_t MapId; // 0x0070(0x0004)
    int32_t DailyMatchIndex; // 0x0074(0x0004)
    int32_t MatchType; // 0x0078(0x0004)
    int32_t campFirst; // 0x007C(0x0004)
    int32_t TotalRounds; // 0x0080(0x0004)
    int32_t WonRounds; // 0x0084(0x0004)
    int32_t LostRounds; // 0x0088(0x0004)
    int32_t WonRoundsATK; // 0x008C(0x0004)
    int32_t WonRoundsDEF; // 0x0090(0x0004)
    int32_t LostRoundsATK; // 0x0094(0x0004)
    int32_t LostRoundsDEF; // 0x0098(0x0004)
    int32_t IsWin; // 0x009C(0x0004)
    int32_t IsOvertimeTriggered; // 0x00A0(0x0004)
    int32_t ArmedforceID; // 0x00A4(0x0004)
    int32_t ArmedforceType; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    uint64_t HeroID; // 0x00B0(0x0008)
    int32_t MidWithdrawalRound; // 0x00B8(0x0004)
    int32_t MidWithdrawalReason; // 0x00BC(0x0004)
    int64_t MidWithdrawalTime; // 0x00C0(0x0008)
    int64_t CombatLength; // 0x00C8(0x0008)
    int64_t CombatStartTime; // 0x00D0(0x0008)
    int32_t KillCount; // 0x00D8(0x0004)
    int32_t DeathCount; // 0x00DC(0x0004)
    int32_t AssistCount; // 0x00E0(0x0004)
    float KDRatio; // 0x00E4(0x0004)
    float ADR; // 0x00E8(0x0004)
    int32_t TotalDamage; // 0x00EC(0x0004)
    int32_t HeadshotKillCount; // 0x00F0(0x0004)
    int32_t BodyshotKillCount; // 0x00F4(0x0004)
    int32_t TotalFireCount; // 0x00F8(0x0004)
    int32_t FirstBloodCount; // 0x00FC(0x0004)
    int32_t FirstDeathCount; // 0x0100(0x0004)
    int32_t Doublekill; // 0x0104(0x0004)
    int32_t Triplekill; // 0x0108(0x0004)
    int32_t Quadkill; // 0x010C(0x0004)
    int32_t Ace; // 0x0110(0x0004)
    int32_t ClutchCount; // 0x0114(0x0004)
    int32_t ClutchAttemptCount; // 0x0118(0x0004)
    float KAST; // 0x011C(0x0004)
    int32_t EcoRoundsCount; // 0x0120(0x0004)
    int32_t MVPRoundCount; // 0x0124(0x0004)
    float utility; // 0x0128(0x0004)
    int32_t BombPlantCount; // 0x012C(0x0004)
    int32_t BombDefuseCount; // 0x0130(0x0004)
    int32_t BombExplodeCount; // 0x0134(0x0004)
    FString BombPlantSiteCount; // 0x0138(0x0010)
    int32_t BotType; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    uint64_t RookieID; // 0x0150(0x0008)
    uint64_t WarmID; // 0x0158(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceCountdown (Size=0xC, Align=0x4)
struct FBombDefusalAnnounceCountdown {
    EBombDefusalStage Stage; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float ThresholdSeconds; // 0x0004(0x0004)
    EBombDefusalAnnounceEvent Event; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceEventDefinition (Size=0x70, Align=0x8)
struct FBombDefusalAnnounceEventDefinition : public FDescRowBase {
    EBombDefusalAnnounceEvent EventType; // 0x0010(0x0001)
    bool bEnabled; // 0x0011(0x0001)
    EBombDefusalAnnounceCooldownType CooldownType; // 0x0012(0x0001)
    uint8_t Pad_00[0x1]; // 0x0013(0x0001)
    float CooldownValue; // 0x0014(0x0004)
    TArray<EBombDefusalStage> AllowedStages; // 0x0018(0x0010)
    TArray<EBombDefusalStage> BlockedStages; // 0x0028(0x0010)
    EBombDefusalAnnounceIdentityFilter DeliveryIdentityFilter; // 0x0038(0x0001)
    EBombDefusalAnnounceRelationFilter DeliveryRelationFilter; // 0x0039(0x0001)
    uint8_t Pad_01[0x6]; // 0x003A(0x0006)
    TArray<FName> VoiceRows; // 0x0040(0x0010)
    TArray<FName> MusicRows; // 0x0050(0x0010)
    TArray<FName> SfxRows; // 0x0060(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceTeamIdentity (Size=0x8, Align=0x4)
struct FBombDefusalAnnounceTeamIdentity {
    int32_t TeamId; // 0x0000(0x0004)
    EBombDefusalIdentityType Identity; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceMessage (Size=0x20, Align=0x8)
struct FBombDefusalAnnounceMessage {
    EBombDefusalAnnounceEvent EventKey; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t SubjectTeamId; // 0x0004(0x0004)
    int64_t SubjectUin; // 0x0008(0x0008)
    TArray<FBombDefusalAnnounceTeamIdentity> TeamIdentities; // 0x0010(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceMusicPresentation (Size=0xC, Align=0x4)
struct FBombDefusalAnnounceMusicPresentation {
    EBombDefusalAnnounceIdentityFilter IdentityFilter; // 0x0000(0x0001)
    EBombDefusalAnnounceRelationFilter RelationFilter; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FName Music; // 0x0004(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceMusicRow (Size=0x20, Align=0x8)
struct FBombDefusalAnnounceMusicRow : public FDescRowBase {
    TArray<FBombDefusalAnnounceMusicPresentation> Presentations; // 0x0010(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceSfxPresentation (Size=0x18, Align=0x8)
struct FBombDefusalAnnounceSfxPresentation {
    EBombDefusalAnnounceIdentityFilter IdentityFilter; // 0x0000(0x0001)
    EBombDefusalAnnounceRelationFilter RelationFilter; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> Audio; // 0x0008(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceSfxRow (Size=0x20, Align=0x8)
struct FBombDefusalAnnounceSfxRow : public FDescRowBase {
    TArray<FBombDefusalAnnounceSfxPresentation> Presentations; // 0x0010(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceVoicePresentation (Size=0x18, Align=0x8)
struct FBombDefusalAnnounceVoicePresentation {
    EBombDefusalAnnounceIdentityFilter IdentityFilter; // 0x0000(0x0001)
    EBombDefusalAnnounceRelationFilter RelationFilter; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> Audio; // 0x0008(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAnnounceVoiceRow (Size=0x40, Align=0x8)
struct FBombDefusalAnnounceVoiceRow : public FDescRowBase {
    EBombDefusalAnnounceVoiceChannel Channel; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t Priority; // 0x0014(0x0004)
    EBombDefusalAnnounceInterruptGuardMode InterruptGuardMode; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    TArray<EBombDefusalAnnounceEvent> InterruptGuardList; // 0x0020(0x0010)
    TArray<FBombDefusalAnnounceVoicePresentation> Presentations; // 0x0030(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalAntiCheatRedScreenState (Size=0x20, Align=0x8)
struct FBombDefusalAntiCheatRedScreenState {
    float CountdownEndServerTime; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<uint64_t> CheaterUins; // 0x0008(0x0010)
    bool bCauseEndGame; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalArmorBuyQuote (Size=0x18, Align=0x4)
struct FBombDefusalArmorBuyQuote {
    int32_t CatalogPrice; // 0x0000(0x0004)
    int32_t PaidPrice; // 0x0004(0x0004)
    int32_t AutoRevertFunds; // 0x0008(0x0004)
    int32_t HelmetPaidPrice; // 0x000C(0x0004)
    int32_t BreastPlatePaidPrice; // 0x0010(0x0004)
    EBombDefusalArmorSlotMask AffectedSlots; // 0x0014(0x0001)
    EBombDefusalArmorSlotMask DiscountedSlots; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/BombDefusal.BombDefusalArmorSlotDurability (Size=0x10, Align=0x8)
struct FBombDefusalArmorSlotDurability {
    uint64_t ItemId; // 0x0000(0x0008)
    float ArmorHP; // 0x0008(0x0004)
    float MaxArmorHP; // 0x000C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalArmorDurabilitySync (Size=0x20, Align=0x8)
struct FBombDefusalArmorDurabilitySync {
    FBombDefusalArmorSlotDurability Helmet; // 0x0000(0x0010)
    FBombDefusalArmorSlotDurability BreastPlate; // 0x0010(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalArmorPurchaseTransaction (Size=0x48, Align=0x8)
struct FBombDefusalArmorPurchaseTransaction {
    uint64_t OfferItemID; // 0x0000(0x0008)
    uint64_t HelmetItemID; // 0x0008(0x0008)
    uint64_t BreastPlateItemID; // 0x0010(0x0008)
    int32_t PaidPrice; // 0x0018(0x0004)
    int32_t HelmetPaidPrice; // 0x001C(0x0004)
    int32_t BreastPlatePaidPrice; // 0x0020(0x0004)
    EBombDefusalArmorSlotMask AffectedSlots; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    uint64_t PreviousHelmetGid; // 0x0028(0x0008)
    uint64_t PreviousBreastPlateGid; // 0x0030(0x0008)
    uint64_t NewHelmetGid; // 0x0038(0x0008)
    uint64_t NewBreastPlateGid; // 0x0040(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalBigMapPingDisplayDurationConfig (Size=0x8, Align=0x4)
struct FBombDefusalBigMapPingDisplayDurationConfig {
    EBombDefusalBigMapPingType PingType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float DisplayDurationSeconds; // 0x0004(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalBigMapPingIconControllerPool (Size=0x68, Align=0x8)
struct FBombDefusalBigMapPingIconControllerPool {
    TArray<UMapIconViewController*> AvailableControllers; // 0x0000(0x0010)
    TMap<uint64_t, UMapIconViewController*> UsingControllers; // 0x0010(0x0050)
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalBigMapPingInfo (Size=0x28, Align=0x8)
struct FBombDefusalBigMapPingInfo {
    uint64_t PingId; // 0x0000(0x0008)
    uint64_t OwnerUin; // 0x0008(0x0008)
    EBombDefusalIdentityType OwnerIdentityType; // 0x0010(0x0001)
    EBombDefusalBigMapPingType PingType; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    FVector WorldLocation; // 0x0014(0x000C)
    float ServerTimeSeconds; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalBigMapPingInputConfig (Size=0x14, Align=0x4)
struct FBombDefusalBigMapPingInputConfig {
    float ClickMoveTolerance; // 0x0000(0x0004)
    bool bEnableDoubleClick; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float DoubleClickInterval; // 0x0008(0x0004)
    float DoubleClickDistanceTolerance; // 0x000C(0x0004)
    EBombDefusalBigMapDoubleClickLocationPolicy DoubleClickLocationPolicy; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/BombDefusal.BombDefusalBombRuleInfo (Size=0x78, Align=0x8)
struct FBombDefusalBombRuleInfo {
    TSubclassOf<ABombDefusalBombActor> BombClass; // 0x0000(0x0008)
    TSubclassOf<ABombDefusalSiteActor> BombPointClass; // 0x0008(0x0008)
    TSubclassOf<ABombDefusalBombSpawnPointActor> BombSpawnPointClass; // 0x0010(0x0008)
    FVector BombNearSpawnOffset; // 0x0018(0x000C)
    float BombNearSpawnDistance; // 0x0024(0x0004)
    FVector BombDropSpawnOffset; // 0x0028(0x000C)
    FVector BombPlantSpawnOffset; // 0x0034(0x000C)
    float PlantBombTime; // 0x0040(0x0004)
    float DefuseBombTime; // 0x0044(0x0004)
    FText PlantBombText; // 0x0048(0x0018)
    FText DefuseBombText; // 0x0060(0x0018)
};

// ScriptStruct /Script/BombDefusal.BombDefusalBroadcastText (Size=0x48, Align=0x8)
struct FBombDefusalBroadcastText {
    FText TitleText; // 0x0000(0x0018)
    FText ResultText; // 0x0018(0x0018)
    FText DetailText; // 0x0030(0x0018)
};

// ScriptStruct /Script/BombDefusal.BombDefusalCombatKillSupplement (Size=0x28, Align=0x8)
struct FBombDefusalCombatKillSupplement {
    uint64_t WeaponId; // 0x0000(0x0008)
    uint64_t SkillId; // 0x0008(0x0008)
    uint64_t AttackerValueId; // 0x0010(0x0008)
    TArray<uint8_t> CharacterParts; // 0x0018(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalCombatDataRow (Size=0x70, Align=0x8)
struct FBombDefusalCombatDataRow {
    uint64_t OtherPlayerUin; // 0x0000(0x0008)
    int32_t DamageToOther; // 0x0008(0x0004)
    int32_t DamageFromOther; // 0x000C(0x0004)
    bool bDidKillOther; // 0x0010(0x0001)
    bool bDidAssistKillOther; // 0x0011(0x0001)
    bool bKilledByOther; // 0x0012(0x0001)
    uint8_t Pad_00[0x5]; // 0x0013(0x0005)
    FBombDefusalCombatKillSupplement DoKillSupplement; // 0x0018(0x0028)
    FBombDefusalCombatKillSupplement BeKilledSupplement; // 0x0040(0x0028)
    float LastInteractionTime; // 0x0068(0x0004)
    EBombDefusalCombatRowSource Source; // 0x006C(0x0001)
    EBombDefusalCombatDataRelation Relation; // 0x006D(0x0001)
    uint8_t Pad_01[0x2]; // 0x006E(0x0002)
};

// ScriptStruct /Script/BombDefusal.BombDefusalCombatDataRoundCache (Size=0x18, Align=0x8)
struct FBombDefusalCombatDataRoundCache {
    int32_t RoundIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FBombDefusalCombatDataRow> Rows; // 0x0008(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalComboData (Size=0x68, Align=0x8)
struct FBombDefusalComboData {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t ComboCount; // 0x0008(0x0004)
    float ComboStartTime; // 0x000C(0x0004)
    bool bIsComboActive; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t MaxComboCount; // 0x0014(0x0004)
    TMap<int32_t, int32_t> ComboKillCountMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/BombDefusal.BombDefusalDroppedItemRecord (Size=0x20, Align=0x8)
struct FBombDefusalDroppedItemRecord {
    TWeakObjectPtr<AInventoryPickup> PickupActor; // 0x0000(0x0008)
    float DropTime; // 0x0008(0x0004)
    int32_t RoundCount; // 0x000C(0x0004)
    uint64_t Gid; // 0x0010(0x0008)
    bool bIsDefaultWeapon; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalEconomyTierInfo (Size=0x28, Align=0x8)
struct FBombDefusalEconomyTierInfo {
    FString Icon; // 0x0000(0x0010)
    FText Name; // 0x0010(0x0018)
};

// ScriptStruct /Script/BombDefusal.BombDefusalEconomyEventConfig (Size=0x30, Align=0x8)
struct FBombDefusalEconomyEventConfig {
    EBombDefusalScoreChangeEvent Event; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FBombDefusalEconomyTierInfo Tier; // 0x0008(0x0028)
};

// ScriptStruct /Script/BombDefusal.BombDefusalEconomyGroupStyle (Size=0x20, Align=0x8)
struct FBombDefusalEconomyGroupStyle {
    EBombDefusalEconomyItemStyle ItemStyle; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText TierSeparator; // 0x0008(0x0018)
};

// ScriptStruct /Script/BombDefusal.BombDefusalIdentityRoundCounter (Size=0x10, Align=0x4)
struct FBombDefusalIdentityRoundCounter {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalItemDataRow (Size=0x60, Align=0x8)
struct FBombDefusalItemDataRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FName ExtraItemID; // 0x0018(0x0008)
    EBombDefusalItemType ItemType; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    FText ItemName; // 0x0028(0x0018)
    FText ItemDesc; // 0x0040(0x0018)
    int32_t ItemPrice; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalItemInfo (Size=0x930, Align=0x8)
struct FBombDefusalItemInfo {
    FInventoryItemInfo InventoryItemInfo; // 0x0000(0x0900)
    uint64_t ItemID; // 0x0900(0x0008)
    uint64_t ExtraItemID; // 0x0908(0x0008)
    EBombDefusalItemType ItemType; // 0x0910(0x0001)
    uint8_t Pad_00[0x3]; // 0x0911(0x0003)
    int32_t ItemPrice; // 0x0914(0x0004)
    FString NameSuffix; // 0x0918(0x0010)
    bool bCrossTurn; // 0x0928(0x0001)
    bool bPickUp; // 0x0929(0x0001)
    uint8_t Pad_01[0x6]; // 0x092A(0x0006)
};

// ScriptStruct /Script/BombDefusal.BombDefusalItemSlotComp (Size=0x40, Align=0x8)
struct FBombDefusalItemSlotComp {
    EBombDefusalItemSlotCompType ItemSlotCompType; // 0x0000(0x0001)
    EBombDefusalItemSlotCompLoadMask LoadMask; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    TSubclassOf<UUserWidget> ItemSlotCompClass; // 0x0008(0x0008)
    bool bMountRootSlot; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    int32_t ZOrder; // 0x0014(0x0004)
    ESlateVisibility DefaultVisibility; // 0x0018(0x0001)
    uint8_t Pad_02[0x3]; // 0x0019(0x0003)
    FAnchors Anchors; // 0x001C(0x0010)
    FMargin Margin; // 0x002C(0x0010)
    uint8_t Pad_03[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalKillFeedBackEvent (Size=0x60, Align=0x8)
struct FBombDefusalKillFeedBackEvent {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/BombDefusal.BombDefusalLastBeDamageSourceData (Size=0x50, Align=0x8)
struct FBombDefusalLastBeDamageSourceData {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/BombDefusal.BombDefusalLastHitSource (Size=0x18, Align=0x8)
struct FBombDefusalLastHitSource {
    uint64_t WeaponId; // 0x0000(0x0008)
    uint64_t SkillId; // 0x0008(0x0008)
    uint64_t AttackerValueId; // 0x0010(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalLevelRuleData (Size=0x40, Align=0x8)
struct FBombDefusalLevelRuleData : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x1]; // 0x0014(0x0001)
    uint8_t GameMaxPlayerCount; // 0x0015(0x0001)
    uint8_t GameEndTargetRoundCount; // 0x0016(0x0001)
    uint8_t Pad_01[0x1]; // 0x0017(0x0001)
    float GamePrepareDuration; // 0x0018(0x0004)
    float RoundMaxDuration; // 0x001C(0x0004)
    float RoundPrepareDuration; // 0x0020(0x0004)
    float FirstRoundPrepareExtraDuration; // 0x0024(0x0004)
    float RoundPrepareObjectivePeriodDuration; // 0x0028(0x0004)
    float RoundSettlementDuration; // 0x002C(0x0004)
    float FinalRoundSettlementDuration; // 0x0030(0x0004)
    float BombDefusalMaxDuration; // 0x0034(0x0004)
    int32_t GameOverTimeConfigId; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalMVPSoundData (Size=0x20, Align=0x8)
struct FBombDefusalMVPSoundData : public FDescRowBase {
    FString MVPSoundName; // 0x0010(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalOverTimeData (Size=0x30, Align=0x8)
struct FBombDefusalOverTimeData : public FDescRowBase {
    float OverTimeVoteDuration; // 0x0010(0x0004)
    float OverTimeVoteResultDuration; // 0x0014(0x0004)
    uint8_t OverTimeAddRoundCount; // 0x0018(0x0001)
    bool OverTimeLoopFlag; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    TArray<int32_t> OverTimeDrawVoteCounts; // 0x0020(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPartsMaskData (Size=0xA0, Align=0x8)
struct FBombDefusalPartsMaskData {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPendingFundsSupportRecord (Size=0x28, Align=0x8)
struct FBombDefusalPendingFundsSupportRecord {
    uint64_t SupporterUin; // 0x0000(0x0008)
    uint64_t RequesterUin; // 0x0008(0x0008)
    uint64_t ItemID; // 0x0010(0x0008)
    uint64_t ItemGID; // 0x0018(0x0008)
    int32_t FundsAmount; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPlayerRoundScoreInfo (Size=0x8, Align=0x4)
struct FBombDefusalPlayerRoundScoreInfo {
    EBombDefusalScoreChangeEvent ScoreChangeEvent; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ScoreChangeCount; // 0x0004(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPlayerRoundStartSnapshot (Size=0x20, Align=0x4)
struct FBombDefusalPlayerRoundStartSnapshot {
    int32_t RoundKey; // 0x0000(0x0004)
    float TotalDamage; // 0x0004(0x0004)
    int32_t Kill; // 0x0008(0x0004)
    int32_t Assist; // 0x000C(0x0004)
    int32_t Death; // 0x0010(0x0004)
    float StatChangedTime; // 0x0014(0x0004)
    int32_t PlantBombCount; // 0x0018(0x0004)
    int32_t BombDefusalCount; // 0x001C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPlayerStatItem (Size=0x80, Align=0x8)
struct FBombDefusalPlayerStatItem {
    uint64_t PlayerUin; // 0x0000(0x0008)
    FString PlayerName; // 0x0008(0x0010)
    int32_t TeamId; // 0x0018(0x0004)
    bool bIsOffline; // 0x001C(0x0001)
    bool bIsQuitMatch; // 0x001D(0x0001)
    bool bIsBanned; // 0x001E(0x0001)
    uint8_t Pad_00[0x1]; // 0x001F(0x0001)
    int32_t Kill; // 0x0020(0x0004)
    int32_t KillPlayerCount; // 0x0024(0x0004)
    int32_t KillAICount; // 0x0028(0x0004)
    int32_t Death; // 0x002C(0x0004)
    int32_t Assist; // 0x0030(0x0004)
    int32_t Score; // 0x0034(0x0004)
    int32_t PlantBombCount; // 0x0038(0x0004)
    int32_t BombDefusalCount; // 0x003C(0x0004)
    int32_t KillBombDefusalCount; // 0x0040(0x0004)
    int32_t KillPlantBombCount; // 0x0044(0x0004)
    float TotalDamage; // 0x0048(0x0004)
    int32_t HeadShotKill; // 0x004C(0x0004)
    float TotalEconomy; // 0x0050(0x0004)
    int32_t RoundStartFunds; // 0x0054(0x0004)
    float LastStatChangedTime; // 0x0058(0x0004)
    float LastPerfScoreChangedTime; // 0x005C(0x0004)
    FBombDefusalPlayerRoundStartSnapshot RoundStartSnapshot; // 0x0060(0x0020)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPlayerVoteInfo (Size=0x10, Align=0x8)
struct FBombDefusalPlayerVoteInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    EBombDefusalOvertimeVoteType VoteType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalPrepareSkillWhitelistData (Size=0x30, Align=0x8)
struct FBombDefusalPrepareSkillWhitelistData : public FDescRowBase {
    int32_t SkillID; // 0x0010(0x0004)
    bool bCanFireInPrepare; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FText SkillDesc; // 0x0018(0x0018)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRankRatingConst (Size=0x28, Align=0x8)
struct FBombDefusalRankRatingConst : public FTableRowBase {
    FString ID; // 0x0008(0x0010)
    FString Value; // 0x0018(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRecommendItemData (Size=0x940, Align=0x8)
struct FBombDefusalRecommendItemData {
    FBombDefusalItemInfo ItemInfo; // 0x0000(0x0930)
    EBombDefusalItemType ItemType; // 0x0930(0x0001)
    uint8_t Pad_00[0x3]; // 0x0931(0x0003)
    int32_t Count; // 0x0934(0x0004)
    bool bDisabled; // 0x0938(0x0001)
    EBombDefusalRecommendDisableReason DisableReason; // 0x0939(0x0001)
    uint8_t Pad_01[0x6]; // 0x093A(0x0006)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRecommendItemTypeCombination (Size=0x10, Align=0x8)
struct FBombDefusalRecommendItemTypeCombination {
    TArray<EBombDefusalItemType> ItemTypes; // 0x0000(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRecommendPistolRoundCombination (Size=0x18, Align=0x8)
struct FBombDefusalRecommendPistolRoundCombination {
    TArray<EBombDefusalItemType> MustBuyItemTypes; // 0x0000(0x0010)
    EBombDefusalItemType BestAffordableItemType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalWeaponInfo (Size=0x940, Align=0x8)
struct FBombDefusalWeaponInfo : public FBombDefusalItemInfo {
    uint64_t SourceUin; // 0x0930(0x0008)
    uint64_t BuyerUin; // 0x0938(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRecommendPlanData (Size=0x50, Align=0x8)
struct FBombDefusalRecommendPlanData {
    EBombDefusalRecommendPlanType PlanType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t TotalMoney; // 0x0004(0x0004)
    bool bCanOneClickBuy; // 0x0008(0x0001)
    bool bAllItemsOwned; // 0x0009(0x0001)
    uint8_t Pad_01[0x6]; // 0x000A(0x0006)
    TArray<FBombDefusalRecommendItemData> ItemDatas; // 0x0010(0x0010)
    TArray<FBombDefusalWeaponInfo> CandidateWeaponItems; // 0x0020(0x0010)
    int32_t CandidateWeaponIndex; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
    TArray<FBombDefusalItemInfo> FixedEquipmentItems; // 0x0038(0x0010)
    int32_t CachedAvailableFunds; // 0x0048(0x0004)
    int32_t CachedSkillMaxPrice; // 0x004C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRecommendPlanRule (Size=0x40, Align=0x8)
struct FBombDefusalRecommendPlanRule : public FDescRowBase {
    EBombDefusalRecommendPlanType PlanType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t SkillMaxPrice; // 0x0014(0x0004)
    int32_t ReserveFunds; // 0x0018(0x0004)
    int32_t LastRoundBeforeSwitchReserveFunds; // 0x001C(0x0004)
    TArray<FBombDefusalRecommendItemTypeCombination> OrderedCombinations; // 0x0020(0x0010)
    TArray<FBombDefusalRecommendPistolRoundCombination> PistolRoundOrderedCombinations; // 0x0030(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundBroadcastCandidate (Size=0x10, Align=0x8)
struct FBombDefusalRoundBroadcastCandidate {
    EBombDefusalRoundBroadcastType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t HeroUin; // 0x0008(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundBroadcastData (Size=0x18, Align=0x8)
struct FBombDefusalRoundBroadcastData {
    TArray<FBombDefusalRoundBroadcastCandidate> Candidates; // 0x0000(0x0010)
    int32_t WinTeamId; // 0x0010(0x0004)
    int32_t RoundKey; // 0x0014(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundBroadcastRow (Size=0xB0, Align=0x8)
struct FBombDefusalRoundBroadcastRow : public FDescRowBase {
    EBombDefusalRoundBroadcastType BroadcastType; // 0x0010(0x0001)
    bool bEnabled; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    int32_t Priority; // 0x0014(0x0004)
    EBombDefusalBroadcastAudience Audience; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    FBombDefusalBroadcastText WinnerText; // 0x0020(0x0048)
    FBombDefusalBroadcastText LoserText; // 0x0068(0x0048)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundEconomyEntry (Size=0xC, Align=0x4)
struct FBombDefusalRoundEconomyEntry {
    EBombDefusalScoreChangeEvent EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Count; // 0x0004(0x0004)
    int32_t Funds; // 0x0008(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundEconomySnapshot (Size=0x18, Align=0x8)
struct FBombDefusalRoundEconomySnapshot {
    TArray<FBombDefusalRoundEconomyEntry> Entries; // 0x0000(0x0010)
    int32_t RoundIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundEconomySummaryData (Size=0x68, Align=0x8)
struct FBombDefusalRoundEconomySummaryData : public FDescRowBase {
    TArray<FBombDefusalEconomyEventConfig> Events; // 0x0010(0x0010)
    FBombDefusalEconomyGroupStyle Style; // 0x0020(0x0020)
    int32_t SortOrder; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FText DisplayText; // 0x0048(0x0018)
    bool bVisible; // 0x0060(0x0001)
    uint8_t Pad_01[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundPerfRecord (Size=0x20, Align=0x8)
struct FBombDefusalRoundPerfRecord {
    uint64_t PlayerUin; // 0x0000(0x0008)
    float TotalScore; // 0x0008(0x0004)
    float DamageScore; // 0x000C(0x0004)
    float KillScore; // 0x0010(0x0004)
    float MultKillScore; // 0x0014(0x0004)
    float AssistScore; // 0x0018(0x0004)
    float BombScore; // 0x001C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalSettlementRoundStatus (Size=0x30, Align=0x8)
struct FBombDefusalSettlementRoundStatus {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t OTTurnCount; // 0x0001(0x0001)
    uint8_t RoundCount_OT; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    int32_t RoundWinTeamId; // 0x0004(0x0004)
    EBombDefusalRoundEndReason RoundEndReason; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
    TArray<int32_t> MatchPointTeamIds; // 0x0010(0x0010)
    TArray<FBombDefusalRoundPerfRecord> PlayerPerfRecords; // 0x0020(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundSlotDisplayData (Size=0x40, Align=0x8)
struct FBombDefusalRoundSlotDisplayData {
    EBombDefusalRoundSlotState SlotState; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FBombDefusalSettlementRoundStatus SettlementData; // 0x0008(0x0030)
    int32_t SelfTeamId; // 0x0038(0x0004)
    bool bIsSelfTeamMatchPoint; // 0x003C(0x0001)
    bool bIsMatchPointRound; // 0x003D(0x0001)
    bool bIsEnemyRow; // 0x003E(0x0001)
    uint8_t Pad_01[0x1]; // 0x003F(0x0001)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRoundStatus (Size=0x20, Align=0x8)
struct FBombDefusalRoundStatus {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t OTTurnCount; // 0x0001(0x0001)
    uint8_t RoundCount_OT; // 0x0002(0x0001)
    bool bAllCTDied; // 0x0003(0x0001)
    bool bAllTDied; // 0x0004(0x0001)
    bool isPlantBomb; // 0x0005(0x0001)
    bool bDefusedBomb; // 0x0006(0x0001)
    uint8_t Pad_00[0x1]; // 0x0007(0x0001)
    float BombPlantTime; // 0x0008(0x0004)
    int32_t RoundWinTeamId; // 0x000C(0x0004)
    EBombDefusalRoundEndReason RoundEndReason; // 0x0010(0x0001)
    uint8_t Pad_01[0x7]; // 0x0011(0x0007)
    uint64_t RoundMVPUin; // 0x0018(0x0008)
};

// ScriptStruct /Script/BombDefusal.BombDefusalRuntimeIconCacheEntry (Size=0x1B8, Align=0x8)
struct FBombDefusalRuntimeIconCacheEntry {
    URuntimeTile* Tile; // 0x0000(0x0008)
    uint8_t Pad_00[0x1B0]; // 0x0008(0x01B0)
};

// ScriptStruct /Script/BombDefusal.BombDefusalScoreRuleData (Size=0x48, Align=0x8)
struct FBombDefusalScoreRuleData : public FDescRowBase {
    EBombDefusalScoreChangeEvent BombDefusalScoreEventName; // 0x0010(0x0001)
    uint8_t Pad_00[0x13]; // 0x0011(0x0013)
    int32_t BombDefusalScoreValue; // 0x0024(0x0004)
    int32_t BombDefusalSkillValue; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<EScoreName> ScoreNameList; // 0x0030(0x0010)
    EBombDefusalAnnounceEvent TriggerEvent; // 0x0040(0x0001)
    uint8_t Pad_02[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalScoreboardPlatformIconOverride (Size=0x38, Align=0x8)
struct FBombDefusalScoreboardPlatformIconOverride {
    int32_t PlatformID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FSoftObjectPath Icon; // 0x0008(0x0018)
    FSoftObjectPath IconBlack; // 0x0020(0x0018)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTeamSettelementData (Size=0x14, Align=0x4)
struct FBombDefusalTeamSettelementData {
    int32_t TeamId; // 0x0000(0x0004)
    int32_t KillCount; // 0x0004(0x0004)
    int32_t BombCount; // 0x0008(0x0004)
    int32_t DefuseCount; // 0x000C(0x0004)
    int32_t TimeoutCount; // 0x0010(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalSettlementData (Size=0x28, Align=0x8)
struct FBombDefusalSettlementData {
    EBombDefusalGameResult MatchResult; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float EndTime; // 0x0004(0x0004)
    TArray<FBombDefusalTeamSettelementData> TeamSettlementData; // 0x0008(0x0010)
    TArray<FBombDefusalPlayerStatItem> PlayerStatItems; // 0x0018(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalSharedSightEntry (Size=0x10, Align=0x8)
struct FBombDefusalSharedSightEntry {
    uint64_t Uin; // 0x0000(0x0008)
    int32_t Count; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalSkillInfo (Size=0x948, Align=0x8)
struct FBombDefusalSkillInfo : public FBombDefusalItemInfo {
    int32_t Count; // 0x0930(0x0004)
    int32_t MinCount; // 0x0934(0x0004)
    int32_t BombDefusalChargeGranularity; // 0x0938(0x0004)
    int32_t RoundStartCount; // 0x093C(0x0004)
    int32_t RoundMinCount; // 0x0940(0x0004)
    int32_t CurrentAmmoCount; // 0x0944(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalSoundRangeModifierConfig (Size=0x8, Align=0x4)
struct FBombDefusalSoundRangeModifierConfig {
    EBombDefusalSoundRangeModifierType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Value; // 0x0004(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalStageCountdownAudio (Size=0x10, Align=0x4)
struct FBombDefusalStageCountdownAudio {
    FName AudioName; // 0x0000(0x0008)
    float Threshold; // 0x0008(0x0004)
    bool bStopOnStageEnd; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTeamInfo (Size=0x30, Align=0x8)
struct FBombDefusalTeamInfo {
    int32_t TeamId; // 0x0000(0x0004)
    int32_t OriginalCampId; // 0x0004(0x0004)
    TArray<uint64_t> MemberUinList; // 0x0008(0x0010)
    uint8_t TeamRoundScore; // 0x0018(0x0001)
    uint8_t TeamConsecLossCount; // 0x0019(0x0001)
    EBombDefusalIdentityType IdentityType; // 0x001A(0x0001)
    EBombDefusalGameResult GameCompetitionResult; // 0x001B(0x0001)
    bool IsVirtualTeam; // 0x001C(0x0001)
    uint8_t Pad_00[0x13]; // 0x001D(0x0013)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTeamSharedSightEntries (Size=0x18, Align=0x8)
struct FBombDefusalTeamSharedSightEntries {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FBombDefusalSharedSightEntry> Entries; // 0x0008(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalVoteInfo (Size=0x10, Align=0x8)
struct FBombDefusalVoteInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    EBombDefusalSurrenderVoteChoice Choice; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTeamVoteData (Size=0x28, Align=0x8)
struct FBombDefusalTeamVoteData {
    int32_t TeamId; // 0x0000(0x0004)
    EBombDefusalSurrenderVoteState State; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    TArray<FBombDefusalVoteInfo> Votes; // 0x0008(0x0010)
    float VoteEndServerTime; // 0x0018(0x0004)
    int32_t LastAttemptSlot; // 0x001C(0x0004)
    int32_t LastAttemptRound; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTeammateBuyRequest (Size=0x20, Align=0x8)
struct FBombDefusalTeammateBuyRequest {
    uint64_t RequesterUin; // 0x0000(0x0008)
    uint64_t ResponderUin; // 0x0008(0x0008)
    uint64_t WantBuyItemID; // 0x0010(0x0008)
    bool bCancel; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTutorialBotProfileData (Size=0x30, Align=0x8)
struct FBombDefusalTutorialBotProfileData : public FDescRowBase {
    FString FakeName; // 0x0010(0x0010)
    int64_t HeroID; // 0x0020(0x0008)
    bool bEnemySide; // 0x0028(0x0001)
    bool bAliveAtClutch; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTutorialRoundRecordData (Size=0x18, Align=0x8)
struct FBombDefusalTutorialRoundRecordData : public FDescRowBase {
    int32_t RoundIndex; // 0x0010(0x0004)
    EBombDefusalIdentityType WinnerIdentity; // 0x0014(0x0001)
    EBombDefusalRoundEndReason Reason; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTutorialStageFeatureData (Size=0x30, Align=0x8)
struct FBombDefusalTutorialStageFeatureData : public FDescRowBase {
    EBombDefusalTutorialStage Stage; // 0x0010(0x0001)
    bool bTargetsActive; // 0x0011(0x0001)
    EBombDefusalTutorialAITier AITier; // 0x0012(0x0001)
    bool bBuyMenuAvailable; // 0x0013(0x0001)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int64_t> AllowedBuyItems; // 0x0018(0x0010)
    bool bPlantSiteAvailable; // 0x0028(0x0001)
    bool bPlayerInvulnerable; // 0x0029(0x0001)
    bool bBombTimerEnabled; // 0x002A(0x0001)
    bool bBlockRoundEnd; // 0x002B(0x0001)
    bool bSuspendStageTimer; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
};

// ScriptStruct /Script/BombDefusal.BombDefusalTutorialStepData (Size=0x28, Align=0x8)
struct FBombDefusalTutorialStepData : public FDescRowBase {
    EBombDefusalTutorialStep Step; // 0x0010(0x0001)
    EBombDefusalTutorialStage Stage; // 0x0011(0x0001)
    EBombDefusalStage MainStage; // 0x0012(0x0001)
    uint8_t Pad_00[0x5]; // 0x0013(0x0005)
    FString DisplayName; // 0x0018(0x0010)
};

// ScriptStruct /Script/BombDefusal.BombDefusalVOTriggerRow (Size=0x30, Align=0x8)
struct FBombDefusalVOTriggerRow : public FDescRowBase {
    EBombDefusalVOEvent EventId; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString VOKey; // 0x0018(0x0010)
    bool bEnabled; // 0x0028(0x0001)
    EBombDefusalVOCampFilter Camp; // 0x0029(0x0001)
    EBombDefusalVODispatch Dispatch; // 0x002A(0x0001)
    EBombDefusalVOFreq Freq; // 0x002B(0x0001)
    float PlayDelaySeconds; // 0x002C(0x0004)
};

// ScriptStruct /Script/BombDefusal.BombDefusalWeaponPickupOutlineConfig (Size=0x20, Align=0x4)
struct FBombDefusalWeaponPickupOutlineConfig {
    EBombDefusalItemType ItemType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t OutlineStencilValueHD; // 0x0004(0x0004)
    float VisibleDistance; // 0x0008(0x0004)
    FLinearColor OutlineColor; // 0x000C(0x0010)
    float UseOutline; // 0x001C(0x0004)
};

// ScriptStruct /Script/BombDefusal.DoorInitialState (Size=0xC, Align=0x4)
struct FDoorInitialState {
    TWeakObjectPtr<AInteractor_DoorBase> DoorActor; // 0x0000(0x0008)
    bool bInitialOpened; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

} // namespace SDK
