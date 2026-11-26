#pragma once
// Package: /Script/PropHunt
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UGPSpringArmModifierAsset;
struct FDescRowBase;
struct FFastArraySerializer;
struct FFastArraySerializerItem;
struct FGPCharacterFormCapsuleConfig;
struct FHideAndSeekAvatarRow;
struct FLinearColor;
struct FRotator;
struct FSlotCharingConfigData;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
enum class ECommercializationResourceRarity : uint8_t;
enum class ECommercializationResourceType : uint8_t;
enum class EHideAndSeekAvatarType : uint8_t;

// Enum /Script/PropHunt.EPropHuntAutoTauntState (Form=2)
enum class EPropHuntAutoTauntState : uint8_t {
    Countdown = 0,
    Taunting = 1,
    Paused = 2,
};

// Enum /Script/PropHunt.EPropHuntCamp (Form=2)
enum class EPropHuntCamp : uint8_t {
    Cat = 0,
    Mouse = 1,
};

// Enum /Script/PropHunt.EPropHuntCompetitionResult (Form=2)
enum class EPropHuntCompetitionResult : uint8_t {
    None = 0,
    Victory = 1,
    Defeat = 2,
    Draw = 3,
};

// Enum /Script/PropHunt.EPropHuntEquipChangeType (Form=2)
enum class EPropHuntEquipChangeType : uint8_t {
    None = 0,
    Weapon = 1,
    Helmet = 2,
    BreastPlate = 3,
};

// Enum /Script/PropHunt.EPropHuntGroupKind (Form=2)
enum class EPropHuntGroupKind : uint8_t {
    None = 0,
    Container = 1,
    Captured = 2,
};

// Enum /Script/PropHunt.EPropHuntMouseState (Form=2)
enum class EPropHuntMouseState : uint8_t {
    None = 0,
    Normal = 1,
    Dizzy = 2,
    BeCaptured = 3,
    Dying = 4,
};

// Enum /Script/PropHunt.EPropHuntMouseThrowState (Form=2)
enum class EPropHuntMouseThrowState : uint8_t {
    None = 0,
    SkillBegin = 1,
    Charging = 2,
    Flying = 3,
};

// Enum /Script/PropHunt.EPropHuntRole (Form=2)
enum class EPropHuntRole : uint8_t {
    RoleEnemy = 0,
    RoleTeammate = 1,
    RoleSelf = 2,
};

// Enum /Script/PropHunt.EPropHuntRoundEndReason (Form=2)
enum class EPropHuntRoundEndReason : uint8_t {
    None = 0,
    RoundTimeOver = 1,
    EnemyAllDie = 2,
    PropHuntBrickUpload = 3,
    EnemyAllEscape = 4,
};

// Enum /Script/PropHunt.EPropHuntRoundState (Form=2)
enum class EPropHuntRoundState : uint8_t {
    None = 0,
    RoundShowCamp = 1,
    RoundStart = 2,
    RoundReady = 3,
    RoundStrengthen = 4,
    RoundEnd = 5,
    RoundSettlement = 6,
    GameEnd = 7,
};

// Enum /Script/PropHunt.EPropHuntScoreChangeEvent (Form=2)
enum class EPropHuntScoreChangeEvent : uint8_t {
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
    CaptureNewMouse = 150,
    CaptureReleasedMouse = 151,
    KnockoutMouse = 152,
    RoundWonCampCat = 153,
    RoundWonAliveCat = 154,
    LastCatStanding = 155,
    EfficientCapture = 156,
    CaptureLastMouse = 157,
    SaveTeammate = 158,
    NotCaptured = 159,
    ActiveTaunt = 160,
    RoundWonCampMouse = 161,
    RoundWonAliveMouse = 162,
    LastMouseStanding = 163,
    KillCat = 164,
    KillLastCat = 165,
    AssisstKillCat = 166,
    EscapeCapture = 167,
    GM = 200,
};

// ScriptStruct /Script/PropHunt.PlayerPropHuntScoreInfo (Size=0x10, Align=0x8)
struct FPlayerPropHuntScoreInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t PlayerPropHuntScore; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntAudioConfig (Size=0x50, Align=0x8)
struct FPropHuntAudioConfig {
    TMap<int32_t, FName> TeamUI_RoundBegin; // 0x0000(0x0050)
};

