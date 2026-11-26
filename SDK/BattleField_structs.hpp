#pragma once
// Package: /Script/BattleField
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class ABattleRoutePoint;
class ACharacter;
class ADFMCharacter;
class ADFMVehicleBase;
class AGPCharacter;
class AGPCharacterBase;
class AGPVehicleBase;
class APawn;
class APropItem;
class UBehaviorTree;
class UCurveFloat;
class UGPAudioEventAsset;
class UMaterialInterface;
class UStaticMesh;
struct FDescRowBase;
struct FInventoryItemInfo;
struct FMPInventoryItemInfo;
struct FRuntimeFloatCurve;
struct FTableRowBase;
struct FVector;
enum class EAttachPosition : uint8_t;
enum class EBattleFieldMapFutureTag : uint8_t;

// Enum /Script/BattleField.EBGMContentType (Form=2)
enum class EBGMContentType : uint8_t {
    Normal = 0,
    DFvsHawke = 1,
};

// Enum /Script/BattleField.EBackGroundMusicType (Form=2)
enum class EBackGroundMusicType : uint8_t {
    None = 0,
    EnterTheGame = 1,
    GameStart = 2,
    Death = 3,
    Deploy = 4,
    Revive = 5,
    Sector3BGM = 6,
};

// Enum /Script/BattleField.EBattleFieldMapMarkerType (Form=2)
enum class EBattleFieldMapMarkerType : uint8_t {
    None = 0,
    CampMate = 1,
    CampMateBeKilled = 2,
    EnemyOnFire = 3,
    TeamMateBeKilled = 4,
    EnemyBeKilled = 5,
    MarkedEnemy = 6,
    HoldFlagEnemy = 7,
};

// Enum /Script/BattleField.EBattleFieldTipType (Form=2)
enum class EBattleFieldTipType : uint8_t {
    None = 0,
    GameStart = 1,
    LeaveWarZoneTemporarily = 2,
    DieforLeaveWarZone = 3,
    DominantLeadsby5 = 4,
    UnderdogDownby5 = 5,
    DominantScoresMoreThanHalf = 6,
    DominantScoresNinetyPercent = 7,
    GameOver = 8,
    Settlement = 9,
    EnemyTakeOverOccupySuccessfully = 10,
    TakeOverOccupySuccessfully = 11,
    UnderdogOvertakes = 12,
    HalfTheGameTime = 13,
    OnlyTenPercentOfTheGameTimeIsLeft = 14,
    BreakthroughGameStart = 100,
    BreakthroughSectorActived = 101,
    BreakthroughSectorOccupyStatusChanged = 102,
    BreakthroughStayInSectorOccupyed = 103,
    BreakthroughEnemyTakeOverOccupyMoreThanHalf = 104,
    BreakthroughDesperateCounterattack = 105,
    BreakthroughHalfTimeRemain = 106,
    BreakthroughNoTime = 107,
    BreakthroughTakeOverOccupyMoreThanHalf = 108,
};

// Enum /Script/BattleField.EBattleState (Form=2)
enum class EBattleState : uint8_t {
    SelfCapturing = 0,
    OpponentCapturing = 1,
    Battling = 2,
};

// Enum /Script/BattleField.EBroadcastAudioType (Form=2)
enum class EBroadcastAudioType : uint8_t {
    None = 0,
    GameStart = 1,
    LeaveWarZoneTemporarily = 2,
    DieforLeaveWarZone = 3,
    DominantLeadsby5 = 4,
    DominantScoresMoreThanHalf = 5,
    DominantScoresNinetyPercent = 6,
    UnderdogOvertakes = 7,
    GameOver = 8,
    TakeOverOccupyMoreThanHalf = 9,
    TakeOverOccupySuccessfully = 10,
    EnemyTakeOverOccupyMoreThanHalf = 11,
    EnemyTakeOverOccupySuccessfully = 12,
    BreakthroughGameStart = 100,
    BreakthroughSectorActived = 101,
    BreakthroughSectorOccupyStatusChanged = 102,
    BreakthroughStayInSectorOccupyed = 103,
    BreakthroughEnemyTakeOverOccupyMoreThanHalf = 104,
    BreakthroughDesperateCounterattack = 105,
    BreakthroughHalfTimeRemain = 106,
    BreakthroughNoTime = 107,
    BreakthroughSector2Win = 108,
};

// Enum /Script/BattleField.ECaptureState (Form=2)
enum class ECaptureState : uint8_t {
    Captured = 0,
    CapturedButBattling = 1,
    Neutral = 2,
};

// Enum /Script/BattleField.EContentType (Form=2)
enum class EContentType : uint8_t {
    Normal = 0,
    CampDiff = 1,
    Custom = 2,
};

// Enum /Script/BattleField.EGameStateChange (Form=2)
enum class EGameStateChange : uint8_t {
    CampScore = 0,
    MVP = 1,
};

// Enum /Script/BattleField.ELootType (Form=2)
enum class ELootType : uint8_t {
    None = 0,
    LootType1 = 1,
    LootType2 = 2,
    LootType3 = 3,
    LootType4 = 4,
};

// Enum /Script/BattleField.ENotifyListener (Form=2)
enum class ENotifyListener : uint8_t {
    None = 0,
    All = 1,
    TargetPlayer = 2,
    CurrentDominantCamp = 3,
    SameCamp = 4,
    EnemyCamp = 5,
    OffenseCamp = 6,
    DefenseCamp = 7,
    SameTeam = 8,
    AllExceptRequester = 9,
};

