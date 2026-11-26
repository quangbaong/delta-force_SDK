#pragma once
// Package: /Script/DFMGlobalDefines
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AGPPreviewLineActor;
class AGameModeBase;
class UActorComponent;
class UAnimBoneCompressionSettings;
class UAnimInstance;
class UAnimMontage;
class UAnimSequence;
class UAnimSequenceBase;
class UBinkMediaPlayer;
class UBlendSpaceBase;
class UCameraShake;
class UCurveFloat;
class UCurveVector;
class UGPAudioEventAsset;
class UGPGameRuleSettingConfig;
class UGameplayEffect;
class ULevelSubsystemConfig;
class UMapInfoConfig;
class UMaterialInterface;
class UObject;
class UPaperSprite;
class USkeletalMesh;
class UStaticMesh;
class UTexture;
class UTexture2D;
class UWorld;
struct FAbilityFragment;
struct FAnchors;
struct FAssetPakerPakPolicyRow;
struct FBFEAvatarWeightRow;
struct FBattlefieldEffectGroupRow;
struct FBattlefieldEffectRow;
struct FDescRowBase;
struct FFloatRange;
struct FGPModularWeaponPartNode;
struct FGameplayTag;
struct FInspectProAnimConfig;
struct FInstancedStruct;
struct FInt32Range;
struct FItemID;
struct FKillInfo;
struct FLinearColor;
struct FMargin;
struct FPackageDescRow;
struct FQuestFullID;
struct FRotator;
struct FSOLQAObjectiveData;
struct FSlateBrush;
struct FSlateColor;
struct FSlateWidgetStyle;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector4;
struct FWidgetTransform;
enum class AttributeAdditionType : uint8_t;
enum class EAnimationPlayType : uint8_t;
enum class ECampType : uint8_t;
enum class ECharacterPart : uint8_t;
enum class ECharingSlot : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMGamePlaySubMode : uint8_t;
enum class EDFPermissionShowType : uint8_t;
enum class EDFPermissionType : uint8_t;
enum class EDamageType : uint8_t;
enum class EDeadType : uint8_t;
enum class EEquipmentType : uint8_t;
enum class EGPAudioFootSoundBodyType : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPMarkerType : uint8_t;
enum class EGPScreenAdaptType : uint8_t;
enum class EGameBuildConfiguration : uint8_t;
enum class ELastHitPosition : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class ESpawnActorCollisionHandlingMethod : uint8_t;
enum class EStretch : uint8_t;
enum class EStretchDirection : uint8_t;
enum class ETeamIdentity : uint8_t;
enum class EWeaponItemType : uint8_t;
enum class EWeaponSkinRenderMode : uint8_t;
enum class EWorldScale : uint8_t;

// Enum /Script/DFMGlobalDefines.EAILabBodyState (Form=2)
enum class EAILabBodyState : uint8_t {
    EBodyState_Stand = 0,
    EBodyState_Crouch = 1,
    EBodyState_Prone = 2,
    EBodyState_StandLeanLeft = 3,
    EBodyState_StandLeanRight = 4,
    EBodyState_CrouchLeanLeft = 5,
    EBodyState_CrouchLeanRight = 6,
};

// Enum /Script/DFMGlobalDefines.EAILabDiffcultType (Form=2)
enum class EAILabDiffcultType : uint8_t {
    EDiff_Hp = 1,
    EDiff_KillPlayer = 2,
    EDiff_KillHadson = 3,
    EDiff_Asset = 4,
};

// Enum /Script/DFMGlobalDefines.EAdaptationCharacterType (Form=0)
enum class EAdaptationCharacterType : uint8_t {
    EMale = 0,
    EFemale = 1,
};

// Enum /Script/DFMGlobalDefines.EAllowOutGameTeammatesOBInventory (Form=2)
enum class EAllowOutGameTeammatesOBInventory : uint8_t {
    None = 0,
    Allow = 1,
    NotAllow = 2,
};

// Enum /Script/DFMGlobalDefines.EApparelItemType (Form=1)
enum class EApparelItemType : uint8_t {
    None = 0,
    AS_Apparel = 1,
    AS_Hat = 2,
    AS_Glasses = 3,
    AS_UpShirt = 4,
    AS_Pants = 5,
    AS_Shoes = 6,
    AS_Ghillie = 7,
    AS_Head = 8,
    AS_FullBody = 9,
    MAX = 10,
};

// Enum /Script/DFMGlobalDefines.EArchiveAscription (Form=2)
enum class EArchiveAscription : uint8_t {
    EArchiveAscription_None = 0,
    EArchiveAscription_Player = 1,
    EArchiveAscription_AI = 2,
    EArchiveAscription_Boss = 3,
};

// Enum /Script/DFMGlobalDefines.EArmorPartType (Form=2)
enum class EArmorPartType : uint8_t {
    None = 0,
    FrontHead = 1,
    FrontHeadDown = 2,
    LeftHead = 3,
    RightHead = 4,
    BackHead = 5,
    TopHead = 6,
};

// Enum /Script/DFMGlobalDefines.EAttachPosition (Form=2)
enum class EAttachPosition : uint8_t {
    Attach_None = 0,
    Attach_EquipmentStart = 100,
    Attach_Helmet = 101,
    Attach_Headset = 102,
    Attach_ArmedForceBaseProp = 103,
    Attach_Armband = 104,
    Attach_BreastPlate = 105,
    Attach_Glasses = 106,
    Attach_ChestHanging = 107,
    Attach_Bag = 108,
    Attach_SafeBox = 109,
    Attach_Shoe = 110,
    Attach_MainWeaponLeft = 111,
    Attach_MainWeaponRight = 112,
    Attach_MeleeWeapon = 113,
    Attach_PistolWeapon = 114,
    Attach_SecondaryWeapon = 1111,
    Attach_ArmedForceProp1 = 115,
    Attach_KeyChain = 116,
    Attach_ArmedForceProp2 = 117,
    Attach_Character = 118,
    Attach_DogTag = 119,
    PVEMainWeaponLeft = 120,
    PVEMainWeaponRight = 121,
    Medical = 122,
    Archive = 123,
    Attach_SceneWeapon = 124,
    Attach_ClassMeleeEquipment = 125,
    Attach_ClassThrowableEquipment = 126,
    Attach_ClassConsumable = 127,
    Attach_PVEWeapon = 128,
    Attach_MissionMeleeEquipment = 129,
    Attach_BulletLeft = 131,
    Attach_BulletRight = 132,
    Attach_Special_Item_1 = 133,
    Attach_Special_Item_2 = 134,
    Attach_Special_Item_3 = 135,
    Attach_Special_Item_4 = 136,
    Attach_Special_Item_5 = 137,
    Attach_Special_Item_6 = 138,
    Attach_MP_Begin = 140,
    Attach_MP_ArmedForceBaseProp = 141,
    Attach_MP_ArmedForceTDMProp = 142,
    Attach_MP_MainWeapon = 143,
    Attach_MP_SecondaryWeapon = 144,
    Attach_MP_MeleeWeapon = 145,
    Attach_MP_ArmedForceProp1 = 146,
    Attach_MP_ArmedForceProp2 = 147,
    Attach_MP_End = 148,
    Attach_BombDefusal_Begin = 151,
    Attach_BombDefusal_MainWeapon = 152,
    Attach_BombDefusal_SecondaryWeapon = 153,
    Attach_BombDefusal_MeleeWeapon = 154,
    Attach_BombDefusal_Bomb = 155,
    Attach_BombDefusal_End = 156,
    Attach_EquipmentEnd = 160,
    Attach_Fashion = 200,
    Attach_AllNearby = 301,
    Attach_PickupBox = 302,
    Attach_LootTmp = 303,
    Attach_TmpPerk = 304,
    Attach_DeadbodyLootBox = 305,
    Attach_AbilityVehicle = 306,
    Attach_Skill_Begin = 1100,
    Attach_SkillWeaponSpecial = 1133,
    Attach_SkillWeaponUltimate = 1134,
    Attach_SkillWeaponActive = 1135,
    Attach_SkillWeaponSupport = 1136,
    Attach_SkillWeaponBattleFieldPropSkill = 1137,
    Attach_SkillWeaponCustom2 = 1138,
    Attach_SkillWeaponCustom3 = 1139,
    Attach_SkillWeaponCustom4 = 1140,
    Attach_Skill_End = 1200,
    Attach_ContainerStart = 100000,
    Attach_ChestHangingContainer = 107001,
    Attach_BagContainer = 108001,
    Attach_SafeBoxContainer = 109001,
    Attach_KeyChainContainer = 116001,
    Attach_ArchiveContainer = 123001,
    Attach_Pocket = 199997,
    Attach_BagSpaceContainer = 199998,
    Attach_ContainerEnd = 199999,
    Attach_CarrayItem = 200001,
    Attach_RangeTempAmmoContainer = 210000,
    Attach_BlastSlotIdBegin = 300000,
    Attach_BlastSlotIdPistolPos1 = 300101,
    Attach_BlastSlotIdPistolPos2 = 300102,
    Attach_BlastSlotIdPistolPos3 = 300103,
    Attach_BlastSlotIdPistolPos4 = 300104,
    Attach_BlastSlotIdStandardPos1 = 300201,
    Attach_BlastSlotIdStandardPos2 = 300202,
    Attach_BlastSlotIdStandardPos3 = 300203,
    Attach_BlastSlotIdStandardPos4 = 300204,
    Attach_BlastSlotIdElitePos1 = 300301,
    Attach_BlastSlotIdElitePos2 = 300302,
    Attach_BlastSlotIdElitePos3 = 300303,
    Attach_BlastSlotIdElitePos4 = 300304,
    Attach_BlastSlotIdSpecialPos1 = 300401,
    Attach_BlastSlotIdSpecialPos2 = 300402,
    Attach_BlastSlotIdSpecialPos3 = 300403,
    Attach_BlastSlotIdSpecialPos4 = 300404,
    Attach_BlastSlotIdArmorPos1 = 300501,
    Attach_BlastSlotIdKnifePos1 = 300601,
    Attach_BlastSlotIdEnd = 301000,
    Attach_Temp = 77777,
    Attach_TempContainer = 77777001,
    Attach_Temp_FortificationHammer = 77777002,
    Attach_JailBreak_EmptyHand = 77777003,
    Attach_PVE_RPG = 99999999,
};

// Enum /Script/DFMGlobalDefines.EBagSubType (Form=0)
enum class EBagSubType : uint8_t {
    EBagSubType_BackPack = 0,
    EBagSubType_MessengerBag = 1,
};

// Enum /Script/DFMGlobalDefines.EBaseArmorType (Form=2)
enum class EBaseArmorType : uint8_t {
    None = 0,
    Helmet = 1,
    BreastPlate = 2,
};

// Enum /Script/DFMGlobalDefines.EBattleFieldMapFutureTag (Form=2)
enum class EBattleFieldMapFutureTag : uint8_t {
    None = 0,
    RedEnvelope = 1,
    IroncladLion = 2,
    Overload = 3,
    HardPoint = 4,
    ImmediatelyDeath = 5,
    LateAutoRevive = 6,
    CaptureTheFlag1_1 = 7,
    Zongzi = 8,
    MultiCamps = 9,
    LootAppears = 10,
    PureAirCombat = 11,
    BattleFieldFootball = 12,
    BattleFieldControl = 13,
    NoDeadBodyAmmoBox = 14,
    AirdropVehicleTicketOnly = 15,
    EnterDeploymentInterface = 16,
    DisableRedeployTeamMate = 17,
    DisableRedeployRebornFlag = 18,
    AddHealthBar = 19,
    DisableAssassinate = 20,
    DisableVehicleRealTimeModification = 21,
    AllSpawnAreaHubShowMarker = 22,
    ForceDeployToVehicleAfterDeployment = 23,
    ElbowRush = 24,
    VIPComponent = 25,
    SafeSector = 26,
    UltimateAccelerant = 27,
    PropItem = 28,
    DeathTailwind = 29,
    LowSpeedForbiddenZone = 30,
    VehicleCannotBeDeployPoint = 31,
    VehicleInvincibleAfterDeployment = 32,
    VehicleDriverCannotGetOff = 33,
    TDMTideOfIron = 34,
};

// Enum /Script/DFMGlobalDefines.EBattleFieldQuestType (Form=2)
enum class EBattleFieldQuestType : uint8_t {
    EBattleFieldQuestType_None = 0,
    EBattleFieldQuestType_Armory = 1,
    EBattleFieldQuestType_AgentRecruitment = 2,
    EBattleFieldQuestType_AgentFile = 3,
    EBattleFieldQuestType_Agentbadge = 4,
    EBattleFieldQuestType_FirearmsMasterAppearance = 5,
    EBattleFieldQuestType_FirearmsAppearance = 6,
    EBattleFieldQuestType_Activity = 7,
    EBattleFieldQuestType_OnlyInGame = 8,
};

// Enum /Script/DFMGlobalDefines.EBattlePassItemTransformType (Form=2)
enum class EBattlePassItemTransformType : uint8_t {
    None = 0,
    TransformSelf = 1,
    Camera = 2,
};

// Enum /Script/DFMGlobalDefines.EBeHitedType (Form=2)
enum class EBeHitedType : uint8_t {
    None = 0,
    HitBody = 1,
    HitBodyWithArmor = 2,
    HitBodyWithArmorAndDamageHp = 3,
    HitHeadWithoutHelmet = 4,
    HitHelmet = 5,
    HitHelmetAndDamageHp = 6,
    HitHelmetBroken = 7,
    HitArmorBroken = 8,
    HitLowHealth = 9,
    HitBulletWhoosh = 10,
    HitBulletHitAround = 11,
    HitSuppressByBullet = 12,
    KnockDownByHitBody = 13,
    KnockDownByHitHead = 14,
    KilledByHitBody = 15,
    KilledByHitHead = 16,
    Shocked = 17,
    HitVehicle = 18,
    KillVehicle = 19,
    BreakthroughRankSkillHit = 20,
    HitShield = 21,
    HitHeavyArmor = 22,
    Stagger = 23,
    HitADS = 24,
    HitSkillActor = 25,
    BreakShieldGlass = 26,
    CounterProjectile = 27,
    Invincible = 28,
    HitButterShield = 29,
    HitLiquidNitrogen = 30,
    HitRicochet = 31,
};

// Enum /Script/DFMGlobalDefines.EBigMapOperateType (Form=2)
enum class EBigMapOperateType : uint8_t {
    OpenBigMap = 0,
    CloseBigMap = 1,
    MarkEvacuationPoint = 2,
    MarkMapSign = 3,
    MarkBlueprintPlunder = 4,
    MarkContract = 5,
    SwitchInfoBtn_SupplyStation = 6,
    SwitchInfoBtn_UnlockPoint = 7,
    SwitchInfoBtn_Boss = 8,
    SwitchInfoBtn_POI = 9,
    UseQuestList = 10,
    UseWishList = 11,
    UseContractList = 12,
    UseSeasonQuestList = 13,
};

// Enum /Script/DFMGlobalDefines.EBlastExpertReportType (Form=2)
enum class EBlastExpertReportType : uint8_t {
    None = 0,
    C302_AirCannonKnockDown = 1,
    C302_RushReduceCDTime = 2,
    C301_UltimateKill = 3,
    C301_HandCannonDamage = 4,
    C304_UltimateKill = 5,
    C304_ElectricShockHit = 6,
    C303_FlashHit = 7,
    C303_UltimateKill = 8,
    C201_ScoutArrowExpose = 9,
    C201_PropDamage = 10,
    C202_PathTracingDetect = 11,
    C202_PropHit = 12,
    C203_EMPHit = 13,
    C203_BirdMark = 14,
    C204_SonarDetect = 15,
    C204_PropHit = 16,
    C402_CruiseMissileDamage = 17,
    C402_IncendiaryDamage = 18,
    C403_ShieldKnockDown = 19,
    C403_HookHit = 20,
    C404_SentryHit = 21,
    C404_NetSpiderCapture = 22,
    C401_SonicWaveHit = 23,
    C401_PropDamage = 24,
    C101_SelfHeal = 25,
    C101_TeammateHeal = 26,
    C103_NanoHeal = 27,
    C103_DroneRescue = 28,
    C102_SwarmsLifeDrain = 29,
    C102_AdrenalineBuff = 30,
    MAX = 31,
};

// Enum /Script/DFMGlobalDefines.EBlueprintPlunderCustomModeType (Form=2)
enum class EBlueprintPlunderCustomModeType : uint8_t {
    None = 0,
    EArenaMode = 1,
    ETrialsMode = 2,
};

// Enum /Script/DFMGlobalDefines.EBlueprintPlunderInteractResultType (Form=2)
enum class EBlueprintPlunderInteractResultType : uint8_t {
    None = 0,
    ESuccess = 1,
    EFailed_BeingWanted_LackProps = 2,
    EFailed_BeingWanted_SpawnerNotMatch = 3,
    EFailed_Deciphering_Teammate_Wait2Copy = 4,
    EFailed_BeTakenOut_Self = 5,
};

// Enum /Script/DFMGlobalDefines.EBlueprintPlunderLogicType (Form=2)
enum class EBlueprintPlunderLogicType : uint8_t {
    None = 0,
    Default = 1,
    Trials = 2,
    SKU = 3,
};

// Enum /Script/DFMGlobalDefines.EBlueprintPlunderSettlementType (Form=2)
enum class EBlueprintPlunderSettlementType : uint8_t {
    Settlement_Failed = 0,
    Settlement_Success = 1,
    Settlement_Half = 2,
    Settlement_Success_TeamMate = 3,
};

// Enum /Script/DFMGlobalDefines.EBlueprintPlunderState (Form=2)
enum class EBlueprintPlunderState : uint8_t {
    None = 0,
    WaitingForAppearing = 1,
    BeAppeared = 2,
    BeAppeared_Abandoned = 3,
    BeingWanted = 4,
    Deciphering = 5,
    Deciphering_Interrupted = 6,
    WaitingRecycle = 7,
    BeTakenOut = 8,
    IrregularExit = 9,
};

// Enum /Script/DFMGlobalDefines.EBlueprintPlunderUIState (Form=2)
enum class EBlueprintPlunderUIState : uint8_t {
    None = 0,
    WaitingForAppear = 1,
    BeAppeared = 2,
    BeAppeared_Abandoned = 3,
    BeingWanted_Self = 4,
    BeingWanted_Teammate = 5,
    BeingWanted_Enemy = 6,
    BeingWanted_Ob3P = 7,
    Deciphering_Self = 8,
    Deciphering_Teammate = 9,
    Deciphering_Enemy = 10,
    Deciphering_EnemyCapture = 11,
    Deciphering_Ob3P = 12,
    Deciphering_Interrupted = 13,
    WaitingRecycle_Self = 14,
    WaitingRecycle_Teammate = 15,
    WaitingRecycle_TeammateCopied = 16,
    WaitingRecycle_Enemy = 17,
    WaitingRecycle_Ob3P = 18,
    BeTakenOut_Self = 19,
    BeTakenOut_Teammate = 20,
    BeTakenOut_Enemy = 21,
    BeTakenOut_Ob3P = 22,
    IrregularExit = 23,
};

// Enum /Script/DFMGlobalDefines.EBreakthroughTextType (Form=2)
enum class EBreakthroughTextType : uint8_t {
    None = 0,
    CustomSameCampTextType = 1,
    CustomEnemyCampTextType = 2,
    CustomNeutralCampTextType = 3,
};

// Enum /Script/DFMGlobalDefines.EBreakthroughUIColorType (Form=2)
enum class EBreakthroughUIColorType : uint8_t {
    None = 0,
    CustomSameCampColor = 1,
    CustomEnemyCampColor = 2,
    CustomNeutralCampColor = 3,
    CustomSameTeamColor = 4,
    RippleSameCampColor = 5,
    RippleEnemyCampColor = 6,
    RippleNeutralCampColor = 7,
    TopBarFriendlyColor = 8,
    TopBarEnemyColor = 9,
    Color_Commander = 10,
    Color_TeamLeader = 11,
    Color_Teammate = 12,
    CustomSelfColor = 13,
};

// Enum /Script/DFMGlobalDefines.EBreakthroughUIIconType (Form=2)
enum class EBreakthroughUIIconType : uint8_t {
    None = 0,
    TransMarker_Helicopter = 1,
    TransMarker_Elevator = 2,
    TransMarker_Zipline = 3,
    TransMarker_SceneWeapon = 4,
    MarkerIcon_Offence = 5,
    MarkerIcon_Defence = 6,
    Icon_Hawk = 7,
    Icon_GTI = 8,
    Icon_Hawk_Topbar = 9,
    Icon_GTI_Topbar = 10,
    Icon_Commander = 11,
    Icon_TeamLeader = 12,
    HighThreatVehicle = 13,
    HighValueAnchor = 14,
    FastDeploy = 15,
    TeamA = 16,
    TeamB = 17,
    TeamC = 18,
    TeamD = 19,
    TeamE = 20,
    TeamF = 21,
    TeamG = 22,
    TeamH = 23,
    TeamI = 24,
    PlayerLocationMarkerSmallIcon = 25,
    PlayerLocationMarkerBigIcon = 26,
    PlayerLocationMarkerSmallIcon_Commander = 27,
    PlayerLocationMarkerBigIcon_Commander = 28,
    TeamA_SameTeam = 29,
    TeamB_SameTeam = 30,
    TeamC_SameTeam = 31,
    TeamD_SameTeam = 32,
    TeamE_SameTeam = 33,
    TeamF_SameTeam = 34,
    TeamG_SameTeam = 35,
    TeamH_SameTeam = 36,
    TeamI_SameTeam = 37,
    TeamA_Vehicle = 38,
    TeamB_Vehicle = 39,
    TeamC_Vehicle = 40,
    TeamD_Vehicle = 41,
    TeamE_Vehicle = 42,
    TeamF_Vehicle = 43,
    TeamG_Vehicle = 44,
    TeamH_Vehicle = 45,
    TeamI_Vehicle = 46,
    Icon_Commander_Vehicle = 47,
    AttackReform = 48,
    ContribAchievement_Capture = 49,
    ContribAchievement_Kill = 50,
    ContribAchievement_Rescue = 51,
    ContribAchievement_Assist = 52,
    ContribAchievement_Engineer = 53,
};

// Enum /Script/DFMGlobalDefines.EBreastPlateSubType (Form=0)
enum class EBreastPlateSubType : uint8_t {
    EBreastPlateSubType_Normal = 0,
};

// Enum /Script/DFMGlobalDefines.EBuffAction (Form=2)
enum class EBuffAction : uint8_t {
    None = 0,
    CureSOLHealthBody = 1,
    AddCoolDownBuff = 2,
    AddBuff = 3,
};

// Enum /Script/DFMGlobalDefines.EBuffActionTriggerType (Form=2)
enum class EBuffActionTriggerType : uint8_t {
    None = 0,
    OnAdd = 1,
    OnRefreshTime = 2,
    OnPeriod = 3,
    OnPause = 4,
    OnResume = 5,
    OnRemove = 6,
};

// Enum /Script/DFMGlobalDefines.EBuffConditionEventCategory (Form=2)
enum class EBuffConditionEventCategory : uint8_t {
    None = 0,
    OnAdd = 1,
    OnRefreshTime = 2,
    OnPeriod = 3,
    OnPause = 4,
    OnResume = 5,
    OnRemove = 6,
    OnStackReached = 7,
};

// Enum /Script/DFMGlobalDefines.EBuffTarget (Form=2)
enum class EBuffTarget : uint8_t {
    ENone = 0,
    ECharacter = 1,
    EWeapon = 2,
    ECharacterAndWeapon = 3,
};

// Enum /Script/DFMGlobalDefines.ECAPTCHASceneType (Form=2)
enum class ECAPTCHASceneType : uint8_t {
    InvalidScene = 0,
    MatchScene = 1,
};

// Enum /Script/DFMGlobalDefines.ECarrayItemsType (Form=2)
enum class ECarrayItemsType : uint8_t {
    None = 0,
    Health = 1,
    Armor = 2,
    Telescope = 3,
};

// Enum /Script/DFMGlobalDefines.ECharacterAvatarExtraTag (Form=2)
enum class ECharacterAvatarExtraTag : uint8_t {
    ExtraItem = 0,
    SkillItem = 1,
    ExtraItemForLowerBody = 2,
};

// Enum /Script/DFMGlobalDefines.ECharacterAvatarPart (Form=2)
enum class ECharacterAvatarPart : uint8_t {
    Hair = 0,
    Head = 1,
    Upper = 2,
    Lower = 3,
    Extra = 4,
    HairAdaptive = 5,
    MasterMesh = 6,
    Equipment = 7,
    Watch = 8,
    FaceAnim = 9,
    FaceAnimMasterMesh = 10,
    None = 255,
};

// Enum /Script/DFMGlobalDefines.ECharacterAvatarPartConfig (Form=2)
enum class ECharacterAvatarPartConfig : uint8_t {
    Upper = 2,
    Hair = 0,
    HairAdaptive = 5,
    Head = 1,
    Lower = 3,
    FaceAnim = 9,
};

// Enum /Script/DFMGlobalDefines.ECharacterAvatarSex (Form=2)
enum class ECharacterAvatarSex : uint8_t {
    Male = 0,
    Female = 1,
};

// Enum /Script/DFMGlobalDefines.ECharacterFeatureLODAvatarPart (Form=2)
enum class ECharacterFeatureLODAvatarPart : uint8_t {
    None = 0,
    Trunk = 1,
    Hair = 2,
    Equipment = 3,
    ExtraItem = 4,
    ExtraSkillItem = 5,
    Watch = 6,
};

// Enum /Script/DFMGlobalDefines.ECharacterFeatureScene (Form=2)
enum class ECharacterFeatureScene : uint8_t {
    None = 0,
    Jet = 1,
};

// Enum /Script/DFMGlobalDefines.ECharacterSpeakType (Form=2)
enum class ECharacterSpeakType : uint8_t {
    NONE = 0,
    USUAL_NO_THREAT = 1,
    RocketMouse_Singing = 20,
    ALERT_BEGIN = 32,
    ALERT_HEARD_SMALL_SOUND = 33,
    ALERT_HEARD_SOUND = 34,
    ALERT_Frightened = 35,
    ALERT_HIDING = 36,
    ALERT_SEARCHING = 37,
    ALERT_BACK = 38,
    BATTLE_BEGIN = 96,
    BATTLE_START_FIGHT = 97,
    BATTLE_HIDING = 98,
    BATTLE_COME_CLOSE = 99,
    BATTLE_AIRHIT = 100,
    BATTLE_SEE_ENEMY = 101,
    BATTLE_LOSE_ENEMY_SIGHT = 102,
    BATTLE_IN_COVER = 103,
    BATTLE_HIT_ENEMY = 104,
    BATTLE_KILL_ENEMY = 105,
    COMING_GRENADE = 106,
    BATTLE_THROW_GRENADE = 107,
    BATTLE_ChangeClip = 108,
    BATTLE_END_FIGHT = 109,
    STATE_BEGIN = 160,
    STATE_BLEEDING = 161,
    STATE_GOT_HURTED_HEAVY = 162,
    STATE_HIT_BONE_BROKEN = 163,
    STATE_LEG_BONE_BROKEN = 164,
    STATE_ARM_BONE_BROKEN = 165,
    STATE_DEATH = 166,
    STATE_PAIN = 167,
    STATE_EATFULL = 168,
    STATE_SPICY = 169,
    STATE_DRUNK = 170,
    BEATTACK_BEGIN = 180,
    BEATTACK_HEAD = 181,
    BEATTACK_BODY = 182,
    BEATTACK_BEHIT = 183,
    FPP_ONLY_BEGIN = 192,
    FPP_GOT_HIT = 193,
    C501_Sayyid_AI_Response = 220,
    C501_Sayyid_AI_StartCombat = 221,
    C601_Demoulin_AI_Response = 222,
    BOSS_ONLY_BEGIN = 224,
    BOSS_Reis_ROAR = 225,
    BOSS_Maurice_Flame = 226,
    BOSS_Maurice_Smoke = 227,
    BOSS_Maurice_Bomb = 228,
    BOSS_Maurice_Pivot = 229,
    BOSS_Maurice_Roll = 230,
    BOSS_Maurice_Slide = 231,
    BOSS_Romytheus_StartWalk = 232,
    BOSS_Romytheus_EndWalk = 233,
    BOSS_Romytheus_PlayerLeave = 234,
    BOSS_Romytheus_Appear = 235,
    BOSS_Romytheus_Guard = 236,
    BOSS_Romytheus_FriendlyFire = 237,
    BOSS_Speak_01 = 238,
    BOSS_Speak_02 = 239,
    BOSS_Speak_03 = 240,
    BOSS_Speak_04 = 241,
    BOSS_Speak_05 = 242,
    BOSS_Speak_06 = 243,
    BOSS_Speak_07 = 244,
    BOSS_Speak_08 = 245,
    BOSS_Speak_09 = 246,
    BOSS_Speak_10 = 247,
    SpecialVoice = 248,
    BadgeVoice = 249,
    MAX = 250,
};

// Enum /Script/DFMGlobalDefines.ECharacterTag (Form=2)
enum class ECharacterTag : uint8_t {
    Unknown = 0,
    Hero = 1,
    AI = 2,
    NPC = 3,
};

// Enum /Script/DFMGlobalDefines.EChestHangingSubType (Form=0)
enum class EChestHangingSubType : uint8_t {
    EChestHangingSubType_Normal = 0,
};

// Enum /Script/DFMGlobalDefines.ECoinType (Form=2)
enum class ECoinType : uint8_t {
    Common = 0,
    Trials = 1,
};

// Enum /Script/DFMGlobalDefines.ECommanderRankSkillCDChangeMode (Form=2)
enum class ECommanderRankSkillCDChangeMode : uint8_t {
    Fixed = 0,
    DynamicBasedOnResult = 1,
};

// Enum /Script/DFMGlobalDefines.ECommanderRankSkillScoreChangeMode (Form=2)
enum class ECommanderRankSkillScoreChangeMode : uint8_t {
    Original = 0,
    DynamicBasedOnResult = 1,
    DynamicBasedOnResult_Fallback = 2,
};

// Enum /Script/DFMGlobalDefines.ECommanderRankSkillType (Form=2)
enum class ECommanderRankSkillType : uint8_t {
    None = 0,
    HighValueAnchor = 1,
    HightThreatVehicle = 2,
    FastRedeploy = 3,
    AttackReform = 4,
};

// Enum /Script/DFMGlobalDefines.ECommonHoverExtMode (Form=2)
enum class ECommonHoverExtMode : uint8_t {
    HoverOnly = 0,
    HoverAndClick = 1,
};

// Enum /Script/DFMGlobalDefines.ECommonHoverStyleMode (Form=2)
enum class ECommonHoverStyleMode : uint8_t {
    Visibility = 0,
    Animation = 1,
};

// Enum /Script/DFMGlobalDefines.EContainerInteractResult (Form=2)
enum class EContainerInteractResult : uint8_t {
    None = 0,
    Failed_KeyRoom_NotKeyMan = 1,
    Failed_OtherPlayerIsLooting = 2,
    Success = 3,
};

// Enum /Script/DFMGlobalDefines.ECreateModelType (Form=2)
enum class ECreateModelType : uint8_t {
    EMod_MatchSecs = 0,
    EMod_KillBot = 1,
    EMod_KillPlayer = 2,
    EMod_KillAILab = 3,
    EMod_HitRate = 4,
    EMode_ExitDist = 5,
    EMode_TeamNum = 6,
};

// Enum /Script/DFMGlobalDefines.ECurrencyBindType (Form=2)
enum class ECurrencyBindType : uint8_t {
    None = 0,
    Unbind = 1,
    Bind = 2,
    BindAndUnbind = 3,
};

// Enum /Script/DFMGlobalDefines.ECurrencyType (Form=2)
enum class ECurrencyType : uint8_t {
    None = 0,
    Timeless = 1,
    Play = 2,
    Temporary = 3,
    Fake = 4,
};

// Enum /Script/DFMGlobalDefines.ECustomTransformRule (Form=2)
enum class ECustomTransformRule : uint8_t {
    None = 0,
    Absolute = 1,
    Relative = 2,
};

// Enum /Script/DFMGlobalDefines.ECustomerServicesDisplayType (Form=2)
enum class ECustomerServicesDisplayType : uint8_t {
    Invalid = 0,
    Inside_Webview = 1,
    Outside_Webview = 2,
};

// Enum /Script/DFMGlobalDefines.ECustomerServicesEntranceType (Form=2)
enum class ECustomerServicesEntranceType : uint8_t {
    InvalidPage = 0,
    LoginPage = 1,
    MainPage = 2,
    ActivityPage = 3,
    RechargePage = 4,
    SettingPage = 5,
    ESCPage = 6,
    SafePage_Mobile = 7,
    SafePage_PC = 8,
    SafePage_Global_Mobile = 9,
    SafePage_Global_PC = 9,
};

// Enum /Script/DFMGlobalDefines.ECustomerServicesPlatformType (Form=2)
enum class ECustomerServicesPlatformType : uint8_t {
    Invalid = 0,
    Windows = 1,
    Android = 2,
    iOS = 4,
    OpenHarmony = 5,
    XSX = 6,
    PS5 = 8,
};

// Enum /Script/DFMGlobalDefines.EDFLogCategory (Form=2)
enum class EDFLogCategory : uint8_t {
    DFLogAIEditor = 0,
};

// Enum /Script/DFMGlobalDefines.EDFMImageDebugType (Form=2)
enum class EDFMImageDebugType : uint8_t {
    Error = 0,
    ImageSize = 1,
    Tile = 2,
    Merge = 3,
};

// Enum /Script/DFMGlobalDefines.EDFMMapIconType (Form=2)
enum class EDFMMapIconType : uint8_t {
    None = 0,
    Mission = 1,
    SOL_WeaponBlueprint = 2,
    SOL_Player = 3,
    Timeline_Shelling = 4,
    SOL_CommonRange = 5,
    SOL_PlayerDeath = 6,
    SOLEvent_Train_Locomotive = 7,
    SOLEvent_Train_Car = 8,
    SOLEvent_Train_Station = 9,
    SOLEvent_Train_Railway = 10,
    SOLEvacuation_HackPoint = 11,
    SOLEvacuation_PlayerExit = 12,
    AmmoBox = 13,
    SceneWeapon = 14,
    SOL_WeaponBlueprintStation = 15,
    SOL_AirDrop = 16,
    PlayerSignLine = 17,
    POILocationName = 18,
    SOL_PlayerExit = 19,
    SOL_Contract = 20,
    SOL_Door = 21,
    SOL_Quest = 22,
    SOL_QuestRange = 23,
    SOL_DeadBody = 24,
    BattleField_CapturePoint = 25,
    BattleField_Marker = 26,
    BattleField_Camp = 27,
    AblityDetector = 28,
    MotionDetector = 29,
    Vehicle = 30,
    QA_Marker = 31,
    SOL_Enemy = 32,
    SOL_TeammatePlayer = 33,
    Breakthrough_SectorAnchor = 34,
    HardPoint_SectorAnchor = 35,
    CaptureFlag_FlagAnchor = 36,
    CaptureFlag_FlagConvoyRange = 37,
    CaptureFlag_BattleFlag = 38,
    Common_Enemy = 39,
    Raid_MissionTarget = 40,
    Raid_CustomizeTarget = 41,
    Raid_Enemy = 42,
    SOL_EventMaker = 43,
    SOL_WishItemMaker = 44,
    SOL_ShopStation = 45,
    SOL_POIProduct = 46,
    SOL_BossLocation = 47,
    SOL_HighValueBox = 48,
    SOL_ContractObjection = 49,
    AILab_Character = 50,
    Breakthrough_SplineArea = 51,
    AbilityRobot = 52,
    AbilitySuppressionMine = 53,
    AbilityCruiseMissile = 54,
    AbilityBionicBird = 55,
    AbilityBarbedWire = 56,
    AbilityNetSpider = 57,
    AbilitySentryHive = 58,
    AbilityIntelligentSmoke = 59,
    AbilitySonarDevice = 60,
    AbilityProxSensorArrow = 61,
    AbilityElectricDevice = 62,
    AbilityZoyaSwarm = 63,
    AbilityCallDog = 64,
    AbilitySmoke = 65,
    AbilityDeformableSmoke = 66,
    AbilityControllableSmoke = 67,
    BattleField_Player = 68,
    BattleField_TeammatePlayer = 69,
    BattleField_PlayerDeath = 70,
    Breakthrough_SectorAnchorSplineArea = 71,
    Breakthrough_MaskSplineArea = 72,
    SOL_TeamMateSignOptimize = 73,
    Breakthrough_SupportIcon = 74,
    Breakthrough_SupportIcon_Commander = 75,
    SOL_PlayerStart = 76,
    SOLEvent_Intro = 77,
    Breakthrough_SupportPoint = 78,
    PlayerMarkingItem = 79,
    PlayerMarkingLocation = 80,
    Player2SignLine = 81,
    Player2SignLine2 = 82,
    SOL_Zipline = 83,
    SOLEvent_Train_HighValueBox = 84,
    SOL_FloorVolume = 85,
    SOL_Interactor_Scouter = 86,
    SOL_Interactor_IronGauze = 87,
    SOL_DeconRoom = 88,
    SOL_BroadcastStation = 89,
    SOL_SiegeCodedDrawer = 90,
    PlayerMarkingUnitActor = 91,
    SOL_BigMapFloorVolume = 92,
    AbilityRebornFlag = 93,
    SOL_OB_Camera = 94,
    SOL_OB_Player = 95,
    AbilityADS = 96,
    SOL_Helicopter = 97,
    PakMachine = 98,
    SOL_AdjutantLocation = 99,
    MiniMapPOILocationName = 100,
    CountDownReleaseTrigger = 101,
    SOL_CommonRange2 = 102,
    BattleField_CommanderSign = 103,
    SOL_ExitTriggerMiniGame = 104,
    VehicleRadar = 105,
    SkillFixedWeaponWhiteModel = 106,
    SOL_DisposalBomb = 107,
    AIReportConflictZone = 108,
    CallAIActivityZone = 109,
    SOL_BraveGameMarker = 110,
    SectorRange = 111,
    Breakthrough_TugOfWar = 112,
    SOL_AZHighValueZone = 113,
    RemoteControlledVehicle = 114,
    Breakthrough_Football = 115,
    SOL_HighValueRoomZone = 116,
    SkillWeaponPreviewIcon = 117,
    BombDefusal_Bomb = 118,
    BombDefusal_BombRange = 119,
    BombDefusal_Player = 120,
    BombDefusal_TeammatePlayer = 121,
    BombDefusal_EnemyPlayer = 122,
    BombDefusal_Site = 123,
    BombDefusal_SoundRange = 124,
    BombDefusal_BigMapPing = 125,
    BombDefusal_POILocationName = 126,
    BlockWall = 127,
    Control_ControlDevice = 128,
    Vehicle_MortarPrediction = 129,
    Vehicle_MortarImpactEffect = 130,
    Vehicle_MortarPlayerLine = 131,
    SOL_EvacArea = 132,
    SOL_EvacInteractor = 133,
    BF_EscortCheckPoint = 134,
    SOL_InstallableBomb = 135,
    SOL_SiegeVehicle = 136,
    SOL_SiegeVehiclePark = 137,
    SOL_SiegeCallVehicleTrigger = 138,
    SOL_SiegeMonitor = 139,
    VIP = 140,
    SOL_CommonImage = 141,
    SOL_FixedFloorVolume = 142,
    SOL_HuntEffect = 143,
    Count = 144,
};

// Enum /Script/DFMGlobalDefines.EDamageConeDirectionSource (Form=2)
enum class EDamageConeDirectionSource : uint8_t {
    InstigatorForward = 0,
    PointDirection = 1,
    AttackSourceToRadial = 2,
    HitNormalReverse = 3,
    Custom = 4,
};

// Enum /Script/DFMGlobalDefines.EDamageShowType (Form=2)
enum class EDamageShowType : uint8_t {
    ENone = 0,
    EBluntDamge = 1,
    ENormalDamage = 2,
    ECritDamage = 3,
};

// Enum /Script/DFMGlobalDefines.EDangerLevelType (Form=2)
enum class EDangerLevelType : uint8_t {
    None = 0,
    DangerLevel0 = 1,
    DangerLevel1 = 2,
    DangerLevel2 = 3,
    DangerLevel3 = 4,
};

// Enum /Script/DFMGlobalDefines.EDialogueAction (Form=2)
enum class EDialogueAction : uint8_t {
    None = 0,
    Close = 1,
    AcceptQuest = 2,
    SwitchQuest = 3,
    SubmitQuest = 4,
    Custom = 5,
};

// Enum /Script/DFMGlobalDefines.EDialogueEndReason (Form=2)
enum class EDialogueEndReason : uint8_t {
    Normal = 0,
    Timeout = 1,
    OutOfRange = 2,
    NpcInterrupt = 3,
    PlayerOffline = 4,
    GMForceEnd = 5,
};

// Enum /Script/DFMGlobalDefines.EDialogueHelperHUD (Form=2)
enum class EDialogueHelperHUD : uint8_t {
    None = 0,
    AcceptContract = 1,
};

// Enum /Script/DFMGlobalDefines.EDialogueInteractResult (Form=2)
enum class EDialogueInteractResult : uint8_t {
    Success = 0,
    Failed = 1,
};

// Enum /Script/DFMGlobalDefines.EDialogueNodeType (Form=2)
enum class EDialogueNodeType : uint8_t {
    Narration = 0,
    Choice = 1,
    Random = 2,
};

// Enum /Script/DFMGlobalDefines.EDialogueOptionGroup (Form=2)
enum class EDialogueOptionGroup : uint8_t {
    Primary = 0,
    Branch = 1,
    Last = 2,
};

// Enum /Script/DFMGlobalDefines.EDialogueQuestStage (Form=2)
enum class EDialogueQuestStage : uint8_t {
    None = 0,
    Locked = 1,
    Unread = 2,
    Accepted = 3,
    Completed = 4,
};

// Enum /Script/DFMGlobalDefines.EDialogueState (Form=2)
enum class EDialogueState : uint8_t {
    Idle = 0,
    PlayingNarration = 1,
    WaitingChoice = 2,
    WaitingActionResult = 3,
};

// Enum /Script/DFMGlobalDefines.EDropConditionType (Form=2)
enum class EDropConditionType : uint8_t {
    ECon_Normal = 0,
    ECon_DeadPlayer = 1,
    ECon_GameTime = 2,
    ECon_KillerLeftHp = 3,
    ECon_DeadPlayerRate = 4,
    ECon_KillerBloody = 5,
    ECon_KillerFracture = 6,
};

// Enum /Script/DFMGlobalDefines.EDropItemType (Form=2)
enum class EDropItemType : uint8_t {
    DropHelmet = 0,
    DropArmor = 1,
    DropWeapon = 2,
    DropConsume = 3,
};

// Enum /Script/DFMGlobalDefines.EDropSource (Form=2)
enum class EDropSource : uint8_t {
    LootPoint = 0,
    AI_Drop = 1,
};

// Enum /Script/DFMGlobalDefines.EEaseMode (Form=2)
enum class EEaseMode : uint8_t {
    LinearIn = 0,
    QuadEaseIn = 1,
    QuadEaseOut = 2,
    CubicEaseIn = 3,
    CubicEaseOut = 4,
};

// Enum /Script/DFMGlobalDefines.EEquipmentCheckSlotType (Form=2)
enum class EEquipmentCheckSlotType : uint8_t {
    None = 0,
    EAttrBuffType_Bleeding = 1,
    EAttrBuffType_Fracture = 2,
    EAttrBuffType_Pain = 3,
    Helmet = 101,
    BreastPlate = 105,
    Bag = 108,
    MainWeaponLeft = 111,
    SecondaryWeapon = 113,
    Medicine = 122,
};

// Enum /Script/DFMGlobalDefines.EEquipmentPanelType (Form=2)
enum class EEquipmentPanelType : uint8_t {
    MainCheckBoxPanel = 0,
    RecommendSwitchPanel = 1,
    ReservedSpaceSwitchPanel = 2,
    RemainItemsSWitchPanel = 3,
    DeBufCheckBoxPanel = 4,
    HelmetSliderPanel = 5,
    BreastPlateSliderPanel = 6,
    BagSliderPanel = 7,
    MedicineSliderPanel = 8,
};

// Enum /Script/DFMGlobalDefines.EEquipmentSubType (Form=0)
enum class EEquipmentSubType : uint8_t {
    EquipmentSubType_None = 0,
    EquipmentSubType_Helmet = 1,
    EquipmentSubType_HeadSet = 2,
    EquipmentSubType_FaceMask = 3,
    EquipmentSubType_BreastPlate = 5,
    EquipmentSubType_Glasses = 6,
    EquipmentSubType_ChestHanging = 7,
    EquipmentSubType_Bag = 8,
};

// Enum /Script/DFMGlobalDefines.EEstimateName (Form=2)
enum class EEstimateName : uint8_t {
    EEnemyNone = 0,
    EEnemyDist = 1,
    EEnemySight = 2,
    EEnemyAirHit = 3,
    ETeamMateDist = 4,
    EOtherTeamMateDist = 5,
    EHardPointOtherTeamMateDist = 6,
    EAnchorDist = 7,
    EDeadMateDist = 8,
    AnchorEnemyDis = 9,
    EEnemyMax = 10,
};

// Enum /Script/DFMGlobalDefines.EExitCutSceneType (Form=2)
enum class EExitCutSceneType : uint8_t {
    NonGeneric = 0,
    InDoor = 1,
    OutDoor = 2,
    MediaVideo = 3,
};

// Enum /Script/DFMGlobalDefines.EFactionBadgeType (Form=2)
enum class EFactionBadgeType : uint8_t {
    Badge_Ahsarah_LV1 = 0,
    Badge_Ahsarah_LV2 = 1,
    Badge_Ahsarah_LV3 = 2,
    Badge_Haavk_LV1 = 3,
    Badge_Haavk_LV2 = 4,
    Badge_Haavk_LV3 = 5,
};

// Enum /Script/DFMGlobalDefines.EFashionWearPosition (Form=2)
enum class EFashionWearPosition : uint8_t {
    None = 0,
    Head = 1,
    Face = 2,
    Eyes = 3,
    Ears = 4,
    Neck = 5,
    Shoulders = 6,
    Upper = 7,
    Lower = 8,
    Bag = 9,
    BagBadge = 10,
    BagPendant = 11,
};

// Enum /Script/DFMGlobalDefines.EFastEquipResult (Form=2)
enum class EFastEquipResult : uint8_t {
    EFastEquipResult_Success = 0,
    EFastEquipResult_UnknownError = 1,
    EFastEquipResult_NotEngouhSpace = 2,
    EFastEquipResult_NotEngouhSpaceAndDropItem = 3,
    EFastEquipResult_CantFastEquip = 4,
    EFastEquipResult_NotAllowedWhenReloading = 5,
    EFastEquipResult_UnEquipSuccess = 6,
};

// Enum /Script/DFMGlobalDefines.EFreeBuildRankSkillType (Form=2)
enum class EFreeBuildRankSkillType : uint8_t {
    None = 0,
    CoastalDefenseArtillery = 1,
    AntiAircraftGuns = 2,
    Bunker = 3,
    MachineGun = 4,
};

// Enum /Script/DFMGlobalDefines.EGameMainModeType (Form=2)
enum class EGameMainModeType : uint8_t {
    Unknown = 0,
    SOL = 1,
    PVE = 2,
    BigWorld = 3,
    TDM = 4,
};

// Enum /Script/DFMGlobalDefines.EGamePlayerNumModeType (Form=2)
enum class EGamePlayerNumModeType : uint8_t {
    Unknown = 0,
    Single = 1,
    Double = 2,
    Triple = 3,
    Quadruple = 4,
};

// Enum /Script/DFMGlobalDefines.EGameSubModeType (Form=2)
enum class EGameSubModeType : uint8_t {
    Unknown = 0,
    SOL_PMC = 1,
    SOL_SCAV = 2,
    SOL_SOL = 3,
    PVE_Easy = 10,
    PVE_Normal = 11,
    PVE_Diffcult = 12,
    PVE_RealWar = 13,
    BW_LEVEL1 = 20,
    BW_LEVEL2 = 21,
    BW_LEVEL3 = 22,
    BW_LEVEL4 = 23,
    TDM_LEVEL1 = 31,
    TDM_LEVEL2 = 32,
    TDM_LEVEL3 = 33,
    TDM_LEVEL4 = 34,
    TDM_LEVEL5 = 35,
};

// Enum /Script/DFMGlobalDefines.EGoalType (Form=2)
enum class EGoalType : uint8_t {
    None = 0,
    Submit = 1,
    LootPrice = 2,
    CollectItem = 3,
    Escape = 4,
    DefeatEnemy = 5,
    UpgradeSafehouseDeviceLevel_Lobby = 6,
    UseSafehouseDeviceProduceProp_Lobby = 7,
    GoToLocation = 8,
    Delivery = 9,
    DSRoomChallange_Lobby = 10,
    SubmitWeapon_Lobby = 11,
    Interact = 12,
    MatchEvent = 13,
    WorldQuestObjective_Lobby = 14,
    PlayerCG_Lobby = 15,
    EscapeWithItem = 16,
    UseItem = 17,
    AttributeModify = 18,
    InGameLootAction = 19,
    MallBuy_Lobby = 20,
    ReputationLevel_Lobby = 21,
    MandelBrick = 22,
    LootOpenBox = 23,
    KeepActionTime = 24,
    QA = 25,
    AuctionBuyProps_Lobby = 26,
    AuctionSellProps_Lobby = 27,
    SpecificExpertIntoDS_Lobby = 28,
    ObjectiveRepair_Lobby = 29,
    EquipSpecExtensionBox_Lobby = 30,
    EquipBodyProps_Lobby = 31,
    EscapeWithMates_Lobby = 32,
    UseSkill = 33,
    Contract = 34,
    BehaviorScore = 35,
    CarryBodyDoSomething = 36,
    Damage = 37,
    Assist = 38,
    UseRankSkill = 39,
    Movement = 40,
    BeenAtLocation = 41,
    LootingItem = 42,
    MPOccupySector = 43,
    AmmoSupply = 44,
    TimeLimitGoal = 45,
    UseRebornFlag = 46,
    CharcterChecking = 47,
    Rescue = 48,
    VOFinish = 51,
    VehicleAmmoSupply = 52,
    AmmoSupplyOnMap = 53,
    BeHurt = 54,
    DestroyVehicle_NoLocking = 56,
    EscapePossession = 57,
    TeamLimit = 58,
    BraveGame = 59,
    Specialkill = 60,
    MoundCoverDiggout = 61,
    FootballKick = 62,
    PossessVehicle = 63,
    RescueHostageEscape = 64,
    SoloAction = 65,
    DriveCarToLocation = 66,
    FalloutEliminated = 67,
    CompleteSoloQuest = 68,
    KnockDownEnemy = 69,
    SubmitAINPCQuest = 70,
    AINPCRequireItem = 71,
    AltarInteract = 72,
    AnniversarySpecial = 73,
    Fishing = 74,
    AINPCInteraction = 75,
    BombDefusalAction = 76,
    BombDefusalKill = 77,
    BombDefusalFunds = 78,
    DestroyHighThreatVehicleInTime = 79,
    FirstOpenContainerRedCollection = 80,
    DonQuixoteGift = 81,
    XmasTreeInteract = 82,
    SubmitItemToNpc = 83,
    MPMatchResult = 84,
    Activity_Lobby_Start = 100,
    MPWinning_Looby = 101,
    TotalSurvivalTime_Looby = 102,
    AddXFriends_Looby = 103,
    PlayWith_Looby = 104,
    PraiseXPlayers_Looby = 105,
    SubmitProp_Looby = 106,
    AuctionSell_Looby = 107,
    SellProp_Looby = 108,
    Login_Looby = 109,
    TotalPlayTime_Looby = 110,
    LoginStreak_Looby = 111,
    MatchStart_Looby = 112,
    MatchEnd_Looby = 113,
    TotalOnlineTime_Looby = 114,
    CompleteContract_Looby = 115,
    Escape_Looby = 116,
    MatchStartWithGroup_Looby = 117,
};

// Enum /Script/DFMGlobalDefines.EGuideConditionId (Form=2)
enum class EGuideConditionId : uint8_t {
    MinCompleteCount = 101,
    MaxCompleteCount = 102,
    NeedPreGuideModule = 103,
    MaxPlayTimes = 104,
    IsNewPlayerGuideEnd = 105,
    NoMapMarkForRetreat = 106,
    IsBattleState = 107,
    LastSolFailed = 108,
    MinSeasonLevel = 109,
    MaxSeasonLevel = 110,
    NotInMatching = 111,
    PlayCD = 112,
    InNewPlayerLevel = 113,
    CourseIDMatch = 114,
};

// Enum /Script/DFMGlobalDefines.EGuidePopWindowItemExContentType (Form=2)
enum class EGuidePopWindowItemExContentType : uint8_t {
    Image = 0,
    ImageAndPlayBtn = 1,
    Video = 10,
    SubWBP = 11,
    FullScreenVideo = 12,
    CDNImage = 13,
    SubWBPWithCDN = 14,
};

// Enum /Script/DFMGlobalDefines.EGuidePopWindowShowType (Form=2)
enum class EGuidePopWindowShowType : uint8_t {
    ProgressBar = 0,
};

// Enum /Script/DFMGlobalDefines.EGuideStage (Form=2)
enum class EGuideStage : uint8_t {
    LootingItem = 31,
    LootingAI = 32,
    ShootModeTips1 = 43,
    ShootModeTips2 = 44,
    SettingShootMode = 45,
};

// Enum /Script/DFMGlobalDefines.EGuideStageClientMode (Form=2)
enum class EGuideStageClientMode : uint8_t {
    None = 0,
    SOL = 1,
    MP = 2,
    Raid = 3,
    StructTutorial = 4,
    Arena = 5,
};

// Enum /Script/DFMGlobalDefines.EHallMatchSlotSequencePlayMode (Form=2)
enum class EHallMatchSlotSequencePlayMode : uint8_t {
    FromMarkedFrame = 0,
    FromEndDeltaFrame = 1,
};

// Enum /Script/DFMGlobalDefines.EHelmetSubType (Form=0)
enum class EHelmetSubType : uint8_t {
    EHelmetSubType_Normal = 0,
};

// Enum /Script/DFMGlobalDefines.EHeroItemFashionQuality (Form=2)
enum class EHeroItemFashionQuality : uint8_t {
    None = 0,
    S = 1,
    A = 2,
    B = 3,
    C = 4,
    D = 5,
};

// Enum /Script/DFMGlobalDefines.EHeroShapeShiftType (Form=2)
enum class EHeroShapeShiftType : uint8_t {
    Zero = 0,
    One = 1,
    Two = 2,
    MpGTIZero = 20,
    MpGTIOne = 21,
    MpGTITwo = 22,
    MpHavvkZero = 40,
    MpHavvkOne = 41,
    MpHavvkTwo = 42,
    AhsarahZero = 60,
    AhsarahOne = 61,
    AhsarahTwo = 62,
    BodyOne = 101,
    BodyTwo = 102,
    BodyEnd = 110,
    Seamless1P = 200,
    Prisoner = 201,
    Seamless3P = 202,
    Pilot = 203,
    Fireworks = 204,
    HideAndSeek = 210,
};

// Enum /Script/DFMGlobalDefines.EHeroTriggerAbilityType (Form=2)
enum class EHeroTriggerAbilityType : uint8_t {
    None = 0,
    Explosive = 1,
    ElectricArc = 2,
    Incendiary = 3,
    EngineeringCut = 4,
    Smoke = 5,
    Freeze = 6,
};

// Enum /Script/DFMGlobalDefines.EHideAndSeekAvatarType (Form=2)
enum class EHideAndSeekAvatarType : uint8_t {
    None = 0,
    DefaultBody = 1,
    PickUpItem = 2,
    ContainerBox = 3,
    SceneMesh = 4,
};

// Enum /Script/DFMGlobalDefines.EHighValueBoxType (Form=2)
enum class EHighValueBoxType : uint8_t {
    Default = 0,
    BoxWithIntroEvent = 1,
    BoxWithOutIntroEvent = 2,
};

// Enum /Script/DFMGlobalDefines.EHoverNodeEffetApplyType (Form=2)
enum class EHoverNodeEffetApplyType : uint8_t {
    BindableParent = 0,
    DirectParent = 1,
    WidgetPath = 2,
};

// Enum /Script/DFMGlobalDefines.EIconState (Form=2)
enum class EIconState : uint8_t {
    None = 0,
    Loading = 1,
    Loaded = 2,
};

// Enum /Script/DFMGlobalDefines.EInGameBattleClassType (Form=2)
enum class EInGameBattleClassType : uint8_t {
    BattleClassBegin = 0,
    CQB = 1,
    Medic = 2,
    Gunner = 3,
    Sniper = 4,
    Reborn_Sayyid = 5,
    Reborn_Havvk = 6,
    BattleClassMax = 99,
};

// Enum /Script/DFMGlobalDefines.EInteract3DAudioType (Form=2)
enum class EInteract3DAudioType : uint8_t {
    None = 0,
    Container_Lp_Start = 1,
    Container_Lp_Stop = 2,
    CodeBreak_Lp_Start = 3,
    CodeBreak_Lp_Stop = 4,
    CodeBreak_Mandel_Lp = 5,
    CodeBreak_Mandel_Stop = 6,
    CodeBreak_Tp_Start = 7,
    CodeBreak_Tp_Stop = 8,
    Mandel_CodeBreak_End = 9,
    Mandel_FallDown = 10,
    Mandel_Lp = 11,
    Mandel_Stop = 12,
    CodeBreak_Interact_Start = 13,
    CodeBreak_Interact_Stop = 14,
    CodeBreak_Interact_End = 15,
    CodeBreak_Cloned = 16,
    CodeBreak_Plunder = 17,
};

// Enum /Script/DFMGlobalDefines.EItemBindType (Form=2)
enum class EItemBindType : uint8_t {
    BindingBinded = 0,
    BindingNotBind = 1,
    BindingTeammate = 2,
};

// Enum /Script/DFMGlobalDefines.EItemBindTypeForSettlement (Form=2)
enum class EItemBindTypeForSettlement : uint8_t {
    BindingBinded = 0,
    BindingNotBind = 1,
    BindingTeammateBinded = 2,
    BindingTeammateNotBinded = 3,
};

// Enum /Script/DFMGlobalDefines.EItemChangeType (Form=2)
enum class EItemChangeType : uint8_t {
    Delete = 0,
    Add = 1,
    Modified = 2,
};

// Enum /Script/DFMGlobalDefines.EItemFlowType (Form=2)
enum class EItemFlowType : uint8_t {
    Default = 0,
    Other = 1,
    SceneBox = 2,
    SubPickup = 3,
    LabAI = 4,
    BotAI = 5,
    Player = 6,
    Quest = 7,
    HackPC = 8,
    DecipherDevice = 9,
    RaidAmmoBox = 10,
    HongbaoInteract = 11,
    Treasure = 12,
    Exchange = 13,
    FishDrop = 14,
    AINPC = 15,
};

// Enum /Script/DFMGlobalDefines.EItemHealthBuffTriggerType (Form=2)
enum class EItemHealthBuffTriggerType : uint8_t {
    OnFirstPeriod = 0,
    Period = 1,
    OnFinalPeriod = 2,
};

// Enum /Script/DFMGlobalDefines.EItemHealthSubType (Form=2)
enum class EItemHealthSubType : uint8_t {
    None = 0,
    Painkiller = 1,
    OperationKits = 2,
    HP = 3,
    BodyArmor = 4,
    HelmetArmor = 5,
    Needle = 6,
    FireCracker = 7,
};

// Enum /Script/DFMGlobalDefines.EItemHealthTriggerType (Form=2)
enum class EItemHealthTriggerType : uint8_t {
    OnFinish = 0,
    Period = 1,
};

// Enum /Script/DFMGlobalDefines.EItemSlotType (Form=2)
enum class EItemSlotType : uint8_t {
    None = 0,
    Minimal = 1,
    Small = 2,
    Medium = 3,
    Large = 4,
};

// Enum /Script/DFMGlobalDefines.EItemState (Form=0)
enum class EItemState : uint8_t {
    ItemState_None = 0,
    ItemState_Active = 1,
    ItemState_PreUsing = 2,
    ItemState_Consume = 3,
    ItemState_Using = 4,
    ItemState_ToDestroy = 5,
};

// Enum /Script/DFMGlobalDefines.EItemUseActionLimit (Form=2)
enum class EItemUseActionLimit : uint8_t {
    None = 0,
    NoCrouch = 1,
    NoProne = 2,
};

// Enum /Script/DFMGlobalDefines.EItemUseCondition (Form=0)
enum class EItemUseCondition : uint8_t {
    ItemUseCondition_None = 0,
    ItemUseCondition_OK = 1,
    ItemUseCondition_Cooldowning = 2,
    ItemUseCondition_AlreadyUsed = 3,
    ItemUseCondition_NotInitiativeUsable = 4,
    ItemUseCondition_OtherReason = 5,
    ItemUseCondition_MaxHeath = 6,
    ItemUseCondition_VehicleSpeed = 7,
    ItemUseCondition_VehicleFuel = 8,
    ItemUseCondition_Move = 9,
    ItemUseCondition_LeanOut = 10,
    ItemUseCondition_Swim = 11,
    ItemUseCondition_OutVehice = 12,
    ItemUseCondition_Vault = 13,
    ItemUseCondition_Climb = 14,
    ItemUseCondition_TransitionAnim = 15,
    ItemUseCondition_NoNeedToUse = 16,
    ItemUseCondition_MaxArmor = 17,
    ItemUseCondition_MaxHelmetArmorValue = 18,
    ItemUseCondition_ArmorLowDurability = 19,
    ItemUseCondition_ArmorRepairDisable = 20,
    ItemUseCondition_UnsupportedArmorType = 21,
    NoArmor = 22,
    NoHelmet = 23,
    HealthStateGood = 24,
    NoBleeding = 25,
    NoFracture = 26,
    NotEnoughDurability = 27,
    NotEnoughDurabilityToCureBody = 28,
    ItemIsBeingUsed = 29,
    CharacterCantUse = 30,
    Burden = 31,
    TargetWeaponNotFound = 32,
    TargetWeaponNotMatch = 33,
    UnequipAmmoSpaceNotEngouht = 34,
    ItemUseCondition_InvalidLocation_UpBlock = 35,
    ItemUseCondition_InvalidLocation_NotFlat = 36,
    ItemUseCondition_ForbiddenInCollectionRoom = 37,
    ItemUseCondition_ForbiddenOnVehicle = 38,
};

// Enum /Script/DFMGlobalDefines.EItemUseFunction (Form=2)
enum class EItemUseFunction : uint8_t {
    None = 0,
    Normal = 1,
    HoldAndUse = 2,
    Skill = 3,
    SafeBoxValue = 4,
    SafeBoxPalyCard = 5,
    FishLine = 6,
    FishingHook = 7,
};

// Enum /Script/DFMGlobalDefines.EItemUserType (Form=0)
enum class EItemUserType : uint8_t {
    Item_Default = 0,
    Item_Avatar = 1,
    Item_Weapon = 2,
    Item_Adapter = 3,
    Item_Ammo = 4,
    Item_Equip = 5,
    Item_Props = 6,
    Item_Apparel = 7,
    Item_Ability = 8,
};

// Enum /Script/DFMGlobalDefines.EItemViewStyleLayoutType (Form=2)
enum class EItemViewStyleLayoutType : uint8_t {
    ItemViewStyleLayoutType_Default = 0,
    ItemViewStyleLayoutType_VehicleMainWeapon = 1,
    ItemViewStyleLayoutType_VehicleSecondWeapon = 2,
    ItemViewStyleLayoutType_VehicleEquip = 3,
};

// Enum /Script/DFMGlobalDefines.EItemViewStyleType (Form=2)
enum class EItemViewStyleType : uint8_t {
    ItemViewStyleType_Default = 0,
    ItemViewStyleType_Large = 1,
    ItemViewStyleType_Small = 2,
    ItemViewStyleType_Special = 3,
};

// Enum /Script/DFMGlobalDefines.ELineOrientation (Form=2)
enum class ELineOrientation : uint8_t {
    HORIZONTAL = 0,
    VERTICAL = 1,
};

// Enum /Script/DFMGlobalDefines.ELoadLevelOption (Form=2)
enum class ELoadLevelOption : uint8_t {
    None = 0,
    Single = 1,
    Multiple = 2,
};

// Enum /Script/DFMGlobalDefines.ELobbyPerformanceOSComponentType (Form=2)
enum class ELobbyPerformanceOSComponentType : uint8_t {
    None = 0,
    Warning = 1,
    Dialogue = 2,
};

// Enum /Script/DFMGlobalDefines.ELobbyPerformanceOSFrontUIPolicy (Form=2)
enum class ELobbyPerformanceOSFrontUIPolicy : uint8_t {
    None = 0,
    HideAll = 1,
    DimExceptTarget = 2,
    KeepAll = 3,
};

// Enum /Script/DFMGlobalDefines.ELobbyPerformanceOSSceneType (Form=2)
enum class ELobbyPerformanceOSSceneType : uint8_t {
    None = 0,
    StrongNarrative = 1,
    NormalGuide = 2,
    FeatureExplain = 3,
};

// Enum /Script/DFMGlobalDefines.ELootLimitType (Form=2)
enum class ELootLimitType : uint8_t {
    ELootLimitType_Both = 0,
    ELootLimitType_OnlySource = 1,
    ELootLimitType_OnlyTarget = 2,
    ELootLimitType_None = 3,
};

// Enum /Script/DFMGlobalDefines.ELootObjType (Form=2)
enum class ELootObjType : uint8_t {
    ELootObjType_None = 0,
    ELootObjType_InventoryMgr = 1,
    ELootObjType_ScenePickup = 2,
    ELootObjType_SceneContainer = 3,
    ELootObjType_OpenBox = 4,
    ELootObjType_DeadBody = 5,
};

// Enum /Script/DFMGlobalDefines.EMapFloorType (Form=2)
enum class EMapFloorType : uint8_t {
    None = 0,
    Layer1 = 1,
    Layer2 = 2,
    Layer3 = 3,
    Layer4 = 4,
    Layer5 = 5,
    Layer6 = 6,
    Layer7 = 7,
    Layer8 = 8,
    Layer9 = 9,
    Layer10 = 10,
};

// Enum /Script/DFMGlobalDefines.EMapIconSizeType (Form=2)
enum class EMapIconSizeType : uint8_t {
    None = 0,
    BigIcon = 1,
    MiniIcon = 2,
    XSIcon = 3,
    BigIcon_Breakthrough = 4,
    BF_Vehicle = 5,
    BF_SceneWeapon = 6,
    BF_SkillDevice = 7,
    BF_AmmoBox = 8,
    TacticalMarker = 9,
    SectorAnchorMarker = 10,
    HardPointAnchorMarker = 11,
    ControlModeDevice = 12,
    BombDefusalSite = 13,
    BombDefusalPlayer = 14,
    BombDefusalMarker = 15,
    BombDefusalC4 = 16,
    BombDefusalMapText = 17,
};

// Enum /Script/DFMGlobalDefines.EMapInstancedIconLayerType (Form=2)
enum class EMapInstancedIconLayerType : uint8_t {
    Base = 0,
    TeamMate = 1,
    LocalPlayer = 2,
    UnderBase = 3,
    HighBase = 4,
};

// Enum /Script/DFMGlobalDefines.EMapLocationPOILevelType (Form=2)
enum class EMapLocationPOILevelType : uint8_t {
    None = 0,
    POILevel1 = 1,
    POILevel2 = 2,
};

// Enum /Script/DFMGlobalDefines.EMapLocationPOIProductType (Form=2)
enum class EMapLocationPOIProductType : uint8_t {
    None = 0,
    ElectricalApplication = 1,
    Entertainment = 2,
    Instrument = 3,
    BuildingMaterial = 4,
    Drink = 5,
    ElectronicComponent = 6,
    DailySupply = 7,
    Information = 8,
    Fabrication = 9,
    Fuel = 10,
    Medical = 11,
    Tool = 12,
    Food = 13,
    Gun = 14,
    Communication = 15,
};

// Enum /Script/DFMGlobalDefines.EMapLocationType (Form=2)
enum class EMapLocationType : uint8_t {
    NormalPOI = 0,
    HighPOI = 1,
    HugePOI = 2,
    ShopStation = 3,
    POIProduct = 4,
    BossLocation = 5,
    HighValueBox = 6,
    Zipline = 7,
    Scouter = 8,
    IronGauze = 9,
    DeconRoom = 10,
    BroadcastStation = 11,
    ExpandingFalloutArea = 12,
    Count = 13,
};

// Enum /Script/DFMGlobalDefines.EMapPlayerIconState (Form=2)
enum class EMapPlayerIconState : uint8_t {
    Normal = 0,
    ImpendingDeath = 1,
    Dead = 2,
    Offline = 3,
    Escaped = 4,
    Driving = 5,
    InGlitchVolume = 6,
    Missing = 7,
    Count = 8,
};

// Enum /Script/DFMGlobalDefines.EMapRotationType (Form=2)
enum class EMapRotationType : uint8_t {
    None = 0,
    Clockwise = 1,
    CounterClockWise = 2,
    Flip = 3,
};

// Enum /Script/DFMGlobalDefines.EMapSignExtraSyncType (Form=2)
enum class EMapSignExtraSyncType : uint8_t {
    None = 0,
    Delete = 1,
    Location = 2,
    Icon = 3,
    MAX = 4,
};

// Enum /Script/DFMGlobalDefines.EMapSignType (Form=2)
enum class EMapSignType : uint8_t {
    None = 0,
    Normal = 1,
    Chat_Normal = 2,
    Chat_Item = 3,
    PlayerExit = 4,
    PlayerExitTrigger = 5,
    Door = 6,
    Quest = 7,
    POI = 8,
    ShopStation = 9,
    HighValueBox = 10,
    ContractQuest = 11,
    ContractObjection = 12,
    WeaponBlueprintStation = 13,
    SectorAnchor = 14,
    FlagAnchor = 15,
    BattleFlag = 16,
    Scouter = 17,
    IronGauze = 18,
    PakMachine = 19,
    CountDownReleaseTrigger = 20,
    ExitTriggerMiniGame = 21,
    DisposalBomb = 22,
    AirDrop = 23,
    BombDefusalBomb = 24,
    EvacArea = 25,
    EvacInteractor = 26,
    SiegeCallVehicleTeam = 27,
    Count = 28,
};

// Enum /Script/DFMGlobalDefines.EMediaPlayMode (Form=2)
enum class EMediaPlayMode : uint8_t {
    ONLY_ONE = 0,
    MEDIALIST = 1,
};

// Enum /Script/DFMGlobalDefines.EMergablePart (Form=2)
enum class EMergablePart : uint8_t {
    Upper = 0,
    Lower = 1,
    Head = 2,
    BreastPlate = 3,
    ChestHang = 4,
    Bag = 5,
    Helmet = 6,
    ExtraPart = 7,
    Watch = 8,
};

// Enum /Script/DFMGlobalDefines.EMeritObtainType (Form=2)
enum class EMeritObtainType : uint8_t {
    HitTarget = 0,
    HeadShot = 1,
    Assist = 2,
    BasicKill = 3,
    ContinueKillBegin = 100,
    ContinueKillTwo = 101,
    ContinueKillEnd = 200,
    LongDistanceKill = 201,
    ShortDistanceKill = 202,
};

// Enum /Script/DFMGlobalDefines.EMeshType (Form=2)
enum class EMeshType : uint8_t {
    None = 0,
    FPP = 1,
    TPP = 2,
    UI = 3,
};

// Enum /Script/DFMGlobalDefines.EMeshViewType (Form=2)
enum class EMeshViewType : uint8_t {
    FPP = 0,
    TPP = 1,
    UI = 2,
};

// Enum /Script/DFMGlobalDefines.EMessagetype (Form=2)
enum class EMessagetype : uint8_t {
    ETeamInvite = 0,
    ETeamApply = 1,
};

// Enum /Script/DFMGlobalDefines.EMobileCustomLayoutScope (Form=2)
enum class EMobileCustomLayoutScope : uint8_t {
    Global = 0,
    Operator = 1,
};

// Enum /Script/DFMGlobalDefines.EPermissionPlatformType (Form=2)
enum class EPermissionPlatformType : uint8_t {
    Invalid = 0,
    Android = 1,
    iOS = 2,
    OpenHarmony = 4,
};

// Enum /Script/DFMGlobalDefines.EPickupContainerLootAudioType (Form=2)
enum class EPickupContainerLootAudioType : uint8_t {
    Common = 0,
    Glass = 1,
    Cloth = 2,
    Weapon = 3,
    Metal = 4,
    Device = 5,
    CoinPile = 6,
    Treasure = 7,
};

// Enum /Script/DFMGlobalDefines.EPlayerLootingState (Form=2)
enum class EPlayerLootingState : uint8_t {
    EPlayerLootingState_None = 0,
    EPlayerLootingState_InSearching = 1,
    EPlayerLootingState_Looting = 2,
    EPlayerLootingState_ViewBag = 3,
};

// Enum /Script/DFMGlobalDefines.EPlayerRelationShipType (Form=2)
enum class EPlayerRelationShipType : uint8_t {
    E_None = 0,
    E_Self = 1,
    E_Teammate = 2,
    E_SameCamp = 3,
    E_Enemy = 4,
};

// Enum /Script/DFMGlobalDefines.EPlayerStatePC (Form=2)
enum class EPlayerStatePC : uint8_t {
    Normal = 0,
    Dying = 1,
    BeingRescue = 2,
    DeadWaitingRevive = 3,
    BeingRevive = 4,
    Escaped = 5,
    DeadCompletely = 6,
    QuitGame = 7,
    MaxCount = 8,
};

// Enum /Script/DFMGlobalDefines.EPreUseAnimType (Form=2)
enum class EPreUseAnimType : uint8_t {
    PreUseAnimType_None = 0,
    PreUseAnimType_RedBull = 1,
    PreUseAnimType_PainKiller = 2,
    PreUseAnimType_AidKit = 3,
    PreUseAnimType_Bandage = 4,
    PreUseAnimType_MedKit = 5,
    PreUseAnimType_Adrenaline = 6,
    PreUseAnimType_CMS = 7,
    PreUseAnimType_Splint = 8,
    PreUseAnimType_Augmentin = 9,
    PreUseAnimType_BearMedKit = 10,
};

// Enum /Script/DFMGlobalDefines.EPriceDisplayOrder (Form=2)
enum class EPriceDisplayOrder : uint8_t {
    None = 0,
    NumAbbr = 1,
    AbbrNum = 2,
    NumSymbol = 3,
    SymbolNum = 4,
    NumSymbolAbbr = 5,
    NumAbbrSymbol = 6,
    SymbolNumAbbr = 7,
    SymbolAbbrNum = 8,
    AbbrNumSymbol = 9,
    AbbrSymbolNum = 10,
};

// Enum /Script/DFMGlobalDefines.EPropAnimEvent (Form=0)
enum class EPropAnimEvent : uint8_t {
    EPropAnimEvent_PreUseItem = 0,
    EPropAnimEvent_StopPreUsingItem = 1,
    EPropAnimEvent_PreUseThrowableItem = 2,
    EPropAnimEvent_ThrowItem = 3,
};

// Enum /Script/DFMGlobalDefines.EPropItemType (Form=0)
enum class EPropItemType : uint8_t {
    Sub_Prop_Default = 0,
    Sub_Prop_Energy = 1,
    Sub_Prop_Health = 2,
    Sub_Prop_Buff = 3,
    Sub_Prop_Gasoline = 4,
    Sub_Prop_PickupConsume = 5,
};

// Enum /Script/DFMGlobalDefines.EQuestBigType (Form=2)
enum class EQuestBigType : uint8_t {
    EQuestBigType_Quest = 0,
    EQuestBigType_Contract = 1,
    EQuestBigType_Season = 2,
};

// Enum /Script/DFMGlobalDefines.EQuestDialogActiveType (Form=2)
enum class EQuestDialogActiveType : uint8_t {
    None = 0,
    OnQuestCompleted = 1,
    OnObjectiveCompleted = 2,
    OnObjectiveActivated = 3,
    OnObjectiveFailed = 4,
    OnEnterMatch = 5,
    OnReachProgressTarget = 6,
    OnContractCanceled = 7,
    OnObjectiveActivatedByPlunder = 8,
};

// Enum /Script/DFMGlobalDefines.EQuestGoalForbiddenType (Form=2)
enum class EQuestGoalForbiddenType : uint8_t {
    ECondition = 0,
    EForbidden = 1,
};

// Enum /Script/DFMGlobalDefines.EQuestType (Form=2)
enum class EQuestType : uint8_t {
    ENone = 0,
    EContract_KillAI = 1,
    EContract_KillBoss = 2,
    EContract_C4 = 3,
    EContract_Interact = 4,
    EContract_DrillingSafe = 5,
    EContract_Benchmark = 6,
    EContract_JailBreak = 7,
    EContract_DisposalBomb = 8,
    EContract_Siege_Recapture = 9,
    EContract_Siege_Horn = 10,
};

// Enum /Script/DFMGlobalDefines.ERTIParamDataMergeType (Form=2)
enum class ERTIParamDataMergeType : uint8_t {
    Defalut = 0,
    Merge_Always = 1,
    DontMerge_Always = 2,
};

// Enum /Script/DFMGlobalDefines.ERTIRequestType (Form=2)
enum class ERTIRequestType : uint8_t {
    RTIImage = 0,
    Size = 1,
    Preload = 2,
};

// Enum /Script/DFMGlobalDefines.ERankSkillState (Form=2)
enum class ERankSkillState : uint8_t {
    Open = 0,
    UnOpen = 1,
    SectorCantUse = 2,
};

// Enum /Script/DFMGlobalDefines.ERankSkillType (Form=2)
enum class ERankSkillType : uint8_t {
    None = 0,
    DropVehicle = 1,
    CommanderSkil = 2,
    FreeBuild = 3,
};

// Enum /Script/DFMGlobalDefines.ERawItemSource (Form=2)
enum class ERawItemSource : uint8_t {
    None = 0,
    Player = 1,
    Pickup = 2,
    NormalAI = 3,
    LabAI = 4,
    SceneBox = 5,
    Other = 6,
};

// Enum /Script/DFMGlobalDefines.ERealItemSource (Form=2)
enum class ERealItemSource : uint8_t {
    None = 0,
    PlayerSelf = 1,
    PlayerTeammate = 2,
    PlayerEnemy = 3,
    Pickup = 4,
    NormalAI = 5,
    LabAI = 6,
    SceneBox = 7,
    Other = 8,
};

// Enum /Script/DFMGlobalDefines.EReportMode (Form=2)
enum class EReportMode : uint8_t {
    None = 0,
    ReportSol = 1,
    ReportMP = 2,
    Disabled = 3,
};

// Enum /Script/DFMGlobalDefines.ERotate45Type (Form=2)
enum class ERotate45Type : uint8_t {
    Defalut = 0,
    Rotate45_Always = 1,
    DontRotate45_Always = 2,
};

// Enum /Script/DFMGlobalDefines.ESOLEventProgressType (Form=2)
enum class ESOLEventProgressType : uint8_t {
    Normal = 0,
    Urgent = 1,
};

// Enum /Script/DFMGlobalDefines.ESOLEventState (Form=2)
enum class ESOLEventState : uint8_t {
    None = 0,
    IntroEventOccur = 1,
    IntroEventNotOccur = 2,
    MandelBrickOccur = 3,
    MandelBrickNotOccur = 4,
    SKUBrickOccur = 5,
    BenchmarkActionOccur = 6,
    BenchmarkActionNotOccur = 7,
    SpecialWeatherOccur = 8,
    SpecialWeatherNotOccur = 9,
    CustomEventOccur = 10,
    CustomEventNotOccur = 11,
    OtherDynamicLevel = 12,
    EInGameBegin = 13,
    AZBigEventBefore = 14,
    AZBigEventBetween = 15,
    AZBigEvent = 16,
    EInGameEnd = 17,
};

// Enum /Script/DFMGlobalDefines.ESOLIntroEventState (Form=2)
enum class ESOLIntroEventState : uint8_t {
    None = 0,
    IntroEventOccur = 1,
    IntroEventNotOccur = 2,
};

// Enum /Script/DFMGlobalDefines.ESOLMapName (Form=2)
enum class ESOLMapName : uint8_t {
    Forrest = 1,
    SpaceCenter = 2,
    Dam_Iris = 3,
    MAX = 4,
};

// Enum /Script/DFMGlobalDefines.ESOLQuestObjectionState (Form=2)
enum class ESOLQuestObjectionState : uint8_t {
    InActive = 0,
    Active = 1,
    Complete = 2,
    Failed = 3,
    InitialComplete = 4,
    InActive_Condition = 5,
};

// Enum /Script/DFMGlobalDefines.ESOLQuestState (Form=2)
enum class ESOLQuestState : uint8_t {
    ESOLQuestState_Locked = 0,
    ESOLQuestState_Unread = 1,
    ESOLQuestState_Unaccepted = 2,
    ESOLQuestState_Accepted = 3,
    ESOLQuestState_Failed = 4,
    ESOLQuestState_Paused = 5,
    ESOLQuestState_Completed = 6,
    ESOLQuestState_Rewarded = 7,
};

// Enum /Script/DFMGlobalDefines.ESOLUIColorType (Form=2)
enum class ESOLUIColorType : uint8_t {
    None = 0,
    OpenEvacuationPoint = 1,
    DiscardedEvacuationPoint = 2,
    UntriggeredEventEvacuationPoint = 3,
    HighValue = 4,
    Boss = 5,
    QuestAndContract = 6,
    SecondaryInfo = 7,
    RandomEvacuationPoint = 8,
    POIProduct = 9,
    DeadBody = 10,
    BossCircle = 11,
    Sign = 12,
    TeammateSign = 13,
    Raid_ArriveOrInteract = 14,
    Raid_KillOrDestroy = 15,
    Raid_Protect = 16,
    Raid_AmmoBox = 17,
    Raid_RPG = 18,
    Raid_ValkyrieVehicle = 19,
    EventEvacuationNotOpen = 20,
    PlayerStart = 21,
    SupportPoint = 22,
    HighValue2 = 23,
    Zipline = 24,
    Helicopter = 25,
    QuestIsSeasonActivity = 26,
    PakMachineActive = 27,
    PakMachineInActive = 28,
    Adjutant = 29,
    CountDownReleaseTriggerActive = 30,
    CountDownReleaseTriggerInActive = 31,
    Commander_SameCamp = 32,
    Commander_Enemy = 33,
    ExitCircle = 34,
    SkillFixedWeaponWhiteModel = 35,
    SOL_DisposalBomb = 36,
    SYDSpecialColor = 37,
    BombDefusalBomb = 38,
};

// Enum /Script/DFMGlobalDefines.ESOLUIIconType (Form=2)
enum class ESOLUIIconType : uint8_t {
    None = 0,
    FixedEvacuationPoint = 1,
    RandomEvacuationPoint = 2,
    EventEvacuationPoint_Train = 3,
    EventEvacuationPoint_Rocket = 4,
    EventEvacuationPoint_Dam = 5,
    EventInteractor = 6,
    WeaponBlueprint = 7,
    HighValueBox = 8,
    Boss = 9,
    Contract = 10,
    ShopStation = 11,
    UnlockPoint = 12,
    ContractObjection = 13,
    KillPoint = 14,
    Sign = 15,
    POIProductMix = 16,
    TeammateSign = 17,
    Raid_ArriveOrInteract = 18,
    Raid_KillOrDestroy = 19,
    Raid_Protect = 20,
    Raid_AmmoBox = 21,
    Raid_RPG = 22,
    Raid_ValkyrieVehicle = 23,
    Quest = 24,
    EventEvacuationPoint_TrainNot = 25,
    EventEvacuationPoint_RocketNot = 26,
    EventEvacuationPoint_DamNot = 27,
    EventEvacuationPoint_OtherNot = 28,
    CountDown = 29,
    EvacuationPoint_Payment_Open = 30,
    EvacuationPoint_Payment_NotOpen = 31,
    EvacuationPoint_Together_Open = 32,
    EvacuationPoint_Together_NotOpen = 33,
    Ability_CQB = 34,
    Ability_Medic = 35,
    Ability_Gunner = 36,
    Ability_Sniper = 37,
    Ability_SuppressionMine = 38,
    Ability_CruiseMissile = 39,
    Ability_BionicBird = 40,
    Ability_ProxSensorArrow = 41,
    Ability_BarbedWire = 42,
    Ability_CallDog = 43,
    Ability_ControllableSmoke = 44,
    WeaponBlueprintStation = 45,
    PlayerStart = 46,
    Money = 47,
    SupportPoint = 48,
    WeaponBlueprintSendOut = 49,
    WeaponBlueprintNoCopy = 50,
    AlivePoint = 51,
    PlayerDir = 52,
    Defence = 53,
    Attack = 54,
    ProbeLight = 55,
    HighValueBox2 = 56,
    Zipline = 57,
    AIKillPoint = 58,
    HighValueContract = 59,
    Scouter = 60,
    IronGauze = 61,
    DeconRoom = 62,
    BroadcastStation = 63,
    SiegeCodedDrawer = 64,
    SelectedFrame = 65,
    TeamMateIndex0 = 66,
    TeamMateIndex1 = 67,
    TeamMateIndex2 = 68,
    Ability_Robot = 69,
    Ability_RebornFlag = 70,
    Vehicle_RebornFlag = 71,
    RankSkill_RebornFlag = 72,
    Ability_ADS = 73,
    PlayerDeathBG = 74,
    VehicleSupplyStation = 75,
    Helicopter = 76,
    PakMachine = 77,
    Adjutant = 78,
    CountDownReleaseTrigger = 79,
    FireRocketPC = 80,
    WeaponBlueprint_Arena = 81,
    Commander = 82,
    AttackHere = 83,
    DefendHere = 84,
    GoHere = 85,
    VehicleGoHere = 86,
    BewareEnemyInfantry = 87,
    BewareEnemyVehicle = 88,
    ProbeLight_Commander = 89,
    PipLineExit_Triggered = 90,
    PipLineExit_UnTriggered = 91,
    MiniGamePC = 92,
    PlunderContract = 93,
    BoatExit = 94,
    BoatExitClosed = 95,
    ExitCircle = 96,
    Hook = 97,
    CoastalDefenseArtilleryIcon = 98,
    AntiAircraftGunsIcon = 99,
    BunkerIcon = 100,
    MachineGunIcon = 101,
    Ability_NetSpider = 102,
    Ability_SentryHive = 103,
    Ability_IntelligentSmoke = 104,
    SOL_DisposalBomb = 105,
    SOL_RebornAsBossIcon = 106,
    SOL_DesmoulinRebornAsBossIcon = 107,
    SOL_AZHighValueZone_1 = 108,
    SOL_AZHighValueZone_2 = 109,
    SOL_AZLeakageZone_1 = 110,
    SOL_AZLeakageZone_2 = 111,
    Airdrop = 112,
    Airdrop_Spawning = 113,
    Airdrop_Opened = 114,
    BraveGame_Marker = 115,
    BraveGame_DarkStarFuel = 116,
    BraveGame_DarkStarFuel_Small = 117,
    BraveGame_Computer = 118,
    SYDExit = 119,
    SYDConditionExit = 120,
    DesmoulinExit = 121,
    DesmoulinConditionExit = 122,
    RavenGuide_Marker = 123,
    ReisGuide_Marker = 124,
    AsarahFlagGuide_Marker = 125,
    Recapture_Marker = 126,
    Horn_Marker = 127,
    HawkEscortGuide_Marker = 128,
    WeaponBlueprint_SKU = 129,
    VehicleSupplyStation_Air = 130,
    RemoteControlledVehicle = 131,
    ChromaFootball = 132,
    Football = 133,
    SoloQuest = 134,
    TeamMateIndex3 = 135,
    TeamMateIndex4 = 136,
    BombDefusalBomb = 137,
    BombDefusalBombPlanted = 138,
    BombDefusalBombFrame = 139,
    BombDefusalBlockWall = 140,
    ControlModeDevice = 141,
    InstallableBomb_Marker = 142,
    InstallableBomb_Planted_Marker = 143,
    InstallableBomb_Defused_Marker = 144,
    SiegeBombBigEvent_Marker = 145,
    SiegeVehicle_Marker = 146,
    SiegeVehiclePark_Marker = 147,
    BlackCardPickup_Marker = 148,
    StarChaser_Marker = 149,
    VIP = 150,
    UnActiveDiffusion = 151,
    ActiveDiffusion = 152,
};

// Enum /Script/DFMGlobalDefines.ESafeHouseDeviceType (Form=2)
enum class ESafeHouseDeviceType : uint8_t {
    Production = 0,
    Functional = 1,
    Gameplay = 2,
};

// Enum /Script/DFMGlobalDefines.ESafeHouseIconGroundType (Form=2)
enum class ESafeHouseIconGroundType : uint8_t {
    All = 0,
    Underground = 1,
    Overground = 2,
};

// Enum /Script/DFMGlobalDefines.ESafeHouseIconMapType (Form=2)
enum class ESafeHouseIconMapType : uint8_t {
    All = 0,
    MiniMap = 1,
    BigMap = 2,
};

// Enum /Script/DFMGlobalDefines.EScientistPhase (Form=2)
enum class EScientistPhase : uint8_t {
    ENone = 0,
    One_Interrogation = 1,
    One_SOS = 2,
    One_MoveAndPerform = 3,
    One_require = 4,
    Two_PerformAndMove = 5,
    Two_Rappel = 6,
    Two_Move = 7,
    Four_MoveAndPerform = 8,
    Six_Hide = 9,
};

// Enum /Script/DFMGlobalDefines.ESeamlessEnterOperateType (Form=2)
enum class ESeamlessEnterOperateType : uint8_t {
    None = 0,
    TutorialHUD = 1,
    NormalHUD = 2,
    TutorialClick = 3,
    QuestPanel = 4,
    PlayerExit = 5,
    BlueprintPlunder = 6,
    BlueprintDevice = 7,
    Contract = 8,
    Quest = 9,
    Other = 10,
    SeamlessEnterStage_GetOn = 11,
    SeamlessEnterStage_PadShow = 12,
    SeamlessEnterStage_InteractionMap = 13,
    SeamlessEnterStage_ConnectDS = 14,
    SeamlessEnterStage_ConnectDSSuccess = 15,
    SeamlessEnterStage_LevelStreaming = 16,
    SeamlessEnterStage_LevelStreamingSuccess = 17,
    SeamlessEnterStage_HUDPreload = 18,
    SeamlessEnterStage_HUDPreloadSuccess = 19,
    SeamlessEnterStage_AllPlayerReady = 20,
    SeamlessEnterStage_Abseil = 21,
    SeamlessEnterStage_AbseilSuccess = 22,
    SeamlessEnterStage_Finish = 23,
    SeamlessEnterStage_Fail = 24,
    Max = 25,
};

// Enum /Script/DFMGlobalDefines.ESeamlessMapInfoGenerateType (Form=2)
enum class ESeamlessMapInfoGenerateType : uint8_t {
    MandelBrick = 0,
    HighValueBox = 1,
};

// Enum /Script/DFMGlobalDefines.EServerType (Form=2)
enum class EServerType : uint8_t {
    Default = 0,
    PreRelease = 1,
};

// Enum /Script/DFMGlobalDefines.EShape2DType (Form=2)
enum class EShape2DType : uint8_t {
    Rectangle = 0,
    Circle = 1,
};

// Enum /Script/DFMGlobalDefines.EShowLevelConfig (Form=2)
enum class EShowLevelConfig : uint8_t {
    None = 0,
    DefaultLoad = 1,
    VisibilityAfterLoaded = 2,
};

// Enum /Script/DFMGlobalDefines.EStatisticsSpecialKillEvent (Form=2)
enum class EStatisticsSpecialKillEvent : uint8_t {
    None = 0,
    EKill_OneLifeChallenge = 1,
    EKill_KillVehicleDriver = 2,
    EKill_KillingWithUnattachedWeapon = 3,
    EKill_LastSurvivor = 4,
};

// Enum /Script/DFMGlobalDefines.ESubmitMode (Form=2)
enum class ESubmitMode : uint8_t {
    RequireAll = 0,
    PartialAllowed = 1,
};

// Enum /Script/DFMGlobalDefines.ESuitableSpaceChecker (Form=2)
enum class ESuitableSpaceChecker : uint8_t {
    SuitableSpaceChecker_All = 0,
    SuitableSpaceChecker_Equipment = 1,
    SuitableSpaceChecker_Container = 2,
    AllExceptKeyChainContainer = 3,
};

// Enum /Script/DFMGlobalDefines.ETeammateState (Form=2)
enum class ETeammateState : uint8_t {
    ETeammateState_Normal = 0,
    ETeammateState_Dying = 1,
    ETeammateState_WaitForResurrection = 2,
    ETeammateState_Dead = 3,
    ETeammateState_Disconnect = 4,
    ETeammateState_Withdrawal = 5,
    ETeammateState_QuitGame = 6,
    ETeammateState_BeingReviveFromDying = 7,
    ETeammateState_BeingReviveFromFirstDeath = 8,
    ETeammateState_Count = 9,
};

// Enum /Script/DFMGlobalDefines.EUseItemAddBuffFunctionType (Form=2)
enum class EUseItemAddBuffFunctionType : uint8_t {
    None = 0,
    Bleeding = 1,
    NoPainRelief = 2,
};

// Enum /Script/DFMGlobalDefines.EUseItemAnimType (Form=2)
enum class EUseItemAnimType : uint8_t {
    FullAnim = 0,
    PreUseAnim = 1,
    UsingAnim = 2,
    AfterUseAnim = 3,
    Holding = 4,
};

// Enum /Script/DFMGlobalDefines.EUseItemFunctionType (Form=2)
enum class EUseItemFunctionType : uint8_t {
    None = 0,
    HP = 1,
    BodyArmor = 2,
    HelmetArmor = 3,
    Health = 4,
    BUFF = 5,
    Bleeding = 10,
    Fracture = 11,
    PartHealth = 12,
};

// Enum /Script/DFMGlobalDefines.EVehicleCameraType (Form=2)
enum class EVehicleCameraType : uint8_t {
    ModifiedType = 0,
    MainType = 1,
    BPType = 2,
};

// Enum /Script/DFMGlobalDefines.EVehiclePartStateChangeType (Form=2)
enum class EVehiclePartStateChangeType : uint8_t {
    None = 0,
    Broken = 1,
    Recovered = 2,
};

// Enum /Script/DFMGlobalDefines.EVehicleType (Form=2)
enum class EVehicleType : uint8_t {
    Car = 0,
    Tank = 1,
    Helicopter = 2,
};

// Enum /Script/DFMGlobalDefines.EVoiceType (Form=2)
enum class EVoiceType : uint8_t {
    None = 0,
    Lines = 1,
    KillaLines = 2,
};

// ScriptStruct /Script/DFMGlobalDefines.AICharacterBodyPartMeshRow (Size=0x48, Align=0x8)
struct FAICharacterBodyPartMeshRow : public FDescRowBase {
    FSoftObjectPath SkeletalMesh; // 0x0010(0x0018)
    FSoftObjectPath StaticMesh; // 0x0028(0x0018)
    FName AIName; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.AIDirectParams (Size=0xA8, Align=0x8)
struct FAIDirectParams : public FDescRowBase {
    int64_t MapId; // 0x0010(0x0008)
    float GlobalBattleScale; // 0x0018(0x0004)
    float KillScale; // 0x001C(0x0004)
    float KillScaleLimit; // 0x0020(0x0004)
    float MakeDamageScale_1; // 0x0024(0x0004)
    float FireScale; // 0x0028(0x0004)
    float HitScale; // 0x002C(0x0004)
    float GlobalDebuffScale; // 0x0030(0x0004)
    float BloodyScale_1; // 0x0034(0x0004)
    float BornBreakScale_1; // 0x0038(0x0004)
    float PainScale_1; // 0x003C(0x0004)
    float MakeDamageScale_2; // 0x0040(0x0004)
    float PainScale_2; // 0x0044(0x0004)
    float PainScale_3; // 0x0048(0x0004)
    float LootScale; // 0x004C(0x0004)
    float TeamMateScale; // 0x0050(0x0004)
    float DecayScale; // 0x0054(0x0004)
    TMap<FString, float> EnemyScore; // 0x0058(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabPathPoint (Size=0x20, Align=0x8)
struct FAILabPathPoint {
    FString POIName; // 0x0000(0x0010)
    int32_t MinArriveRandomTime; // 0x0010(0x0004)
    int32_t MaxArriveRandomTime; // 0x0014(0x0004)
    int32_t MinLootRandomTime; // 0x0018(0x0004)
    int32_t MaxLootRandomTime; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabPathDescribe (Size=0x10, Align=0x8)
struct FAILabPathDescribe {
    TArray<FAILabPathPoint> PathPoints; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabBehaviorTreeData (Size=0x50, Align=0x8)
struct FAILabBehaviorTreeData : public FDescRowBase {
    FName SOLMapName; // 0x0010(0x0008)
    int32_t BirthPointID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString POIName; // 0x0020(0x0010)
    int32_t TeamStartGroupId; // 0x0030(0x0004)
    int32_t StartSpotIndex; // 0x0034(0x0004)
    FAILabPathDescribe Paths; // 0x0038(0x0010)
    int32_t ExitID; // 0x0048(0x0004)
    int32_t Probability; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabHitPartProbabilityConf (Size=0x8, Align=0x4)
struct FAILabHitPartProbabilityConf {
    ECharacterPart BodyPart; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Weight; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabBodyStateHitPartProbabilityConf (Size=0x28, Align=0x8)
struct FAILabBodyStateHitPartProbabilityConf : public FDescRowBase {
    EAILabBodyState BodyState; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t Difficulty; // 0x0014(0x0004)
    TArray<FAILabHitPartProbabilityConf> WeightList; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabDiffcult (Size=0x10, Align=0x4)
struct FAILabDiffcult {
    int32_t Diffcult; // 0x0000(0x0004)
    EAILabDiffcultType DiffType; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float MinRange; // 0x0008(0x0004)
    float MaxRange; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabModelOps (Size=0x14, Align=0x4)
struct FAILabModelOps {
    ECreateModelType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FFloatRange Param; // 0x0004(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabCreateModel (Size=0x40, Align=0x8)
struct FAILabCreateModel {
    TArray<FAILabModelOps> ModelOps; // 0x0000(0x0010)
    TArray<FAILabDiffcult> Diffcults; // 0x0010(0x0010)
    FFloatRange Range; // 0x0020(0x0010)
    int32_t Num; // 0x0030(0x0004)
    bool Protect; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    int32_t AILabType; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabDropItem (Size=0x10, Align=0x8)
struct FAILabDropItem {
    uint64_t ItemPoolID; // 0x0000(0x0008)
    uint32_t Num; // 0x0008(0x0004)
    uint32_t Weight; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AILabSpawnModel (Size=0x98, Align=0x8)
struct FAILabSpawnModel {
    FFloatRange MatchSecs; // 0x0000(0x0010)
    FInt32Range KillBot; // 0x0010(0x0010)
    FInt32Range KillPlayer; // 0x0020(0x0010)
    FInt32Range KillAILab; // 0x0030(0x0010)
    FFloatRange HitRate; // 0x0040(0x0010)
    FFloatRange ExitDis; // 0x0050(0x0010)
    int32_t TeamerNum; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    TArray<FAILabDiffcult> Diffcults; // 0x0068(0x0010)
    FFloatRange Range; // 0x0078(0x0010)
    int32_t Num; // 0x0088(0x0004)
    bool Protect; // 0x008C(0x0001)
    uint8_t Pad_01[0x3]; // 0x008D(0x0003)
    int32_t AILabType; // 0x0090(0x0004)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityDataInfo (Size=0xA0, Align=0x8)
struct FAbilityDataInfo : public FDescRowBase {
    int64_t AbilityId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
    FSoftObjectPath Icon; // 0x0048(0x0018)
    TArray<uint32_t> BuffIdArray; // 0x0060(0x0010)
    TArray<uint64_t> SpecialItemIdArray; // 0x0070(0x0010)
    TArray<uint32_t> SpecialItemCountArray; // 0x0080(0x0010)
    TArray<uint32_t> SpecialItemSlotArray; // 0x0090(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityItemRow (Size=0x20, Align=0x8)
struct FAbilityItemRow : public FDescRowBase {
    uint64_t ItemId; // 0x0010(0x0008)
    bool SwitchWhenAmmoEmpty; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityPlayMontageAnimUnit (Size=0x28, Align=0x8)
struct FAbilityPlayMontageAnimUnit {
    UAnimSequenceBase* AnimSeqStand; // 0x0000(0x0008)
    UAnimSequenceBase* AnimSeqCrouch; // 0x0008(0x0008)
    UAnimSequenceBase* AnimSeqProne; // 0x0010(0x0008)
    UAnimSequenceBase* AnimSeqSliding; // 0x0018(0x0008)
    UAnimMontage* AnimMontage; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityPlayMontageAnimUnitSet (Size=0xF0, Align=0x8)
struct FAbilityPlayMontageAnimUnitSet {
    FAbilityPlayMontageAnimUnit FPP_Start; // 0x0000(0x0028)
    FAbilityPlayMontageAnimUnit TPP_Start; // 0x0028(0x0028)
    FAbilityPlayMontageAnimUnit FPP_Loop; // 0x0050(0x0028)
    FAbilityPlayMontageAnimUnit TPP_Loop; // 0x0078(0x0028)
    FAbilityPlayMontageAnimUnit FPP_End; // 0x00A0(0x0028)
    FAbilityPlayMontageAnimUnit TPP_End; // 0x00C8(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityPlayMontageAnimUnitSoft (Size=0x118, Align=0x8)
struct FAbilityPlayMontageAnimUnitSoft {
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqStand; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCrouch; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqProne; // 0x0050(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqSliding; // 0x0078(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqSwim; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimMontage> AnimMontage; // 0x00C8(0x0028)
    TSoftObjectPtr<UAnimMontage> AnimProneMontage; // 0x00F0(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityPlayMontageAnimUnitSetSoft (Size=0x690, Align=0x8)
struct FAbilityPlayMontageAnimUnitSetSoft {
    FAbilityPlayMontageAnimUnitSoft FPP_Start; // 0x0000(0x0118)
    FAbilityPlayMontageAnimUnitSoft TPP_Start; // 0x0118(0x0118)
    FAbilityPlayMontageAnimUnitSoft FPP_Loop; // 0x0230(0x0118)
    FAbilityPlayMontageAnimUnitSoft TPP_Loop; // 0x0348(0x0118)
    FAbilityPlayMontageAnimUnitSoft FPP_End; // 0x0460(0x0118)
    FAbilityPlayMontageAnimUnitSoft TPP_End; // 0x0578(0x0118)
};

// ScriptStruct /Script/DFMGlobalDefines.AbilityPlayMontageResources (Size=0x40, Align=0x8)
struct FAbilityPlayMontageResources {
    UAnimSequenceBase* montageToPlayStartFPP; // 0x0000(0x0008)
    UAnimSequenceBase* montageToPlayLoopFPP; // 0x0008(0x0008)
    UAnimSequenceBase* montageToPlayEndFPP; // 0x0010(0x0008)
    UAnimSequenceBase* montageToPlayStartTPP; // 0x0018(0x0008)
    UAnimSequenceBase* montageToPlayLoopTPP; // 0x0020(0x0008)
    UAnimSequenceBase* montageToPlayEndTPP; // 0x0028(0x0008)
    UAnimMontage* montageFPP; // 0x0030(0x0008)
    UAnimMontage* montageTPP; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.AccountLevel (Size=0x18, Align=0x8)
struct FAccountLevel : public FDescRowBase {
    int32_t Level; // 0x0010(0x0004)
    int32_t Exp; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AccountPunishedData (Size=0x30, Align=0x8)
struct FAccountPunishedData : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    FText Message; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.AccountRewards (Size=0x28, Align=0x8)
struct FAccountRewards : public FDescRowBase {
    int32_t AccountLevel; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> PropArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.Achievement (Size=0xD8, Align=0x8)
struct FAchievement : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    TArray<int32_t> Model; // 0x0040(0x0010)
    int32_t Category; // 0x0050(0x0004)
    int32_t Level; // 0x0054(0x0004)
    TArray<int64_t> MissionID1; // 0x0058(0x0010)
    TArray<int64_t> MissionID2; // 0x0068(0x0010)
    TArray<int64_t> MissionID3; // 0x0078(0x0010)
    int32_t order; // 0x0088(0x0004)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    FText Tips; // 0x0090(0x0018)
    FSoftObjectPath IconPath; // 0x00A8(0x0018)
    int32_t AIuse; // 0x00C0(0x0004)
    int32_t Type; // 0x00C4(0x0004)
    bool IsHighLight; // 0x00C8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00C9(0x0003)
    int32_t IsEnable; // 0x00CC(0x0004)
    int32_t Season; // 0x00D0(0x0004)
    int32_t Showtype; // 0x00D4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AchievementSeries (Size=0x68, Align=0x8)
struct FAchievementSeries : public FDescRowBase {
    int64_t SeriesID; // 0x0010(0x0008)
    FText SeriesName; // 0x0018(0x0018)
    int64_t SeriesType; // 0x0030(0x0008)
    int64_t SeriesOrder; // 0x0038(0x0008)
    TArray<uint64_t> AchievementID; // 0x0040(0x0010)
    int64_t RewarditemID; // 0x0050(0x0008)
    FString SeriesPic; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AcquireItemInspectActionRow (Size=0x28, Align=0x8)
struct FAcquireItemInspectActionRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    TArray<TSubclassOf<UActorComponent>> ItemFunComponents; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityCommonGoalConditionRow (Size=0x28, Align=0x8)
struct FActivityCommonGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    int32_t TimeLimit; // 0x0014(0x0004)
    TArray<FName> InAreaTags; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityStoreLocationItem (Size=0x28, Align=0x4)
struct FActivityStoreLocationItem {
    FVector2D LineLocation_PC; // 0x0000(0x0008)
    FVector2D LineLocation_Mobile; // 0x0008(0x0008)
    FVector2D BtnLocation_PC; // 0x0010(0x0008)
    FVector2D BtnLocation_Mobile; // 0x0018(0x0008)
    FVector2D LineDirection; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityCommonStoreStyle (Size=0x40, Align=0x8)
struct FActivityCommonStoreStyle : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    FString FxUIName; // 0x0020(0x0010)
    TArray<FActivityStoreLocationItem> ItemLocaitons; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityConstRow (Size=0x20, Align=0x8)
struct FActivityConstRow : public FTableRowBase {
    int32_t ConstID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString Value; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityDogTagCollectionDogTagResource (Size=0x30, Align=0x8)
struct FActivityDogTagCollectionDogTagResource : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int32_t Position; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t Dogtagid; // 0x0018(0x0008)
    FName MainPagePath; // 0x0020(0x0008)
    FName Subpagepath; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityDogTagCollectionSKU (Size=0x20, Align=0x8)
struct FActivityDogTagCollectionSKU : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FName Url; // 0x0010(0x0008)
    FName Asset; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityDogTagCollectionSkuResource (Size=0x28, Align=0x8)
struct FActivityDogTagCollectionSkuResource : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int32_t Position; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t Skuid; // 0x0018(0x0008)
    FName Path; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityDogTagCollectionVOResource (Size=0x40, Align=0x8)
struct FActivityDogTagCollectionVOResource : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int32_t Case; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t Condition; // 0x0018(0x0008)
    int64_t VoResource; // 0x0020(0x0008)
    FText VoText; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEveDinnerAnimation (Size=0x50, Align=0x8)
struct FActivityEveDinnerAnimation : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t Group; // 0x0010(0x0008)
    float Time; // 0x0018(0x0004)
    int32_t Type; // 0x001C(0x0004)
    int64_t MainSlot; // 0x0020(0x0008)
    int64_t OtherSlot; // 0x0028(0x0008)
    FText Text; // 0x0030(0x0018)
    int32_t Emotion; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEveDinnerCards (Size=0x80, Align=0x8)
struct FActivityEveDinnerCards : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int32_t Rarity; // 0x0010(0x0004)
    int32_t Type; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText Discription; // 0x0030(0x0018)
    int64_t Value; // 0x0048(0x0008)
    int64_t DrawWeight; // 0x0050(0x0008)
    FString DimensionValues; // 0x0058(0x0010)
    FString MilestoneValues; // 0x0068(0x0010)
    FName Asset; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEveDinnerCondition (Size=0x68, Align=0x8)
struct FActivityEveDinnerCondition : public FTableRowBase {
    int64_t conditionID; // 0x0008(0x0008)
    int32_t Type; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Variable1; // 0x0018(0x0010)
    FString Variable2; // 0x0028(0x0010)
    FString Variable3; // 0x0038(0x0010)
    FString Variable4; // 0x0048(0x0010)
    FString Variable5; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEveDinnerInnerAnimation (Size=0x50, Align=0x8)
struct FActivityEveDinnerInnerAnimation : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t Group; // 0x0010(0x0008)
    int64_t Condition; // 0x0018(0x0008)
    float SelfDenyPossibility; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    int64_t Value; // 0x0028(0x0008)
    int64_t SpeakingSlot; // 0x0030(0x0008)
    FText Content; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEventMakeDrinkDialogue (Size=0x78, Align=0x8)
struct FActivityEventMakeDrinkDialogue : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t ActivityID; // 0x0010(0x0008)
    int64_t DialogueGroup; // 0x0018(0x0008)
    TArray<int64_t> DialogueDays; // 0x0020(0x0010)
    int64_t IsStartNode; // 0x0030(0x0008)
    int64_t IsEndNode; // 0x0038(0x0008)
    int64_t NextNode; // 0x0040(0x0008)
    TArray<int64_t> Options; // 0x0048(0x0010)
    FText Text; // 0x0058(0x0018)
    FName Vo; // 0x0070(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEventMakeDrinkItem (Size=0x38, Align=0x8)
struct FActivityEventMakeDrinkItem : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t ActivityID; // 0x0010(0x0008)
    int64_t ItemId; // 0x0018(0x0008)
    int64_t Type; // 0x0020(0x0008)
    int64_t Weight; // 0x0028(0x0008)
    FName Image; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEventMakeDrinkMix (Size=0x48, Align=0x8)
struct FActivityEventMakeDrinkMix : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t ActivityID; // 0x0010(0x0008)
    int64_t BaseDrinkId; // 0x0018(0x0008)
    int64_t Material1Id; // 0x0020(0x0008)
    int64_t Material2Id; // 0x0028(0x0008)
    int64_t DrinkId; // 0x0030(0x0008)
    FName TransDrinkId; // 0x0038(0x0008)
    int64_t SurpriseDrinkId; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEventMakeDrinkOption (Size=0x48, Align=0x8)
struct FActivityEventMakeDrinkOption : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t ActivityID; // 0x0010(0x0008)
    int64_t DialogueGroup; // 0x0018(0x0008)
    int64_t NextNode; // 0x0020(0x0008)
    FText Text; // 0x0028(0x0018)
    FName Vo; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityEventMakeDrinkVo (Size=0x50, Align=0x8)
struct FActivityEventMakeDrinkVo : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t ActivityID; // 0x0010(0x0008)
    int64_t Case; // 0x0018(0x0008)
    int64_t condition; // 0x0020(0x0008)
    FName voResource; // 0x0028(0x0008)
    FText voText; // 0x0030(0x0018)
    FName Vo; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityGoalRow (Size=0x140, Align=0x8)
struct FActivityGoalRow : public FDescRowBase {
    int64_t GoalID; // 0x0010(0x0008)
    uint8_t GoalType; // 0x0018(0x0001)
    bool IsComplexProp; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    FString Param1; // 0x0020(0x0010)
    FString Param2; // 0x0030(0x0010)
    FString Param3; // 0x0040(0x0010)
    FString Param4; // 0x0050(0x0010)
    FText Remark; // 0x0060(0x0018)
    TArray<int32_t> ConditionIDArray; // 0x0078(0x0010)
    TArray<int64_t> ConditionGoalIDArray; // 0x0088(0x0010)
    TArray<uint64_t> ListParam; // 0x0098(0x0010)
    int32_t RequiredCount; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    FString IsAccumulativeTotal; // 0x00B0(0x0010)
    float TimeLimit; // 0x00C0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00C4(0x0004)
    TArray<EInGameBattleClassType> BattleClassTypeList; // 0x00C8(0x0010)
    TArray<int64_t> ExpertIDList; // 0x00D8(0x0010)
    TArray<uint32_t> BuffIdArr; // 0x00E8(0x0010)
    TArray<uint32_t> MapID; // 0x00F8(0x0010)
    TArray<uint32_t> GameMode; // 0x0108(0x0010)
    TArray<uint32_t> GameRule; // 0x0118(0x0010)
    TArray<uint64_t> MatchModeID; // 0x0128(0x0010)
    int64_t SpecifyBossID; // 0x0138(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHappinessExpQuestGroup (Size=0x60, Align=0x8)
struct FActivityHappinessExpQuestGroup : public FDescRowBase {
    int32_t GroupID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int64_t> QuestIDList; // 0x0018(0x0010)
    FText TabName; // 0x0028(0x0018)
    FString StartTime; // 0x0040(0x0010)
    FString EndTime; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHappinessExperimentProgress (Size=0x88, Align=0x8)
struct FActivityHappinessExperimentProgress : public FDescRowBase {
    int32_t ResearchProgressID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Comment; // 0x0018(0x0010)
    FText ResearchName; // 0x0028(0x0018)
    FText ResearchContent; // 0x0040(0x0018)
    int64_t ResearchReward; // 0x0058(0x0008)
    float ResearchNumber; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    FString ResearchProgressBG; // 0x0068(0x0010)
    FString ResearchProgressVO; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHomePage (Size=0x80, Align=0x8)
struct FActivityHomePage : public FTableRowBase {
    int64_t ActivityID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FString Info1; // 0x0028(0x0010)
    int32_t HomePage; // 0x0038(0x0004)
    int32_t OrderWeight; // 0x003C(0x0004)
    int32_t ScrollTime; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString StartTime; // 0x0048(0x0010)
    FString EndTime; // 0x0058(0x0010)
    int32_t JumpPageType; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FString SpecialLabel; // 0x0070(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkDialogues (Size=0x30, Align=0x8)
struct FActivityHvkDialogues : public FTableRowBase {
    FString DialogueID; // 0x0008(0x0010)
    int32_t Type; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t SpecialConditon; // 0x0020(0x0008)
    float PlayProbability; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkLines (Size=0x70, Align=0x8)
struct FActivityHvkLines : public FTableRowBase {
    FString LineID; // 0x0008(0x0010)
    FString Dialogue; // 0x0018(0x0010)
    FText Content; // 0x0028(0x0018)
    FText Speaker; // 0x0040(0x0018)
    FString Audio; // 0x0058(0x0010)
    float Duration; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkSiteCommencingTexts (Size=0x30, Align=0x8)
struct FActivityHvkSiteCommencingTexts : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FText Content; // 0x0010(0x0018)
    int64_t Time; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkSiteForumCharacters (Size=0x68, Align=0x8)
struct FActivityHvkSiteForumCharacters : public FTableRowBase {
    FString ID; // 0x0008(0x0010)
    FText Name; // 0x0018(0x0018)
    FText Department; // 0x0030(0x0018)
    FText Title; // 0x0048(0x0018)
    FName Avatar; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkSiteForumHackingPoints (Size=0x68, Align=0x8)
struct FActivityHvkSiteForumHackingPoints : public FTableRowBase {
    FString ID; // 0x0008(0x0010)
    int32_t Type; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText NAME; // 0x0020(0x0018)
    FString Value; // 0x0038(0x0010)
    FText DefaultCode; // 0x0048(0x0018)
    int32_t Hidden; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkSiteInfoSquares (Size=0x68, Align=0x8)
struct FActivityHvkSiteInfoSquares : public FTableRowBase {
    FString ID; // 0x0008(0x0010)
    int32_t Type; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText UpText; // 0x0020(0x0018)
    FText DownText; // 0x0038(0x0018)
    FName Icons; // 0x0050(0x0008)
    FString Conditon; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityHvkSiteTextAreas (Size=0x48, Align=0x8)
struct FActivityHvkSiteTextAreas : public FTableRowBase {
    FString ID; // 0x0008(0x0010)
    int64_t Position; // 0x0018(0x0008)
    FText Content; // 0x0020(0x0018)
    FString Condition; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityQuestion (Size=0x90, Align=0x8)
struct FActivityQuestion : public FTableRowBase {
    int64_t GoalID; // 0x0008(0x0008)
    FText Question; // 0x0010(0x0018)
    int32_t Answer; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FText Choice1; // 0x0030(0x0018)
    FText Choice2; // 0x0048(0x0018)
    FText Choice3; // 0x0060(0x0018)
    FText Choice4; // 0x0078(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityRow (Size=0x78, Align=0x8)
struct FActivityRow : public FTableRowBase {
    int64_t ActivityID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    FString Info1; // 0x0040(0x0010)
    int32_t ModeLeaning; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    int64_t RewardShowed1; // 0x0058(0x0008)
    int64_t RewardShowed2; // 0x0060(0x0008)
    int64_t RewardShowed3; // 0x0068(0x0008)
    int32_t TimeCountWay; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivitySBCNews (Size=0x60, Align=0x8)
struct FActivitySBCNews : public FTableRowBase {
    int64_t NewsID; // 0x0008(0x0008)
    int64_t ActivityID; // 0x0010(0x0008)
    FString Content; // 0x0018(0x0010)
    int64_t Sequence; // 0x0028(0x0008)
    int64_t Channel; // 0x0030(0x0008)
    int64_t IsIntro; // 0x0038(0x0008)
    FString Audio; // 0x0040(0x0010)
    FString SubtitleDuration; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivitySurveyCondition (Size=0x20, Align=0x8)
struct FActivitySurveyCondition : public FTableRowBase {
    int64_t SurveyID; // 0x0008(0x0008)
    FName Picture; // 0x0010(0x0008)
    int64_t Randompicture; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivitySurveyConstant (Size=0x18, Align=0x8)
struct FActivitySurveyConstant : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t Value; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivitySurveyOption (Size=0x40, Align=0x8)
struct FActivitySurveyOption : public FTableRowBase {
    int64_t OptionID; // 0x0008(0x0008)
    int64_t QuestionID; // 0x0010(0x0008)
    int64_t SortOrder; // 0x0018(0x0008)
    FText OptionText; // 0x0020(0x0018)
    int64_t Expression; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivitySurveyQuestion (Size=0x70, Align=0x8)
struct FActivitySurveyQuestion : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t SurveyID; // 0x0010(0x0008)
    int64_t QuestionID; // 0x0018(0x0008)
    int64_t SortOrder; // 0x0020(0x0008)
    int64_t Type; // 0x0028(0x0008)
    FText QuestionTag; // 0x0030(0x0018)
    FText QuestionText; // 0x0048(0x0018)
    int64_t MinSelectCount; // 0x0060(0x0008)
    int64_t MaxSelectCount; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityTaskRow (Size=0x80, Align=0x8)
struct FActivityTaskRow : public FTableRowBase {
    int64_t TaskID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    TArray<int64_t> ObjectiveList; // 0x0040(0x0010)
    int64_t Reward1ID; // 0x0050(0x0008)
    int32_t Reward1Num; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    int64_t Reward2ID; // 0x0060(0x0008)
    int32_t Reward2Num; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    int64_t JumpId; // 0x0070(0x0008)
    int64_t ModeTag; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityTeachingManual (Size=0x38, Align=0x8)
struct FActivityTeachingManual : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText Text; // 0x0010(0x0018)
    FString Picture; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityThemeEventTech (Size=0x30, Align=0x8)
struct FActivityThemeEventTech : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText Name; // 0x0010(0x0018)
    int32_t IsCoreTech; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ActivityWinterTreeConst (Size=0x40, Align=0x8)
struct FActivityWinterTreeConst : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    FString Value; // 0x0020(0x0010)
    FString Description; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AhsarahCardIdResMap (Size=0x28, Align=0x8)
struct FAhsarahCardIdResMap : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FString PokerTexture; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillTieredConfig (Size=0xC, Align=0x4)
struct FRankSkillTieredConfig {
    int32_t TieredID; // 0x0000(0x0004)
    int32_t CampUseNum; // 0x0004(0x0004)
    int32_t SkillCostAdd; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AirdropVehicleTieredConfig (Size=0x18, Align=0x8)
struct FAirdropVehicleTieredConfig {
    uint64_t VehicleID; // 0x0000(0x0008)
    TArray<FRankSkillTieredConfig> TieredConfigs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AirDropCampTieredConfig (Size=0x18, Align=0x8)
struct FAirDropCampTieredConfig {
    int32_t CampID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FAirdropVehicleTieredConfig> AirdropVehicleTieredConfigs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AnimAssetLQConfigRow (Size=0xB0, Align=0x8)
struct FAnimAssetLQConfigRow : public FDescRowBase {
    FName Name; // 0x0010(0x0008)
    TSoftObjectPtr<UAnimSequence> Sequence; // 0x0018(0x0028)
    UAnimBoneCompressionSettings* TargetCompressionSettings; // 0x0040(0x0008)
    int32_t RawSize; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FString HQTargetBoneSettingHandle; // 0x0050(0x0010)
    int32_t HQTargetBoneSettingHandleIndex; // 0x0060(0x0004)
    float HQMaxError; // 0x0064(0x0004)
    float HQAverageError; // 0x0068(0x0004)
    float HQMaxErrorTime; // 0x006C(0x0004)
    int32_t HQMaxErrorBoneIndex; // 0x0070(0x0004)
    int32_t HQCompressSize; // 0x0074(0x0004)
    float HQCompressSizeRatio; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
    FString LQTargetBoneSettingHandle; // 0x0080(0x0010)
    int32_t LQTargetBoneSettingHandleIndex; // 0x0090(0x0004)
    float LQMaxError; // 0x0094(0x0004)
    float LQAverageError; // 0x0098(0x0004)
    float LQMaxErrorTime; // 0x009C(0x0004)
    int32_t LQMaxErrorBoneIndex; // 0x00A0(0x0004)
    int32_t LQCompressSize; // 0x00A4(0x0004)
    float LQCompressSizeRatio; // 0x00A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00AC(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.AnimShowAssetData (Size=0x158, Align=0x8)
struct FAnimShowAssetData : public FDescRowBase {
    FName AnimShowID; // 0x0010(0x0008)
    bool bIsLevelSequence; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FName AnimShowName; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FSoftObjectPath AnimShowPath; // 0x0028(0x0018)
    FSoftObjectPath FemaleAnimShowPath; // 0x0040(0x0018)
    TMap<FName, FSoftObjectPath> AnimShowPathByID; // 0x0058(0x0050)
    TMap<FName, FName> HeroItemInfoMapForSeq; // 0x00A8(0x0050)
    TMap<FName, FName> HeroItemTagMap; // 0x00F8(0x0050)
    TArray<FName> HiddenNames; // 0x0148(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForceDataInfo (Size=0xB8, Align=0x8)
struct FArmedForceDataInfo : public FDescRowBase {
    int64_t ArmedForceId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FSoftObjectPath Icon; // 0x0030(0x0018)
    FString WeaponTypeList; // 0x0048(0x0010)
    FString WeaponList; // 0x0058(0x0010)
    int32_t AbilityId; // 0x0068(0x0004)
    FName RedeployHeroViewColorType; // 0x006C(0x0008)
    FLinearColor RedeployHeroViewColor; // 0x0074(0x0010)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
    FSoftObjectPath RedeployHeroViewArmBigIcon; // 0x0088(0x0018)
    FSoftObjectPath IconForRedeploy; // 0x00A0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForceMPPropListInfo (Size=0x70, Align=0x8)
struct FArmedForceMPPropListInfo : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    int32_t ArmedForceIDs; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText PropType; // 0x0020(0x0018)
    FText Name; // 0x0038(0x0018)
    int32_t PropCount; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FText Desc; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForceOutfitDataInfo (Size=0x68, Align=0x8)
struct FArmedForceOutfitDataInfo : public FDescRowBase {
    int64_t Key; // 0x0010(0x0008)
    int64_t ID; // 0x0018(0x0008)
    FText PresetTitle; // 0x0020(0x0018)
    int64_t ArmedForceID; // 0x0038(0x0008)
    int64_t Position; // 0x0040(0x0008)
    int64_t MinPrice; // 0x0048(0x0008)
    int64_t MaxPrice; // 0x0050(0x0008)
    int64_t ItemNum; // 0x0058(0x0008)
    int64_t MedicineType; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForcePresetTable (Size=0x48, Align=0x8)
struct FArmedForcePresetTable : public FDescRowBase {
    int64_t StyleId; // 0x0010(0x0008)
    FText StyleName; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForcePropListInfo (Size=0x90, Align=0x8)
struct FArmedForcePropListInfo : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    int32_t ArmedForceIDs; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText PropType; // 0x0020(0x0018)
    FText Name; // 0x0038(0x0018)
    int32_t MPCount; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FText MPDesc; // 0x0058(0x0018)
    int32_t SOLCD; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    FText SOLDesc; // 0x0078(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForcePropsInfo (Size=0xA8, Align=0x8)
struct FArmedForcePropsInfo : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    TArray<int32_t> GameMode; // 0x0018(0x0010)
    FText PropType; // 0x0028(0x0018)
    FText Name; // 0x0040(0x0018)
    int32_t MPCD; // 0x0058(0x0004)
    int32_t MPLimit; // 0x005C(0x0004)
    int32_t MPUseCount; // 0x0060(0x0004)
    int32_t MPDefaultNum; // 0x0064(0x0004)
    FText MPDesc; // 0x0068(0x0018)
    int32_t SOLCD; // 0x0080(0x0004)
    int32_t SOLLimit; // 0x0084(0x0004)
    int32_t SOLUseCount; // 0x0088(0x0004)
    int32_t SOLDefaultNum; // 0x008C(0x0004)
    FText SOLDesc; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForceWeaponListRow (Size=0x40, Align=0x8)
struct FArmedForceWeaponListRow : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    int32_t ArmedForceID; // 0x0014(0x0004)
    int64_t ExpertID; // 0x0018(0x0008)
    TArray<uint64_t> MPWeaponList; // 0x0020(0x0010)
    TArray<uint64_t> SOLWeaponList; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmedForceWeaponListRowSyncData (Size=0x20, Align=0x8)
struct FArmedForceWeaponListRowSyncData {
    uint32_t ID; // 0x0000(0x0004)
    int32_t ArmedForceID; // 0x0004(0x0004)
    int64_t ExpertID; // 0x0008(0x0008)
    TArray<uint64_t> MPWeaponList; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmorDurabilityDamageFormula (Size=0x30, Align=0x8)
struct FArmorDurabilityDamageFormula : public FDescRowBase {
    uint32_t FormualID; // 0x0010(0x0004)
    float DamageFator; // 0x0014(0x0004)
    float ArmorDefendFator; // 0x0018(0x0004)
    float RandomValue; // 0x001C(0x0004)
    float PenetrateFatorA; // 0x0020(0x0004)
    float ArmorFatorB; // 0x0024(0x0004)
    float ArmorMinusNumber60; // 0x0028(0x0004)
    float SumDivideNumberN; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmorPartLevelConfig (Size=0x8, Align=0x4)
struct FArmorPartLevelConfig {
    EArmorPartType PartType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ArmorLevel; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmorLevelConfig (Size=0x28, Align=0x8)
struct FArmorLevelConfig {
    EBaseArmorType BaseArmorType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t GlobalArmorLevel; // 0x0004(0x0004)
    TArray<FArmorPartLevelConfig> PartNames; // 0x0008(0x0010)
    uint8_t Pad_01[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmorRepairResultDetail (Size=0x10, Align=0x4)
struct FArmorRepairResultDetail {
    bool bCanRepair; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float NewArmorDurability; // 0x0004(0x0004)
    float NewArmorMaxDurability; // 0x0008(0x0004)
    float TotalRepairedDurabilityBeforeRepair; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ArmoryPresetData (Size=0x50, Align=0x8)
struct FArmoryPresetData : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t PresetID; // 0x0018(0x0008)
    TArray<int64_t> ItemID; // 0x0020(0x0010)
    int64_t ArmPrice; // 0x0030(0x0008)
    TArray<int64_t> ItemPrice; // 0x0038(0x0010)
    int64_t UnlockType; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ArtLevelVideoItem (Size=0x20, Align=0x8)
struct FArtLevelVideoItem {
    UBinkMediaPlayer* MediaPlayerPtr; // 0x0000(0x0008)
    FName MediaID; // 0x0008(0x0008)
    TArray<FString> CachedMediaUrls; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AssemblyPresetDataInfo (Size=0x58, Align=0x8)
struct FAssemblyPresetDataInfo : public FDescRowBase {
    int64_t Key; // 0x0010(0x0008)
    int64_t ID; // 0x0018(0x0008)
    FText PresetTitle; // 0x0020(0x0018)
    int64_t Position; // 0x0038(0x0008)
    int64_t ItemId; // 0x0040(0x0008)
    int64_t ItemQuality; // 0x0048(0x0008)
    int64_t ItemNum; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.AuctionPageInfo (Size=0x78, Align=0x8)
struct FAuctionPageInfo : public FDescRowBase {
    int32_t PageID; // 0x0010(0x0004)
    int32_t LabelNo1; // 0x0014(0x0004)
    int32_t LabelNo2; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText LabelNo1Name; // 0x0020(0x0018)
    FText LabelNo2Name; // 0x0038(0x0018)
    FString LabelNo2Icon; // 0x0050(0x0010)
    int32_t SubPageOrder; // 0x0060(0x0004)
    int32_t MainPageOrder; // 0x0064(0x0004)
    FString PageSubId; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.AuctionProp (Size=0x50, Align=0x8)
struct FAuctionProp : public FDescRowBase {
    uint64_t PropID; // 0x0010(0x0008)
    FText PropName; // 0x0018(0x0018)
    bool EnableRack; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    uint64_t CurrencyID; // 0x0038(0x0008)
    int32_t GuidePrice; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    uint64_t UnlockLv; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.AuctionRelatedSearch (Size=0x40, Align=0x8)
struct FAuctionRelatedSearch : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    FString RelatedIds; // 0x0018(0x0010)
    FText SimpleDescription; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.AvatarEmoteShowSequenceData (Size=0x68, Align=0x8)
struct FAvatarEmoteShowSequenceData : public FDescRowBase {
    FName AvatarID; // 0x0010(0x0008)
    TMap<FName, FSoftObjectPath> EmoteShowSequencePathMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.BDMajorRank (Size=0xA8, Align=0x8)
struct FBDMajorRank : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> SeasonIDs; // 0x0018(0x0010)
    FText Name; // 0x0028(0x0018)
    FText BDMajorRankDesc; // 0x0040(0x0018)
    FString NormalIcon; // 0x0058(0x0010)
    FString AbbrIcon; // 0x0068(0x0010)
    FString BDRankVideo; // 0x0078(0x0010)
    FString Rewards; // 0x0088(0x0010)
    FString BackGround; // 0x0098(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BDMinorRank (Size=0x68, Align=0x8)
struct FBDMinorRank : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t MajorRankID; // 0x0014(0x0004)
    TArray<int32_t> SeasonIDs; // 0x0018(0x0010)
    int32_t MinScore; // 0x0028(0x0004)
    int32_t MaxScore; // 0x002C(0x0004)
    FText Name; // 0x0030(0x0018)
    FString AbbrIcon; // 0x0048(0x0010)
    FString NormalIcon; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BDRankSettleShow (Size=0x68, Align=0x8)
struct FBDRankSettleShow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText PositiveDesc; // 0x0030(0x0018)
    FText NegativeDesc; // 0x0048(0x0018)
    int32_t ShowScore; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BDSeason (Size=0xD0, Align=0x8)
struct FBDSeason : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t Index; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText ShortName; // 0x0030(0x0018)
    FText SeasonDesc; // 0x0048(0x0018)
    FText SeasonDetailDesc; // 0x0060(0x0018)
    int32_t TimeDisplayDigit; // 0x0078(0x0004)
    uint8_t Pad_00[0x4]; // 0x007C(0x0004)
    FString StartTime; // 0x0080(0x0010)
    FString EndTime; // 0x0090(0x0010)
    FString StopRankTime; // 0x00A0(0x0010)
    FString UIStartTime; // 0x00B0(0x0010)
    FString UIEndTime; // 0x00C0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BHDCampaignInfo (Size=0x120, Align=0x8)
struct FBHDCampaignInfo : public FDescRowBase {
    uint64_t CampaignId; // 0x0010(0x0008)
    FText CampaignCode; // 0x0018(0x0018)
    FText CampaignDate; // 0x0030(0x0018)
    FText CampaignSerial; // 0x0048(0x0018)
    FText CampaignTitle; // 0x0060(0x0018)
    FText CampaignTime; // 0x0078(0x0018)
    FText CampaignLoc; // 0x0090(0x0018)
    FText CampaignDesc; // 0x00A8(0x0018)
    FText CampaignGoal; // 0x00C0(0x0018)
    FSoftObjectPath CampaignImageUrl; // 0x00D8(0x0018)
    FSoftObjectPath CampaignIconUrl; // 0x00F0(0x0018)
    FSoftObjectPath CampaignEntryUrl; // 0x0108(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BHDReward (Size=0x40, Align=0x8)
struct FBHDReward : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    FText ItemGetDesc; // 0x0018(0x0018)
    int64_t ActivityTaskGoal; // 0x0030(0x0008)
    bool bIsTeamReward; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.BPLvconfRow (Size=0x80, Align=0x8)
struct FBPLvconfRow : public FTableRowBase {
    int32_t LVSORTID; // 0x0008(0x0004)
    int32_t AreaID; // 0x000C(0x0004)
    int32_t SeasonId; // 0x0010(0x0004)
    int32_t Level; // 0x0014(0x0004)
    int32_t Exp; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t NoChargeAwardId1; // 0x0020(0x0008)
    int32_t NoChargeAwardNum1; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    int64_t NoChargeAwardId2; // 0x0030(0x0008)
    int32_t NoChargeAwardNum2; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
    int64_t ChargeAwardId1; // 0x0040(0x0008)
    int32_t ChargeAwardNum1; // 0x0048(0x0004)
    uint8_t Pad_03[0x4]; // 0x004C(0x0004)
    int64_t ChargeAwardId2; // 0x0050(0x0008)
    int32_t ChargeAwardNum2; // 0x0058(0x0004)
    uint8_t Pad_04[0x4]; // 0x005C(0x0004)
    int64_t ChargeAwardId3; // 0x0060(0x0008)
    int32_t ChargeAwardNum3; // 0x0068(0x0004)
    uint8_t Pad_05[0x4]; // 0x006C(0x0004)
    int64_t ChargeAwardId4; // 0x0070(0x0008)
    int32_t ChargeAwardNum4; // 0x0078(0x0004)
    uint8_t Pad_06[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BPMainReward (Size=0xD8, Align=0x8)
struct FBPMainReward : public FDescRowBase {
    int32_t GoodsType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString MajorItem; // 0x0018(0x0010)
    FString CommonItem1; // 0x0028(0x0010)
    FString CommonItem2; // 0x0038(0x0010)
    FString CommonItem3; // 0x0048(0x0010)
    FString CommonItem4; // 0x0058(0x0010)
    FString CommonItem5; // 0x0068(0x0010)
    FString CommonItem6; // 0x0078(0x0010)
    FString CommonItem7; // 0x0088(0x0010)
    FString CommonItem8; // 0x0098(0x0010)
    FString CommonItem9; // 0x00A8(0x0010)
    FString CommonItem10; // 0x00B8(0x0010)
    FString BgResources; // 0x00C8(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BPRewardTips (Size=0x178, Align=0x8)
struct FBPRewardTips : public FDescRowBase {
    int32_t TypeID; // 0x0010(0x0004)
    int32_t Gear; // 0x0014(0x0004)
    FText TypeName; // 0x0018(0x0018)
    int32_t SortIndex; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FString Text1; // 0x0038(0x0010)
    FString Text2; // 0x0048(0x0010)
    FString Text3; // 0x0058(0x0010)
    FString Text4; // 0x0068(0x0010)
    FString Text5; // 0x0078(0x0010)
    FString Text6; // 0x0088(0x0010)
    FString Text7; // 0x0098(0x0010)
    FString Text8; // 0x00A8(0x0010)
    FString Text9; // 0x00B8(0x0010)
    FString Text10; // 0x00C8(0x0010)
    FString Text11; // 0x00D8(0x0010)
    FString Text12; // 0x00E8(0x0010)
    FString Text13; // 0x00F8(0x0010)
    FString Text14; // 0x0108(0x0010)
    FString Text15; // 0x0118(0x0010)
    FString Text16; // 0x0128(0x0010)
    FString Text17; // 0x0138(0x0010)
    FString Text18; // 0x0148(0x0010)
    FString Text19; // 0x0158(0x0010)
    FString Text20; // 0x0168(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BPconfRow (Size=0x50, Align=0x8)
struct FBPconfRow : public FTableRowBase {
    int32_t BPSORTID; // 0x0008(0x0004)
    int32_t AreaID; // 0x000C(0x0004)
    int32_t SeasonId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t Paytype; // 0x0018(0x0008)
    int32_t BPPrice; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    int64_t BPLvPaytype; // 0x0028(0x0008)
    int32_t BPLvPrice; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
    FText BPName; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommercialBaseRow (Size=0x18, Align=0x8)
struct FCommercialBaseRow : public FDescRowBase {
    int32_t GoodsId; // 0x0010(0x0004)
    int32_t DisplayType; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BadgeData (Size=0xA0, Align=0x8)
struct FBadgeData : public FCommercialBaseRow {
    FString BadgeId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    int32_t BadgeLevel; // 0x0038(0x0004)
    bool IsDefUnlock; // 0x003C(0x0001)
    bool IsDefEquip; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FText BadgeName; // 0x0040(0x0018)
    FSoftObjectPath BadgeImage; // 0x0058(0x0018)
    FText BadgeDescription; // 0x0070(0x0018)
    int32_t SeasonTemplate; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    TArray<FText> TemplateDescription; // 0x0090(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BoneModifyInfo (Size=0x2C, Align=0x4)
struct FBoneModifyInfo {
    FName BoneName; // 0x0000(0x0008)
    FVector BoneTransformOffset; // 0x0008(0x000C)
    FRotator BoneRotationOffset; // 0x0014(0x000C)
    FVector BoneScaleOffset; // 0x0020(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterModifyBoneInfo (Size=0x10, Align=0x8)
struct FCharacterModifyBoneInfo {
    TArray<FBoneModifyInfo> LevelModifyBoneInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BagApparenceAdaptationRow (Size=0x30, Align=0x8)
struct FBagApparenceAdaptationRow : public FDescRowBase {
    TArray<FCharacterModifyBoneInfo> MaleDifLevelsModifyBoneInfos; // 0x0010(0x0010)
    TArray<FCharacterModifyBoneInfo> FemaleDifLevelsModifyBoneInfos; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ContainerFunctionRowBase (Size=0x40, Align=0x8)
struct FContainerFunctionRowBase : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    int32_t GainEquipPosLength; // 0x0018(0x0004)
    int32_t GainEquipPosWidth; // 0x001C(0x0004)
    int32_t TotalCapacity; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString ComplexSpaceDescription; // 0x0028(0x0010)
    bool bInRange; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.ContainerReplaceBuffAttributeOp (Size=0x10, Align=0x8)
struct FContainerReplaceBuffAttributeOp {
    uint64_t AttributeOpId; // 0x0000(0x0008)
    float Value; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ContainerBuffRow (Size=0x18, Align=0x8)
struct FContainerBuffRow {
    uint32_t BuffId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FContainerReplaceBuffAttributeOp> AttributeOperateIDs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BagFunctionBaseRow (Size=0x50, Align=0x8)
struct FBagFunctionBaseRow : public FContainerFunctionRowBase {
    TArray<FContainerBuffRow> AddBuffs; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BattleFieldMapItemInfoRow (Size=0x18, Align=0x8)
struct FBattleFieldMapItemInfoRow : public FTableRowBase {
    FVector Location; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattleFieldOnlyInGameQuestRow (Size=0xD0, Align=0x8)
struct FBattleFieldOnlyInGameQuestRow : public FDescRowBase {
    int64_t QuestID; // 0x0010(0x0008)
    EBattleFieldQuestType QuestType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FText Name; // 0x0020(0x0018)
    TMap<int64_t, bool> ObjectiveList; // 0x0038(0x0050)
    bool bIsOptionalTask; // 0x0088(0x0001)
    uint8_t Pad_01[0x3]; // 0x0089(0x0003)
    int32_t CompletOptionalNumber; // 0x008C(0x0004)
    bool bIsBindHolidayEventId; // 0x0090(0x0001)
    uint8_t Pad_02[0x3]; // 0x0091(0x0003)
    int32_t HolidayEventId; // 0x0094(0x0004)
    FString QuestAwardIcon; // 0x0098(0x0010)
    FString QuestAwardID; // 0x00A8(0x0010)
    FText FailurePrompt; // 0x00B8(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BattleFieldQuestObjectiveRow (Size=0x158, Align=0x8)
struct FBattleFieldQuestObjectiveRow : public FTableRowBase {
    int64_t ObjectiveID; // 0x0008(0x0008)
    int32_t Type; // 0x0010(0x0004)
    bool ShouldMustBeCompleted; // 0x0014(0x0001)
    bool IsComplexPropObjective; // 0x0015(0x0001)
    bool IsComplexWeaponObjective; // 0x0016(0x0001)
    uint8_t Pad_00[0x1]; // 0x0017(0x0001)
    FString Param1; // 0x0018(0x0010)
    FString Param1Desc; // 0x0028(0x0010)
    FString Param2; // 0x0038(0x0010)
    FString Param2Desc; // 0x0048(0x0010)
    FString Param3; // 0x0058(0x0010)
    FString Param3Desc; // 0x0068(0x0010)
    FString Param4; // 0x0078(0x0010)
    FString Param4Desc; // 0x0088(0x0010)
    TArray<uint64_t> ListParam; // 0x0098(0x0010)
    int32_t RequiredCount; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    TArray<int32_t> ConditionIDArray; // 0x00B0(0x0010)
    FText ObjectiveDesc; // 0x00C0(0x0018)
    FText BriefObjectiveDesc; // 0x00D8(0x0018)
    float TimeLimit; // 0x00F0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00F4(0x0004)
    int64_t PrerequestObjectiveID; // 0x00F8(0x0008)
    bool bIsHasMapRestrict; // 0x0100(0x0001)
    uint8_t Pad_03[0x7]; // 0x0101(0x0007)
    TArray<uint32_t> MapID; // 0x0108(0x0010)
    FVector Location; // 0x0118(0x000C)
    bool bShowTracking; // 0x0124(0x0001)
    uint8_t Pad_04[0x3]; // 0x0125(0x0003)
    FString MapMarker; // 0x0128(0x0010)
    bool ResetWhenQuestFailed; // 0x0138(0x0001)
    uint8_t Pad_05[0x7]; // 0x0139(0x0007)
    FText HelperTips; // 0x0140(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BattleFieldQuestRow (Size=0x230, Align=0x8)
struct FBattleFieldQuestRow : public FDescRowBase {
    int64_t QuestID; // 0x0010(0x0008)
    EBattleFieldQuestType QuestType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<uint32_t> MapID; // 0x0020(0x0010)
    bool bIsOptionalTask; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    int32_t CompletOptionalNumber; // 0x0034(0x0004)
    TArray<int64_t> PreviousIDList; // 0x0038(0x0010)
    bool IsConnectPrevious; // 0x0048(0x0001)
    bool ShouldAutoAccept; // 0x0049(0x0001)
    uint8_t Pad_02[0x2]; // 0x004A(0x0002)
    int32_t AcceptRequiredLevel; // 0x004C(0x0004)
    FString GiverID; // 0x0050(0x0010)
    FString EnderID; // 0x0060(0x0010)
    FString AcceptDiaIogID; // 0x0070(0x0010)
    FString RewardDialogID; // 0x0080(0x0010)
    bool ResetAllWhenFailed; // 0x0090(0x0001)
    bool ResetAllWhenSettlementFailed; // 0x0091(0x0001)
    uint8_t Pad_03[0x6]; // 0x0092(0x0006)
    TArray<EQuestGoalForbiddenType> QuestGoalForbiddenTypeArray; // 0x0098(0x0010)
    TArray<int32_t> QuestConditionIDArray; // 0x00A8(0x0010)
    TArray<int64_t> ObjectiveList; // 0x00B8(0x0010)
    TArray<int64_t> RewardList; // 0x00C8(0x0010)
    FText Name; // 0x00D8(0x0018)
    FString QuestAwardIcon; // 0x00F0(0x0010)
    FString QuestAwardID; // 0x0100(0x0010)
    FText Bulletin; // 0x0110(0x0018)
    FText Desc; // 0x0128(0x0018)
    FString QuestIcon; // 0x0140(0x0010)
    FString QuestImage; // 0x0150(0x0010)
    float ContractReward; // 0x0160(0x0004)
    float ContractLimitTime; // 0x0164(0x0004)
    int64_t ParentID; // 0x0168(0x0008)
    int32_t Yoffset; // 0x0170(0x0004)
    int32_t IsCG; // 0x0174(0x0004)
    FString CgPath; // 0x0178(0x0010)
    bool ShowRewardPrview; // 0x0188(0x0001)
    uint8_t Pad_04[0x7]; // 0x0189(0x0007)
    FString RewardNPCImage; // 0x0190(0x0010)
    FString RewardNPCJob; // 0x01A0(0x0010)
    FString RewardNPCName; // 0x01B0(0x0010)
    FString RewardNPCDesc; // 0x01C0(0x0010)
    TArray<int64_t> ShowCondition; // 0x01D0(0x0010)
    int32_t SpecialType; // 0x01E0(0x0004)
    uint8_t Pad_05[0x4]; // 0x01E4(0x0004)
    FString MapMarker; // 0x01E8(0x0010)
    int32_t QuestLifeType; // 0x01F8(0x0004)
    uint8_t Pad_06[0x4]; // 0x01FC(0x0004)
    FString QuestPath; // 0x0200(0x0010)
    FString AreaGiverID; // 0x0210(0x0010)
    int32_t WorldType; // 0x0220(0x0004)
    bool IsStandalone; // 0x0224(0x0001)
    bool IsInMapDetail; // 0x0225(0x0001)
    uint8_t Pad_07[0x2]; // 0x0226(0x0002)
    int32_t FrozenTimeAfterPreQuestReward; // 0x0228(0x0004)
    uint8_t Pad_08[0x4]; // 0x022C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattleFieldSectorAnchorIconConfigRow (Size=0x60, Align=0x8)
struct FBattleFieldSectorAnchorIconConfigRow : public FTableRowBase {
    FName SectorAnchorName; // 0x0008(0x0008)
    TSoftObjectPtr<UObject> SectorAnchorIcon; // 0x0010(0x0028)
    TSoftObjectPtr<UObject> SectorImageXIcon; // 0x0038(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassArchive (Size=0x40, Align=0x8)
struct FBattlePassArchive : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t SeasonID; // 0x0018(0x0008)
    int32_t MatchType; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FText ArchiveName; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassBonus (Size=0x28, Align=0x8)
struct FBattlePassBonus : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t SeasonID; // 0x0018(0x0008)
    float BonusRate; // 0x0020(0x0004)
    int32_t WeekExprLimit; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassClue (Size=0xC0, Align=0x8)
struct FBattlePassClue : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t ArchiveID; // 0x0014(0x0004)
    int64_t GoalID; // 0x0018(0x0008)
    int64_t FreeReward1; // 0x0020(0x0008)
    int32_t FreeRewardNum1; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    int64_t FreeReward2; // 0x0030(0x0008)
    int32_t FreeRewardNum2; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    int64_t PaidReward1; // 0x0040(0x0008)
    int32_t PaidRewardNum1; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
    int64_t PaidReward2; // 0x0050(0x0008)
    int32_t PaidRewardNum2; // 0x0058(0x0004)
    uint8_t Pad_03[0x4]; // 0x005C(0x0004)
    FText ClueTitle; // 0x0060(0x0018)
    FText ClueGoal; // 0x0078(0x0018)
    FText ClueBrief; // 0x0090(0x0018)
    FString ClueCover; // 0x00A8(0x0010)
    int32_t JumpId; // 0x00B8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00BC(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassExprCard (Size=0x20, Align=0x8)
struct FBattlePassExprCard : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t Expr; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassItemTransformData (Size=0x70, Align=0x8)
struct FBattlePassItemTransformData : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    EBattlePassItemTransformType Type; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FString Param; // 0x0020(0x0010)
    FString DisplayType; // 0x0030(0x0010)
    FVector Location; // 0x0040(0x000C)
    FRotator Rotation; // 0x004C(0x000C)
    FVector Scale; // 0x0058(0x000C)
    float DepthOfFieldSensorWidth; // 0x0064(0x0004)
    float DepthOfFieldFocalDistance; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassLevel (Size=0xF8, Align=0x8)
struct FBattlePassLevel : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t SeasonID; // 0x0018(0x0008)
    int32_t Level; // 0x0020(0x0004)
    int32_t IsCoreReward; // 0x0024(0x0004)
    int64_t FreeReward1; // 0x0028(0x0008)
    int32_t FreeRewardNum1; // 0x0030(0x0004)
    int32_t FreeSeasonExclusive1; // 0x0034(0x0004)
    int64_t FreeReward2; // 0x0038(0x0008)
    int32_t FreeRewardNum2; // 0x0040(0x0004)
    int32_t FreeSeasonExclusive2; // 0x0044(0x0004)
    int64_t FreeReward3; // 0x0048(0x0008)
    int32_t FreeRewardNum3; // 0x0050(0x0004)
    int32_t FreeSeasonExclusive3; // 0x0054(0x0004)
    int64_t PaidReward1; // 0x0058(0x0008)
    int32_t PaidRewardNum1; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    int64_t PaidReward2; // 0x0068(0x0008)
    int32_t PaidRewardNum2; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    int64_t PaidReward3; // 0x0078(0x0008)
    int32_t PaidRewardNum3; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
    int64_t UniversalReward1; // 0x0088(0x0008)
    int32_t UniversalRewardNum1; // 0x0090(0x0004)
    int32_t UniversalSeasonExclusive1; // 0x0094(0x0004)
    int64_t UniversalReward2; // 0x0098(0x0008)
    int32_t UniversalRewardNum2; // 0x00A0(0x0004)
    int32_t UniversalSeasonExclusive2; // 0x00A4(0x0004)
    int64_t SolReward1; // 0x00A8(0x0008)
    int32_t SolRewardNum1; // 0x00B0(0x0004)
    int32_t SolSeasonExclusive1; // 0x00B4(0x0004)
    int32_t EstimatedPrice1; // 0x00B8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00BC(0x0004)
    int64_t SolReward2; // 0x00C0(0x0008)
    int32_t SolRewardNum2; // 0x00C8(0x0004)
    int32_t SolSeasonExclusive2; // 0x00CC(0x0004)
    int32_t EstimatedPrice2; // 0x00D0(0x0004)
    uint8_t Pad_05[0x4]; // 0x00D4(0x0004)
    int64_t MpReward1; // 0x00D8(0x0008)
    int32_t MpRewardNum1; // 0x00E0(0x0004)
    int32_t MpSeasonExclusive1; // 0x00E4(0x0004)
    int64_t MpReward2; // 0x00E8(0x0008)
    int32_t MpRewardNum2; // 0x00F0(0x0004)
    int32_t MpSeasonExclusive2; // 0x00F4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassPack (Size=0x30, Align=0x8)
struct FBattlePassPack : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t SeasonID; // 0x0018(0x0008)
    int32_t Level; // 0x0020(0x0004)
    int32_t Price; // 0x0024(0x0004)
    int32_t OriginalPrice; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassSeason (Size=0x1C0, Align=0x8)
struct FBattlePassSeason : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    FString VideoName; // 0x0018(0x0010)
    int32_t Number; // 0x0028(0x0004)
    float SolExprRate; // 0x002C(0x0004)
    float MpExprRate; // 0x0030(0x0004)
    int32_t WeekExprLimit; // 0x0034(0x0004)
    int32_t MaxExprLimit; // 0x0038(0x0004)
    int32_t LevelExpr; // 0x003C(0x0004)
    int32_t CycleStartLevel; // 0x0040(0x0004)
    int32_t LevelsPerCycle; // 0x0044(0x0004)
    int64_t CycleReward; // 0x0048(0x0008)
    int32_t CycleRewardNum; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    int64_t FreeCycleReward; // 0x0058(0x0008)
    int32_t FreeCycleRewardNum; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    int64_t UniversalCycleReward; // 0x0068(0x0008)
    int32_t UniversalCycleRewardNum; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    int64_t SolCycleReward; // 0x0078(0x0008)
    int32_t SolCycleRewardNum; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
    int64_t MpCycleReward; // 0x0088(0x0008)
    int32_t MpCycleRewardNum; // 0x0090(0x0004)
    int32_t LevelPrice; // 0x0094(0x0004)
    int32_t CluePrice; // 0x0098(0x0004)
    int32_t BasePrice; // 0x009C(0x0004)
    int32_t AdvancedPrice; // 0x00A0(0x0004)
    int32_t SolPrice; // 0x00A4(0x0004)
    int32_t MpPrice; // 0x00A8(0x0004)
    int32_t UniversalPrice; // 0x00AC(0x0004)
    int32_t AdvancedLevel; // 0x00B0(0x0004)
    uint8_t Pad_04[0x4]; // 0x00B4(0x0004)
    int64_t BaseReward1; // 0x00B8(0x0008)
    int32_t BaseRewardNum1; // 0x00C0(0x0004)
    uint8_t Pad_05[0x4]; // 0x00C4(0x0004)
    int64_t BaseReward2; // 0x00C8(0x0008)
    int32_t BaseRewardNum2; // 0x00D0(0x0004)
    uint8_t Pad_06[0x4]; // 0x00D4(0x0004)
    int64_t BaseReward3; // 0x00D8(0x0008)
    int32_t BaseRewardNum3; // 0x00E0(0x0004)
    uint8_t Pad_07[0x4]; // 0x00E4(0x0004)
    int64_t BaseReward4; // 0x00E8(0x0008)
    int32_t BaseRewardNum4; // 0x00F0(0x0004)
    uint8_t Pad_08[0x4]; // 0x00F4(0x0004)
    int64_t BaseReward5; // 0x00F8(0x0008)
    int32_t BaseRewardNum5; // 0x0100(0x0004)
    uint8_t Pad_09[0x4]; // 0x0104(0x0004)
    int64_t AdvancedReward1; // 0x0108(0x0008)
    int32_t AdvancedRewardNum1; // 0x0110(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0114(0x0004)
    int64_t AdvancedReward2; // 0x0118(0x0008)
    int32_t AdvancedRewardNum2; // 0x0120(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0124(0x0004)
    int64_t AdvancedReward3; // 0x0128(0x0008)
    int32_t AdvancedRewardNum3; // 0x0130(0x0004)
    uint8_t Pad_0C[0x4]; // 0x0134(0x0004)
    int64_t AdvancedReward4; // 0x0138(0x0008)
    int32_t AdvancedRewardNum4; // 0x0140(0x0004)
    uint8_t Pad_0D[0x4]; // 0x0144(0x0004)
    int64_t AdvancedReward5; // 0x0148(0x0008)
    int32_t AdvancedRewardNum5; // 0x0150(0x0004)
    uint8_t Pad_0E[0x4]; // 0x0154(0x0004)
    int64_t SolShowReward1; // 0x0158(0x0008)
    int64_t SolShowReward2; // 0x0160(0x0008)
    int64_t SolShowReward3; // 0x0168(0x0008)
    int64_t SolShowReward4; // 0x0170(0x0008)
    int64_t MpShowReward1; // 0x0178(0x0008)
    int64_t MpShowReward2; // 0x0180(0x0008)
    int64_t MpShowReward3; // 0x0188(0x0008)
    int64_t MpShowReward4; // 0x0190(0x0008)
    int64_t UniversalShowReward1; // 0x0198(0x0008)
    int64_t UniversalShowReward2; // 0x01A0(0x0008)
    int64_t UniversalShowReward3; // 0x01A8(0x0008)
    int64_t UniversalShowReward4; // 0x01B0(0x0008)
    int64_t UniversalShowReward5; // 0x01B8(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.BattlePassUnlockItem (Size=0x48, Align=0x8)
struct FBattlePassUnlockItem : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    int32_t UnlockBPType; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t SeasonID; // 0x0020(0x0008)
    FString OwnedConvertReward; // 0x0028(0x0010)
    FString ExpireConvertReward; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BeHitAudioRow (Size=0x30, Align=0x8)
struct FBeHitAudioRow : public FDescRowBase {
    EBeHitedType BeHitedType; // 0x0010(0x0001)
    EDamageType DamageType; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    UGPAudioEventAsset* FPPBeHited_2DAudio; // 0x0018(0x0008)
    UGPAudioEventAsset* BeHitFromFPP_2DAudio; // 0x0020(0x0008)
    UGPAudioEventAsset* BeHit_3DAudio; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.BeaconfireRewards (Size=0x28, Align=0x8)
struct FBeaconfireRewards : public FDescRowBase {
    int32_t ActionLevel; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> PropArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BigMapWorldRangeInfo (Size=0x1C, Align=0x4)
struct FBigMapWorldRangeInfo {
    uint8_t Pad_00[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct /Script/DFMGlobalDefines.BinkFilePreloadRow (Size=0x30, Align=0x8)
struct FBinkFilePreloadRow : public FDescRowBase {
    bool bEnabled; // 0x0010(0x0001)
    bool bHDDOnly; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    int64_t PreloadBytes; // 0x0018(0x0008)
    TArray<FName> MediaIDs; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BlastExpertReportItem (Size=0x2, Align=0x1)
struct FBlastExpertReportItem {
    EBlastExpertReportType ReportType; // 0x0000(0x0001)
    bool bIsIntValue; // 0x0001(0x0001)
};

// ScriptStruct /Script/DFMGlobalDefines.BlastExpertReportDataRow (Size=0x28, Align=0x8)
struct FBlastExpertReportDataRow : public FDescRowBase {
    int64_t ExpertId; // 0x0010(0x0008)
    TArray<FBlastExpertReportItem> ReportItems; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BlastExpertReportValue (Size=0xC, Align=0x4)
struct FBlastExpertReportValue : public FBlastExpertReportItem {
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t IntValue; // 0x0004(0x0004)
    float FloatValue; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BlastGlobalConstTable (Size=0x38, Align=0x8)
struct FBlastGlobalConstTable : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FString Value; // 0x0018(0x0010)
    FString Desc; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BlindBox (Size=0xE0, Align=0x8)
struct FBlindBox : public FDescRowBase {
    FString ItemId; // 0x0010(0x0010)
    int32_t ConditionId; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText ItemName; // 0x0028(0x0018)
    FString LotteryPoolId; // 0x0040(0x0010)
    int32_t ConditionType; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FString ConditionArg; // 0x0058(0x0010)
    int32_t ConditionArg2; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
    FString ConditionArg3; // 0x0070(0x0010)
    int32_t ConditionArg4; // 0x0080(0x0004)
    uint8_t Pad_03[0x4]; // 0x0084(0x0004)
    FString ConditionArg5; // 0x0088(0x0010)
    int32_t Condition2Type; // 0x0098(0x0004)
    uint8_t Pad_04[0x4]; // 0x009C(0x0004)
    FString Condition2Arg; // 0x00A0(0x0010)
    int32_t Condition2Arg2; // 0x00B0(0x0004)
    uint8_t Pad_05[0x4]; // 0x00B4(0x0004)
    FString Condition2Arg3; // 0x00B8(0x0010)
    int32_t Condition2Arg4; // 0x00C8(0x0004)
    uint8_t Pad_06[0x4]; // 0x00CC(0x0004)
    FString Condition2Arg5; // 0x00D0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderBannerTextConfig (Size=0x1A8, Align=0x8)
struct FBlueprintPlunderBannerTextConfig {
    FText BannerText_BeAppeared; // 0x0000(0x0018)
    FText BannerText_BeingWanted; // 0x0018(0x0018)
    FText BannerText_BeingWanted_Enemy; // 0x0030(0x0018)
    FText BannerText_Deciphering; // 0x0048(0x0018)
    FText BannerText_Plunder; // 0x0060(0x0018)
    FText BannerText_EnemyCapture; // 0x0078(0x0018)
    FText BannerText_DecipherInterrupted; // 0x0090(0x0018)
    FText BannerText_DecipherInterruptedFailed; // 0x00A8(0x0018)
    FText BannerText_BeTakenOut; // 0x00C0(0x0018)
    FText BannerText_BeTakenOut_NotCopy; // 0x00D8(0x0018)
    FText BannerText_BeTakenOut_Lost; // 0x00F0(0x0018)
    FText Tournament_BeingWanted; // 0x0108(0x0018)
    FText Tournament_BeingWanted_Enemy; // 0x0120(0x0018)
    FText Tournament_Deciphering; // 0x0138(0x0018)
    FText Tournament_Plunder; // 0x0150(0x0018)
    FText Tournament_EnemyCapture; // 0x0168(0x0018)
    FText Tournament_BeTakenOut; // 0x0180(0x0018)
    float BannerTime_1in; // 0x0198(0x0004)
    float BannerTime_0in; // 0x019C(0x0004)
    float BannerTime_1inHD; // 0x01A0(0x0004)
    float BannerTime_0inHD; // 0x01A4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderDangerDistanceConfig (Size=0xC, Align=0x4)
struct FBlueprintPlunderDangerDistanceConfig {
    float DangerDistance_Level1; // 0x0000(0x0004)
    float DangerDistance_Level2; // 0x0004(0x0004)
    float DangerDistance_Level3; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderDropWeight (Size=0xC, Align=0x4)
struct FBlueprintPlunderDropWeight {
    FName MandelBrickID; // 0x0000(0x0008)
    int32_t Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderDropPool (Size=0x28, Align=0x8)
struct FBlueprintPlunderDropPool : public FDescRowBase {
    FName DropPoolID; // 0x0010(0x0008)
    TArray<FBlueprintPlunderDropWeight> BlueprintPlunderDropWeightList; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderMainHudTextConfig (Size=0xF0, Align=0x8)
struct FBlueprintPlunderMainHudTextConfig {
    FText HintText_Go2Station; // 0x0000(0x0018)
    FText HintText_ProtectTeammate; // 0x0018(0x0018)
    FText HintText_ManningStation; // 0x0030(0x0018)
    FText HintText_CopyMandelBrick; // 0x0048(0x0018)
    FText HintText_RetakeMandelBrick; // 0x0060(0x0018)
    FText HintText_GoGetMandelBrick; // 0x0078(0x0018)
    FText RewardsText_CopyMandelBrick; // 0x0090(0x0018)
    FText RewardsText_Waiting2Copy; // 0x00A8(0x0018)
    FText RewardsText_Copy; // 0x00C0(0x0018)
    FText RewardsText_EnemyCapture; // 0x00D8(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderModeConfig (Size=0x80, Align=0x8)
struct FBlueprintPlunderModeConfig {
    EBlueprintPlunderCustomModeType CustomModeType; // 0x0000(0x0001)
    bool bReplaceMandelBrickName; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FText MandelBrickName; // 0x0008(0x0018)
    TMap<FName, FText> PlunderTexts; // 0x0020(0x0050)
    bool bReplaceMandelBrickIcon; // 0x0070(0x0001)
    ESOLUIIconType MandelBrickIconType; // 0x0071(0x0001)
    bool bReplaceMandelBrickItemID; // 0x0072(0x0001)
    uint8_t Pad_01[0x1]; // 0x0073(0x0001)
    FName MandelBrickItemID; // 0x0074(0x0008)
    uint8_t Pad_02[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderProgressBarHudTextConfig (Size=0x60, Align=0x8)
struct FBlueprintPlunderProgressBarHudTextConfig {
    FText ProgressText_Destroying; // 0x0000(0x0018)
    FText ProgressText_Deciphering; // 0x0018(0x0018)
    FText ProgressText_CopyMandelBrick; // 0x0030(0x0018)
    FText ProgressText_PlunderSKU; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderTipsBoxTextConfig (Size=0xA8, Align=0x8)
struct FBlueprintPlunderTipsBoxTextConfig {
    FText MandelBrickName; // 0x0000(0x0018)
    FText MandelBrickStationName; // 0x0018(0x0018)
    FText FunctionText; // 0x0030(0x0018)
    FText DescText; // 0x0048(0x0018)
    FText FunctionText_SendOut; // 0x0060(0x0018)
    FText FunctionText_NoCopy; // 0x0078(0x0018)
    FText MandelBrickDescText; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BlueprintPlunderUIConfig (Size=0x60, Align=0x8)
struct FBlueprintPlunderUIConfig {
    FText PickUpBlueprint; // 0x0000(0x0018)
    FText DecipherBlueprint; // 0x0018(0x0018)
    FText PlunderBlueprint; // 0x0030(0x0018)
    FText CopyBlueprint; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BombDefusalMapModeConfig (Size=0x70, Align=0x8)
struct FBombDefusalMapModeConfig : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    int32_t GroupID; // 0x000C(0x0004)
    FText BDModeName; // 0x0010(0x0018)
    FText BDModeDesc; // 0x0028(0x0018)
    FSoftObjectPath BDModePic; // 0x0040(0x0018)
    FSoftObjectPath BDModePicAbbr; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossArchive (Size=0xD0, Align=0x8)
struct FBossArchive : public FTableRowBase {
    int32_t ArchiveID; // 0x0008(0x0004)
    int32_t UnlockQuestCondition; // 0x000C(0x0004)
    FText ArchiveName; // 0x0010(0x0018)
    bool IsBossUpgradeAudio; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FText SpeakerCN; // 0x0030(0x0018)
    FText LinesCN; // 0x0048(0x0018)
    FText Audio; // 0x0060(0x0018)
    FSoftObjectPath ArchiveBGImg; // 0x0078(0x0018)
    FString ArchiveBGImgUrl; // 0x0090(0x0010)
    FSoftObjectPath ArchiveIcon; // 0x00A0(0x0018)
    FText ArchiveDesc; // 0x00B8(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossDesmoulinEmailCondGroup (Size=0x20, Align=0x8)
struct FBossDesmoulinEmailCondGroup : public FTableRowBase {
    int32_t CondGroupID; // 0x0008(0x0004)
    int32_t CondType; // 0x000C(0x0004)
    TArray<int32_t> CondParams; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BossDesmoulinEmailConfig (Size=0x120, Align=0x8)
struct FBossDesmoulinEmailConfig : public FTableRowBase {
    int32_t EmailID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText SenderName; // 0x0010(0x0018)
    FText SenderTitle; // 0x0028(0x0018)
    FText SenderEmail; // 0x0040(0x0018)
    FText RecipientName; // 0x0058(0x0018)
    FText RecipientEmail; // 0x0070(0x0018)
    int64_t Timestamp; // 0x0088(0x0008)
    FText Title; // 0x0090(0x0018)
    TArray<FSoftObjectPath> ContentImages; // 0x00A8(0x0010)
    TArray<FText> ContentTexts; // 0x00B8(0x0010)
    int32_t EmailType; // 0x00C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)
    int64_t BossRewardID; // 0x00D0(0x0008)
    int32_t CondGroupID; // 0x00D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00DC(0x0004)
    TArray<int32_t> ReplyIDs; // 0x00E0(0x0010)
    FText InboxEmailTime; // 0x00F0(0x0018)
    FText EmailDetailTime; // 0x0108(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossDesmoulinEmailReplyOption (Size=0x60, Align=0x8)
struct FBossDesmoulinEmailReplyOption : public FTableRowBase {
    int32_t ReplyID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText OptionText; // 0x0010(0x0018)
    FSoftObjectPath OptionIcon; // 0x0028(0x0018)
    FText ReplyText; // 0x0040(0x0018)
    int32_t FollowUpEmailID; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BossDesmoulinGuide (Size=0x58, Align=0x8)
struct FBossDesmoulinGuide : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText GuideTitle; // 0x0010(0x0018)
    FText GuideSmallTitle; // 0x0028(0x0018)
    FText GuideDesc; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossDesmoulinLevel (Size=0x158, Align=0x8)
struct FBossDesmoulinLevel : public FTableRowBase {
    int32_t Level; // 0x0008(0x0004)
    int32_t Experience; // 0x000C(0x0004)
    int32_t MajorPhaseID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText MajorPhaseDesc; // 0x0018(0x0018)
    int32_t MinorPhaseID; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText MinorPhaseDesc; // 0x0038(0x0018)
    int32_t IsKeyReward; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    int64_t Reward1ID; // 0x0058(0x0008)
    int32_t Reward1Num; // 0x0060(0x0004)
    int32_t Reward1BindType; // 0x0064(0x0004)
    int32_t Reward1Exclusive; // 0x0068(0x0004)
    uint8_t Pad_03[0x4]; // 0x006C(0x0004)
    int64_t Reward2ID; // 0x0070(0x0008)
    int32_t Reward2Num; // 0x0078(0x0004)
    int32_t Reward2BindType; // 0x007C(0x0004)
    int32_t Reward2Exclusive; // 0x0080(0x0004)
    uint8_t Pad_04[0x4]; // 0x0084(0x0004)
    int64_t Reward3ID; // 0x0088(0x0008)
    int32_t Reward3Num; // 0x0090(0x0004)
    int32_t Reward3BindType; // 0x0094(0x0004)
    int32_t Reward3Exclusive; // 0x0098(0x0004)
    uint8_t Pad_05[0x4]; // 0x009C(0x0004)
    int64_t Reward4ID; // 0x00A0(0x0008)
    int32_t Reward4Num; // 0x00A8(0x0004)
    int32_t Reward4BindType; // 0x00AC(0x0004)
    int32_t Reward4Exclusive; // 0x00B0(0x0004)
    uint8_t Pad_06[0x4]; // 0x00B4(0x0004)
    int64_t Formula1ID; // 0x00B8(0x0008)
    FSoftObjectPath Formula1Image; // 0x00C0(0x0018)
    FText Formula1Name; // 0x00D8(0x0018)
    FText Formula1Desc; // 0x00F0(0x0018)
    int64_t Formula2ID; // 0x0108(0x0008)
    FSoftObjectPath Formula2Image; // 0x0110(0x0018)
    FText Formula2Name; // 0x0128(0x0018)
    FText Formula2Desc; // 0x0140(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossDesmoulinReward (Size=0x60, Align=0x8)
struct FBossDesmoulinReward : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t ItemID; // 0x0010(0x0008)
    FString ItemName; // 0x0018(0x0010)
    int32_t IsExclusive; // 0x0028(0x0004)
    int32_t ExclusiveWeight; // 0x002C(0x0004)
    int32_t DropWeight; // 0x0030(0x0004)
    int32_t RewardNum; // 0x0034(0x0004)
    int32_t BindType; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString VO; // 0x0040(0x0010)
    FString Remark; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BossHomepageBackground (Size=0x40, Align=0x8)
struct FBossHomepageBackground : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FSoftObjectPath PrologueQuestlockedBgPath; // 0x0010(0x0018)
    FSoftObjectPath PrologueQuestUnlockedBgPath; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossLocInfo (Size=0x30, Align=0x8)
struct FBossLocInfo {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName IconName; // 0x0004(0x0008)
    float SphereRadius; // 0x000C(0x0004)
    FVector Center; // 0x0010(0x000C)
    int32_t OwnerTeamID; // 0x001C(0x0004)
    int32_t NetGUID; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    AActor* BossActor; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.BossQuestRewards (Size=0x28, Align=0x8)
struct FBossQuestRewards : public FTableRowBase {
    int64_t BossRewardID; // 0x0008(0x0008)
    int32_t BossLineID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> QuestRewardIDs; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BossSaeedGuide (Size=0x58, Align=0x8)
struct FBossSaeedGuide : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText GuideTitle; // 0x0010(0x0018)
    FText GuideSmallTitle; // 0x0028(0x0018)
    FText GuideDesc; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossSaeedLevel (Size=0x50, Align=0x8)
struct FBossSaeedLevel : public FTableRowBase {
    int32_t Level; // 0x0008(0x0004)
    int32_t Experience; // 0x000C(0x0004)
    int32_t MajorPhaseID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText MajorPhaseDesc; // 0x0018(0x0018)
    int32_t MinorPhaseID; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText MinorPhaseDesc; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.BossUpgradeAudio (Size=0x70, Align=0x8)
struct FBossUpgradeAudio : public FTableRowBase {
    int32_t Sequence; // 0x0008(0x0004)
    int32_t EffectiveLevel; // 0x000C(0x0004)
    FText AudioTitleCN; // 0x0010(0x0018)
    FText SpeakerCN; // 0x0028(0x0018)
    FText LinesCN; // 0x0040(0x0018)
    FText Audio; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TeamRebornOffset (Size=0x8, Align=0x4)
struct FTeamRebornOffset {
    float Radius; // 0x0000(0x0004)
    float DeltaYaw; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BreakthroughRebornConfigByTagRow (Size=0x330, Align=0x8)
struct FBreakthroughRebornConfigByTagRow : public FDescRowBase {
    FName RebornConfigTag; // 0x0010(0x0008)
    TMap<EEstimateName, FEstimateNameScore> SectorAnchorEstimateNames; // 0x0018(0x0050)
    float SectorAnchorEstimateOffest; // 0x0068(0x0004)
    float SectorAnchorEnterDangerousPlayerAliveTimeLimit; // 0x006C(0x0004)
    float SectorAnchorDangerousSpawnAreaAdditionalWeight; // 0x0070(0x0004)
    float SectorAnchorChooseSafeSpawnAreaWeightThreshold; // 0x0074(0x0004)
    float DangerousDuration; // 0x0078(0x0004)
    float SameTeamLeaderReduce; // 0x007C(0x0004)
    float PointBaseForLastEnemyReborneTime; // 0x0080(0x0004)
    bool bIsUseDeathInfoOfNearWhenCalcRebronEstimate; // 0x0084(0x0001)
    uint8_t Pad_00[0x3]; // 0x0085(0x0003)
    float WeightOfDeathInfoScore; // 0x0088(0x0004)
    float MaxDistanceOfEffectiveDeathWhenCalcRebronEstimate; // 0x008C(0x0004)
    float MaxTimeOfEffectiveDeathWhenCalcRebronEstimate; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    TMap<FName, FSpawnAreaConfig> SectorAnchorDedicateRebornConfig; // 0x0098(0x0050)
    TMap<EEstimateName, FEstimateNameScore> SectorCampEstimateNames; // 0x00E8(0x0050)
    float SectorCampEstimateOffest; // 0x0138(0x0004)
    uint8_t Pad_02[0x4]; // 0x013C(0x0004)
    TArray<FTeamRebornOffset> TeamRebornOffsets; // 0x0140(0x0010)
    float TeamRebornNavMeshCheckRange; // 0x0150(0x0004)
    uint8_t Pad_03[0x4]; // 0x0154(0x0004)
    TMap<EEstimateName, FEstimateNameScore> TeamEstimateNames; // 0x0158(0x0050)
    TArray<FTeamRebornOffset> RebornFlagRebornOffsets; // 0x01A8(0x0010)
    TMap<EEstimateName, FEstimateNameScore> RebornFlagEstimateNames; // 0x01B8(0x0050)
    float RebornFlagNavMeshCheckRange; // 0x0208(0x0004)
    uint8_t Pad_04[0x4]; // 0x020C(0x0004)
    TArray<int32_t> HightCheck; // 0x0210(0x0010)
    bool UseDonwTrace; // 0x0220(0x0001)
    uint8_t Pad_05[0x3]; // 0x0221(0x0003)
    float InjuredTimeLimit; // 0x0224(0x0004)
    float AirHitTimeLimit; // 0x0228(0x0004)
    float FireTimeLimit; // 0x022C(0x0004)
    float AimTimeLimit; // 0x0230(0x0004)
    float NearEnemyDistanceLimit; // 0x0234(0x0004)
    float MapFootSoldierRedeployTime; // 0x0238(0x0004)
    bool bIsEnableSightDetectionForAllEnemies; // 0x023C(0x0001)
    bool bIsEnableFourMoreXRayChecksForCalc; // 0x023D(0x0001)
    uint8_t Pad_06[0x2]; // 0x023E(0x0002)
    float ScoreThresholdForOptimizedPerformance; // 0x0240(0x0004)
    float DangerDistanceOfEnemy; // 0x0244(0x0004)
    bool bIsUseDeathInfoOfNearWhenCalcTeamRebronEstimate; // 0x0248(0x0001)
    uint8_t Pad_07[0x3]; // 0x0249(0x0003)
    float WeightOfDeathInfoScoreWhenCalcTeamRebronEstimate; // 0x024C(0x0004)
    float MaxDistanceOfEffectiveDeathWhenCalcTeamRebronEstimate; // 0x0250(0x0004)
    float MaxTimeOfEffectiveDeathWhenCalcTeamRebronEstimate; // 0x0254(0x0004)
    TSoftObjectPtr<UCurveFloat> RebornCameraLocCurve; // 0x0258(0x0028)
    TSoftObjectPtr<UCurveVector> RebornCameraRotationCurveAxis; // 0x0280(0x0028)
    TSoftObjectPtr<UCurveFloat> RebornCameraFovCurve; // 0x02A8(0x0028)
    float RebornCameraSwitchToFPPTime; // 0x02D0(0x0004)
    float RebornRisingTime; // 0x02D4(0x0004)
    TSoftObjectPtr<UCurveFloat> RedeployCameraLocCurve; // 0x02D8(0x0028)
    TSoftObjectPtr<UCurveFloat> RedeployCameraRotationCurve; // 0x0300(0x0028)
    float RedeployLandingTime; // 0x0328(0x0004)
    float RedeployAfterLandProtectTime; // 0x032C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BreakthroughRebornConfigRow (Size=0x338, Align=0x8)
struct FBreakthroughRebornConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    FName InGameMapID; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<EEstimateName, FEstimateNameScore> SectorAnchorEstimateNames; // 0x0020(0x0050)
    float SectorAnchorEstimateOffest; // 0x0070(0x0004)
    float SectorAnchorEnterDangerousPlayerAliveTimeLimit; // 0x0074(0x0004)
    float SectorAnchorDangerousSpawnAreaAdditionalWeight; // 0x0078(0x0004)
    float SectorAnchorChooseSafeSpawnAreaWeightThreshold; // 0x007C(0x0004)
    float DangerousDuration; // 0x0080(0x0004)
    float SameTeamLeaderReduce; // 0x0084(0x0004)
    float PointBaseForLastEnemyReborneTime; // 0x0088(0x0004)
    bool bIsUseDeathInfoOfNearWhenCalcRebronEstimate; // 0x008C(0x0001)
    uint8_t Pad_01[0x3]; // 0x008D(0x0003)
    float WeightOfDeathInfoScore; // 0x0090(0x0004)
    float MaxDistanceOfEffectiveDeathWhenCalcRebronEstimate; // 0x0094(0x0004)
    float MaxTimeOfEffectiveDeathWhenCalcRebronEstimate; // 0x0098(0x0004)
    uint8_t Pad_02[0x4]; // 0x009C(0x0004)
    TMap<FName, FSpawnAreaConfig> SectorAnchorDedicateRebornConfig; // 0x00A0(0x0050)
    TMap<EEstimateName, FEstimateNameScore> SectorCampEstimateNames; // 0x00F0(0x0050)
    float SectorCampEstimateOffest; // 0x0140(0x0004)
    uint8_t Pad_03[0x4]; // 0x0144(0x0004)
    TArray<FTeamRebornOffset> TeamRebornOffsets; // 0x0148(0x0010)
    float TeamRebornNavMeshCheckRange; // 0x0158(0x0004)
    uint8_t Pad_04[0x4]; // 0x015C(0x0004)
    TMap<EEstimateName, FEstimateNameScore> TeamEstimateNames; // 0x0160(0x0050)
    TArray<FTeamRebornOffset> RebornFlagRebornOffsets; // 0x01B0(0x0010)
    TMap<EEstimateName, FEstimateNameScore> RebornFlagEstimateNames; // 0x01C0(0x0050)
    float RebornFlagNavMeshCheckRange; // 0x0210(0x0004)
    uint8_t Pad_05[0x4]; // 0x0214(0x0004)
    TArray<int32_t> HightCheck; // 0x0218(0x0010)
    bool UseDonwTrace; // 0x0228(0x0001)
    uint8_t Pad_06[0x3]; // 0x0229(0x0003)
    float InjuredTimeLimit; // 0x022C(0x0004)
    float AirHitTimeLimit; // 0x0230(0x0004)
    float FireTimeLimit; // 0x0234(0x0004)
    float AimTimeLimit; // 0x0238(0x0004)
    float NearEnemyDistanceLimit; // 0x023C(0x0004)
    float MapFootSoldierRedeployTime; // 0x0240(0x0004)
    bool bIsEnableSightDetectionForAllEnemies; // 0x0244(0x0001)
    bool bIsEnableFourMoreXRayChecksForCalc; // 0x0245(0x0001)
    uint8_t Pad_07[0x2]; // 0x0246(0x0002)
    float ScoreThresholdForOptimizedPerformance; // 0x0248(0x0004)
    float DangerDistanceOfEnemy; // 0x024C(0x0004)
    bool bIsUseDeathInfoOfNearWhenCalcTeamRebronEstimate; // 0x0250(0x0001)
    uint8_t Pad_08[0x3]; // 0x0251(0x0003)
    float WeightOfDeathInfoScoreWhenCalcTeamRebronEstimate; // 0x0254(0x0004)
    float MaxDistanceOfEffectiveDeathWhenCalcTeamRebronEstimate; // 0x0258(0x0004)
    float MaxTimeOfEffectiveDeathWhenCalcTeamRebronEstimate; // 0x025C(0x0004)
    TSoftObjectPtr<UCurveFloat> RebornCameraLocCurve; // 0x0260(0x0028)
    TSoftObjectPtr<UCurveVector> RebornCameraRotationCurveAxis; // 0x0288(0x0028)
    TSoftObjectPtr<UCurveFloat> RebornCameraFovCurve; // 0x02B0(0x0028)
    float RebornCameraSwitchToFPPTime; // 0x02D8(0x0004)
    float RebornRisingTime; // 0x02DC(0x0004)
    TSoftObjectPtr<UCurveFloat> RedeployCameraLocCurve; // 0x02E0(0x0028)
    TSoftObjectPtr<UCurveFloat> RedeployCameraRotationCurve; // 0x0308(0x0028)
    float RedeployLandingTime; // 0x0330(0x0004)
    float RedeployAfterLandProtectTime; // 0x0334(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BreakthroughSpawnAreaAlterScoreListConfigRow (Size=0x38, Align=0x8)
struct FBreakthroughSpawnAreaAlterScoreListConfigRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    EDFMGamePlaySubMode SubGameMode; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<float> SpawnAreaAlterScoreList; // 0x0018(0x0010)
    TArray<int32_t> BigEventSpecialSectorIdList; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BreakthroughTextTypeConfigRow (Size=0x18, Align=0x8)
struct FBreakthroughTextTypeConfigRow : public FTableRowBase {
    EBreakthroughTextType TextType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName TextStyleName; // 0x000C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BreakthroughUIColorConfigRow (Size=0x20, Align=0x8)
struct FBreakthroughUIColorConfigRow : public FTableRowBase {
    EBreakthroughUIColorType ColorType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FLinearColor LinearColor; // 0x000C(0x0010)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.BreakthroughUIIconConfigRow (Size=0x50, Align=0x8)
struct FBreakthroughUIIconConfigRow : public FTableRowBase {
    EBreakthroughUIIconType IconType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TSoftObjectPtr<UObject> IconPath; // 0x0010(0x0028)
    FVector2D IconSize; // 0x0038(0x0008)
    FLinearColor IconColor; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BreastPlateAdaptationRow (Size=0x30, Align=0x8)
struct FBreastPlateAdaptationRow : public FDescRowBase {
    TArray<FCharacterModifyBoneInfo> MaleDifLevelsModifyBoneInfos; // 0x0010(0x0010)
    TArray<FCharacterModifyBoneInfo> FemaleDifLevelsModifyBoneInfos; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.BuffActionConfig (Size=0xC, Align=0x4)
struct FBuffActionConfig {
    EBuffActionTriggerType TriggerType; // 0x0000(0x0001)
    EBuffAction BuffAction; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float Param01; // 0x0004(0x0004)
    float Param02; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CabinetShelf (Size=0xB0, Align=0x8)
struct FCabinetShelf : public FDescRowBase {
    int64_t ThemeID; // 0x0010(0x0008)
    FText ThemeTitle; // 0x0018(0x0018)
    FSoftObjectPath ThemeIcon; // 0x0030(0x0018)
    FString ThemeCDNImg; // 0x0048(0x0010)
    int32_t FigureSlotNum; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    TMap<int32_t, int64_t> SpecificFigureIDsMap; // 0x0060(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CapacitorRoomEdge (Size=0x14, Align=0x4)
struct FCapacitorRoomEdge {
    FName SrcRoomGroup; // 0x0000(0x0008)
    FName DstRoomGroup; // 0x0008(0x0008)
    float Weight; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CapacitorRoomChainStep (Size=0x18, Align=0x8)
struct FCapacitorRoomChainStep {
    float Probability; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FCapacitorRoomEdge> Edges; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CapacitorRoomExpectationTableRow (Size=0x50, Align=0x8)
struct FCapacitorRoomExpectationTableRow : public FTableRowBase {
    int32_t UniqueID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<int32_t> MapIDs; // 0x0010(0x0010)
    FName RoomId; // 0x0020(0x0008)
    int32_t RoomRank; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<int32_t> BoxIDs; // 0x0030(0x0010)
    float SpawnExpectation; // 0x0040(0x0004)
    FVector2D FloatingCoefficient; // 0x0044(0x0008)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CapacitorRoomGraphTableRow (Size=0x30, Align=0x8)
struct FCapacitorRoomGraphTableRow : public FTableRowBase {
    TArray<int32_t> MapIDs; // 0x0008(0x0010)
    FName StartGroupName; // 0x0018(0x0008)
    TArray<FCapacitorRoomChainStep> Steps; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CapacitorRoomRankTableRow (Size=0x70, Align=0x8)
struct FCapacitorRoomRankTableRow : public FTableRowBase {
    TArray<int32_t> MapIDs; // 0x0008(0x0010)
    int32_t CurrentStepIndex; // 0x0018(0x0004)
    int32_t CurrentRank; // 0x001C(0x0004)
    TMap<int32_t, float> NextStepRanks; // 0x0020(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CardSleeveSkinDataRow (Size=0x98, Align=0x8)
struct FCardSleeveSkinDataRow : public FDescRowBase {
    uint64_t SkinID; // 0x0010(0x0008)
    uint64_t CardSleeveID; // 0x0018(0x0008)
    uint64_t SeasonID; // 0x0020(0x0008)
    FText SkinDes; // 0x0028(0x0018)
    bool OpenCollection; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    uint32_t ResourceType; // 0x0044(0x0004)
    TArray<FString> StartTime; // 0x0048(0x0010)
    TArray<FString> EndTime; // 0x0058(0x0010)
    TArray<FText> VideosName; // 0x0068(0x0010)
    TArray<FText> VideosDes; // 0x0078(0x0010)
    TArray<FString> VideosPath; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CarrayItem_HealArmorConfig (Size=0x18, Align=0x8)
struct FCarrayItem_HealArmorConfig : public FDescRowBase {
    int32_t Level; // 0x0010(0x0004)
    int32_t HealArmor; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CarrayItemsData (Size=0x90, Align=0x8)
struct FCarrayItemsData : public FDescRowBase {
    uint64_t Id; // 0x0010(0x0008)
    int32_t SerialNum; // 0x0018(0x0004)
    ECarrayItemsType CarrayItemType; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    uint64_t ProtoTypeItemId; // 0x0020(0x0008)
    int32_t MaxNum; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FText ItemName; // 0x0030(0x0018)
    FText EffectDesc; // 0x0048(0x0018)
    FText Desc; // 0x0060(0x0018)
    FSoftObjectPath IconPath; // 0x0078(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterMaterialParameterCollection (Size=0x24, Align=0x4)
struct FCharacterMaterialParameterCollection {
    float AddLightInttensity; // 0x0000(0x0004)
    float CharacterEdgeLightSwitch; // 0x0004(0x0004)
    float MinAddLightIntensity; // 0x0008(0x0004)
    float MaxAddLightIntensity; // 0x000C(0x0004)
    float MinBaseColorWieght; // 0x0010(0x0004)
    float MaxBaseColorWieght; // 0x0014(0x0004)
    float BaseColorAddLumi; // 0x0018(0x0004)
    float CharacterContrastFarDist; // 0x001C(0x0004)
    float CharacterContrastNearDist; // 0x0020(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAmbientLightParms (Size=0x1C, Align=0x4)
struct FCharacterAmbientLightParms {
    float BaseColorFator; // 0x0000(0x0004)
    float EmissiveFator; // 0x0004(0x0004)
    float DistanceOffset; // 0x0008(0x0004)
    float OtherFator1; // 0x000C(0x0004)
    float OtherFator2; // 0x0010(0x0004)
    float OtherFator3; // 0x0014(0x0004)
    float OtherFator4; // 0x0018(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAmbientLightGroupDataRow (Size=0x58, Align=0x8)
struct FCharacterAmbientLightGroupDataRow : public FDescRowBase {
    AttributeAdditionType GameplayModOp; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FCharacterAmbientLightParms LightParms; // 0x0014(0x001C)
    FCharacterMaterialParameterCollection MPCParms; // 0x0030(0x0024)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAnimDataRow (Size=0xC8, Align=0x8)
struct FCharacterAnimDataRow : public FDescRowBase {
    TMap<FName, TSoftObjectPtr<UAnimSequenceBase>> HallAnimations; // 0x0010(0x0050)
    TMap<FName, FCharacterAnimPreviewHD> HallCharacterPreviewAnims; // 0x0060(0x0050)
    FName AvatarId; // 0x00B0(0x0008)
    FName WeaponId; // 0x00B8(0x0008)
    FName AnimSetOverride; // 0x00C0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAnimPreviewHD (Size=0x50, Align=0x8)
struct FCharacterAnimPreviewHD {
    TMap<ECharacterAvatarPart, TSoftObjectPtr<UAnimSequenceBase>> HallPreviewAnims; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAnimShowData (Size=0x80, Align=0x8)
struct FCharacterAnimShowData : public FCommercialBaseRow {
    FName AnimShowID; // 0x0018(0x0008)
    TArray<FName> BelongedHeroIDs; // 0x0020(0x0010)
    bool IsDefUnlock; // 0x0030(0x0001)
    bool IsDefEquip; // 0x0031(0x0001)
    uint8_t Pad_00[0x2]; // 0x0032(0x0002)
    FName Title; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FText AnimShowName; // 0x0040(0x0018)
    int32_t Level; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
    FSoftObjectPath AnimShowImage; // 0x0060(0x0018)
    bool IsUseLobby; // 0x0078(0x0001)
    uint8_t Pad_03[0x7]; // 0x0079(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAppearanceAdaptationDataRow (Size=0x50, Align=0x8)
struct FCharacterAppearanceAdaptationDataRow : public FDescRowBase {
    FName ItemId; // 0x0010(0x0008)
    int32_t PriorityWearPosition_Head; // 0x0018(0x0004)
    int32_t PriorityWearPosition_Face; // 0x001C(0x0004)
    int32_t PriorityWearPosition_Eyes; // 0x0020(0x0004)
    int32_t PriorityWearPosition_Ears; // 0x0024(0x0004)
    int32_t PriorityWearPosition_Neck; // 0x0028(0x0004)
    int32_t PriorityWearPosition_Shoulders; // 0x002C(0x0004)
    int32_t PriorityWearPosition_UpperInner; // 0x0030(0x0004)
    int32_t PriorityWearPosition_UpperOuter; // 0x0034(0x0004)
    int32_t PriorityWearPosition_Lower; // 0x0038(0x0004)
    int32_t PriorityWearPosition_Bag; // 0x003C(0x0004)
    int32_t PriorityAvatar_Hair; // 0x0040(0x0004)
    int32_t PriorityAvatar_Head; // 0x0044(0x0004)
    int32_t PriorityAvatar_Upper; // 0x0048(0x0004)
    int32_t PriorityAvatar_Lower; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterSkillInfo (Size=0x50, Align=0x8)
struct FCharacterSkillInfo {
    TMap<int64_t, int64_t> WeaponID2AppearanceID; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAvatarItem (Size=0x78, Align=0x8)
struct FCharacterAvatarItem {
    ECharacterAvatarExtraTag ExtraTag; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName AvatarItemName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FSoftObjectPath MeshPath; // 0x0010(0x0018)
    FName SkillItemMeshId; // 0x0028(0x0008)
    FName AttachSocket; // 0x0030(0x0008)
    FName MaterialSlotName; // 0x0038(0x0008)
    TSoftClassPtr<UAnimInstance> AnimInstance; // 0x0040(0x0028)
    TArray<FName> SkillItemMatSlotNames; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAvatarCoreItem (Size=0x80, Align=0x8)
struct FCharacterAvatarCoreItem {
    ECharacterAvatarPartConfig AvatarPart; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath MeshPath; // 0x0008(0x0018)
    FSoftObjectPath ExAnimBpMeshPath; // 0x0020(0x0018)
    TSoftClassPtr<UAnimInstance> AnimInstance; // 0x0038(0x0028)
    bool IsExistLowMemoryMeshPath; // 0x0060(0x0001)
    uint8_t Pad_01[0x7]; // 0x0061(0x0007)
    FSoftObjectPath LowMemoryMeshPath; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAvatar (Size=0xB0, Align=0x8)
struct FCharacterAvatar {
    bool IsUseMasterMesh; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath MasterMesh; // 0x0008(0x0018)
    bool IsUseFaceAnimMasterMesh; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
    FSoftObjectPath FaceAnimMasterMesh; // 0x0028(0x0018)
    TArray<FCharacterAvatarCoreItem> CoreParts; // 0x0040(0x0010)
    TArray<FCharacterAvatarItem> ExtraParts; // 0x0050(0x0010)
    FCharacterSkillInfo SkillInfo; // 0x0060(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroItemSkillInfo (Size=0x10, Align=0x4)
struct FHeroItemSkillInfo {
    FName HeroItemId; // 0x0000(0x0008)
    FName SkillId; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterUIMatRenderIngoreInfo (Size=0x20, Align=0x8)
struct FCharacterUIMatRenderIngoreInfo {
    FName UIMatName; // 0x0000(0x0008)
    FSoftObjectPath UIMatReplacePath; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterFacialAnimation (Size=0x20, Align=0x8)
struct FCharacterFacialAnimation {
    FSoftObjectPath HeadMesh; // 0x0000(0x0018)
    TSubclassOf<UAnimInstance> HeadAnimationBP; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterShapeShift (Size=0xB8, Align=0x8)
struct FCharacterShapeShift {
    EHeroShapeShiftType ShapeType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FCharacterAvatar CharacterAvatar; // 0x0008(0x00B0)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterAvatarDataRow (Size=0x3A0, Align=0x10)
struct FCharacterAvatarDataRow : public FDescRowBase {
    ECharacterAvatarSex Sex; // 0x0010(0x0001)
    ECharacterTag CharacterTag; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    FName SkinId; // 0x0014(0x0008)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FCharacterAvatar FPP; // 0x0020(0x00B0)
    FCharacterAvatar TPP; // 0x00D0(0x00B0)
    FCharacterAvatar UI; // 0x0180(0x00B0)
    TArray<FCharacterShapeShift> FPPShapeShift; // 0x0230(0x0010)
    TArray<FCharacterShapeShift> TPPShapeShift; // 0x0240(0x0010)
    TArray<FCharacterShapeShift> UIShapeShift; // 0x0250(0x0010)
    EHeroShapeShiftType BodyShapeShiftType; // 0x0260(0x0001)
    uint8_t Pad_02[0x3]; // 0x0261(0x0003)
    FName HairAttachSocket; // 0x0264(0x0008)
    uint8_t Pad_03[0x4]; // 0x026C(0x0004)
    FCharacterFacialAnimation CutsceneHeadAnim; // 0x0270(0x0020)
    bool bNeverShowEquip; // 0x0290(0x0001)
    bool bNeverShowWatch; // 0x0291(0x0001)
    bool IsUISectionAdaptiveIK; // 0x0292(0x0001)
    uint8_t Pad_04[0x1]; // 0x0293(0x0001)
    float UISectionAdaptiveIKData; // 0x0294(0x0004)
    float UISectionLeftArmAdaptiveData; // 0x0298(0x0004)
    float UISectionRightArmAdaptiveData; // 0x029C(0x0004)
    TArray<FName> UIIngoreRenderSlots; // 0x02A0(0x0010)
    TArray<FCharacterUIMatRenderIngoreInfo> UIMatIngoreRenderInfos; // 0x02B0(0x0010)
    TSoftClassPtr<UAnimInstance> FaceSimpleAnimInstance; // 0x02C0(0x0028)
    uint8_t Pad_05[0x8]; // 0x02E8(0x0008)
    FTransform WeaponBackLeftOffset; // 0x02F0(0x0030)
    FTransform WeaponBackRightOffset; // 0x0320(0x0030)
    FTransform WeaponBackMiddleOffset; // 0x0350(0x0030)
    FName AmbientLightGroup; // 0x0380(0x0008)
    TArray<FHeroItemSkillInfo> HeroItemSkillInfos; // 0x0388(0x0010)
    uint8_t Pad_06[0x8]; // 0x0398(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterBFEAvatarWeightRow (Size=0x18, Align=0x8)
struct FCharacterBFEAvatarWeightRow : public FBFEAvatarWeightRow {
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterBattlefieldEffectGroupRow (Size=0x18, Align=0x8)
struct FCharacterBattlefieldEffectGroupRow : public FBattlefieldEffectGroupRow {
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterBattlefieldEffectRow (Size=0x88, Align=0x8)
struct FCharacterBattlefieldEffectRow : public FBattlefieldEffectRow {
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterBodyColorItem (Size=0x44, Align=0x4)
struct FCharacterBodyColorItem {
    EHeroShapeShiftType ShiftType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FLinearColor CampTintColorR; // 0x0004(0x0010)
    FLinearColor CampTintColorG; // 0x0014(0x0010)
    FLinearColor CampTintColorB; // 0x0024(0x0010)
    FLinearColor SaturationControl; // 0x0034(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterBodyColorDataRow (Size=0x30, Align=0x8)
struct FCharacterBodyColorDataRow : public FDescRowBase {
    TArray<FCharacterBodyColorItem> ColorParams; // 0x0010(0x0010)
    TArray<FCharacterBodyColorItem> FppColorParams; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterBodyColorParams (Size=0x28, Align=0x4)
struct FCharacterBodyColorParams {
    FName MatSlot; // 0x0000(0x0008)
    FLinearColor CampTintColorG; // 0x0008(0x0010)
    FLinearColor CampTintColorR; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterCheckingConditionRow (Size=0x98, Align=0x8)
struct FCharacterCheckingConditionRow : public FTableRowBase {
    int32_t ConditionID; // 0x0008(0x0004)
    int32_t IsInitalStatusCheck; // 0x000C(0x0004)
    float CheckStep; // 0x0010(0x0004)
    float CheckSingle; // 0x0014(0x0004)
    bool IsComplexProp; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FString EquipmentCondition; // 0x0020(0x0010)
    FString UnEquipmentCondition; // 0x0030(0x0010)
    bool IsComplexWeapon; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
    FString WeaponCondition; // 0x0048(0x0010)
    FString UnWeaponCondition; // 0x0058(0x0010)
    bool IsComplexItem; // 0x0068(0x0001)
    uint8_t Pad_02[0x7]; // 0x0069(0x0007)
    FString GameItemCondition; // 0x0070(0x0010)
    FString UnGameItemCondition; // 0x0080(0x0010)
    bool MustMoreThan; // 0x0090(0x0001)
    uint8_t Pad_03[0x3]; // 0x0091(0x0003)
    int32_t TotalEquipPrice; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterColorRow (Size=0x38, Align=0x8)
struct FCharacterColorRow : public FDescRowBase {
    EDFMGamePlayMode CurrentGameMode; // 0x0010(0x0001)
    bool bTeammateUseUniqueColor; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    TArray<FLinearColor> UniqueTeammateColorArr; // 0x0018(0x0010)
    TArray<FLinearColor> SimpleColorArr; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterDefaultNameTable (Size=0xC0, Align=0x8)
struct FCharacterDefaultNameTable : public FDescRowBase {
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    FName Pool; // 0x0040(0x0008)
    TSoftObjectPtr<UPaperSprite> Icon; // 0x0048(0x0028)
    TSoftObjectPtr<UPaperSprite> RankIcon; // 0x0070(0x0028)
    TSoftObjectPtr<UTexture2D> HalfBodyImage; // 0x0098(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterExtraPartConflictRow (Size=0x68, Align=0x8)
struct FCharacterExtraPartConflictRow : public FDescRowBase {
    FName AvatarId; // 0x0010(0x0008)
    TMap<FName, FName> ConflictItemAndTags; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterFaceAniPakRow (Size=0xA0, Align=0x8)
struct FCharacterFaceAniPakRow : public FAssetPakerPakPolicyRow {
    FName ResPackagePath; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterFashionDataRow (Size=0x108, Align=0x8)
struct FCharacterFashionDataRow : public FDescRowBase {
    FName FashionID; // 0x0010(0x0008)
    int32_t WearPosition; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t BelongedHeroID; // 0x0020(0x0008)
    bool IsDefUnlock; // 0x0028(0x0001)
    bool IsDefEquip; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
    FText Name; // 0x0030(0x0018)
    FSoftObjectPath BrandIcon; // 0x0048(0x0018)
    TArray<FString> HeroItemIDs; // 0x0060(0x0010)
    int32_t Class; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    FSoftObjectPath Icon; // 0x0078(0x0018)
    FText Desc; // 0x0090(0x0018)
    TArray<FSoftObjectPath> BundleIcons; // 0x00A8(0x0010)
    int32_t GoodsId; // 0x00B8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00BC(0x0004)
    FString SocialShareCDN; // 0x00C0(0x0010)
    FString FashionMusicName; // 0x00D0(0x0010)
    FString FashionBlastingSettlementMusicName; // 0x00E0(0x0010)
    FString FashionPVMediaRowName; // 0x00F0(0x0010)
    int32_t DisplayType; // 0x0100(0x0004)
    uint8_t Pad_04[0x4]; // 0x0104(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterFeatureLODConfigRow (Size=0x120, Align=0x8)
struct FCharacterFeatureLODConfigRow : public FPackageDescRow {
    TMap<ECharacterFeatureLODAvatarPart, bool> AvatarPart2VisableMap; // 0x0028(0x0050)
    TMap<ECharacterFeatureLODAvatarPart, bool> AvatarPart2ShadowMap; // 0x0078(0x0050)
    TMap<FName, bool> ExtraAvatarItemName2UseAnimMap; // 0x00C8(0x0050)
    int32_t MeshMinLOD; // 0x0118(0x0004)
    uint8_t Pad_00[0x4]; // 0x011C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHelmetAdaptiveDataRow (Size=0x20, Align=0x8)
struct FCharacterHelmetAdaptiveDataRow : public FDescRowBase {
    FName HelmetItemId; // 0x0010(0x0008)
    bool FemaleHairAdaptive; // 0x0018(0x0001)
    bool MaleHairAdaptive; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterPlayMontageData (Size=0x780, Align=0x8)
struct FCharacterPlayMontageData : public FAbilityFragment {
    uint8_t Pad_00[0xEF]; // 0x0001(0x00EF)
    FAbilityPlayMontageAnimUnitSetSoft AnimUnitSetSoft; // 0x00F0(0x0690)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHeroResourceAnim (Size=0x788, Align=0x8)
struct FCharacterHeroResourceAnim : public FCharacterPlayMontageData {
    uint8_t Pad_00[0x8]; // 0x0780(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHeroResourceAnimData (Size=0x7C0, Align=0x8)
struct FCharacterHeroResourceAnimData : public FDescRowBase {
    FName ResourceID; // 0x0010(0x0008)
    FName AvatarId; // 0x0018(0x0008)
    int32_t PakSkillID; // 0x0020(0x0004)
    int32_t WeaponType; // 0x0024(0x0004)
    FName InSpectItemId; // 0x0028(0x0008)
    EHeroItemFashionQuality Quality; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FCharacterHeroResourceAnim AnimData; // 0x0038(0x0788)
};

// ScriptStruct /Script/DFMGlobalDefines.SkillInspectAttachMeshConfig (Size=0x60, Align=0x10)
struct FSkillInspectAttachMeshConfig {
    TSoftObjectPtr<USkeletalMesh> MeshPath; // 0x0000(0x0028)
    FName SocketName; // 0x0028(0x0008)
    FTransform RelativeTransform; // 0x0030(0x0030)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHeroResourceAttachMeshData (Size=0x390, Align=0x8)
struct FCharacterHeroResourceAttachMeshData : public FDescRowBase {
    FName ResourceID; // 0x0010(0x0008)
    uint64_t AvatarId; // 0x0018(0x0008)
    int32_t SkinId; // 0x0020(0x0004)
    int32_t PakSkillID; // 0x0024(0x0004)
    int32_t SkillId; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath; // 0x0030(0x0028)
    FName SocketNameOverride; // 0x0058(0x0008)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath3P; // 0x0060(0x0028)
    FName SocketNameOverride3P; // 0x0088(0x0008)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPathUI; // 0x0090(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq; // 0x00B8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq3P; // 0x00E0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq3P_Prone; // 0x0108(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq3P_Crouch; // 0x0130(0x0028)
    EWeaponSkinRenderMode SkinRenderMode; // 0x0158(0x0001)
    uint8_t Pad_01[0x7]; // 0x0159(0x0007)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterials; // 0x0160(0x0050)
    EWeaponSkinRenderMode SkinRenderMode3P; // 0x01B0(0x0001)
    uint8_t Pad_02[0x7]; // 0x01B1(0x0007)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterials3P; // 0x01B8(0x0050)
    bool bUseWeaponPart; // 0x0208(0x0001)
    uint8_t Pad_03[0x7]; // 0x0209(0x0007)
    TMap<FName, FCharacterHeroResourceAttachMeshPartData> PartMap; // 0x0210(0x0050)
    uint64_t SkillInspectAnimID; // 0x0260(0x0008)
    uint64_t SkillInspectWeaponAnimID; // 0x0268(0x0008)
    uint16_t SkillInspectGunSwingId; // 0x0270(0x0002)
    uint8_t Pad_04[0x6]; // 0x0272(0x0006)
    TSoftClassPtr<UAnimInstance> ABP_AnimInstClass; // 0x0278(0x0028)
    TSoftClassPtr<UAnimInstance> ABP_AnimInstClass_3P; // 0x02A0(0x0028)
    bool bThrowAnim; // 0x02C8(0x0001)
    uint8_t Pad_05[0x7]; // 0x02C9(0x0007)
    TMap<int32_t, FSkillInspectAttachMesh> InspectAttachMeshMap; // 0x02D0(0x0050)
    TArray<uint64_t> OverideAnimids; // 0x0320(0x0010)
    bool bIsDoubleHandWeaponOverride; // 0x0330(0x0001)
    bool bIsDoubleHandAnimOverride; // 0x0331(0x0001)
    bool bSprintRightHandOverride; // 0x0332(0x0001)
    uint8_t Pad_06[0x1]; // 0x0333(0x0001)
    float EquipInspectTime; // 0x0334(0x0004)
    float UnEquipInspectTime; // 0x0338(0x0004)
    bool bAutoInspect; // 0x033C(0x0001)
    uint8_t Pad_07[0x3]; // 0x033D(0x0003)
    TArray<FSkillInspectAttachMeshConfig> EquipAttachMeshes; // 0x0340(0x0010)
    FName ExoSkeletonMeshName; // 0x0350(0x0008)
    FName ExoSkeletonEquipAnimID; // 0x0358(0x0008)
    FName ExoSkeletonStartSectionName; // 0x0360(0x0008)
    FName ExoSkeletonLoopSectionName; // 0x0368(0x0008)
    TArray<FName> ExoSkeletonInspectSectionNames; // 0x0370(0x0010)
    TArray<TSoftObjectPtr<UObject>> RelativeResource; // 0x0380(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHeroResourceAttachMeshPartData (Size=0x150, Align=0x8)
struct FCharacterHeroResourceAttachMeshPartData {
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath; // 0x0000(0x0028)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath3P; // 0x0028(0x0028)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPathUI; // 0x0050(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq; // 0x0078(0x0028)
    EWeaponSkinRenderMode SkinRenderMode; // 0x00A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterials; // 0x00A8(0x0050)
    EWeaponSkinRenderMode SkinRenderMode3P; // 0x00F8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00F9(0x0007)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterials3P; // 0x0100(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHeroResourceData (Size=0x40, Align=0x8)
struct FCharacterHeroResourceData : public FDescRowBase {
    FName ResourceID; // 0x0010(0x0008)
    FName AvatarId; // 0x0018(0x0008)
    FName ResourcePath; // 0x0020(0x0008)
    FName Desc; // 0x0028(0x0008)
    FName InSpectItemId; // 0x0030(0x0008)
    EHeroItemFashionQuality Quality; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterHeroResourceTracingLineData (Size=0x48, Align=0x8)
struct FCharacterHeroResourceTracingLineData : public FDescRowBase {
    uint64_t AvatarID; // 0x0010(0x0008)
    int32_t PakSkillID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TSoftClassPtr<AGPPreviewLineActor> TracingLineBP; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterMasterPartDataRow (Size=0x70, Align=0x8)
struct FCharacterMasterPartDataRow : public FDescRowBase {
    FSoftObjectPath UIMaleMasterPartPath; // 0x0010(0x0018)
    FSoftObjectPath UIFemaleMasterPartPath; // 0x0028(0x0018)
    FSoftObjectPath FPPMaleMasterPartPath; // 0x0040(0x0018)
    FSoftObjectPath FPPFemaleMasterPartPath; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterMaterialParameterCollectionName (Size=0x48, Align=0x4)
struct FCharacterMaterialParameterCollectionName {
    FName AddLightInttensity; // 0x0000(0x0008)
    FName CharacterEdgeLightSwitch; // 0x0008(0x0008)
    FName MinAddLightIntensity; // 0x0010(0x0008)
    FName MaxAddLightIntensity; // 0x0018(0x0008)
    FName MinBaseColorWieght; // 0x0020(0x0008)
    FName MaxBaseColorWieght; // 0x0028(0x0008)
    FName BaseColorAddLumi; // 0x0030(0x0008)
    FName CharacterContrastFarDist; // 0x0038(0x0008)
    FName CharacterContrastNearDist; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterMeshOffsetByShapeRow (Size=0xC, Align=0x4)
struct FCharacterMeshOffsetByShapeRow {
    FVector LowerBodySupineOffset; // 0x0000(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterMeshTransformOffsetRow (Size=0x108, Align=0x8)
struct FCharacterMeshTransformOffsetRow : public FDescRowBase {
    FName AvatarId; // 0x0010(0x0008)
    TMap<EHeroShapeShiftType, FCharacterMeshOffsetByShapeRow> FppMeshOffset; // 0x0018(0x0050)
    TMap<EHeroShapeShiftType, FCharacterMeshOffsetByShapeRow> TppMeshOffset; // 0x0068(0x0050)
    TMap<EHeroShapeShiftType, FCharacterMeshOffsetByShapeRow> UIMeshOffset; // 0x00B8(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterModifyBoneInfoForShiftShape (Size=0x18, Align=0x8)
struct FCharacterModifyBoneInfoForShiftShape {
    EHeroShapeShiftType ShapeType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FBoneModifyInfo> LevelModifyBoneInfos; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterModifyBoneInfoListForShiftShape (Size=0x10, Align=0x8)
struct FCharacterModifyBoneInfoListForShiftShape {
    TArray<FCharacterModifyBoneInfoForShiftShape> CharacterModifyBoneInfo; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterRTTextureMergeRow (Size=0x60, Align=0x8)
struct FCharacterRTTextureMergeRow : public FDescRowBase {
    TMap<EHeroShapeShiftType, FRTTextureMergeShapePreset> ShapePresets; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.HallMatchSlotSequencePlayConfig (Size=0x30, Align=0x8)
struct FHallMatchSlotSequencePlayConfig {
    int32_t SlotId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FSoftObjectPath LevelSequenceActor; // 0x0008(0x0018)
    EHallMatchSlotSequencePlayMode PlayMode; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    FName MarkedFrameName; // 0x0024(0x0008)
    int32_t DeltaFrame; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HallSequenceNearClipPlaneConfig (Size=0x18, Align=0x8)
struct FHallSequenceNearClipPlaneConfig {
    bool bEnabled; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float NearClipPlane; // 0x0004(0x0004)
    TArray<FName> MarkNameList; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterSequenceDataRow (Size=0x140, Align=0x8)
struct FCharacterSequenceDataRow : public FDescRowBase {
    bool IsValid; // 0x0010(0x0001)
    bool bUseTransitionCamera; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    FSoftObjectPath LevelSequenceActor; // 0x0018(0x0018)
    bool bLevelSequenceUseMotionBlur; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    float LevelSequenceMotionBlurIntensity; // 0x0034(0x0004)
    TArray<FName> MarkNameList; // 0x0038(0x0010)
    FHallSequenceNearClipPlaneConfig NearClipPlaneConfig; // 0x0048(0x0018)
    FSoftObjectPath MatchLevelSequenceActor; // 0x0060(0x0018)
    TArray<FHallMatchSlotSequencePlayConfig> MatchSlotSequencePlayConfigs; // 0x0078(0x0010)
    FName LightGroupName; // 0x0088(0x0008)
    TMap<FName, FName> HeroItemInfoMapForSeq; // 0x0090(0x0050)
    TMap<FName, FName> HeroItemMeshMap; // 0x00E0(0x0050)
    TArray<FName> ShowNames; // 0x0130(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterShapeDefaultAvatarRow (Size=0x20, Align=0x8)
struct FCharacterShapeDefaultAvatarRow : public FDescRowBase {
    FName DefaultAvatarId; // 0x0010(0x0008)
    EHeroShapeShiftType ShapeType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.SkillItemMaterials (Size=0x20, Align=0x8)
struct FSkillItemMaterials {
    FName SlotName; // 0x0000(0x0008)
    FSoftObjectPath MetarialPath; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SkillItemMesh (Size=0x28, Align=0x8)
struct FSkillItemMesh {
    FSoftObjectPath MeshPath; // 0x0000(0x0018)
    TArray<FSkillItemMaterials> Materials; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterSkillItemMeshDataRow (Size=0xB8, Align=0x8)
struct FCharacterSkillItemMeshDataRow : public FDescRowBase {
    FName SkillItemMeshId; // 0x0010(0x0008)
    FSkillItemMesh FPP; // 0x0018(0x0028)
    FSkillItemMesh TPP; // 0x0040(0x0028)
    FSkillItemMesh UI; // 0x0068(0x0028)
    FSkillItemMesh OverrideUI; // 0x0090(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterSkinColorDataRow (Size=0x40, Align=0x8)
struct FCharacterSkinColorDataRow : public FPackageDescRow {
    uint8_t Pad_00[0x4]; // 0x0028(0x0004)
    FLinearColor SkinColor; // 0x002C(0x0010)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CharacterVoiceInfo (Size=0x48, Align=0x8)
struct FCharacterVoiceInfo : public FDescRowBase {
    FName CharacterAvatarID; // 0x0010(0x0008)
    bool IsSpecial; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FSoftObjectPath> CharacterVoices; // 0x0020(0x0010)
    TArray<FSoftObjectPath> HallCharacterVoices; // 0x0030(0x0010)
    FName HeroFashionName; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ChargeOfferId (Size=0x30, Align=0x8)
struct FChargeOfferId : public FDescRowBase {
    FString ChannelId; // 0x0010(0x0010)
    FString OfferId; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ChatMinorLimitRegion (Size=0x20, Align=0x8)
struct FChatMinorLimitRegion : public FDescRowBase {
    FString RegionNumCode; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ChestHangingApparenceAdaptationRow (Size=0x30, Align=0x8)
struct FChestHangingApparenceAdaptationRow : public FDescRowBase {
    TArray<FCharacterModifyBoneInfo> MaleDifLevelsModifyBoneInfos; // 0x0010(0x0010)
    TArray<FCharacterModifyBoneInfo> FemaleDifLevelsModifyBoneInfos; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ChestHangingFunctionBaseRow (Size=0x50, Align=0x8)
struct FChestHangingFunctionBaseRow : public FContainerFunctionRowBase {
    TArray<FContainerBuffRow> AddBuffs; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueActionData (Size=0x30, Align=0x4)
struct FDialogueActionData {
    EDialogueAction Action; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ActionParam; // 0x0004(0x0008)
    bool bWaitCallback; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    FName AutoGotoNodeId; // 0x0010(0x0008)
    FName OnDoneNodeId; // 0x0018(0x0008)
    FName OnFailNodeId; // 0x0020(0x0008)
    FName OnPartialNodeId; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueOption (Size=0x58, Align=0x8)
struct FDialogueOption {
    FText Label; // 0x0000(0x0018)
    EDialogueOptionGroup OptionGroup; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FDialogueActionData SelectAction; // 0x001C(0x0030)
    EDialogueHelperHUD HelperHUD; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
    FName HelperParam; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ChoiceNodeData (Size=0x18, Align=0x8)
struct FChoiceNodeData {
    TArray<FDialogueOption> Options; // 0x0000(0x0010)
    bool bShowBranchQuests; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.Collection2DDisplay (Size=0x28, Align=0x8)
struct FCollection2DDisplay : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FString LimitedRevealTime; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionCardDataRow (Size=0x20, Align=0x8)
struct FCollectionCardDataRow : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int32_t Times; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRecycleDataRow (Size=0x28, Align=0x8)
struct FCollectionRecycleDataRow : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    int64_t RecycleItemID; // 0x0018(0x0008)
    int32_t RecyclePrice; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomCollection (Size=0xC0, Align=0x8)
struct FCollectionRoomCollection : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t SlotType; // 0x0014(0x0004)
    int32_t SlotSubType; // 0x0018(0x0004)
    int32_t HostSlotID; // 0x001C(0x0004)
    int32_t SlotID; // 0x0020(0x0004)
    FName ItemID; // 0x0024(0x0008)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString Level1Item; // 0x0030(0x0010)
    FString Level1ItemBind; // 0x0040(0x0010)
    FString Level1ItemQuan; // 0x0050(0x0010)
    FString Level2Item; // 0x0060(0x0010)
    FString Level2ItemBind; // 0x0070(0x0010)
    FString Level2ItemQuan; // 0x0080(0x0010)
    int32_t Type; // 0x0090(0x0004)
    bool IsLimited; // 0x0094(0x0001)
    uint8_t Pad_01[0x3]; // 0x0095(0x0003)
    int32_t CameraType; // 0x0098(0x0004)
    int32_t CameraID; // 0x009C(0x0004)
    float CameraDistanceRatio; // 0x00A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00A4(0x0004)
    FString SKUBackground; // 0x00A8(0x0010)
    FName OptionalDisplayModel; // 0x00B8(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomConstant (Size=0x20, Align=0x8)
struct FCollectionRoomConstant : public FDescRowBase {
    FName Name; // 0x0010(0x0008)
    FName Constant; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomDIY (Size=0x48, Align=0x8)
struct FCollectionRoomDIY : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t RackSlotID; // 0x0014(0x0004)
    int32_t DIYRackID; // 0x0018(0x0004)
    int32_t SlotType; // 0x001C(0x0004)
    FString BannedItemID; // 0x0020(0x0010)
    int32_t SortID; // 0x0030(0x0004)
    int32_t CameraID; // 0x0034(0x0004)
    FString DisplayID; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomLimitedCollectionConfig (Size=0x40, Align=0x8)
struct FCollectionRoomLimitedCollectionConfig : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FVector Location; // 0x0018(0x000C)
    FRotator Rotator; // 0x0024(0x000C)
    FVector Scale; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomPlaceRotation (Size=0x20, Align=0x8)
struct FCollectionRoomPlaceRotation : public FDescRowBase {
    int32_t GridId; // 0x0010(0x0004)
    FRotator RelativeRotator; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomUpgradeVisual (Size=0x28, Align=0x8)
struct FCollectionRoomUpgradeVisual : public FDescRowBase {
    int32_t SlotType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString BackgroundTexture; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionRoomWeaponRackConfig (Size=0x80, Align=0x10)
struct FCollectionRoomWeaponRackConfig : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    FTransform OnCabinetTransform; // 0x0020(0x0030)
    FTransform OnWallTransform; // 0x0050(0x0030)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionTab (Size=0x80, Align=0x8)
struct FCollectionTab : public FDescRowBase {
    int32_t TabId; // 0x0010(0x0004)
    int32_t ParentTabId; // 0x0014(0x0004)
    FText TabName; // 0x0018(0x0018)
    int32_t TabOrder; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<int32_t> PropIDPrefix; // 0x0038(0x0010)
    FString UIName; // 0x0048(0x0010)
    FSoftObjectPath IconPath; // 0x0058(0x0018)
    FVector2D IconSizeHD; // 0x0070(0x0008)
    bool bHide; // 0x0078(0x0001)
    uint8_t Pad_01[0x7]; // 0x0079(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionWeaponData (Size=0x58, Align=0x8)
struct FCollectionWeaponData : public FDescRowBase {
    FString WeaponId; // 0x0010(0x0010)
    FVector WeaponLocation; // 0x0020(0x000C)
    FRotator WeaponRotation; // 0x002C(0x000C)
    FVector WeaponScale; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString CameraType; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectionWeaponDataConfig (Size=0x38, Align=0x8)
struct FCollectionWeaponDataConfig : public FDescRowBase {
    FName DisplayCtrlType; // 0x0010(0x0008)
    FSoftObjectPath WeaponDataTablePath; // 0x0018(0x0018)
    FName TableName; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectorGroupRow (Size=0x70, Align=0x8)
struct FCollectorGroupRow : public FTableRowBase {
    int64_t CollectorGroupId; // 0x0008(0x0008)
    FText CollectorGroupName; // 0x0010(0x0018)
    FText CollectorGroupDesc; // 0x0028(0x0018)
    int64_t CollectorGroupType; // 0x0040(0x0008)
    int64_t Prob; // 0x0048(0x0008)
    TArray<int64_t> ItemListArr; // 0x0050(0x0010)
    TArray<int64_t> ItemCountArr; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectorRewardsRow (Size=0x30, Align=0x8)
struct FCollectorRewardsRow : public FTableRowBase {
    int64_t CollectorRewardId; // 0x0008(0x0008)
    int64_t SeasonId; // 0x0010(0x0008)
    int64_t CollectorCount; // 0x0018(0x0008)
    TArray<int64_t> RewardIdArr; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CollectorSlotRow (Size=0x28, Align=0x8)
struct FCollectorSlotRow : public FTableRowBase {
    int64_t CollectorSlotId; // 0x0008(0x0008)
    int64_t GroupProb1; // 0x0010(0x0008)
    int64_t GroupProb2; // 0x0018(0x0008)
    int64_t GroupProb3; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CombatRoleAbilityDataInfo (Size=0x58, Align=0x8)
struct FCombatRoleAbilityDataInfo : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t CombatRoleAbilityID; // 0x0018(0x0008)
    int64_t GameMode; // 0x0020(0x0008)
    int64_t ThrowWeapon; // 0x0028(0x0008)
    int32_t ThrowWeaponNum; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FString AbilityList; // 0x0038(0x0010)
    FString SpecialItemIcon; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderActivity (Size=0x50, Align=0x8)
struct FCommanderActivity : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int32_t Sequence; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Title; // 0x0018(0x0018)
    FText Content; // 0x0030(0x0018)
    FName Picture; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderGameMotto (Size=0x48, Align=0x8)
struct FCommanderGameMotto : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText WinText; // 0x0018(0x0018)
    FText LoseText; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderParameter (Size=0x40, Align=0x8)
struct FCommanderParameter : public FDescRowBase {
    FString Variable; // 0x0010(0x0010)
    FString Desc; // 0x0020(0x0010)
    FString Value; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillCampTieredConfig (Size=0x18, Align=0x8)
struct FRankSkillCampTieredConfig {
    int32_t CampID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FRankSkillTieredConfig> RankSkillTieredConfigs; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillDropVehicleConfig (Size=0x14, Align=0x4)
struct FRankSkillDropVehicleConfig {
    int32_t VehicleID; // 0x0000(0x0004)
    int32_t VehicleUpgradeID; // 0x0004(0x0004)
    int32_t MaxCount; // 0x0008(0x0004)
    float ScoreCost; // 0x000C(0x0004)
    float AirDropSpawnCD; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillCampConfig (Size=0x68, Align=0x8)
struct FRankSkillCampConfig {
    bool IsOpen; // 0x0000(0x0001)
    ECommanderRankSkillScoreChangeMode CommanderRankSkillScoreChangeMode; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t ScoreCost; // 0x0004(0x0004)
    bool HasCampSkillCD; // 0x0008(0x0001)
    ECommanderRankSkillCDChangeMode CommanderRankSkillCDChangeMode; // 0x0009(0x0001)
    uint8_t Pad_01[0x6]; // 0x000A(0x0006)
    TArray<int32_t> DynamicScoreCost; // 0x0010(0x0010)
    float CampSkillCD; // 0x0020(0x0004)
    float CampSkillCD_LastSuccess; // 0x0024(0x0004)
    float CampSkillCD_LastFail; // 0x0028(0x0004)
    float CampSkillInitCD; // 0x002C(0x0004)
    TArray<FRankSkillDropVehicleConfig> RankSkillDropVehicleConfigArr; // 0x0030(0x0010)
    TArray<int32_t> UnOpenSectors; // 0x0040(0x0010)
    TArray<ETeamIdentity> NoOpenIdentity; // 0x0050(0x0010)
    int32_t IntValue1; // 0x0060(0x0004)
    uint8_t Pad_02[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillMapConfigNew (Size=0xD8, Align=0x8)
struct FRankSkillMapConfigNew {
    int32_t MapID; // 0x0000(0x0004)
    bool IsCampUseSameConfig; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    FRankSkillCampConfig RankSkillCamp0Config; // 0x0008(0x0068)
    FRankSkillCampConfig RankSkillCamp1Config; // 0x0070(0x0068)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderRankSkillCofigRow (Size=0x158, Align=0x8)
struct FCommanderRankSkillCofigRow : public FDescRowBase {
    int32_t SkillID; // 0x0010(0x0004)
    ECommanderRankSkillType CommanderRankSkillType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FRankSkillCampConfig DefautRankSkillCampConfig_Camp0; // 0x0018(0x0068)
    FRankSkillCampConfig DefautRankSkillCampConfig_Camp1; // 0x0080(0x0068)
    TArray<FRankSkillMapConfigNew> RankSkillMapConfigArr; // 0x00E8(0x0010)
    int32_t MaxCampUseNum; // 0x00F8(0x0004)
    int32_t MaxTeamUseNum; // 0x00FC(0x0004)
    TArray<ETeamIdentity> NoOpenIdentity; // 0x0100(0x0010)
    float ScoreMultiple; // 0x0110(0x0004)
    bool bCanReleaseAdminPanel; // 0x0114(0x0001)
    uint8_t Pad_01[0x3]; // 0x0115(0x0003)
    TArray<FRankSkillCampTieredConfig> RankSkillCampTieredConfigs; // 0x0118(0x0010)
    FText RankSkillName; // 0x0128(0x0018)
    FText RankSkillDescription; // 0x0140(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderRewards (Size=0x60, Align=0x8)
struct FCommanderRewards : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t SeasonID; // 0x0014(0x0004)
    int32_t TierID; // 0x0018(0x0004)
    int32_t RewardConditionType; // 0x001C(0x0004)
    int32_t RewardConditionPar; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText RewardConditionDes; // 0x0028(0x0018)
    TArray<FString> Rewards; // 0x0040(0x0010)
    TArray<FString> SeasonRewards; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderSeason (Size=0x130, Align=0x8)
struct FCommanderSeason : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString StartTime; // 0x0018(0x0010)
    FString EndTime; // 0x0028(0x0010)
    FString UIStartTime; // 0x0038(0x0010)
    FString UIEndTime; // 0x0048(0x0010)
    int32_t TimeDisplayDigit; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    FString StopMatchTime; // 0x0060(0x0010)
    FText Name; // 0x0070(0x0018)
    FText SeasonDescription; // 0x0088(0x0018)
    FText Description; // 0x00A0(0x0018)
    FSoftObjectPath BackgroundPic; // 0x00B8(0x0018)
    FSoftObjectPath SeasonBeginAnimation; // 0x00D0(0x0018)
    FSoftObjectPath InterfaceAnimation; // 0x00E8(0x0018)
    FText RankPopupExplainTips; // 0x0100(0x0018)
    FText TitleExplainTips; // 0x0118(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderTier (Size=0x108, Align=0x8)
struct FCommanderTier : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    int32_t TierTypeID; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText Type; // 0x0038(0x0018)
    int32_t SubID; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    TArray<int32_t> SeasonID; // 0x0058(0x0010)
    int32_t MinPoint; // 0x0068(0x0004)
    int32_t StarsDivided; // 0x006C(0x0004)
    int32_t BadgeBlueprint; // 0x0070(0x0004)
    uint8_t Pad_03[0x4]; // 0x0074(0x0004)
    FSoftObjectPath BadgeModel; // 0x0078(0x0018)
    FSoftObjectPath BadgeIcon; // 0x0090(0x0018)
    FSoftObjectPath BadgeIconThumbnail; // 0x00A8(0x0018)
    FSoftObjectPath BadgeMinIcon; // 0x00C0(0x0018)
    FSoftObjectPath BadgeMinIconThumbnail; // 0x00D8(0x0018)
    FSoftObjectPath BadgeTransitionAnimation; // 0x00F0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommanderWordParameter (Size=0x48, Align=0x8)
struct FCommanderWordParameter : public FDescRowBase {
    FString Variable; // 0x0010(0x0010)
    FString Desc; // 0x0020(0x0010)
    FText Value; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommercializeData (Size=0x30, Align=0x8)
struct FCommercializeData : public FDescRowBase {
    int32_t CommercializeType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSoftObjectPath CommercializeImage; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CommonCompletionRow (Size=0x58, Align=0x8)
struct FCommonCompletionRow : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FString Desc; // 0x0010(0x0010)
    FText CommonCompletionSystemTitle; // 0x0020(0x0018)
    int64_t CategoryType; // 0x0038(0x0008)
    int64_t CheckBoxType; // 0x0040(0x0008)
    int64_t ShowOwnerItems; // 0x0048(0x0008)
    int64_t PriceComparisonAlert; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CommonErrorTextRow (Size=0x30, Align=0x8)
struct FCommonErrorTextRow : public FDescRowBase {
    uint32_t Id; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Message; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.CompAnchorData (Size=0x2C, Align=0x4)
struct FCompAnchorData {
    int32_t PositionInfo; // 0x0000(0x0004)
    FMargin Offset; // 0x0004(0x0010)
    FAnchors Anchors; // 0x0014(0x0010)
    FVector2D Alignment; // 0x0024(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CompleteEquipmentCheckConfig (Size=0x50, Align=0x8)
struct FCompleteEquipmentCheckConfig : public FDescRowBase {
    int64_t Key; // 0x0010(0x0008)
    int32_t CheckMainType; // 0x0018(0x0004)
    int32_t CheckSubType; // 0x001C(0x0004)
    bool Switch; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float CheckValue; // 0x0024(0x0004)
    TArray<int32_t> MatchModeIDList; // 0x0028(0x0010)
    FText AbnormalDesc; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ComplexPropObjectiveRow (Size=0x68, Align=0x8)
struct FComplexPropObjectiveRow : public FTableRowBase {
    int64_t RuleID; // 0x0008(0x0008)
    int32_t ItemType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> ItemTypeExArr; // 0x0018(0x0010)
    int32_t ItemQuality; // 0x0028(0x0004)
    bool IsMoreThanQuality; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    int64_t ItemPrice; // 0x0030(0x0008)
    bool IsMoreThanPrice; // 0x0038(0x0001)
    uint8_t Pad_02[0x7]; // 0x0039(0x0007)
    FString ObjectiveIcon; // 0x0040(0x0010)
    FText RuleName; // 0x0050(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ContainerResourceConfig (Size=0x68, Align=0x8)
struct FContainerResourceConfig : public FDescRowBase {
    FName InventoryIdName; // 0x0010(0x0008)
    TSoftObjectPtr<USkeletalMesh> SkeletalMeshPath; // 0x0018(0x0028)
    TSoftClassPtr<UAnimInstance> AnimClassPath; // 0x0040(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.ContractRandomConfig (Size=0x8, Align=0x4)
struct FContractRandomConfig {
    int32_t ContractID; // 0x0000(0x0004)
    float RandomRate; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ContractReward (Size=0x18, Align=0x8)
struct FContractReward {
    int32_t ContractID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<int64_t> ContractProps; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ConversationConstants (Size=0x18, Align=0x8)
struct FConversationConstants : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint32_t Value; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ConversationLines (Size=0x60, Align=0x8)
struct FConversationLines : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint32_t Key; // 0x0014(0x0004)
    FText SpeakerCN; // 0x0018(0x0018)
    FText LinesCN; // 0x0030(0x0018)
    FText Audio; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ConversationProbs (Size=0x28, Align=0x8)
struct FConversationProbs : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint32_t Time; // 0x0014(0x0004)
    uint32_t Subtime; // 0x0018(0x0004)
    uint32_t LibraryID; // 0x001C(0x0004)
    float LibraryProb; // 0x0020(0x0004)
    uint32_t Priority; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.CountingInfo (Size=0xA8, Align=0x8)
struct FCountingInfo {
    bool bWaitForCounting; // 0x0000(0x0001)
    bool bCountingDown; // 0x0001(0x0001)
    bool bCountingdownOver; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float CountDownEndTime; // 0x0004(0x0004)
    TMap<float, bool> CountDownTimeGreaterThanSecondInfo; // 0x0008(0x0050)
    TMap<float, bool> HasPlayLessThanSecondVOInfo; // 0x0058(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.CourseQuestMapRow (Size=0x28, Align=0x8)
struct FCourseQuestMapRow : public FTableRowBase {
    int64_t CourseId; // 0x0008(0x0008)
    int32_t QuestId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString QuestDir; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.CurrencyConfig (Size=0xA0, Align=0x8)
struct FCurrencyConfig : public FDescRowBase {
    int32_t CurrencyId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText CurrencyName; // 0x0018(0x0018)
    FText CurrencyDesc; // 0x0030(0x0018)
    ECurrencyType CurrencyType; // 0x0048(0x0001)
    ECurrencyBindType BindType; // 0x0049(0x0001)
    uint8_t Pad_01[0x6]; // 0x004A(0x0006)
    uint64_t ItemId; // 0x0050(0x0008)
    int32_t UnbindCurrencyId; // 0x0058(0x0004)
    int32_t BindCurrencyId; // 0x005C(0x0004)
    FText TransactionDesc; // 0x0060(0x0018)
    FString ImgPath; // 0x0078(0x0010)
    FString RichTxtImgId; // 0x0088(0x0010)
    uint64_t StoreBuyItemId; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.CustomLayoutInfo (Size=0x80, Align=0x8)
struct FCustomLayoutInfo {
    FVector2D Offset; // 0x0000(0x0008)
    int32_t AnchorIndex; // 0x0008(0x0004)
    float RenderOpacity; // 0x000C(0x0004)
    float RenderScale; // 0x0010(0x0004)
    bool bIsForbidable; // 0x0014(0x0001)
    bool IsForbiden; // 0x0015(0x0001)
    bool bOwnSteer; // 0x0016(0x0001)
    bool IsSteer; // 0x0017(0x0001)
    float RunAreaSize; // 0x0018(0x0004)
    float SprintAreaSize; // 0x001C(0x0004)
    bool IsSizeScale; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    FVector2D StandardSize; // 0x0024(0x0008)
    uint8_t Pad_01[0x54]; // 0x002C(0x0054)
};

// ScriptStruct /Script/DFMGlobalDefines.CustomLayoutWidgetInfo (Size=0x90, Align=0x8)
struct FCustomLayoutWidgetInfo {
    FString WidgetName; // 0x0000(0x0010)
    FCustomLayoutInfo LayoutInfo; // 0x0010(0x0080)
};

// ScriptStruct /Script/DFMGlobalDefines.CustomLayoutRow (Size=0x50, Align=0x8)
struct FCustomLayoutRow : public FDescRowBase {
    FString LayoutName; // 0x0010(0x0010)
    FText LayoutText; // 0x0020(0x0018)
    TArray<FCustomLayoutWidgetInfo> WidgetLayoutInfos; // 0x0038(0x0010)
    bool bFirstLevel; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.DFCAPTCHAConfig (Size=0x68, Align=0x8)
struct FDFCAPTCHAConfig : public FDescRowBase {
    ECAPTCHASceneType SceneType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString AppID; // 0x0018(0x0010)
    FText SceneDescribe; // 0x0028(0x0018)
    int32_t MaxStayDuration; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FString SceneHtml; // 0x0048(0x0010)
    FString SceneParam; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFCustomerServiceConfig (Size=0x48, Align=0x8)
struct FDFCustomerServiceConfig : public FDescRowBase {
    ECustomerServicesEntranceType EntranceType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString SupportPlatform; // 0x0018(0x0010)
    ECustomerServicesDisplayType DisplayType; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
    FText WebviewHtml; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DFGameSceneConfig (Size=0x20, Align=0x8)
struct FDFGameSceneConfig : public FDescRowBase {
    FString SceneSupportModel; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DropCondition (Size=0x14, Align=0x4)
struct FDropCondition {
    EDropConditionType ConType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Param1; // 0x0004(0x0004)
    float Param2; // 0x0008(0x0004)
    float Param3; // 0x000C(0x0004)
    float Param4; // 0x0010(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMAILabConditionRow (Size=0x28, Align=0x8)
struct FDFMAILabConditionRow : public FDescRowBase {
    FName TrigID; // 0x0010(0x0008)
    TArray<FDropCondition> Cons; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMAILabDropRow (Size=0x30, Align=0x8)
struct FDFMAILabDropRow : public FDescRowBase {
    FName DropID; // 0x0010(0x0008)
    uint32_t TrigID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FAILabDropItem> DropItems; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMAILabLaunchRow (Size=0x70, Align=0x8)
struct FDFMAILabLaunchRow : public FDescRowBase {
    FName MapID; // 0x0010(0x0008)
    FFloatRange BeginTimeSecs; // 0x0018(0x0010)
    uint32_t Hp; // 0x0028(0x0004)
    float Assets; // 0x002C(0x0004)
    float ReLaunchGap; // 0x0030(0x0004)
    float LastHurtGap; // 0x0034(0x0004)
    int32_t RecycleDistance; // 0x0038(0x0004)
    float LastHitGap; // 0x003C(0x0004)
    TArray<uint32_t> BanBuffIDs; // 0x0040(0x0010)
    TArray<FAILabSpawnModel> Models; // 0x0050(0x0010)
    TArray<FAILabCreateModel> CModels; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMAbilityConfig (Size=0x28, Align=0x8)
struct FDFMAbilityConfig : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    TSubclassOf<UObject> ProxyClass; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMBlueprintItemRow (Size=0xA8, Align=0x8)
struct FDFMBlueprintItemRow : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FText BlueprintName; // 0x0018(0x0018)
    FName BattlePositionID; // 0x0030(0x0008)
    FName BrandID; // 0x0038(0x0008)
    FText SeriesDes; // 0x0040(0x0018)
    FText Blueprintstory; // 0x0058(0x0018)
    int32_t RecvNum; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    FText MaterialList; // 0x0078(0x0018)
    FText MaterialDes; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMBuffGEDurationRow (Size=0x40, Align=0x8)
struct FDFMBuffGEDurationRow : public FDescRowBase {
    FName BuffType; // 0x0010(0x0008)
    FString Name; // 0x0018(0x0010)
    int32_t BuffPart; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<TSubclassOf<UGameplayEffect>> GameplayEffectArray; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMColorDefineRow (Size=0x48, Align=0x8)
struct FDFMColorDefineRow : public FDescRowBase {
    FLinearColor LinearColor; // 0x0010(0x0010)
    FSlateColor SlateColor; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.ThreeInspectAnimConfig (Size=0x510, Align=0x8)
struct FThreeInspectAnimConfig {
    TSoftObjectPtr<UAnimSequenceBase> FPPThreeAnimPath_Start; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPThreeAnimPath_Loop; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPThreeAnimPath_Stop; // 0x0050(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPThreeAnimPath_Start; // 0x0078(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPThreeAnimPath_Loop; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPThreeAnimPath_Stop; // 0x00C8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPThreeAnimPath_StartItem; // 0x00F0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPThreeAnimPath_LoopItem; // 0x0118(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPThreeAnimPath_StopItem; // 0x0140(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPThreeAnimPath_StartItem; // 0x0168(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPThreeAnimPath_LoopItem; // 0x0190(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPThreeAnimPath_StopItem; // 0x01B8(0x0028)
    TSoftObjectPtr<UBlendSpaceBase> FPPThreeAnimPath_AOItem; // 0x01E0(0x0028)
    TSoftObjectPtr<UBlendSpaceBase> TPPThreeAnimPath_AOItem; // 0x0208(0x0028)
    TSoftObjectPtr<UBlendSpaceBase> TPPThreeAnimPath_AO_Prone; // 0x0230(0x0028)
    TSoftClassPtr<UAnimInstance> FPPItemBPPath; // 0x0258(0x0028)
    TSoftClassPtr<UAnimInstance> TPPItemBPPath; // 0x0280(0x0028)
    float ThreeAnimTotalLen; // 0x02A8(0x0004)
    float ThreeAnimStartLen; // 0x02AC(0x0004)
    float ThreeAnimStopLen; // 0x02B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x02B4(0x0004)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker1PAnimPath_1ST; // 0x02B8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath_1ST; // 0x02E0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath_Prone_1ST; // 0x0308(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker1PAnimPath; // 0x0330(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath; // 0x0358(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath_Prone; // 0x0380(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> HoldPoker1PAnimPath; // 0x03A8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> HoldPoker3PAnimPath; // 0x03D0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> HoldPoker3PAnimPath_Prone; // 0x03F8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> DiscardPoker1PAnimPath; // 0x0420(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> DiscardPoker3PAnimPath; // 0x0448(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> DiscardPoker3PAnimPath_Prone; // 0x0470(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PickupPoker1PAnimPath; // 0x0498(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PickupPoker3PAnimPath; // 0x04C0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PickupPoker3PAnimPath_Prone; // 0x04E8(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.RandomItemInspectionData (Size=0xA8, Align=0x8)
struct FRandomItemInspectionData {
    int32_t RandomId; // 0x0000(0x0004)
    int32_t RandomWeight; // 0x0004(0x0004)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqItemInspectionFPP; // 0x0008(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqItemInspectionTPP; // 0x0030(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCharacterInspectionFPP; // 0x0058(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCharacterInspectionTPP; // 0x0080(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.UseItemAnimSet (Size=0x140, Align=0x8)
struct FUseItemAnimSet {
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqStand; // 0x0000(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqStandFPP; // 0x0028(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCrouch; // 0x0050(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCrouchFPP; // 0x0078(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqProne; // 0x00A0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqProneFPP; // 0x00C8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqSliding; // 0x00F0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqSlidingFPP; // 0x0118(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemUseActionLimit (Size=0x3, Align=0x1)
struct FItemUseActionLimit {
    bool CanCrouch; // 0x0000(0x0001)
    bool CanProne; // 0x0001(0x0001)
    bool CanLean; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemMatOverrideInfo (Size=0x30, Align=0x8)
struct FItemMatOverrideInfo {
    FName MatSlotName; // 0x0000(0x0008)
    TSoftObjectPtr<UMaterialInterface> MatOverride; // 0x0008(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemMatOverrideConfig (Size=0x50, Align=0x8)
struct FItemMatOverrideConfig {
    TArray<FItemMatOverrideInfo> ItemBaseList; // 0x0000(0x0010)
    TArray<FItemMatOverrideInfo> Item1PMeshList; // 0x0010(0x0010)
    TArray<FItemMatOverrideInfo> Item3PMeshList; // 0x0020(0x0010)
    TArray<FItemMatOverrideInfo> ItemDroppedMeshList; // 0x0030(0x0010)
    TArray<FItemMatOverrideInfo> ItemUIMeshList; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMCommonItemMeshPathRow (Size=0x12E0, Align=0x8)
struct FDFMCommonItemMeshPathRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FName AssociatedFightState; // 0x0030(0x0008)
    int32_t InteractionId; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    FSoftObjectPath Item1PMeshPath; // 0x0040(0x0018)
    FName Item1PSocketName; // 0x0058(0x0008)
    FName Item1PInspectionSocketName; // 0x0060(0x0008)
    FSoftObjectPath Item3PMeshPath; // 0x0068(0x0018)
    FName Item3PSocketName; // 0x0080(0x0008)
    FName Item3PInspectionSocketName; // 0x0088(0x0008)
    FSoftObjectPath ItemDroppedMeshPath; // 0x0090(0x0018)
    FSoftObjectPath ItemUIMeshPath; // 0x00A8(0x0018)
    FVector ItemUIMeshDisplayRotation; // 0x00C0(0x000C)
    FVector ItemUIMeshDisplayScale; // 0x00CC(0x000C)
    FVector ItemUIMeshDisplayLocation; // 0x00D8(0x000C)
    bool bUseItemMatOverrideConfig; // 0x00E4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00E5(0x0003)
    FItemMatOverrideConfig ItemMatOverrideConfig; // 0x00E8(0x0050)
    EItemUseFunction ItemUseFunction; // 0x0138(0x0001)
    uint8_t Pad_02[0x3]; // 0x0139(0x0003)
    int32_t SkillID; // 0x013C(0x0004)
    TSoftClassPtr<UActorComponent> ItemFunComponent; // 0x0140(0x0028)
    TSoftClassPtr<UObject> InventoryItemClass; // 0x0168(0x0028)
    bool bSkillGrantRefCount; // 0x0190(0x0001)
    bool bDisableInventorySkillGrant; // 0x0191(0x0001)
    uint8_t Pad_03[0x6]; // 0x0192(0x0006)
    TArray<EUseItemFunctionType> LimitFunctionTags; // 0x0198(0x0010)
    FItemUseActionLimit ItemUseActionLimit; // 0x01A8(0x0003)
    bool bLoopAnimtion; // 0x01AB(0x0001)
    bool bPlayFinishAnimWhenInterupt; // 0x01AC(0x0001)
    uint8_t Pad_04[0x3]; // 0x01AD(0x0003)
    FUseItemAnimSet ItemAnimSet; // 0x01B0(0x0140)
    FUseItemAnimSet PlayerAnimSet; // 0x02F0(0x0140)
    FUseItemAnimSet ItemAnimSetPreUse; // 0x0430(0x0140)
    FUseItemAnimSet PlayerAnimSetPreUse; // 0x0570(0x0140)
    FUseItemAnimSet ItemAnimSetAfterUse; // 0x06B0(0x0140)
    FUseItemAnimSet PlayerAnimSetAfterUse; // 0x07F0(0x0140)
    float PlayerAnimEndTime; // 0x0930(0x0004)
    uint8_t Pad_05[0x4]; // 0x0934(0x0004)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqItemInspectionFPP; // 0x0938(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqItemInspectionTPP; // 0x0960(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCharacterInspectionFPP; // 0x0988(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeqCharacterInspectionTPP; // 0x09B0(0x0028)
    bool bUseRandomItemInspectionData; // 0x09D8(0x0001)
    uint8_t Pad_06[0x7]; // 0x09D9(0x0007)
    TArray<FRandomItemInspectionData> RandomItemInspectionDataArray; // 0x09E0(0x0010)
    bool bUseBasePoseFPP; // 0x09F0(0x0001)
    bool bUseBasePoseTPP; // 0x09F1(0x0001)
    uint8_t Pad_07[0x2]; // 0x09F2(0x0002)
    FName BasePosAnimRowNameBase; // 0x09F4(0x0008)
    FName BasePosAnimRowName; // 0x09FC(0x0008)
    FName BasePosAnimOverrideRowName; // 0x0A04(0x0008)
    bool bUseInspectPro; // 0x0A0C(0x0001)
    bool bIsRedBag; // 0x0A0D(0x0001)
    uint8_t Pad_08[0x2]; // 0x0A0E(0x0002)
    FInspectProAnimConfig InspectProAnimConfig; // 0x0A10(0x0280)
    bool bEnableHighValueItemInspectIK; // 0x0C90(0x0001)
    bool bUseThreeInspect; // 0x0C91(0x0001)
    uint8_t Pad_09[0x6]; // 0x0C92(0x0006)
    FThreeInspectAnimConfig ThreeInspectAnimConfig; // 0x0C98(0x0510)
    TSoftObjectPtr<UPaperSprite> ItemIcon; // 0x11A8(0x0028)
    TSoftObjectPtr<UPaperSprite> ItemSpriteIcon; // 0x11D0(0x0028)
    FSoftObjectPath ItemIconPath; // 0x11F8(0x0018)
    FSoftObjectPath ItemIconPathAfterFold; // 0x1210(0x0018)
    FSoftObjectPath WhiteItemIconPath; // 0x1228(0x0018)
    uint32_t IconConfigId; // 0x1240(0x0004)
    FVector PickupMeshDisplayRotation; // 0x1244(0x000C)
    FVector PickupMeshDisplayScale; // 0x1250(0x000C)
    FVector PickupMeshDisplayLocation; // 0x125C(0x000C)
    FVector CollectionRoomPickupLocation; // 0x1268(0x000C)
    FRotator CollectionRoomPickupRotation; // 0x1274(0x000C)
    FVector CollectionRoomPickupScale; // 0x1280(0x000C)
    uint8_t Pad_0A[0x4]; // 0x128C(0x0004)
    TMap<uint32_t, FSoftObjectPath> VehicleSubModeItemUIMeshPathMap; // 0x1290(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMCommonItemRow (Size=0x2A0, Align=0x8)
struct FDFMCommonItemRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText SubName; // 0x0030(0x0018)
    int32_t GameItemType; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FText ShortName; // 0x0050(0x0018)
    int32_t Quality; // 0x0068(0x0004)
    int32_t Material; // 0x006C(0x0004)
    int32_t MaxStackCount; // 0x0070(0x0004)
    int32_t Length; // 0x0074(0x0004)
    int32_t Width; // 0x0078(0x0004)
    bool CanDecomposed; // 0x007C(0x0001)
    bool NeedDropped; // 0x007D(0x0001)
    bool CanUsed; // 0x007E(0x0001)
    bool CanBeGift; // 0x007F(0x0001)
    FText Description; // 0x0080(0x0018)
    FText ShortDescription; // 0x0098(0x0018)
    float Capacity; // 0x00B0(0x0004)
    int32_t GainEquipPos; // 0x00B4(0x0004)
    int32_t DefaultCarrySlot; // 0x00B8(0x0004)
    bool CanStoreInSafeBox; // 0x00BC(0x0001)
    uint8_t Pad_01[0x3]; // 0x00BD(0x0003)
    int32_t Score; // 0x00C0(0x0004)
    bool IsCurrency; // 0x00C4(0x0001)
    bool bCanFastEquip; // 0x00C5(0x0001)
    bool CannotRecycle; // 0x00C6(0x0001)
    bool IsModelOnly; // 0x00C7(0x0001)
    bool bIsCheck; // 0x00C8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00C9(0x0003)
    float Weight; // 0x00CC(0x0004)
    FName RecycleMoney; // 0x00D0(0x0008)
    int32_t RecyclePrice; // 0x00D8(0x0004)
    int32_t InitialGuidePrice; // 0x00DC(0x0004)
    int32_t SellPriceRates; // 0x00E0(0x0004)
    int32_t RedemptionRates; // 0x00E4(0x0004)
    int32_t DailyRecycleMax; // 0x00E8(0x0004)
    int32_t MallRecyclePrice; // 0x00EC(0x0004)
    int32_t FishingInitialGuidePrice; // 0x00F0(0x0004)
    int32_t BlastingGunsmithCost; // 0x00F4(0x0004)
    int32_t BitUsage; // 0x00F8(0x0004)
    int32_t TagFilterMain; // 0x00FC(0x0004)
    int32_t TagFilterSub; // 0x0100(0x0004)
    int32_t SortWeight; // 0x0104(0x0004)
    int32_t Inventory; // 0x0108(0x0004)
    uint8_t Pad_03[0x4]; // 0x010C(0x0004)
    TArray<int32_t> InventoryList; // 0x0110(0x0010)
    TArray<int32_t> SourceMapId; // 0x0120(0x0010)
    TArray<FText> SourceMapTitle; // 0x0130(0x0010)
    TArray<FText> SourceMapDesc; // 0x0140(0x0010)
    int32_t CDID; // 0x0150(0x0004)
    uint8_t Pad_04[0x4]; // 0x0154(0x0004)
    TArray<FString> Pictures; // 0x0158(0x0010)
    TArray<FWidgetTransform> PictureTransforms; // 0x0168(0x0010)
    FString MallItemIcon; // 0x0178(0x0010)
    FText ShortNameSec; // 0x0188(0x0018)
    float RecyclePricePercent; // 0x01A0(0x0004)
    float ModifyParam; // 0x01A4(0x0004)
    float ModifyParam2; // 0x01A8(0x0004)
    float ModifyParamArena; // 0x01AC(0x0004)
    float ModifyParam2Arena; // 0x01B0(0x0004)
    int32_t LootingAudioId; // 0x01B4(0x0004)
    bool bHighValueItemNeedInspection; // 0x01B8(0x0001)
    uint8_t Pad_05[0x7]; // 0x01B9(0x0007)
    uint64_t ConnectedPool; // 0x01C0(0x0008)
    bool bValuableItem; // 0x01C8(0x0001)
    bool NoRedPoint; // 0x01C9(0x0001)
    uint8_t Pad_06[0x2]; // 0x01CA(0x0002)
    int32_t CommercializeType; // 0x01CC(0x0004)
    uint64_t JumpID; // 0x01D0(0x0008)
    FText ButtonDes; // 0x01D8(0x0018)
    FText EndButtonDes; // 0x01F0(0x0018)
    FText UnlockTip; // 0x0208(0x0018)
    FText UsageTip; // 0x0220(0x0018)
    FString PVKeyname; // 0x0238(0x0010)
    int32_t UpperLimit; // 0x0248(0x0004)
    uint8_t Pad_07[0x54]; // 0x024C(0x0054)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMCommonItemStaticIconPathRow (Size=0x30, Align=0x8)
struct FDFMCommonItemStaticIconPathRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FSoftObjectPath ItemIconPath; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMEquipmentGERow (Size=0x30, Align=0x8)
struct FDFMEquipmentGERow : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    TArray<TSubclassOf<UGameplayEffect>> GameplayEffectArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMEquipmentRandomRuleRow (Size=0x48, Align=0x8)
struct FDFMEquipmentRandomRuleRow : public FDescRowBase {
    FText Name; // 0x0010(0x0018)
    TArray<uint64_t> GuardianItemID; // 0x0028(0x0010)
    TArray<uint64_t> TraitorItemID; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMItemToInventoryRuleRow (Size=0x50, Align=0x8)
struct FDFMItemToInventoryRuleRow : public FDescRowBase {
    FName IDPrefix; // 0x0010(0x0008)
    int32_t Inventory; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText InventoryName; // 0x0020(0x0018)
    FText Desc; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMKeyInfoRow (Size=0xF0, Align=0x8)
struct FDFMKeyInfoRow : public FTableRowBase {
    uint64_t ID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FString MapLevelStr; // 0x0028(0x0010)
    FText MapName; // 0x0038(0x0018)
    uint16_t MapID; // 0x0050(0x0002)
    uint8_t Pad_00[0x6]; // 0x0052(0x0006)
    FText Area; // 0x0058(0x0018)
    FText LockLocation; // 0x0070(0x0018)
    FVector LockCoord; // 0x0088(0x000C)
    int32_t Durability; // 0x0094(0x0004)
    FText Description; // 0x0098(0x0018)
    FText BehindTheDoor; // 0x00B0(0x0018)
    uint8_t Mechanic; // 0x00C8(0x0001)
    uint8_t Rank; // 0x00C9(0x0001)
    uint8_t Pad_01[0x6]; // 0x00CA(0x0006)
    TArray<FText> KeySpawnLocation; // 0x00D0(0x0010)
    TArray<uint64_t> ConnectionRelation; // 0x00E0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMMapIconData (Size=0x50, Align=0x8)
struct FDFMMapIconData {
    FName IconName; // 0x0000(0x0008)
    EDFMMapIconType MapIconType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FVector IconLocation; // 0x000C(0x000C)
    float IconRotateAngle; // 0x0018(0x0004)
    bool BindRotate; // 0x001C(0x0001)
    bool bBindScale; // 0x001D(0x0001)
    bool bBindWorldRange; // 0x001E(0x0001)
    uint8_t Pad_01[0x1]; // 0x001F(0x0001)
    float RealWorldRange; // 0x0020(0x0004)
    uint8_t Pad_02[0x4]; // 0x0024(0x0004)
    AActor* IconActor; // 0x0028(0x0008)
    EGPMarkerType MarkerType; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
    uint64_t MarkingUniqueId; // 0x0038(0x0008)
    int32_t CustomIntValue; // 0x0040(0x0004)
    int32_t CustomIntValue2; // 0x0044(0x0004)
    float CustomFloatValue; // 0x0048(0x0004)
    uint8_t Pad_04[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMMapDetectorData (Size=0x50, Align=0x8)
struct FDFMMapDetectorData {
    FDFMMapIconData IconData; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMMapDoorInfoRow (Size=0x40, Align=0x8)
struct FDFMMapDoorInfoRow : public FTableRowBase {
    FText ID; // 0x0008(0x0018)
    TArray<FName> KeyId; // 0x0020(0x0010)
    FVector Location; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DFMOverseasReplaceRow (Size=0x68, Align=0x8)
struct FDFMOverseasReplaceRow : public FDescRowBase {
    TSoftClassPtr<AActor> SourceClass; // 0x0010(0x0028)
    TSoftClassPtr<AActor> ReplacementClass; // 0x0038(0x0028)
    ESpawnActorCollisionHandlingMethod SpawnHandling; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.DFPermissionConfig (Size=0x90, Align=0x8)
struct FDFPermissionConfig : public FDescRowBase {
    EDFPermissionType PermissionType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText TitleText; // 0x0018(0x0018)
    FText DescribeText; // 0x0030(0x0018)
    FText JumpSettingDescribeText; // 0x0048(0x0018)
    EDFPermissionShowType ShowType; // 0x0060(0x0001)
    uint8_t Pad_01[0x7]; // 0x0061(0x0007)
    FString SupportPlatform; // 0x0068(0x0010)
    FText PermissionDetailText; // 0x0078(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DFResourceTag (Size=0x40, Align=0x8)
struct FDFResourceTag : public FDescRowBase {
    FString FileName; // 0x0010(0x0010)
    FString Tag; // 0x0020(0x0010)
    FString Info; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DFStreamMediaPlayStats (Size=0x28, Align=0x8)
struct FDFStreamMediaPlayStats {
    FString MediaUrl; // 0x0000(0x0010)
    float StartupCostSec; // 0x0010(0x0004)
    int32_t StallCount; // 0x0014(0x0004)
    float PlayedDurationSec; // 0x0018(0x0004)
    float StalledDurationSec; // 0x001C(0x0004)
    float RealDurationSec; // 0x0020(0x0004)
    float PlayEfficiency; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DFWatchData (Size=0xB0, Align=0x8)
struct FDFWatchData : public FCommercialBaseRow {
    FString DFWatchId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    int32_t DFWatchLevel; // 0x0038(0x0004)
    bool IsDefUnlock; // 0x003C(0x0001)
    bool IsDefEquip; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FText DFWatchName; // 0x0040(0x0018)
    FSoftObjectPath DFWatchImage; // 0x0058(0x0018)
    TArray<FString> VOIDs; // 0x0070(0x0010)
    FSoftObjectPath DFWatchBgImage; // 0x0080(0x0018)
    FText DFWatchDesc; // 0x0098(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DFWatchDisplayInfo (Size=0x48, Align=0x8)
struct FDFWatchDisplayInfo : public FTableRowBase {
    FSoftObjectPath WatchMesh; // 0x0008(0x0018)
    FVector WatchOffset; // 0x0020(0x000C)
    FRotator WatchRotator; // 0x002C(0x000C)
    FVector WatchScale; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DFWatchMeshData (Size=0xF8, Align=0x8)
struct FDFWatchMeshData : public FDescRowBase {
    FDFWatchDisplayInfo WatchMesh1P; // 0x0010(0x0048)
    FDFWatchDisplayInfo WatchMesh3P; // 0x0058(0x0048)
    FDFWatchDisplayInfo WatchMeshUI; // 0x00A0(0x0048)
    FRotator DisplayShowRotator; // 0x00E8(0x000C)
    uint8_t Pad_00[0x4]; // 0x00F4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DeathBoxSkinDataRow (Size=0x98, Align=0x8)
struct FDeathBoxSkinDataRow : public FDescRowBase {
    uint64_t SkinID; // 0x0010(0x0008)
    uint64_t DeathBoxID; // 0x0018(0x0008)
    uint64_t SeasonID; // 0x0020(0x0008)
    FText SkinDes; // 0x0028(0x0018)
    bool OpenCollection; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    uint32_t ResourceType; // 0x0044(0x0004)
    TArray<FString> StartTime; // 0x0048(0x0010)
    TArray<FString> EndTime; // 0x0058(0x0010)
    TArray<FText> VideosName; // 0x0068(0x0010)
    TArray<FText> VideosDes; // 0x0078(0x0010)
    TArray<FString> VideosPath; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DeliverQuestPerformanceRow (Size=0x48, Align=0x8)
struct FDeliverQuestPerformanceRow : public FTableRowBase {
    int64_t ObjectiveID; // 0x0008(0x0008)
    FSoftObjectPath AnimPathFPP; // 0x0010(0x0018)
    FSoftObjectPath AnimPathTPP; // 0x0028(0x0018)
    float TimeOfDuration; // 0x0040(0x0004)
    bool bLimitOperation; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.DepositConstantRow (Size=0x20, Align=0x8)
struct FDepositConstantRow : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FName Value; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.DepositSortClass (Size=0x60, Align=0x8)
struct FDepositSortClass : public FDescRowBase {
    FText ClassName; // 0x0010(0x0018)
    TArray<uint64_t> ItemTypeID; // 0x0028(0x0010)
    TArray<uint64_t> TagID; // 0x0038(0x0010)
    FSoftObjectPath ClassIconPath; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DetectRangeInfo (Size=0x28, Align=0x8)
struct FDetectRangeInfo {
    FName UniqueName; // 0x0000(0x0008)
    AActor* BindMovingActor; // 0x0008(0x0008)
    TArray<uint64_t> VisibleUinArr; // 0x0010(0x0010)
    int32_t State; // 0x0020(0x0004)
    float Radius; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DeviceAdapterConfig (Size=0x40, Align=0x8)
struct FDeviceAdapterConfig : public FDescRowBase {
    FString DeviceModel; // 0x0010(0x0010)
    FString Resolution; // 0x0020(0x0010)
    int32_t LeftOffset; // 0x0030(0x0004)
    int32_t RightOffset; // 0x0034(0x0004)
    int32_t TopOffset; // 0x0038(0x0004)
    int32_t BottomOffset; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueLine (Size=0x38, Align=0x8)
struct FDialogueLine {
    FText Text; // 0x0000(0x0018)
    FName VoiceId; // 0x0018(0x0008)
    FName AnimId; // 0x0020(0x0008)
    FName RewardTag; // 0x0028(0x0008)
    float DefaultSubtitleDuration; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RandomNodeData (Size=0x10, Align=0x8)
struct FRandomNodeData {
    TArray<FName> CandidateNodeIds; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueParagraph (Size=0x10, Align=0x8)
struct FDialogueParagraph {
    TArray<FDialogueLine> Lines; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NarrationNodeData (Size=0x40, Align=0x8)
struct FNarrationNodeData {
    TArray<FDialogueParagraph> Paragraphs; // 0x0000(0x0010)
    FDialogueActionData EndAction; // 0x0010(0x0030)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueNode (Size=0x78, Align=0x8)
struct FDialogueNode {
    FName NodeId; // 0x0000(0x0008)
    EDialogueNodeType NodeType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FNarrationNodeData NarrationData; // 0x0010(0x0040)
    FChoiceNodeData ChoiceData; // 0x0050(0x0018)
    FRandomNodeData RandomData; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueStageMapping (Size=0xC, Align=0x4)
struct FDialogueStageMapping {
    EDialogueQuestStage Stage; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName TreeId; // 0x0004(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueRouteRow (Size=0x28, Align=0x8)
struct FDialogueRouteRow : public FTableRowBase {
    FName RouteId; // 0x0008(0x0008)
    int64_t QuestId; // 0x0010(0x0008)
    TArray<FDialogueStageMapping> StageMappings; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DialogueTreeRow (Size=0x28, Align=0x8)
struct FDialogueTreeRow : public FTableRowBase {
    FName TreeId; // 0x0008(0x0008)
    FName EntryNodeId; // 0x0010(0x0008)
    TArray<FDialogueNode> Nodes; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DisposalBombRangeInfo (Size=0x28, Align=0x8)
struct FDisposalBombRangeInfo {
    uint64_t UniqueID; // 0x0000(0x0008)
    TArray<uint64_t> InteractCandidateArr; // 0x0008(0x0010)
    FVector Location; // 0x0018(0x000C)
    uint8_t BombState; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.DogTagCustomInfoRow (Size=0x50, Align=0x8)
struct FDogTagCustomInfoRow : public FDescRowBase {
    int32_t CustomID; // 0x0010(0x0004)
    FName ItemID; // 0x0014(0x0008)
    int32_t MajorRankID; // 0x001C(0x0004)
    FText ItemName; // 0x0020(0x0018)
    FText ItemDesc; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.DownloadModeSetting (Size=0x90, Align=0x8)
struct FDownloadModeSetting : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ModeKey; // 0x0018(0x0010)
    int32_t Gear; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FText ModeName; // 0x0030(0x0018)
    FText ModeDesc; // 0x0048(0x0018)
    FString PostName; // 0x0060(0x0010)
    int32_t Priority; // 0x0070(0x0004)
    int32_t OptionType; // 0x0074(0x0004)
    int32_t Label; // 0x0078(0x0004)
    uint8_t Pad_02[0x4]; // 0x007C(0x0004)
    FString MultiModules; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DrawLineData (Size=0x10, Align=0x4)
struct FDrawLineData {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DropDebuffBoxDefaultItemRow (Size=0x18, Align=0x8)
struct FDropDebuffBoxDefaultItemRow : public FTableRowBase {
    uint32_t BoxID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t DefaultItem; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.DropDebuffItemRow (Size=0x38, Align=0x8)
struct FDropDebuffItemRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t TargetListID; // 0x000C(0x0004)
    FName BoxID; // 0x0010(0x0008)
    int32_t LootingTimesMin; // 0x0018(0x0004)
    int32_t LootingTimesMax; // 0x001C(0x0004)
    FName PlayerTag; // 0x0020(0x0008)
    float EraseProbability; // 0x0028(0x0004)
    float DisturbCoefficient; // 0x002C(0x0004)
    int32_t MaxRerollTimes; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.DropDebuffTargetListItemRow (Size=0x18, Align=0x8)
struct FDropDebuffTargetListItemRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t TargetListID; // 0x000C(0x0004)
    uint64_t ItemID; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.DropNumericConfigTable (Size=0x38, Align=0x8)
struct FDropNumericConfigTable : public FDescRowBase {
    uint32_t Key; // 0x0010(0x0004)
    EDropItemType ItemType; // 0x0014(0x0001)
    EDropSource DropSource; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    FString Cfg1; // 0x0018(0x0010)
    FString Cfg2; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.DynamicRequestLevelGroupRow (Size=0x40, Align=0x8)
struct FDynamicRequestLevelGroupRow : public FDescRowBase {
    FName DRLGroupID; // 0x0010(0x0008)
    TArray<FSoftObjectPath> levelPaths_HD; // 0x0018(0x0010)
    TArray<FSoftObjectPath> levelPaths; // 0x0028(0x0010)
    bool bBuildNav; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.EmojiData (Size=0x58, Align=0x8)
struct FEmojiData : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString EmojiKey; // 0x0010(0x0010)
    FText EmojiName; // 0x0020(0x0018)
    int32_t SortWeight; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    TArray<int32_t> EmojiPlanIDList; // 0x0040(0x0010)
    bool bIsVisible; // 0x0050(0x0001)
    uint8_t Pad_02[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipItemGroupData (Size=0x40, Align=0x8)
struct FEquipItemGroupData : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t EquipItemGroupID; // 0x0010(0x0008)
    int64_t ItemID; // 0x0018(0x0008)
    int64_t Position; // 0x0020(0x0008)
    int32_t ItemNum; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    int64_t EquipItemGroupPrice; // 0x0030(0x0008)
    int64_t EquipCouponPrice; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentAdditionalDataRow (Size=0x40, Align=0x8)
struct FEquipmentAdditionalDataRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    TSoftClassPtr<UAnimInstance> AnimationBP; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentAmmoData (Size=0x28, Align=0x8)
struct FEquipmentAmmoData : public FDescRowBase {
    int64_t WeaponItemType; // 0x0010(0x0008)
    int64_t RecommendNum; // 0x0018(0x0008)
    int64_t CheckNum; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentAmmoRecommendConfig (Size=0x20, Align=0x8)
struct FEquipmentAmmoRecommendConfig : public FDescRowBase {
    int32_t WeaponItemType; // 0x0010(0x0004)
    int32_t RecommendNum; // 0x0014(0x0004)
    int32_t AddNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentCheckConfig (Size=0x50, Align=0x8)
struct FEquipmentCheckConfig : public FDescRowBase {
    uint8_t PanelType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText Title; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
    uint8_t Slot; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentOutfitAmmoData (Size=0x48, Align=0x8)
struct FEquipmentOutfitAmmoData : public FDescRowBase {
    int64_t WeaponItemType; // 0x0010(0x0008)
    FString Plan1; // 0x0018(0x0010)
    FString Plan2; // 0x0028(0x0010)
    FString Plan3; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentPartRow (Size=0x28, Align=0x8)
struct FEquipmentPartRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    int32_t UseCnt; // 0x0018(0x0004)
    int32_t GainEquipPosLength; // 0x001C(0x0004)
    int32_t GainEquipPosWidth; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentPresetDataInfo (Size=0x68, Align=0x8)
struct FEquipmentPresetDataInfo : public FDescRowBase {
    int64_t Key; // 0x0010(0x0008)
    int64_t TypeID; // 0x0018(0x0008)
    int64_t PresetID; // 0x0020(0x0008)
    FText PresetTitle; // 0x0028(0x0018)
    int64_t Position; // 0x0040(0x0008)
    int64_t ItemId; // 0x0048(0x0008)
    int64_t ItemNum; // 0x0050(0x0008)
    int64_t ConsumableID; // 0x0058(0x0008)
    int64_t RefreshPrice; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.EquipmentPresetPriceDataInfo (Size=0x30, Align=0x8)
struct FEquipmentPresetPriceDataInfo : public FDescRowBase {
    int64_t Key; // 0x0010(0x0008)
    int64_t TypeID; // 0x0018(0x0008)
    int64_t PresetID; // 0x0020(0x0008)
    int64_t PresetPrice; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ErrcodeMsg (Size=0x98, Align=0x8)
struct FErrcodeMsg : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName Name; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText BaseDesc; // 0x0020(0x0018)
    FText ExtDesc; // 0x0038(0x0018)
    FText DescForConsole; // 0x0050(0x0018)
    FText DescForPS5; // 0x0068(0x0018)
    FText DescForXbox; // 0x0080(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.EscapePossessionEquipData (Size=0x40, Align=0x8)
struct FEscapePossessionEquipData {
    uint64_t CharacterUin; // 0x0000(0x0008)
    uint64_t HelmetGid; // 0x0008(0x0008)
    uint64_t BreastPlateGid; // 0x0010(0x0008)
    uint64_t ChestHangingGid; // 0x0018(0x0008)
    uint64_t BagGid; // 0x0020(0x0008)
    uint64_t MainWeaponLeftGid; // 0x0028(0x0008)
    uint64_t MainWeaponRightGid; // 0x0030(0x0008)
    uint64_t PistolWeaponGid; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.EstimateNameScore (Size=0xC, Align=0x4)
struct FEstimateNameScore {
    float Configuration; // 0x0000(0x0004)
    float Radius; // 0x0004(0x0004)
    float Weight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.EventShe1CardCards (Size=0x58, Align=0x8)
struct FEventShe1CardCards : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t Type; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
    int64_t Weight; // 0x0048(0x0008)
    FName Asset; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.EventShe1CardShop (Size=0x20, Align=0x8)
struct FEventShe1CardShop : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t RewardItem; // 0x0010(0x0008)
    FName ImaAsset; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.EventTabConfig (Size=0x68, Align=0x8)
struct FEventTabConfig : public FTableRowBase {
    int64_t TabID; // 0x0008(0x0008)
    FText TabName; // 0x0010(0x0018)
    FString TabIcon; // 0x0028(0x0010)
    int64_t TabWeight; // 0x0038(0x0008)
    int64_t TabPattern; // 0x0040(0x0008)
    int64_t IsAlive; // 0x0048(0x0008)
    int64_t ThemeID; // 0x0050(0x0008)
    FString TabBackground; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.EventTabOverride (Size=0x68, Align=0x8)
struct FEventTabOverride : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t TabID; // 0x0010(0x0008)
    FString StartDate; // 0x0018(0x0010)
    FString EndDate; // 0x0028(0x0010)
    int32_t Priority; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    FText TabName; // 0x0040(0x0018)
    FString TabIcon; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ExecutionData (Size=0x80, Align=0x8)
struct FExecutionData : public FCommercialBaseRow {
    FString ExecutionId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    TArray<FName> BelongedFashionIDs; // 0x0038(0x0010)
    int32_t ExecutionLevel; // 0x0048(0x0004)
    bool IsDefUnlock; // 0x004C(0x0001)
    bool IsDefEquip; // 0x004D(0x0001)
    uint8_t Pad_00[0x2]; // 0x004E(0x0002)
    FText ExecutionName; // 0x0050(0x0018)
    FSoftObjectPath ExecutionImage; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ExitAcitiveConfig (Size=0xC, Align=0x4)
struct FExitAcitiveConfig {
    float ActiveRatio; // 0x0000(0x0004)
    bool bRandomActive; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t RandomWeight; // 0x0008(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ExitCutSceneParams (Size=0x58, Align=0x8)
struct FExitCutSceneParams {
    TWeakObjectPtr<AActor> PlayerExit; // 0x0000(0x0008)
    bool bCacheExitCutSceneParams; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FString ExitNameString; // 0x0010(0x0010)
    bool bPlayMediaVideo; // 0x0020(0x0001)
    EExitCutSceneType ExitCutSceneType; // 0x0021(0x0001)
    uint8_t Pad_01[0x2]; // 0x0022(0x0002)
    FRotator ExitCutSceneRotator; // 0x0024(0x000C)
    FString MediaVideoName; // 0x0030(0x0010)
    FName AudioEventName; // 0x0040(0x0008)
    float VideoMaxTime; // 0x0048(0x0004)
    float CutSceneEarlyEndTime; // 0x004C(0x0004)
    FName ExitSuccess; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ExpertData (Size=0x88, Align=0x8)
struct FExpertData : public FDescRowBase {
    FText HeroExpertID; // 0x0010(0x0018)
    FText ExpertTypeName; // 0x0028(0x0018)
    FText ExpertTalentName; // 0x0040(0x0018)
    FSoftObjectPath Icon; // 0x0058(0x0018)
    FText ExpertTalentDesc; // 0x0070(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ExpertFootStepConfig (Size=0x28, Align=0x8)
struct FExpertFootStepConfig : public FDescRowBase {
    int64_t AudioStyleID; // 0x0010(0x0008)
    FName SwitchName; // 0x0018(0x0008)
    EGPAudioFootSoundBodyType BodyType; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.ExpertSkeletalMeshTypeRow (Size=0x10, Align=0x8)
struct FExpertSkeletalMeshTypeRow : public FTableRowBase {
    uint32_t ExpertId; // 0x0008(0x0004)
    uint8_t DeadBodySkeletalMeshType; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.ExpertSkillGroup (Size=0x58, Align=0x8)
struct FExpertSkillGroup : public FDescRowBase {
    int64_t SkillGroupID; // 0x0010(0x0008)
    int64_t UltimateSkillID; // 0x0018(0x0008)
    int64_t SupportSkillID; // 0x0020(0x0008)
    int64_t PassiveSkillID; // 0x0028(0x0008)
    int64_t ActiveSkillID; // 0x0030(0x0008)
    int64_t CommonPassiveSkillID; // 0x0038(0x0008)
    int64_t CustomSkillID; // 0x0040(0x0008)
    TArray<int32_t> CommonSkillID; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ExpertSkillInfo (Size=0xA0, Align=0x8)
struct FExpertSkillInfo : public FDescRowBase {
    int64_t ExpertID; // 0x0010(0x0008)
    int64_t ArmedForceID; // 0x0018(0x0008)
    int64_t MPUltimateSkillID; // 0x0020(0x0008)
    int64_t MPSupportSkillID; // 0x0028(0x0008)
    int64_t MPPassiveSkillID; // 0x0030(0x0008)
    int64_t MPActiveSkillID; // 0x0038(0x0008)
    int64_t MPCommonPassiveSkillID; // 0x0040(0x0008)
    int64_t MPCustomSkillID; // 0x0048(0x0008)
    TArray<int32_t> MPCommonSkillID; // 0x0050(0x0010)
    int64_t SOLUltimateSkillID; // 0x0060(0x0008)
    int64_t SOLSupportSkillID; // 0x0068(0x0008)
    int64_t SOLPassiveSkillID; // 0x0070(0x0008)
    int64_t SOLActiveSkillID; // 0x0078(0x0008)
    int64_t SOLCommonPassiveSkillID; // 0x0080(0x0008)
    TArray<int32_t> SOLCommonSkillID; // 0x0088(0x0010)
    int64_t BombDefusal_SkillGroupID; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ExpertTalentCommonPassiveData (Size=0x28, Align=0x8)
struct FExpertTalentCommonPassiveData : public FDescRowBase {
    int64_t ArmedForceID; // 0x0010(0x0008)
    int64_t MPCommonCommonPassiveID; // 0x0018(0x0008)
    int64_t SOLCommonCommonPassiveID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ExplosionScreenEffectDataRow (Size=0x38, Align=0x8)
struct FExplosionScreenEffectDataRow : public FDescRowBase {
    TEnumAsByte<EPhysicalSurface> PhysicalSurface; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName ScreenEffectName; // 0x0014(0x0008)
    float TriggerDistance; // 0x001C(0x0004)
    float MaxDuration; // 0x0020(0x0004)
    bool bEnableDistanceFalloff; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FName ScreenEffectParamName; // 0x0028(0x0008)
    float RateScale_Min; // 0x0030(0x0004)
    float RateScale_Max; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ExtensionBoxDesc (Size=0xF0, Align=0x8)
struct FExtensionBoxDesc : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    FString StorableItemTypeList; // 0x0018(0x0010)
    FString ExcludeTypeList; // 0x0028(0x0010)
    uint8_t GainPosWidth; // 0x0038(0x0001)
    uint8_t GainPosLength; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
    uint64_t NextLvItemID; // 0x0040(0x0008)
    uint64_t MaterialItemID1; // 0x0048(0x0008)
    uint8_t MaterialNum1; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    uint64_t MaterialItemID2; // 0x0058(0x0008)
    uint8_t MaterialNum2; // 0x0060(0x0001)
    uint8_t Pad_02[0x7]; // 0x0061(0x0007)
    uint64_t MaterialItemID3; // 0x0068(0x0008)
    uint8_t MaterialNum3; // 0x0070(0x0001)
    uint8_t Pad_03[0x7]; // 0x0071(0x0007)
    uint64_t MaterialItemID4; // 0x0078(0x0008)
    uint8_t MaterialNum4; // 0x0080(0x0001)
    uint8_t Pad_04[0x7]; // 0x0081(0x0007)
    uint64_t MaterialItemID5; // 0x0088(0x0008)
    uint8_t MaterialNum5; // 0x0090(0x0001)
    uint8_t Pad_05[0x7]; // 0x0091(0x0007)
    TArray<TSoftObjectPtr<UPaperSprite>> TypeIcon; // 0x0098(0x0010)
    TArray<FText> TypeTips; // 0x00A8(0x0010)
    TSoftObjectPtr<UPaperSprite> BoxTabIcon; // 0x00B8(0x0028)
    FString ExcludeQualityList; // 0x00E0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ExtraMatOverridePart (Size=0x18, Align=0x8)
struct FExtraMatOverridePart {
    ECharacterAvatarPart AvatarPart; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t ExtraPartIndex; // 0x0004(0x0004)
    TArray<FSkillItemMaterials> Materials; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ExtraMatOverrideShape (Size=0x38, Align=0x8)
struct FExtraMatOverrideShape {
    EHeroShapeShiftType SrcShapeType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<FExtraMatOverridePart> FPPParts; // 0x0008(0x0010)
    TArray<FExtraMatOverridePart> TPPParts; // 0x0018(0x0010)
    TArray<FExtraMatOverridePart> UIParts; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ExtraMatOverrideRow (Size=0x20, Align=0x8)
struct FExtraMatOverrideRow : public FDescRowBase {
    TArray<FExtraMatOverrideShape> ShapeMaterials; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FalloutInventoryItemRow (Size=0x38, Align=0x8)
struct FFalloutInventoryItemRow : public FTableRowBase {
    int32_t UniqueId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t ItemID; // 0x0010(0x0008)
    FString ItemName; // 0x0018(0x0010)
    float FalloutValue; // 0x0028(0x0004)
    int32_t FalloutBuff; // 0x002C(0x0004)
    int32_t FalloutAudioLevel; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FashionMallDataRow (Size=0x60, Align=0x8)
struct FFashionMallDataRow : public FDescRowBase {
    FName ItemId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    int32_t Order; // 0x0030(0x0004)
    FName Money1; // 0x0034(0x0008)
    int32_t Price1; // 0x003C(0x0004)
    FName Money2; // 0x0040(0x0008)
    int32_t Price2; // 0x0048(0x0004)
    FName Money3; // 0x004C(0x0008)
    int32_t Price3; // 0x0054(0x0004)
    bool ForSale; // 0x0058(0x0001)
    uint8_t Pad_00[0x7]; // 0x0059(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.FashionPartDataRow (Size=0x90, Align=0x8)
struct FFashionPartDataRow : public FDescRowBase {
    FName PartId; // 0x0010(0x0008)
    EFashionWearPosition WearPosition; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TSet<FName> BelongedHeroes; // 0x0020(0x0050)
    TArray<uint32_t> AttributeOperateIDArray; // 0x0070(0x0010)
    TArray<uint32_t> BuffIDArray; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FashionSuitDataRow (Size=0x128, Align=0x8)
struct FFashionSuitDataRow : public FDescRowBase {
    FName SuitId; // 0x0010(0x0008)
    TSet<FName> MajorParts; // 0x0018(0x0050)
    TSet<FName> MinorParts; // 0x0068(0x0050)
    TSet<FName> BelongedHeroes; // 0x00B8(0x0050)
    TArray<uint32_t> AttributeOperateIDArray; // 0x0108(0x0010)
    TArray<uint32_t> BuffIDArray; // 0x0118(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FateQuestRow (Size=0x100, Align=0x8)
struct FFateQuestRow : public FAssetPakerPakPolicyRow {
    int64_t FateQuestId; // 0x0098(0x0008)
    int64_t Quest; // 0x00A0(0x0008)
    int64_t SeasonId; // 0x00A8(0x0008)
    int64_t FateQuestSequence; // 0x00B0(0x0008)
    int64_t FateQuestUnlockTime; // 0x00B8(0x0008)
    FString FateQuestImg; // 0x00C0(0x0010)
    FString FateQuestCover; // 0x00D0(0x0010)
    FString FateQuestLockdImg; // 0x00E0(0x0010)
    FString FateQuestUnLockImg; // 0x00F0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FigureAttachSpec (Size=0x108, Align=0x8)
struct FFigureAttachSpec : public FDescRowBase {
    int64_t FigureID; // 0x0010(0x0008)
    TMap<int64_t, FTransform> ThemeIDToCustomTrans; // 0x0018(0x0050)
    TMap<int64_t, FTransform> ThemeIDToCustomHangerTransOffset; // 0x0068(0x0050)
    TMap<int64_t, FName> ThemeIDToMeshKey; // 0x00B8(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.FireworksAvatarRow (Size=0x170, Align=0x8)
struct FFireworksAvatarRow : public FDescRowBase {
    FCharacterAvatar FPP; // 0x0010(0x00B0)
    FCharacterAvatar TPP; // 0x00C0(0x00B0)
};

// ScriptStruct /Script/DFMGlobalDefines.FishDropAreaConfig (Size=0x20, Align=0x8)
struct FFishDropAreaConfig : public FTableRowBase {
    uint64_t FishID; // 0x0008(0x0008)
    TArray<uint64_t> DropAreaID; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FishGlobalConfigItemRow (Size=0x38, Align=0x8)
struct FFishGlobalConfigItemRow : public FTableRowBase {
    FName MapID; // 0x0008(0x0008)
    float MinMultiplierCap; // 0x0010(0x0004)
    float MaxMultiplierCap; // 0x0014(0x0004)
    float MinFinalWeight; // 0x0018(0x0004)
    int32_t ProbClampMaxIterations; // 0x001C(0x0004)
    FName SizeSamplerVersion; // 0x0020(0x0008)
    FName SpotTypeDistThresholds; // 0x0028(0x0008)
    FName MapIDList; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.FishInfoItemRow (Size=0x60, Align=0x8)
struct FFishInfoItemRow : public FTableRowBase {
    uint32_t FishID; // 0x0008(0x0004)
    FName FishName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText DisplayName; // 0x0018(0x0018)
    int32_t Rarity; // 0x0030(0x0004)
    FName Tags; // 0x0034(0x0008)
    FName Category; // 0x003C(0x0008)
    uint8_t Pad_01[0x14]; // 0x0044(0x0014)
    int32_t WeightUnit; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishLineSizeWindowItemRow (Size=0x28, Align=0x8)
struct FFishLineSizeWindowItemRow : public FTableRowBase {
    uint32_t WindowID; // 0x0008(0x0004)
    FName RodType; // 0x000C(0x0008)
    int32_t LineTierID; // 0x0014(0x0004)
    uint32_t FishID; // 0x0018(0x0004)
    int32_t Enabled; // 0x001C(0x0004)
    float LLow; // 0x0020(0x0004)
    float LHigh; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishModifierItemRow (Size=0x40, Align=0x8)
struct FFishModifierItemRow : public FTableRowBase {
    uint32_t ModifierID; // 0x0008(0x0004)
    FName RodType; // 0x000C(0x0008)
    FName SourceType; // 0x0014(0x0008)
    FName SourceID; // 0x001C(0x0008)
    FName TargetType; // 0x0024(0x0008)
    FName TargetValue; // 0x002C(0x0008)
    int32_t ModifyMode; // 0x0034(0x0004)
    float ModifyValue; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishPoolGroup (Size=0x50, Align=0x8)
struct FFishPoolGroup {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.FishPoolItemRow (Size=0x38, Align=0x8)
struct FFishPoolItemRow : public FTableRowBase {
    uint32_t PoolID; // 0x0008(0x0004)
    FName RodType; // 0x000C(0x0008)
    FName MatchModeID; // 0x0014(0x0008)
    FName RegionID; // 0x001C(0x0008)
    uint32_t FishID; // 0x0024(0x0004)
    int32_t BaseWeight; // 0x0028(0x0004)
    int32_t MinProbPct; // 0x002C(0x0004)
    int32_t MaxProbPct; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishPoolPatchItemRow (Size=0x78, Align=0x8)
struct FFishPoolPatchItemRow : public FTableRowBase {
    uint32_t PatchID; // 0x0008(0x0004)
    FName RodType; // 0x000C(0x0008)
    FName MatchModeID; // 0x0014(0x0008)
    FName RegionID; // 0x001C(0x0008)
    FName EventID; // 0x0024(0x0008)
    FName SourceType; // 0x002C(0x0008)
    FName SourceID; // 0x0034(0x0008)
    FName Operation; // 0x003C(0x0008)
    uint32_t FishID; // 0x0044(0x0004)
    int32_t BaseWeight; // 0x0048(0x0004)
    int32_t MinProbPct; // 0x004C(0x0004)
    int32_t MaxProbPct; // 0x0050(0x0004)
    uint32_t Priority; // 0x0054(0x0004)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)
};

// ScriptStruct /Script/DFMGlobalDefines.FishQualityItemRow (Size=0x28, Align=0x8)
struct FFishQualityItemRow : public FTableRowBase {
    uint32_t QualityID; // 0x0008(0x0004)
    uint32_t FishID; // 0x000C(0x0004)
    uint32_t Quality; // 0x0010(0x0004)
    float MinWeightThresholdG; // 0x0014(0x0004)
    float MaxWeightThresholdG; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t ItemID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.FishSensitiveCMValue (Size=0x28, Align=0x8)
struct FFishSensitiveCMValue : public FTableRowBase {
    int64_t BlockValue; // 0x0008(0x0008)
    FText ReplacementValue; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.FishSensitiveGValue (Size=0x28, Align=0x8)
struct FFishSensitiveGValue : public FTableRowBase {
    int64_t BlockValue; // 0x0008(0x0008)
    FText ReplacementValue; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.FishSensitiveKGValue (Size=0x28, Align=0x8)
struct FFishSensitiveKGValue : public FTableRowBase {
    int64_t BlockValue; // 0x0008(0x0008)
    FText ReplacementValue; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.FishSizeCDFItemRow (Size=0x30, Align=0x8)
struct FFishSizeCDFItemRow : public FTableRowBase {
    uint32_t CDFID; // 0x0008(0x0004)
    uint32_t FishID; // 0x000C(0x0004)
    FString Version; // 0x0010(0x0010)
    int32_t PointIndex; // 0x0020(0x0004)
    float LengthCm; // 0x0024(0x0004)
    float CDFValue; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishSizeSamplerItemRow (Size=0x40, Align=0x8)
struct FFishSizeSamplerItemRow : public FTableRowBase {
    uint32_t FishID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString Version; // 0x0010(0x0010)
    float LMin; // 0x0020(0x0004)
    float LMax; // 0x0024(0x0004)
    float DL; // 0x0028(0x0004)
    int32_t PointCount; // 0x002C(0x0004)
    float LRef; // 0x0030(0x0004)
    float WRefG; // 0x0034(0x0004)
    float B; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishingArchiveConfig (Size=0x70, Align=0x8)
struct FFishingArchiveConfig : public FTableRowBase {
    uint64_t FishID; // 0x0008(0x0008)
    TArray<uint64_t> ItemIDList; // 0x0010(0x0010)
    bool IsHide; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    TArray<uint64_t> EcologicalIDList; // 0x0028(0x0010)
    TArray<uint64_t> TagIDList; // 0x0038(0x0010)
    TArray<uint64_t> RecommendBaitList; // 0x0048(0x0010)
    bool MaxRank; // 0x0058(0x0001)
    uint8_t Pad_01[0x3]; // 0x0059(0x0003)
    float MaxLimit; // 0x005C(0x0004)
    bool MinRank; // 0x0060(0x0001)
    uint8_t Pad_02[0x3]; // 0x0061(0x0003)
    float MinLimit; // 0x0064(0x0004)
    bool CanLure; // 0x0068(0x0001)
    bool CanTai; // 0x0069(0x0001)
    uint8_t Pad_03[0x6]; // 0x006A(0x0006)
};

// ScriptStruct /Script/DFMGlobalDefines.FishingArchiveEcologicalConfig (Size=0x68, Align=0x8)
struct FFishingArchiveEcologicalConfig : public FTableRowBase {
    uint64_t EcologicalID; // 0x0008(0x0008)
    FText TitleText; // 0x0010(0x0018)
    FText DetailText; // 0x0028(0x0018)
    FText UnlockText; // 0x0040(0x0018)
    uint64_t Type; // 0x0058(0x0008)
    uint64_t Param; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.FishingArchiveTagConfig (Size=0x58, Align=0x8)
struct FFishingArchiveTagConfig : public FTableRowBase {
    uint64_t TypeID; // 0x0008(0x0008)
    FText TitleText; // 0x0010(0x0018)
    FText DetailText; // 0x0028(0x0018)
    FString IconPath; // 0x0040(0x0010)
    uint32_t Type; // 0x0050(0x0004)
    uint32_t Param; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.FishingAreaName (Size=0x48, Align=0x8)
struct FFishingAreaName : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FString AreaIDList; // 0x0028(0x0010)
    FString Comment; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FishingCategoryInfo (Size=0x40, Align=0x8)
struct FFishingCategoryInfo : public FDescRowBase {
    int64_t CategoryId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FString CategoryIconPath; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FishingCertificationConfig (Size=0x40, Align=0x8)
struct FFishingCertificationConfig : public FTableRowBase {
    uint64_t ID; // 0x0008(0x0008)
    uint64_t LevelLimit; // 0x0010(0x0008)
    FText CertificationName; // 0x0018(0x0018)
    FString CertificationIconPath; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FreeBuildRankSkillCofigRow (Size=0x180, Align=0x8)
struct FFreeBuildRankSkillCofigRow : public FDescRowBase {
    int32_t SkillID; // 0x0010(0x0004)
    EFreeBuildRankSkillType CommanderRankSkillType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FRankSkillCampConfig DefautRankSkillCampConfig_Camp0; // 0x0018(0x0068)
    FRankSkillCampConfig DefautRankSkillCampConfig_Camp1; // 0x0080(0x0068)
    TArray<FRankSkillMapConfigNew> RankSkillMapConfigArr; // 0x00E8(0x0010)
    int32_t MaxCampUseNum; // 0x00F8(0x0004)
    int32_t MaxTeamUseNum; // 0x00FC(0x0004)
    TArray<ETeamIdentity> NoOpenIdentity; // 0x0100(0x0010)
    float ScoreMultiple; // 0x0110(0x0004)
    bool bCanReleaseAdminPanel; // 0x0114(0x0001)
    uint8_t Pad_01[0x3]; // 0x0115(0x0003)
    TArray<FRankSkillCampTieredConfig> RankSkillCampTieredConfigs; // 0x0118(0x0010)
    FText RankSkillName; // 0x0128(0x0018)
    FText RankSkillDescription; // 0x0140(0x0018)
    TSoftClassPtr<AActor> SelectPositionClass; // 0x0158(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.FreeMandelBrick (Size=0x80, Align=0x8)
struct FFreeMandelBrick : public FDescRowBase {
    uint64_t FreeMandelBrickID; // 0x0010(0x0008)
    uint64_t SeasonID; // 0x0018(0x0008)
    FText PoolTitle; // 0x0020(0x0018)
    FString CoverImage; // 0x0038(0x0010)
    FString BannerImage; // 0x0048(0x0010)
    FString MediaRes; // 0x0058(0x0010)
    FSoftObjectPath ImageSourceLogo; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.FriendFavorabilityParam (Size=0x48, Align=0x8)
struct FFriendFavorabilityParam : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    FString ParamKey; // 0x0020(0x0010)
    int64_t ParamValue; // 0x0030(0x0008)
    FString Desc; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.FrontEndMapBaseInfo (Size=0xF0, Align=0x8)
struct FFrontEndMapBaseInfo : public FAssetPakerPakPolicyRow {
    FString MapName; // 0x0098(0x0010)
    FVector WorldCenter; // 0x00A8(0x000C)
    FVector WorldExtent; // 0x00B4(0x000C)
    EMapRotationType RotationType; // 0x00C0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00C1(0x0007)
    TSoftObjectPtr<UTexture> BaseMap; // 0x00C8(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.FundTurnoverConfigRow (Size=0x20, Align=0x8)
struct FFundTurnoverConfigRow : public FDescRowBase {
    FString Value; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GMCandidateArgConfig (Size=0x18, Align=0x4)
struct FGMCandidateArgConfig {
    FName DataTable; // 0x0000(0x0008)
    FName ArgDataRow; // 0x0008(0x0008)
    FName DescDataRow; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.GMArgConfig (Size=0x48, Align=0x8)
struct FGMArgConfig {
    FString Arg; // 0x0000(0x0010)
    FText Desc; // 0x0010(0x0018)
    bool bHasCandidate; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FGMCandidateArgConfig CandidateArgConfig; // 0x002C(0x0018)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GMConfigRow (Size=0x120, Align=0x8)
struct FGMConfigRow : public FDescRowBase {
    FName GMId; // 0x0010(0x0008)
    FText Desc; // 0x0018(0x0018)
    FName Group; // 0x0030(0x0008)
    FString Code; // 0x0038(0x0010)
    FGMArgConfig ArgConfig_0; // 0x0048(0x0048)
    FGMArgConfig ArgConfig_1; // 0x0090(0x0048)
    FGMArgConfig ArgConfig_2; // 0x00D8(0x0048)
};

// ScriptStruct /Script/DFMGlobalDefines.GMGroupConfigRow (Size=0x38, Align=0x8)
struct FGMGroupConfigRow : public FDescRowBase {
    FName GroupId; // 0x0010(0x0008)
    FText Desc; // 0x0018(0x0018)
    int32_t Priority; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GTIArchiveOSCategoryRow (Size=0xA8, Align=0x8)
struct FGTIArchiveOSCategoryRow : public FDescRowBase {
    FName CategoryId; // 0x0010(0x0008)
    FText CategoryName; // 0x0018(0x0018)
    bool bIsPlaceholder; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FString IconAsset; // 0x0038(0x0010)
    FString DisplayCode; // 0x0048(0x0010)
    FString CoverAsset; // 0x0058(0x0010)
    FText ShortDesc; // 0x0068(0x0018)
    TArray<FString> StampAssets; // 0x0080(0x0010)
    FText ButtonText; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GTIArchiveOSEntryGroupRow (Size=0x40, Align=0x8)
struct FGTIArchiveOSEntryGroupRow : public FDescRowBase {
    FName GroupId; // 0x0010(0x0008)
    FName CategoryId; // 0x0018(0x0008)
    FText GroupName; // 0x0020(0x0018)
    int32_t SortOrder; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GTIArchiveOSEntryRow (Size=0x110, Align=0x8)
struct FGTIArchiveOSEntryRow : public FDescRowBase {
    FString Condition; // 0x0010(0x0010)
    FString EntryCode; // 0x0020(0x0010)
    FText EntryName; // 0x0030(0x0018)
    FName CategoryId; // 0x0048(0x0008)
    FName GroupId; // 0x0050(0x0008)
    FName EntryId; // 0x0058(0x0008)
    int32_t SortOrder; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    TArray<FName> TagList; // 0x0068(0x0010)
    FString VisualAsset; // 0x0078(0x0010)
    FText DefaultContentTitle; // 0x0088(0x0018)
    FText DefaultBodyText; // 0x00A0(0x0018)
    TArray<FName> RelatedEntries; // 0x00B8(0x0010)
    FString UnlockCondition; // 0x00C8(0x0010)
    FText StageTitle; // 0x00D8(0x0018)
    FText StageBodyText; // 0x00F0(0x0018)
    bool bIsReplaceDefault; // 0x0108(0x0001)
    bool bIsTriggered; // 0x0109(0x0001)
    uint8_t Pad_01[0x2]; // 0x010A(0x0002)
    int32_t Priority; // 0x010C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GTIArchiveOSInMatchTriggerRow (Size=0x68, Align=0x8)
struct FGTIArchiveOSInMatchTriggerRow : public FDescRowBase {
    FName EntryId; // 0x0010(0x0008)
    FName TriggerType; // 0x0018(0x0008)
    FString TriggerParam; // 0x0020(0x0010)
    int32_t Priority; // 0x0030(0x0004)
    bool bIsTriggered; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    FText InMatchTipTitle; // 0x0038(0x0018)
    FText InMatchTipDesc; // 0x0050(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GVoiceMossConfig (Size=0x58, Align=0x8)
struct FGVoiceMossConfig : public FDescRowBase {
    FString DeviceModel; // 0x0010(0x0010)
    FString Url; // 0x0020(0x0010)
    FString Hash; // 0x0030(0x0010)
    FString CPU; // 0x0040(0x0010)
    bool bEnable; // 0x0050(0x0001)
    uint8_t Pad_00[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.GVoiceTranslateConfig (Size=0x60, Align=0x8)
struct FGVoiceTranslateConfig : public FDescRowBase {
    int32_t LanguageID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString LanguageCode; // 0x0018(0x0010)
    FString LanguageName; // 0x0028(0x0010)
    TArray<int32_t> TranslatableLanguages; // 0x0038(0x0010)
    bool EnableSTT; // 0x0048(0x0001)
    bool EnableRSTS; // 0x0049(0x0001)
    uint8_t Pad_01[0x2]; // 0x004A(0x0002)
    int32_t VoiceType; // 0x004C(0x0004)
    FString StartTime; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GameSubMode (Size=0x38, Align=0x8)
struct FGameSubMode {
    EGameSubModeType SubModeType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FText SubModeName; // 0x0008(0x0018)
    FText SubModeDesc; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GameModeConfig (Size=0x58, Align=0x8)
struct FGameModeConfig : public FDescRowBase {
    EGameMainModeType MainModeType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText MainModeName; // 0x0018(0x0018)
    FText MainModeDesc; // 0x0030(0x0018)
    TArray<FGameSubMode> SubModes; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.WantedItemEntry (Size=0x20, Align=0x8)
struct FWantedItemEntry {
    uint64_t ItemID; // 0x0000(0x0008)
    FText ExposeText; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GamePlayWantedInfo (Size=0x10, Align=0x8)
struct FGamePlayWantedInfo {
    TArray<FWantedItemEntry> WantedItemList; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GameSystemInfoRow (Size=0x48, Align=0x8)
struct FGameSystemInfoRow : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText SystemName; // 0x0018(0x0018)
    FText UnlockTip; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GameplayDescription (Size=0x38, Align=0x8)
struct FGameplayDescription : public FDescRowBase {
    FString Key; // 0x0010(0x0010)
    FText DesText; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GarenaCode2RegionInfo (Size=0x30, Align=0x8)
struct FGarenaCode2RegionInfo : public FDescRowBase {
    FString CountryCode; // 0x0010(0x0010)
    FString Region; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GarenaLang2UrlInfo (Size=0x40, Align=0x8)
struct FGarenaLang2UrlInfo : public FDescRowBase {
    FString Language; // 0x0010(0x0010)
    FString PrivacyPolicyUrl; // 0x0020(0x0010)
    FString TermsConditionsUrl; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GarenaPayUrl (Size=0x40, Align=0x8)
struct FGarenaPayUrl : public FDescRowBase {
    FString RegionCode; // 0x0010(0x0010)
    FString SandboxURL; // 0x0020(0x0010)
    FString ProductionURL; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GarenaRegion2UrlInfo (Size=0x40, Align=0x8)
struct FGarenaRegion2UrlInfo : public FDescRowBase {
    FString Region; // 0x0010(0x0010)
    FString CustomerServiceUrl; // 0x0020(0x0010)
    FString AccountDeletionUrl; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GeneralLevelSequenceData (Size=0x30, Align=0x8)
struct FGeneralLevelSequenceData : public FDescRowBase {
    FSoftObjectPath SequencePath; // 0x0010(0x0018)
    int32_t LoopCount; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GeneratedEquipmentPresetData (Size=0x30, Align=0x8)
struct FGeneratedEquipmentPresetData : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t MatchModeID; // 0x0010(0x0008)
    int64_t ConsumableID; // 0x0018(0x0008)
    int64_t WeaponBulletGroupID; // 0x0020(0x0008)
    int64_t EquipItemGroupID; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.GestureData (Size=0x70, Align=0x8)
struct FGestureData : public FCommercialBaseRow {
    FString GestureId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    int32_t GestureLevel; // 0x0038(0x0004)
    bool IsDefUnlock; // 0x003C(0x0001)
    bool IsDefEquip; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FText GestureName; // 0x0040(0x0018)
    FSoftObjectPath GestureImage; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GiftBoxItemMapPoolId_OS (Size=0x58, Align=0x8)
struct FGiftBoxItemMapPoolId_OS : public FDescRowBase {
    int32_t UniqueID; // 0x0010(0x0004)
    FName MapID; // 0x0014(0x0008)
    FName BoxItemID; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    int64_t DropPoolID; // 0x0028(0x0008)
    TArray<FName> CachedMapIDs; // 0x0030(0x0010)
    uint64_t CachedBoxMin; // 0x0040(0x0008)
    uint64_t CachedBoxMax; // 0x0048(0x0008)
    bool bCacheReady; // 0x0050(0x0001)
    bool bBoxRangeValid; // 0x0051(0x0001)
    uint8_t Pad_01[0x6]; // 0x0052(0x0006)
};

// ScriptStruct /Script/DFMGlobalDefines.GlobalConstItemRow (Size=0x28, Align=0x8)
struct FGlobalConstItemRow : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FName Value; // 0x0018(0x0008)
    FName Desc; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.GmSolGameStyle (Size=0x28, Align=0x8)
struct FGmSolGameStyle : public FDescRowBase {
    FString LootStyleName; // 0x0010(0x0010)
    int32_t LootStyleID; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GrowthProp (Size=0x78, Align=0x8)
struct FGrowthProp : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText PropType; // 0x0018(0x0018)
    FText PropName; // 0x0030(0x0018)
    FText PropDesc; // 0x0048(0x0018)
    FName Prop; // 0x0060(0x0008)
    int32_t IsReward; // 0x0068(0x0004)
    int32_t IsBind; // 0x006C(0x0004)
    int32_t Num; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideCDNConfig (Size=0x28, Align=0x8)
struct FGuideCDNConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString CDNuri; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideClickConfig (Size=0x1C0, Align=0x8)
struct FGuideClickConfig : public FDescRowBase {
    int32_t GuideClickId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText TipsText; // 0x0018(0x0018)
    FText TipsTextForHD; // 0x0030(0x0018)
    TArray<FText> TipsTextForGamePad; // 0x0048(0x0010)
    TArray<FText> TipsTextForWidget; // 0x0058(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> TipsAudio; // 0x0068(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> TipsAudioForHD; // 0x0090(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> TipsAudioForGamePad; // 0x00B8(0x0028)
    TArray<int32_t> UIWidgetId; // 0x00E0(0x0010)
    int32_t UIWidgetIdForCalSizeAndPos; // 0x00F0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00F4(0x0004)
    TArray<int32_t> UIWidgetIdOnlyDisplay; // 0x00F8(0x0010)
    TArray<int32_t> MaskImageType; // 0x0108(0x0010)
    TArray<int32_t> UIType; // 0x0118(0x0010)
    int32_t TipsPosType; // 0x0128(0x0004)
    int32_t WeakClickType; // 0x012C(0x0004)
    TArray<int32_t> UIOffset; // 0x0130(0x0010)
    TArray<int32_t> UIOffsetForDisplay; // 0x0140(0x0010)
    TArray<int32_t> TipsOffset; // 0x0150(0x0010)
    TArray<int32_t> TriangleUIOffset; // 0x0160(0x0010)
    float TriangleScale; // 0x0170(0x0004)
    bool IsShowArrowWhenNoTips; // 0x0174(0x0001)
    bool IsGoNextOnClickAny; // 0x0175(0x0001)
    bool IsNotRealClick; // 0x0176(0x0001)
    uint8_t Pad_02[0x1]; // 0x0177(0x0001)
    float AutoHideTextTime; // 0x0178(0x0004)
    uint8_t Pad_03[0x4]; // 0x017C(0x0004)
    TSoftObjectPtr<UTexture2D> MaskBgImage; // 0x0180(0x0028)
    bool IsNotMaskTopBar; // 0x01A8(0x0001)
    uint8_t Pad_04[0x3]; // 0x01A9(0x0003)
    int32_t ExLoopAnimType; // 0x01AC(0x0004)
    bool bAutoHideOnPopUIChange; // 0x01B0(0x0001)
    uint8_t Pad_05[0x3]; // 0x01B1(0x0003)
    int32_t TipsTextPolicy; // 0x01B4(0x0004)
    bool HD_NoDefaultIcon; // 0x01B8(0x0001)
    uint8_t Pad_06[0x3]; // 0x01B9(0x0003)
    int32_t MaskState; // 0x01BC(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideCondition (Size=0x20, Align=0x8)
struct FGuideCondition : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    int32_t ConditionType; // 0x0014(0x0004)
    int32_t MatchModeID; // 0x0018(0x0004)
    int32_t GameResult; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideConditionItem (Size=0x18, Align=0x8)
struct FGuideConditionItem {
    EGuideConditionId ConditionID; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<int32_t> Params; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideConfig (Size=0xE8, Align=0x8)
struct FGuideConfig : public FDescRowBase {
    int32_t GuideId; // 0x0010(0x0004)
    int32_t GuideStageId; // 0x0014(0x0004)
    FName GuideType; // 0x0018(0x0008)
    FName Args; // 0x0020(0x0008)
    TArray<FName> OptArgs; // 0x0028(0x0010)
    bool IsSwallowTouch; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    float AutoNextGuideTime; // 0x003C(0x0004)
    int32_t AutoNextGuideId; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    TArray<FName> EndEvent; // 0x0048(0x0010)
    TArray<int32_t> NextGuideId; // 0x0058(0x0010)
    bool IsKeyStep; // 0x0068(0x0001)
    uint8_t Pad_02[0x3]; // 0x0069(0x0003)
    int32_t RollBackGuideId; // 0x006C(0x0004)
    int32_t ReconnectID; // 0x0070(0x0004)
    int32_t ReconnectGuideId; // 0x0074(0x0004)
    TArray<int32_t> StopStepEvent; // 0x0078(0x0010)
    int32_t LogIdOnStepStart; // 0x0088(0x0004)
    int32_t LogIdOnStepEnd; // 0x008C(0x0004)
    bool IsLogStep; // 0x0090(0x0001)
    uint8_t Pad_03[0x7]; // 0x0091(0x0007)
    TMap<FName, FString> MetaData; // 0x0098(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideConfigForHD (Size=0xE8, Align=0x8)
struct FGuideConfigForHD : public FGuideConfig {
};

// ScriptStruct /Script/DFMGlobalDefines.GuideControlConfig (Size=0x18, Align=0x8)
struct FGuideControlConfig : public FDescRowBase {
    int32_t GuideStageID; // 0x0010(0x0004)
    int32_t State; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideDialogConfig (Size=0xA0, Align=0x8)
struct FGuideDialogConfig : public FDescRowBase {
    int32_t GuideDialogId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText NPCName; // 0x0018(0x0018)
    TArray<FText> Dialog; // 0x0030(0x0010)
    TArray<FText> DialogForConsole; // 0x0040(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> NpcSound; // 0x0050(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> NpcSoundForConsole; // 0x0060(0x0010)
    TArray<int32_t> UIOffset; // 0x0070(0x0010)
    TArray<FText> DialogForGamePad; // 0x0080(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> NpcSoundForGamePad; // 0x0090(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideDisableOpItemConfig (Size=0x28, Align=0x8)
struct FGuideDisableOpItemConfig : public FDescRowBase {
    uint64_t ItemId; // 0x0010(0x0008)
    TArray<int64_t> DisableOpStageList; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideEventConfig (Size=0x30, Align=0x8)
struct FGuideEventConfig : public FDescRowBase {
    int64_t EventId; // 0x0010(0x0008)
    FText EventType; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideExplainConfig (Size=0x28, Align=0x8)
struct FGuideExplainConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    TArray<int64_t> PopWindowConfigId; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideFuctionDescItemRow (Size=0x30, Align=0x8)
struct FGuideFuctionDescItemRow {
    FText Title; // 0x0000(0x0018)
    FText DescText; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideGlobalConstTable (Size=0x40, Align=0x8)
struct FGuideGlobalConstTable : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FString Value; // 0x0018(0x0010)
    FText Desc; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideItemConfig (Size=0x20, Align=0x8)
struct FGuideItemConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    FName ItemInfoList; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideKeyTextRow (Size=0x28, Align=0x8)
struct FGuideKeyTextRow {
    FText LeftText; // 0x0000(0x0018)
    FName ActionNameForGamepad; // 0x0018(0x0008)
    FName ActionName; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideMovieTypeConfig (Size=0x28, Align=0x8)
struct FGuideMovieTypeConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    TArray<FName> Args; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuidePopFuctionDescConfig (Size=0xF0, Align=0x8)
struct FGuidePopFuctionDescConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    FText Title; // 0x0018(0x0018)
    TArray<FGuideFuctionDescItemRow> DescInfo; // 0x0030(0x0010)
    TArray<FGuideFuctionDescItemRow> DescInfoForHDWithGamepad; // 0x0040(0x0010)
    TArray<FGuideFuctionDescItemRow> DescInfoForConsole; // 0x0050(0x0010)
    bool bUseBtnGotoSummary; // 0x0060(0x0001)
    bool bUseBtnSkipGuide; // 0x0061(0x0001)
    uint8_t Pad_00[0x2]; // 0x0062(0x0002)
    int32_t Position; // 0x0064(0x0004)
    TArray<FGuideKeyTextRow> CompleteConditionTextAndKey; // 0x0068(0x0010)
    TArray<int32_t> ClickConfigId; // 0x0078(0x0010)
    bool bNotMask; // 0x0088(0x0001)
    uint8_t Pad_01[0x3]; // 0x0089(0x0003)
    int32_t ShowType; // 0x008C(0x0004)
    float AutoTime; // 0x0090(0x0004)
    int32_t AutoTimeEndMethod; // 0x0094(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> Audio; // 0x0098(0x0028)
    bool bOverrideHDAudioWithGamepad; // 0x00C0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00C1(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> AudioForHDWithGamepad; // 0x00C8(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.GuidePopTipsConfig (Size=0x30, Align=0x8)
struct FGuidePopTipsConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    FText Desc; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GuidePopWindowItemRow (Size=0xB8, Align=0x8)
struct FGuidePopWindowItemRow {
    FText Title; // 0x0000(0x0018)
    FText DescText; // 0x0018(0x0018)
    FText CompleteConditionText; // 0x0030(0x0018)
    FGuideKeyTextRow CompleteConditionTextAndKey; // 0x0048(0x0028)
    FName CompleteEvent; // 0x0070(0x0008)
    TSoftObjectPtr<UTexture2D> Image; // 0x0078(0x0028)
    EGuidePopWindowItemExContentType ExContentType; // 0x00A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
    TArray<FName> ExContentParams; // 0x00A8(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuidePopWindowConfig (Size=0x128, Align=0x8)
struct FGuidePopWindowConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    FText Title; // 0x0018(0x0018)
    TArray<FGuidePopWindowItemRow> DescInfo; // 0x0030(0x0010)
    TArray<FGuidePopWindowItemRow> DescInfoForHD; // 0x0040(0x0010)
    TArray<FGuidePopWindowItemRow> DescInfoForHDWithGamepad; // 0x0050(0x0010)
    TArray<FGuidePopWindowItemRow> DescInfoForGamePad; // 0x0060(0x0010)
    bool bHideHudUI; // 0x0070(0x0001)
    uint8_t Pad_00[0x3]; // 0x0071(0x0003)
    int32_t ShowType; // 0x0074(0x0004)
    float AutoTime; // 0x0078(0x0004)
    int32_t AutoTimeEndMethod; // 0x007C(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> Audio; // 0x0080(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> AudioForHD; // 0x00A8(0x0028)
    bool bOverrideHDAudioWithGamepad; // 0x00D0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00D1(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> AudioForHDWithGamepad; // 0x00D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> AudioForGamePad; // 0x0100(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.GuidePrepare (Size=0x20, Align=0x8)
struct FGuidePrepare : public FDescRowBase {
    int32_t PrepareID; // 0x0010(0x0004)
    FName PositionPropList; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.OverrideStartCondition (Size=0x30, Align=0x8)
struct FOverrideStartCondition {
    TArray<FGuideConditionItem> HD; // 0x0000(0x0010)
    TArray<FGuideConditionItem> Mobile; // 0x0010(0x0010)
    TArray<FGuideConditionItem> Gamepad; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideStageClientOnlyConfig (Size=0x98, Align=0x8)
struct FGuideStageClientOnlyConfig : public FDescRowBase {
    int32_t GuideStageId; // 0x0010(0x0004)
    int32_t FirstStepGuideId; // 0x0014(0x0004)
    int32_t ReconnectGuideId; // 0x0018(0x0004)
    bool IsUse; // 0x001C(0x0001)
    bool IsNewPlayerGuide; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    int32_t Priority; // 0x0020(0x0004)
    int32_t GuideBatch; // 0x0024(0x0004)
    TArray<FGuideConditionItem> StartCondition; // 0x0028(0x0010)
    FOverrideStartCondition OverrideStartCondition; // 0x0038(0x0030)
    int32_t ModeType; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    TArray<int32_t> ForeverEndArgs; // 0x0070(0x0010)
    int32_t AutoPlayAgainCD; // 0x0080(0x0004)
    bool IsNeedReplayOnOtherGuideEnd; // 0x0084(0x0001)
    uint8_t Pad_02[0x3]; // 0x0085(0x0003)
    TArray<EGPInputType> DisableInputType; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideStageConfig (Size=0x70, Align=0x8)
struct FGuideStageConfig : public FDescRowBase {
    int32_t GuideStageId; // 0x0010(0x0004)
    bool IsNewPlayerGuideFirstStage; // 0x0014(0x0001)
    bool IsNotForce; // 0x0015(0x0001)
    bool IsSetDSStagePassed; // 0x0016(0x0001)
    uint8_t Pad_00[0x1]; // 0x0017(0x0001)
    int32_t PrepareId; // 0x0018(0x0004)
    int32_t RealFinishConditionId; // 0x001C(0x0004)
    TArray<int32_t> NextStageId; // 0x0020(0x0010)
    int32_t IsOverseasNewGuideStage; // 0x0030(0x0004)
    int32_t NewFinishConditionId1; // 0x0034(0x0004)
    TArray<int32_t> NewNextStageId1; // 0x0038(0x0010)
    int32_t NewFinishConditionId2; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    TArray<int32_t> NewNextStageId2; // 0x0050(0x0010)
    TArray<int32_t> ClearOverseasNewGuideStages; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideStructuredConfig (Size=0x98, Align=0x8)
struct FGuideStructuredConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName Desc; // 0x0014(0x0008)
    int32_t GuideType; // 0x001C(0x0004)
    int32_t Plat; // 0x0020(0x0004)
    FName GuideDesc; // 0x0024(0x0008)
    FName GuideAppearDesc; // 0x002C(0x0008)
    FName GuideContent; // 0x0034(0x0008)
    int32_t GuideStageConfigId; // 0x003C(0x0004)
    TArray<int32_t> MetricIdLst; // 0x0040(0x0010)
    int32_t AddVal; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    TArray<FName> WeightedByUserType; // 0x0058(0x0010)
    int32_t TriggerThreshold; // 0x0068(0x0004)
    int32_t TriggerSubVal; // 0x006C(0x0004)
    int32_t TriggerUpperVal; // 0x0070(0x0004)
    int32_t SingleGameRecession; // 0x0074(0x0004)
    int32_t LimitLevel; // 0x0078(0x0004)
    int32_t LimitGameCnt; // 0x007C(0x0004)
    int32_t MaxTriggerCnt; // 0x0080(0x0004)
    int32_t TriggerCDType; // 0x0084(0x0004)
    int32_t TriggerCDVal; // 0x0088(0x0004)
    int32_t Priority; // 0x008C(0x0004)
    int32_t ResetVal; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideVedioTextRow (Size=0x38, Align=0x8)
struct FGuideVedioTextRow {
    FText Text; // 0x0000(0x0018)
    FText NpcName; // 0x0018(0x0018)
    float StartTime; // 0x0030(0x0004)
    float EndTime; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideVedioTexts (Size=0x18, Align=0x8)
struct FGuideVedioTexts {
    FName LaunguageTag; // 0x0000(0x0008)
    TArray<FGuideVedioTextRow> Texts; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideVedioConfig (Size=0x38, Align=0x8)
struct FGuideVedioConfig : public FDescRowBase {
    uint64_t VedioId; // 0x0010(0x0008)
    FName VedioName; // 0x0018(0x0008)
    bool CanSkip; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    TArray<FGuideVedioTexts> Subtitles; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideVisibilityConfig (Size=0x30, Align=0x8)
struct FGuideVisibilityConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    bool IsVisible; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<int32_t> UIWidgetId; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideWBPConfig (Size=0x38, Align=0x8)
struct FGuideWBPConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName WBPName; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FSoftObjectPath WBPPath; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.GuideWidgetConfig (Size=0x40, Align=0x8)
struct FGuideWidgetConfig : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    FName BpPath; // 0x0018(0x0008)
    FName WidgetName; // 0x0020(0x0008)
    FName UIName; // 0x0028(0x0008)
    FName HudConfigName; // 0x0030(0x0008)
    bool IsHudUI; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.GunBulletAttachItemRow (Size=0x48, Align=0x8)
struct FGunBulletAttachItemRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t GunItemID; // 0x0010(0x0008)
    uint32_t MapID; // 0x0018(0x0004)
    FName BigArea; // 0x001C(0x0008)
    FName SmallArea; // 0x0024(0x0008)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    uint64_t BulletItemID; // 0x0030(0x0008)
    int32_t BulletPoolID; // 0x0038(0x0004)
    float MinRatio; // 0x003C(0x0004)
    float MaxRatio; // 0x0040(0x0004)
    bool IsEnabled; // 0x0044(0x0001)
    uint8_t Pad_02[0x3]; // 0x0045(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.GunSkinRewardsInfoRow (Size=0x48, Align=0x8)
struct FGunSkinRewardsInfoRow : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    uint64_t GunSkinRewards; // 0x0018(0x0008)
    uint64_t SkinPatternID; // 0x0020(0x0008)
    uint64_t BFConnectionID1; // 0x0028(0x0008)
    uint64_t BFConnectionID2; // 0x0030(0x0008)
    uint64_t SOLConnectionID1; // 0x0038(0x0008)
    uint64_t SOLConnectionID2; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HUDItemTextViewData (Size=0x18, Align=0x4)
struct FHUDItemTextViewData {
    FName TableRowID; // 0x0000(0x0008)
    FName FontStyleID; // 0x0008(0x0008)
    FVector2D LetterPosition; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HUDItemViewData (Size=0x98, Align=0x8)
struct FHUDItemViewData : public FDescRowBase {
    FMargin DefaultContainerPadding; // 0x0010(0x0010)
    FMargin LargeContainerPadding; // 0x0020(0x0010)
    FMargin SmallContainerPadding; // 0x0030(0x0010)
    FMargin SpecialContainerPadding; // 0x0040(0x0010)
    FHUDItemTextViewData TopTextStyle; // 0x0050(0x0018)
    FHUDItemTextViewData LeftTextStyle; // 0x0068(0x0018)
    FHUDItemTextViewData RightTextStyle; // 0x0080(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HZAchievement (Size=0x110, Align=0x8)
struct FHZAchievement : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    int32_t Order; // 0x0040(0x0004)
    int32_t Model; // 0x0044(0x0004)
    int64_t Heroid; // 0x0048(0x0008)
    int32_t Level; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    TArray<int64_t> Badgeid; // 0x0058(0x0010)
    FString Mission1; // 0x0068(0x0010)
    FString Mission2; // 0x0078(0x0010)
    FString Mission3; // 0x0088(0x0010)
    FString Mission4; // 0x0098(0x0010)
    TArray<int64_t> MissionSOL; // 0x00A8(0x0010)
    TArray<int64_t> MissionBR; // 0x00B8(0x0010)
    int32_t Hide; // 0x00C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)
    FText MissionText; // 0x00D0(0x0018)
    int32_t AchievementType; // 0x00E8(0x0004)
    int32_t IsEnable; // 0x00EC(0x0004)
    FString StartTime; // 0x00F0(0x0010)
    FString ShowMission; // 0x0100(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HackGameNarrativeProps (Size=0x48, Align=0x8)
struct FHackGameNarrativeProps : public FDescRowBase {
    int64_t NarrativePropId; // 0x0010(0x0008)
    FText Title; // 0x0018(0x0018)
    FText Content; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HallLobbyActivityTime (Size=0x38, Align=0x8)
struct FHallLobbyActivityTime {
    FString StartTime; // 0x0000(0x0010)
    FString EndTime; // 0x0010(0x0010)
    FString LevelName; // 0x0020(0x0010)
    int32_t PlatFormType; // 0x0030(0x0004)
    bool IsUseActivityVedio; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.HallLobbyActivityOpenTime (Size=0x20, Align=0x8)
struct FHallLobbyActivityOpenTime : public FDescRowBase {
    TArray<FHallLobbyActivityTime> ActivityTime; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleCameraData (Size=0x28, Align=0x8)
struct FVehicleCameraData {
    EVehicleCameraType CameraType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString CameraTypeStr; // 0x0008(0x0010)
    FVector CameraLocation; // 0x0018(0x000C)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HallVehicleCameraData (Size=0x30, Align=0x8)
struct FHallVehicleCameraData : public FDescRowBase {
    FString VehicleId; // 0x0010(0x0010)
    TArray<FVehicleCameraData> VehicleCameraDataArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HallWeaponDataAnim (Size=0x28, Align=0x8)
struct FHallWeaponDataAnim : public FDescRowBase {
    FName AnimSetBase; // 0x0010(0x0008)
    FName AnimSetMain; // 0x0018(0x0008)
    FName AnimSetOverride; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HallWeaponItemDisplayTableRow (Size=0x50, Align=0x10)
struct FHallWeaponItemDisplayTableRow : public FDescRowBase {
    FTransform TranformOffset; // 0x0010(0x0030)
    uint16_t DisplayType; // 0x0040(0x0002)
    uint8_t Pad_00[0xE]; // 0x0042(0x000E)
};

// ScriptStruct /Script/DFMGlobalDefines.HallWhiteoutMaterialParamItem (Size=0x20, Align=0x4)
struct FHallWhiteoutMaterialParamItem {
    FName ParamName; // 0x0000(0x0008)
    bool bIsScalar; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float ScalarValue; // 0x000C(0x0004)
    FLinearColor VectorValue; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HallWhiteoutMaterialParamGroup (Size=0x30, Align=0x8)
struct FHallWhiteoutMaterialParamGroup : public FTableRowBase {
    FString GroupName; // 0x0008(0x0010)
    float LerpTime; // 0x0018(0x0004)
    float Size; // 0x001C(0x0004)
    TArray<FHallWhiteoutMaterialParamItem> Params; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HavvkDesignAudioData (Size=0x48, Align=0x8)
struct FHavvkDesignAudioData : public FTableRowBase {
    int64_t ConditionID; // 0x0008(0x0008)
    int64_t Type; // 0x0010(0x0008)
    int64_t Value; // 0x0018(0x0008)
    FString Subtitle; // 0x0020(0x0010)
    FString Event; // 0x0030(0x0010)
    int64_t SelfDenyProb; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HavvkDesignChioceNameData (Size=0x48, Align=0x8)
struct FHavvkDesignChioceNameData : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t Value; // 0x0010(0x0008)
    FText OperationNameAbbr; // 0x0018(0x0018)
    FText OperationDescAbbr; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HavvkDesignIconData (Size=0x28, Align=0x8)
struct FHavvkDesignIconData : public FTableRowBase {
    FString IconID; // 0x0008(0x0010)
    FString IconPath; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HavvkDesignPriorityNameData (Size=0x58, Align=0x8)
struct FHavvkDesignPriorityNameData : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t MapID; // 0x0010(0x0008)
    int64_t FactorID; // 0x0018(0x0008)
    int64_t InfluencedID; // 0x0020(0x0008)
    FText Value; // 0x0028(0x0018)
    FText Desc; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeadEquipApparenceAdaptationRow (Size=0x28, Align=0x8)
struct FHeadEquipApparenceAdaptationRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    uint32_t HeadTopPrioirty; // 0x0018(0x0004)
    uint32_t EyePrioirty; // 0x001C(0x0004)
    uint32_t FacePrioirty; // 0x0020(0x0004)
    uint32_t EarPrioirty; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HeadIconData (Size=0x50, Align=0x8)
struct FHeadIconData : public FDescRowBase {
    FString IconId; // 0x0010(0x0010)
    FText Name; // 0x0020(0x0018)
    FSoftObjectPath ItemSpriteIcon; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HelicopterDeterrenceInfo (Size=0x1C, Align=0x4)
struct FHelicopterDeterrenceInfo {
    bool bActive; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName IconName; // 0x0004(0x0008)
    float DeterrenceRange; // 0x000C(0x0004)
    FVector DeterrenceCenter; // 0x0010(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.HelmetApparenceAdaptationForShiftShapeRow (Size=0x60, Align=0x8)
struct FHelmetApparenceAdaptationForShiftShapeRow : public FDescRowBase {
    TMap<FName, FCharacterModifyBoneInfoListForShiftShape> CustomModifyBoneInfos; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.HelmetApparenceAdaptationRow (Size=0x88, Align=0x8)
struct FHelmetApparenceAdaptationRow : public FDescRowBase {
    TArray<FCharacterModifyBoneInfo> MaleDifLevelsModifyBoneInfos; // 0x0010(0x0010)
    TArray<FCharacterModifyBoneInfo> FemaleDifLevelsModifyBoneInfos; // 0x0020(0x0010)
    TMap<FName, FCharacterModifyBoneInfo> CustomModifyBoneInfos; // 0x0030(0x0050)
    bool bCanMerge; // 0x0080(0x0001)
    uint8_t Pad_00[0x7]; // 0x0081(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroAbilityData (Size=0x48, Align=0x8)
struct FHeroAbilityData : public FDescRowBase {
    int64_t HeroId; // 0x0010(0x0008)
    TArray<FText> AbilityNames; // 0x0018(0x0010)
    TArray<int32_t> AbilityValues; // 0x0028(0x0010)
    TArray<int32_t> MaxAbilityValues; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroArchive (Size=0xB0, Align=0x8)
struct FHeroArchive : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    int32_t ArchiveID; // 0x0018(0x0004)
    int32_t OpMetaLevel; // 0x001C(0x0004)
    int32_t ArchiveType; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText ArchiveName; // 0x0028(0x0018)
    FText ArchiveSubName; // 0x0040(0x0018)
    FSoftObjectPath ArchiveBGImg; // 0x0058(0x0018)
    FSoftObjectPath ArchiveIcon; // 0x0070(0x0018)
    FText ArchiveDesc; // 0x0088(0x0018)
    FString ArchiveBGImgUrl; // 0x00A0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroBlock (Size=0x38, Align=0x8)
struct FHeroBlock : public FDescRowBase {
    int64_t MatchModeID; // 0x0010(0x0008)
    TArray<int64_t> HeroId; // 0x0018(0x0010)
    TArray<int32_t> UpperLimit; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroCardData (Size=0xB8, Align=0x8)
struct FHeroCardData : public FCommercialBaseRow {
    FName HeroCardId; // 0x0018(0x0008)
    TArray<FName> BelongedHeroIDs; // 0x0020(0x0010)
    bool IsDefUnlock; // 0x0030(0x0001)
    bool IsDefEquip; // 0x0031(0x0001)
    uint8_t Pad_00[0x2]; // 0x0032(0x0002)
    FName Title; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FText CardName; // 0x0040(0x0018)
    int32_t CardLevel; // 0x0058(0x0004)
    uint8_t Pad_02[0x4]; // 0x005C(0x0004)
    FSoftObjectPath CardPath; // 0x0060(0x0018)
    FSoftObjectPath UIPath; // 0x0078(0x0018)
    FString VideoName; // 0x0090(0x0010)
    FText CardDescription; // 0x00A0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroConstant (Size=0x40, Align=0x8)
struct FHeroConstant : public FDescRowBase {
    FString Key; // 0x0010(0x0010)
    FString Desc; // 0x0020(0x0010)
    FString Value; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroDataInfo (Size=0x30, Align=0x8)
struct FHeroDataInfo {
    FSoftObjectPath AvatarIcon; // 0x0000(0x0018)
    FSoftObjectPath ExpertIcon; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroDataRow (Size=0x168, Align=0x8)
struct FHeroDataRow : public FDescRowBase {
    FName HeroId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText Title; // 0x0030(0x0018)
    FText Desc; // 0x0048(0x0018)
    FSoftObjectPath Icon; // 0x0060(0x0018)
    FSoftObjectPath AvatarIcon_PC; // 0x0078(0x0018)
    FSoftObjectPath AvatarIcon; // 0x0090(0x0018)
    FSoftObjectPath AvatarTeamIcon; // 0x00A8(0x0018)
    FSoftObjectPath BlastingMiniIcon; // 0x00C0(0x0018)
    int64_t ArmedForceId; // 0x00D8(0x0008)
    int64_t ExpertID; // 0x00E0(0x0008)
    FSoftObjectPath ExpertIcon; // 0x00E8(0x0018)
    bool bUserSelectable; // 0x0100(0x0001)
    bool bIsInit; // 0x0101(0x0001)
    uint8_t Pad_00[0x2]; // 0x0102(0x0002)
    int32_t LoadLevel; // 0x0104(0x0004)
    int32_t BossModeType; // 0x0108(0x0004)
    bool IsBossModeTypeDef; // 0x010C(0x0001)
    bool IsBoss; // 0x010D(0x0001)
    uint8_t Pad_01[0x2]; // 0x010E(0x0002)
    FSoftObjectPath BackgroundIcon; // 0x0110(0x0018)
    int64_t FootstepAudioStyleID; // 0x0128(0x0008)
    FSoftObjectPath CodeNameImage; // 0x0130(0x0018)
    FString SocialShareCDN; // 0x0148(0x0010)
    TArray<EHeroTriggerAbilityType> HeroTriggerAbilityTypeList; // 0x0158(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroGoalDesc (Size=0x48, Align=0x8)
struct FHeroGoalDesc : public FDescRowBase {
    uint64_t GoalID; // 0x0010(0x0008)
    FText Desc; // 0x0018(0x0018)
    FText Title; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SceneActorBPData (Size=0x48, Align=0x8)
struct FSceneActorBPData : public FTableRowBase {
    FSoftClassPath SceneMeshBP; // 0x0008(0x0018)
    FVector SceneMeshBPLocation; // 0x0020(0x000C)
    FRotator SceneMeshBPRotation; // 0x002C(0x000C)
    FVector SceneMeshBPScale; // 0x0038(0x000C)
    ECustomTransformRule CustomTransformRule; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroHighLevelSceneConfigData (Size=0x2B8, Align=0x8)
struct FHeroHighLevelSceneConfigData : public FDescRowBase {
    FString HeroFashionID; // 0x0010(0x0010)
    bool bNeedDisplayScene; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
    TMap<FName, FName> LightGroupNameMap; // 0x0028(0x0050)
    bool bNeedExtraLight; // 0x0078(0x0001)
    uint8_t Pad_01[0x7]; // 0x0079(0x0007)
    TMap<FName, FName> ExtraLightGroupNameMap; // 0x0080(0x0050)
    ELoadLevelOption LoadLevelOption; // 0x00D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x00D1(0x0007)
    TMap<FName, FSubLevelConfig> SubLevelNamesMap; // 0x00D8(0x0050)
    TMap<FName, FName> BPLevelNameMap; // 0x0128(0x0050)
    TMap<FName, FName> SceneVideoMeshNames; // 0x0178(0x0050)
    TMap<FName, FName> HeightFogNameMap; // 0x01C8(0x0050)
    FName IdleEmoteCameraDisplayType; // 0x0218(0x0008)
    FSoftObjectPath ScreenMaterialPath; // 0x0220(0x0018)
    FSoftObjectPath MatchScreenMaterialPath; // 0x0238(0x0018)
    bool bShowMatchConfig; // 0x0250(0x0001)
    uint8_t Pad_03[0x7]; // 0x0251(0x0007)
    FSceneActorBPData SceneMeshBP; // 0x0258(0x0048)
    FSoftObjectPath ClothMaterialPath; // 0x02A0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroItemData (Size=0xC0, Align=0x8)
struct FHeroItemData : public FCommercialBaseRow {
    FString HeroItemID; // 0x0018(0x0010)
    FText HeroItemName; // 0x0028(0x0018)
    int32_t HeroItemLevel; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FSoftObjectPath HeroItemImage; // 0x0048(0x0018)
    FSoftObjectPath HeroItemModel; // 0x0060(0x0018)
    FName HeroItemVideoName; // 0x0078(0x0008)
    TArray<FName> MysticalHeroItemVideoNames; // 0x0080(0x0010)
    FSoftClassPath AnimClassPath; // 0x0090(0x0018)
    FText HeroItemDesc; // 0x00A8(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroItemFashionStruct (Size=0x14, Align=0x4)
struct FHeroItemFashionStruct {
    FName HeroItemId; // 0x0000(0x0008)
    FName ItemFashionId; // 0x0008(0x0008)
    EHeroItemFashionQuality FashionQuality; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroLevel (Size=0x50, Align=0x8)
struct FHeroLevel : public FDescRowBase {
    uint64_t HeroID; // 0x0010(0x0008)
    int32_t OpMetaLevel; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t OpMetaTaskID; // 0x0020(0x0008)
    int32_t OpMetaSeletcedNum; // 0x0028(0x0004)
    int32_t OpMetaTotalGoalNum; // 0x002C(0x0004)
    TArray<uint64_t> OpMetaGoals; // 0x0030(0x0010)
    TArray<uint64_t> OpMetaRewards; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroLevel2Rank (Size=0x30, Align=0x8)
struct FHeroLevel2Rank : public FDescRowBase {
    int32_t Level; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Rank; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroMVPDisplay (Size=0x40, Align=0x8)
struct FHeroMVPDisplay : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t FashionID; // 0x0018(0x0008)
    int64_t HeroID; // 0x0020(0x0008)
    FSoftObjectPath MvpDisplayPath; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroProfessionDataRow (Size=0x78, Align=0x8)
struct FHeroProfessionDataRow : public FDescRowBase {
    FName ProfessionId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText ShortName; // 0x0030(0x0018)
    FText Desc; // 0x0048(0x0018)
    FSoftObjectPath Icon; // 0x0060(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroProfile (Size=0x130, Align=0x8)
struct FHeroProfile : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText Title; // 0x0030(0x0018)
    FSoftObjectPath TeamIcon; // 0x0048(0x0018)
    FText Birthday; // 0x0060(0x0018)
    FText Height; // 0x0078(0x0018)
    FText Weight; // 0x0090(0x0018)
    FText Organization; // 0x00A8(0x0018)
    FSoftObjectPath OrganizationIcon; // 0x00C0(0x0018)
    FText Evaluation; // 0x00D8(0x0018)
    FSoftObjectPath HeroBGPath; // 0x00F0(0x0018)
    TArray<int32_t> ArchiveIds; // 0x0108(0x0010)
    FSoftObjectPath ArmIcon; // 0x0118(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialParamDescBase (Size=0xC, Align=0x4)
struct FHeroPropMaterialParamDescBase {
    FName ParamName; // 0x0000(0x0008)
    bool bCanRandom; // 0x0008(0x0001)
    uint8_t BelongArea; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialColorKeyParamDesc (Size=0x30, Align=0x8)
struct FHeroPropMaterialColorKeyParamDesc : public FHeroPropMaterialParamDescBase {
    FLinearColor ParamValue; // 0x000C(0x0010)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FLinearColor> RandomSources; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialFloatParamDesc (Size=0x20, Align=0x8)
struct FHeroPropMaterialFloatParamDesc : public FHeroPropMaterialParamDescBase {
    float ParamValue; // 0x000C(0x0004)
    TArray<float> RandomSources; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SoftObjectPathParam (Size=0x30, Align=0x8)
struct FSoftObjectPathParam {
    FSoftObjectPath PathForMobile; // 0x0000(0x0018)
    FSoftObjectPath PathForPC; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialSoftObjectPathParamDesc (Size=0x60, Align=0x8)
struct FHeroPropMaterialSoftObjectPathParamDesc : public FHeroPropMaterialParamDescBase {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FSoftObjectPathParam ParamValue; // 0x0010(0x0030)
    TArray<FSoftObjectPath> RandomSources; // 0x0040(0x0010)
    TArray<FSoftObjectPathParam> RandomSourcesNew; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialVector2DParamDesc (Size=0x28, Align=0x8)
struct FHeroPropMaterialVector2DParamDesc : public FHeroPropMaterialParamDescBase {
    FVector2D ParamValue; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FVector2D> RandomSources; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialVector4ParamDesc (Size=0x30, Align=0x10)
struct FHeroPropMaterialVector4ParamDesc : public FHeroPropMaterialParamDescBase {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FVector4 ParamValue; // 0x0010(0x0010)
    TArray<FVector4> RandomSources; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropMaterialVectorParamDesc (Size=0x28, Align=0x8)
struct FHeroPropMaterialVectorParamDesc : public FHeroPropMaterialParamDescBase {
    FVector ParamValue; // 0x000C(0x000C)
    TArray<FVector> RandomSources; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropsMaterialParamInfo (Size=0x68, Align=0x8)
struct FHeroPropsMaterialParamInfo {
    FName SlotName; // 0x0000(0x0008)
    TArray<FHeroPropMaterialFloatParamDesc> FloatParamInfos; // 0x0008(0x0010)
    TArray<FHeroPropMaterialVectorParamDesc> VectorParamInfos; // 0x0018(0x0010)
    TArray<FHeroPropMaterialVector2DParamDesc> Vector2DParamInfos; // 0x0028(0x0010)
    TArray<FHeroPropMaterialVector4ParamDesc> Vector4ParamInfos; // 0x0038(0x0010)
    TArray<FHeroPropMaterialColorKeyParamDesc> ColorKeyParamInfos; // 0x0048(0x0010)
    TArray<FHeroPropMaterialSoftObjectPathParamDesc> SoftObjectPathParamInfos; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropsMysticalSkinLottery (Size=0x68, Align=0x8)
struct FHeroPropsMysticalSkinLottery : public FDescRowBase {
    FName HeroItemLotteryId; // 0x0010(0x0008)
    FName BeginTime; // 0x0018(0x0008)
    FName EndTime; // 0x0020(0x0008)
    TArray<int64_t> HeroItemID; // 0x0028(0x0010)
    int64_t LotteryKeyId; // 0x0038(0x0008)
    FName Apperancecsv; // 0x0040(0x0008)
    FName MoviesRowName; // 0x0048(0x0008)
    FName MusicName; // 0x0050(0x0008)
    FName MoviesAuto; // 0x0058(0x0008)
    FName DetailBg; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropsMysticalSkinLotteryData (Size=0x48, Align=0x8)
struct FHeroPropsMysticalSkinLotteryData : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName HeroItemLotteryId; // 0x0014(0x0008)
    FName Class; // 0x001C(0x0008)
    int32_t LevelWeight; // 0x0024(0x0004)
    int32_t InsuranceNum; // 0x0028(0x0004)
    int32_t UpgradeWeight; // 0x002C(0x0004)
    int32_t UpgradeFailWeight; // 0x0030(0x0004)
    int32_t Cost; // 0x0034(0x0004)
    TArray<int64_t> RewardItem; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropsMysticalSkinLotteryDescData (Size=0xE8, Align=0x8)
struct FHeroPropsMysticalSkinLotteryDescData : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName HeroItemLotteryId; // 0x0014(0x0008)
    FName Class; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText Classname; // 0x0028(0x0018)
    FText RatioDesc; // 0x0040(0x0018)
    FText FeatureDesc1; // 0x0058(0x0018)
    FText FeatureDesc2; // 0x0070(0x0018)
    FText FeatureDesc3; // 0x0088(0x0018)
    FText FeatureDesc4; // 0x00A0(0x0018)
    FText FeatureDesc5; // 0x00B8(0x0018)
    FText FeatureDesc6; // 0x00D0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroPropsMysticalSkinStorageData (Size=0x30, Align=0x8)
struct FHeroPropsMysticalSkinStorageData : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName HeroItemLotteryId; // 0x0014(0x0008)
    int32_t Slot; // 0x001C(0x0004)
    int64_t CurrencyType; // 0x0020(0x0008)
    int64_t Price; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroRecruitmentTask (Size=0x38, Align=0x8)
struct FHeroRecruitmentTask : public FDescRowBase {
    int32_t Sequence; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t HeroID; // 0x0018(0x0008)
    int32_t RecruitSeletcedNum; // 0x0020(0x0004)
    int32_t RecruitTotalGoalNum; // 0x0024(0x0004)
    TArray<int64_t> OpMetaGoals; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroTitleData (Size=0x88, Align=0x8)
struct FHeroTitleData : public FCommercialBaseRow {
    FString HeroTitleId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    int32_t TitleLevel; // 0x0038(0x0004)
    bool IsDefUnlock; // 0x003C(0x0001)
    bool IsDefEquip; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FText HeroTitleName; // 0x0040(0x0018)
    FSoftObjectPath HeroTitleImage; // 0x0058(0x0018)
    FText TitleDescription; // 0x0070(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroUnLock (Size=0x48, Align=0x8)
struct FHeroUnLock : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    int64_t HeroId; // 0x0018(0x0008)
    int32_t GetType; // 0x0020(0x0004)
    FName Parameter; // 0x0024(0x0008)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FText Name; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroVOData (Size=0x58, Align=0x8)
struct FHeroVOData : public FDescRowBase {
    FText VODataID; // 0x0010(0x0018)
    FText LinesCN; // 0x0028(0x0018)
    FSoftObjectPath AudioPath; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.HeroVideoData (Size=0x30, Align=0x8)
struct FHeroVideoData : public FDescRowBase {
    FName SceneVideoId; // 0x0010(0x0008)
    FName DefaultSceneVideoId; // 0x0018(0x0008)
    FName MatchSceneVideoInId; // 0x0020(0x0008)
    FName MatchSceneVideoLoopId; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.HideAndSeekAvatarRow (Size=0x170, Align=0x8)
struct FHideAndSeekAvatarRow : public FDescRowBase {
    FCharacterAvatar FPP; // 0x0010(0x00B0)
    FCharacterAvatar TPP; // 0x00C0(0x00B0)
};

// ScriptStruct /Script/DFMGlobalDefines.HighValueBoxInfo (Size=0x60, Align=0x8)
struct FHighValueBoxInfo {
    bool bHighValueBox; // 0x0000(0x0001)
    EHighValueBoxType HighValueBoxType; // 0x0001(0x0001)
    ESOLUIIconType IconType; // 0x0002(0x0001)
    ESOLUIColorType ColorType; // 0x0003(0x0001)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FText HighValueBoxName; // 0x0008(0x0018)
    FText Desc; // 0x0020(0x0018)
    TArray<FName> HighValueItemList; // 0x0038(0x0010)
    FName IconName; // 0x0048(0x0008)
    FVector DSLoc; // 0x0050(0x000C)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HighValueLootBoxItemRow (Size=0x60, Align=0x8)
struct FHighValueLootBoxItemRow : public FTableRowBase {
    uint32_t UniqueID; // 0x0008(0x0004)
    uint32_t MatchModeID; // 0x000C(0x0004)
    uint32_t MapBoxConfig; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString MapName; // 0x0018(0x0010)
    FString BigArea; // 0x0028(0x0010)
    FString SmallArea; // 0x0038(0x0010)
    FString BoxId; // 0x0048(0x0010)
    float HighValueProportion; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HighValueRoomExpectationTableRow (Size=0x50, Align=0x8)
struct FHighValueRoomExpectationTableRow : public FTableRowBase {
    int32_t UniqueID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<int32_t> MapIDs; // 0x0010(0x0010)
    FName RoomId; // 0x0020(0x0008)
    int32_t RoomRank; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<int32_t> BoxIDs; // 0x0030(0x0010)
    float SpawnExpectation; // 0x0040(0x0004)
    FVector2D FloatingCoefficient; // 0x0044(0x0008)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HighlightMomentItemInfo (Size=0x20, Align=0x8)
struct FHighlightMomentItemInfo {
    uint64_t ItemGid; // 0x0000(0x0008)
    int32_t SourceType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString SourceName; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HitAudioConfig (Size=0xA0, Align=0x8)
struct FHitAudioConfig {
    TSoftObjectPtr<UGPAudioEventAsset> FPPBeHited_2DAudioPath; // 0x0000(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> TPPBeHited_2DAudioPath; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BeHitFromFPP_2DAudioPath; // 0x0050(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FPPBeHited_3DAudioPath; // 0x0078(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.HitAudioRow (Size=0xDD8, Align=0x8)
struct FHitAudioRow : public FDescRowBase {
    int32_t HitAudioID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FHitAudioConfig HitBody; // 0x0018(0x00A0)
    FHitAudioConfig HitBodyWithArmor; // 0x00B8(0x00A0)
    FHitAudioConfig HitBodyWithArmorMachineGunAI; // 0x0158(0x00A0)
    FHitAudioConfig HitBodyWithArmorStagger; // 0x01F8(0x00A0)
    FHitAudioConfig HitShield; // 0x0298(0x00A0)
    FHitAudioConfig HitHeadWithoutHelmet; // 0x0338(0x00A0)
    FHitAudioConfig HitHelmet; // 0x03D8(0x00A0)
    FHitAudioConfig HitHelmetBroken; // 0x0478(0x00A0)
    FHitAudioConfig HitArmorBroken; // 0x0518(0x00A0)
    FHitAudioConfig KnockDownByHitBody; // 0x05B8(0x00A0)
    FHitAudioConfig KnockDownByHitHead; // 0x0658(0x00A0)
    FHitAudioConfig KilledByHitBody; // 0x06F8(0x00A0)
    FHitAudioConfig KilledByHitHead; // 0x0798(0x00A0)
    FHitAudioConfig HitVehicleLight; // 0x0838(0x00A0)
    FHitAudioConfig HitVehicleNormal; // 0x08D8(0x00A0)
    FHitAudioConfig HitVehicleHeavy; // 0x0978(0x00A0)
    TMap<int32_t, FHitAudioConfig> HitVehicleDetailMap; // 0x0A18(0x0050)
    FHitAudioConfig KillVehicle; // 0x0A68(0x00A0)
    FHitAudioConfig HitSkillActor; // 0x0B08(0x00A0)
    TMap<int32_t, FHitAudioConfig> HitSkillActorDetailMap; // 0x0BA8(0x0050)
    FHitAudioConfig CounterProjectile; // 0x0BF8(0x00A0)
    FHitAudioConfig BreakShieldGlass; // 0x0C98(0x00A0)
    FHitAudioConfig HitRicochet; // 0x0D38(0x00A0)
};

// ScriptStruct /Script/DFMGlobalDefines.HolidayEventTODRow (Size=0x18, Align=0x8)
struct FHolidayEventTODRow : public FDescRowBase {
    int32_t HolidayEventId; // 0x0010(0x0004)
    int32_t TODId; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HongBaoConstValueRow (Size=0x28, Align=0x8)
struct FHongBaoConstValueRow : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    FString Value; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.HongBaoRandomGenerationRow (Size=0x28, Align=0x8)
struct FHongBaoRandomGenerationRow : public FDescRowBase {
    FName ConfigId; // 0x0010(0x0008)
    float CoinsLowerLimit; // 0x0018(0x0004)
    float CoinsUpperLimit; // 0x001C(0x0004)
    float Weight; // 0x0020(0x0004)
    int32_t RandomTimes; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HongBaoRow (Size=0x30, Align=0x8)
struct FHongBaoRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    int64_t CoinsLowerLimit; // 0x0018(0x0008)
    int64_t CoinsUpperLimit; // 0x0020(0x0008)
    int32_t Generation; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.HotspotBanner (Size=0x40, Align=0x8)
struct FHotspotBanner : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FString DIYString1; // 0x0010(0x0010)
    FString DIYString2; // 0x0020(0x0010)
    FString PicResource; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.InGameBattleClassConfig (Size=0x60, Align=0x8)
struct FInGameBattleClassConfig : public FDescRowBase {
    EInGameBattleClassType ClassType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    uint64_t ExpertID; // 0x0018(0x0008)
    TArray<uint32_t> BuffIdArray; // 0x0020(0x0010)
    TArray<uint64_t> SpecialItemIdArray; // 0x0030(0x0010)
    TArray<uint32_t> SpecialItemCountArray; // 0x0040(0x0010)
    TArray<uint32_t> SpecialItemSlotArray; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.InGameEquipmentRentalPresetRow (Size=0x30, Align=0x8)
struct FInGameEquipmentRentalPresetRow : public FDescRowBase {
    int32_t Key; // 0x0010(0x0004)
    int32_t TypeID; // 0x0014(0x0004)
    int32_t PresetID; // 0x0018(0x0004)
    int32_t Position; // 0x001C(0x0004)
    int64_t ItemID; // 0x0020(0x0008)
    int32_t ItemNum; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.InGameEquipmentRentalRow (Size=0x48, Align=0x8)
struct FInGameEquipmentRentalRow : public FDescRowBase {
    int32_t Key; // 0x0010(0x0004)
    int32_t TypeID; // 0x0014(0x0004)
    int32_t PresetID; // 0x0018(0x0004)
    int32_t PresetPrice; // 0x001C(0x0004)
    int32_t ApplyScore; // 0x0020(0x0004)
    int32_t RefreshScore; // 0x0024(0x0004)
    int32_t Weight; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FText PresetTitle; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.InGameMallConfigRow (Size=0x88, Align=0x8)
struct FInGameMallConfigRow : public FDescRowBase {
    int64_t ExchangeID; // 0x0010(0x0008)
    int64_t ItemID; // 0x0018(0x0008)
    int32_t PageId; // 0x0020(0x0004)
    int32_t PagePropTypes; // 0x0024(0x0004)
    int32_t Level; // 0x0028(0x0004)
    FName Name; // 0x002C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TSoftObjectPtr<UObject> ItemIcon; // 0x0038(0x0028)
    int32_t AttachPosition; // 0x0060(0x0004)
    float ConsumeMerit; // 0x0064(0x0004)
    int32_t Quality; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FItemID ItemIDInBP; // 0x0070(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.Interact3DAudioConfig (Size=0x50, Align=0x8)
struct FInteract3DAudioConfig {
    TMap<EInteract3DAudioType, TSoftObjectPtr<UGPAudioEventAsset>> AudioPathMap; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.InteractAnimsRow (Size=0x178, Align=0x8)
struct FInteractAnimsRow : public FTableRowBase {
    int64_t AnimsID; // 0x0008(0x0008)
    float AnimTime_Start; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSoftObjectPath FPPAnimPath_Start; // 0x0018(0x0018)
    FSoftObjectPath TPPAnimPath_Start; // 0x0030(0x0018)
    float AnimTime_Loop; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    FSoftObjectPath FPPAnimPath_Loop; // 0x0050(0x0018)
    FSoftObjectPath TPPAnimPath_Loop; // 0x0068(0x0018)
    float AnimTime_Stop; // 0x0080(0x0004)
    uint8_t Pad_02[0x4]; // 0x0084(0x0004)
    FSoftObjectPath FPPAnimPath_Stop; // 0x0088(0x0018)
    FSoftObjectPath TPPAnimPath_Stop; // 0x00A0(0x0018)
    FSoftObjectPath PropFPPMesh; // 0x00B8(0x0018)
    FSoftObjectPath PropTPPMesh; // 0x00D0(0x0018)
    FSoftObjectPath PropFPPAnimPath_Start; // 0x00E8(0x0018)
    FSoftObjectPath PropTPPAnimPath_Start; // 0x0100(0x0018)
    FSoftObjectPath PropFPPAnimPath_Loop; // 0x0118(0x0018)
    FSoftObjectPath PropTPPAnimPath_Loop; // 0x0130(0x0018)
    FSoftObjectPath PropFPPAnimPath_Stop; // 0x0148(0x0018)
    FSoftObjectPath PropTPPAnimPath_Stop; // 0x0160(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.InteractSwitchRandomInfos (Size=0x28, Align=0x8)
struct FInteractSwitchRandomInfos {
    TArray<int32_t> RandomSwitchIndices; // 0x0000(0x0010)
    TArray<int32_t> RandomSwitchWeights; // 0x0010(0x0010)
    int32_t ExpectedOpenTime; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.InventoryPresetItemRow (Size=0x38, Align=0x8)
struct FInventoryPresetItemRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    uint64_t ForceGID; // 0x0018(0x0008)
    uint64_t Num; // 0x0020(0x0008)
    EAttachPosition Pos; // 0x0028(0x0004)
    bool bEnabled; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    float DurabilityPercent; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemArchiveInfo (Size=0x2D8, Align=0x8)
struct FItemArchiveInfo {
    FString CharacterName; // 0x0000(0x0010)
    FName CharacterAvatarID; // 0x0010(0x0008)
    int32_t CharacterAvatarLevel; // 0x0018(0x0004)
    EArchiveAscription Ascription; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    int32_t MajorRankID; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FKillInfo KillInfo; // 0x0028(0x0238)
    EDeadType BeKilledType; // 0x0260(0x0001)
    uint8_t Pad_02[0x7]; // 0x0261(0x0007)
    FText KillerName; // 0x0268(0x0018)
    uint64_t KillerWeaponID; // 0x0280(0x0008)
    int64_t KillTimestamp; // 0x0288(0x0008)
    uint64_t BeKilledUin; // 0x0290(0x0008)
    uint64_t KillerAmmoId; // 0x0298(0x0008)
    int32_t KillerAmmoLevel; // 0x02A0(0x0004)
    uint8_t Pad_03[0x4]; // 0x02A4(0x0004)
    uint64_t HolderUin; // 0x02A8(0x0008)
    bool bBornInCurrentRoom; // 0x02B0(0x0001)
    uint8_t Pad_04[0x7]; // 0x02B1(0x0007)
    uint64_t MapID; // 0x02B8(0x0008)
    int32_t CustomID; // 0x02C0(0x0004)
    uint8_t Pad_05[0x4]; // 0x02C4(0x0004)
    int64_t EquipmentValue; // 0x02C8(0x0008)
    bool CNKillTimestampUseUTC0; // 0x02D0(0x0001)
    uint8_t Pad_06[0x7]; // 0x02D1(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemBindDesc (Size=0x38, Align=0x8)
struct FItemBindDesc : public FTableRowBase {
    int32_t BindType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FText> TypeDesc; // 0x0010(0x0010)
    FText TypeAddDesc; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemExtraRecord (Size=0x18, Align=0x8)
struct FItemExtraRecord {
    FString OwnerName; // 0x0000(0x0010)
    int64_t TimeStamp; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.RepairArmorRatio (Size=0x10, Align=0x8)
struct FRepairArmorRatio {
    uint64_t ArmorID; // 0x0000(0x0008)
    float RepairRatio; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemHealthPackageRow_SkillCD (Size=0x10, Align=0x4)
struct FItemHealthPackageRow_SkillCD {
    bool bUseSkillId; // 0x0000(0x0001)
    ECharingSlot AddAbilityCDSkillSlot; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t AddAbilityCDSkillId; // 0x0004(0x0004)
    float AddAbilityCD; // 0x0008(0x0004)
    bool AddAbilityCDIsPercent; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemHealth_Armor (Size=0x8, Align=0x4)
struct FItemHealth_Armor {
    bool bCanUseOnArmor; // 0x0000(0x0001)
    bool bCanUseOnHelmet; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float RepairEfficient; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemHealthPackageRow (Size=0x108, Align=0x8)
struct FItemHealthPackageRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FName Desc; // 0x0018(0x0008)
    TArray<EUseItemFunctionType> FunctionTags; // 0x0020(0x0010)
    EItemHealthSubType SubType; // 0x0030(0x0004)
    int32_t HealAmount; // 0x0034(0x0004)
    int32_t HealArmor; // 0x0038(0x0004)
    FItemHealth_Armor ArmorInfo; // 0x003C(0x0008)
    int32_t CureBodyPartNum; // 0x0044(0x0004)
    float CureBodyConsume; // 0x0048(0x0004)
    float AddBuffConsume; // 0x004C(0x0004)
    TArray<FItemHealthPackageRow_SkillCD> SkillCDReduces; // 0x0050(0x0010)
    EItemHealthTriggerType TriggerType; // 0x0060(0x0001)
    bool bDynamicUseTime; // 0x0061(0x0001)
    uint8_t Pad_00[0x2]; // 0x0062(0x0002)
    float TimeToUse; // 0x0064(0x0004)
    float Period; // 0x0068(0x0004)
    float PreUseTime; // 0x006C(0x0004)
    float AfterUseTime; // 0x0070(0x0004)
    int32_t MaxUseCnt; // 0x0074(0x0004)
    int32_t MovementSpeedId; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
    TArray<int32_t> AddBuffs; // 0x0080(0x0010)
    TArray<int32_t> AddRandomBuff; // 0x0090(0x0010)
    TArray<EUseItemAddBuffFunctionType> AddBuffConditions; // 0x00A0(0x0010)
    EItemHealthBuffTriggerType AddBuffTriggerType; // 0x00B0(0x0001)
    uint8_t isDurabilityItem; // 0x00B1(0x0001)
    uint8_t Pad_02[0x2]; // 0x00B2(0x0002)
    int32_t Durability; // 0x00B4(0x0004)
    TArray<FRepairArmorRatio> RepairArmorIdList; // 0x00B8(0x0010)
    TArray<int32_t> DisplayAddBuffs; // 0x00C8(0x0010)
    TArray<int32_t> DisplayRemoveBuffs; // 0x00D8(0x0010)
    FText FunctionDes; // 0x00E8(0x0018)
    int32_t MedicineType; // 0x0100(0x0004)
    uint8_t Pad_03[0x4]; // 0x0104(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemHealthRecommendRow (Size=0x40, Align=0x8)
struct FItemHealthRecommendRow : public FDescRowBase {
    float Param01; // 0x0010(0x0004)
    bool bPersistent; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    int32_t Priority; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<uint64_t> RecommandItemIds; // 0x0020(0x0010)
    TArray<FInstancedStruct> WeightConditions; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemHealthSortTable (Size=0x20, Align=0x8)
struct FItemHealthSortTable : public FDescRowBase {
    uint64_t ItemId; // 0x0010(0x0008)
    int32_t SortIndex; // 0x0018(0x0004)
    int32_t SortWeight; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemHoldAndUseRow (Size=0xB8, Align=0x8)
struct FItemHoldAndUseRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FName Desc; // 0x0018(0x0008)
    TSoftClassPtr<AActor> HoldAndUseItemClass; // 0x0020(0x0028)
    TSoftObjectPtr<UPaperSprite> FireIcon; // 0x0048(0x0028)
    bool bEnablePreview; // 0x0070(0x0001)
    uint8_t Pad_00[0x7]; // 0x0071(0x0007)
    TSoftClassPtr<AActor> PreviewClass; // 0x0078(0x0028)
    float PreviewDistance; // 0x00A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)
    UGPAudioEventAsset* SuccGPAudioEvent; // 0x00A8(0x0008)
    UGPAudioEventAsset* FailedGPAudioEvent; // 0x00B0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemLabel (Size=0x40, Align=0x8)
struct FItemLabel : public FDescRowBase {
    int32_t LabelID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString LabelName; // 0x0018(0x0010)
    FString Description; // 0x0028(0x0010)
    bool bIsDebuff; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemMaterialAssetRow (Size=0x90, Align=0x8)
struct FItemMaterialAssetRow : public FDescRowBase {
    uint64_t ItemMaterialType; // 0x0010(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> IdentifyAudioEvent; // 0x0018(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PickupAudioEvent; // 0x0040(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DropAudioEvent; // 0x0068(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemNamePrefix (Size=0x30, Align=0x8)
struct FItemNamePrefix : public FDescRowBase {
    int32_t MainType; // 0x0010(0x0004)
    int32_t SubType; // 0x0014(0x0004)
    FText PrefixName; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemPriceRow (Size=0x38, Align=0x8)
struct FItemPriceRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    uint32_t Price; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText Desription; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemSearchInfo (Size=0x20, Align=0x8)
struct FItemSearchInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    bool bHasBeenSearched; // 0x0008(0x0001)
    uint8_t Pad_00[0x17]; // 0x0009(0x0017)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemSpeicalTypeData (Size=0x20, Align=0x8)
struct FItemSpeicalTypeData : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    bool NightVision; // 0x0018(0x0001)
    bool ThermalImagine; // 0x0019(0x0001)
    bool Flashlight; // 0x001A(0x0001)
    uint8_t Pad_00[0x5]; // 0x001B(0x0005)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemTagFilterMap (Size=0x38, Align=0x8)
struct FItemTagFilterMap : public FDescRowBase {
    uint16_t TagID; // 0x0010(0x0002)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    FText Desc; // 0x0018(0x0018)
    int32_t bIsMainTag; // 0x0030(0x0004)
    int32_t ParentTagID; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TextStyle (Size=0x8, Align=0x4)
struct FTextStyle {
    int32_t Pos; // 0x0000(0x0004)
    int32_t Style; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ItemViewData (Size=0x70, Align=0x8)
struct FItemViewData : public FDescRowBase {
    int32_t ItemViewStyle; // 0x0010(0x0004)
    FMargin LargeContainerPadding; // 0x0014(0x0010)
    FMargin SmallContainerPadding; // 0x0024(0x0010)
    FMargin SpecialContainerPadding; // 0x0034(0x0010)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    TArray<FTextStyle> TextStyle; // 0x0048(0x0010)
    TArray<FCompAnchorData> CompPositionInfo; // 0x0058(0x0010)
    FVector2D BoxSize; // 0x0068(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.JumpConfig (Size=0x78, Align=0x8)
struct FJumpConfig : public FDescRowBase {
    int32_t JumpId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Desc; // 0x0018(0x0010)
    int32_t JumpFirstEnum; // 0x0028(0x0004)
    int32_t JumpSecendEnum; // 0x002C(0x0004)
    int32_t JumpThridEnum; // 0x0030(0x0004)
    int32_t JumpFourthEnum; // 0x0034(0x0004)
    FString ExParams; // 0x0038(0x0010)
    FString StartTime; // 0x0048(0x0010)
    FString EndTime; // 0x0058(0x0010)
    FString Deeplink; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.JumpRouteConfig (Size=0x90, Align=0x8)
struct FJumpRouteConfig : public FDescRowBase {
    int64_t RewardId; // 0x0010(0x0008)
    int64_t JumpID; // 0x0018(0x0008)
    FName BelongModule; // 0x0020(0x0008)
    FText JumpPassBtnTxt; // 0x0028(0x0018)
    FText JumpFailedBtnTxt; // 0x0040(0x0018)
    FText JumpPassTips; // 0x0058(0x0018)
    FText JumpFailedTips; // 0x0070(0x0018)
    FName ExParams; // 0x0088(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.JumpToConfig (Size=0x38, Align=0x8)
struct FJumpToConfig : public FDescRowBase {
    int32_t JumpTypeId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText ModuleName; // 0x0018(0x0018)
    FName ExParams; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.KeyBoxRow (Size=0x38, Align=0x8)
struct FKeyBoxRow : public FDescRowBase {
    int32_t Index; // 0x0010(0x0004)
    FName ItemID; // 0x0014(0x0008)
    int32_t MapID; // 0x001C(0x0004)
    int32_t DefaultSlotNum; // 0x0020(0x0004)
    int32_t LevelSlotNums1; // 0x0024(0x0004)
    int32_t LevelSlotNums2; // 0x0028(0x0004)
    int32_t LevelSlotNums3; // 0x002C(0x0004)
    int32_t LevelSlotNums4; // 0x0030(0x0004)
    int32_t BoxLength; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.KeyBoxUnlockRow (Size=0x30, Align=0x8)
struct FKeyBoxUnlockRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FName KeyBoxID; // 0x0018(0x0008)
    int32_t MapID; // 0x0020(0x0004)
    int32_t SlotLevel; // 0x0024(0x0004)
    int32_t UnlockSlotNum; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.KeyChainSpaceInfo (Size=0x28, Align=0x8)
struct FKeyChainSpaceInfo {
    uint8_t Index; // 0x0000(0x0001)
    uint8_t Length; // 0x0001(0x0001)
    uint8_t BaseCount; // 0x0002(0x0001)
    uint8_t Pad_00[0x5]; // 0x0003(0x0005)
    TArray<uint8_t> TotalLocked; // 0x0008(0x0010)
    TArray<uint8_t> Unlocked; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.KillLineData (Size=0x78, Align=0x8)
struct FKillLineData : public FCommercialBaseRow {
    FString KillLineId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    int32_t KillLineLevel; // 0x0038(0x0004)
    bool IsDefUnlock; // 0x003C(0x0001)
    bool IsDefEquip; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FText KillLineName; // 0x0040(0x0018)
    FName LinesRowName; // 0x0058(0x0008)
    FSoftObjectPath KillLineImage; // 0x0060(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.LaserInterval (Size=0x8, Align=0x4)
struct FLaserInterval {
    int32_t Start; // 0x0000(0x0004)
    int32_t End; // 0x0004(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LaserEmitterConfig (Size=0x30, Align=0x8)
struct FLaserEmitterConfig {
    int32_t LaserEmitterId; // 0x0000(0x0004)
    FName LaserEmitterName; // 0x0004(0x0008)
    FName AttackerValueId; // 0x000C(0x0008)
    float LaserDamageInterval; // 0x0014(0x0004)
    TArray<FLaserInterval> LaserActivationIntervalArr; // 0x0018(0x0010)
    bool bIsPermanentLaser; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.LaserConfig (Size=0x40, Align=0x8)
struct FLaserConfig : public FDescRowBase {
    int32_t LaserConfigId; // 0x0010(0x0004)
    FName LaserConfigName; // 0x0014(0x0008)
    int32_t CycleDuration; // 0x001C(0x0004)
    int32_t LaserCardLockDuration; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<FLaserEmitterConfig> LaserEmitterConfigArr; // 0x0028(0x0010)
    int32_t VaporTriggerDuration; // 0x0038(0x0004)
    int32_t AutoReleaseDoorDuration; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LegendIconDataRow (Size=0x108, Align=0x8)
struct FLegendIconDataRow : public FTableRowBase {
    int32_t LegendSortIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText LegendText; // 0x0010(0x0018)
    TSoftObjectPtr<UObject> IconPath; // 0x0028(0x0028)
    FLinearColor IconColor; // 0x0050(0x0010)
    TMap<FName, FText> LegendTextMap; // 0x0060(0x0050)
    TMap<FName, TSoftObjectPtr<UObject>> IconPathMap; // 0x00B0(0x0050)
    FName SpecialMapID; // 0x0100(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.LevelExpansion (Size=0x88, Align=0x8)
struct FLevelExpansion : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    int32_t Mode; // 0x0014(0x0004)
    int32_t Level; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText Title; // 0x0020(0x0018)
    FText Name; // 0x0038(0x0018)
    FText Desc; // 0x0050(0x0018)
    int32_t IsIcon; // 0x0068(0x0004)
    int32_t IsMap; // 0x006C(0x0004)
    FName Info; // 0x0070(0x0008)
    int32_t IsReward; // 0x0078(0x0004)
    int32_t IsBind; // 0x007C(0x0004)
    int32_t Num; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LinesData (Size=0x88, Align=0x8)
struct FLinesData : public FCommercialBaseRow {
    FString LinesId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    TArray<FName> BelongedFashionIDs; // 0x0038(0x0010)
    int32_t LinesLevel; // 0x0048(0x0004)
    bool IsDefUnlock; // 0x004C(0x0001)
    bool IsDefEquip; // 0x004D(0x0001)
    uint8_t Pad_00[0x2]; // 0x004E(0x0002)
    FText LinesName; // 0x0050(0x0018)
    FName LinesRowName; // 0x0068(0x0008)
    FSoftObjectPath LinesImage; // 0x0070(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.LitePackCategory (Size=0x50, Align=0x8)
struct FLitePackCategory : public FDescRowBase {
    int32_t ShowCategoryID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText CategoryTitle; // 0x0018(0x0018)
    int32_t Priority; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText CategoryTip; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.LitePackCustomizeConfig (Size=0x50, Align=0x8)
struct FLitePackCustomizeConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ModuleKey; // 0x0018(0x0010)
    int32_t CheckState; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FString TriggleModuleKey; // 0x0030(0x0010)
    int32_t TriggerDeviceLevel; // 0x0040(0x0004)
    int32_t SpecialEvent; // 0x0044(0x0004)
    int32_t OnlyOldPlayer; // 0x0048(0x0004)
    int32_t DiskSpaceRequirement; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LitePackModuleData (Size=0x38, Align=0x8)
struct FLitePackModuleData : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    FString ModuleName; // 0x0018(0x0010)
    FString MultiModuleName; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LitePackPakConfig (Size=0x38, Align=0x8)
struct FLitePackPakConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString PakKey; // 0x0018(0x0010)
    FString PakConfigs; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LitePackageDownload (Size=0x148, Align=0x8)
struct FLitePackageDownload : public FDescRowBase {
    int32_t QuestID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ModuleKey; // 0x0018(0x0010)
    FText QuestName; // 0x0028(0x0018)
    FText QuestDesc; // 0x0040(0x0018)
    FString PostName; // 0x0058(0x0010)
    int32_t Category; // 0x0068(0x0004)
    int32_t ShowCategory; // 0x006C(0x0004)
    int32_t TriggerStyle; // 0x0070(0x0004)
    int32_t Priority; // 0x0074(0x0004)
    int32_t PriorityInMP; // 0x0078(0x0004)
    int32_t PriorityInBlast; // 0x007C(0x0004)
    int32_t MapOrModeDownload; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    FString MapOrModeParams; // 0x0088(0x0010)
    int32_t IsDeletable; // 0x0098(0x0004)
    int32_t QuestPlatform; // 0x009C(0x0004)
    int32_t AutoDownloadSpace; // 0x00A0(0x0004)
    int32_t AutoDownloadTrigger; // 0x00A4(0x0004)
    int32_t HDStyle; // 0x00A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00AC(0x0004)
    FString RelatedHDQuest; // 0x00B0(0x0010)
    int32_t IsShow; // 0x00C0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00C4(0x0004)
    FString WeGameBigPicUrl; // 0x00C8(0x0010)
    FString WeGameSmallPicUrl; // 0x00D8(0x0010)
    FString WeGameName; // 0x00E8(0x0010)
    FString WeGameDesc; // 0x00F8(0x0010)
    int32_t WeGameDisableAutoAddAtUpdate; // 0x0108(0x0004)
    uint8_t Pad_04[0x4]; // 0x010C(0x0004)
    FString ChunkID; // 0x0110(0x0010)
    bool bShowRedDot; // 0x0120(0x0001)
    uint8_t Pad_05[0x7]; // 0x0121(0x0007)
    FString SteamDlc; // 0x0128(0x0010)
    FString PrerequisiteTask; // 0x0138(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LitePackageSteamDlc (Size=0x130, Align=0x8)
struct FLitePackageSteamDlc : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t ShowCategory; // 0x0014(0x0004)
    FText QuestName; // 0x0018(0x0018)
    FString PostName; // 0x0030(0x0010)
    int32_t Priority; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString SteamDlc; // 0x0048(0x0010)
    FString DLCName; // 0x0058(0x0010)
    int32_t IsSteamDlc; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FString CNTestAppID; // 0x0070(0x0010)
    FString CNTestDepot; // 0x0080(0x0010)
    FString GlobalTestAppID; // 0x0090(0x0010)
    FString GlobalTestDepot; // 0x00A0(0x0010)
    FString CNPreAppID; // 0x00B0(0x0010)
    FString CNPreDepot; // 0x00C0(0x0010)
    FString GlobalPreAppID; // 0x00D0(0x0010)
    FString GlobalPreDepot; // 0x00E0(0x0010)
    FString CNReleaseAppID; // 0x00F0(0x0010)
    FString CNReleaseDepot; // 0x0100(0x0010)
    FString GlobalReleaseAppID; // 0x0110(0x0010)
    FString GlobalReleaseDepot; // 0x0120(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LiveRadioType (Size=0x40, Align=0x8)
struct FLiveRadioType : public FDescRowBase {
    int32_t RadioTypeID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FString Icon; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LobbyAdConfig (Size=0x50, Align=0x8)
struct FLobbyAdConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Asset; // 0x0018(0x0010)
    int32_t Type; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FString StartTime; // 0x0030(0x0010)
    FString EndTime; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LobbyChatParam (Size=0x40, Align=0x8)
struct FLobbyChatParam : public FDescRowBase {
    FString ParamKey; // 0x0010(0x0010)
    float ParamValue; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText Desc; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MiniWorldSceneSubLevelsData (Size=0x40, Align=0x8)
struct FMiniWorldSceneSubLevelsData : public FDescRowBase {
    FName SceneName; // 0x0010(0x0008)
    TArray<FSoftObjectPath> SubLevels; // 0x0018(0x0010)
    TArray<FSoftObjectPath> FallBackSubLevels; // 0x0028(0x0010)
    int32_t PriorityLevel; // 0x0038(0x0004)
    bool IsPermanent; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.LobbyMiniWorldSceneSubLevelsData (Size=0x68, Align=0x8)
struct FLobbyMiniWorldSceneSubLevelsData : public FMiniWorldSceneSubLevelsData {
    FName DisplayType; // 0x0040(0x0008)
    TArray<FName> ScreenVedios; // 0x0048(0x0010)
    TArray<FName> TVMeshName; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LobbyPerformanceOSComponent (Size=0x50, Align=0x8)
struct FLobbyPerformanceOSComponent {
    ELobbyPerformanceOSComponentType ComponentType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString BodyText; // 0x0008(0x0010)
    float Duration; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    FString SpeakerName; // 0x0020(0x0010)
    FString AvatarAsset; // 0x0030(0x0010)
    FString VOAsset; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LobbyPerformanceOSRow (Size=0x38, Align=0x8)
struct FLobbyPerformanceOSRow : public FDescRowBase {
    int32_t PerformanceId; // 0x0010(0x0004)
    ELobbyPerformanceOSSceneType SceneType; // 0x0014(0x0001)
    ELobbyPerformanceOSFrontUIPolicy FrontUIPolicy; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    int32_t TargetUIId; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<FLobbyPerformanceOSComponent> Components; // 0x0020(0x0010)
    bool bCanSkip; // 0x0030(0x0001)
    uint8_t Pad_02[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.LoginUI (Size=0x20, Align=0x8)
struct FLoginUI : public FDescRowBase {
    EGameBuildConfiguration TargetBuildConfiguration; // 0x0010(0x0001)
    bool bShowDevelopBtn; // 0x0011(0x0001)
    bool bShowDownloadBtn; // 0x0012(0x0001)
    bool bShowLanguageBtn; // 0x0013(0x0001)
    bool bShowServiceBtn; // 0x0014(0x0001)
    bool bShowAnnounceBtn; // 0x0015(0x0001)
    bool bShowFixBtn; // 0x0016(0x0001)
    bool bShowScanLoginBtn; // 0x0017(0x0001)
    bool bShopDevelopPanelBtn; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.LootSearchInfo (Size=0x28, Align=0x8)
struct FLootSearchInfo {
    bool bHasPreSearch; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float BaseItemSearchTime; // 0x0004(0x0004)
    AActor* RefInteractor; // 0x0008(0x0008)
    TArray<FItemSearchInfo> AllItemSearchInfos; // 0x0010(0x0010)
    float TotalSearchTime; // 0x0020(0x0004)
    bool bIsFastLoot; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.LootingAudioData (Size=0x180, Align=0x8)
struct FLootingAudioData : public FDescRowBase {
    int32_t LootingAudioId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> DragItemView1PAudio; // 0x0018(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DropItemView1PAudio; // 0x0040(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> Equip1PAudio; // 0x0068(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> UnEquip1PAudio; // 0x0090(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DiscardFromGrid1PAudio; // 0x00B8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DiscardFromEquipSlot1PAudio; // 0x00E0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DiscardFromEquipSlot3PAudio; // 0x0108(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> InGamePickup3PAudio; // 0x0130(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> InGameEquip3PAudio; // 0x0158(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.LootingSearchAudioData (Size=0x68, Align=0x8)
struct FLootingSearchAudioData : public FDescRowBase {
    EPickupContainerLootAudioType PickupContainerLootAudioType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> GPAudioPlayEventAsset; // 0x0018(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> GPAudioStopEventAsset; // 0x0040(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.LootingStateParam (Size=0x38, Align=0x8)
struct FLootingStateParam {
    int64_t CmdGid; // 0x0000(0x0008)
    EPlayerLootingState LootingState; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    UObject* LootContainer; // 0x0010(0x0008)
    bool bIsInteractingWithPickups; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
    uint64_t HighValueItemGid; // 0x0020(0x0008)
    bool bIsSpecialInspect; // 0x0028(0x0001)
    bool bIsRedBag; // 0x0029(0x0001)
    bool bIsFootballInspect; // 0x002A(0x0001)
    bool bIsFootballThrow; // 0x002B(0x0001)
    bool bIsFootballGate; // 0x002C(0x0001)
    bool bIsPlayPoker; // 0x002D(0x0001)
    bool bIsHarmonica_ManualPlay; // 0x002E(0x0001)
    bool bIsHarmonica_AutoPlay; // 0x002F(0x0001)
    EAllowOutGameTeammatesOBInventory AllowOutGameTeammatesOBInventory; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryBoxConfig (Size=0x60, Align=0x8)
struct FLotteryBoxConfig : public FDescRowBase {
    uint64_t BoxID; // 0x0010(0x0008)
    FText BoxName; // 0x0018(0x0018)
    uint64_t Type; // 0x0030(0x0008)
    FText RuleDescription; // 0x0038(0x0018)
    uint64_t ShowID1; // 0x0050(0x0008)
    uint64_t ShowID2; // 0x0058(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryBoxGroupConfig (Size=0x60, Align=0x8)
struct FLotteryBoxGroupConfig : public FDescRowBase {
    uint64_t BoxID; // 0x0010(0x0008)
    uint64_t GroupID; // 0x0018(0x0008)
    uint64_t ActiveFlag; // 0x0020(0x0008)
    uint64_t IndepProb; // 0x0028(0x0008)
    uint64_t Prob; // 0x0030(0x0008)
    uint64_t RestoreFlag; // 0x0038(0x0008)
    uint64_t ChangeStart; // 0x0040(0x0008)
    uint64_t ChangeRate; // 0x0048(0x0008)
    uint64_t TimeAssured; // 0x0050(0x0008)
    uint64_t CoreFlag; // 0x0058(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryBoxPropConfig (Size=0x68, Align=0x8)
struct FLotteryBoxPropConfig : public FDescRowBase {
    uint64_t NumID; // 0x0010(0x0008)
    uint64_t GroupID; // 0x0018(0x0008)
    uint64_t PropID; // 0x0020(0x0008)
    uint64_t Num; // 0x0028(0x0008)
    uint64_t ActiveFlag; // 0x0030(0x0008)
    uint64_t RestoreFlag; // 0x0038(0x0008)
    uint64_t SendByMail; // 0x0040(0x0008)
    float EstimatedProbability; // 0x0048(0x0004)
    float ProbShowed; // 0x004C(0x0004)
    uint64_t AcquisitionGuaranteed; // 0x0050(0x0008)
    FString SpriteName; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryMusicData (Size=0x28, Align=0x8)
struct FLotteryMusicData : public FDescRowBase {
    int64_t LotteryId; // 0x0010(0x0008)
    FString MusicName; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryPool (Size=0x68, Align=0x8)
struct FLotteryPool : public FDescRowBase {
    int64_t PoolId; // 0x0010(0x0008)
    int64_t PoolRandomCnt; // 0x0018(0x0008)
    int64_t ItemId; // 0x0020(0x0008)
    int64_t Num; // 0x0028(0x0008)
    FText Description; // 0x0030(0x0018)
    bool IsDropDirectly; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    int64_t Weight; // 0x0050(0x0008)
    bool RestoreFlag; // 0x0058(0x0001)
    uint8_t Pad_01[0x7]; // 0x0059(0x0007)
    int64_t InventoryTypeStr; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryPoolClient (Size=0x50, Align=0x8)
struct FLotteryPoolClient : public FDescRowBase {
    int64_t Id; // 0x0010(0x0008)
    int64_t PoolId; // 0x0018(0x0008)
    int64_t ItemId; // 0x0020(0x0008)
    FText Description; // 0x0028(0x0018)
    bool IsDropDirectly; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
    int64_t Num; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryProbDistributionRow (Size=0x58, Align=0x8)
struct FLotteryProbDistributionRow : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t LotteryId; // 0x0018(0x0008)
    int32_t LotteryRound; // 0x0020(0x0004)
    int32_t Cost; // 0x0024(0x0004)
    int32_t Frequency; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString RewardItem; // 0x0030(0x0010)
    int64_t SpecialItem; // 0x0040(0x0008)
    int32_t SortIndex; // 0x0048(0x0004)
    int32_t IsGreatReward; // 0x004C(0x0004)
    int32_t Weight; // 0x0050(0x0004)
    int32_t IsGreatMP4; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryProp (Size=0x38, Align=0x8)
struct FLotteryProp : public FDescRowBase {
    int64_t ItemId; // 0x0010(0x0008)
    FString Action; // 0x0018(0x0010)
    FString LotteryPoolId; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LotteryUIBackground (Size=0x68, Align=0x8)
struct FLotteryUIBackground : public FDescRowBase {
    uint64_t LotteryId; // 0x0010(0x0008)
    FString LotteryUIName; // 0x0018(0x0010)
    FSoftObjectPath LotteryImagePath; // 0x0028(0x0018)
    FSoftObjectPath ImageSourceLogo; // 0x0040(0x0018)
    FString BGVideoName; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.LuckyChestBaseInfo (Size=0x20, Align=0x8)
struct FLuckyChestBaseInfo : public FDescRowBase {
    uint64_t ChestID; // 0x0010(0x0008)
    int32_t GroupID; // 0x0018(0x0004)
    int32_t Star; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.LuckyChestGroupInfo (Size=0x38, Align=0x8)
struct FLuckyChestGroupInfo : public FDescRowBase {
    int32_t GroupID; // 0x0010(0x0004)
    int32_t InitialStar; // 0x0014(0x0004)
    int32_t EndStar; // 0x0018(0x0004)
    int32_t Spin; // 0x001C(0x0004)
    int32_t ProbabilityMatrix; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString RecordStar; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MPDropDataRow (Size=0x28, Align=0x8)
struct FMPDropDataRow : public FDescRowBase {
    int64_t MandelBrickID; // 0x0010(0x0008)
    int32_t DayLimit; // 0x0018(0x0004)
    int32_t WeekLimit; // 0x001C(0x0004)
    int32_t MonthLimit; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MPDropLimitDataRow (Size=0x28, Align=0x8)
struct FMPDropLimitDataRow : public FDescRowBase {
    int64_t MandelBrickID; // 0x0010(0x0008)
    int32_t DayLimit; // 0x0018(0x0004)
    int32_t WeekLimit; // 0x001C(0x0004)
    int32_t MonthLimit; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MPLobbyCharacterOffset (Size=0x30, Align=0x8)
struct FMPLobbyCharacterOffset : public FTableRowBase {
    int64_t HeroID; // 0x0008(0x0008)
    FString HeroName; // 0x0010(0x0010)
    float XOffset; // 0x0020(0x0004)
    float YOffset; // 0x0024(0x0004)
    float ZOffset; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MPMandelBrickPool (Size=0x30, Align=0x8)
struct FMPMandelBrickPool : public FDescRowBase {
    int32_t Index; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t SeasonId; // 0x0018(0x0008)
    uint64_t MPMandelBrickID; // 0x0020(0x0008)
    int32_t MPDropRate; // 0x0028(0x0004)
    int32_t RuleId; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MPResultTextConfig (Size=0xA8, Align=0x8)
struct FMPResultTextConfig : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    int32_t MatchModeID; // 0x000C(0x0004)
    int32_t MapSector; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText AttWinResultText; // 0x0018(0x0018)
    FText AttLoseResultText; // 0x0030(0x0018)
    FText AttDrawResultText; // 0x0048(0x0018)
    FText DefWinResultText; // 0x0060(0x0018)
    FText DefLoseResultText; // 0x0078(0x0018)
    FText DefDrawResultText; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MPWeaponLevelParts (Size=0x38, Align=0x8)
struct FMPWeaponLevelParts : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName RecFunctionId; // 0x0014(0x0008)
    int32_t Level; // 0x001C(0x0004)
    int32_t Exp; // 0x0020(0x0004)
    int32_t ExpSum; // 0x0024(0x0004)
    TArray<FName> UnlockParts; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MPWeaponTrialCardRow (Size=0x30, Align=0x8)
struct FMPWeaponTrialCardRow : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    int64_t WeaponID; // 0x0018(0x0008)
    int64_t EffectTime; // 0x0020(0x0008)
    int64_t SeasonID; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MailAvatar (Size=0x40, Align=0x8)
struct FMailAvatar : public FTableRowBase {
    int64_t AvatarID; // 0x0008(0x0008)
    FText Sender; // 0x0010(0x0018)
    FSoftObjectPath AvatarPath; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MallGroupArenaInfo (Size=0x60, Align=0x8)
struct FMallGroupArenaInfo : public FDescRowBase {
    int64_t LimitGroup; // 0x0010(0x0008)
    int64_t Merchant; // 0x0018(0x0008)
    int64_t LabelNo1; // 0x0020(0x0008)
    int64_t GroupOrder; // 0x0028(0x0008)
    FText GroupName; // 0x0030(0x0018)
    FText GroupDescription; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MallInfo (Size=0x88, Align=0x8)
struct FMallInfo : public FDescRowBase {
    int64_t ExchangeID; // 0x0010(0x0008)
    int64_t ItemId; // 0x0018(0x0008)
    FName Name; // 0x0020(0x0008)
    FName Merchant; // 0x0028(0x0008)
    int64_t FishingCategoryID; // 0x0030(0x0008)
    int32_t ExchangeType; // 0x0038(0x0004)
    int32_t Order; // 0x003C(0x0004)
    int32_t UnlockLv; // 0x0040(0x0004)
    int32_t LabelNo1; // 0x0044(0x0004)
    int32_t LabelNo2; // 0x0048(0x0004)
    int32_t MinHourlySellingNum; // 0x004C(0x0004)
    int32_t MaxHourlySellingNum; // 0x0050(0x0004)
    int32_t BaseChangeRatio; // 0x0054(0x0004)
    int32_t DefaultHourlySellingNum; // 0x0058(0x0004)
    bool ForSale; // 0x005C(0x0001)
    bool CanBuy; // 0x005D(0x0001)
    uint8_t Pad_00[0x2]; // 0x005E(0x0002)
    int32_t PurchaseLimit; // 0x0060(0x0004)
    bool IsPanicBuying; // 0x0064(0x0001)
    bool IsMain; // 0x0065(0x0001)
    uint8_t Pad_01[0x2]; // 0x0066(0x0002)
    int32_t RecoverAmountLimit; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
    FText DetailedInformation; // 0x0070(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickConstants (Size=0x20, Align=0x8)
struct FMandelBrickConstants : public FDescRowBase {
    uint64_t ConstantID; // 0x0010(0x0008)
    uint64_t ConstantValue; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickDataRow (Size=0x20, Align=0x8)
struct FMandelBrickDataRow : public FDescRowBase {
    int64_t MandelBrickID; // 0x0010(0x0008)
    int32_t SeasonID; // 0x0018(0x0004)
    bool OpenCollection; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickScanningSystemCases (Size=0x28, Align=0x8)
struct FMandelBrickScanningSystemCases : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t TimeID; // 0x0014(0x0004)
    int32_t CaseID; // 0x0018(0x0004)
    int32_t SilenceProbability; // 0x001C(0x0004)
    int32_t LibraryID; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickScanningSystemLibraries (Size=0x58, Align=0x8)
struct FMandelBrickScanningSystemLibraries : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t LibraryID; // 0x0014(0x0004)
    int32_t LineID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText LineString; // 0x0020(0x0018)
    FText LineAudio; // 0x0038(0x0018)
    int32_t LineWeight; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickSeamlessMapGeneratorStruct (Size=0x50, Align=0x8)
struct FMandelBrickSeamlessMapGeneratorStruct : public FDescRowBase {
    int32_t GeneratorId; // 0x0010(0x0004)
    int32_t SpawnWeight; // 0x0014(0x0004)
    FVector SpawnerLoc; // 0x0018(0x000C)
    FName SpawnerName; // 0x0024(0x0008)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<FVector> DecipherLocArr; // 0x0030(0x0010)
    TArray<FName> DecipherNameArr; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickSeamlessMapGeneratorStructForSort (Size=0x8, Align=0x4)
struct FMandelBrickSeamlessMapGeneratorStructForSort {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBrickSeamlessMapStruct (Size=0x70, Align=0x8)
struct FMandelBrickSeamlessMapStruct : public FDescRowBase {
    int32_t MapId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TMap<int32_t, FMandelBrickSeamlessMapGeneratorStruct> GeneratorStructMap; // 0x0018(0x0050)
    bool bDelayStart; // 0x0068(0x0001)
    uint8_t Pad_01[0x7]; // 0x0069(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.MandelBricksConnections (Size=0x28, Align=0x8)
struct FMandelBricksConnections : public FDescRowBase {
    int64_t ProtoBrickID; // 0x0010(0x0008)
    int64_t WastedBrickID; // 0x0018(0x0008)
    int64_t RealBrickID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MapAreaInfo (Size=0x28, Align=0x8)
struct FMapAreaInfo : public FDescRowBase {
    FString AreaName; // 0x0010(0x0010)
    int32_t AreaID; // 0x0020(0x0004)
    bool Precompile; // 0x0024(0x0001)
    TEnumAsByte<EWorldScale> WorldScale; // 0x0025(0x0001)
    bool AreaNameCheckContain; // 0x0026(0x0001)
    uint8_t Pad_00[0x1]; // 0x0027(0x0001)
};

// ScriptStruct /Script/DFMGlobalDefines.MapBaseInfo (Size=0x88, Align=0x8)
struct FMapBaseInfo : public FDescRowBase {
    int32_t MapConfigMapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> InGameMapIDArr; // 0x0018(0x0010)
    FString MapName; // 0x0028(0x0010)
    FText MapNameText; // 0x0038(0x0018)
    int32_t MapType; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    TSoftObjectPtr<UMapInfoConfig> MapInfoConfigPath; // 0x0058(0x0028)
    int32_t GamePlayModeMask; // 0x0080(0x0004)
    uint8_t Pad_02[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MapBaseInfoData (Size=0x148, Align=0x8)
struct FMapBaseInfoData {
    FString MapName; // 0x0000(0x0010)
    uint8_t Pad_00[0x108]; // 0x0010(0x0108)
    TSoftObjectPtr<UTexture2D> SplineAreaAtlas; // 0x0118(0x0028)
    uint8_t Pad_01[0x8]; // 0x0140(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MapBaseRow (Size=0x30, Align=0x8)
struct FMapBaseRow : public FDescRowBase {
    FString MapName; // 0x0010(0x0010)
    FString MapBaseName; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MapBoardEasterEgg (Size=0x28, Align=0x8)
struct FMapBoardEasterEgg : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint32_t WithRandomConversation; // 0x0014(0x0004)
    uint32_t Case; // 0x0018(0x0004)
    uint32_t Probability; // 0x001C(0x0004)
    uint32_t CoolDown; // 0x0020(0x0004)
    uint32_t BoxID; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MapConfig (Size=0x90, Align=0x8)
struct FMapConfig : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText DisplayName; // 0x0018(0x0018)
    FString LevelName; // 0x0030(0x0010)
    FString SubWorldName; // 0x0040(0x0010)
    FString LevelFullPath; // 0x0050(0x0010)
    int32_t TargetKillCount; // 0x0060(0x0004)
    int32_t MaxMatchDuration; // 0x0064(0x0004)
    bool bAddToCook; // 0x0068(0x0001)
    bool bShowInMapSelection; // 0x0069(0x0001)
    bool bUseFastNetFrame; // 0x006A(0x0001)
    uint8_t Pad_01[0x5]; // 0x006B(0x0005)
    FText MapDesc; // 0x0070(0x0018)
    bool bStreamingLevel; // 0x0088(0x0001)
    bool bUsePSOCache; // 0x0089(0x0001)
    bool bInGameLevel; // 0x008A(0x0001)
    bool bShouldWaitingAllPlayerLoadComplete; // 0x008B(0x0001)
    int32_t DoorKeyConsumeMultiple; // 0x008C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MapConfigGenerateToolRow (Size=0x68, Align=0x8)
struct FMapConfigGenerateToolRow : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString MapName; // 0x0018(0x0010)
    bool IsSOLMap; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
    FString MapBaseName; // 0x0030(0x0010)
    TSubclassOf<AGameModeBase> GameModeClass; // 0x0040(0x0008)
    TSubclassOf<UGPGameRuleSettingConfig> GPGameRuleSettingConfigClass; // 0x0048(0x0008)
    TSubclassOf<ULevelSubsystemConfig> LevelSubSystemConfig; // 0x0050(0x0008)
    int32_t MapType; // 0x0058(0x0004)
    int32_t TODId; // 0x005C(0x0004)
    bool bIsBuilt; // 0x0060(0x0001)
    uint8_t Pad_02[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.MapEnemySilencerDistanceConfigRow (Size=0x18, Align=0x8)
struct FMapEnemySilencerDistanceConfigRow : public FTableRowBase {
    int64_t SilencerFunID; // 0x0008(0x0008)
    float Distance; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MapFloorStruct (Size=0x28, Align=0x8)
struct FMapFloorStruct {
    EMapFloorType FloorType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t FloorWidth; // 0x0004(0x0004)
    TArray<FVector> CapturePointLocArr; // 0x0008(0x0010)
    TArray<FString> TexNameArr; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MapGlitchEffectConfigRow (Size=0x20, Align=0x8)
struct FMapGlitchEffectConfigRow : public FTableRowBase {
    int32_t MapID; // 0x0008(0x0004)
    bool bEnableMapGlitchEffect; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    TArray<int32_t> ExcludeCampIds; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MapHQLayerSplitRow (Size=0x18, Align=0x8)
struct FMapHQLayerSplitRow : public FTableRowBase {
    FName SplitMapModuleName; // 0x0008(0x0008)
    FName Category; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MapHighValueBoxInfoStruct (Size=0x38, Align=0x8)
struct FMapHighValueBoxInfoStruct : public FDescRowBase {
    int32_t MapId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int64_t> EventIDForSpawnArray; // 0x0018(0x0010)
    TArray<FHighValueBoxInfo> HighValueBoxInfoArray; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MapID2SectorID (Size=0x18, Align=0x8)
struct FMapID2SectorID : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    int32_t SectorID; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MapIDDataRow (Size=0x30, Align=0x8)
struct FMapIDDataRow : public FDescRowBase {
    int32_t PointID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSoftObjectPath MapPic; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MapIconSizeConfigRow (Size=0x38, Align=0x8)
struct FMapIconSizeConfigRow : public FTableRowBase {
    EMapIconSizeType MapIconSizeType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FVector2D BigMapIconSize; // 0x000C(0x0008)
    FVector2D MiniMapIconSize; // 0x0014(0x0008)
    FVector2D EdgeTrackingBigMapScale; // 0x001C(0x0008)
    FVector2D EdgeTrackingMiniMapSize; // 0x0024(0x0008)
    float EdgeTrackingScaleInBigMap; // 0x002C(0x0004)
    float EdgeTrackingScaleInMiniMap; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MapInstancedIconData (Size=0x50, Align=0x10)
struct FMapInstancedIconData {
    FName InstancedIconName; // 0x0000(0x0008)
    FVector2D InstancedIconLocation; // 0x0008(0x0008)
    float InstancedIconScale; // 0x0010(0x0004)
    float InstancedIconRotate; // 0x0014(0x0004)
    FLinearColor InstancedIconColor; // 0x0018(0x0010)
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FVector4 IconSizeUVAndStartUV; // 0x0030(0x0010)
    EMapInstancedIconLayerType IconLayerType; // 0x0040(0x0001)
    uint8_t Pad_01[0xF]; // 0x0041(0x000F)
};

// ScriptStruct /Script/DFMGlobalDefines.MapInstancedSplineAreaData (Size=0xA0, Align=0x10)
struct FMapInstancedSplineAreaData {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/DFMGlobalDefines.MapLocationStruct (Size=0x110, Align=0x8)
struct FMapLocationStruct : public FDescRowBase {
    FText LocationName; // 0x0010(0x0018)
    FVector Coord; // 0x0028(0x000C)
    EMapLocationType MapLocationType; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    FText DescStr; // 0x0038(0x0018)
    EMapLocationPOILevelType POILevelType; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    TArray<FName> RareItemList; // 0x0058(0x0010)
    bool bIsEventPOI; // 0x0068(0x0001)
    uint8_t Pad_02[0x7]; // 0x0069(0x0007)
    TArray<FVector> EventOffsetArray; // 0x0070(0x0010)
    bool bSimplePOI1InMiniMap; // 0x0080(0x0001)
    EMapLocationPOIProductType POIProductType; // 0x0081(0x0001)
    uint8_t Pad_03[0x6]; // 0x0082(0x0006)
    FHighValueBoxInfo HighValueBoxInfo; // 0x0088(0x0060)
    FName BossNameID; // 0x00E8(0x0008)
    float BigMapBossWorldRange; // 0x00F0(0x0004)
    uint8_t Pad_04[0x1C]; // 0x00F4(0x001C)
};

// ScriptStruct /Script/DFMGlobalDefines.MapName2FocusPoint (Size=0x38, Align=0x8)
struct FMapName2FocusPoint : public FDescRowBase {
    FName MapName; // 0x0010(0x0008)
    TArray<FVector> FocusPointArray; // 0x0018(0x0010)
    TArray<FSoftObjectPath> LevelSequenceArray; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MapPRTSplitRow (Size=0x18, Align=0x8)
struct FMapPRTSplitRow : public FTableRowBase {
    FName SplitMapModuleName; // 0x0008(0x0008)
    FName Category; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MapPlayerIconData (Size=0x1, Align=0x1)
struct FMapPlayerIconData {
    EMapPlayerIconState PlayerIconState; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMGlobalDefines.MapThumbnailData (Size=0x78, Align=0x8)
struct FMapThumbnailData : public FDescRowBase {
    FString MapName; // 0x0010(0x0010)
    int32_t MatchModeID; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FSoftObjectPath MapThumbnail; // 0x0028(0x0018)
    int32_t MapID; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FString BigMapIconPath; // 0x0048(0x0010)
    FString SmallMapIconPath; // 0x0058(0x0010)
    FString VerticalMapIconPath; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MarketRecommendedPage (Size=0x78, Align=0x8)
struct FMarketRecommendedPage : public FDescRowBase {
    uint64_t SerialNumber; // 0x0010(0x0008)
    uint64_t SkinId; // 0x0018(0x0008)
    int32_t Season; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    uint64_t MysticalId; // 0x0028(0x0008)
    uint64_t Seed; // 0x0030(0x0008)
    int32_t EnableShow; // 0x0038(0x0004)
    int32_t ShowOrder; // 0x003C(0x0004)
    uint64_t ShowStartTime; // 0x0040(0x0008)
    uint64_t ShowEndTime; // 0x0048(0x0008)
    int32_t RecommenderId; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FText Script; // 0x0058(0x0018)
    int32_t IfDefault; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MarketRecommender (Size=0x48, Align=0x8)
struct FMarketRecommender : public FDescRowBase {
    uint64_t SerialNumber; // 0x0010(0x0008)
    int32_t RecommenderId; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText RecommenderName; // 0x0020(0x0018)
    FString RecommenderAvatar; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MarketTab (Size=0xA8, Align=0x8)
struct FMarketTab : public FDescRowBase {
    int32_t PageID; // 0x0010(0x0004)
    int32_t MainTabId; // 0x0014(0x0004)
    int32_t SubTabId; // 0x0018(0x0004)
    int32_t SubTabContentId; // 0x001C(0x0004)
    FText MainTabName; // 0x0020(0x0018)
    FText SubTabName; // 0x0038(0x0018)
    FText SubTabContentName; // 0x0050(0x0018)
    int32_t MainTabOrder; // 0x0068(0x0004)
    int32_t SubTabOrder; // 0x006C(0x0004)
    int32_t SubTabContentOrder; // 0x0070(0x0004)
    int32_t bHide; // 0x0074(0x0004)
    TArray<int32_t> MainTabTypes; // 0x0078(0x0010)
    TArray<int32_t> SubTabTypes; // 0x0088(0x0010)
    TArray<int32_t> SubTabContentTypes; // 0x0098(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MaskClip (Size=0x28, Align=0x8)
struct FMaskClip {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UTexture2D* MaskTex; // 0x0008(0x0008)
    FVector2D MaskPosition; // 0x0010(0x0008)
    FVector2D MaskSize; // 0x0018(0x0008)
    bool ClipEnable; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.MaskWidgetStyle (Size=0x138, Align=0x8)
struct FMaskWidgetStyle : public FSlateWidgetStyle {
    FSlateBrush BackgroundImage; // 0x0008(0x0090)
    TArray<FMaskClip> MaskClips; // 0x0098(0x0010)
    FSlateBrush MaskMatBrush; // 0x00A8(0x0090)
};

// ScriptStruct /Script/DFMGlobalDefines.MasterGunSkinRewardsInfoRow (Size=0x70, Align=0x8)
struct FMasterGunSkinRewardsInfoRow : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    TArray<uint64_t> RewardSkinIDs; // 0x0018(0x0010)
    uint64_t PatternID; // 0x0028(0x0008)
    TArray<uint64_t> PreCondBF; // 0x0030(0x0010)
    TArray<uint64_t> GoalsBF; // 0x0040(0x0010)
    TArray<uint64_t> PreCondSOL; // 0x0050(0x0010)
    TArray<uint64_t> GoalsSOL; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchCommonConfig (Size=0x50, Align=0x8)
struct FMatchCommonConfig : public FDescRowBase {
    FString MatchId; // 0x0010(0x0010)
    FText Desc; // 0x0020(0x0018)
    int32_t SubTypeId; // 0x0038(0x0004)
    int32_t ModeId; // 0x003C(0x0004)
    int32_t SubModeId; // 0x0040(0x0004)
    int32_t MapId; // 0x0044(0x0004)
    int32_t MaxPlayerNum; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchGameMode (Size=0x60, Align=0x8)
struct FMatchGameMode : public FDescRowBase {
    int32_t GameMode; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText GameModeName; // 0x0018(0x0018)
    FText GameModeFullName; // 0x0030(0x0018)
    FText GameModeDesc; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchGameRule (Size=0x60, Align=0x8)
struct FMatchGameRule : public FDescRowBase {
    int32_t GameRule; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText GameRuleName; // 0x0018(0x0018)
    FText GameRuleFullName; // 0x0030(0x0018)
    FText GameRuleDesc; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchIdcToAreaConfig (Size=0x50, Align=0x8)
struct FMatchIdcToAreaConfig : public FDescRowBase {
    int32_t Index; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString IdcName; // 0x0018(0x0010)
    FString AreaName; // 0x0028(0x0010)
    FText LocAreaName; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchMode (Size=0x30, Align=0x8)
struct FMatchMode : public FDescRowBase {
    int32_t ModeID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchModeConfig (Size=0x78, Align=0x8)
struct FMatchModeConfig : public FDescRowBase {
    int64_t MatchModeID; // 0x0010(0x0008)
    FText MapName; // 0x0018(0x0018)
    FText ModuleName; // 0x0030(0x0018)
    FText Desc; // 0x0048(0x0018)
    int32_t GameMode; // 0x0060(0x0004)
    int32_t GameRule; // 0x0064(0x0004)
    int32_t MapID; // 0x0068(0x0004)
    int32_t MatchSubMode; // 0x006C(0x0004)
    int32_t TeamMode; // 0x0070(0x0004)
    int32_t RaidID; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchModeId2CampaignId (Size=0x20, Align=0x8)
struct FMatchModeId2CampaignId : public FDescRowBase {
    int32_t MatchModeID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t CampaignId; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchModeKVTable (Size=0x60, Align=0x8)
struct FMatchModeKVTable : public FDescRowBase {
    FString SheetId; // 0x0010(0x0010)
    FString TypeId; // 0x0020(0x0010)
    FString ModeId; // 0x0030(0x0010)
    FString Name; // 0x0040(0x0010)
    FString ModeDesc; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchRule (Size=0x78, Align=0x8)
struct FMatchRule : public FDescRowBase {
    FString MatchId; // 0x0010(0x0010)
    FString MapId; // 0x0020(0x0010)
    FString ModeId; // 0x0030(0x0010)
    FString TypeId; // 0x0040(0x0010)
    int32_t MinPlayerNum; // 0x0050(0x0004)
    int32_t NormalPlayerNum; // 0x0054(0x0004)
    FString MatchExpand; // 0x0058(0x0010)
    FString MatchRatio; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchSubMode (Size=0x60, Align=0x8)
struct FMatchSubMode : public FDescRowBase {
    int32_t MatchSubMode; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText MatchSubModeName; // 0x0018(0x0018)
    FText MatchSubModeFullName; // 0x0030(0x0018)
    FText MatchSubModeDesc; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchTeamMode (Size=0x60, Align=0x8)
struct FMatchTeamMode : public FDescRowBase {
    int32_t TeamMode; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText TeamModeName; // 0x0018(0x0018)
    FText TeamModeFullName; // 0x0030(0x0018)
    FText TeamModeDesc; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchType (Size=0x48, Align=0x8)
struct FMatchType : public FDescRowBase {
    int32_t SubTypeId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString SubTypeName; // 0x0018(0x0010)
    int32_t ModeId; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FText ModeName; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchTypeKVTable (Size=0x50, Align=0x8)
struct FMatchTypeKVTable : public FDescRowBase {
    FString SheetId; // 0x0010(0x0010)
    FString TypeId; // 0x0020(0x0010)
    FString Name; // 0x0030(0x0010)
    FString TypeDesc; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MatchTypeModeKV (Size=0x68, Align=0x8)
struct FMatchTypeModeKV : public FDescRowBase {
    FString SheetId; // 0x0010(0x0010)
    FString ObjId; // 0x0020(0x0010)
    FText Name; // 0x0030(0x0018)
    int32_t IsType; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FText ModeDesc; // 0x0050(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MediaPlayDesc (Size=0x68, Align=0x8)
struct FMediaPlayDesc {
    TArray<FString> Urls; // 0x0000(0x0010)
    TArray<FName> ExternalAudioKeys; // 0x0010(0x0010)
    TArray<FSoftObjectPath> SubtitlePaths; // 0x0020(0x0010)
    bool bLoop; // 0x0030(0x0001)
    bool bPlayNativeSound; // 0x0031(0x0001)
    bool bPlayOnLoad; // 0x0032(0x0001)
    uint8_t Pad_00[0x1]; // 0x0033(0x0001)
    float Volume; // 0x0034(0x0004)
    int32_t StallThresholdMs; // 0x0038(0x0004)
    float StallCheckIntervalSec; // 0x003C(0x0004)
    int32_t AudioOutSyncThresholdMs; // 0x0040(0x0004)
    float AvSyncRate; // 0x0044(0x0004)
    FString DesiredPlayerName; // 0x0048(0x0010)
    float MediaTextureIdleReleaseSec; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    int64_t ElectraInitialBitrate; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MeritObtainRow (Size=0x50, Align=0x8)
struct FMeritObtainRow : public FDescRowBase {
    EMeritObtainType MeritObtainType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText MeritObtainName; // 0x0018(0x0018)
    float HitDamage; // 0x0030(0x0004)
    bool IsAssist; // 0x0034(0x0001)
    bool IsHitHead; // 0x0035(0x0001)
    uint8_t Pad_01[0x2]; // 0x0036(0x0002)
    uint32_t ContinueKillNum; // 0x0038(0x0004)
    float ContinueKillCD; // 0x003C(0x0004)
    float LongDistanceKill; // 0x0040(0x0004)
    float ShortDistanceKill; // 0x0044(0x0004)
    float Merit; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MiniMapWorldRangeInfo (Size=0x40, Align=0x4)
struct FMiniMapWorldRangeInfo {
    uint8_t Pad_00[0x40]; // 0x0000(0x0040)
};

// ScriptStruct /Script/DFMGlobalDefines.MissionCheckPoint (Size=0x30, Align=0x8)
struct FMissionCheckPoint : public FDescRowBase {
    FString Id; // 0x0010(0x0010)
    FString Name; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MissionCompleteLevel (Size=0x40, Align=0x8)
struct FMissionCompleteLevel : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    TArray<FSoftObjectPath> LoadLevels; // 0x0020(0x0010)
    TArray<FSoftObjectPath> UnLoadLevels; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MissionRelativeLevel (Size=0x60, Align=0x8)
struct FMissionRelativeLevel : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    TArray<FSoftObjectPath> BindLoadLevels; // 0x0020(0x0010)
    TArray<FSoftObjectPath> BindUnLoadLevels; // 0x0030(0x0010)
    TArray<FSoftObjectPath> CompleteLoadLevels; // 0x0040(0x0010)
    TArray<FSoftObjectPath> CompleteUnLoadLevels; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MissionSystemSetting (Size=0x50, Align=0x8)
struct FMissionSystemSetting : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    TArray<FString> Values; // 0x0020(0x0010)
    TSubclassOf<UObject> ProxyClass; // 0x0030(0x0008)
    float floatValue; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TArray<FSoftObjectPath> PathObjs; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ModeHallGameConfig (Size=0xD8, Align=0x8)
struct FModeHallGameConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t GameMode; // 0x0014(0x0004)
    int64_t MatchModeID; // 0x0018(0x0008)
    int32_t GroupID; // 0x0020(0x0004)
    bool IsActivityMode; // 0x0024(0x0001)
    bool IsActivityOpen; // 0x0025(0x0001)
    uint8_t Pad_00[0x2]; // 0x0026(0x0002)
    int32_t ActivityPriority; // 0x0028(0x0004)
    int32_t JumpId; // 0x002C(0x0004)
    FText ModeTitle; // 0x0030(0x0018)
    FText ModeDetail; // 0x0048(0x0018)
    FText ModeDetail2; // 0x0060(0x0018)
    FString ImagePath; // 0x0078(0x0010)
    FString VideoName; // 0x0088(0x0010)
    bool IsBossMode; // 0x0098(0x0001)
    uint8_t Pad_01[0x3]; // 0x0099(0x0003)
    int32_t MatchModeTypeID_Oversea; // 0x009C(0x0004)
    FText ModeSubTitle_Oversea; // 0x00A0(0x0018)
    FString SelectionImagePath_Oversea; // 0x00B8(0x0010)
    FString BackgroundImagePath_Oversea; // 0x00C8(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ModeHallGameConfigOversea (Size=0xC0, Align=0x8)
struct FModeHallGameConfigOversea : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t MatchModeID; // 0x0018(0x0008)
    bool IsActivityMode; // 0x0020(0x0001)
    bool IsActivityOpen; // 0x0021(0x0001)
    uint8_t Pad_01[0x2]; // 0x0022(0x0002)
    int32_t ActivityPriority; // 0x0024(0x0004)
    int32_t MatchModeTypeID; // 0x0028(0x0004)
    int32_t JumpId; // 0x002C(0x0004)
    FText ModeTitle; // 0x0030(0x0018)
    FText ModeSubTitle; // 0x0048(0x0018)
    FText ModeDetail; // 0x0060(0x0018)
    FString SelectionImagePath; // 0x0078(0x0010)
    FString BackgroundImagePath; // 0x0088(0x0010)
    FString ImagePath; // 0x0098(0x0010)
    FString VideoName; // 0x00A8(0x0010)
    bool IsBossMode; // 0x00B8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.ModeRecommendationData (Size=0x48, Align=0x8)
struct FModeRecommendationData : public FDescRowBase {
    int32_t RegionNo; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString RegionCode; // 0x0018(0x0010)
    FString PriorityModePC; // 0x0028(0x0010)
    FString PriorityModeMobile; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ModularWeaponDescInfo (Size=0x10, Align=0x8)
struct FModularWeaponDescInfo {
    TArray<FGPModularWeaponPartNode> WeaponParts; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ModulePlaygoSwitcherConfig (Size=0x30, Align=0x8)
struct FModulePlaygoSwitcherConfig : public FDescRowBase {
    int32_t ModuleID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ModuleNameDec; // 0x0018(0x0010)
    bool LockState; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.ModuleSwitcherUIItem (Size=0x18, Align=0x8)
struct FModuleSwitcherUIItem {
    FString UINameToID; // 0x0000(0x0010)
    int32_t SwitcherState; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ModuleSwitcherConfig (Size=0x40, Align=0x8)
struct FModuleSwitcherConfig : public FDescRowBase {
    int32_t ModuleID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ModuleNameDec; // 0x0018(0x0010)
    TArray<FModuleSwitcherUIItem> UINameToIDList; // 0x0028(0x0010)
    bool Review_Close; // 0x0038(0x0001)
    bool DefaultLockState; // 0x0039(0x0001)
    uint8_t Pad_01[0x6]; // 0x003A(0x0006)
};

// ScriptStruct /Script/DFMGlobalDefines.ModuleTextLocalization (Size=0x38, Align=0x8)
struct FModuleTextLocalization : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t Module; // 0x0010(0x0008)
    FText TextLocalization; // 0x0018(0x0018)
    FName IconPath; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ModuleUnlockConfig (Size=0x90, Align=0x8)
struct FModuleUnlockConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Description; // 0x0018(0x0018)
    bool EnablePopup; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    int32_t UnlockParam1Type; // 0x0034(0x0004)
    int32_t UnlockParam1Condition; // 0x0038(0x0004)
    int32_t UnlockParam2Type; // 0x003C(0x0004)
    int32_t UnlockParam2Condition; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
    FString IconPath; // 0x0048(0x0010)
    FText UnlockBtnTxt; // 0x0058(0x0018)
    FText Unlocktips; // 0x0070(0x0018)
    int32_t UnavailableState; // 0x0088(0x0004)
    uint8_t Pad_03[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerAnswerBranch (Size=0x88, Align=0x8)
struct FMorgenTowerAnswerBranch : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FText Text; // 0x0010(0x0018)
    int64_t NextLine; // 0x0028(0x0008)
    int64_t AttributeChangeCondition; // 0x0030(0x0008)
    int64_t AttributeChangeResult; // 0x0038(0x0008)
    int64_t ShowCondition; // 0x0040(0x0008)
    int64_t AvailableCondition; // 0x0048(0x0008)
    int32_t CycleType; // 0x0050(0x0004)
    int32_t ExpDeducted; // 0x0054(0x0004)
    FText Tip; // 0x0058(0x0018)
    FText ConditionNotMetTip; // 0x0070(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerAsset (Size=0x38, Align=0x8)
struct FMorgenTowerAsset : public FTableRowBase {
    int64_t AssetID; // 0x0008(0x0008)
    FName PCCDN; // 0x0010(0x0008)
    FName MobileCDN; // 0x0018(0x0008)
    FName PCDirectory; // 0x0020(0x0008)
    FName MobileDirectory; // 0x0028(0x0008)
    int32_t DownloadOrder; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerAttributeChange (Size=0x50, Align=0x8)
struct FMorgenTowerAttributeChange : public FTableRowBase {
    int64_t AttributeChangeID; // 0x0008(0x0008)
    int32_t ChangeType; // 0x0010(0x0004)
    int32_t HealthChangeWay; // 0x0014(0x0004)
    float HealthChangeValue; // 0x0018(0x0004)
    int32_t AttackChangeWay; // 0x001C(0x0004)
    float AttackChangeValue; // 0x0020(0x0004)
    int32_t DefenseChangeWay; // 0x0024(0x0004)
    float DefenseChangeValue; // 0x0028(0x0004)
    int32_t HitProbChangeWay; // 0x002C(0x0004)
    float HitProbChangeValue; // 0x0030(0x0004)
    int32_t ExpChangeWay; // 0x0034(0x0004)
    float ExpChangeValue; // 0x0038(0x0004)
    int32_t KeyChangeWay; // 0x003C(0x0004)
    float KeyChangeValue; // 0x0040(0x0004)
    int32_t MoneyChangeWay; // 0x0044(0x0004)
    float MoneyChangeValue; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerCondition (Size=0x20, Align=0x8)
struct FMorgenTowerCondition : public FTableRowBase {
    int64_t ConditionID; // 0x0008(0x0008)
    FString SubConditionCombination; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerConstant (Size=0x20, Align=0x8)
struct FMorgenTowerConstant : public FTableRowBase {
    int64_t ConstantID; // 0x0008(0x0008)
    FString ConstantValue; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerCutScene (Size=0x40, Align=0x8)
struct FMorgenTowerCutScene : public FTableRowBase {
    int64_t LineID; // 0x0008(0x0008)
    int64_t ParagraphID; // 0x0010(0x0008)
    int64_t SceneID; // 0x0018(0x0008)
    int32_t Endurance; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText Content; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerDeathLines (Size=0x50, Align=0x8)
struct FMorgenTowerDeathLines : public FTableRowBase {
    int64_t LineID; // 0x0008(0x0008)
    FText LineTitle; // 0x0010(0x0018)
    FText LineDesc; // 0x0028(0x0018)
    int64_t Killer; // 0x0040(0x0008)
    int32_t EvacuateCondition; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerDialogue (Size=0x28, Align=0x8)
struct FMorgenTowerDialogue : public FTableRowBase {
    int64_t DialogueID; // 0x0008(0x0008)
    int64_t Condition; // 0x0010(0x0008)
    int64_t ShopNPC; // 0x0018(0x0008)
    int32_t ShopSLot; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerDialogueGroup (Size=0x28, Align=0x8)
struct FMorgenTowerDialogueGroup : public FTableRowBase {
    int64_t DialogueGroupID; // 0x0008(0x0008)
    int64_t BelongingDialogue; // 0x0010(0x0008)
    int64_t StartLine; // 0x0018(0x0008)
    int64_t Condition; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerDialogueLine (Size=0xA8, Align=0x8)
struct FMorgenTowerDialogueLine : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t NextLine; // 0x0010(0x0008)
    int32_t CancelAction; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText Text; // 0x0020(0x0018)
    FText TipStart; // 0x0038(0x0018)
    int64_t Killed; // 0x0050(0x0008)
    FText ForcedSpeaker; // 0x0058(0x0018)
    int64_t Speaker; // 0x0070(0x0008)
    int64_t AttributeChange; // 0x0078(0x0008)
    int64_t AnswerBranch1; // 0x0080(0x0008)
    int64_t AnswerBranch2; // 0x0088(0x0008)
    int64_t AnswerBranch3; // 0x0090(0x0008)
    int64_t AnswerBranch4; // 0x0098(0x0008)
    int64_t AnswerBranch5; // 0x00A0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerEnemy (Size=0xD8, Align=0x8)
struct FMorgenTowerEnemy : public FTableRowBase {
    int64_t EnemyID; // 0x0008(0x0008)
    int32_t IsVisible; // 0x0010(0x0004)
    int32_t EnemyLevel; // 0x0014(0x0004)
    int64_t Health; // 0x0018(0x0008)
    int64_t Attack; // 0x0020(0x0008)
    int64_t Defense; // 0x0028(0x0008)
    int32_t HitProb; // 0x0030(0x0004)
    int32_t IsCompulsoryConfirming; // 0x0034(0x0004)
    FText ConfirmingText; // 0x0038(0x0018)
    int32_t IsCompulsoryAnimation; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    int64_t Spine; // 0x0058(0x0008)
    int64_t DefeatReward; // 0x0060(0x0008)
    FText Name; // 0x0068(0x0018)
    int32_t DisappearTime; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
    FText DisappearNote; // 0x0088(0x0018)
    int64_t Dialogue; // 0x00A0(0x0008)
    int64_t DisappearDialogue; // 0x00A8(0x0008)
    int64_t SmallDialogue; // 0x00B0(0x0008)
    int64_t PortraitAsset; // 0x00B8(0x0008)
    int32_t AssetSide; // 0x00C0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00C4(0x0004)
    int64_t ItemAsset; // 0x00C8(0x0008)
    int64_t AvatarIsset; // 0x00D0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerHero (Size=0xA8, Align=0x8)
struct FMorgenTowerHero : public FTableRowBase {
    int64_t HeroID; // 0x0008(0x0008)
    int64_t Health; // 0x0010(0x0008)
    int64_t Attack; // 0x0018(0x0008)
    int64_t Defense; // 0x0020(0x0008)
    int32_t HitProb; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    int64_t Spine; // 0x0030(0x0008)
    FText Name; // 0x0038(0x0018)
    int32_t DisappearTime; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FText DisappearNote; // 0x0058(0x0018)
    int64_t Dialogue; // 0x0070(0x0008)
    int64_t DisappearDialogue; // 0x0078(0x0008)
    int64_t SmallDialogue; // 0x0080(0x0008)
    int64_t PortraitAsset; // 0x0088(0x0008)
    int32_t AssetSide; // 0x0090(0x0004)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
    int64_t ItemAsset; // 0x0098(0x0008)
    int64_t AvatarIsset; // 0x00A0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerLevel (Size=0x68, Align=0x8)
struct FMorgenTowerLevel : public FTableRowBase {
    int64_t LevelID; // 0x0008(0x0008)
    int64_t LeveStructure; // 0x0010(0x0008)
    FText LevelName; // 0x0018(0x0018)
    FText LevelSubName; // 0x0030(0x0018)
    int32_t LevelType; // 0x0048(0x0004)
    int32_t LevelCycle; // 0x004C(0x0004)
    int32_t LevelSizeHorizontal; // 0x0050(0x0004)
    int32_t LevelSizeVertical; // 0x0054(0x0004)
    FName BackgroundAsset; // 0x0058(0x0008)
    FName FightAsset; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerLevelSpawnProb (Size=0x28, Align=0x8)
struct FMorgenTowerLevelSpawnProb : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t SpawnProbID; // 0x0010(0x0008)
    int32_t Weight; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t Result; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerLevelSpecialPoint (Size=0x90, Align=0x8)
struct FMorgenTowerLevelSpecialPoint : public FTableRowBase {
    int64_t SpecialPointID; // 0x0008(0x0008)
    int32_t SpecialPointType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t MoneyDeduction; // 0x0018(0x0008)
    int64_t TriggeredPoint; // 0x0020(0x0008)
    int64_t TransType; // 0x0028(0x0008)
    int64_t SpawnProb; // 0x0030(0x0008)
    int32_t Direction; // 0x0038(0x0004)
    FName DoorAsset; // 0x003C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FString Info3; // 0x0048(0x0010)
    int64_t Dialogue; // 0x0058(0x0008)
    FText CompleteTip; // 0x0060(0x0018)
    FText UnableTip; // 0x0078(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerLevelStructure (Size=0x28, Align=0x8)
struct FMorgenTowerLevelStructure : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t LevelStructureID; // 0x0010(0x0008)
    int32_t CoordinateX; // 0x0018(0x0004)
    int32_t CoordinateY; // 0x001C(0x0004)
    int64_t SpecialPoint; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerLevelTransType (Size=0x20, Align=0x8)
struct FMorgenTowerLevelTransType : public FTableRowBase {
    int64_t TransTypeID; // 0x0008(0x0008)
    int64_t TargetLevel; // 0x0010(0x0008)
    int32_t TargetX; // 0x0018(0x0004)
    int32_t TargetY; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerNPC (Size=0xF8, Align=0x8)
struct FMorgenTowerNPC : public FTableRowBase {
    int64_t NPCID; // 0x0008(0x0008)
    int64_t IsVisible; // 0x0010(0x0008)
    FName OutAvatar; // 0x0018(0x0008)
    FText Tag; // 0x0020(0x0018)
    FText ShortDesc; // 0x0038(0x0018)
    FText DescOne; // 0x0050(0x0018)
    FText DescTwo; // 0x0068(0x0018)
    int64_t Spine; // 0x0080(0x0008)
    FText Name; // 0x0088(0x0018)
    int32_t DisappearTime; // 0x00A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00A4(0x0004)
    FText DisappearNote; // 0x00A8(0x0018)
    int64_t Dialogue; // 0x00C0(0x0008)
    int64_t DisappearDialogue; // 0x00C8(0x0008)
    int64_t SmallDialogue; // 0x00D0(0x0008)
    int64_t PortraitAsset; // 0x00D8(0x0008)
    int32_t AssetSide; // 0x00E0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00E4(0x0004)
    int64_t ItemAsset; // 0x00E8(0x0008)
    int64_t AvatarIsset; // 0x00F0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerProp (Size=0x88, Align=0x8)
struct FMorgenTowerProp : public FTableRowBase {
    int64_t PropID; // 0x0008(0x0008)
    int64_t AttributeChange; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    int32_t DisappearTime; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FText DisappearNote; // 0x0038(0x0018)
    int64_t Dialogue; // 0x0050(0x0008)
    int64_t DisappearDialogue; // 0x0058(0x0008)
    int64_t SmallDialogue; // 0x0060(0x0008)
    int64_t PortraitAsset; // 0x0068(0x0008)
    int32_t AssetSide; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
    int64_t ItemAsset; // 0x0078(0x0008)
    int64_t AvatarIsset; // 0x0080(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerSmallDialogue (Size=0x28, Align=0x8)
struct FMorgenTowerSmallDialogue : public FTableRowBase {
    int64_t SmallDiaogueID; // 0x0008(0x0008)
    int64_t Condition; // 0x0010(0x0008)
    int32_t IsIndependent; // 0x0018(0x0004)
    int32_t SelfCancelRate; // 0x001C(0x0004)
    int32_t WeightDefault; // 0x0020(0x0004)
    int32_t WeightPlayed; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerSmallDialogueLine (Size=0x40, Align=0x8)
struct FMorgenTowerSmallDialogueLine : public FTableRowBase {
    int64_t LineID; // 0x0008(0x0008)
    int64_t SmallDialogueID; // 0x0010(0x0008)
    FText Content; // 0x0018(0x0018)
    int32_t Duration; // 0x0030(0x0004)
    int32_t Weight; // 0x0034(0x0004)
    int64_t Condition; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerSpine (Size=0x28, Align=0x8)
struct FMorgenTowerSpine : public FTableRowBase {
    int64_t SpineID; // 0x0008(0x0008)
    FName DirectoryAtalas; // 0x0010(0x0008)
    FName DirectorySkeleton; // 0x0018(0x0008)
    int32_t IsLoopRelax; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerSubCondition (Size=0x68, Align=0x8)
struct FMorgenTowerSubCondition : public FTableRowBase {
    int64_t SubConditionID; // 0x0008(0x0008)
    int32_t SubConditionType; // 0x0010(0x0004)
    int32_t TargetAttribute; // 0x0014(0x0004)
    FString AttributeRange; // 0x0018(0x0010)
    int64_t ItemID; // 0x0028(0x0008)
    FString ItemInteractTime; // 0x0030(0x0010)
    int64_t SpecialPointID; // 0x0040(0x0008)
    FString SpecialPointInteractTime; // 0x0048(0x0010)
    int64_t LevelID; // 0x0058(0x0008)
    int64_t AnswerBranchID; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerTreasure (Size=0xA0, Align=0x8)
struct FMorgenTowerTreasure : public FTableRowBase {
    int64_t TreasureID; // 0x0008(0x0008)
    int64_t TreasureProb; // 0x0010(0x0008)
    FText TreasureDesc; // 0x0018(0x0018)
    FText Name; // 0x0030(0x0018)
    int32_t DisappearTime; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    FText DisappearNote; // 0x0050(0x0018)
    int64_t Dialogue; // 0x0068(0x0008)
    int64_t DisappearDialogue; // 0x0070(0x0008)
    int64_t SmallDialogue; // 0x0078(0x0008)
    int64_t PortraitAsset; // 0x0080(0x0008)
    int32_t AssetSide; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    int64_t ItemAsset; // 0x0090(0x0008)
    int64_t AvatarIsset; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerTreasureItem (Size=0x68, Align=0x8)
struct FMorgenTowerTreasureItem : public FTableRowBase {
    int64_t TreasureItemID; // 0x0008(0x0008)
    int64_t AttributeChange; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    int32_t ShowNumber; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    int64_t ConnectedItem; // 0x0038(0x0008)
    int32_t ShowRarity; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FText ClaimNote; // 0x0048(0x0018)
    int32_t DetectTime; // 0x0060(0x0004)
    uint8_t Pad_02[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MorgenTowerTreasureProb (Size=0x30, Align=0x8)
struct FMorgenTowerTreasureProb : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t TreasureProbID; // 0x0010(0x0008)
    int32_t Group; // 0x0018(0x0004)
    int32_t GroupProb; // 0x001C(0x0004)
    int64_t TreasureItemID; // 0x0020(0x0008)
    int32_t TreasureItemWeight; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MossVoiceConfig (Size=0x48, Align=0x8)
struct FMossVoiceConfig : public FDescRowBase {
    FString MossVoiceID; // 0x0010(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> MossVoiceAsset; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.MsgRow (Size=0x40, Align=0x8)
struct FMsgRow : public FTableRowBase {
    int32_t MsgSORTID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText MsgTitle; // 0x0010(0x0018)
    FText MsgContent; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MusicPlayerWidgetData (Size=0x50, Align=0x8)
struct FMusicPlayerWidgetData : public FDescRowBase {
    FName Name; // 0x0010(0x0008)
    FName Desc; // 0x0018(0x0008)
    FName AudioEventName; // 0x0020(0x0008)
    FSoftObjectPath Icon; // 0x0028(0x0018)
    int32_t SortOrder; // 0x0040(0x0004)
    bool bLimited; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    FName LimitedHeroFashionId; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.MysteryMerchantRefresh (Size=0x40, Align=0x8)
struct FMysteryMerchantRefresh : public FDescRowBase {
    FString FirstRefreshTime; // 0x0010(0x0010)
    float FirstRefreshPercent; // 0x0020(0x0004)
    float FirstRefreshNum; // 0x0024(0x0004)
    FString SecondRefreshTime; // 0x0028(0x0010)
    float SecondRefreshPercent; // 0x0038(0x0004)
    float SecondRefreshNum; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalPendantCombineBaseDataRow (Size=0x20, Align=0x8)
struct FMysticalPendantCombineBaseDataRow : public FDescRowBase {
    int32_t Class; // 0x0010(0x0004)
    int32_t CombineConsumeNum; // 0x0014(0x0004)
    int32_t CombineOutputNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalPendantSuit (Size=0xE0, Align=0x8)
struct FMysticalPendantSuit : public FDescRowBase {
    int32_t SeasonId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t SuitId; // 0x0018(0x0008)
    int32_t PendantNum; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<int64_t> PendantIdsClient; // 0x0028(0x0010)
    TArray<FSoftObjectPath> PendantImg; // 0x0038(0x0010)
    FSoftObjectPath SuitPendantImg; // 0x0048(0x0018)
    FText SuitEffectName; // 0x0060(0x0018)
    FText SuitEffectDes; // 0x0078(0x0018)
    FSoftObjectPath SeasonImg; // 0x0090(0x0018)
    TArray<FSoftObjectPath> PendantShadowImg; // 0x00A8(0x0010)
    FSoftObjectPath SeasonSceneImg; // 0x00B8(0x0018)
    FString VideosPath; // 0x00D0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalSkinCombineBaseDataRow (Size=0x18, Align=0x8)
struct FMysticalSkinCombineBaseDataRow : public FDescRowBase {
    int32_t Class; // 0x0010(0x0004)
    int32_t CombineConsumeNum; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalSkinFeatureScreening (Size=0x60, Align=0x8)
struct FMysticalSkinFeatureScreening : public FDescRowBase {
    uint64_t SerialNumber; // 0x0010(0x0008)
    uint64_t SkinId; // 0x0018(0x0008)
    int32_t TypeId; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText TypeDesc; // 0x0028(0x0018)
    int32_t Number; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FText Name; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalSkinSchemeData (Size=0x70, Align=0x8)
struct FMysticalSkinSchemeData : public FDescRowBase {
    FName HeroPropsId; // 0x0010(0x0008)
    FName AvatarId; // 0x0018(0x0008)
    FName Name; // 0x0020(0x0008)
    FSoftObjectPath DataTablePath; // 0x0028(0x0018)
    TArray<FSoftObjectPath> EditorDataTablePaths; // 0x0040(0x0010)
    TArray<FVector2D> EditorDataTable2Hues; // 0x0050(0x0010)
    TArray<FName> TextureKeyNames; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalSkinSchemeUnit (Size=0x78, Align=0x8)
struct FMysticalSkinSchemeUnit {
    FHeroPropsMaterialParamInfo BaseMaterialParams; // 0x0000(0x0068)
    TArray<FHeroPropsMaterialParamInfo> ExtentsMaterialParams; // 0x0068(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.MysticalSkinSchemeForHeroProps (Size=0x90, Align=0x8)
struct FMysticalSkinSchemeForHeroProps : public FDescRowBase {
    FName SchemeID; // 0x0010(0x0008)
    FMysticalSkinSchemeUnit UIScheme; // 0x0018(0x0078)
};

// ScriptStruct /Script/DFMGlobalDefines.NPCRoleInfoTable (Size=0xB8, Align=0x8)
struct FNPCRoleInfoTable : public FDescRowBase {
    int32_t NpcId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText Title; // 0x0030(0x0018)
    int32_t Telephone; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    FText Location; // 0x0050(0x0018)
    FText Mood; // 0x0068(0x0018)
    FText Resume; // 0x0080(0x0018)
    FString IconPath; // 0x0098(0x0010)
    FString BgImagePath; // 0x00A8(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NarrativePropsConfig (Size=0xE0, Align=0x8)
struct FNarrativePropsConfig : public FDescRowBase {
    int64_t NarrativePropId; // 0x0010(0x0008)
    int32_t PagesNum; // 0x0018(0x0004)
    int32_t PageLinesNum; // 0x001C(0x0004)
    int32_t LineWordsNum; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText TitleName; // 0x0028(0x0018)
    FText OneContent; // 0x0040(0x0018)
    FText SecContent; // 0x0058(0x0018)
    FText ThirContent; // 0x0070(0x0018)
    FText FourContent; // 0x0088(0x0018)
    FText FifContent; // 0x00A0(0x0018)
    TSoftObjectPtr<UTexture> NarrativeBgImg; // 0x00B8(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.NavGuideEventDelayRow (Size=0x20, Align=0x8)
struct FNavGuideEventDelayRow : public FTableRowBase {
    int32_t EventId; // 0x0008(0x0004)
    int32_t MobileEventId; // 0x000C(0x0004)
    float DelayStartTimeMobile; // 0x0010(0x0004)
    float DelayStartTimeHD; // 0x0014(0x0004)
    float DisappearPC; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.NewEquipmentCheckConfig (Size=0x20, Align=0x8)
struct FNewEquipmentCheckConfig : public FDescRowBase {
    int64_t CheckID; // 0x0010(0x0008)
    int32_t CheckType; // 0x0018(0x0004)
    float CheckValue; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.NewbieChallenge (Size=0x40, Align=0x8)
struct FNewbieChallenge : public FDescRowBase {
    int32_t Type; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    TArray<uint64_t> IncludeGoal; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NormalOperatorLotteryProbRow (Size=0x88, Align=0x8)
struct FNormalOperatorLotteryProbRow : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t LotteryID; // 0x0018(0x0008)
    FString RewardItem; // 0x0020(0x0010)
    int32_t SortIndex; // 0x0030(0x0004)
    int32_t IsGreatReward; // 0x0034(0x0004)
    int32_t Weight; // 0x0038(0x0004)
    int32_t Stock; // 0x003C(0x0004)
    int32_t IsGreatMP4; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FString GreatRewardProb; // 0x0048(0x0010)
    int32_t GreatRewardGuarantee; // 0x0058(0x0004)
    int32_t OnlyExchange; // 0x005C(0x0004)
    int32_t OnlyLotteryReward; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    FString ExchangeCost; // 0x0068(0x0010)
    FString ExchangeSpecialBGM; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationAnswerBranch (Size=0x98, Align=0x8)
struct FNoxOperationAnswerBranch : public FTableRowBase {
    int64_t OptionID; // 0x0008(0x0008)
    int64_t NodeID; // 0x0010(0x0008)
    int64_t OptionNum; // 0x0018(0x0008)
    int64_t TriggerCondition; // 0x0020(0x0008)
    int64_t NextContentID; // 0x0028(0x0008)
    FText OptionTitle; // 0x0030(0x0018)
    FText OptionText; // 0x0048(0x0018)
    TArray<int64_t> Dimension; // 0x0060(0x0010)
    TArray<int64_t> Value; // 0x0070(0x0010)
    int64_t BacktrackPointReward; // 0x0080(0x0008)
    FString EffectType; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationDarkSecret (Size=0x68, Align=0x8)
struct FNoxOperationDarkSecret : public FTableRowBase {
    int64_t DarkSecretID; // 0x0008(0x0008)
    int64_t NodeID; // 0x0010(0x0008)
    int64_t NextContentID; // 0x0018(0x0008)
    FText Title; // 0x0020(0x0018)
    FText SubTitle; // 0x0038(0x0018)
    FText Desc; // 0x0050(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationDialogueLine (Size=0x108, Align=0x8)
struct FNoxOperationDialogueLine : public FTableRowBase {
    int64_t ContentID; // 0x0008(0x0008)
    int64_t NodeID; // 0x0010(0x0008)
    int64_t NextContentType; // 0x0018(0x0008)
    int64_t NextContentID; // 0x0020(0x0008)
    TArray<int64_t> OptionIDs; // 0x0028(0x0010)
    int64_t Character; // 0x0038(0x0008)
    FText Time; // 0x0040(0x0018)
    FText ContentDesc; // 0x0058(0x0018)
    FText Content; // 0x0070(0x0018)
    float ContentTime; // 0x0088(0x0004)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    FString Image; // 0x0090(0x0010)
    FString Video; // 0x00A0(0x0010)
    FString VoiceID; // 0x00B0(0x0010)
    int64_t bVoiceSkip; // 0x00C0(0x0008)
    float VoiceDelay; // 0x00C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00CC(0x0004)
    FString SoundID; // 0x00D0(0x0010)
    float SoundDelay; // 0x00E0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00E4(0x0004)
    FString EffectType; // 0x00E8(0x0010)
    int64_t bgmID; // 0x00F8(0x0008)
    int64_t ShiftType; // 0x0100(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationMusic (Size=0x20, Align=0x8)
struct FNoxOperationMusic : public FTableRowBase {
    int64_t bgmID; // 0x0008(0x0008)
    FString BGM; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationNodeDesc (Size=0xE8, Align=0x8)
struct FNoxOperationNodeDesc : public FTableRowBase {
    int64_t NodeId; // 0x0008(0x0008)
    int64_t StartType; // 0x0010(0x0008)
    int64_t StartID; // 0x0018(0x0008)
    FText Title; // 0x0020(0x0018)
    FText BacktrackText; // 0x0038(0x0018)
    int64_t BacktrackPointReward; // 0x0050(0x0008)
    FText EndingNodeText; // 0x0058(0x0018)
    FText SubTitle; // 0x0070(0x0018)
    FText Desc; // 0x0088(0x0018)
    FText UnlockDesc; // 0x00A0(0x0018)
    FString NodeImage; // 0x00B8(0x0010)
    FString SwitchIntroMusic; // 0x00C8(0x0010)
    int64_t BelongChapter; // 0x00D8(0x0008)
    int64_t NodeMoveDirection; // 0x00E0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationSound (Size=0x28, Align=0x8)
struct FNoxOperationSound : public FTableRowBase {
    FString SoundID; // 0x0008(0x0010)
    FString Sound; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.NoxOperationVO (Size=0x28, Align=0x8)
struct FNoxOperationVO : public FTableRowBase {
    int64_t VoiceID; // 0x0008(0x0008)
    int64_t Name; // 0x0010(0x0008)
    FString VO; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.OnlineDurationAlertConfig (Size=0x40, Align=0x8)
struct FOnlineDurationAlertConfig : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Tips; // 0x0018(0x0010)
    FString ImgPath; // 0x0028(0x0010)
    int32_t Weight; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.OpSubLevel (Size=0x28, Align=0x8)
struct FOpSubLevel : public FTableRowBase {
    FSoftObjectPath LevelPath; // 0x0008(0x0018)
    EShowLevelConfig ShowLevelConfig; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.POIProductCollectionRow (Size=0x30, Align=0x8)
struct FPOIProductCollectionRow : public FTableRowBase {
    FText MapPOINameText; // 0x0008(0x0018)
    TArray<EMapLocationPOIProductType> POIProductTypeArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.POIProductDataRow (Size=0x60, Align=0x8)
struct FPOIProductDataRow : public FTableRowBase {
    int32_t LegendSortIndex; // 0x0008(0x0004)
    EMapLocationPOIProductType ProductType; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    FText ProductName; // 0x0010(0x0018)
    TSoftObjectPtr<UObject> IconPath; // 0x0028(0x0028)
    FLinearColor IconColor; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PSOWhiteList (Size=0x20, Align=0x8)
struct FPSOWhiteList : public FDescRowBase {
    FString CombineHash; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PVESetting (Size=0x60, Align=0x8)
struct FPVESetting : public FDescRowBase {
    int32_t ChapterID; // 0x0010(0x0004)
    int32_t MapID; // 0x0014(0x0004)
    FText ChapterDesc; // 0x0018(0x0018)
    FText ChapterText; // 0x0030(0x0018)
    FText ThumbnailID; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.PackagePathPakRow (Size=0xA0, Align=0x8)
struct FPackagePathPakRow : public FAssetPakerPakPolicyRow {
    FName ResPackagePath; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.PeakMajorRanks (Size=0x50, Align=0x8)
struct FPeakMajorRanks : public FDescRowBase {
    int32_t MajorRankID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText MajorRankName; // 0x0018(0x0018)
    FString RankIcon; // 0x0030(0x0010)
    FString SmallRankIcon; // 0x0040(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PeakMinorRanks (Size=0x90, Align=0x8)
struct FPeakMinorRanks : public FDescRowBase {
    int32_t MinorRankID; // 0x0010(0x0004)
    int32_t MajorRankID; // 0x0014(0x0004)
    int32_t MinScore; // 0x0018(0x0004)
    int32_t MaxScore; // 0x001C(0x0004)
    int32_t StarsDivided; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText MinorRankName; // 0x0028(0x0018)
    FText RankDesciption; // 0x0040(0x0018)
    int32_t RankShieldLimitTime; // 0x0058(0x0004)
    int32_t MinTeamRanks; // 0x005C(0x0004)
    int32_t MaxTeamRanks; // 0x0060(0x0004)
    int32_t GameBet; // 0x0064(0x0004)
    FString RankIconNum; // 0x0068(0x0010)
    FString SmallRankIconNum; // 0x0078(0x0010)
    int64_t MatchModeID; // 0x0088(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.PeakRankConstants (Size=0x38, Align=0x8)
struct FPeakRankConstants : public FDescRowBase {
    int32_t ConsID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ConsName; // 0x0018(0x0010)
    FString Value; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PeakRankRewards (Size=0x38, Align=0x8)
struct FPeakRankRewards : public FDescRowBase {
    int32_t RewardID; // 0x0010(0x0004)
    int32_t SeasonID; // 0x0014(0x0004)
    int32_t MajorRankID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<FString> Rewards; // 0x0020(0x0010)
    int32_t GamesRequired; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.PlatformDataRow (Size=0x58, Align=0x8)
struct FPlatformDataRow : public FDescRowBase {
    FSoftObjectPath PlatformIcon; // 0x0010(0x0018)
    FSoftObjectPath PlatformIconBlack; // 0x0028(0x0018)
    FSoftObjectPath ViewProfileIcon; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.PlatformPadding (Size=0x14, Align=0x4)
struct FPlatformPadding {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FMargin Padding; // 0x0004(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PlatformScale (Size=0xC, Align=0x4)
struct FPlatformScale {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    TEnumAsByte<EStretch> Stretch; // 0x0001(0x0001)
    TEnumAsByte<EStretchDirection> StretchDirection; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    float UserSpecifiedScale; // 0x0004(0x0004)
    bool IgnoreInheritedScale; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.PlatformSize (Size=0x28, Align=0x4)
struct FPlatformSize {
    EGPScreenAdaptType ScreenAdaptType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float WidthOverride; // 0x0004(0x0004)
    float HeightOverride; // 0x0008(0x0004)
    float MinDesiredWidth; // 0x000C(0x0004)
    float MinDesiredHeight; // 0x0010(0x0004)
    float MaxDesiredWidth; // 0x0014(0x0004)
    float MaxDesiredHeight; // 0x0018(0x0004)
    float MinAspectRatio; // 0x001C(0x0004)
    float MaxAspectRatio; // 0x0020(0x0004)
    uint8_t bOverride_WidthOverride : 1; // 0x0024 (bit 0, mask 0x01)
    uint8_t bOverride_HeightOverride : 1; // 0x0024 (bit 1, mask 0x02)
    uint8_t bOverride_MinDesiredWidth : 1; // 0x0024 (bit 2, mask 0x04)
    uint8_t bOverride_MinDesiredHeight : 1; // 0x0024 (bit 3, mask 0x08)
    uint8_t bOverride_MaxDesiredWidth : 1; // 0x0024 (bit 4, mask 0x10)
    uint8_t bOverride_MaxDesiredHeight : 1; // 0x0024 (bit 5, mask 0x20)
    uint8_t bOverride_MinAspectRatio : 1; // 0x0024 (bit 6, mask 0x40)
    uint8_t bOverride_MaxAspectRatio : 1; // 0x0024 (bit 7, mask 0x80)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.PlayerMoments (Size=0x68, Align=0x8)
struct FPlayerMoments : public FTableRowBase {
    int64_t MomentTypeID; // 0x0008(0x0008)
    int64_t UnlockType; // 0x0010(0x0008)
    int64_t UnlockParam1; // 0x0018(0x0008)
    int64_t UnlockParam2; // 0x0020(0x0008)
    int64_t UnlockParam3; // 0x0028(0x0008)
    int64_t ValidTime; // 0x0030(0x0008)
    int64_t cd; // 0x0038(0x0008)
    FSoftObjectPath Icon; // 0x0040(0x0018)
    FString RichText; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PlayerMomentsText (Size=0xC8, Align=0x8)
struct FPlayerMomentsText : public FTableRowBase {
    int64_t TextID; // 0x0008(0x0008)
    int64_t MomentTypeID; // 0x0010(0x0008)
    int64_t TextParam1; // 0x0018(0x0008)
    int64_t TextParam2; // 0x0020(0x0008)
    FString TextParam3; // 0x0028(0x0010)
    FText BasicText; // 0x0038(0x0018)
    FText SuffixText1; // 0x0050(0x0018)
    FText SuffixText2; // 0x0068(0x0018)
    FText SuffixText3; // 0x0080(0x0018)
    FText SuffixText4; // 0x0098(0x0018)
    FText SuffixText5; // 0x00B0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.PlayerMomentsVar (Size=0x10, Align=0x8)
struct FPlayerMomentsVar : public FTableRowBase {
    int64_t VarID; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.PredownloadConfig (Size=0x88, Align=0x8)
struct FPredownloadConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText QuestName; // 0x0018(0x0018)
    bool bShowRedDot; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
    FString BannerCDN; // 0x0038(0x0010)
    FString CurVersion; // 0x0048(0x0010)
    FString NextVersion; // 0x0058(0x0010)
    int32_t ShowCategory; // 0x0068(0x0004)
    int32_t TriggerStyle; // 0x006C(0x0004)
    int32_t AutoDownloadSpace; // 0x0070(0x0004)
    int32_t AutoDownloadTrigger; // 0x0074(0x0004)
    FString MultiModules; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PreloadLevelConfig (Size=0x38, Align=0x8)
struct FPreloadLevelConfig : public FDescRowBase {
    FName MapName; // 0x0010(0x0008)
    FString MapPath; // 0x0018(0x0010)
    TArray<FString> NeedLoadedSubLevelsPath; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PresetArmedPropsRow (Size=0x70, Align=0x8)
struct FPresetArmedPropsRow : public FDescRowBase {
    uint64_t PropID; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    TArray<int32_t> ArmedForceID; // 0x0030(0x0010)
    int32_t SkillID; // 0x0040(0x0004)
    bool UnLockType; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    TArray<int32_t> BanExpertList; // 0x0048(0x0010)
    FText Desc; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.PresetChat (Size=0x40, Align=0x8)
struct FPresetChat : public FDescRowBase {
    FString PresetChatID; // 0x0010(0x0010)
    FText PresetChat; // 0x0020(0x0018)
    int64_t FunctionID; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.PresetChatAuto (Size=0x48, Align=0x8)
struct FPresetChatAuto : public FDescRowBase {
    FName PresetChatID; // 0x0010(0x0008)
    FString Desc; // 0x0018(0x0010)
    FText PresetChat; // 0x0028(0x0018)
    int64_t ChatCD; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.PresetChatFunction (Size=0x38, Align=0x8)
struct FPresetChatFunction : public FDescRowBase {
    FString FunctionID; // 0x0010(0x0010)
    FString FunctionName; // 0x0020(0x0010)
    int64_t FunctionDesc; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ProgressBarConfig (Size=0x50, Align=0x8)
struct FProgressBarConfig {
    FText SubmitBlueprintWeapon; // 0x0000(0x0018)
    FText CopyBlueprintWeapon; // 0x0018(0x0018)
    FText PlunderBlueprintWeapon; // 0x0030(0x0018)
    float Duration; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.PropCombinationConfig (Size=0x28, Align=0x8)
struct FPropCombinationConfig : public FDescRowBase {
    uint64_t CombinationID; // 0x0010(0x0008)
    FString PropArray; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.PropIDPriority (Size=0x20, Align=0x8)
struct FPropIDPriority : public FDescRowBase {
    FName ItemIDPrefix; // 0x0010(0x0008)
    int32_t Priority; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.PropInfo (Size=0x10, Align=0x8)
struct FPropInfo {
    uint64_t PropId; // 0x0000(0x0008)
    uint64_t OwnerId; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.PropSlotConfig (Size=0x80, Align=0x8)
struct FPropSlotConfig : public FDescRowBase {
    FString PageId; // 0x0010(0x0010)
    FText DisplayName; // 0x0020(0x0018)
    FString PagePropTypes; // 0x0038(0x0010)
    FString IgnorePropTypes; // 0x0048(0x0010)
    int32_t Capacity; // 0x0058(0x0004)
    int32_t PageLength; // 0x005C(0x0004)
    int32_t PageWidth; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    FString ComplexSpaceDescription; // 0x0068(0x0010)
    bool bIsContainerSelf; // 0x0078(0x0001)
    bool bIsContainerByItem; // 0x0079(0x0001)
    bool bHasSubTab; // 0x007A(0x0001)
    uint8_t Pad_01[0x5]; // 0x007B(0x0005)
};

// ScriptStruct /Script/DFMGlobalDefines.PropSlotSubConfig (Size=0x58, Align=0x8)
struct FPropSlotSubConfig : public FDescRowBase {
    FString PageSubId; // 0x0010(0x0010)
    FText DisplayName; // 0x0020(0x0018)
    FString PagePropTypes; // 0x0038(0x0010)
    FString IgnorePropTypes; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestActorConfigRow (Size=0x1A8, Align=0x8)
struct FQuestActorConfigRow : public FDescRowBase {
    int64_t QuestId; // 0x0010(0x0008)
    int64_t ObjectiveId; // 0x0018(0x0008)
    FVector Location; // 0x0020(0x000C)
    FRotator Rotation; // 0x002C(0x000C)
    FVector Scale; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    TSoftClassPtr<AActor> TemplateClass; // 0x0048(0x0028)
    FVector ShapeLocation; // 0x0070(0x000C)
    FRotator ShapeRotation; // 0x007C(0x000C)
    FVector ShapeScale; // 0x0088(0x000C)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    TArray<FName> Tags; // 0x0098(0x0010)
    int32_t InteractorType; // 0x00A8(0x0004)
    FName SecondTypeName; // 0x00AC(0x0008)
    bool bCanBeMarkedByPlayerSOL; // 0x00B4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00B5(0x0003)
    FText InteractorName; // 0x00B8(0x0018)
    FName ItemId; // 0x00D0(0x0008)
    uint8_t BindType; // 0x00D8(0x0001)
    bool bInteractOnce; // 0x00D9(0x0001)
    uint8_t Pad_03[0x6]; // 0x00DA(0x0006)
    TSoftObjectPtr<UStaticMesh> StaticMeshPtr; // 0x00E0(0x0028)
    bool CustombIsNeedFilterCollision_HD; // 0x0108(0x0001)
    bool CustombIsNeedFilterCollision_Mobile; // 0x0109(0x0001)
    uint8_t Pad_04[0x2]; // 0x010A(0x0002)
    float Radius; // 0x010C(0x0004)
    FVector BoxExtend; // 0x0110(0x000C)
    uint8_t Pad_05[0x4]; // 0x011C(0x0004)
    TMap<FGameplayTag, float> Tag2DelayTime; // 0x0120(0x0050)
    bool bIsScanable; // 0x0170(0x0001)
    bool bUseInstanceScanPerform; // 0x0171(0x0001)
    uint8_t Pad_06[0x2]; // 0x0172(0x0002)
    int32_t RelinkPerformConfigId; // 0x0174(0x0004)
    TArray<int32_t> CustemDataIntArray; // 0x0178(0x0010)
    TArray<FString> CustemDataStringArray; // 0x0188(0x0010)
    TArray<float> CustemDataFloatArray; // 0x0198(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestConditionRow (Size=0xB0, Align=0x8)
struct FQuestConditionRow : public FDescRowBase {
    int32_t QuestConditionID; // 0x0010(0x0004)
    EGoalType GoalType; // 0x0014(0x0001)
    bool IsComplexProp; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    FString Param1; // 0x0018(0x0010)
    FString Param2; // 0x0028(0x0010)
    FString Param3; // 0x0038(0x0010)
    FString Param4; // 0x0048(0x0010)
    FText Desc; // 0x0058(0x0018)
    FText BriefDesc; // 0x0070(0x0018)
    TArray<uint64_t> ListParam; // 0x0088(0x0010)
    int32_t RequiredCount; // 0x0098(0x0004)
    uint8_t Pad_01[0x4]; // 0x009C(0x0004)
    TArray<int32_t> ConditionIDArray; // 0x00A0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestConfigRow (Size=0x30, Align=0x8)
struct FQuestConfigRow : public FDescRowBase {
    int64_t QuestObjectiveID; // 0x0010(0x0008)
    EQuestType QuestType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FSOLQAObjectiveData> ObjectiveDataArray; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestContractNPCInfoRow (Size=0x48, Align=0x8)
struct FQuestContractNPCInfoRow : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    float WillEnableTimeStep; // 0x0020(0x0004)
    float WillDisableTimeStep; // 0x0024(0x0004)
    int32_t ContractID; // 0x0028(0x0004)
    FVector Loc; // 0x002C(0x000C)
    FRotator Rot; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestLineRow (Size=0xC0, Align=0x8)
struct FQuestLineRow : public FDescRowBase {
    int64_t QuestLineID; // 0x0010(0x0008)
    int32_t QuestType; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t RootQuestID; // 0x0020(0x0008)
    FText LineName; // 0x0028(0x0018)
    FString LineCover; // 0x0040(0x0010)
    FString LineTab; // 0x0050(0x0010)
    TArray<int64_t> OpenLimits; // 0x0060(0x0010)
    bool IsUnopenShow; // 0x0070(0x0001)
    uint8_t Pad_01[0x3]; // 0x0071(0x0003)
    int32_t QuestPublishNpcId; // 0x0074(0x0004)
    int32_t MerchantId; // 0x0078(0x0004)
    int32_t OpenLevel; // 0x007C(0x0004)
    TArray<int32_t> SeasonIdArr; // 0x0080(0x0010)
    int32_t SeasonId; // 0x0090(0x0004)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
    FString SeasonDefaultIcon; // 0x0098(0x0010)
    FText SeasonDefaultDesc; // 0x00A8(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestObjComplexWeaponTermInfo (Size=0x180, Align=0x8)
struct FQuestObjComplexWeaponTermInfo : public FTableRowBase {
    int64_t QuestObjectiveID; // 0x0008(0x0008)
    int32_t WeaponSubType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int32_t> WeaponSubTypeExArr; // 0x0018(0x0010)
    int64_t WeaponID; // 0x0028(0x0008)
    FString BasicalDamage; // 0x0030(0x0010)
    FString AdvantageousRange; // 0x0040(0x0010)
    FString RecoilControl; // 0x0050(0x0010)
    FString ControlSpeed; // 0x0060(0x0010)
    FString WeaponStability; // 0x0070(0x0010)
    FString ShootDispersion; // 0x0080(0x0010)
    TArray<int64_t> SubAttributeIDList1; // 0x0090(0x0010)
    FText SubAttributeDescList1; // 0x00A0(0x0018)
    TArray<int64_t> SubAttributeIDList2; // 0x00B8(0x0010)
    FText SubAttributeDescList2; // 0x00C8(0x0018)
    TArray<int64_t> SubAttributeIDList3; // 0x00E0(0x0010)
    FText SubAttributeDescList3; // 0x00F0(0x0018)
    TArray<int64_t> SubAttributeIDList4; // 0x0108(0x0010)
    FText SubAttributeDescList4; // 0x0118(0x0018)
    TArray<int64_t> SubAttributeIDList5; // 0x0130(0x0010)
    FText SubAttributeDescList5; // 0x0140(0x0018)
    TArray<int64_t> SubAttributeIDList6; // 0x0158(0x0010)
    FText SubAttributeDescList6; // 0x0168(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestObjectiveRow (Size=0x180, Align=0x8)
struct FQuestObjectiveRow : public FTableRowBase {
    int64_t ObjectiveID; // 0x0008(0x0008)
    int32_t Type; // 0x0010(0x0004)
    bool ShouldMustBeCompleted; // 0x0014(0x0001)
    bool IsComplexPropObjective; // 0x0015(0x0001)
    bool IsComplexWeaponObjective; // 0x0016(0x0001)
    uint8_t Pad_00[0x1]; // 0x0017(0x0001)
    FString Param1; // 0x0018(0x0010)
    FString Param1Desc; // 0x0028(0x0010)
    FString Param2; // 0x0038(0x0010)
    FString Param2Desc; // 0x0048(0x0010)
    FString Param3; // 0x0058(0x0010)
    FString Param3Desc; // 0x0068(0x0010)
    FString Param4; // 0x0078(0x0010)
    FString Param4Desc; // 0x0088(0x0010)
    TArray<uint64_t> ListParam; // 0x0098(0x0010)
    int32_t RequiredCount; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    TArray<int32_t> ConditionIDArray; // 0x00B0(0x0010)
    FText ObjectiveDesc; // 0x00C0(0x0018)
    FText BriefObjectiveDesc; // 0x00D8(0x0018)
    float TimeLimit; // 0x00F0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00F4(0x0004)
    TArray<EInGameBattleClassType> BattleClassTypeList; // 0x00F8(0x0010)
    TArray<int64_t> ExpertIDList; // 0x0108(0x0010)
    TArray<uint32_t> BuffIdArr; // 0x0118(0x0010)
    int64_t PrerequestObjectiveID; // 0x0128(0x0008)
    TArray<uint32_t> MapID; // 0x0130(0x0010)
    FVector Location; // 0x0140(0x000C)
    bool bShowTracking; // 0x014C(0x0001)
    bool bIgnoreGlitchVolume; // 0x014D(0x0001)
    uint8_t Pad_03[0x2]; // 0x014E(0x0002)
    FString MapMarker; // 0x0150(0x0010)
    bool ResetWhenQuestFailed; // 0x0160(0x0001)
    bool ShareToTeammates; // 0x0161(0x0001)
    uint8_t Pad_04[0x6]; // 0x0162(0x0006)
    FText HelperTips; // 0x0168(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestObjectiveTypeRow (Size=0x18, Align=0x8)
struct FQuestObjectiveTypeRow : public FTableRowBase {
    int32_t ObjectiveType; // 0x0008(0x0004)
    int32_t ProgressSource; // 0x000C(0x0004)
    int32_t HasGoTo; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestRandomRow (Size=0x40, Align=0x8)
struct FQuestRandomRow : public FDescRowBase {
    FName RandomGroupName; // 0x0010(0x0008)
    int32_t MapID; // 0x0018(0x0004)
    FName MapName; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<FContractRandomConfig> RandomConfigArray; // 0x0028(0x0010)
    float ContractNPCMaxDist; // 0x0038(0x0004)
    float ContractNPCMinDist; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestReferenceRow (Size=0xB8, Align=0x8)
struct FQuestReferenceRow : public FAssetPakerPakPolicyRow {
    int64_t QuestID; // 0x0098(0x0008)
    FSoftClassPath QuestPath; // 0x00A0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestRestrictionRow (Size=0x30, Align=0x8)
struct FQuestRestrictionRow : public FDescRowBase {
    int64_t ContractID; // 0x0010(0x0008)
    TArray<int32_t> ForbiddenCampIds; // 0x0018(0x0010)
    bool bForbiddenPlunder; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestRewardsRow (Size=0x38, Align=0x8)
struct FQuestRewardsRow : public FDescRowBase {
    int64_t RewardID; // 0x0010(0x0008)
    int32_t Type; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t ItemID; // 0x0020(0x0008)
    int32_t Number; // 0x0028(0x0004)
    int32_t bindType; // 0x002C(0x0004)
    bool ImportantReward; // 0x0030(0x0001)
    uint8_t Pad_01[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestRow (Size=0x210, Align=0x8)
struct FQuestRow : public FDescRowBase {
    int64_t QuestID; // 0x0010(0x0008)
    int32_t IsContract; // 0x0018(0x0004)
    int32_t QuestType; // 0x001C(0x0004)
    int32_t QuestClass; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    TArray<uint32_t> MapID; // 0x0028(0x0010)
    TArray<int64_t> PreviousIDList; // 0x0038(0x0010)
    bool IsConnectPrevious; // 0x0048(0x0001)
    bool ShouldAutoAccept; // 0x0049(0x0001)
    uint8_t Pad_01[0x2]; // 0x004A(0x0002)
    int32_t AcceptRequiredLevel; // 0x004C(0x0004)
    FString GiverID; // 0x0050(0x0010)
    FString EnderID; // 0x0060(0x0010)
    FString AcceptDiaIogID; // 0x0070(0x0010)
    FString RewardDialogID; // 0x0080(0x0010)
    bool ResetAllWhenFailed; // 0x0090(0x0001)
    bool ResetAllWhenSettlementFailed; // 0x0091(0x0001)
    uint8_t Pad_02[0x6]; // 0x0092(0x0006)
    TArray<EQuestGoalForbiddenType> QuestGoalForbiddenTypeArray; // 0x0098(0x0010)
    TArray<int32_t> QuestConditionIDArray; // 0x00A8(0x0010)
    TArray<int64_t> ObjectiveList; // 0x00B8(0x0010)
    TArray<int64_t> RewardList; // 0x00C8(0x0010)
    FText Name; // 0x00D8(0x0018)
    FText Bulletin; // 0x00F0(0x0018)
    FText Desc; // 0x0108(0x0018)
    FString QuestIcon; // 0x0120(0x0010)
    FString QuestImage; // 0x0130(0x0010)
    float ContractReward; // 0x0140(0x0004)
    float ContractLimitTime; // 0x0144(0x0004)
    int64_t ParentID; // 0x0148(0x0008)
    int32_t Yoffset; // 0x0150(0x0004)
    int32_t IsCG; // 0x0154(0x0004)
    FString CgPath; // 0x0158(0x0010)
    bool ShowRewardPrview; // 0x0168(0x0001)
    uint8_t Pad_03[0x7]; // 0x0169(0x0007)
    FString RewardNPCImage; // 0x0170(0x0010)
    FString RewardNPCJob; // 0x0180(0x0010)
    FString RewardNPCName; // 0x0190(0x0010)
    FString RewardNPCDesc; // 0x01A0(0x0010)
    TArray<int64_t> ShowCondition; // 0x01B0(0x0010)
    int32_t SpecialType; // 0x01C0(0x0004)
    uint8_t Pad_04[0x4]; // 0x01C4(0x0004)
    FString MapMarker; // 0x01C8(0x0010)
    int32_t QuestLifeType; // 0x01D8(0x0004)
    uint8_t Pad_05[0x4]; // 0x01DC(0x0004)
    FString QuestPath; // 0x01E0(0x0010)
    FString AreaGiverID; // 0x01F0(0x0010)
    int32_t WorldType; // 0x0200(0x0004)
    bool IsStandalone; // 0x0204(0x0001)
    bool IsInMapDetail; // 0x0205(0x0001)
    uint8_t Pad_06[0x2]; // 0x0206(0x0002)
    int32_t FrozenTimeAfterPreQuestReward; // 0x0208(0x0004)
    uint8_t Pad_07[0x4]; // 0x020C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestTrackingMapInfoRow (Size=0x40, Align=0x8)
struct FQuestTrackingMapInfoRow : public FDescRowBase {
    int64_t ObjectiveId; // 0x0010(0x0008)
    FVector Location; // 0x0018(0x000C)
    bool bEnableRangeRadius; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    float RangeRadius; // 0x0028(0x0004)
    bool bEnableAdvancedTracking; // 0x002C(0x0001)
    uint8_t Pad_01[0x3]; // 0x002D(0x0003)
    float ShowTrackingRangeDist; // 0x0030(0x0004)
    FVector2D TrackingRangeOffset; // 0x0034(0x0008)
    float ShowPreciseHudIconRangeRadius; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.QuestVolumeInfoRow (Size=0x48, Align=0x8)
struct FQuestVolumeInfoRow : public FDescRowBase {
    FString Name; // 0x0010(0x0010)
    FQuestFullID FullID; // 0x0020(0x0010)
    FName VolumeTag; // 0x0030(0x0008)
    FVector Loc; // 0x0038(0x000C)
    ECampType ContractExclusiveCamp; // 0x0044(0x0001)
    bool bNeverDisplayInBigMap; // 0x0045(0x0001)
    uint8_t Pad_00[0x2]; // 0x0046(0x0002)
};

// ScriptStruct /Script/DFMGlobalDefines.QuickLoadoutBuildPresetConfig (Size=0x48, Align=0x8)
struct FQuickLoadoutBuildPresetConfig : public FDescRowBase {
    int64_t BuildID; // 0x0010(0x0008)
    int64_t ConsumableID; // 0x0018(0x0008)
    int64_t EquipmentID; // 0x0020(0x0008)
    FText BuildName; // 0x0028(0x0018)
    int32_t UnlockLevel; // 0x0040(0x0004)
    int32_t BuildType; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RTIParamData (Size=0x38, Align=0x8)
struct FRTIParamData {
    bool bIsWhiteIcon; // 0x0000(0x0001)
    bool bIsDownload; // 0x0001(0x0001)
    bool bIsDownloadSkin; // 0x0002(0x0001)
    ERTIParamDataMergeType RTIParamDataMergeType; // 0x0003(0x0001)
    bool bIsUseHighQualityIcon; // 0x0004(0x0001)
    bool bIsUseHighQualityIcon02; // 0x0005(0x0001)
    bool bIsShadowIcon; // 0x0006(0x0001)
    uint8_t Pad_00[0x9]; // 0x0007(0x0009)
    bool bIsIgnoreSkinIdDownload; // 0x0010(0x0001)
    ERotate45Type Rotate45Type; // 0x0011(0x0001)
    uint8_t Pad_01[0x1]; // 0x0012(0x0001)
    bool bIsFoldWeapon; // 0x0013(0x0001)
    bool bIsFoldStaticIcon; // 0x0014(0x0001)
    uint8_t Pad_02[0x1]; // 0x0015(0x0001)
    bool bIsForceUseHighMeshIcon; // 0x0016(0x0001)
    bool bIsForceUseLowMeshIcon; // 0x0017(0x0001)
    bool bIsForceUseStaticIcon; // 0x0018(0x0001)
    uint8_t Pad_03[0x3]; // 0x0019(0x0003)
    FVector2D RTIRequestSize; // 0x001C(0x0008)
    uint8_t Pad_04[0x4]; // 0x0024(0x0004)
    FMulticastInlineDelegate OnRTIIconLoaded; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RTIRequestContext (Size=0x1B0, Align=0x8)
struct FRTIRequestContext {
    uint8_t Pad_00[0x180]; // 0x0000(0x0180)
    UObject* VehicleFrontendContext; // 0x0180(0x0008)
    uint8_t Pad_01[0x28]; // 0x0188(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.RTTextureMergeSlotRule (Size=0x18, Align=0x4)
struct FRTTextureMergeSlotRule {
    FName SlotName; // 0x0000(0x0008)
    FVector2D LeftTop; // 0x0008(0x0008)
    FVector2D ScaleXY; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.RTTextureMergeGroupPreset (Size=0x18, Align=0x8)
struct FRTTextureMergeGroupPreset {
    FVector2D MergeTextureSize; // 0x0000(0x0008)
    TArray<FRTTextureMergeSlotRule> SlotRules; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RTTextureMergeShapePreset (Size=0x30, Align=0x8)
struct FRTTextureMergeShapePreset {
    FRTTextureMergeGroupPreset TrunkPreset; // 0x0000(0x0018)
    FRTTextureMergeGroupPreset ExtraPartPreset; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.RadiationDiffusionInfo (Size=0x20, Align=0x4)
struct FRadiationDiffusionInfo {
    int32_t ActiveType; // 0x0000(0x0004)
    FName IconName; // 0x0004(0x0008)
    float DiffusionRange; // 0x000C(0x0004)
    float MaxDiffusionRange; // 0x0010(0x0004)
    FVector DiffusionCenter; // 0x0014(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.RaidBulletCheckConfig (Size=0x30, Align=0x8)
struct FRaidBulletCheckConfig : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t MatchModeID; // 0x0018(0x0008)
    int64_t WeaponPrefixID; // 0x0020(0x0008)
    int64_t BulletNum; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.RaidComment (Size=0x38, Align=0x8)
struct FRaidComment : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText EvaluateName; // 0x0018(0x0018)
    int32_t EvaluateWeight; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RaidEvaluation (Size=0x40, Align=0x8)
struct FRaidEvaluation : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText EvaluateName; // 0x0018(0x0018)
    int32_t ParamID; // 0x0030(0x0004)
    int32_t MinValue; // 0x0034(0x0004)
    int32_t EvaluateWeight; // 0x0038(0x0004)
    int32_t EvaluateType; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RaidSettlementLevelConfig (Size=0x58, Align=0x8)
struct FRaidSettlementLevelConfig : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText RaidID; // 0x0018(0x0018)
    uint32_t EvaluateLevel; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    uint64_t EvaluateScore; // 0x0038(0x0008)
    uint32_t RaidScore; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
    FString Prize; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RaidSettlementLong (Size=0xA0, Align=0x8)
struct FRaidSettlementLong : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t MapID; // 0x0014(0x0004)
    int32_t Difficulty; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText Description; // 0x0020(0x0018)
    int32_t EvaluateLevel; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString RaidPrizeSucc; // 0x0040(0x0010)
    FString RaidPrizeFailed; // 0x0050(0x0010)
    TArray<int64_t> HidePrize; // 0x0060(0x0010)
    int32_t PrizeNum; // 0x0070(0x0004)
    int32_t EvaluateDeaths; // 0x0074(0x0004)
    int32_t EvaluateBringIn; // 0x0078(0x0004)
    int32_t EvaluateTime; // 0x007C(0x0004)
    FText DifficultyDesc; // 0x0080(0x0018)
    int32_t LevelID; // 0x0098(0x0004)
    uint8_t Pad_02[0x4]; // 0x009C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RandomCapacitorTableRow (Size=0x1B0, Align=0x8)
struct FRandomCapacitorTableRow : public FTableRowBase {
    TArray<int32_t> MapIDs; // 0x0008(0x0010)
    FName GroupName; // 0x0018(0x0008)
    TMap<int32_t, float> CapacitorNumProbability; // 0x0020(0x0050)
    TMap<int32_t, float> CapacitorRankProbability; // 0x0070(0x0050)
    TMap<int32_t, float> ChainNumProbability; // 0x00C0(0x0050)
    TMap<int32_t, float> BossRoomNumProbability; // 0x0110(0x0050)
    TMap<int32_t, float> BossRoomRankProbability; // 0x0160(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.RandomContainerTableRow (Size=0x58, Align=0x8)
struct FRandomContainerTableRow : public FTableRowBase {
    int32_t UniqueID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<int32_t> MapIDs; // 0x0010(0x0010)
    FName BigArea; // 0x0020(0x0008)
    FName SmallArea; // 0x0028(0x0008)
    TArray<int32_t> BoxIDs; // 0x0030(0x0010)
    float SpawnExpectation; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    TArray<float> FloatingCoefficient; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RandomHighValueRoomTableRow (Size=0x110, Align=0x8)
struct FRandomHighValueRoomTableRow : public FTableRowBase {
    TArray<int32_t> MapIDs; // 0x0008(0x0010)
    FName GroupName; // 0x0018(0x0008)
    TMap<int32_t, float> HighValueNumProbability; // 0x0020(0x0050)
    TMap<int32_t, float> HighValueRankProbability; // 0x0070(0x0050)
    TMap<int32_t, float> MiniGameNumProbability; // 0x00C0(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.RankAreaDataRow (Size=0x80, Align=0x8)
struct FRankAreaDataRow : public FTableRowBase {
    int32_t Adcode; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FString Name; // 0x0010(0x0010)
    FString Country; // 0x0020(0x0010)
    FString Province; // 0x0030(0x0010)
    FString City; // 0x0040(0x0010)
    FString District; // 0x0050(0x0010)
    int32_t OpenRankType; // 0x0060(0x0004)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    FSoftObjectPath AreaImagePath; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.RankBoardRegion (Size=0x90, Align=0x8)
struct FRankBoardRegion : public FTableRowBase {
    int32_t RegionID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText RegionName; // 0x0010(0x0018)
    FText RegionTitle; // 0x0028(0x0018)
    FText RegionDes; // 0x0040(0x0018)
    int32_t Adcode; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    int64_t ProvinceHeroTitleViewID; // 0x0060(0x0008)
    int64_t CityHeroTitleViewID; // 0x0068(0x0008)
    int32_t RegionRankType; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    FSoftObjectPath AreaImagePath; // 0x0078(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.RankScoreLimitConfigInfo (Size=0x78, Align=0x8)
struct FRankScoreLimitConfigInfo : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t DefaultUpperLimit; // 0x0014(0x0004)
    int32_t ScoreLimit1MapID; // 0x0018(0x0004)
    int32_t ScoreLimit1UpperLimit; // 0x001C(0x0004)
    int32_t ScoreLimit2MapID; // 0x0020(0x0004)
    int32_t ScoreLimit2UpperLimit; // 0x0024(0x0004)
    int32_t ScoreLimit3MapID; // 0x0028(0x0004)
    int32_t ScoreLimit3UpperLimit; // 0x002C(0x0004)
    int32_t ScoreLimit4MapID; // 0x0030(0x0004)
    int32_t ScoreLimit4UpperLimit; // 0x0034(0x0004)
    int32_t ScoreLimit5MapID; // 0x0038(0x0004)
    int32_t ScoreLimit5UpperLimit; // 0x003C(0x0004)
    int32_t ScoreLimit6MapID; // 0x0040(0x0004)
    int32_t ScoreLimit6UpperLimit; // 0x0044(0x0004)
    int32_t ScoreLimit7MapID; // 0x0048(0x0004)
    int32_t ScoreLimit7UpperLimit; // 0x004C(0x0004)
    int32_t ScoreLimit8MapID; // 0x0050(0x0004)
    int32_t ScoreLimit8UpperLimit; // 0x0054(0x0004)
    int32_t ScoreLimit9MapID; // 0x0058(0x0004)
    int32_t ScoreLimit9UpperLimit; // 0x005C(0x0004)
    int32_t ScoreLimit10MapID; // 0x0060(0x0004)
    int32_t ScoreLimit10UpperLimit; // 0x0064(0x0004)
    int32_t ScoreLimit11MapID; // 0x0068(0x0004)
    int32_t ScoreLimit11UpperLimit; // 0x006C(0x0004)
    int32_t ScoreLimit12MapID; // 0x0070(0x0004)
    int32_t ScoreLimit12UpperLimit; // 0x0074(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ShowDetectorMapExConfig (Size=0x18, Align=0x4)
struct FShowDetectorMapExConfig {
    float DetectorMapRadius; // 0x0000(0x0004)
    float SlideSpeedDelay; // 0x0004(0x0004)
    float DetectorRadius; // 0x0008(0x0004)
    float DetectorRadiusScale; // 0x000C(0x0004)
    float SupportMarkerShowTime; // 0x0010(0x0004)
    bool bIsShowMarkerInMap; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillConfigRow (Size=0x200, Align=0x8)
struct FRankSkillConfigRow : public FDescRowBase {
    int32_t SkillID; // 0x0010(0x0004)
    ERankSkillType RankSkillType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<int32_t> SharedCooldownSkillIDs; // 0x0018(0x0010)
    TArray<int32_t> SharedCampLimitSkillIDs; // 0x0028(0x0010)
    TArray<EDFMGamePlayMode> OpenGameModes; // 0x0038(0x0010)
    TArray<EDFMGamePlaySubMode> OpenGameSubModes; // 0x0048(0x0010)
    TArray<EDFMGamePlaySubMode> CloseGameSubModes; // 0x0058(0x0010)
    FRankSkillCampConfig DefautRankSkillCampConfig_Camp0; // 0x0068(0x0068)
    FRankSkillCampConfig DefautRankSkillCampConfig_Camp1; // 0x00D0(0x0068)
    TArray<FRankSkillMapConfigNew> RankSkillMapConfigArr; // 0x0138(0x0010)
    int32_t MaxCampUseNum; // 0x0148(0x0004)
    int32_t MaxTeamUseNum; // 0x014C(0x0004)
    FShowDetectorMapExConfig ShowDetectorMapExConfig; // 0x0150(0x0018)
    TArray<ETeamIdentity> NoOpenIdentity; // 0x0168(0x0010)
    float ScoreMultiple; // 0x0178(0x0004)
    uint8_t Pad_01[0x4]; // 0x017C(0x0004)
    TSoftClassPtr<AActor> SelectPositionClass; // 0x0180(0x0028)
    float NotifyTipDelayTime; // 0x01A8(0x0004)
    bool bCanReleaseAdminPanel; // 0x01AC(0x0001)
    uint8_t Pad_02[0x3]; // 0x01AD(0x0003)
    FText RankSkillName; // 0x01B0(0x0018)
    FText RankSkillDescription; // 0x01C8(0x0018)
    TArray<FRankSkillCampTieredConfig> RankSkillCampTieredConfigs; // 0x01E0(0x0010)
    TArray<FRankSkillTieredConfig> TieredConfigs; // 0x01F0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankSkillByTagConfigRow (Size=0x28, Align=0x8)
struct FRankSkillByTagConfigRow : public FDescRowBase {
    FName Tag; // 0x0010(0x0008)
    TArray<FRankSkillConfigRow> RankSkillRows; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankingMajorRanks (Size=0x58, Align=0x8)
struct FRankingMajorRanks : public FDescRowBase {
    int32_t MajorRankID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText MajorRankName; // 0x0018(0x0018)
    FName ArchiveItemID; // 0x0030(0x0008)
    FString RankIcon; // 0x0038(0x0010)
    FString RankABBRICon; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankingMinorRanks (Size=0x98, Align=0x8)
struct FRankingMinorRanks : public FDescRowBase {
    int32_t MinorRankID; // 0x0010(0x0004)
    int32_t MinScore; // 0x0014(0x0004)
    int32_t MaxScore; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText RankName; // 0x0020(0x0018)
    int32_t MajorRankEnlisted; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FSoftObjectPath RankIconBig; // 0x0040(0x0018)
    FString RankIconSmall; // 0x0058(0x0010)
    FString RankIconAbbrNumber; // 0x0068(0x0010)
    FText RankDesciption; // 0x0078(0x0018)
    int32_t StarsDivided; // 0x0090(0x0004)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RankingRankConstants (Size=0x28, Align=0x8)
struct FRankingRankConstants : public FDescRowBase {
    int32_t ConstantID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Value; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RankingRankRewards (Size=0x50, Align=0x8)
struct FRankingRankRewards : public FDescRowBase {
    int32_t RewardID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString RewardItemID; // 0x0018(0x0010)
    int32_t RewardItemNumber; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<FString> Rewards; // 0x0030(0x0010)
    int32_t ConnectedMajorRank; // 0x0040(0x0004)
    int32_t GamesRequired; // 0x0044(0x0004)
    int32_t SeasonNo; // 0x0048(0x0004)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RankingRankRewardsSeasonal (Size=0x48, Align=0x8)
struct FRankingRankRewardsSeasonal : public FDescRowBase {
    int32_t RewardID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString RewardItemID; // 0x0018(0x0010)
    int32_t RewardItemNumber; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<FString> Rewards; // 0x0030(0x0010)
    int32_t ConnectedMajorRank; // 0x0040(0x0004)
    int32_t SeasonNo; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RankingSeasonInfo (Size=0x140, Align=0x8)
struct FRankingSeasonInfo : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t Index; // 0x0014(0x0004)
    FText SeasonName; // 0x0018(0x0018)
    FText SeasonDesc; // 0x0030(0x0018)
    FText Description; // 0x0048(0x0018)
    FString StartTime; // 0x0060(0x0010)
    FString EndTime; // 0x0070(0x0010)
    FString UIStartTime; // 0x0080(0x0010)
    FString UIEndTime; // 0x0090(0x0010)
    FString StopMatchTime; // 0x00A0(0x0010)
    FString LobbyBanner; // 0x00B0(0x0010)
    FString CoreID; // 0x00C0(0x0010)
    FString CoreURL; // 0x00D0(0x0010)
    int32_t CoreRank; // 0x00E0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00E4(0x0004)
    FString PeakRanksCoreID; // 0x00E8(0x0010)
    FString PeakRanksCoreURL; // 0x00F8(0x0010)
    int32_t PeakRanksCoreRank; // 0x0108(0x0004)
    uint8_t Pad_01[0x4]; // 0x010C(0x0004)
    FText RankShopDescription; // 0x0110(0x0018)
    FText RankShopTitle; // 0x0128(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.RebornPrerequestGroup (Size=0x90, Align=0x8)
struct FRebornPrerequestGroup : public FTableRowBase {
    int32_t GroupId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    int32_t Sequence; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FText SequenceStr; // 0x0048(0x0018)
    FSoftObjectPath GroupType; // 0x0060(0x0018)
    TArray<int64_t> QuestIdArr; // 0x0078(0x0010)
    int32_t GroupStarCount; // 0x0088(0x0004)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RebornQuestNameTemplateRow (Size=0x20, Align=0x8)
struct FRebornQuestNameTemplateRow : public FDescRowBase {
    int32_t QuestID; // 0x0010(0x0004)
    FName TemplateID; // 0x0014(0x0008)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RebornQuestlineRow (Size=0xF0, Align=0x8)
struct FRebornQuestlineRow : public FTableRowBase {
    int32_t LineID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    FString StartTime; // 0x0040(0x0010)
    FString EndTime; // 0x0050(0x0010)
    int32_t BossQuestLineID; // 0x0060(0x0004)
    int32_t SoldierQuestLineID; // 0x0064(0x0004)
    TArray<int32_t> PrologueQuestGroupID; // 0x0068(0x0010)
    int32_t FinalQuestUnlockParam1; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
    int64_t WeeklyActivityID; // 0x0080(0x0008)
    int32_t WeeklyQuestExpLimit; // 0x0088(0x0004)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
    int64_t TextRowId; // 0x0090(0x0008)
    FSoftObjectPath WeeklyBgPathBoss; // 0x0098(0x0018)
    FSoftObjectPath WeeklyBgPathSoldier; // 0x00B0(0x0018)
    int64_t BossFinalQuestId; // 0x00C8(0x0008)
    int64_t SoldierFinalQuestId; // 0x00D0(0x0008)
    int32_t GrowthLevel; // 0x00D8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00DC(0x0004)
    TArray<int64_t> HeroIdArr; // 0x00E0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RebornTextConfig (Size=0x1B0, Align=0x8)
struct FRebornTextConfig : public FTableRowBase {
    int32_t TextRowId; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FText EntranceText; // 0x0010(0x0018)
    FText Name; // 0x0028(0x0018)
    FText BossName; // 0x0040(0x0018)
    FText BossCodeName; // 0x0058(0x0018)
    FText PrologueQuestName; // 0x0070(0x0018)
    FText PrologueQuestDesc; // 0x0088(0x0018)
    FText WeeklyName; // 0x00A0(0x0018)
    FText BossWeekly; // 0x00B8(0x0018)
    FText SoldierWeekly; // 0x00D0(0x0018)
    FText ChallengeName; // 0x00E8(0x0018)
    FText BossChallenge; // 0x0100(0x0018)
    FText SoldierChallenge; // 0x0118(0x0018)
    FText ExperienceName; // 0x0130(0x0018)
    FText TagChallenge; // 0x0148(0x0018)
    FText TagWeekly; // 0x0160(0x0018)
    FText TagPrerequest; // 0x0178(0x0018)
    FSoftObjectPath BossIcon; // 0x0190(0x0018)
    int32_t BossColor; // 0x01A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x01AC(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RecoverySystemTipsConfig (Size=0x10, Align=0x8)
struct FRecoverySystemTipsConfig : public FTableRowBase {
    int32_t Channel; // 0x0008(0x0004)
    bool TipsEnable; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.RedBrickRealIDPool (Size=0x28, Align=0x8)
struct FRedBrickRealIDPool : public FDescRowBase {
    uint32_t MapID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t UnDecipheredItemID; // 0x0018(0x0008)
    uint64_t RealItemID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.RedDotUnlock (Size=0x20, Align=0x8)
struct FRedDotUnlock : public FDescRowBase {
    int32_t RowID; // 0x0010(0x0004)
    int32_t ID; // 0x0014(0x0004)
    int32_t UnlockParam1Type; // 0x0018(0x0004)
    int32_t UnlockParam1Condition; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RedEnvelopeRow (Size=0x28, Align=0x8)
struct FRedEnvelopeRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    int32_t CostTimes; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t CointainCoins; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.RegionCode (Size=0xB0, Align=0x8)
struct FRegionCode : public FDescRowBase {
    FString NumericCode; // 0x0010(0x0010)
    FString RegionCode; // 0x0020(0x0010)
    FString RegionCodeAlpha3; // 0x0030(0x0010)
    FString CurrencyCode; // 0x0040(0x0010)
    TMap<FString, FString> CurrencyCodes; // 0x0050(0x0050)
    FString RegionName; // 0x00A0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ReportText (Size=0x30, Align=0x8)
struct FReportText : public FDescRowBase {
    EReportMode ReportMode; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText ReportName; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.Reputation (Size=0xB0, Align=0x8)
struct FReputation : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    int64_t Level; // 0x0020(0x0008)
    FText ReputationName; // 0x0028(0x0018)
    int64_t LowerBound; // 0x0040(0x0008)
    int64_t UpperBound; // 0x0048(0x0008)
    bool IsMatchLimit; // 0x0050(0x0001)
    bool IsTeamLimit; // 0x0051(0x0001)
    uint8_t Pad_00[0x6]; // 0x0052(0x0006)
    FString ResourcePath; // 0x0058(0x0010)
    FText DescriptionFirst; // 0x0068(0x0018)
    FText DescriptionSecond; // 0x0080(0x0018)
    FText UpText; // 0x0098(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ReputationChange (Size=0x38, Align=0x8)
struct FReputationChange : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    FText ReasonText; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ReputationStar (Size=0xC8, Align=0x8)
struct FReputationStar : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    int64_t StarLevel; // 0x0020(0x0008)
    FText StarName; // 0x0028(0x0018)
    int64_t LowerBound; // 0x0040(0x0008)
    int64_t UpperBound; // 0x0048(0x0008)
    uint64_t RewardPropID; // 0x0050(0x0008)
    uint64_t RewardPropID2; // 0x0058(0x0008)
    uint64_t DisplayPropId; // 0x0060(0x0008)
    bool RewardRank; // 0x0068(0x0001)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)
    FString ResourcePath; // 0x0070(0x0010)
    FText DescriptionFirst; // 0x0080(0x0018)
    FText DescriptionSecond; // 0x0098(0x0018)
    FText UpText; // 0x00B0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.Reputationdescription (Size=0x48, Align=0x8)
struct FReputationdescription : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    FText DesTitle; // 0x0020(0x0018)
    TArray<FText> DesText; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ReqErrTable (Size=0x88, Align=0x8)
struct FReqErrTable : public FDescRowBase {
    int32_t ErrID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
    FText DisplayText; // 0x0048(0x0018)
    FString DisplayNamespace; // 0x0060(0x0010)
    FString DisplayKey; // 0x0070(0x0010)
    float DisplayDuration; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RespirationConfigRow (Size=0x28, Align=0x8)
struct FRespirationConfigRow : public FDescRowBase {
    FName RespirationConfigTagName; // 0x0010(0x0008)
    bool bEnable; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float RespirationDuration; // 0x001C(0x0004)
    UCurveFloat* RespirationCurve; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ResurrectionCoinRuleRow (Size=0x30, Align=0x8)
struct FResurrectionCoinRuleRow : public FDescRowBase {
    int64_t DifficultLevel; // 0x0010(0x0008)
    int32_t DeathCount; // 0x0018(0x0004)
    int32_t ResurrectionCoinCount; // 0x001C(0x0004)
    int32_t ResurrectionTempCoin; // 0x0020(0x0004)
    int32_t AutoResurrectionTimeStep; // 0x0024(0x0004)
    float UseResurrectionColdDownTime; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RightsCardActivatingRow (Size=0x30, Align=0x8)
struct FRightsCardActivatingRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName TheActivating; // 0x0014(0x0008)
    int32_t TheActivated; // 0x001C(0x0004)
    uint64_t ActiveTime; // 0x0020(0x0008)
    uint64_t EndTime; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.RoleQuality (Size=0x128, Align=0x8)
struct FRoleQuality : public FDescRowBase {
    int32_t QualityID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    int32_t QuestID; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText DescriptionQuest; // 0x0038(0x0018)
    FText DescriptionUsage; // 0x0050(0x0018)
    FText UsageList1Desc; // 0x0068(0x0018)
    FText UsageList2Desc; // 0x0080(0x0018)
    FText UsageList3Desc; // 0x0098(0x0018)
    FText UsageList4Desc; // 0x00B0(0x0018)
    FText UsageList5Desc; // 0x00C8(0x0018)
    FText DescriptionAccess; // 0x00E0(0x0018)
    FString ImgPath; // 0x00F8(0x0010)
    FString SpritePath; // 0x0108(0x0010)
    FString CoverImgPath; // 0x0118(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.RoleQualityScene (Size=0x18, Align=0x8)
struct FRoleQualityScene : public FDescRowBase {
    int32_t SceneID; // 0x0010(0x0004)
    bool bInEnable; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.RoomParam (Size=0x88, Align=0x8)
struct FRoomParam : public FDescRowBase {
    int32_t ParamID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText ParamName; // 0x0018(0x0018)
    int32_t ParamType; // 0x0030(0x0004)
    int32_t SwitchType; // 0x0034(0x0004)
    int32_t ValueType; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString DefaultValue; // 0x0040(0x0010)
    TArray<FText> OptionListName; // 0x0050(0x0010)
    TArray<FString> ValueList; // 0x0060(0x0010)
    TArray<float> LimitValue; // 0x0070(0x0010)
    float StepLength; // 0x0080(0x0004)
    uint8_t Pad_02[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.RoomParamGroup (Size=0x80, Align=0x8)
struct FRoomParamGroup : public FDescRowBase {
    int32_t TemplateID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText TemplateName; // 0x0018(0x0018)
    int32_t ParamID; // 0x0030(0x0004)
    int32_t SwitchType; // 0x0034(0x0004)
    FString DefaultValue; // 0x0038(0x0010)
    TArray<FText> OptionListName; // 0x0048(0x0010)
    TArray<FString> ValueList; // 0x0058(0x0010)
    TArray<float> LimitValue; // 0x0068(0x0010)
    float StepLength; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SHresult (Size=0x70, Align=0x4)
struct FSHresult {
    FLinearColor SH01_r; // 0x0000(0x0010)
    FLinearColor SH01_g; // 0x0010(0x0010)
    FLinearColor SH01_b; // 0x0020(0x0010)
    FLinearColor SH2a_r; // 0x0030(0x0010)
    FLinearColor SH2a_g; // 0x0040(0x0010)
    FLinearColor SH2a_b; // 0x0050(0x0010)
    FLinearColor SH2b_rgb; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLChallengeBattlePassConst (Size=0x30, Align=0x8)
struct FSOLChallengeBattlePassConst : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    FString Value; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLChallengeBattlePassReward (Size=0x68, Align=0x8)
struct FSOLChallengeBattlePassReward : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t SeasonID; // 0x0014(0x0004)
    int32_t Level; // 0x0018(0x0004)
    int32_t IsCoreReward; // 0x001C(0x0004)
    int64_t RewardID1; // 0x0020(0x0008)
    int32_t RewardNum1; // 0x0028(0x0004)
    int32_t SeasonExclusive1; // 0x002C(0x0004)
    int32_t IsDisPlay1; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    int64_t RewardID2; // 0x0038(0x0008)
    int32_t RewardNum2; // 0x0040(0x0004)
    int32_t SeasonExclusive2; // 0x0044(0x0004)
    int32_t IsDisPlay2; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    int64_t RewardID3; // 0x0050(0x0008)
    int32_t RewardNum3; // 0x0058(0x0004)
    int32_t SeasonExclusive3; // 0x005C(0x0004)
    int32_t IsDisPlay3; // 0x0060(0x0004)
    uint8_t Pad_02[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLChallengeBattlePassSeason (Size=0x68, Align=0x8)
struct FSOLChallengeBattlePassSeason : public FDescRowBase {
    int32_t SeasonID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    int32_t Number; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    int64_t InitialLevel; // 0x0038(0x0008)
    int32_t LevelUpScore; // 0x0040(0x0004)
    int32_t MaxScoreLimit; // 0x0044(0x0004)
    int32_t MaxLevelLimit; // 0x0048(0x0004)
    int32_t CycleStartLevel; // 0x004C(0x0004)
    int32_t LevelsPerCycle; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    int64_t CycleReward; // 0x0058(0x0008)
    int32_t CycleRewardNum; // 0x0060(0x0004)
    uint8_t Pad_03[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLContractIconRow (Size=0x10, Align=0x8)
struct FSOLContractIconRow : public FTableRowBase {
    int32_t ContractID; // 0x0008(0x0004)
    ESOLUIIconType IconType; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLContractRewardRow (Size=0xB0, Align=0x8)
struct FSOLContractRewardRow : public FTableRowBase {
    int64_t QuestID; // 0x0008(0x0008)
    int32_t MapID; // 0x0010(0x0004)
    bool IsHighReward; // 0x0014(0x0001)
    bool IsBenchmark; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    int32_t Reward; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<int64_t> RewardProps1; // 0x0020(0x0010)
    bool bMask1; // 0x0030(0x0001)
    uint8_t Pad_02[0x7]; // 0x0031(0x0007)
    TArray<int64_t> RewardProps2; // 0x0038(0x0010)
    bool bMask2; // 0x0048(0x0001)
    uint8_t Pad_03[0x7]; // 0x0049(0x0007)
    TArray<int64_t> RewardProps3; // 0x0050(0x0010)
    bool bMask3; // 0x0060(0x0001)
    uint8_t Pad_04[0x7]; // 0x0061(0x0007)
    TArray<int64_t> RewardProps4; // 0x0068(0x0010)
    bool bMask4; // 0x0078(0x0001)
    uint8_t Pad_05[0x7]; // 0x0079(0x0007)
    TArray<int64_t> RewardProps5; // 0x0080(0x0010)
    bool bMask5; // 0x0090(0x0001)
    uint8_t Pad_06[0x7]; // 0x0091(0x0007)
    TArray<int64_t> RewardProps6; // 0x0098(0x0010)
    bool bMask6; // 0x00A8(0x0001)
    uint8_t Pad_07[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLDecalConfigRow (Size=0x20, Align=0x8)
struct FSOLDecalConfigRow : public FTableRowBase {
    FName DecalId; // 0x0008(0x0008)
    TArray<TSoftObjectPtr<UObject>> IconPaths; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLEquipLimitRow (Size=0x38, Align=0x8)
struct FSOLEquipLimitRow : public FDescRowBase {
    int64_t MatchModeID; // 0x0010(0x0008)
    FString CommonEquipmentPreset; // 0x0018(0x0010)
    FString UniqueEquipmentPreset; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLEventProgressDataItem (Size=0x48, Align=0x8)
struct FSOLEventProgressDataItem {
    ESOLEventProgressType ProgressType; // 0x0000(0x0001)
    bool bShow; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FText Title; // 0x0008(0x0018)
    FSoftObjectPath SoftObjectPath; // 0x0020(0x0018)
    bool bIsClockWise; // 0x0038(0x0001)
    uint8_t Pad_01[0x7]; // 0x0039(0x0007)
    AActor* BlueprintPlunderActor; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLExitConfig (Size=0x30, Align=0x8)
struct FSOLExitConfig : public FDescRowBase {
    int32_t PlayerExitID; // 0x0010(0x0004)
    int32_t MapId; // 0x0014(0x0004)
    FText PlayerExitName; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLMapValueDetailTable (Size=0xD0, Align=0x8)
struct FSOLMapValueDetailTable : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t MapID; // 0x0014(0x0004)
    int32_t CampID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText MapTitle; // 0x0020(0x0018)
    FText MapSubTitle; // 0x0038(0x0018)
    FText MapDetail; // 0x0050(0x0018)
    FText MapDiffculty; // 0x0068(0x0018)
    FText ActionLevel; // 0x0080(0x0018)
    FString ItemList; // 0x0098(0x0010)
    FText DropRate; // 0x00A8(0x0018)
    FString MapResource; // 0x00C0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLQuestDetailMapConfigRow (Size=0xE8, Align=0x8)
struct FSOLQuestDetailMapConfigRow : public FTableRowBase {
    int64_t UniqueID; // 0x0008(0x0008)
    int64_t QuestID; // 0x0010(0x0008)
    int64_t ObjectiveID; // 0x0018(0x0008)
    FString MapName; // 0x0020(0x0010)
    FVector MapCenterLocation; // 0x0030(0x000C)
    FVector QuestTargetLocation; // 0x003C(0x000C)
    float MapRangeRadius; // 0x0048(0x0004)
    int32_t MapDetailTarget; // 0x004C(0x0004)
    FText MapDetailTargetParam1; // 0x0050(0x0018)
    FText MapDetailTargetParam2; // 0x0068(0x0018)
    float MapDetailTargetScale; // 0x0080(0x0004)
    int32_t MapDetailObjectives; // 0x0084(0x0004)
    FText MapDetailObjectivesDesc; // 0x0088(0x0018)
    FText MapLocationInfo; // 0x00A0(0x0018)
    FText MapTemperatureInfo; // 0x00B8(0x0018)
    FText MapTimeInfo; // 0x00D0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLQuestDetailObjectivesType (Size=0x40, Align=0x8)
struct FSOLQuestDetailObjectivesType : public FTableRowBase {
    int64_t ObjectiveID; // 0x0008(0x0008)
    FSoftObjectPath ObjectiveIcon; // 0x0010(0x0018)
    FText ObjectiveDesc; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLQuestDetailTargetType (Size=0x40, Align=0x8)
struct FSOLQuestDetailTargetType : public FTableRowBase {
    int64_t TargetID; // 0x0008(0x0008)
    FSoftObjectPath TargetIcon; // 0x0010(0x0018)
    FText TargetDesc; // 0x0028(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLQuestDialogConfigRow (Size=0x40, Align=0x8)
struct FSOLQuestDialogConfigRow : public FTableRowBase {
    int32_t UniqueID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t QuestID; // 0x0010(0x0008)
    int64_t ObjectiveID; // 0x0018(0x0008)
    EQuestDialogActiveType DialogActiveType; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    FName DialogGroupID; // 0x0024(0x0008)
    float DialogTriggerTime; // 0x002C(0x0004)
    uint32_t BroadcastCount; // 0x0030(0x0004)
    uint32_t BroadcastStart; // 0x0034(0x0004)
    int32_t TargetProgress; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLQuestMapInfo (Size=0x30, Align=0x8)
struct FSOLQuestMapInfo {
    int64_t ObjectiveId; // 0x0000(0x0008)
    FVector Location; // 0x0008(0x000C)
    float RangeRadius; // 0x0014(0x0004)
    bool bEnableAdvancedTracking; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float ShowTrackingRangeDist; // 0x001C(0x0004)
    FVector2D TrackingRangeOffset; // 0x0020(0x0008)
    float ShowPreciseHudIconRangeRadius; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLQuestObjectiveTipData (Size=0xA8, Align=0x8)
struct FSOLQuestObjectiveTipData {
    bool IsUpdateObjective; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString DescText; // 0x0008(0x0010)
    FString BriefDescText; // 0x0018(0x0010)
    FString ProgressText; // 0x0028(0x0010)
    ESOLQuestObjectionState ObjState; // 0x0038(0x0001)
    EGoalType ObjType; // 0x0039(0x0001)
    uint8_t Pad_01[0x6]; // 0x003A(0x0006)
    int64_t QuestObjectiveID; // 0x0040(0x0008)
    bool bTimerStart; // 0x0048(0x0001)
    uint8_t Pad_02[0x3]; // 0x0049(0x0003)
    float TimeLimitSec; // 0x004C(0x0004)
    float TimeoutSec; // 0x0050(0x0004)
    bool bQuestIsActivity; // 0x0054(0x0001)
    uint8_t Pad_03[0x3]; // 0x0055(0x0003)
    int32_t QuestID; // 0x0058(0x0004)
    uint8_t Pad_04[0x4]; // 0x005C(0x0004)
    FString QuestName; // 0x0060(0x0010)
    FText QuestDesc; // 0x0070(0x0018)
    ESOLQuestState QuestState; // 0x0088(0x0001)
    uint8_t Pad_05[0x3]; // 0x0089(0x0003)
    float QuestReward; // 0x008C(0x0004)
    FText ForbbidenQuestConditionDes; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLUIColorConfigRow (Size=0x20, Align=0x8)
struct FSOLUIColorConfigRow : public FTableRowBase {
    ESOLUIColorType ColorType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FLinearColor LinearColor; // 0x000C(0x0010)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SOLUIIconConfigRow (Size=0x38, Align=0x8)
struct FSOLUIIconConfigRow : public FTableRowBase {
    ESOLUIIconType IconType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TSoftObjectPtr<UObject> IconPath; // 0x0010(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeAndCardpackActivatingRow (Size=0x38, Align=0x8)
struct FSafeAndCardpackActivatingRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName TheActivating; // 0x0014(0x0008)
    int32_t TheActivated; // 0x001C(0x0004)
    uint64_t ActiveTime; // 0x0020(0x0008)
    uint64_t EndTime; // 0x0028(0x0008)
    uint64_t SeasonID; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeAndCardpackRow (Size=0x78, Align=0x8)
struct FSafeAndCardpackRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    int32_t Type; // 0x0030(0x0004)
    int32_t Slot; // 0x0034(0x0004)
    int32_t IsValid; // 0x0038(0x0004)
    int32_t HorizontalLength; // 0x003C(0x0004)
    int32_t VerticalLengt; // 0x0040(0x0004)
    int32_t TotalLength; // 0x0044(0x0004)
    int32_t Endurance; // 0x0048(0x0004)
    int32_t Price; // 0x004C(0x0004)
    int32_t ExternalItemNumber; // 0x0050(0x0004)
    FName Currency; // 0x0054(0x0008)
    int32_t IsFree; // 0x005C(0x0004)
    int32_t MaxTime; // 0x0060(0x0004)
    FName VirtualItemID; // 0x0064(0x0008)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    uint64_t SeasonID; // 0x0070(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeBoxFunctionBaseRow (Size=0x40, Align=0x8)
struct FSafeBoxFunctionBaseRow : public FContainerFunctionRowBase {
};

// ScriptStruct /Script/DFMGlobalDefines.SafeBoxInspectFunctionRow (Size=0x88, Align=0x8)
struct FSafeBoxInspectFunctionRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    bool bEnableLoopInspect; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float LoopDuration; // 0x001C(0x0004)
    bool bMoveInterrupt; // 0x0020(0x0001)
    uint8_t Pad_01[0x7]; // 0x0021(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> BeginInspectAudio; // 0x0028(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopInspectAudio; // 0x0050(0x0028)
    float DPVSForceVisibleDist; // 0x0078(0x0004)
    bool bOverrideTppAnimPlayType; // 0x007C(0x0001)
    EAnimationPlayType TppAnimPlayType; // 0x007D(0x0001)
    bool bForbidInCrouch; // 0x007E(0x0001)
    bool bForbidInProne; // 0x007F(0x0001)
    bool bForbidInSwim; // 0x0080(0x0001)
    uint8_t Pad_02[0x7]; // 0x0081(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeBoxSkinRow (Size=0xA8, Align=0x8)
struct FSafeBoxSkinRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName SkinID; // 0x0014(0x0008)
    FName SafeboxID; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    uint64_t SeasonID; // 0x0028(0x0008)
    FText SkinDes; // 0x0030(0x0018)
    int32_t OpenCollection; // 0x0048(0x0004)
    int32_t ResourceType; // 0x004C(0x0004)
    FString StartTime; // 0x0050(0x0010)
    FString EndTime; // 0x0060(0x0010)
    FString VideosName; // 0x0070(0x0010)
    FText VideosDes; // 0x0080(0x0018)
    FString VideosPath; // 0x0098(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeBoxTypeRow (Size=0x20, Align=0x8)
struct FSafeBoxTypeRow : public FDescRowBase {
    uint64_t SafeBoxId; // 0x0010(0x0008)
    uint8_t SafeBoxType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseDescription (Size=0x70, Align=0x8)
struct FSafeHouseDescription : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Description; // 0x0018(0x0018)
    FText StartValue; // 0x0030(0x0018)
    FText EndValue; // 0x0048(0x0018)
    FString IconPath; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseDevice (Size=0xD8, Align=0x8)
struct FSafeHouseDevice : public FDescRowBase {
    int32_t DeviceId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    FText Description; // 0x0030(0x0018)
    FText DescForUpgrade; // 0x0048(0x0018)
    uint8_t Type; // 0x0060(0x0001)
    uint8_t MaxLevel; // 0x0061(0x0001)
    uint8_t Pad_01[0x6]; // 0x0062(0x0006)
    FSoftObjectPath LitteIconPath; // 0x0068(0x0018)
    FSoftObjectPath BigIconPath; // 0x0080(0x0018)
    FString MainImg1; // 0x0098(0x0010)
    FString MainImg2; // 0x00A8(0x0010)
    FString MainImg3; // 0x00B8(0x0010)
    int32_t bShowInMain; // 0x00C8(0x0004)
    int32_t bCanProduction; // 0x00CC(0x0004)
    int32_t ShowInStrategicSelection; // 0x00D0(0x0004)
    uint8_t Pad_02[0x4]; // 0x00D4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseDeviceParam (Size=0x30, Align=0x8)
struct FSafeHouseDeviceParam : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    int32_t DeviceId; // 0x0014(0x0004)
    FName ParamName; // 0x0018(0x0008)
    FString ParamValue; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseFormula (Size=0xC8, Align=0x8)
struct FSafeHouseFormula : public FDescRowBase {
    int32_t MajorKey; // 0x0010(0x0004)
    int32_t Id; // 0x0014(0x0004)
    int32_t ReplacedId; // 0x0018(0x0004)
    int32_t DeviceId; // 0x001C(0x0004)
    int32_t Level; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString MaterialList; // 0x0028(0x0010)
    FString ProductList; // 0x0038(0x0010)
    FString UnlockSystemList; // 0x0048(0x0010)
    FString StartTime; // 0x0058(0x0010)
    FString EndTime; // 0x0068(0x0010)
    FString WeightProductList; // 0x0078(0x0010)
    int32_t Time; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    FString BuffItemList; // 0x0090(0x0010)
    int32_t MaxLoopTimes; // 0x00A0(0x0004)
    int32_t Type; // 0x00A4(0x0004)
    int32_t bDisassemble; // 0x00A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00AC(0x0004)
    uint64_t PreviewItemId; // 0x00B0(0x0008)
    uint64_t DefaultSort; // 0x00B8(0x0008)
    int32_t IsBind; // 0x00C0(0x0004)
    uint8_t Pad_03[0x4]; // 0x00C4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseMapLocationStruct (Size=0x190, Align=0x8)
struct FSafeHouseMapLocationStruct : public FMapLocationStruct {
    EDFMMapIconType IconType; // 0x0110(0x0001)
    ESafeHouseIconMapType MapType; // 0x0111(0x0001)
    ESafeHouseIconGroundType GroundType; // 0x0112(0x0001)
    uint8_t Pad_00[0x5]; // 0x0113(0x0005)
    FSoftObjectPath IconImgPath; // 0x0118(0x0018)
    FText IconDesc; // 0x0130(0x0018)
    int32_t DeviceId; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    FText TransportDesc1; // 0x0150(0x0018)
    FText TransportDesc2; // 0x0168(0x0018)
    FVector TransportPosition; // 0x0180(0x000C)
    uint8_t Pad_02[0x4]; // 0x018C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseNPCAvatarDataRow (Size=0x98, Align=0x8)
struct FSafeHouseNPCAvatarDataRow : public FDescRowBase {
    TSoftObjectPtr<USkeletalMesh> NPCSkeletalMesh; // 0x0010(0x0028)
    TSoftClassPtr<UAnimInstance> NPCAnimInsClass; // 0x0038(0x0028)
    TSoftObjectPtr<UAnimSequence> AnimSequence; // 0x0060(0x0028)
    TArray<FCharacterAvatarItem> ExtraParts; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseOnlyProduct (Size=0x20, Align=0x8)
struct FSafeHouseOnlyProduct : public FDescRowBase {
    FString ProductID; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseUpgrade (Size=0xB0, Align=0x8)
struct FSafeHouseUpgrade : public FDescRowBase {
    int32_t Id; // 0x0010(0x0004)
    int32_t DeviceId; // 0x0014(0x0004)
    int32_t Level; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString TaskList; // 0x0020(0x0010)
    FString ItemList; // 0x0030(0x0010)
    FString DeviceList; // 0x0040(0x0010)
    FString QualityList; // 0x0050(0x0010)
    int32_t SeasonLevel; // 0x0060(0x0004)
    float SafeHouseDegree; // 0x0064(0x0004)
    int32_t Time; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FString Description; // 0x0070(0x0010)
    FString IconPath; // 0x0080(0x0010)
    FString UnlockSystemList; // 0x0090(0x0010)
    FString BuildingBP; // 0x00A0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseVistorInfoRow (Size=0x80, Align=0x8)
struct FSafeHouseVistorInfoRow : public FDescRowBase {
    int32_t VistorInfoID; // 0x0010(0x0004)
    int32_t VistorRoleId; // 0x0014(0x0004)
    int32_t VisitProb; // 0x0018(0x0004)
    int32_t VisitWeight; // 0x001C(0x0004)
    FString VisitTime; // 0x0020(0x0010)
    FString LeaveTime; // 0x0030(0x0010)
    FString RandomItemList; // 0x0040(0x0010)
    int32_t RandomNum; // 0x0050(0x0004)
    int32_t IncreaseRate; // 0x0054(0x0004)
    int32_t InfoVisitorProb; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    int64_t InfoItemID; // 0x0060(0x0008)
    float InfoInitDown; // 0x0068(0x0004)
    float InfoInitUp; // 0x006C(0x0004)
    int32_t UpProb; // 0x0070(0x0004)
    float UpRate; // 0x0074(0x0004)
    float DownRate; // 0x0078(0x0004)
    int32_t InfoChangeInterval; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SafeHouseVistorRow (Size=0x60, Align=0x8)
struct FSafeHouseVistorRow : public FDescRowBase {
    int32_t VistorId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSoftObjectPath VistorImagePath; // 0x0018(0x0018)
    FSoftObjectPath VistorLittleImagePath; // 0x0030(0x0018)
    FText VisitorName; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SandBoxMapArenaConfig (Size=0x60, Align=0x8)
struct FSandBoxMapArenaConfig : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t GameRule; // 0x0014(0x0004)
    int32_t LimitDescription; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText ModeDescription; // 0x0020(0x0018)
    FText GameRuleDescription; // 0x0038(0x0018)
    FString BannerResource; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SeamlessMapInfoGenerateToolRow (Size=0x48, Align=0x8)
struct FSeamlessMapInfoGenerateToolRow : public FDescRowBase {
    FName MapID; // 0x0010(0x0008)
    TSoftObjectPtr<UWorld> LevelPath; // 0x0018(0x0028)
    ESeamlessMapInfoGenerateType GenerateType; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonDataRow (Size=0x60, Align=0x8)
struct FSeasonDataRow : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    int32_t Index; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText SeasonName; // 0x0028(0x0018)
    FString StartTime; // 0x0040(0x0010)
    FString EndTime; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonExperience (Size=0x40, Align=0x8)
struct FSeasonExperience : public FDescRowBase {
    FString Variable; // 0x0010(0x0010)
    int32_t Value; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FString Desc; // 0x0028(0x0010)
    int32_t TipWidgetType; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonLevel (Size=0x58, Align=0x8)
struct FSeasonLevel : public FDescRowBase {
    int32_t Level; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString Experience; // 0x0018(0x0010)
    FString LevelPrize; // 0x0028(0x0010)
    FString Unlock1; // 0x0038(0x0010)
    FString Unlock2; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestBoardRow (Size=0x50, Align=0x8)
struct FSeasonQuestBoardRow : public FTableRowBase {
    int64_t BoardId; // 0x0008(0x0008)
    int64_t BoardTypeId; // 0x0010(0x0008)
    TArray<int64_t> InteractionElementIds; // 0x0018(0x0010)
    TArray<int64_t> UnlockTimestamps; // 0x0028(0x0010)
    FString BoardBackgroundImg; // 0x0038(0x0010)
    int64_t BoardUnlockGroupId; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestConfigRow (Size=0x20, Align=0x8)
struct FSeasonQuestConfigRow : public FTableRowBase {
    FString ConfigString; // 0x0008(0x0010)
    int32_t Param1; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestGroupConditionRow (Size=0x28, Align=0x8)
struct FSeasonQuestGroupConditionRow : public FTableRowBase {
    int64_t GroupId; // 0x0008(0x0008)
    int32_t ConditionType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<int64_t> ConditionValues; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestGroupRow (Size=0x70, Align=0x8)
struct FSeasonQuestGroupRow : public FTableRowBase {
    int64_t GroupID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText TitleName; // 0x0028(0x0018)
    int64_t GroupType; // 0x0040(0x0008)
    int64_t Sequence; // 0x0048(0x0008)
    TArray<int64_t> QuestIdArr; // 0x0050(0x0010)
    int64_t GropStarCount; // 0x0060(0x0008)
    int32_t GropUnlockTime; // 0x0068(0x0004)
    bool IsUnopenShow; // 0x006C(0x0001)
    uint8_t Pad_00[0x3]; // 0x006D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestGuide (Size=0x60, Align=0x8)
struct FSeasonQuestGuide : public FTableRowBase {
    int32_t GuideId; // 0x0008(0x0004)
    int32_t GuideType; // 0x000C(0x0004)
    int32_t GuideOrder; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FSoftObjectPath GuideImg; // 0x0018(0x0018)
    FText GuideTitle; // 0x0030(0x0018)
    FText GuideDesc; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestInteractionRow (Size=0xA8, Align=0x8)
struct FSeasonQuestInteractionRow : public FTableRowBase {
    int64_t InteractionConfigId; // 0x0008(0x0008)
    int64_t InteractionUnlockGroupId; // 0x0010(0x0008)
    TArray<int64_t> InteractionSubIds; // 0x0018(0x0010)
    FString DefaultImg; // 0x0028(0x0010)
    bool bIsVisualImageChangeable; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    TArray<int64_t> VisualImageUnlockConditions; // 0x0040(0x0010)
    TArray<FString> VisualImageOptions; // 0x0050(0x0010)
    FText ClueBoardArea; // 0x0060(0x0018)
    FText ClueTitle; // 0x0078(0x0018)
    FText ClueTypeText; // 0x0090(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestInteractionSubRow (Size=0x128, Align=0x8)
struct FSeasonQuestInteractionSubRow : public FTableRowBase {
    int64_t InteractionSubId; // 0x0008(0x0008)
    int64_t InteractionSubUnlockGroupId; // 0x0010(0x0008)
    int64_t InteractionSubType; // 0x0018(0x0008)
    FString DefaultImg; // 0x0020(0x0010)
    FText InteractionSubTitle; // 0x0030(0x0018)
    FText InteractionSubTextKey; // 0x0048(0x0018)
    TArray<FText> InteractionSubText; // 0x0060(0x0010)
    TArray<int64_t> TextUnlockConditions; // 0x0070(0x0010)
    TArray<FText> CardTagsText; // 0x0080(0x0010)
    TArray<int32_t> CardTagsColor; // 0x0090(0x0010)
    TArray<FText> CardItems; // 0x00A0(0x0010)
    TArray<FText> CardContent; // 0x00B0(0x0010)
    TArray<FText> CardSubtitle; // 0x00C0(0x0010)
    FString VOKey; // 0x00D0(0x0010)
    FText ClueBoardArea; // 0x00E0(0x0018)
    FText ClueTitle; // 0x00F8(0x0018)
    FText ClueTypeText; // 0x0110(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestLineRow (Size=0x1D0, Align=0x8)
struct FSeasonQuestLineRow : public FTableRowBase {
    int64_t LineID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    TArray<int64_t> SeasonIdArr; // 0x0040(0x0010)
    TArray<int64_t> SeasonStageIdArr; // 0x0050(0x0010)
    int64_t FinalQuestUnlockType1; // 0x0060(0x0008)
    int64_t FinalQuestUnlockParam1; // 0x0068(0x0008)
    FText FinalQuestUnlockDesc1; // 0x0070(0x0018)
    int64_t FinalQuestUnlockType2; // 0x0088(0x0008)
    int64_t FinalQuestUnlockParam2; // 0x0090(0x0008)
    FText FinalQuestUnlockDesc2; // 0x0098(0x0018)
    int64_t FinalQuestUnlockType3; // 0x00B0(0x0008)
    int64_t FinalQuestUnlockParam3; // 0x00B8(0x0008)
    FText FinalQuestUnlockDesc3; // 0x00C0(0x0018)
    int64_t OverTimeType1; // 0x00D8(0x0008)
    int64_t OverTimeParam1; // 0x00E0(0x0008)
    FText OverTimeDesc1; // 0x00E8(0x0018)
    int64_t OverTimeType2; // 0x0100(0x0008)
    int32_t OverTimeParam2; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    FText OverTimeDesc2; // 0x0110(0x0018)
    int64_t OverTimeType3; // 0x0128(0x0008)
    int64_t OverTimeParam3; // 0x0130(0x0008)
    FText OverTimeDesc3; // 0x0138(0x0018)
    FSoftObjectPath SeasonQuestGuideImg1; // 0x0150(0x0018)
    FSoftObjectPath SeasonQuestGuideImg2; // 0x0168(0x0018)
    FSoftObjectPath SeasonQuestGuideImg3; // 0x0180(0x0018)
    int64_t OverTimeRewardID; // 0x0198(0x0008)
    int64_t OverTimeRewardCount; // 0x01A0(0x0008)
    TArray<int64_t> OpenLimits; // 0x01A8(0x0010)
    bool IsUnopenShow; // 0x01B8(0x0001)
    uint8_t Pad_01[0x7]; // 0x01B9(0x0007)
    int64_t OpenLevel; // 0x01C0(0x0008)
    int64_t FinalQuestId; // 0x01C8(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonQuestStageRow (Size=0x68, Align=0x8)
struct FSeasonQuestStageRow : public FTableRowBase {
    int64_t StageID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    int64_t StageSequence; // 0x0040(0x0008)
    int64_t StageMainGroup; // 0x0048(0x0008)
    TArray<int64_t> StageSubGroupArr; // 0x0050(0x0010)
    int64_t StageUnlockStarCount; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SeasonSpecialConfig (Size=0x90, Align=0x8)
struct FSeasonSpecialConfig : public FDescRowBase {
    uint64_t TabId; // 0x0010(0x0008)
    FText BannerName; // 0x0018(0x0018)
    FString IamgeSourceSmall; // 0x0030(0x0010)
    FString IamgeSourceBig; // 0x0040(0x0010)
    FText TextROI; // 0x0050(0x0018)
    FText TextComposition; // 0x0068(0x0018)
    FString ItemsSortIndex; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SelfBuildRoomArchiveRow (Size=0x20, Align=0x8)
struct FSelfBuildRoomArchiveRow : public FDescRowBase {
    uint32_t SerialNum; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t ItemID; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ServerAddrItem (Size=0x28, Align=0x8)
struct FServerAddrItem {
    FString Desc; // 0x0000(0x0010)
    EServerType Type; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString Url; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ServerAddr (Size=0xA0, Align=0x8)
struct FServerAddr : public FDescRowBase {
    FText DisplayName; // 0x0010(0x0018)
    FText GroupName; // 0x0028(0x0018)
    EGameBuildConfiguration TargetBuildConfiguration; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
    FString Ip; // 0x0048(0x0010)
    int32_t Port; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    FString BranchID; // 0x0060(0x0010)
    bool bEditorOnly; // 0x0070(0x0001)
    uint8_t Pad_02[0x7]; // 0x0071(0x0007)
    TArray<FServerAddrItem> Urls; // 0x0078(0x0010)
    TArray<FServerAddrItem> ConsoleUrls; // 0x0088(0x0010)
    FName KeyName; // 0x0098(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SettlementFamousCelebrities (Size=0x28, Align=0x8)
struct FSettlementFamousCelebrities : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    FName Desc; // 0x0014(0x0008)
    FName Author; // 0x001C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SettlementPage (Size=0x50, Align=0x8)
struct FSettlementPage : public FDescRowBase {
    int32_t ModeID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString PageOrder; // 0x0018(0x0010)
    FString MediaName; // 0x0028(0x0010)
    FString BitShowOrder; // 0x0038(0x0010)
    int32_t WaitTime; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentActiveTasksRow (Size=0x80, Align=0x8)
struct FShopTournamentActiveTasksRow : public FDescRowBase {
    int64_t ExchangeID; // 0x0010(0x0008)
    FText Des; // 0x0018(0x0018)
    int32_t ExchangeType; // 0x0030(0x0004)
    int32_t CateoryType; // 0x0034(0x0004)
    int64_t GoalID; // 0x0038(0x0008)
    FName ScheduleID; // 0x0040(0x0008)
    int64_t RequiredWatchTime; // 0x0048(0x0008)
    FName BeginTime; // 0x0050(0x0008)
    FName EndTime; // 0x0058(0x0008)
    int32_t LimitType; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    int64_t LimitNum; // 0x0068(0x0008)
    FName CostItem; // 0x0070(0x0008)
    FName GainItem; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentBadgeExchangeRow (Size=0x58, Align=0x8)
struct FShopTournamentBadgeExchangeRow : public FDescRowBase {
    int64_t ExchangeID; // 0x0010(0x0008)
    int32_t GoalType; // 0x0018(0x0004)
    FName GuessOptionID; // 0x001C(0x0008)
    FName RequiredCount; // 0x0024(0x0008)
    FName TournamentID; // 0x002C(0x0008)
    FName OwnGameItemID; // 0x0034(0x0008)
    int32_t WeekCount; // 0x003C(0x0004)
    FName BeginTime; // 0x0040(0x0008)
    FName EndTime; // 0x0048(0x0008)
    FName GainItem; // 0x0050(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentBannerRow (Size=0x58, Align=0x8)
struct FShopTournamentBannerRow : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ImagePath; // 0x0018(0x0010)
    FString Title; // 0x0028(0x0010)
    int32_t JumpMode; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    int64_t JumpID; // 0x0040(0x0008)
    FString JumpParams; // 0x0048(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentBaseRow (Size=0xE0, Align=0x8)
struct FShopTournamentBaseRow : public FDescRowBase {
    FName TournamentID; // 0x0010(0x0008)
    FString TournamentInformationDes; // 0x0018(0x0010)
    FName GainItem; // 0x0028(0x0008)
    FName WeekStartTime; // 0x0030(0x0008)
    FString MainRuleDesc; // 0x0038(0x0010)
    FString TournamentRuleDesc1; // 0x0048(0x0010)
    FString TournamentRuleDesc2; // 0x0058(0x0010)
    FString TournamentRuleDesc3; // 0x0068(0x0010)
    FName EnterTime1; // 0x0078(0x0008)
    FName EndTime1; // 0x0080(0x0008)
    FName EnterTime2; // 0x0088(0x0008)
    FName EndTime2; // 0x0090(0x0008)
    FName EnterTime3; // 0x0098(0x0008)
    FName EndTime3; // 0x00A0(0x0008)
    FName RegularStartTime; // 0x00A8(0x0008)
    FName RegularEndTime; // 0x00B0(0x0008)
    FName PlayoffStartTime; // 0x00B8(0x0008)
    FName PlayoffEndTime; // 0x00C0(0x0008)
    FName FinalStartTime; // 0x00C8(0x0008)
    FName FinalEndTime; // 0x00D0(0x0008)
    FName FinalsGuessRevealTime; // 0x00D8(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentExchangeRow (Size=0x50, Align=0x8)
struct FShopTournamentExchangeRow : public FDescRowBase {
    int64_t ExchangeID; // 0x0010(0x0008)
    int32_t SortID; // 0x0018(0x0004)
    int32_t CateoryType; // 0x001C(0x0004)
    FName BeginTime; // 0x0020(0x0008)
    FName EndTime; // 0x0028(0x0008)
    int32_t LimitType; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    int64_t LimitNum; // 0x0038(0x0008)
    FName CostItem; // 0x0040(0x0008)
    FName GainItem; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentGuessOptionRow (Size=0xB8, Align=0x8)
struct FShopTournamentGuessOptionRow : public FDescRowBase {
    int64_t GuessOptionID; // 0x0010(0x0008)
    FName PictureSource; // 0x0018(0x0008)
    FString TopicDescription; // 0x0020(0x0010)
    FString Des; // 0x0030(0x0010)
    int32_t GuessType2; // 0x0040(0x0004)
    int32_t GoalType1; // 0x0044(0x0004)
    int32_t GoalType2; // 0x0048(0x0004)
    FName PlayerID; // 0x004C(0x0008)
    FName TeamID; // 0x0054(0x0008)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    int64_t RequiredCount; // 0x0060(0x0008)
    int32_t GoalTimeType; // 0x0068(0x0004)
    FName TournamentID; // 0x006C(0x0008)
    FName ScheduleID; // 0x0074(0x0008)
    int32_t WeekCount; // 0x007C(0x0004)
    float PumpRatio; // 0x0080(0x0004)
    FName BeginTime; // 0x0084(0x0008)
    FName EndTime; // 0x008C(0x0008)
    float BetRatio; // 0x0094(0x0004)
    FName GuessResult; // 0x0098(0x0008)
    float BetRatioChangeGap; // 0x00A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)
    int64_t MaxBetInputCount; // 0x00A8(0x0008)
    int64_t MaxBetGainCount; // 0x00B0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentScheduleBaseLineRow (Size=0x40, Align=0x8)
struct FShopTournamentScheduleBaseLineRow : public FDescRowBase {
    FName ScheduleID; // 0x0010(0x0008)
    int32_t ColumnID; // 0x0018(0x0004)
    int32_t SortID; // 0x001C(0x0004)
    FName TeamSource; // 0x0020(0x0008)
    FString ScheduleName; // 0x0028(0x0010)
    FName ScheduleUrl; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentScheduleRow (Size=0x60, Align=0x8)
struct FShopTournamentScheduleRow : public FDescRowBase {
    FName TournamentID; // 0x0010(0x0008)
    FName ScheduleID; // 0x0018(0x0008)
    FString SchedulelName; // 0x0020(0x0010)
    int32_t TournamentType; // 0x0030(0x0004)
    int32_t WeekCount; // 0x0034(0x0004)
    FName TeamID; // 0x0038(0x0008)
    FName TeamSource; // 0x0040(0x0008)
    FName TournamentResult; // 0x0048(0x0008)
    FName BeginTime; // 0x0050(0x0008)
    FName EndTime; // 0x0058(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.ShopTournamentTeamRow (Size=0xD8, Align=0x8)
struct FShopTournamentTeamRow : public FDescRowBase {
    FName TeamID; // 0x0010(0x0008)
    int32_t SortID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText TeamDesc; // 0x0020(0x0018)
    FText TeamWorldGussDesc; // 0x0038(0x0018)
    FText TeamName; // 0x0050(0x0018)
    FText TeamPlayerName; // 0x0068(0x0018)
    FName TeamPlayerPictures; // 0x0080(0x0008)
    int64_t MaxSupportNum; // 0x0088(0x0008)
    FName SupportFirstGainItem; // 0x0090(0x0008)
    int64_t SupportNumToGain; // 0x0098(0x0008)
    FName SupportGainItem; // 0x00A0(0x0008)
    FName TeamType; // 0x00A8(0x0008)
    int32_t SupportCountChangedRatio; // 0x00B0(0x0004)
    FName TeamSupportBoardBeginTime; // 0x00B4(0x0008)
    FName TeamSupportBoardEndTime; // 0x00BC(0x0008)
    uint8_t Pad_01[0x4]; // 0x00C4(0x0004)
    TArray<int32_t> UpgradeCount; // 0x00C8(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SiegeQuestPickupItemRow (Size=0x38, Align=0x8)
struct FSiegeQuestPickupItemRow : public FTableRowBase {
    int32_t UniqueId; // 0x0008(0x0004)
    FName ItemID; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString ItemName; // 0x0018(0x0010)
    float SpawnWeight; // 0x0028(0x0004)
    int32_t MaxSpawnCount; // 0x002C(0x0004)
    FName TrueItemID; // 0x0030(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SimpleArmorInfoForRepair (Size=0x18, Align=0x8)
struct FSimpleArmorInfoForRepair {
    uint64_t ItemId; // 0x0000(0x0008)
    EEquipmentType EquipmentType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Durability; // 0x000C(0x0004)
    float MaxDurability; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SimpleArmorRepairKitInfoForRepair (Size=0x10, Align=0x8)
struct FSimpleArmorRepairKitInfoForRepair {
    uint64_t ItemId; // 0x0000(0x0008)
    float Durability; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SimpleArmorRepairResult (Size=0x10, Align=0x4)
struct FSimpleArmorRepairResult {
    bool bCanRepair; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float NewArmorDurability; // 0x0004(0x0004)
    float NewArmorMaxDurability; // 0x0008(0x0004)
    float NewRepairKitDurability; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SkillConfig (Size=0xA0, Align=0x8)
struct FSkillConfig : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t SkillID; // 0x0018(0x0008)
    int64_t GameMode; // 0x0020(0x0008)
    FString Icon; // 0x0028(0x0010)
    FText Name; // 0x0038(0x0018)
    FText Desc; // 0x0050(0x0018)
    int64_t SkillType; // 0x0068(0x0008)
    FString SillBPSource; // 0x0070(0x0010)
    int64_t BuffId; // 0x0080(0x0008)
    FText BuffName; // 0x0088(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SkillInspectAttachMesh (Size=0x30, Align=0x4)
struct FSkillInspectAttachMesh {
    FName ItemKey; // 0x0000(0x0008)
    FName ItemKeyMobile; // 0x0008(0x0008)
    FName SocketName; // 0x0010(0x0008)
    FVector LocationOffset; // 0x0018(0x000C)
    FRotator RotationOffset; // 0x0024(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.SkillSkinResourceAttachMeshData (Size=0x228, Align=0x8)
struct FSkillSkinResourceAttachMeshData : public FDescRowBase {
    FName ResourceID; // 0x0010(0x0008)
    int32_t SkinId; // 0x0018(0x0004)
    int32_t PakSkillID; // 0x001C(0x0004)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath; // 0x0020(0x0028)
    FName SocketNameOverride; // 0x0048(0x0008)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath3P; // 0x0050(0x0028)
    FName SocketNameOverride3P; // 0x0078(0x0008)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPathUI; // 0x0080(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq; // 0x00A8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq3P; // 0x00D0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> AnimSeq3P_Prone; // 0x00F8(0x0028)
    EWeaponSkinRenderMode SkinRenderMode; // 0x0120(0x0001)
    uint8_t Pad_00[0x7]; // 0x0121(0x0007)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterials; // 0x0128(0x0050)
    EWeaponSkinRenderMode SkinRenderMode3P; // 0x0178(0x0001)
    uint8_t Pad_01[0x7]; // 0x0179(0x0007)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> SkinMaterials3P; // 0x0180(0x0050)
    bool bUseWeaponPart; // 0x01D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x01D1(0x0007)
    TMap<FName, FCharacterHeroResourceAttachMeshPartData> PartMap; // 0x01D8(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.SkinPatternInfoDataRow (Size=0x70, Align=0x8)
struct FSkinPatternInfoDataRow : public FDescRowBase {
    uint64_t SkinPatternID; // 0x0010(0x0008)
    uint32_t SkinQuality; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText SkinName; // 0x0020(0x0018)
    FText SkinDesc; // 0x0038(0x0018)
    FSoftObjectPath SkinIconPath; // 0x0050(0x0018)
    uint32_t SeasonID; // 0x0068(0x0004)
    bool bHasMore; // 0x006C(0x0001)
    uint8_t Pad_01[0x3]; // 0x006D(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.SkyRocketInspectConfigRow (Size=0x1F8, Align=0x8)
struct FSkyRocketInspectConfigRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    float TakeOutDuration; // 0x0018(0x0004)
    float IgniteDuration; // 0x001C(0x0004)
    FText IgniteProgressBarDesc; // 0x0020(0x0018)
    float ShootDuration; // 0x0038(0x0004)
    float ShootMinTolerance; // 0x003C(0x0004)
    float ShootMaxTolerance; // 0x0040(0x0004)
    float LaunchLocationMaxDistance; // 0x0044(0x0004)
    TSoftClassPtr<UCameraShake> IgniteShakeClass; // 0x0048(0x0028)
    float IgniteRumbleIntensity; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    TSoftClassPtr<AActor> SkyRocketActorClass; // 0x0078(0x0028)
    TSoftClassPtr<AActor> SkyRocketSplineActorClass; // 0x00A0(0x0028)
    TSoftClassPtr<AActor> HandheldActorClass; // 0x00C8(0x0028)
    FName HandheldSocketName_FPP; // 0x00F0(0x0008)
    FName HandheldSocketName_TPP; // 0x00F8(0x0008)
    FSoftObjectPath StickMesh_FPP; // 0x0100(0x0018)
    FSoftObjectPath StickMesh_TPP; // 0x0118(0x0018)
    FSoftObjectPath CanMesh_FPP; // 0x0130(0x0018)
    FSoftObjectPath CanMesh_TPP; // 0x0148(0x0018)
    FSoftObjectPath FuseMesh_FPP; // 0x0160(0x0018)
    FSoftObjectPath FuseMesh_TPP; // 0x0178(0x0018)
    FName LaunchSocketName; // 0x0190(0x0008)
    FVector SkyRocketSpawnOffset; // 0x0198(0x000C)
    float SkyRocketMoveSpeed; // 0x01A4(0x0004)
    FName TrailFXId; // 0x01A8(0x0008)
    FName TrailSmokeFXId; // 0x01B0(0x0008)
    FName TrailFXSocketName; // 0x01B8(0x0008)
    bool bTrailFXDelayStop; // 0x01C0(0x0001)
    uint8_t Pad_01[0x3]; // 0x01C1(0x0003)
    FName BoomFXId; // 0x01C4(0x0008)
    FName HitBoomFXId; // 0x01CC(0x0008)
    FName WaterHitFXId; // 0x01D4(0x0008)
    FName SprintFXId; // 0x01DC(0x0008)
    FName FuseSparkFXId; // 0x01E4(0x0008)
    float FuseSparkDuration; // 0x01EC(0x0004)
    FName ShootScreenEffectName; // 0x01F0(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SocialAvatarDataTable (Size=0x108, Align=0x8)
struct FSocialAvatarDataTable : public FTableRowBase {
    int32_t AvatarType; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t AvatarID; // 0x0010(0x0008)
    FText AvatarName; // 0x0018(0x0018)
    int32_t UnlockType; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText AvatarDescription; // 0x0038(0x0018)
    FSoftObjectPath ResourceName; // 0x0050(0x0018)
    int32_t OpenCollection; // 0x0068(0x0004)
    int32_t DisplayResource; // 0x006C(0x0004)
    TArray<FSoftObjectPath> OptionalResourceNames; // 0x0070(0x0010)
    int32_t GroupID; // 0x0080(0x0004)
    int32_t Level; // 0x0084(0x0004)
    int32_t JumpID; // 0x0088(0x0004)
    int32_t JumpIDMP; // 0x008C(0x0004)
    int32_t JumpIDBlast; // 0x0090(0x0004)
    uint8_t Pad_02[0x4]; // 0x0094(0x0004)
    FText ButtonDesc; // 0x0098(0x0018)
    FText ButtonDescMP; // 0x00B0(0x0018)
    FText ButtonDescBlast; // 0x00C8(0x0018)
    int32_t ShopId; // 0x00E0(0x0004)
    int32_t OrderWeight; // 0x00E4(0x0004)
    int32_t UnlockPopType; // 0x00E8(0x0004)
    int32_t bUseDynamicResource; // 0x00EC(0x0004)
    FSoftObjectPath DynamicResourcePath; // 0x00F0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SocialShareParam (Size=0x40, Align=0x8)
struct FSocialShareParam : public FDescRowBase {
    FString ID; // 0x0010(0x0010)
    FString ParamKey; // 0x0020(0x0010)
    TArray<uint64_t> ParamValue; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SocialShareScene (Size=0x48, Align=0x8)
struct FSocialShareScene : public FDescRowBase {
    FString ShareSceneID; // 0x0010(0x0010)
    FString ShareSceneName; // 0x0020(0x0010)
    FText Param1; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SpawnAreaConfig (Size=0x80, Align=0x8)
struct FSpawnAreaConfig {
    FName SpawnAreaID; // 0x0000(0x0008)
    TMap<EEstimateName, FEstimateNameScore> SectorAnchorEstimateNames; // 0x0008(0x0050)
    float SectorAnchorEstimateOffest; // 0x0058(0x0004)
    float SectorAnchorEnterDangerousPlayerAliveTimeLimit; // 0x005C(0x0004)
    float SectorAnchorDangerousSpawnAreaAdditionalWeight; // 0x0060(0x0004)
    float SectorAnchorChooseSafeSpawnAreaWeightThreshold; // 0x0064(0x0004)
    float DangerousDuration; // 0x0068(0x0004)
    float PointBaseForLastEnemyReborneTime; // 0x006C(0x0004)
    bool bIsUseDeathInfoOfNearWhenCalcRebronEstimate; // 0x0070(0x0001)
    uint8_t Pad_00[0x3]; // 0x0071(0x0003)
    float WeightOfDeathInfoScore; // 0x0074(0x0004)
    float MaxDistanceOfEffectiveDeathWhenCalcRebronEstimate; // 0x0078(0x0004)
    float MaxTimeOfEffectiveDeathWhenCalcRebronEstimate; // 0x007C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SpawnBlockedItemRow (Size=0x18, Align=0x8)
struct FSpawnBlockedItemRow : public FDescRowBase {
    int64_t ItemId; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SpecialBackConfig (Size=0x90, Align=0x8)
struct FSpecialBackConfig : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    uint64_t SpecialBackId; // 0x0018(0x0008)
    uint64_t RewardItem; // 0x0020(0x0008)
    FString ItemBg; // 0x0028(0x0010)
    FString ImageSourceLogo; // 0x0038(0x0010)
    FString SceneBGPath; // 0x0048(0x0010)
    uint64_t WeightDefault; // 0x0058(0x0008)
    uint64_t WeightDown; // 0x0060(0x0008)
    uint64_t SortIndex; // 0x0068(0x0008)
    int32_t IsDiscountIntensity; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    uint64_t CurrencyType; // 0x0078(0x0008)
    uint64_t Price; // 0x0080(0x0008)
    uint64_t PricePreDis; // 0x0088(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SpecialExchangeRow (Size=0x28, Align=0x8)
struct FSpecialExchangeRow : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    int32_t Type; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t ExchangeID; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SpecialItemBuyConf (Size=0x38, Align=0x8)
struct FSpecialItemBuyConf : public FDescRowBase {
    uint64_t PresentItemID; // 0x0010(0x0008)
    uint64_t CurrencyType; // 0x0018(0x0008)
    uint64_t Price; // 0x0020(0x0008)
    uint64_t BuyItemID; // 0x0028(0x0008)
    int32_t PresentNum; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SpecialWeaponSkinSubUIConfig (Size=0x30, Align=0x8)
struct FSpecialWeaponSkinSubUIConfig : public FDescRowBase {
    uint64_t WeaponSkinId; // 0x0010(0x0008)
    FSoftObjectPath WeaponSkinUIName; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.SpecifiedDropItemInfo (Size=0x10, Align=0x8)
struct FSpecifiedDropItemInfo {
    int64_t ItemId; // 0x0000(0x0008)
    int32_t ItemNum; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SprayPaintData (Size=0x98, Align=0x8)
struct FSprayPaintData : public FCommercialBaseRow {
    FString SprayPaintId; // 0x0018(0x0010)
    TArray<FName> BelongedHeroIDs; // 0x0028(0x0010)
    int32_t SprayPaintLevel; // 0x0038(0x0004)
    bool IsDefUnlock; // 0x003C(0x0001)
    bool IsDefEquip; // 0x003D(0x0001)
    uint8_t Pad_00[0x2]; // 0x003E(0x0002)
    FText SprayPaintName; // 0x0040(0x0018)
    FSoftObjectPath SprayPaintImage; // 0x0058(0x0018)
    FSoftObjectPath SprayPaintDisplay; // 0x0070(0x0018)
    TArray<int32_t> SprayPaintOffset; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SquadTeamConfig (Size=0x30, Align=0x8)
struct FSquadTeamConfig {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString TeamName; // 0x0008(0x0010)
    FName InGameGeneratorTagName; // 0x0018(0x0008)
    FName GlobalBuffTagName; // 0x0020(0x0008)
    FName SlotChargingTagName; // 0x0028(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SquadCampConfig (Size=0x28, Align=0x8)
struct FSquadCampConfig {
    int32_t CampId; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString CampName; // 0x0008(0x0010)
    TArray<FSquadTeamConfig> Teams; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SquadConfigRow (Size=0x20, Align=0x8)
struct FSquadConfigRow : public FTableRowBase {
    FName SquadConfigTagName; // 0x0008(0x0008)
    TArray<FSquadCampConfig> Camps; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StashPropExpireConfig (Size=0x40, Align=0x8)
struct FStashPropExpireConfig : public FDescRowBase {
    FName PropID; // 0x0010(0x0008)
    int32_t ExpireType; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString Duration; // 0x0020(0x0010)
    FString TheDateTime; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsDamageGoalConditionRow (Size=0x158, Align=0x8)
struct FStatisticsDamageGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    uint8_t TargetType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<FString> TargetCampArr; // 0x0018(0x0010)
    TArray<FString> TargetTagArr; // 0x0028(0x0010)
    TArray<FString> AITargetNameClass; // 0x0038(0x0010)
    TArray<EInGameBattleClassType> BedamagerBattleClassTypeList; // 0x0048(0x0010)
    TArray<int64_t> BedamagerExpertIDList; // 0x0058(0x0010)
    TArray<EInGameBattleClassType> DamagerBattleClassTypeList; // 0x0068(0x0010)
    TArray<int64_t> DamagerExpertIDList; // 0x0078(0x0010)
    TArray<uint32_t> DamageBuffArr; // 0x0088(0x0010)
    bool MustVehicleDamage; // 0x0098(0x0001)
    uint8_t DriverOrPassenger; // 0x0099(0x0001)
    uint8_t Pad_01[0x6]; // 0x009A(0x0006)
    TArray<int32_t> DamageVehicleIDArr; // 0x00A0(0x0010)
    float Distance; // 0x00B0(0x0004)
    bool IsInsideDistance; // 0x00B4(0x0001)
    bool bInArea; // 0x00B5(0x0001)
    bool IsComplexRule_Weapon; // 0x00B6(0x0001)
    uint8_t Pad_02[0x1]; // 0x00B7(0x0001)
    FString WeaponCondition; // 0x00B8(0x0010)
    FString UnWeaponCondition; // 0x00C8(0x0010)
    bool IsComplexRule_Equipment; // 0x00D8(0x0001)
    uint8_t Pad_03[0x7]; // 0x00D9(0x0007)
    FString EquipmentCondition; // 0x00E0(0x0010)
    FString UnEquipmentCondition; // 0x00F0(0x0010)
    bool IsComplexRule_GameItem; // 0x0100(0x0001)
    uint8_t Pad_04[0x7]; // 0x0101(0x0007)
    FString GameItemCondition; // 0x0108(0x0010)
    FString UnGameItemCondition; // 0x0118(0x0010)
    TArray<uint32_t> BuffIdArr; // 0x0128(0x0010)
    TArray<uint32_t> TargetBuffIdArr; // 0x0138(0x0010)
    TArray<ELastHitPosition> HitPositions; // 0x0148(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsDefeatGoalConditionRow (Size=0x1D8, Align=0x8)
struct FStatisticsDefeatGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    uint8_t KillOrKnockdown; // 0x0014(0x0001)
    uint8_t TargetType; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    TArray<FString> TargetCampArr; // 0x0018(0x0010)
    TArray<FString> TargetTagArr; // 0x0028(0x0010)
    TArray<FString> AITargetNameClass; // 0x0038(0x0010)
    TArray<EInGameBattleClassType> BekillerBattleClassTypeList; // 0x0048(0x0010)
    TArray<int64_t> BekillerExpertIDList; // 0x0058(0x0010)
    TArray<ETeamIdentity> BekillerTeamIdentityList; // 0x0068(0x0010)
    TArray<EInGameBattleClassType> KillerBattleClassTypeList; // 0x0078(0x0010)
    TArray<int64_t> KillerExpertIDList; // 0x0088(0x0010)
    TArray<ETeamIdentity> KillerTeamIdentityList; // 0x0098(0x0010)
    TArray<uint32_t> KillBuffArr; // 0x00A8(0x0010)
    bool MustVehicleKill; // 0x00B8(0x0001)
    uint8_t DriverOrPassenger; // 0x00B9(0x0001)
    uint8_t Pad_01[0x6]; // 0x00BA(0x0006)
    TArray<int32_t> KillVehicleIDArr; // 0x00C0(0x0010)
    bool MustRevengeKill; // 0x00D0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00D1(0x0003)
    float Distance; // 0x00D4(0x0004)
    bool IsInsideDistance; // 0x00D8(0x0001)
    bool bInArea; // 0x00D9(0x0001)
    uint8_t IsWeaponAiming; // 0x00DA(0x0001)
    uint8_t LimitedMagazineNum; // 0x00DB(0x0001)
    bool IsComplexRule_Weapon; // 0x00DC(0x0001)
    uint8_t Pad_03[0x3]; // 0x00DD(0x0003)
    FString WeaponCondition; // 0x00E0(0x0010)
    FString UnWeaponCondition; // 0x00F0(0x0010)
    bool IsComplexRule_Equipment; // 0x0100(0x0001)
    uint8_t Pad_04[0x7]; // 0x0101(0x0007)
    FString EquipmentCondition; // 0x0108(0x0010)
    FString UnEquipmentCondition; // 0x0118(0x0010)
    bool IsComplexRule_GameItem; // 0x0128(0x0001)
    uint8_t Pad_05[0x7]; // 0x0129(0x0007)
    FString GameItemCondition; // 0x0130(0x0010)
    FString UnGameItemCondition; // 0x0140(0x0010)
    TArray<uint32_t> BuffIdArr; // 0x0150(0x0010)
    TArray<uint32_t> TargetBuffIdArr; // 0x0160(0x0010)
    TArray<float> TargetBuffTimeRequireArr; // 0x0170(0x0010)
    TArray<ELastHitPosition> HitPositions; // 0x0180(0x0010)
    TArray<uint8_t> TeamMemberNumArr; // 0x0190(0x0010)
    int32_t EquipmentPriceTargetType; // 0x01A0(0x0004)
    bool MustMoreThan; // 0x01A4(0x0001)
    uint8_t Pad_06[0x3]; // 0x01A5(0x0003)
    int32_t TotalEquipPrice; // 0x01A8(0x0004)
    uint8_t Pad_07[0x4]; // 0x01AC(0x0004)
    TArray<uint64_t> AmmoItemArray; // 0x01B0(0x0010)
    TArray<int32_t> EquipmentPriceGap; // 0x01C0(0x0010)
    int32_t RankMatchScore; // 0x01D0(0x0004)
    uint8_t Pad_08[0x4]; // 0x01D4(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsEscapeGoalConditionRow (Size=0x40, Align=0x8)
struct FStatisticsEscapeGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t GainValue; // 0x0018(0x0008)
    int32_t EscapeEventType; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    TArray<uint64_t> PlayerExitIdList; // 0x0028(0x0010)
    bool bJailBreak; // 0x0038(0x0001)
    uint8_t Pad_02[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsInteractGoalConditionRow (Size=0x68, Align=0x8)
struct FStatisticsInteractGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    uint8_t InteractorType; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    TArray<FName> InteractorSecondTypeNameArr; // 0x0018(0x0010)
    FString ExParams; // 0x0028(0x0010)
    bool bSpecifyOne; // 0x0038(0x0001)
    bool bInArea; // 0x0039(0x0001)
    bool bFirstInteract_All; // 0x003A(0x0001)
    bool bFirstInteract_Self; // 0x003B(0x0001)
    bool bNoRepeated; // 0x003C(0x0001)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
    TArray<uint64_t> ValidExpertIDList; // 0x0040(0x0010)
    int32_t ItemMinimumQuality; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    uint64_t ConsumeItemID; // 0x0058(0x0008)
    uint32_t ConsumeItemCount; // 0x0060(0x0004)
    uint32_t ConsumeItemTimes; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsSpecialKillGoalConditionRow (Size=0x28, Align=0x8)
struct FStatisticsSpecialKillGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    uint8_t TargetType; // 0x0014(0x0001)
    EStatisticsSpecialKillEvent SpecialKillEvent; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
    TArray<uint32_t> WeaponTypeList; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsTimeLimitGoalConditionRow (Size=0x28, Align=0x8)
struct FStatisticsTimeLimitGoalConditionRow : public FDescRowBase {
    int32_t ConditionID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t TargetGoalID; // 0x0018(0x0008)
    int32_t TimeLimit; // 0x0020(0x0004)
    bool bIsOnlyCanCompleteOne; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.StatisticsUseSkillGoalConditionRow (Size=0xC0, Align=0x8)
struct FStatisticsUseSkillGoalConditionRow : public FTableRowBase {
    int32_t ConditionID; // 0x0008(0x0004)
    uint32_t SkillId; // 0x000C(0x0004)
    TArray<uint32_t> SkillIdExArr; // 0x0010(0x0010)
    uint8_t SkillEvent; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    uint32_t CustomSkillEvent; // 0x0024(0x0004)
    bool bOnce; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    int32_t OnceRequiredCount; // 0x002C(0x0004)
    uint8_t TargetType; // 0x0030(0x0001)
    uint8_t CampType; // 0x0031(0x0001)
    uint8_t Pad_02[0x6]; // 0x0032(0x0006)
    TArray<FString> TargetCampArr; // 0x0038(0x0010)
    TArray<FString> TargetTagArr; // 0x0048(0x0010)
    TArray<FString> AITargetNameClass; // 0x0058(0x0010)
    bool bInArea; // 0x0068(0x0001)
    uint8_t Pad_03[0x7]; // 0x0069(0x0007)
    TArray<uint32_t> BuffIdArr; // 0x0070(0x0010)
    TArray<uint32_t> TargetBuffIdArr; // 0x0080(0x0010)
    bool bForbidSelfCoverBuff; // 0x0090(0x0001)
    uint8_t Pad_04[0x7]; // 0x0091(0x0007)
    TArray<uint64_t> AttackerValueIdArr; // 0x0098(0x0010)
    float ConsequentTimeLimit; // 0x00A8(0x0004)
    uint8_t Pad_05[0x4]; // 0x00AC(0x0004)
    TArray<float> FloatConditionArr; // 0x00B0(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SteamAchievement (Size=0x68, Align=0x8)
struct FSteamAchievement : public FDescRowBase {
    int64_t AchievementID; // 0x0010(0x0008)
    FText AchievementName; // 0x0018(0x0018)
    FText AchievementDesc; // 0x0030(0x0018)
    FString Statapiname; // 0x0048(0x0010)
    int32_t Maxvalue; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    int64_t Goalid; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreActivityConfig (Size=0x100, Align=0x8)
struct FStoreActivityConfig : public FDescRowBase {
    uint64_t ActivityID; // 0x0010(0x0008)
    FString ActivityName; // 0x0018(0x0010)
    FString Name; // 0x0028(0x0010)
    FString Desc; // 0x0038(0x0010)
    FString Details; // 0x0048(0x0010)
    TArray<FString> MallGiftConfigGoodsID; // 0x0058(0x0010)
    FString OnlineTime; // 0x0068(0x0010)
    FString OfflineTime; // 0x0078(0x0010)
    FSoftObjectPath BannerImage1; // 0x0088(0x0018)
    FSoftObjectPath BannerImage2; // 0x00A0(0x0018)
    FSoftObjectPath BannerImage3; // 0x00B8(0x0018)
    FSoftObjectPath BannerImage4; // 0x00D0(0x0018)
    FSoftObjectPath BannerImage5; // 0x00E8(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreBHDConfig (Size=0x98, Align=0x8)
struct FStoreBHDConfig : public FDescRowBase {
    uint64_t GoodsId; // 0x0010(0x0008)
    int32_t IsBHD; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText GiftName; // 0x0020(0x0018)
    FString OnlineTime; // 0x0038(0x0010)
    FString OfflineTime; // 0x0048(0x0010)
    int32_t IsDiscountIntensity; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    uint64_t BundleCurrencyType; // 0x0060(0x0008)
    uint64_t DisBundlePrice; // 0x0068(0x0008)
    uint64_t BundlePrice; // 0x0070(0x0008)
    FString Items; // 0x0078(0x0010)
    FString ItemsSortIndex; // 0x0088(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreCashAreaDiff (Size=0x40, Align=0x8)
struct FStoreCashAreaDiff : public FDescRowBase {
    uint64_t CountryID; // 0x0010(0x0008)
    FString CurrencySign; // 0x0018(0x0010)
    FString CurrencyShort; // 0x0028(0x0010)
    EPriceDisplayOrder ShowType; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    int32_t Precision; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreCharge (Size=0x20, Align=0x8)
struct FStoreCharge : public FDescRowBase {
    FString ImgPath; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreHotRecommendation (Size=0x188, Align=0x8)
struct FStoreHotRecommendation : public FDescRowBase {
    uint64_t TabId; // 0x0010(0x0008)
    uint64_t BannerType; // 0x0018(0x0008)
    uint64_t SortIndex; // 0x0020(0x0008)
    FText BannerName; // 0x0028(0x0018)
    FString OnlineTime; // 0x0040(0x0010)
    FString OfflineTime; // 0x0050(0x0010)
    int32_t IsDisplayCountdown; // 0x0060(0x0004)
    int32_t IsDiscountIntensity; // 0x0064(0x0004)
    uint64_t BundleCurrencyType; // 0x0068(0x0008)
    uint64_t DisBundlePrice; // 0x0070(0x0008)
    uint64_t BundlePrice; // 0x0078(0x0008)
    FString BundleItem; // 0x0080(0x0010)
    FString ItemsSortIndex; // 0x0090(0x0010)
    FString IamgeSourceSmall; // 0x00A0(0x0010)
    FString IamgeSourceBig; // 0x00B0(0x0010)
    FString ImageSourceLogo; // 0x00C0(0x0010)
    FString JumpTo; // 0x00D0(0x0010)
    FString MoviesRowName; // 0x00E0(0x0010)
    int32_t MoviesAuto; // 0x00F0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00F4(0x0004)
    FString BGVideoName; // 0x00F8(0x0010)
    FString GainThemeBundle; // 0x0108(0x0010)
    float GainBundleDelayTime; // 0x0118(0x0004)
    uint8_t Pad_01[0x4]; // 0x011C(0x0004)
    FSoftObjectPath WbpPath; // 0x0120(0x0018)
    FString IamgeSourceSmall_CDN_Mobile; // 0x0138(0x0010)
    FString IamgeSourceBig_CDN_Mobile; // 0x0148(0x0010)
    FString ImageSourceLogo_CDN_CN_Mobile; // 0x0158(0x0010)
    FString ImageSourceLogo_CDN_EN_Mobile; // 0x0168(0x0010)
    FString WbpImagePath_CDN; // 0x0178(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreItem (Size=0x108, Align=0x8)
struct FStoreItem : public FDescRowBase {
    uint64_t ShopID; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    int32_t NameSort; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FText TitleName; // 0x0038(0x0018)
    int32_t MainTabId; // 0x0050(0x0004)
    int32_t SubTabId; // 0x0054(0x0004)
    FString ImgPath; // 0x0058(0x0010)
    FString AvatarId; // 0x0068(0x0010)
    bool bAvatarWithSuit; // 0x0078(0x0001)
    uint8_t Pad_01[0x7]; // 0x0079(0x0007)
    uint64_t BaseItemId; // 0x0080(0x0008)
    FText Desc; // 0x0088(0x0018)
    FText BpTechTips; // 0x00A0(0x0018)
    FText DyeTips; // 0x00B8(0x0018)
    FText DesignerStory; // 0x00D0(0x0018)
    FText BoxDescText; // 0x00E8(0x0018)
    int32_t OnceLimitNum; // 0x0100(0x0004)
    uint8_t Pad_02[0x4]; // 0x0104(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreLNEventProb (Size=0x30, Align=0x8)
struct FStoreLNEventProb : public FDescRowBase {
    uint64_t IndexID; // 0x0010(0x0008)
    FSoftObjectPath ItemBuyBg; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreLNEventReward (Size=0x80, Align=0x8)
struct FStoreLNEventReward : public FDescRowBase {
    uint64_t IndexID; // 0x0010(0x0008)
    FText RewardName; // 0x0018(0x0018)
    uint64_t IsGreat; // 0x0030(0x0008)
    uint64_t IsNew; // 0x0038(0x0008)
    FString ItemCardBg; // 0x0040(0x0010)
    FSoftObjectPath ItemBuyBg; // 0x0050(0x0018)
    FSoftObjectPath ImageSourceLogo; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreLNGoodsBack (Size=0x50, Align=0x8)
struct FStoreLNGoodsBack : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    uint64_t IsGreat; // 0x0018(0x0008)
    uint64_t IsNew; // 0x0020(0x0008)
    FString ItemBg; // 0x0028(0x0010)
    FSoftObjectPath ImageSourceLogo; // 0x0038(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreLNTabInfo (Size=0x70, Align=0x8)
struct FStoreLNTabInfo : public FDescRowBase {
    uint64_t LuckyNestId; // 0x0010(0x0008)
    FText Rules; // 0x0018(0x0018)
    FString BgMediaRes; // 0x0030(0x0010)
    FText NewGoodsRules; // 0x0040(0x0018)
    FSoftObjectPath TabIcon; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreLottery (Size=0x168, Align=0x8)
struct FStoreLottery : public FDescRowBase {
    uint64_t LotteryId; // 0x0010(0x0008)
    FText LotteryName; // 0x0018(0x0018)
    uint64_t LotteryType; // 0x0030(0x0008)
    FString BeginTime; // 0x0038(0x0010)
    FString EndTime; // 0x0048(0x0010)
    FString MusicName; // 0x0058(0x0010)
    int32_t IsDisplayCountdown; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    uint64_t MandelItemId; // 0x0070(0x0008)
    uint64_t LotteryKeyId; // 0x0078(0x0008)
    FString MoviesRowName; // 0x0080(0x0010)
    int32_t MoviesAuto; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    FText LotteryText1; // 0x0098(0x0018)
    FText LotteryText2; // 0x00B0(0x0018)
    FString VedioGreat; // 0x00C8(0x0010)
    FString VedioNormal; // 0x00D8(0x0010)
    bool PassVideoNormal; // 0x00E8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00E9(0x0007)
    FString LotteryIcon; // 0x00F0(0x0010)
    FSoftObjectPath ImageSourceLogo; // 0x0100(0x0018)
    FString DetailBg; // 0x0118(0x0010)
    FSoftObjectPath LotteryUIName; // 0x0128(0x0018)
    FSoftObjectPath LotteryImagePath; // 0x0140(0x0018)
    FString BGVideoName; // 0x0158(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreMainTab (Size=0x90, Align=0x8)
struct FStoreMainTab : public FDescRowBase {
    uint64_t Index; // 0x0010(0x0008)
    FString TabID; // 0x0018(0x0010)
    int32_t SortIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FText TabName; // 0x0030(0x0018)
    FString TabIcon; // 0x0048(0x0010)
    FString SubTabList; // 0x0058(0x0010)
    bool UseCollabData; // 0x0068(0x0001)
    uint8_t Pad_01[0x7]; // 0x0069(0x0007)
    FString TabMedia; // 0x0070(0x0010)
    FString TransBp; // 0x0080(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreMallGiftConfig (Size=0x118, Align=0x8)
struct FStoreMallGiftConfig : public FDescRowBase {
    uint64_t GoodsId; // 0x0010(0x0008)
    uint64_t SortIndex; // 0x0018(0x0008)
    int32_t IsBlocked; // 0x0020(0x0004)
    int32_t GoodsType; // 0x0024(0x0004)
    int32_t LimitType; // 0x0028(0x0004)
    int32_t LimitAmount; // 0x002C(0x0004)
    FString OnlineTime; // 0x0030(0x0010)
    FString OfflineTime; // 0x0040(0x0010)
    int32_t IsDisplayCountdown; // 0x0050(0x0004)
    int32_t IsDiscountIntensity; // 0x0054(0x0004)
    FText GiftName; // 0x0058(0x0018)
    FString Items; // 0x0070(0x0010)
    FString ItemsSortIndex; // 0x0080(0x0010)
    uint64_t CurrencyType; // 0x0090(0x0008)
    uint64_t Price; // 0x0098(0x0008)
    uint64_t PricePreDis; // 0x00A0(0x0008)
    float Discount; // 0x00A8(0x0004)
    int32_t IsCash; // 0x00AC(0x0004)
    FString ExternalItemNumber; // 0x00B0(0x0010)
    FString ExternalItemNumberSteam; // 0x00C0(0x0010)
    FString AppleItemID; // 0x00D0(0x0010)
    FString GoogleItemID; // 0x00E0(0x0010)
    FString PcItemID; // 0x00F0(0x0010)
    FString IamgeSource; // 0x0100(0x0010)
    int32_t UpType; // 0x0110(0x0004)
    uint8_t Pad_00[0x4]; // 0x0114(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.StorePVConfig (Size=0x30, Align=0x8)
struct FStorePVConfig : public FDescRowBase {
    FString MediaName; // 0x0010(0x0010)
    TArray<FString> ItemIdList; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StorePaymentRestriction (Size=0x48, Align=0x8)
struct FStorePaymentRestriction : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    uint64_t Level; // 0x0018(0x0008)
    uint64_t SOLNum; // 0x0020(0x0008)
    uint64_t MPNum; // 0x0028(0x0008)
    uint64_t CoordinatingRelationship; // 0x0030(0x0008)
    FString LimitType; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreSubTab (Size=0x48, Align=0x8)
struct FStoreSubTab : public FDescRowBase {
    uint64_t Index; // 0x0010(0x0008)
    FString SubTabID; // 0x0018(0x0010)
    int32_t SortIndex; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString CurrencyColumn; // 0x0030(0x0010)
    bool IsExpanded; // 0x0040(0x0001)
    bool ShowTimeLimitCoin; // 0x0041(0x0001)
    uint8_t Pad_01[0x6]; // 0x0042(0x0006)
};

// ScriptStruct /Script/DFMGlobalDefines.StoreTab (Size=0x58, Align=0x8)
struct FStoreTab : public FDescRowBase {
    int32_t TabId; // 0x0010(0x0004)
    int32_t MainTabId; // 0x0014(0x0004)
    int32_t SubTabId; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FText MainTabName; // 0x0020(0x0018)
    FText SubTabName; // 0x0038(0x0018)
    int32_t SubTabOrder; // 0x0050(0x0004)
    bool bHide; // 0x0054(0x0001)
    uint8_t Pad_01[0x3]; // 0x0055(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.StoryDialogRow (Size=0x40, Align=0x8)
struct FStoryDialogRow : public FTableRowBase {
    int64_t DialogID; // 0x0008(0x0008)
    int64_t TraderID; // 0x0010(0x0008)
    int64_t SpeakerID; // 0x0018(0x0008)
    FText Content; // 0x0020(0x0018)
    int64_t NextID; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.SubLevelConfig (Size=0x18, Align=0x8)
struct FSubLevelConfig : public FTableRowBase {
    TArray<FOpSubLevel> LevelNames; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SubmitItemCondition (Size=0x40, Align=0x8)
struct FSubmitItemCondition {
    TArray<FString> TargetItemIDs; // 0x0000(0x0010)
    TArray<FString> TargetItemIdPrefixes; // 0x0010(0x0010)
    TArray<int32_t> ItemTypeList; // 0x0020(0x0010)
    int32_t RequiredCount; // 0x0030(0x0004)
    float MinWeight; // 0x0034(0x0004)
    int32_t MinValue; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SubmitItemInfo (Size=0x30, Align=0x8)
struct FSubmitItemInfo {
    FString ItemID; // 0x0000(0x0010)
    FString ItemGID; // 0x0010(0x0010)
    int32_t ItemType; // 0x0020(0x0004)
    float Weight; // 0x0024(0x0004)
    int32_t Value; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SubmitItemResult (Size=0x20, Align=0x8)
struct FSubmitItemResult {
    int32_t RequiredCount; // 0x0000(0x0004)
    int32_t MatchedCount; // 0x0004(0x0004)
    int32_t SubmittedCount; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FSubmitItemInfo> SubmittedItems; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.SystemEntryPriorityConfig (Size=0x30, Align=0x8)
struct FSystemEntryPriorityConfig : public FDescRowBase {
    FString SystemEntryID; // 0x0010(0x0010)
    int32_t CNPriority; // 0x0020(0x0004)
    int32_t WWPriority; // 0x0024(0x0004)
    int32_t GAPriority; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.SystemMail (Size=0x120, Align=0x8)
struct FSystemMail : public FTableRowBase {
    int64_t MailID; // 0x0008(0x0008)
    FText Sender; // 0x0010(0x0018)
    FText Title; // 0x0028(0x0018)
    int64_t AvatarID; // 0x0040(0x0008)
    FText Content; // 0x0048(0x0018)
    int32_t MailType; // 0x0060(0x0004)
    int32_t AutoDelete; // 0x0064(0x0004)
    FString HyperLink; // 0x0068(0x0010)
    FString HyperLinkTitle; // 0x0078(0x0010)
    FString HyperLinkURL; // 0x0088(0x0010)
    int32_t ExpirationTime; // 0x0098(0x0004)
    int32_t AttachmentExpirationTime; // 0x009C(0x0004)
    int64_t Attachment1ItemID; // 0x00A0(0x0008)
    int32_t Attachment1Num; // 0x00A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00AC(0x0004)
    int64_t Attachment2ItemID; // 0x00B0(0x0008)
    int32_t Attachment2Num; // 0x00B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
    int64_t Attachment3ItemID; // 0x00C0(0x0008)
    int32_t Attachment3Num; // 0x00C8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00CC(0x0004)
    int64_t Attachment4ItemID; // 0x00D0(0x0008)
    int32_t Attachment4Num; // 0x00D8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00DC(0x0004)
    int64_t Attachment5ItemID; // 0x00E0(0x0008)
    int32_t Attachment5Num; // 0x00E8(0x0004)
    uint8_t Pad_04[0x4]; // 0x00EC(0x0004)
    int64_t Attachment6ItemID; // 0x00F0(0x0008)
    int32_t Attachment6Num; // 0x00F8(0x0004)
    uint8_t Pad_05[0x4]; // 0x00FC(0x0004)
    int64_t Attachment7ItemID; // 0x0100(0x0008)
    int32_t Attachment7Num; // 0x0108(0x0004)
    uint8_t Pad_06[0x4]; // 0x010C(0x0004)
    int64_t Attachment8ItemID; // 0x0110(0x0008)
    int32_t Attachment8Num; // 0x0118(0x0004)
    uint8_t Pad_07[0x4]; // 0x011C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TDMMapConfig (Size=0x178, Align=0x8)
struct FTDMMapConfig : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    int32_t DefaultMode; // 0x000C(0x0004)
    int32_t GroupID; // 0x0010(0x0004)
    int32_t MapCategoryID; // 0x0014(0x0004)
    int32_t MatchModeID; // 0x0018(0x0004)
    int32_t GroupMapSelectType; // 0x001C(0x0004)
    int32_t Priority; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText ModeName; // 0x0028(0x0018)
    FText ModeDesc; // 0x0040(0x0018)
    FString ModeThumbnail; // 0x0058(0x0010)
    FText MapName; // 0x0068(0x0018)
    FText MapDesc; // 0x0080(0x0018)
    FString MapThumbnail; // 0x0098(0x0010)
    FText ModeRuleDesc; // 0x00A8(0x0018)
    uint8_t AddMemberType : 1; // 0x00C0 (bit 0, mask 0x01)
    uint8_t Available : 1; // 0x00C0 (bit 1, mask 0x02)
    uint8_t Open : 1; // 0x00C0 (bit 2, mask 0x04)
    uint8_t Pad_01[0x7]; // 0x00C1(0x0007)
    FString OpenTime; // 0x00C8(0x0010)
    FString CloseTime; // 0x00D8(0x0010)
    FString WeeklyTime; // 0x00E8(0x0010)
    FString DayTime; // 0x00F8(0x0010)
    int32_t ModePlayerLevel; // 0x0108(0x0004)
    uint8_t IsTournement : 1; // 0x010C (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x010D(0x0003)
    int32_t GroupType; // 0x0110(0x0004)
    uint8_t Pad_03[0x4]; // 0x0114(0x0004)
    FText ModeLabel; // 0x0118(0x0018)
    FText MapLabel; // 0x0130(0x0018)
    TArray<FText> ModeNameLabel; // 0x0148(0x0010)
    FText CategoryName; // 0x0158(0x0018)
    bool IfRemind; // 0x0170(0x0001)
    uint8_t Pad_04[0x7]; // 0x0171(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.TDMMapConstant (Size=0x28, Align=0x8)
struct FTDMMapConstant : public FTableRowBase {
    FName Wariable; // 0x0008(0x0008)
    FText Value; // 0x0010(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TDMMapConstantStr (Size=0x20, Align=0x8)
struct FTDMMapConstantStr : public FTableRowBase {
    FName Key; // 0x0008(0x0008)
    FString Value; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TDMMapIconConfig (Size=0x70, Align=0x8)
struct FTDMMapIconConfig : public FTableRowBase {
    FName ID; // 0x0008(0x0008)
    FSoftObjectPath Value; // 0x0010(0x0018)
    FSoftObjectPath Value2; // 0x0028(0x0018)
    FSoftObjectPath Value3; // 0x0040(0x0018)
    bool IsSmall; // 0x0058(0x0001)
    bool UseCDN; // 0x0059(0x0001)
    uint8_t Pad_00[0x6]; // 0x005A(0x0006)
    FString CDNUrl; // 0x0060(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TDMMapResourceConfig (Size=0x88, Align=0x8)
struct FTDMMapResourceConfig : public FTableRowBase {
    int32_t ID; // 0x0008(0x0004)
    int32_t GameRule; // 0x000C(0x0004)
    FString Desc; // 0x0010(0x0010)
    int32_t MatchSubMode; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FSoftObjectPath ButtonThumbnailHD; // 0x0028(0x0018)
    FSoftObjectPath ButtonThumbnail; // 0x0040(0x0018)
    TArray<FString> HeroBan; // 0x0058(0x0010)
    TArray<FString> HeroOnly; // 0x0068(0x0010)
    TArray<int64_t> MatchModeID; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TDMMapTextConfig (Size=0x30, Align=0x8)
struct FTDMMapTextConfig : public FTableRowBase {
    FName ID; // 0x0008(0x0008)
    FText Value; // 0x0010(0x0018)
    bool IfRemind; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.TLogDefinition (Size=0x28, Align=0x8)
struct FTLogDefinition : public FDescRowBase {
    FName TLogName; // 0x0010(0x0008)
    int32_t MaxSendNum; // 0x0018(0x0004)
    int32_t MaxWaitSendNum; // 0x001C(0x0004)
    int32_t ClientMaxSendNum; // 0x0020(0x0004)
    int32_t ClientMaxWaitSendNum; // 0x0024(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TODConfig (Size=0xA0, Align=0x8)
struct FTODConfig : public FDescRowBase {
    int32_t TODId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    int32_t DuringTime; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText Desc; // 0x0038(0x0018)
    int32_t WeatherId; // 0x0050(0x0004)
    int32_t EventId; // 0x0054(0x0004)
    FText DescSidebar; // 0x0058(0x0018)
    int32_t IfHerotod; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    FString WeatherIconPath; // 0x0078(0x0010)
    FText Temperature; // 0x0088(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TXAchievement (Size=0xA0, Align=0x8)
struct FTXAchievement : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    FText Name; // 0x0010(0x0018)
    FText Desc; // 0x0028(0x0018)
    int32_t Order; // 0x0040(0x0004)
    int32_t Model; // 0x0044(0x0004)
    int64_t Heroid; // 0x0048(0x0008)
    TArray<int64_t> Titleid; // 0x0050(0x0010)
    TArray<int64_t> MissionSOL; // 0x0060(0x0010)
    TArray<int64_t> MissionBR; // 0x0070(0x0010)
    int32_t Hide; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
    FText MissionText; // 0x0088(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TalentDataRow (Size=0xF0, Align=0x8)
struct FTalentDataRow : public FDescRowBase {
    FName TalentId; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
    TSet<FName> Professions; // 0x0048(0x0050)
    TSoftObjectPtr<UPaperSprite> Icon; // 0x0098(0x0028)
    int32_t TimeType; // 0x00C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00C4(0x0004)
    TArray<uint32_t> AttributeOperateIDArray; // 0x00C8(0x0010)
    TArray<uint32_t> BuffIDArray; // 0x00D8(0x0010)
    int32_t SkillID; // 0x00E8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00EC(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TalentInfo (Size=0x80, Align=0x8)
struct FTalentInfo : public FDescRowBase {
    int64_t TalentID; // 0x0010(0x0008)
    int64_t ArmedForceID; // 0x0018(0x0008)
    FText Name; // 0x0020(0x0018)
    FText Desc; // 0x0038(0x0018)
    FString Icon; // 0x0050(0x0010)
    int64_t MPActiveSkillID; // 0x0060(0x0008)
    int64_t MPPassiveSkillID; // 0x0068(0x0008)
    int64_t SOLActiveSkillID; // 0x0070(0x0008)
    int64_t SOLPassiveSkillID; // 0x0078(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.TargetQueryContext (Size=0x50, Align=0x8)
struct FTargetQueryContext {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
    TArray<AActor*> ForcedIgnoreActors; // 0x0030(0x0010)
    UWorld* World; // 0x0040(0x0008)
    uint8_t Pad_01[0x8]; // 0x0048(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.TeamConstructTemplate (Size=0x40, Align=0x8)
struct FTeamConstructTemplate : public FTableRowBase {
    int32_t Index; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t Priority; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    int32_t CQBNum; // 0x0030(0x0004)
    int32_t MedicNum; // 0x0034(0x0004)
    int32_t VehicleNum; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TeamMessage (Size=0x38, Align=0x8)
struct FTeamMessage : public FDescRowBase {
    FName RowName; // 0x0010(0x0008)
    EMessagetype Type; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    FText Message; // 0x0020(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TeamSize (Size=0x28, Align=0x8)
struct FTeamSize : public FDescRowBase {
    int32_t TeamSizeId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString TeamSizeName; // 0x0018(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TeammateStateInfo (Size=0x48, Align=0x8)
struct FTeammateStateInfo {
    TSoftObjectPtr<UObject> TeammateStateIconPath; // 0x0000(0x0028)
    FLinearColor MaskColor; // 0x0028(0x0010)
    FLinearColor ProgressBarColor; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TeammateUIConfigRow (Size=0x200, Align=0x8)
struct FTeammateUIConfigRow : public FTableRowBase {
    EDFMGamePlayMode DFMGamePlayMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TMap<ETeammateState, FTeammateStateInfo> TeammateStateInfoMap; // 0x0010(0x0050)
    TMap<int32_t, TSoftObjectPtr<UObject>> PlayerGamePlayStateIconMap; // 0x0060(0x0050)
    TMap<EInGameBattleClassType, TSoftObjectPtr<UObject>> InGameBattleClassType; // 0x00B0(0x0050)
    TMap<uint64_t, TSoftObjectPtr<UObject>> HeroAvatarMobile; // 0x0100(0x0050)
    TMap<uint64_t, TSoftObjectPtr<UObject>> HeroAvatarHD; // 0x0150(0x0050)
    TArray<TSoftObjectPtr<UObject>> PlayerIndexIcon; // 0x01A0(0x0010)
    TMap<EPlayerRelationShipType, FLinearColor> PlayerRelationShipColorMap; // 0x01B0(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.ThemeBackgroundData (Size=0x48, Align=0x8)
struct FThemeBackgroundData : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t BundleThemeId; // 0x0018(0x0008)
    TArray<int64_t> CollectionWeaponIds; // 0x0020(0x0010)
    FSoftObjectPath SceneBGPath; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.ThemeTabConfig (Size=0x80, Align=0x8)
struct FThemeTabConfig : public FDescRowBase {
    uint64_t ThemeId; // 0x0010(0x0008)
    FText ThemeTabName; // 0x0018(0x0018)
    FString ThemeTabOn; // 0x0030(0x0010)
    FString ThemeTabOff; // 0x0040(0x0010)
    FString ThemeTabMedia; // 0x0050(0x0010)
    FString MainTabIcon; // 0x0060(0x0010)
    FString SubTabIcon; // 0x0070(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ThreeInspectAnim (Size=0xF0, Align=0x8)
struct FThreeInspectAnim {
    UAnimSequenceBase* ThreeAnim_Start; // 0x0000(0x0008)
    UAnimSequenceBase* ThreeAnim_Loop; // 0x0008(0x0008)
    UAnimSequenceBase* ThreeAnim_Stop; // 0x0010(0x0008)
    UAnimSequenceBase* ThreeAnim_StartItem; // 0x0018(0x0008)
    UAnimSequenceBase* ThreeAnim_LoopItem; // 0x0020(0x0008)
    UAnimSequenceBase* ThreeAnim_StopItem; // 0x0028(0x0008)
    UBlendSpaceBase* ThreeAnim_AO; // 0x0030(0x0008)
    UBlendSpaceBase* ThreeAnim_AO_TPPProne; // 0x0038(0x0008)
    TSubclassOf<UObject> ItemAnimInstanceClass; // 0x0040(0x0008)
    UAnimSequenceBase* FPPThreeAnim_Start; // 0x0048(0x0008)
    UAnimSequenceBase* FPPThreeAnim_Loop; // 0x0050(0x0008)
    UAnimSequenceBase* FPPThreeAnim_Stop; // 0x0058(0x0008)
    UAnimSequenceBase* TPPThreeAnim_Start; // 0x0060(0x0008)
    UAnimSequenceBase* TPPThreeAnim_Loop; // 0x0068(0x0008)
    UAnimSequenceBase* TPPThreeAnim_Stop; // 0x0070(0x0008)
    UAnimSequenceBase* TakePoker1PAnim_1ST; // 0x0078(0x0008)
    UAnimSequenceBase* TakePoker3PAnim_1ST; // 0x0080(0x0008)
    UAnimSequenceBase* TakePoker3PAnim_Prone_1ST; // 0x0088(0x0008)
    UAnimSequenceBase* TakePoker1PAnim; // 0x0090(0x0008)
    UAnimSequenceBase* TakePoker3PAnim; // 0x0098(0x0008)
    UAnimSequenceBase* TakePoker3PAnim_Prone; // 0x00A0(0x0008)
    UAnimSequenceBase* HoldPoker1PAnim; // 0x00A8(0x0008)
    UAnimSequenceBase* HoldPoker3PAnim; // 0x00B0(0x0008)
    UAnimSequenceBase* HoldPoker3PAnim_Prone; // 0x00B8(0x0008)
    UAnimSequenceBase* DiscardPoker1PAnim; // 0x00C0(0x0008)
    UAnimSequenceBase* DiscardPoker3PAnim; // 0x00C8(0x0008)
    UAnimSequenceBase* DiscardPoker3PAnim_Prone; // 0x00D0(0x0008)
    UAnimSequenceBase* PickupPoker1PAnim; // 0x00D8(0x0008)
    UAnimSequenceBase* PickupPoker3PAnim; // 0x00E0(0x0008)
    UAnimSequenceBase* PickupPoker3PAnim_Prone; // 0x00E8(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.TipsConfig (Size=0x68, Align=0x8)
struct FTipsConfig : public FDescRowBase {
    int32_t TipsId; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TSoftObjectPtr<UPaperSprite> TitleIconPath; // 0x0018(0x0028)
    FText Title; // 0x0040(0x0018)
    TArray<FText> Texts; // 0x0058(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.ToolConfigRow (Size=0x20, Align=0x8)
struct FToolConfigRow : public FDescRowBase {
    uint64_t ItemId; // 0x0010(0x0008)
    int32_t MaxUseCount; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentParameter (Size=0x48, Align=0x8)
struct FTournamentParameter : public FDescRowBase {
    FString Variable; // 0x0010(0x0010)
    FString Desc; // 0x0020(0x0010)
    FText Value; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentRewards (Size=0x60, Align=0x8)
struct FTournamentRewards : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t SeasonID; // 0x0014(0x0004)
    int32_t TierID; // 0x0018(0x0004)
    int32_t RewardConditionType; // 0x001C(0x0004)
    int32_t RewardConditionPar; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText RewardConditionDes; // 0x0028(0x0018)
    TArray<FString> Rewards; // 0x0040(0x0010)
    TArray<FString> SeasonRewards; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentScore (Size=0x58, Align=0x8)
struct FTournamentScore : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t TeriaryID; // 0x0014(0x0004)
    FText Desc; // 0x0018(0x0018)
    int32_t MinimumAbility; // 0x0030(0x0004)
    int32_t ProductPara; // 0x0034(0x0004)
    int32_t OffsetPara; // 0x0038(0x0004)
    int32_t AveragePara; // 0x003C(0x0004)
    float StandardPara; // 0x0040(0x0004)
    float VerticalOffsetPara; // 0x0044(0x0004)
    int32_t MapID; // 0x0048(0x0004)
    int32_t UpperLimit; // 0x004C(0x0004)
    int32_t LowerLimit; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentSeason (Size=0x158, Align=0x8)
struct FTournamentSeason : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString StartTime; // 0x0018(0x0010)
    FString EndTime; // 0x0028(0x0010)
    FString UIStartTime; // 0x0038(0x0010)
    FString UIEndTime; // 0x0048(0x0010)
    int32_t TimeDisplayDigit; // 0x0058(0x0004)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    FString StopMatchTime; // 0x0060(0x0010)
    FText Name; // 0x0070(0x0018)
    FText SeasonDescription; // 0x0088(0x0018)
    FText Description; // 0x00A0(0x0018)
    FSoftObjectPath BackgroundPic; // 0x00B8(0x0018)
    FSoftObjectPath SeasonBeginAnimation; // 0x00D0(0x0018)
    FSoftObjectPath InterfaceAnimation; // 0x00E8(0x0018)
    FText RankPopupExplainTips; // 0x0100(0x0018)
    FText TitleExplainTips; // 0x0118(0x0018)
    FString CoreAward; // 0x0130(0x0010)
    int32_t CoreTier; // 0x0140(0x0004)
    uint8_t Pad_02[0x4]; // 0x0144(0x0004)
    FString CoreAwardPicture; // 0x0148(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentTier (Size=0x108, Align=0x8)
struct FTournamentTier : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText Name; // 0x0018(0x0018)
    int32_t TierTypeID; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FText Type; // 0x0038(0x0018)
    int32_t SubID; // 0x0050(0x0004)
    uint8_t Pad_02[0x4]; // 0x0054(0x0004)
    TArray<int32_t> SeasonID; // 0x0058(0x0010)
    int32_t MinPoint; // 0x0068(0x0004)
    int32_t StarsDivided; // 0x006C(0x0004)
    int32_t BadgeBlueprint; // 0x0070(0x0004)
    uint8_t Pad_03[0x4]; // 0x0074(0x0004)
    FSoftObjectPath BadgeModel; // 0x0078(0x0018)
    FSoftObjectPath BadgeIcon; // 0x0090(0x0018)
    FSoftObjectPath BadgeIconThumbnail; // 0x00A8(0x0018)
    FSoftObjectPath BadgeMinIcon; // 0x00C0(0x0018)
    FSoftObjectPath BadgeMinIconThumbnail; // 0x00D8(0x0018)
    FSoftObjectPath BadgeTransitionAnimation; // 0x00F0(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentTitle (Size=0x70, Align=0x8)
struct FTournamentTitle : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText TitleName; // 0x0018(0x0018)
    int32_t Weapon; // 0x0030(0x0004)
    int32_t Tactical; // 0x0034(0x0004)
    int32_t Vehicle; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FSoftObjectPath Icon; // 0x0040(0x0018)
    FSoftObjectPath Border; // 0x0058(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TournamentWordParameter (Size=0x48, Align=0x8)
struct FTournamentWordParameter : public FDescRowBase {
    FString Variable; // 0x0010(0x0010)
    FString Desc; // 0x0020(0x0010)
    FText Value; // 0x0030(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.TraderGiftInfo (Size=0xA8, Align=0x8)
struct FTraderGiftInfo : public FDescRowBase {
    int64_t ItemID; // 0x0010(0x0008)
    FText Name; // 0x0018(0x0018)
    bool CanBeGift; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FString Trader1; // 0x0038(0x0010)
    FString Trader2; // 0x0048(0x0010)
    FString Trader3; // 0x0058(0x0010)
    FString Trader4; // 0x0068(0x0010)
    FString Trader5; // 0x0078(0x0010)
    FString Trader6; // 0x0088(0x0010)
    FString Trader7; // 0x0098(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TraderInfo (Size=0x190, Align=0x8)
struct FTraderInfo : public FDescRowBase {
    int64_t TraderID; // 0x0010(0x0008)
    FText TraderName; // 0x0018(0x0018)
    FText TraderTitle; // 0x0030(0x0018)
    bool IsFishingTrader; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    FText TraderCenterType; // 0x0050(0x0018)
    FText TraderTypeNameList; // 0x0068(0x0018)
    FString TraderTypeIDList; // 0x0080(0x0010)
    FString TraderIconPath; // 0x0090(0x0010)
    FText TraderDesc; // 0x00A0(0x0018)
    FString DefaultSlot; // 0x00B8(0x0010)
    FString AllMatchSlots; // 0x00C8(0x0010)
    FString UnlockRepLv; // 0x00D8(0x0010)
    int32_t PlayerLv1Lv; // 0x00E8(0x0004)
    int32_t PlayerLv2Lv; // 0x00EC(0x0004)
    int32_t PlayerLv3Lv; // 0x00F0(0x0004)
    int32_t PlayerLv4Lv; // 0x00F4(0x0004)
    int32_t PlayerLv1Credit; // 0x00F8(0x0004)
    int32_t PlayerLv2Credit; // 0x00FC(0x0004)
    int32_t PlayerLv3Credit; // 0x0100(0x0004)
    int32_t PlayerLv4Credit; // 0x0104(0x0004)
    int32_t LvN1Favorability; // 0x0108(0x0004)
    int32_t LvN2Favorability; // 0x010C(0x0004)
    int32_t LvN3Favorability; // 0x0110(0x0004)
    int32_t LvN4Favorability; // 0x0114(0x0004)
    int32_t LvN5Favorability; // 0x0118(0x0004)
    int32_t Lv0Favorability; // 0x011C(0x0004)
    int32_t Lv1Favorability; // 0x0120(0x0004)
    int32_t Lv2Favorability; // 0x0124(0x0004)
    int32_t Lv3Favorability; // 0x0128(0x0004)
    int32_t Lv4Favorability; // 0x012C(0x0004)
    int32_t Lv5Favorability; // 0x0130(0x0004)
    float LvN1FavDiscount; // 0x0134(0x0004)
    float LvN2FavDiscount; // 0x0138(0x0004)
    float LvN3FavDiscount; // 0x013C(0x0004)
    float LvN4FavDiscount; // 0x0140(0x0004)
    float LvN5FavDiscount; // 0x0144(0x0004)
    float Lv0FavDiscount; // 0x0148(0x0004)
    float Lv1FavDiscount; // 0x014C(0x0004)
    float Lv2FavDiscount; // 0x0150(0x0004)
    float Lv3FavDiscount; // 0x0154(0x0004)
    float Lv4FavDiscount; // 0x0158(0x0004)
    float Lv5FavDiscount; // 0x015C(0x0004)
    int32_t Lv2FavDropPoolID; // 0x0160(0x0004)
    float Lv2FavGiftProb; // 0x0164(0x0004)
    int32_t Lv2FavGiftTimes; // 0x0168(0x0004)
    int32_t Lv3FavDropPoolID; // 0x016C(0x0004)
    float Lv3FavGiftProb; // 0x0170(0x0004)
    int32_t Lv3FavGiftTimes; // 0x0174(0x0004)
    int32_t Lv4FavDropPoolID; // 0x0178(0x0004)
    float Lv4FavGiftProb; // 0x017C(0x0004)
    int32_t Lv4FavGiftTimes; // 0x0180(0x0004)
    int32_t Lv5FavDropPoolID; // 0x0184(0x0004)
    float Lv5FavGiftProb; // 0x0188(0x0004)
    int32_t Lv5FavGiftTimes; // 0x018C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TraderPageInfo (Size=0x70, Align=0x8)
struct FTraderPageInfo : public FDescRowBase {
    int32_t PageID; // 0x0010(0x0004)
    int32_t TraderId; // 0x0014(0x0004)
    int32_t ExchangeType; // 0x0018(0x0004)
    int32_t LabelNo1; // 0x001C(0x0004)
    int32_t LabelNo2; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FText LabelNo1Name; // 0x0028(0x0018)
    FText LabelNo2Name; // 0x0040(0x0018)
    FString LabelNo2Icon; // 0x0058(0x0010)
    int32_t PageOrder; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TraderPageMainInfo (Size=0x40, Align=0x8)
struct FTraderPageMainInfo : public FDescRowBase {
    int32_t LabelNo1; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText LabelNo1Name; // 0x0018(0x0018)
    FString LabelNo1Icon; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TraderSectorTypeInfo (Size=0x48, Align=0x8)
struct FTraderSectorTypeInfo : public FDescRowBase {
    int64_t TraderSectorID; // 0x0010(0x0008)
    int64_t QualityID; // 0x0018(0x0008)
    FText TraderSectorTypeName; // 0x0020(0x0018)
    FString TraderSectorTypeKey; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TraderTypeInfo (Size=0x40, Align=0x8)
struct FTraderTypeInfo : public FDescRowBase {
    int64_t TraderTypeID; // 0x0010(0x0008)
    FText TraderTypeName; // 0x0018(0x0018)
    FString TraderTypeIconPath; // 0x0030(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.TreasurePackItemList (Size=0x18, Align=0x8)
struct FTreasurePackItemList : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.TrialsArchiveRow (Size=0x20, Align=0x8)
struct FTrialsArchiveRow : public FDescRowBase {
    uint32_t MatchSequence; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    uint64_t ItemID; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.TrialsConfig (Size=0x20, Align=0x4)
struct FTrialsConfig {
    bool bDelayStart; // 0x0000(0x0001)
    bool bRandomDelayStart; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t DelayStartTimeMin; // 0x0004(0x0004)
    int32_t DelayStartTimeMax; // 0x0008(0x0004)
    int32_t DefaultDelayStartTime; // 0x000C(0x0004)
    int32_t DelayStartTimeAfterReset; // 0x0010(0x0004)
    bool bRandomSpawnAfterDestroyed; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    int32_t DefaultDestroyDuration; // 0x0018(0x0004)
    int32_t MinimumDecipherDuration; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TrialsPlayerServerInfo (Size=0x48, Align=0x8)
struct FTrialsPlayerServerInfo {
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
    ECoinType CoinType; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    uint32_t CurrentLifelampQuantity; // 0x0038(0x0004)
    uint32_t MaxLifelampQuantity; // 0x003C(0x0004)
    uint32_t AccumulateActvPoints; // 0x0040(0x0004)
    uint32_t TrialsMatchSequence; // 0x0044(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.TrialsSeamlessInfo (Size=0x18, Align=0x4)
struct FTrialsSeamlessInfo {
    bool bIsTrials; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t TrialsMatchSequence; // 0x0004(0x0004)
    uint32_t CurrentLifelampQuantity; // 0x0008(0x0004)
    uint32_t MaxLifelampQuantity; // 0x000C(0x0004)
    uint32_t MandelBrickNums; // 0x0010(0x0004)
    uint32_t AccumulateActvPoints; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.UI2DAudioConfig (Size=0x60, Align=0x8)
struct FUI2DAudioConfig {
    FName UI_Loot_Appear; // 0x0000(0x0008)
    FName UI_Loot_Pickup_Player; // 0x0008(0x0008)
    FName UI_Loot_Pickup_Teammate; // 0x0010(0x0008)
    FName UI_Loot_Pickup_Enemy; // 0x0018(0x0008)
    FName UI_Loot_CodeBreak; // 0x0020(0x0008)
    FName UI_Mandel_CodeBreak_Success_Friendly; // 0x0028(0x0008)
    FName UI_Mandel_CodeBreak_Success_Enemy; // 0x0030(0x0008)
    FName UI_Loot_Copy_Success; // 0x0038(0x0008)
    FName UI_Loot_TakeOut_Friendly; // 0x0040(0x0008)
    FName UI_Loot_TakeOut_Enemy; // 0x0048(0x0008)
    TArray<FSoftObjectPath> AudioAssetPaths; // 0x0050(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.UIAreaReportInfo (Size=0x60, Align=0x8)
struct FUIAreaReportInfo : public FDescRowBase {
    TMap<FString, FUIAreaReportItem> UIAreaReportInfoMap; // 0x0010(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.UIAreaReportItem (Size=0x18, Align=0x8)
struct FUIAreaReportItem {
    FString ATName; // 0x0000(0x0010)
    uint8_t Priority; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.UnCarryProp (Size=0x58, Align=0x8)
struct FUnCarryProp : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    FString UncarryablePropSlot; // 0x0018(0x0010)
    int32_t CarryableMaxNum; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString WhiteIDList; // 0x0030(0x0010)
    int32_t QualityFilter; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    int64_t ValueFilter; // 0x0048(0x0008)
    bool IsCarryInActive; // 0x0050(0x0001)
    uint8_t Pad_02[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.UserSystemSetting (Size=0x60, Align=0x8)
struct FUserSystemSetting : public FDescRowBase {
    FName SystemSettingName; // 0x0010(0x0008)
    FText Title; // 0x0018(0x0018)
    FText Desc; // 0x0030(0x0018)
    FSoftObjectPath DescImgPath; // 0x0048(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.VOConfig (Size=0x98, Align=0x4)
struct FVOConfig {
    FName Radio_Start; // 0x0000(0x0008)
    FName Radio_Obtain_Player; // 0x0008(0x0008)
    FName Radio_Obtain_Teammate; // 0x0010(0x0008)
    FName Radio_Obtain_Enemy; // 0x0018(0x0008)
    FName Radio_StartDecipher_ObtainedTeam; // 0x0020(0x0008)
    FName Radio_StartDecipher_OtherTeam; // 0x0028(0x0008)
    FName Radio_FinishDecipher_Player; // 0x0030(0x0008)
    FName Radio_FinishDecipher_Teammate; // 0x0038(0x0008)
    FName Radio_FinishDecipher_Enemy; // 0x0040(0x0008)
    FName Radio_Transfer_OriginalTeam; // 0x0048(0x0008)
    FName Radio_Out_SuccessPlayer; // 0x0050(0x0008)
    FName Radio_Out_TeamPlayer; // 0x0058(0x0008)
    FName Radio_Out_OtherTeam; // 0x0060(0x0008)
    FName Radio_InDanger; // 0x0068(0x0008)
    FName Radio_MatchPoint_Obtain_Enemy; // 0x0070(0x0008)
    FName Radio_MatchPoint_StartDecipher_OtherTeam; // 0x0078(0x0008)
    FName Radio_MatchPoint_Transfer_OriginalTeam; // 0x0080(0x0008)
    FName Radio_MatchPoint_FinishDecipher_Enemy; // 0x0088(0x0008)
    FName Radio_Out_Winner_Crowned; // 0x0090(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleAttributeDataConfig (Size=0x50, Align=0x8)
struct FVehicleAttributeDataConfig : public FDescRowBase {
    int64_t VehicleItemID; // 0x0010(0x0008)
    int64_t SubMode; // 0x0018(0x0008)
    int64_t Attribute1; // 0x0020(0x0008)
    int64_t Attribute2; // 0x0028(0x0008)
    int64_t Attribute3; // 0x0030(0x0008)
    int64_t Attribute4; // 0x0038(0x0008)
    int64_t Attribute5; // 0x0040(0x0008)
    bool bShowAttribute; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleCustomLayoutInfo (Size=0x24, Align=0x4)
struct FVehicleCustomLayoutInfo {
    FVector2D Offset; // 0x0000(0x0008)
    int32_t AnchorIndex; // 0x0008(0x0004)
    float RenderOpacity; // 0x000C(0x0004)
    float RenderScale; // 0x0010(0x0004)
    bool bIsForbidable; // 0x0014(0x0001)
    bool IsForbiden; // 0x0015(0x0001)
    bool bOwnSteer; // 0x0016(0x0001)
    bool IsSteer; // 0x0017(0x0001)
    bool IsSizeScale; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FVector2D StandardSize; // 0x001C(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleDamageHitContext (Size=0xC, Align=0x4)
struct FVehicleDamageHitContext {
    bool bPartAlreadyBroken; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t PartType; // 0x0004(0x0004)
    EVehiclePartStateChangeType PartStateChange; // 0x0008(0x0001)
    bool bPredictedVehicleKill; // 0x0009(0x0001)
    uint8_t Pad_01[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleEnumSceneConfigData (Size=0x38, Align=0x8)
struct FVehicleEnumSceneConfigData : public FDescRowBase {
    FString VehicleID; // 0x0010(0x0010)
    int64_t ID; // 0x0020(0x0008)
    FString SceneType; // 0x0028(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleExpDataRow (Size=0x20, Align=0x8)
struct FVehicleExpDataRow : public FDescRowBase {
    int64_t ExpType; // 0x0010(0x0008)
    float ExpRatio; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleExpItemRow (Size=0x20, Align=0x8)
struct FVehicleExpItemRow : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    int32_t AddVehicleExp; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleFrontendTransformRow (Size=0x68, Align=0x8)
struct FVehicleFrontendTransformRow : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    TMap<int64_t, FTransform> VehicleItemID2ListMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleLevelRow (Size=0x20, Align=0x8)
struct FVehicleLevelRow : public FDescRowBase {
    int64_t Level; // 0x0010(0x0008)
    int64_t Exp; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleModificationRulesDataConfig (Size=0x128, Align=0x8)
struct FVehicleModificationRulesDataConfig : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t VehicleItemID; // 0x0018(0x0008)
    int64_t SubMode; // 0x0020(0x0008)
    int64_t VehicleID; // 0x0028(0x0008)
    FText VehicleName; // 0x0030(0x0018)
    int64_t SocketNum; // 0x0048(0x0008)
    FText SeatID; // 0x0050(0x0018)
    int32_t SocketType; // 0x0068(0x0004)
    int32_t SocketID; // 0x006C(0x0004)
    FText SocketName; // 0x0070(0x0018)
    int64_t PartItemID; // 0x0088(0x0008)
    int64_t PartID; // 0x0090(0x0008)
    FText PartName; // 0x0098(0x0018)
    int64_t AccessoryID; // 0x00B0(0x0008)
    FText PartDescription; // 0x00B8(0x0018)
    FText ModelPath; // 0x00D0(0x0018)
    int32_t DefaultPart; // 0x00E8(0x0004)
    int32_t UnlockType; // 0x00EC(0x0004)
    int32_t UnlockPara; // 0x00F0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00F4(0x0004)
    int64_t UnlockTask; // 0x00F8(0x0008)
    FText UnlockDescription; // 0x0100(0x0018)
    int32_t SlotID; // 0x0118(0x0004)
    int32_t SortID; // 0x011C(0x0004)
    bool bEnableVehicleUI; // 0x0120(0x0001)
    uint8_t Pad_01[0x7]; // 0x0121(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleModificationRulesDataConfigList (Size=0x18, Align=0x8)
struct FVehicleModificationRulesDataConfigList {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleModificationTabDataConfig (Size=0x58, Align=0x8)
struct FVehicleModificationTabDataConfig : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int32_t TabID; // 0x0018(0x0004)
    int32_t SlotID; // 0x001C(0x0004)
    bool bHide; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    int32_t SortID; // 0x0024(0x0004)
    FText Name; // 0x0028(0x0018)
    FSoftObjectPath ImgPath; // 0x0040(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleSceneConfigData (Size=0x60, Align=0x8)
struct FVehicleSceneConfigData : public FDescRowBase {
    FString VechileSceneType; // 0x0010(0x0010)
    TArray<FSoftObjectPath> SubLevelNameGroup; // 0x0020(0x0010)
    FName LightGroupName; // 0x0030(0x0008)
    FName HeightFogName; // 0x0038(0x0008)
    FSoftObjectPath SequencePath; // 0x0040(0x0018)
    int32_t LoopCount; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleSkinDataConfig (Size=0x80, Align=0x8)
struct FVehicleSkinDataConfig : public FDescRowBase {
    int64_t SkinID; // 0x0010(0x0008)
    FText SkinName; // 0x0018(0x0018)
    FText SkinDescription; // 0x0030(0x0018)
    int64_t DefaultSkinAppearanceID; // 0x0048(0x0008)
    int64_t VehicleItemID; // 0x0050(0x0008)
    int64_t VehicleID; // 0x0058(0x0008)
    bool OpenCollection; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
    FText Unlock; // 0x0068(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleSocketNameRow (Size=0x28, Align=0x8)
struct FVehicleSocketNameRow : public FDescRowBase {
    int64_t SocketNum; // 0x0010(0x0008)
    FName SocketName; // 0x0018(0x0008)
    FName SocketIndex; // 0x0020(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleUISkinItemInfo (Size=0x38, Align=0x8)
struct FVehicleUISkinItemInfo {
    uint64_t VehiclePartItemID; // 0x0000(0x0008)
    int32_t MaterialIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TSoftObjectPtr<UMaterialInterface> SkinMaterial; // 0x0010(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleUISkinAppearanceRow (Size=0x30, Align=0x8)
struct FVehicleUISkinAppearanceRow : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    bool IsReplaceAllTextures; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FVehicleUISkinItemInfo> UISkinItemInfos; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleUnlockDataConfig (Size=0x78, Align=0x8)
struct FVehicleUnlockDataConfig : public FDescRowBase {
    int64_t ID; // 0x0010(0x0008)
    int64_t VehicleID; // 0x0018(0x0008)
    FText VehicleName; // 0x0020(0x0018)
    FText VehicleDescription; // 0x0038(0x0018)
    int32_t UnlockMethod; // 0x0050(0x0004)
    int32_t UnlockPara; // 0x0054(0x0004)
    FText UnlockDescription; // 0x0058(0x0018)
    int32_t SortID; // 0x0070(0x0004)
    bool bCanUseCard; // 0x0074(0x0001)
    uint8_t Pad_00[0x3]; // 0x0075(0x0003)
};

// ScriptStruct /Script/DFMGlobalDefines.VehicleWeaponAccessoryDataTableRow (Size=0x48, Align=0x8)
struct FVehicleWeaponAccessoryDataTableRow : public FDescRowBase {
    uint64_t AccessoryId; // 0x0010(0x0008)
    bool bEnableThremalImaging; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TSoftObjectPtr<UMaterialInterface> ThermalImagingMaterial; // 0x0020(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.WantedItemConfig (Size=0x20, Align=0x8)
struct FWantedItemConfig {
    FName ItemIDName; // 0x0000(0x0008)
    FText ExposeText; // 0x0008(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.WatchModifyInfo (Size=0x68, Align=0x8)
struct FWatchModifyInfo {
    FCharacterModifyBoneInfo DefaultWatchModifyBoneInfo; // 0x0000(0x0010)
    TMap<FName, FCharacterModifyBoneInfo> CustomWatchModifyBoneInfos; // 0x0010(0x0050)
    FName AttachToName; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.WatchApparenceAdaptationRow (Size=0x198, Align=0x8)
struct FWatchApparenceAdaptationRow : public FDescRowBase {
    FWatchModifyInfo FPPWatchModifyInfo; // 0x0010(0x0068)
    FWatchModifyInfo TPPWatchModifyInfo; // 0x0078(0x0068)
    FWatchModifyInfo UIWatchModifyInfo; // 0x00E0(0x0068)
    TMap<FName, FLinearColor> TempAdaptFppSocketOffset; // 0x0148(0x0050)
};

// ScriptStruct /Script/DFMGlobalDefines.WeGameLanguageCode (Size=0x30, Align=0x8)
struct FWeGameLanguageCode : public FDescRowBase {
    FString LNGCode; // 0x0010(0x0010)
    FString LNGCodeWithRegionCode; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponBpSource (Size=0x58, Align=0x8)
struct FWeaponBpSource : public FDescRowBase {
    FName BattlePositionID; // 0x0010(0x0008)
    FText BattlePositionDes; // 0x0018(0x0018)
    TSoftObjectPtr<UTexture2D> BPImage; // 0x0030(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponBulletGroupData (Size=0x40, Align=0x8)
struct FWeaponBulletGroupData : public FTableRowBase {
    int64_t ID; // 0x0008(0x0008)
    int64_t WeaponBulletGroupID; // 0x0010(0x0008)
    int64_t ItemID; // 0x0018(0x0008)
    int64_t Position; // 0x0020(0x0008)
    int32_t ItemNum; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    int64_t WeaponBulletGroupPrice; // 0x0030(0x0008)
    int64_t WeaponCouponPrice; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponClipCapacityRow (Size=0x30, Align=0x8)
struct FWeaponClipCapacityRow : public FDescRowBase {
    uint64_t RecId; // 0x0010(0x0008)
    int32_t BaseClipCapacity; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<int32_t> SupportedClipCapacities; // 0x0020(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponDescInfo (Size=0x10, Align=0x8)
struct FWeaponDescInfo {
    uint32_t ExtraInfoDataVesion; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    UObject* ExtraInfoData; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponDropToGroundAudioData (Size=0x40, Align=0x8)
struct FWeaponDropToGroundAudioData : public FDescRowBase {
    TEnumAsByte<EPhysicalSurface> PhysicalSurface; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> GPAudioEventAsset; // 0x0018(0x0028)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponExpItem (Size=0x20, Align=0x8)
struct FWeaponExpItem : public FDescRowBase {
    FName ItemID; // 0x0010(0x0008)
    int32_t AddWeaponExp; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponItemTypeInfoRow (Size=0x30, Align=0x8)
struct FWeaponItemTypeInfoRow : public FDescRowBase {
    EWeaponItemType WeaponItemType; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FText WeaponItemTypeName; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponLevelFormula (Size=0x38, Align=0x8)
struct FWeaponLevelFormula : public FDescRowBase {
    int32_t FactorType; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FText FactorDesc; // 0x0018(0x0018)
    int32_t FactorPara; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponNameAreaData (Size=0x38, Align=0x8)
struct FWeaponNameAreaData : public FDescRowBase {
    FString WeaponId; // 0x0010(0x0010)
    FVector NameAreaLocOffset; // 0x0020(0x000C)
    FRotator NameAreaRotation; // 0x002C(0x000C)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponRackUnlockCondition (Size=0x50, Align=0x8)
struct FWeaponRackUnlockCondition : public FDescRowBase {
    int32_t ID; // 0x0010(0x0004)
    int32_t LimitNum; // 0x0014(0x0004)
    int32_t Sort; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString SlotUnlockCondition; // 0x0020(0x0010)
    int32_t SlotUnlockMoney; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FString SlotUnlockCostList; // 0x0038(0x0010)
    bool CostListBindIsAllowed; // 0x0048(0x0001)
    uint8_t Pad_02[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponShowLightData (Size=0x70, Align=0x10)
struct FWeaponShowLightData : public FDescRowBase {
    FString LightID; // 0x0010(0x0010)
    FSoftClassPath LightBPPath; // 0x0020(0x0018)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FTransform LightBPTransform; // 0x0040(0x0030)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponSkinRewardRow (Size=0x48, Align=0x8)
struct FWeaponSkinRewardRow : public FDescRowBase {
    uint64_t ID; // 0x0010(0x0008)
    uint64_t GunSkinRewards; // 0x0018(0x0008)
    uint64_t SkinPatternID; // 0x0020(0x0008)
    uint64_t BFConnectionID1; // 0x0028(0x0008)
    uint64_t BFConnectionID2; // 0x0030(0x0008)
    uint64_t SOLConnectionID1; // 0x0038(0x0008)
    uint64_t SOLConnectionID2; // 0x0040(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponSkinSceneData (Size=0x40, Align=0x8)
struct FWeaponSkinSceneData : public FDescRowBase {
    FString WeaponSkinId; // 0x0010(0x0010)
    TArray<FSoftObjectPath> SubLevelNameGroup; // 0x0020(0x0010)
    FName LightGroupName; // 0x0030(0x0008)
    FName HeightFogName; // 0x0038(0x0008)
};

// ScriptStruct /Script/DFMGlobalDefines.WeaponStarConstantRow (Size=0x20, Align=0x8)
struct FWeaponStarConstantRow : public FDescRowBase {
    FName ID; // 0x0010(0x0008)
    int32_t Value; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.WhiteoutChapterDesc (Size=0x88, Align=0x8)
struct FWhiteoutChapterDesc : public FTableRowBase {
    int64_t ChapterID; // 0x0008(0x0008)
    FText ChapterTitle; // 0x0010(0x0018)
    FString LineImege; // 0x0028(0x0010)
    TArray<int64_t> LineNode; // 0x0038(0x0010)
    FString HolographicImege; // 0x0048(0x0010)
    TArray<int64_t> HolographicNode; // 0x0058(0x0010)
    FString FullcolorImage; // 0x0068(0x0010)
    TArray<int64_t> FullcolorNode; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.WorldActorConfig (Size=0x50, Align=0x8)
struct FWorldActorConfig : public FDescRowBase {
    int64_t ActorID; // 0x0010(0x0008)
    int32_t DefaultState; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t Content1PropID; // 0x0020(0x0008)
    int32_t Content1Num; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    int64_t Content2PropID; // 0x0030(0x0008)
    int32_t Content2Num; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
    int64_t Content3PropID; // 0x0040(0x0008)
    int32_t Content3Num; // 0x0048(0x0004)
    uint8_t Pad_03[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.WorldEntranceConfig (Size=0xC8, Align=0x8)
struct FWorldEntranceConfig : public FDescRowBase {
    uint32_t EntranceIdx; // 0x0010(0x0004)
    uint32_t GameMode; // 0x0014(0x0004)
    uint32_t GameRuleType; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString MapID; // 0x0020(0x0010)
    uint32_t RaidID; // 0x0030(0x0004)
    uint32_t StartSpotGroup; // 0x0034(0x0004)
    FText EntranceMainName; // 0x0038(0x0018)
    FText EntranceSubName; // 0x0050(0x0018)
    FText EntranceOrientation; // 0x0068(0x0018)
    FText EntranceDesc; // 0x0080(0x0018)
    FSoftObjectPath EntranceThumbnail; // 0x0098(0x0018)
    uint32_t Difficulty; // 0x00B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00B4(0x0004)
    FString BossName; // 0x00B8(0x0010)
};

// ScriptStruct /Script/DFMGlobalDefines.WorldTimeLimitQuestRow (Size=0x38, Align=0x8)
struct FWorldTimeLimitQuestRow : public FDescRowBase {
    uint64_t QuestID; // 0x0010(0x0008)
    uint32_t EventGroupID; // 0x0018(0x0004)
    int32_t TimeLimit; // 0x001C(0x0004)
    FString MapID; // 0x0020(0x0010)
    uint32_t RefreshWeight; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMGlobalDefines.ZoneGameIDMapping (Size=0x18, Align=0x8)
struct FZoneGameIDMapping : public FDescRowBase {
    int32_t ZoneID; // 0x0010(0x0004)
    int32_t GameID; // 0x0014(0x0004)
};

} // namespace SDK