// ScriptStruct /Script/PropHunt.PropHuntBannerTextConfig (Size=0x50, Align=0x8)
struct FPropHuntBannerTextConfig {
    TMap<int32_t, FText> TeamBannerText_RoundBegin; // 0x0000(0x0050)
};

// ScriptStruct /Script/PropHunt.PropHuntCommercializationRow (Size=0x68, Align=0x8)
struct FPropHuntCommercializationRow : public FDescRowBase {
    FName ResourceId; // 0x0010(0x0008)
    ECommercializationResourceRarity Rarity; // 0x0018(0x0001)
    ECommercializationResourceType Type; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
    FText Name; // 0x0020(0x0018)
    FSoftObjectPath Image; // 0x0038(0x0018)
    int32_t Slot; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FString AudioTypeString; // 0x0058(0x0010)
};

// ScriptStruct /Script/PropHunt.PropHuntCommonCountDownInfo (Size=0x50, Align=0x8)
struct FPropHuntCommonCountDownInfo {
    FText CountDownTitle; // 0x0000(0x0018)
    float EndCountDownTime; // 0x0018(0x0004)
    bool bShow; // 0x001C(0x0001)
    bool bUseTenSecondsWidgetShow; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    int32_t EmphasizeNum; // 0x0020(0x0004)
    FName KeyName; // 0x0024(0x0008)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
    FText KeyText; // 0x0030(0x0018)
    bool bIsGamePointRound; // 0x0048(0x0001)
    uint8_t Pad_02[0x7]; // 0x0049(0x0007)
};