// Enum /Script/BattleField.EOverloadBuffLevel (Form=2)
enum class EOverloadBuffLevel : uint8_t {
    Level_None = 0,
    Level_A = 1,
    Level_B = 2,
    Level_C = 3,
};

// Enum /Script/BattleField.EOverloadPointBonusCondition (Form=2)
enum class EOverloadPointBonusCondition : uint8_t {
    None = 0,
    LastPointObtainedOver1 = 1,
    LastPointObtainedOver2 = 2,
    ConsecutiveDeath1 = 10,
    ConsecutiveDeath2 = 11,
    ConsecutiveDeath3 = 12,
    OverloadEndByDeath = 20,
    OverloadEndByNoKill = 21,
    OverloadEndByDeathWithAssist = 22,
    OverloadEndByNoKillWithAssist = 23,
    OverloadStarObtained1 = 30,
    OverloadStarObtained2 = 31,
    OverloadStarObtained3 = 32,
    OverloadStarObtained4 = 33,
    OverloadStarObtained5 = 34,
    EnterOverloadState = 35,
};

// Enum /Script/BattleField.EPVPAIJobType (Form=2)
enum class EPVPAIJobType : uint8_t {
    MoveToCapturePoint_Camp = 0,
    MoveToCapturePoint_Flank = 1,
    Invalid = 2,
};

// Enum /Script/BattleField.EPlayerAudioListener (Form=2)
enum class EPlayerAudioListener : uint8_t {
    All = 0,
    Owner = 1,
    Team = 2,
    TeamSelf = 3,
    SameCamp = 4,
    SameCampWithoutSelf = 5,
};

// Enum /Script/BattleField.EPlayerAudioType (Form=2)
enum class EPlayerAudioType : uint8_t {
    None = 0,
    GameFirstKill = 1,
    TeammateIntoSuppressedState = 2,
    MedicPullsUpTeammate = 3,
    TripleKill = 4,
    TeammateTripleKill = 5,
    ResidualBloodAntiKill = 6,
    ResidualBloodAntiKillByEnemy = 7,
    PlayerChangeBullets = 8,
    BeingHit = 9,
    IntoSuppressedState = 10,
    Grenade = 11,
    ThrowableInTwoM = 12,
    BeingGrenade = 13,
    HelpMe1 = 14,
    HelpMe2 = 15,
    CaptainMakeTarget = 16,
    Medic = 17,
    NeedAmmo = 18,
    GiveTeamMateAmmo = 19,
    PreventEnemyFromOccupyByEnemy = 20,
    PreventEnemyFromOccupyByTeamMate = 21,
    AAAAAAAAAAAA = 22,
    SpotSniper = 23,
    EnemyDownBySniper = 24,
    ChargeEnemyBuilding = 25,
    ChargeEnemyBuildingByTeamMate = 26,
    TargetMarked = 27,
    SpotEnemy = 28,
    KnockDownEnemy = 29,
    EnemyKnockedDown = 30,
    KnockDownEnemyByHead = 31,
    EnemyKnockedDownByHead = 32,
    WatchOutExplosive = 33,
    Death = 34,
    Dialogue_AmmoReceived = 35,
    Dialogue_Recover = 36,
    Dialogue_Die = 37,
};

// Enum /Script/BattleField.EPoseType (Form=2)
enum class EPoseType : uint8_t {
    Low = 0,
    High = 1,
    Invalid = 2,
};

// Enum /Script/BattleField.EPropBindingType (Form=2)
enum class EPropBindingType : uint8_t {
    BindingBinded = 0,
    BindingNotBind = 1,
    BindingTeammate = 2,
};

// Enum /Script/BattleField.EPropItemCategory (Form=2)
enum class EPropItemCategory : uint8_t {
    None = 0,
    Active = 1,
    Deploy = 2,
    Passive = 3,
};

// Enum /Script/BattleField.EPropType (Form=2)
enum class EPropType : uint8_t {
    None = 0,
    Buff = 1,
    Weapon = 2,
    SoldierWeapon = 3,
    Support = 4,
    CharacterSkill = 5,
    Max = 6,
};

// Enum /Script/BattleField.EPvpAIJobAssignType (Form=2)
enum class EPvpAIJobAssignType : uint8_t {
    AbortOld = 0,
    Interrupt = 1,
    Enqueue = 2,
};

// Enum /Script/BattleField.EPvpAIThreatLevel (Form=2)
enum class EPvpAIThreatLevel : uint8_t {
    Undefined = 0,
    Low = 1,
    Middle = 2,
    High = 3,
    Max = 4,
};

// Enum /Script/BattleField.EPvpAIVisibleState (Form=2)
enum class EPvpAIVisibleState : uint8_t {
    Block = 0,
    Foliage = 1,
    Visible = 2,
};

// Enum /Script/BattleField.EStrongTipsViewType (Form=2)
enum class EStrongTipsViewType : uint8_t {
    None = 0,
    SpecialStrongBroadcast = 1,
    GeneralStrongBroadcast = 2,
    WirelessDialogBroadcast = 3,
    IconStrongBroadcast = 4,
    FinalOffenseStrongBroadcast = 5,
};

// Enum /Script/BattleField.ETipColorType (Form=2)
enum class ETipColorType : uint8_t {
    Normal = 0,
    Positive = 1,
    Negative = 2,
};

// Enum /Script/BattleField.ETipLevelType (Form=2)
enum class ETipLevelType : uint8_t {
    None = 0,
    Strong = 1,
    Weak = 2,
    Order = 3,
};

// Enum /Script/BattleField.EWeakTipsViewType (Form=2)
enum class EWeakTipsViewType : uint8_t {
    None = 0,
    TipsWeakBroadcast = 1,
    IconWeakBroadcast = 2,
    NumberWeakBroadcast = 3,
    IconNumberWeakBroadcast = 4,
};

// ScriptStruct /Script/BattleField.AgainstVehicleConfig (Size=0x1C, Align=0x4)
struct FAgainstVehicleConfig {
    TWeakObjectPtr<ADFMVehicleBase> Vehicle; // 0x0000(0x0008)
    float SightThreatValue; // 0x0008(0x0004)
    float DamageThreatValue; // 0x000C(0x0004)
    float AirHitThreatValue; // 0x0010(0x0004)
    float ThreatValue; // 0x0014(0x0004)
    float VulnerableValue; // 0x0018(0x0004)
};

// ScriptStruct /Script/BattleField.BackGroundMusicRow (Size=0x20, Align=0x8)
struct FBackGroundMusicRow : public FTableRowBase {
    EBackGroundMusicType Type; // 0x0008(0x0001)
    EBGMContentType ContentType; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> AudioEvents; // 0x0010(0x0010)
};

// ScriptStruct /Script/BattleField.BattleFieldAudioInfo (Size=0x30, Align=0x8)
struct FBattleFieldAudioInfo {
    bool bIsPlayerAudio; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Type; // 0x0004(0x0004)
    float TriggerTime; // 0x0008(0x0004)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    uint64_t PlayerUin; // 0x0010(0x0008)
    int32_t PlayerCamp; // 0x0018(0x0004)
    int32_t CurDominantCamp; // 0x001C(0x0004)
    FName CapturePointName; // 0x0020(0x0008)
    ACharacter* PlayerCharacter; // 0x0028(0x0008)
};

// ScriptStruct /Script/BattleField.BattleFieldLootAppearsPropInfoRow (Size=0xB8, Align=0x8)
struct FBattleFieldLootAppearsPropInfoRow {
    ELootType LootTypes; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TArray<float> ToolProbabilities; // 0x0008(0x0010)
    TArray<int64_t> BuffIDs; // 0x0018(0x0010)
    TArray<float> BuffProbabilities; // 0x0028(0x0010)
    TArray<int64_t> WeaponIDs; // 0x0038(0x0010)
    TArray<float> WeaponProbabilities; // 0x0048(0x0010)
    TArray<int64_t> SoldierWeaponIDs; // 0x0058(0x0010)
    TArray<float> SoldierWeaponProbabilities; // 0x0068(0x0010)
    TArray<int64_t> SupportIDs; // 0x0078(0x0010)
    TArray<float> SupportProbabilities; // 0x0088(0x0010)
    TArray<int64_t> CharacterSkillIDs; // 0x0098(0x0010)
    TArray<float> CharacterSkillProbabilities; // 0x00A8(0x0010)
};

// ScriptStruct /Script/BattleField.BattleFieldLootAppearsPropInfos (Size=0x68, Align=0x8)
struct FBattleFieldLootAppearsPropInfos : public FDescRowBase {
    FName MapFeatureTagName; // 0x0010(0x0008)
    TMap<ELootType, FBattleFieldLootAppearsPropInfoRow> LootTypeConfigs; // 0x0018(0x0050)
};

// ScriptStruct /Script/BattleField.BattleFieldMapFutureTagConfigRow (Size=0x28, Align=0x8)
struct FBattleFieldMapFutureTagConfigRow : public FDescRowBase {
    FName MapFutureTagName; // 0x0010(0x0008)
    TArray<EBattleFieldMapFutureTag> BattleFieldMapFutureTags; // 0x0018(0x0010)
};