// ScriptStruct /Script/PropHunt.PropHuntDashParams (Size=0x28, Align=0x4)
struct FPropHuntDashParams {
    bool bAirDash; // 0x0000(0x0001)
    bool bZeroVerticalOnEnter; // 0x0001(0x0001)
    bool bZeroGravityDuringAir; // 0x0002(0x0001)
    bool bAllowSlopeAccel; // 0x0003(0x0001)
    bool bAllowTurn; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    float DashSpeed; // 0x0008(0x0004)
    float TriggerSpeed; // 0x000C(0x0004)
    float LinearDeceleration; // 0x0010(0x0004)
    float ExitSpeed; // 0x0014(0x0004)
    float MaxTurnDegreesPerSecond; // 0x0018(0x0004)
    float SlopeAccelFactor; // 0x001C(0x0004)
    float MaxDuration; // 0x0020(0x0004)
    float AirborneTolerance; // 0x0024(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntEquipmentRentalTypeData (Size=0x18, Align=0x8)
struct FPropHuntEquipmentRentalTypeData {
    int32_t SlotIndex; // 0x0000(0x0004)
    int32_t OptionKey; // 0x0004(0x0004)
    int64_t ExpertID; // 0x0008(0x0008)
    int32_t PresetID; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntEquipmentRentalData (Size=0x18, Align=0x8)
struct FPropHuntEquipmentRentalData {
    int32_t CurRentalSlotIndex; // 0x0000(0x0004)
    int32_t RentalCount; // 0x0004(0x0004)
    TArray<FPropHuntEquipmentRentalTypeData> RentalTypeDataArr; // 0x0008(0x0010)
};

// ScriptStruct /Script/PropHunt.PropHuntGroupGrantState (Size=0x20, Align=0x8)
struct FPropHuntGroupGrantState {
    int64_t Revision; // 0x0000(0x0008)
    FString ActiveGroupName; // 0x0008(0x0010)
    EPropHuntGroupKind ActiveGroupKind; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/PropHunt.PropHuntGroupMemberItem (Size=0x18, Align=0x8)
struct FPropHuntGroupMemberItem : public FFastArraySerializerItem {
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t Uin; // 0x0010(0x0008)
};

// ScriptStruct /Script/PropHunt.PropHuntGroupMemberArray (Size=0x118, Align=0x8)
struct FPropHuntGroupMemberArray : public FFastArraySerializer {
    TArray<FPropHuntGroupMemberItem> Members; // 0x0108(0x0010)
};

// ScriptStruct /Script/PropHunt.PropHuntHideAndSeekAvatarRow (Size=0x280, Align=0x10)
struct FPropHuntHideAndSeekAvatarRow : public FHideAndSeekAvatarRow {
    FName AvatarName; // 0x0170(0x0008)
    bool bTPPRotation; // 0x0178(0x0001)
    uint8_t Pad_00[0x3]; // 0x0179(0x0003)
    FRotator TPPRotation; // 0x017C(0x000C)
    FName RealItemId; // 0x0188(0x0008)
    float Mass; // 0x0190(0x0004)
    EHideAndSeekAvatarType AvatarType; // 0x0194(0x0001)
    bool bIsDefaultBody; // 0x0195(0x0001)
    uint8_t Pad_01[0x2]; // 0x0196(0x0002)
    float Weight; // 0x0198(0x0004)
    uint8_t Pad_02[0x4]; // 0x019C(0x0004)
    TSoftClassPtr<AActor> ContainerBoxClass; // 0x01A0(0x0028)
    UGPSpringArmModifierAsset* SpringArmModifierAsset; // 0x01C8(0x0008)
    UGPSpringArmModifierAsset* FPPSpringArmModifierAsset; // 0x01D0(0x0008)
    uint8_t Pad_03[0x8]; // 0x01D8(0x0008)
    FTransform MeshTransformOffset; // 0x01E0(0x0030)
    FTransform MouseDizzyEffectTransform; // 0x0210(0x0030)
    FGPCharacterFormCapsuleConfig CapsuleConfig; // 0x0240(0x0030)
    bool bNeedBlock; // 0x0270(0x0001)
    uint8_t Pad_04[0xF]; // 0x0271(0x000F)
};

// ScriptStruct /Script/PropHunt.PropHuntHidingProxyOwnerItem (Size=0x10, Align=0x8)
struct FPropHuntHidingProxyOwnerItem {
    uint64_t ProxyGid; // 0x0000(0x0008)
    uint64_t MousePlayerUin; // 0x0008(0x0008)
};

// ScriptStruct /Script/PropHunt.PropHuntInGameEquipmentRentalPresetRow (Size=0x30, Align=0x8)
struct FPropHuntInGameEquipmentRentalPresetRow : public FDescRowBase {
    int32_t Key; // 0x0010(0x0004)
    int32_t PresetID; // 0x0014(0x0004)
    int32_t Position; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    int64_t ItemID; // 0x0020(0x0008)
    int32_t ItemNum; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntInGameEquipmentRentalRow (Size=0x40, Align=0x8)
struct FPropHuntInGameEquipmentRentalRow : public FDescRowBase {
    int32_t Key; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t ExpertID; // 0x0018(0x0008)
    int32_t PresetID; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FText PresetTitle; // 0x0028(0x0018)
};

// ScriptStruct /Script/PropHunt.PropHuntLevelRuleData (Size=0x30, Align=0x8)
struct FPropHuntLevelRuleData : public FDescRowBase {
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

// ScriptStruct /Script/PropHunt.PropHuntMouseCampFixedItem (Size=0x18, Align=0x8)
struct FPropHuntMouseCampFixedItem {
    int32_t Position; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    int64_t ItemID; // 0x0008(0x0008)
    int32_t ItemNum; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntPlayerExtraInfo (Size=0x20, Align=0x8)
struct FPropHuntPlayerExtraInfo {
    uint64_t WeaponId; // 0x0000(0x0008)
    uint32_t WeaponEquipPosition; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t HelmetId; // 0x0010(0x0008)
    uint64_t BreastPlateId; // 0x0018(0x0008)
};

// ScriptStruct /Script/PropHunt.PropHuntPlayerStatItem (Size=0x50, Align=0x8)
struct FPropHuntPlayerStatItem {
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
    int32_t PropHuntScore; // 0x0040(0x0004)
    int32_t IncreasePropHuntScoreCount; // 0x0044(0x0004)
    int32_t IncreasePropHuntScoreBase; // 0x0048(0x0004)
    uint8_t FinalRank; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
};

// ScriptStruct /Script/PropHunt.PropHuntRankItem (Size=0x18, Align=0x8)
struct FPropHuntRankItem {
    uint64_t Uin; // 0x0000(0x0008)
    uint32_t KillCount; // 0x0008(0x0004)
    uint32_t DeadCount; // 0x000C(0x0004)
    uint32_t AssistCount; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntRoundPlayerScoreData (Size=0x20, Align=0x8)
struct FPropHuntRoundPlayerScoreData {
    FString PlayerName; // 0x0000(0x0010)
    int32_t TeamID; // 0x0010(0x0004)
    int32_t Kill; // 0x0014(0x0004)
    int32_t Death; // 0x0018(0x0004)
    int32_t Score; // 0x001C(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntRoundSettlementInfo (Size=0x18, Align=0x4)
struct FPropHuntRoundSettlementInfo {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RoundBeginServerTime; // 0x0004(0x0004)
    float RoundEndServerTime; // 0x0008(0x0004)
    EPropHuntRoundEndReason RoundEndReason; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t CurrentRoundWinTeamId; // 0x0010(0x0004)
    float RoundTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntRoundStatus (Size=0xC, Align=0x4)
struct FPropHuntRoundStatus {
    uint8_t RoundCount; // 0x0000(0x0001)
    EPropHuntRoundState RoundState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t RoundWinCampId; // 0x0004(0x0004)
    EPropHuntRoundEndReason RoundEndReason; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/PropHunt.PropHuntRoundTeamScoreData (Size=0x10, Align=0x4)
struct FPropHuntRoundTeamScoreData {
    int32_t TeamID; // 0x0000(0x0004)
    int32_t TotalKill; // 0x0004(0x0004)
    int32_t TotalDeath; // 0x0008(0x0004)
    int32_t TotalScore; // 0x000C(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntRoundVO (Size=0xC, Align=0x4)
struct FPropHuntRoundVO {
    uint8_t RountCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName VOName; // 0x0004(0x0008)
};

// ScriptStruct /Script/PropHunt.PropHuntScoreRuleData (Size=0x78, Align=0x8)
struct FPropHuntScoreRuleData : public FDescRowBase {
    EPropHuntScoreChangeEvent PropHuntScoreEventName; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t PropHuntScoreValue; // 0x0014(0x0004)
    int32_t PropHuntScoreIncreaseCount; // 0x0018(0x0004)
    int32_t PropHuntScoreIncreaseBase; // 0x001C(0x0004)
    int32_t PropHuntScoreIncreaseFactor; // 0x0020(0x0004)
    bool bTriggerPropHuntScoreIncreaseInterest; // 0x0024(0x0001)
    uint8_t Pad_01[0x3]; // 0x0025(0x0003)
    FText ShowText; // 0x0028(0x0018)
    FSoftObjectPath Icon; // 0x0040(0x0018)
    FLinearColor IconColor; // 0x0058(0x0010)
    FString Audio; // 0x0068(0x0010)
};

// ScriptStruct /Script/PropHunt.PropHuntScoreUpdateInfo (Size=0x14, Align=0x4)
struct FPropHuntScoreUpdateInfo {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/PropHunt.PropHuntSlotCharingByTagDataRow (Size=0x68, Align=0x8)
struct FPropHuntSlotCharingByTagDataRow : public FDescRowBase {
    FName Tag; // 0x0010(0x0008)
    TMap<int32_t, FSlotCharingConfigData> SlotCharingMap; // 0x0018(0x0050)
};

// ScriptStruct /Script/PropHunt.PropHuntTagRow (Size=0x18, Align=0x8)
struct FPropHuntTagRow : public FTableRowBase {
    int32_t MapID; // 0x0008(0x0004)
    FName InGameSkillCDTagName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntTeamInfo (Size=0x8, Align=0x4)
struct FPropHuntTeamInfo {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t TeamRoundScore; // 0x0004(0x0001)
    EPropHuntCompetitionResult GameCompetitionResult; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
};

// ScriptStruct /Script/PropHunt.PropHuntTeamScoreInfo (Size=0xC, Align=0x4)
struct FPropHuntTeamScoreInfo {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t TeamRoundScore; // 0x0004(0x0001)
    uint8_t Pad_00[0x3]; // 0x0005(0x0003)
    int32_t TeamPlayerScore; // 0x0008(0x0004)
};

// ScriptStruct /Script/PropHunt.PropHuntThrowAimReport (Size=0x14, Align=0x4)
struct FPropHuntThrowAimReport {
    float Pitch; // 0x0000(0x0004)
    float Yaw; // 0x0004(0x0004)
    float ChargeTime; // 0x0008(0x0004)
    bool bFinal; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
    float FireTimeStamp; // 0x0010(0x0004)
};

} // namespace SDK