// ScriptStruct /Script/BattleField.BattleFieldTipInfo (Size=0x20, Align=0x8)
struct FBattleFieldTipInfo {
    EBattleFieldTipType Type; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TriggerTime; // 0x0004(0x0004)
    uint64_t PlayerUin; // 0x0008(0x0008)
    int32_t PlayerCamp; // 0x0010(0x0004)
    int32_t CurDominantCamp; // 0x0014(0x0004)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/BattleField.BreakthroughFakeHeroData (Size=0x58, Align=0x8)
struct FBreakthroughFakeHeroData : public FDescRowBase {
    uint64_t HeroID; // 0x0010(0x0008)
    int32_t ArmedForceID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t ExpertID; // 0x0020(0x0008)
    bool bUnlocked; // 0x0028(0x0001)
    bool bArmedForceUsing; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
    uint64_t HeroFashionID; // 0x0030(0x0008)
    uint64_t MainWeaponID; // 0x0038(0x0008)
    uint64_t SecondaryWeaponID; // 0x0040(0x0008)
    uint64_t MeleeWeaponID; // 0x0048(0x0008)
    uint64_t SoldierPropsID; // 0x0050(0x0008)
};

// ScriptStruct /Script/BattleField.PBWeaponAttrInfo (Size=0x10, Align=0x8)
struct FPBWeaponAttrInfo {
    int64_t TuneID; // 0x0000(0x0008)
    float TuneValue; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/BattleField.PBWeaponInfo (Size=0x18, Align=0x8)
struct FPBWeaponInfo {
    int64_t Exp; // 0x0000(0x0008)
    TArray<FPBWeaponAttrInfo> AttrSet; // 0x0008(0x0010)
};

// ScriptStruct /Script/BattleField.BreakthroughFakeWeaponComponentData (Size=0x58, Align=0x8)
struct FBreakthroughFakeWeaponComponentData : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    uint64_t ItemGID; // 0x0018(0x0008)
    int32_t Slot; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    FPBWeaponInfo WeaponInfo; // 0x0028(0x0018)
    EPropBindingType BindType; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
    TArray<uint64_t> ComponentItemGIDs; // 0x0048(0x0010)
};

// ScriptStruct /Script/BattleField.BreakthroughFakeWeaponData (Size=0x48, Align=0x8)
struct FBreakthroughFakeWeaponData : public FDescRowBase {
    uint64_t ItemID; // 0x0010(0x0008)
    uint64_t ItemGID; // 0x0018(0x0008)
    TArray<uint64_t> ComponentItemGIDs; // 0x0020(0x0010)
    FPBWeaponInfo WeaponInfo; // 0x0030(0x0018)
};

// ScriptStruct /Script/BattleField.BroadcastAudioDataRow (Size=0x30, Align=0x8)
struct FBroadcastAudioDataRow : public FTableRowBase {
    EBroadcastAudioType Type; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Intervals; // 0x000C(0x0004)
    int32_t ValidDuration; // 0x0010(0x0004)
    ENotifyListener Listener; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> AudioEvents; // 0x0018(0x0010)
    EContentType ContentType; // 0x0028(0x0001)
    uint8_t Pad_02[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/BattleField.BuffCountEntry (Size=0x18, Align=0x8)
struct FBuffCountEntry {
    int64_t BuffID; // 0x0000(0x0008)
    int32_t Count; // 0x0008(0x0004)
    int32_t TypeIndex; // 0x000C(0x0004)
    int32_t CurTypeIndex; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/BattleField.InGameGeneratorExpertDataConfigRow (Size=0xC0, Align=0x8)
struct FInGameGeneratorExpertDataConfigRow : public FDescRowBase {
    FName InGameGeneratorTagName; // 0x0010(0x0008)
    TMap<uint64_t, FInGameReplaceExpertData> ReplaceExpertData; // 0x0018(0x0050)
    TMap<uint64_t, FInGameReplaceBagData> ReplaceBackpackData; // 0x0068(0x0050)
    bool bDisablePreset; // 0x00B8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct /Script/BattleField.InGameReplaceBagData (Size=0x38, Align=0x8)
struct FInGameReplaceBagData {
    uint64_t MainWeaponID; // 0x0000(0x0008)
    uint64_t MainWeaponPresetID; // 0x0008(0x0008)
    uint64_t SecondaryWeaponID; // 0x0010(0x0008)
    uint64_t SecondaryWeaponPresetID; // 0x0018(0x0008)
    uint64_t MeleeWeaponID; // 0x0020(0x0008)
    uint64_t MeleeWeaponPresetID; // 0x0028(0x0008)
    uint64_t ArmedForceTDMPropID; // 0x0030(0x0008)
};

// ScriptStruct /Script/BattleField.InGameReplaceExpertData (Size=0x20, Align=0x8)
struct FInGameReplaceExpertData {
    uint64_t ExpertID; // 0x0000(0x0008)
    int32_t ArmedForceID; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t HeroID; // 0x0010(0x0008)
    uint64_t HeroFashionID; // 0x0018(0x0008)
};

// ScriptStruct /Script/BattleField.LootTypeRefreshConfig (Size=0x20, Align=0x4)
struct FLootTypeRefreshConfig {
    float FirstRefreshActiveCountdownTime; // 0x0000(0x0004)
    float SubsequentRefreshTime; // 0x0004(0x0004)
    int32_t RefreshRedPacketNum; // 0x0008(0x0004)
    float ContinuousRefreshTime; // 0x000C(0x0004)
    int32_t ScoreRefreshRedPacket; // 0x0010(0x0004)
    float ScoreRefreshTime; // 0x0014(0x0004)
    float ContinuousScoreRefreshTime; // 0x0018(0x0004)
    int32_t ScoreRefreshRedPacketNum; // 0x001C(0x0004)
};

// ScriptStruct /Script/BattleField.LootTypeRuntimeConfig (Size=0x68, Align=0x8)
struct FLootTypeRuntimeConfig : public FDescRowBase {
    FName MapFeatureTagName; // 0x0010(0x0008)
    TMap<ELootType, FLootTypeRefreshConfig> LootTypeConfigs; // 0x0018(0x0050)
};

// ScriptStruct /Script/BattleField.LootTypeRuntimeState (Size=0x50, Align=0x8)
struct FLootTypeRuntimeState {
    FLootTypeRefreshConfig RefreshConfig; // 0x0000(0x0020)
    float RefreshStartTime; // 0x0020(0x0004)
    bool bFirstRefresh; // 0x0024(0x0001)
    bool bIsScoreRefresh; // 0x0025(0x0001)
    bool bHasPlayedFirework; // 0x0026(0x0001)
    uint8_t Pad_00[0x1]; // 0x0027(0x0001)
    float LeftRefreshTime; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    TArray<AActor*> SelectedLootAppears; // 0x0030(0x0010)
    float FirstRefreshStartTime; // 0x0040(0x0004)
    float FirstScoreRefreshStartTime; // 0x0044(0x0004)
    bool bContinuousRefresh; // 0x0048(0x0001)
    bool bScoreContinuousRefresh; // 0x0049(0x0001)
    uint8_t Pad_02[0x6]; // 0x004A(0x0006)
};

// ScriptStruct /Script/BattleField.OperatorDeathStareTimeTagConfigRow (Size=0x40, Align=0x8)
struct FOperatorDeathStareTimeTagConfigRow : public FDescRowBase {
    FName Tag; // 0x0010(0x0008)
    UCurveFloat* TurnCameraToEnemyCurve; // 0x0018(0x0008)
    UCurveFloat* FovZoomOutCurve; // 0x0020(0x0008)
    float KillerMarkTime; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    UCurveFloat* TurnCameraToSelfCurve; // 0x0030(0x0008)
    UCurveFloat* FovZoomInCurve; // 0x0038(0x0008)
};

// ScriptStruct /Script/BattleField.OverloadBuffEntry (Size=0xC, Align=0x4)
struct FOverloadBuffEntry {
    int32_t BuffID; // 0x0000(0x0004)
    FName BuffName; // 0x0004(0x0008)
};

// ScriptStruct /Script/BattleField.OverloadBuffConfigRow (Size=0x40, Align=0x8)
struct FOverloadBuffConfigRow : public FTableRowBase {
    FName TagName; // 0x0008(0x0008)
    int32_t MinOverloadPoints; // 0x0010(0x0004)
    int32_t MaxOverloadPoints; // 0x0014(0x0004)
    EOverloadBuffLevel BuffLevel; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TArray<FOverloadBuffEntry> BuffEntries; // 0x0020(0x0010)
    TObjectPtr<UCurveFloat> DurationCurve; // 0x0030(0x0008)
    TObjectPtr<UCurveFloat> ExtraOverloadPointsCurve; // 0x0038(0x0008)
};

// ScriptStruct /Script/BattleField.OverloadScoreEntry (Size=0x10, Align=0x4)
struct FOverloadScoreEntry {
    EOverloadPointBonusCondition ScoreType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t MinOverloadPoints; // 0x0004(0x0004)
    int32_t MaxOverloadPoints; // 0x0008(0x0004)
    int32_t BaseScore; // 0x000C(0x0004)
};

// ScriptStruct /Script/BattleField.OverloadScoreConfigRow (Size=0x28, Align=0x8)
struct FOverloadScoreConfigRow : public FTableRowBase {
    FName TagName; // 0x0008(0x0008)
    TArray<FOverloadScoreEntry> ScoreEntries; // 0x0010(0x0010)
    TObjectPtr<UCurveFloat> DurationMultiplierCurve; // 0x0020(0x0008)
};

// ScriptStruct /Script/BattleField.PlayerAudioDataRow (Size=0x48, Align=0x8)
struct FPlayerAudioDataRow : public FTableRowBase {
    EPlayerAudioType Type; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t Order; // 0x000C(0x0004)
    float Intervals; // 0x0010(0x0004)
    int32_t ValidDuration; // 0x0014(0x0004)
    float FadeDistance; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> DeltaAudioEvents; // 0x0020(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> HaavkAudioEvents; // 0x0030(0x0010)
    EPlayerAudioListener AudioListener; // 0x0040(0x0001)
    uint8_t Pad_02[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/BattleField.PlayerKillAssistInfo (Size=0xB0, Align=0x8)
struct FPlayerKillAssistInfo {
    bool bIsKill; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t KillerOrAssisterUin; // 0x0008(0x0008)
    uint64_t BeKillederUin; // 0x0010(0x0008)
    bool bBeKillerIsBot; // 0x0018(0x0001)
    uint8_t Pad_01[0x3]; // 0x0019(0x0003)
    uint32_t ArmedForceID; // 0x001C(0x0004)
    int32_t CurrentSelectedBagID; // 0x0020(0x0004)
    uint32_t SkillID; // 0x0024(0x0004)
    uint64_t WeaponID; // 0x0028(0x0008)
    TArray<uint64_t> WeaponModuleID; // 0x0030(0x0010)
    TMap<uint64_t, float> WeaponDamage; // 0x0040(0x0050)
    float TotalDamage; // 0x0090(0x0004)
    float TimeStamp; // 0x0094(0x0004)
    FVector KillerPos; // 0x0098(0x000C)
    FVector BeKillerPos; // 0x00A4(0x000C)
};

// ScriptStruct /Script/BattleField.PropItemMeshConfig (Size=0x58, Align=0x8)
struct FPropItemMeshConfig {
    FName ItemID; // 0x0000(0x0008)
    TSoftObjectPtr<UStaticMesh> Mesh; // 0x0008(0x0028)
    TSoftObjectPtr<UMaterialInterface> Material; // 0x0030(0x0028)
};

// ScriptStruct /Script/BattleField.PropItemSpawnEntry (Size=0x18, Align=0x8)
struct FPropItemSpawnEntry {
    FName ItemID; // 0x0000(0x0008)
    TSubclassOf<APropItem> PropItemClass; // 0x0008(0x0008)
    float Weight; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/BattleField.PvpAICoverPoint (Size=0x30, Align=0x8)
struct FPvpAICoverPoint {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    bool bIsValid; // 0x0020(0x0001)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    FVector Location; // 0x0024(0x000C)
};

// ScriptStruct /Script/BattleField.PvpAIFightBehavior (Size=0x88, Align=0x8)
struct FPvpAIFightBehavior : public FDescRowBase {
    TSoftObjectPtr<UBehaviorTree> HighThreatBehavior; // 0x0010(0x0028)
    TSoftObjectPtr<UBehaviorTree> MiddleThreatBehavior; // 0x0038(0x0028)
    TSoftObjectPtr<UBehaviorTree> LowThreatBehavior; // 0x0060(0x0028)
};

// ScriptStruct /Script/BattleField.PvpAIFightTargetInfo (Size=0x18, Align=0x8)
struct FPvpAIFightTargetInfo {
    ADFMCharacter* Character; // 0x0000(0x0008)
    float ThreatValue; // 0x0008(0x0004)
    float VulnerableValue; // 0x000C(0x0004)
    float FinalScore; // 0x0010(0x0004)
    EPvpAIThreatLevel ThreatLevel; // 0x0014(0x0001)
    EPvpAIThreatLevel VulnerableLevel; // 0x0015(0x0001)
    uint8_t Pad_00[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/BattleField.PvpAIPeekInfo (Size=0x20, Align=0x8)
struct FPvpAIPeekInfo {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/BattleField.PvpAIPosePoint (Size=0x10, Align=0x4)
struct FPvpAIPosePoint {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/BattleField.PvpAIRepairVehicleTargetInfo (Size=0x18, Align=0x4)
struct FPvpAIRepairVehicleTargetInfo {
    TWeakObjectPtr<AGPVehicleBase> Vehicle; // 0x0000(0x0008)
    float HPPercent; // 0x0008(0x0004)
    float Distance; // 0x000C(0x0004)
    bool bIsCurrentWeldingVehicleTarget; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float RepairScore; // 0x0014(0x0004)
};

// ScriptStruct /Script/BattleField.PvpAIRunBehaviorDebugInfo (Size=0x60, Align=0x8)
struct FPvpAIRunBehaviorDebugInfo {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/BattleField.PvpAIVehicleTargetInfo (Size=0x1C, Align=0x4)
struct FPvpAIVehicleTargetInfo {
    TWeakObjectPtr<AGPVehicleBase> Vehicle; // 0x0000(0x0008)
    float SightThreat; // 0x0008(0x0004)
    float DamageThreat; // 0x000C(0x0004)
    float AirhitThreat; // 0x0010(0x0004)
    float ThreatValue; // 0x0014(0x0004)
    float VulnerableValue; // 0x0018(0x0004)
};

// ScriptStruct /Script/BattleField.PvpAiAntiVehicleWillProbabilityCurve (Size=0xB0, Align=0x8)
struct FPvpAiAntiVehicleWillProbabilityCurve {
    TArray<int32_t> VehicleIds; // 0x0000(0x0010)
    FRuntimeFloatCurve AntiVehicleProbabilityCurve; // 0x0010(0x00A0)
};

// ScriptStruct /Script/BattleField.PvpAiAntiVehicleWill (Size=0x30, Align=0x8)
struct FPvpAiAntiVehicleWill : public FDescRowBase {
    EPvpAIThreatLevel EnvConditionMainTargetThreat; // 0x0010(0x0001)
    EPvpAIThreatLevel EnvConditionMainTargetVulnerable; // 0x0011(0x0001)
    EPvpAIThreatLevel EnvConditionAmbientThreat; // 0x0012(0x0001)
    uint8_t Pad_00[0x1]; // 0x0013(0x0001)
    float MaxDistance; // 0x0014(0x0004)
    int32_t LoopTimes; // 0x0018(0x0004)
    float CD; // 0x001C(0x0004)
    TArray<FPvpAiAntiVehicleWillProbabilityCurve> SpecificVehicleAntiVehicleProbabilityCurves; // 0x0020(0x0010)
};

// ScriptStruct /Script/BattleField.PvpAiOverviewNameValPair (Size=0x18, Align=0x8)
struct FPvpAiOverviewNameValPair {
    FString Name; // 0x0000(0x0010)
    int32_t Value; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/BattleField.PvpAiOverviewCampInfo (Size=0x88, Align=0x8)
struct FPvpAiOverviewCampInfo {
    FString DifficultPool; // 0x0000(0x0010)
    int32_t BotNum; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FPvpAiOverviewNameValPair> ArmedForceNumInfo; // 0x0018(0x0010)
    TArray<FPvpAiOverviewNameValPair> FightStyleNumInfo; // 0x0028(0x0010)
    TArray<FPvpAiOverviewNameValPair> DifficultNumInfo; // 0x0038(0x0010)
    FString StylePoolName; // 0x0048(0x0010)
    TArray<FPvpAiOverviewNameValPair> StyleNumInfo; // 0x0058(0x0010)
    int32_t KillCount; // 0x0068(0x0004)
    int32_t KillCountRealPlayer; // 0x006C(0x0004)
    int32_t ImpDeathCount; // 0x0070(0x0004)
    int32_t DeathCount; // 0x0074(0x0004)
    int32_t SuicideCount; // 0x0078(0x0004)
    int32_t AssistsCount; // 0x007C(0x0004)
    int32_t RescueCount; // 0x0080(0x0004)
    uint8_t Pad_01[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/BattleField.PvpAiOverviewObjectiveInfo (Size=0x28, Align=0x8)
struct FPvpAiOverviewObjectiveInfo {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/BattleField.PvpAiRescueWill (Size=0x20, Align=0x8)
struct FPvpAiRescueWill : public FDescRowBase {
    EPvpAIThreatLevel EnvConditionMainTargetThreat; // 0x0010(0x0001)
    EPvpAIThreatLevel EnvConditionMainTargetVulnerable; // 0x0011(0x0001)
    EPvpAIThreatLevel EnvConditionAmbientThreat; // 0x0012(0x0001)
    uint8_t Pad_00[0x1]; // 0x0013(0x0001)
    float MaxDistance; // 0x0014(0x0004)
    float CD; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/BattleField.PvpImpendingDeathSosAroundEnemy (Size=0x20, Align=0x8)
struct FPvpImpendingDeathSosAroundEnemy {
    APawn* Enemy; // 0x0000(0x0008)
    uint8_t Pad_00[0x18]; // 0x0008(0x0018)
};

// ScriptStruct /Script/BattleField.PvpImpendingDeathSosInfo (Size=0x30, Align=0x8)
struct FPvpImpendingDeathSosInfo {
    AGPCharacterBase* SosCharacter; // 0x0000(0x0008)
    uint8_t Pad_00[0x18]; // 0x0008(0x0018)
    TArray<AGPCharacter*> Helpers; // 0x0020(0x0010)
};

// ScriptStruct /Script/BattleField.PvpSectorBattleRouteInfo (Size=0x20, Align=0x8)
struct FPvpSectorBattleRouteInfo {
    ABattleRoutePoint* SectorPoint; // 0x0000(0x0008)
    TArray<ABattleRoutePoint*> FlankPoints; // 0x0008(0x0010)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/BattleField.RpcInfoRow (Size=0x88, Align=0x8)
struct FRpcInfoRow : public FTableRowBase {
    FString RPC; // 0x0008(0x0010)
    FString Direction; // 0x0018(0x0010)
    FString GameMode; // 0x0028(0x0010)
    FString Story; // 0x0038(0x0010)
    FString Comment; // 0x0048(0x0010)
    FString Owner; // 0x0058(0x0010)
    FString CheckParam; // 0x0068(0x0010)
    FString Safety; // 0x0078(0x0010)
};

// ScriptStruct /Script/BattleField.SelfVisionBlockRatio (Size=0xC, Align=0x4)
struct FSelfVisionBlockRatio {
    float NotBlocked; // 0x0000(0x0004)
    float FoliageBlocked; // 0x0004(0x0004)
    float FullyBlocked; // 0x0008(0x0004)
};

// ScriptStruct /Script/BattleField.SpawnPhaseConfig (Size=0x20, Align=0x8)
struct FSpawnPhaseConfig {
    float StartTime; // 0x0000(0x0004)
    float EndTime; // 0x0004(0x0004)
    int32_t MaxActiveSpawners; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FName> ContentPoolFilter; // 0x0010(0x0010)
};

// ScriptStruct /Script/BattleField.SpawnerManagerTableRow (Size=0x40, Align=0x8)
struct FSpawnerManagerTableRow : public FTableRowBase {
    FName MapFeatureTagName; // 0x0008(0x0008)
    bool bRandomSpawnPoint; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float ActivationStartTime; // 0x0014(0x0004)
    float ActivationEndTime; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    TArray<FSpawnPhaseConfig> ActivationPhases; // 0x0020(0x0010)
    TArray<FPropItemMeshConfig> PropItemMeshConfigs; // 0x0030(0x0010)
};

// ScriptStruct /Script/BattleField.SupportAbilityInfo (Size=0x8, Align=0x4)
struct FSupportAbilityInfo {
    int32_t Score; // 0x0000(0x0004)
    int32_t LevelScore; // 0x0004(0x0004)
};

// ScriptStruct /Script/BattleField.TDMBagItemInfo (Size=0x18, Align=0x8)
struct FTDMBagItemInfo {
    EAttachPosition AttachPosition; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t ItemID; // 0x0008(0x0008)
    uint64_t ItemGid; // 0x0010(0x0008)
};

// ScriptStruct /Script/BattleField.TDMBag (Size=0x20, Align=0x8)
struct FTDMBag {
    uint64_t BagID; // 0x0000(0x0008)
    TArray<FTDMBagItemInfo> ItemArr; // 0x0008(0x0010)
    bool bDirtyInLastTimeRedeployWithThisBag; // 0x0018(0x0001)
    bool bDirtyInThisRound; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/BattleField.TDMHero (Size=0xE8, Align=0x8)
struct FTDMHero {
    uint64_t HeroID; // 0x0000(0x0008)
    uint64_t HeroFashionID; // 0x0008(0x0008)
    uint64_t ExpertID; // 0x0010(0x0008)
    FTDMBag Bag; // 0x0018(0x0020)
    FTDMBag BagForSettlementShow; // 0x0038(0x0020)
    uint8_t Pad_00[0x90]; // 0x0058(0x0090)
};

// ScriptStruct /Script/BattleField.TDMArm (Size=0x20, Align=0x8)
struct FTDMArm {
    int32_t ArmedForceID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t CurrentUseHeroID; // 0x0008(0x0008)
    TArray<FTDMHero> Heros; // 0x0010(0x0010)
};

// ScriptStruct /Script/BattleField.TDMArmedPresetRow (Size=0x60, Align=0x8)
struct FTDMArmedPresetRow : public FDescRowBase {
    uint32_t ID; // 0x0010(0x0004)
    uint32_t ExpertID; // 0x0014(0x0004)
    uint32_t ArmedForceID; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString ArmedForceDesc; // 0x0020(0x0010)
    uint32_t Pos; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    FString PosDesc; // 0x0038(0x0010)
    uint64_t PropID; // 0x0048(0x0008)
    FString desc; // 0x0050(0x0010)
};

// ScriptStruct /Script/BattleField.TDMHeroOneItemPosInfo (Size=0x10, Align=0x8)
struct FTDMHeroOneItemPosInfo {
    EAttachPosition AttachPosition; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t ItemID; // 0x0008(0x0008)
};

// ScriptStruct /Script/BattleField.TDMHeroItemPosInfo (Size=0x20, Align=0x8)
struct FTDMHeroItemPosInfo {
    uint64_t HeroID; // 0x0000(0x0008)
    uint64_t ExpertID; // 0x0008(0x0008)
    TArray<FTDMHeroOneItemPosInfo> ItemPosInfos; // 0x0010(0x0010)
};

// ScriptStruct /Script/BattleField.TDMSoldierPropsStore (Size=0xA0, Align=0x8)
struct FTDMSoldierPropsStore {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/BattleField.TDMWeaponPreset (Size=0x990, Align=0x8)
struct FTDMWeaponPreset {
    FInventoryItemInfo InventoryItemInfo; // 0x0000(0x0900)
    FMPInventoryItemInfo MPInventoryItemInfo; // 0x0900(0x0078)
    FString PresetName; // 0x0978(0x0010)
    int32_t Index; // 0x0988(0x0004)
    bool bAvailable; // 0x098C(0x0001)
    bool bIsEmpty; // 0x098D(0x0001)
    uint8_t Pad_00[0x2]; // 0x098E(0x0002)
};

// ScriptStruct /Script/BattleField.TDMWeaponPresetStore (Size=0x50, Align=0x8)
struct FTDMWeaponPresetStore {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/BattleField.TDMWeaponStore (Size=0xA0, Align=0x8)
struct FTDMWeaponStore {
    uint8_t Pad_00[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct /Script/BattleField.TargetFiringRatio (Size=0x8, Align=0x4)
struct FTargetFiringRatio {
    float IsFiring; // 0x0000(0x0004)
    float IsNotFiring; // 0x0004(0x0004)
};

// ScriptStruct /Script/BattleField.TargetPoseRatio (Size=0xC, Align=0x4)
struct FTargetPoseRatio {
    float Stand; // 0x0000(0x0004)
    float Crouch; // 0x0004(0x0004)
    float Prone; // 0x0008(0x0004)
};

// ScriptStruct /Script/BattleField.TargetVisionRatio (Size=0x8, Align=0x4)
struct FTargetVisionRatio {
    float HasVision; // 0x0000(0x0004)
    float HasNoVision; // 0x0004(0x0004)
};

// ScriptStruct /Script/BattleField.ThreatThreshold (Size=0x8, Align=0x4)
struct FThreatThreshold {
    float Middle; // 0x0000(0x0004)
    float High; // 0x0004(0x0004)
};

// ScriptStruct /Script/BattleField.TipsDataRow (Size=0x48, Align=0x8)
struct FTipsDataRow : public FTableRowBase {
    EBattleFieldTipType Type; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Intervals; // 0x000C(0x0004)
    int32_t ValidDuration; // 0x0010(0x0004)
    ENotifyListener Listener; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    TArray<FText> Texts; // 0x0018(0x0010)
    float ShowDuration; // 0x0028(0x0004)
    EContentType ContentType; // 0x002C(0x0001)
    ETipColorType ColorType; // 0x002D(0x0001)
    ETipLevelType StrongLevelType; // 0x002E(0x0001)
    uint8_t Pad_02[0x1]; // 0x002F(0x0001)
    int32_t Order; // 0x0030(0x0004)
    uint8_t Pad_03[0x4]; // 0x0034(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> AudioEvents; // 0x0038(0x0010)
};

// ScriptStruct /Script/BattleField.VehicleSlotPartCfg (Size=0x10, Align=0x8)
struct FVehicleSlotPartCfg {
    uint64_t PartItemID; // 0x0000(0x0008)
    int32_t UnlockType; // 0x0008(0x0004)
    uint32_t UnlockParam; // 0x000C(0x0004)
};

// ScriptStruct /Script/BattleField.VehicleSlotCfg (Size=0x68, Align=0x8)
struct FVehicleSlotCfg {
    int32_t SlotID; // 0x0000(0x0004)
    uint32_t UpgradeId; // 0x0004(0x0004)
    TArray<FVehicleSlotPartCfg> Parts; // 0x0008(0x0010)
    TMap<uint64_t, FVehicleSlotPartCfg> PartMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/BattleField.VehicleModificationRule (Size=0x68, Align=0x8)
struct FVehicleModificationRule {
    uint64_t VehicleItemID; // 0x0000(0x0008)
    TArray<FVehicleSlotCfg> VehicleSlotCfgs; // 0x0008(0x0010)
    TMap<int64_t, FVehicleSlotCfg> VehicleSlotCfgMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/BattleField.WallCoverPoint (Size=0x24, Align=0x4)
struct FWallCoverPoint {
    FVector WallLeft; // 0x0000(0x000C)
    FVector WallRight; // 0x000C(0x000C)
    FVector ItemLocation; // 0x0018(0x000C)
};

// ScriptStruct /Script/BattleField.WorkingHeroAndBag (Size=0x18, Align=0x8)
struct FWorkingHeroAndBag {
    uint32_t ArmedForceID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    uint64_t ExpertID; // 0x0008(0x0008)
    uint64_t CurrentSelectedHeroID; // 0x0010(0x0008)
};

} // namespace SDK
