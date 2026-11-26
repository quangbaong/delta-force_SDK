#pragma once
// Package: /Script/DSPlaybackTool
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;
struct FRotator;
struct FVector;
struct FVector2D;

// Enum /Script/DSPlaybackTool.ACELootOriginType (Form=2)
enum class ACELootOriginType : uint8_t {
    Default = 0,
    EACELootOriginType_Player = 1,
    EACELootOriginType_Pickup = 2,
    EACELootOriginType_NormalAI = 3,
    EACELootOriginType_LabAI = 4,
    EACELootOriginType_SceneBox = 5,
    EACELootOriginType_Other = 6,
};

// Enum /Script/DSPlaybackTool.ACELootType (Form=2)
enum class ACELootType : uint8_t {
    Default = 0,
    EACELootType_Container = 1,
    EACELootType_ScenePickup = 2,
    EACELootType_DeadBody = 3,
    EACELootType_Bag = 4,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDBombActionState (Form=2)
enum class EPlaybackBDBombActionState : uint8_t {
    None = 0,
    Start = 1,
    Interrupted = 2,
    Success = 3,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDBombActionType (Form=2)
enum class EPlaybackBDBombActionType : uint8_t {
    None = 0,
    Plant = 1,
    Defuse = 2,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDBombStateType (Form=2)
enum class EPlaybackBDBombStateType : uint8_t {
    None = 0,
    Unpicked = 1,
    Carried = 2,
    Planted = 3,
    Exploded = 4,
    Defused = 5,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDIdentityType (Form=2)
enum class EPlaybackBDIdentityType : uint8_t {
    CT = 0,
    T = 1,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDMatchType (Form=2)
enum class EPlaybackBDMatchType : uint8_t {
    Regular = 0,
    Overtime = 1,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDPurchaseItemType (Form=2)
enum class EPlaybackBDPurchaseItemType : uint8_t {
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

// Enum /Script/DSPlaybackTool.EPlaybackBDRoundEndReason (Form=2)
enum class EPlaybackBDRoundEndReason : uint8_t {
    None = 0,
    CTWin_DefenseSucc = 1,
    CTWin_BombDefusal = 2,
    CTWin_CTKillAllT = 3,
    TWin_TKillAllCT = 4,
    TWin_Bomb = 5,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDRoundType (Form=2)
enum class EPlaybackBDRoundType : uint8_t {
    Pistol = 1,
    MatchPoint = 2,
    OvertimeHalfFirst = 3,
};

// Enum /Script/DSPlaybackTool.EPlaybackBDSiteType (Form=2)
enum class EPlaybackBDSiteType : uint8_t {
    None = 0,
    SiteA = 1,
    SiteB = 2,
};

// Enum /Script/DSPlaybackTool.EPlaybackDataType (Form=2)
enum class EPlaybackDataType : uint8_t {
    Default = 0,
    Nav = 1,
    AI = 2,
    Player = 3,
    Weapon = 4,
    ACE = 5,
};

// Enum /Script/DSPlaybackTool.EPlaybackStructAce_ActionType (Form=2)
enum class EPlaybackStructAce_ActionType : uint8_t {
    Default = 0,
    Reload = 1,
    Crouch = 2,
    Prone = 3,
    Stand = 4,
    Zoom = 5,
    LeftLean = 6,
    RightLean = 7,
    NoneLean = 8,
    SlidingTackle = 9,
    EndZoom = 10,
    Jump = 11,
    EnterSwim = 12,
    ExitSwim = 13,
};

// Enum /Script/DSPlaybackTool.EPlaybackStructType (Form=2)
enum class EPlaybackStructType : uint8_t {
    Default = 0,
    Common_ClickPoint = 1,
    Common_Points = 2,
    Common_Line = 3,
    Common_Path = 4,
    Common_BoxLine = 5,
    Common_BoxFill = 6,
    Nav_Agent = 10,
    Nav_AgentMove = 11,
    Nav_AgentEQS = 12,
    Nav_AgentFind = 13,
    Nav_Fire = 14,
    Nav_EventID = 15,
    Ace_Start = 100,
    Ace_Summary = 101,
    Ace_Position = 102,
    Ace_WorldToScreen = 103,
    Ace_Fire = 104,
    Ace_Hit = 105,
    Ace_HitDown = 106,
    Ace_Death = 107,
    Ace_Action = 108,
    Ace_MatchStart = 109,
    Ace_RebornStart = 110,
    Ace_Grenade = 111,
    SkillStart = 112,
    SkillEnd = 113,
    BuffStart = 114,
    BuffEnd = 115,
    VehicleIn = 116,
    VehicleOut = 117,
    Ace_SwitchWeapon = 118,
    Ace_ActiveWeapon = 119,
    ACE_MarkLoc = 120,
    ACE_CancelMarkLoc = 121,
    ACE_SmokeStart = 122,
    ACE_SmokeEnd = 123,
    Ace_MatchEnd = 124,
    Ace_BeingResuce = 125,
    Ace_Looting = 126,
    Ace_SpawnDropItem = 127,
    Ace_NightVision = 128,
    Ace_Connection = 129,
    Ace_DoorInfo = 130,
    Ace_SoundVisual = 131,
    Ace_UseItem = 132,
    Ace_MovementModeChange = 133,
    Ace_PickItem = 134,
    Ace_DropItem = 135,
    Ace_BringInItem = 136,
    Ace_TakeOutItem = 137,
    Ace_SwipeCard = 138,
    Ace_WeaponSnapshot = 139,
    Ace_WeaponPartsDiff = 140,
    Ace_SOLInGameBigEvent = 141,
    Ace_BDRoundStart = 142,
    Ace_BDRoundReborn = 143,
    Ace_BDRoundEnd = 144,
    Ace_BDPlayerCombatSummary = 145,
    Ace_BDBombAction = 146,
    Ace_BDBombState = 147,
    Ace_BDRoundEconomy = 148,
    Ace_BDPurchaseItems = 149,
    Ace_BDWeaponSnapshot = 150,
    Ace_TouchContainer = 151,
    Ace_ItemOrigin = 152,
};

// ScriptStruct /Script/DSPlaybackTool.AceConnectionRecord (Size=0x10, Align=0x8)
struct FAceConnectionRecord {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.AceEnemyInfo (Size=0x30, Align=0x8)
struct FAceEnemyInfo {
    uint64_t EnemyId; // 0x0000(0x0008)
    uint8_t EnemyVisible; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FVector EnemyLoc; // 0x000C(0x000C)
    FVector2D EnemyScreenLoc; // 0x0018(0x0008)
    FVector2D EnemyHeadScreenLoc; // 0x0020(0x0008)
    float EnemyScreenDist; // 0x0028(0x0004)
    uint8_t Pad_01[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.AceItemInfo (Size=0x28, Align=0x8)
struct FAceItemInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    uint64_t ItemGid; // 0x0008(0x0008)
    uint32_t ItemCount; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    double InitialGuidePrice; // 0x0018(0x0008)
    double DynamicGuidePrice; // 0x0020(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.AceRotator (Size=0x8, Align=0x4)
struct FAceRotator {
    float Pitch; // 0x0000(0x0004)
    float Yaw; // 0x0004(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.AceSoundVisual (Size=0x18, Align=0x8)
struct FAceSoundVisual {
    uint64_t SoundPlayerId; // 0x0000(0x0008)
    uint8_t Type; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float Duration; // 0x000C(0x0004)
    uint64_t CurrentTick; // 0x0010(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.C2SAceEnemyInfo (Size=0x10, Align=0x4)
struct FC2SAceEnemyInfo {
    uint32_t Id; // 0x0000(0x0004)
    uint8_t Pad_00[0xC]; // 0x0004(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.C2SAceEnemyInfoArray (Size=0x10, Align=0x8)
struct FC2SAceEnemyInfoArray {
    TArray<FC2SAceEnemyInfo> C2SAceEnemyInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.C2SAceEnemyInfoPackage (Size=0x18, Align=0x8)
struct FC2SAceEnemyInfoPackage {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FC2SAceEnemyInfoArray> C2SC2SAceEnemyInfoPackages; // 0x0008(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback (Size=0x10, Align=0x8)
struct FPlayback {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    EPlaybackDataType PlaybackDataType; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.PlaybackRateLimit (Size=0x20, Align=0x8)
struct FPlaybackRateLimit : public FDescRowBase {
    EPlaybackDataType PlaybackDataType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    int32_t MaxSendNum; // 0x0014(0x0004)
    int32_t MaxWaitSendNum; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceBase (Size=0x18, Align=0x8)
struct FPlayback_AceBase : public FPlayback {
    uint64_t BaseGameTimeTick; // 0x0010(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceAction (Size=0x28, Align=0x8)
struct FPlayback_AceAction : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint8_t ActionId; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceConnection (Size=0x20, Align=0x8)
struct FPlayback_AceConnection : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceDeath (Size=0x58, Align=0x8)
struct FPlayback_AceDeath : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t AttackValueId; // 0x0020(0x0008)
    FVector Loc; // 0x0028(0x000C)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    uint64_t AttackerPlayerId; // 0x0038(0x0008)
    uint64_t SkillId; // 0x0040(0x0008)
    uint64_t WeaponId; // 0x0048(0x0008)
    uint64_t BuffId; // 0x0050(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceFire (Size=0x50, Align=0x8)
struct FPlayback_AceFire : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t WeaponId; // 0x0020(0x0008)
    uint64_t FireId; // 0x0028(0x0008)
    FRotator Rotator; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    uint64_t SightItemId; // 0x0040(0x0008)
    bool bZoom; // 0x0048(0x0001)
    bool bIsThermalImaging; // 0x0049(0x0001)
    uint8_t Pad_01[0x6]; // 0x004A(0x0006)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceHit (Size=0xD8, Align=0x8)
struct FPlayback_AceHit : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t TakerId; // 0x0020(0x0008)
    FVector MakerCharacterLoc; // 0x0028(0x000C)
    FVector TakerCharacterLoc; // 0x0034(0x000C)
    uint8_t bVisiblity; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    FRotator MakerViewRot; // 0x0044(0x000C)
    uint64_t WeaponId; // 0x0050(0x0008)
    FVector TakerHitLoc; // 0x0058(0x000C)
    float HPDamage; // 0x0064(0x0004)
    float HPRemain; // 0x0068(0x0004)
    float ArmorDamage; // 0x006C(0x0004)
    uint64_t ArmorId; // 0x0070(0x0008)
    float ArmorRemain; // 0x0078(0x0004)
    uint8_t bIsImpendingDeath; // 0x007C(0x0001)
    uint8_t Pad_01[0x3]; // 0x007D(0x0003)
    float ImpendingDeathHP; // 0x0080(0x0004)
    uint8_t HitDamagePart; // 0x0084(0x0001)
    uint8_t Pad_02[0x3]; // 0x0085(0x0003)
    uint64_t FireId; // 0x0088(0x0008)
    uint64_t CurHelmetId; // 0x0090(0x0008)
    uint64_t CurArmorId; // 0x0098(0x0008)
    uint8_t HitCharacterPart; // 0x00A0(0x0001)
    uint8_t Pad_03[0x3]; // 0x00A1(0x0003)
    float ArmorDurBefore; // 0x00A4(0x0004)
    float HelmetDurBefore; // 0x00A8(0x0004)
    float ArmorDurAfter; // 0x00AC(0x0004)
    float HelmetDurAfter; // 0x00B0(0x0004)
    float ArmorMaxDur; // 0x00B4(0x0004)
    float HelmetMaxDur; // 0x00B8(0x0004)
    uint8_t Pad_04[0x1C]; // 0x00BC(0x001C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceHitDown (Size=0x90, Align=0x8)
struct FPlayback_AceHitDown : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t TakerId; // 0x0020(0x0008)
    FVector MakerCharacterLoc; // 0x0028(0x000C)
    FVector TakerCharacterLoc; // 0x0034(0x000C)
    uint8_t bVisiblity; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    FRotator MakerViewRot; // 0x0044(0x000C)
    uint64_t WeaponId; // 0x0050(0x0008)
    FVector TakerHitLoc; // 0x0058(0x000C)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
    uint64_t SkillId; // 0x0068(0x0008)
    uint64_t BuffId; // 0x0070(0x0008)
    uint64_t AttackValueId; // 0x0078(0x0008)
    uint64_t FireId; // 0x0080(0x0008)
    bool bFromImpendingDeath; // 0x0088(0x0001)
    uint8_t Pad_02[0x7]; // 0x0089(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceMatchStart (Size=0x20, Align=0x8)
struct FPlayback_AceMatchStart : public FPlayback_AceBase {
    uint32_t FPS; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AcePosition (Size=0x60, Align=0x8)
struct FPlayback_AcePosition : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    FVector PlayerLoc; // 0x0020(0x000C)
    FRotator PlayerViewRot; // 0x002C(0x000C)
    FVector Velocity; // 0x0038(0x000C)
    FVector CameraLoc; // 0x0044(0x000C)
    float FOV; // 0x0050(0x0004)
    FVector MeshRotation; // 0x0054(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceStart (Size=0x78, Align=0x8)
struct FPlayback_AceStart : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    FString PlayerNickName; // 0x0020(0x0010)
    uint32_t PlayerLevel; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    uint64_t GameModeId; // 0x0038(0x0008)
    uint64_t MapId; // 0x0040(0x0008)
    uint64_t RoomId; // 0x0048(0x0008)
    FString GameVersion; // 0x0050(0x0010)
    int32_t TeamId; // 0x0060(0x0004)
    int32_t CampId; // 0x0064(0x0004)
    uint64_t ExpertId; // 0x0068(0x0008)
    uint64_t SysTeamId; // 0x0070(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceSummary (Size=0x50, Align=0x8)
struct FPlayback_AceSummary : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint8_t MatchOverReason; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    float Duration; // 0x0024(0x0004)
    int32_t Team; // 0x0028(0x0004)
    int32_t Camp; // 0x002C(0x0004)
    int32_t Score; // 0x0030(0x0004)
    uint32_t KillNum; // 0x0034(0x0004)
    uint32_t DeadNum; // 0x0038(0x0004)
    uint32_t HeadShotNum; // 0x003C(0x0004)
    uint32_t AssistsNum; // 0x0040(0x0004)
    float TotalDamage; // 0x0044(0x0004)
    float CarryIn; // 0x0048(0x0004)
    float CarryOut; // 0x004C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceWeaponPartsDiff (Size=0x50, Align=0x8)
struct FPlayback_AceWeaponPartsDiff : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t WeaponId; // 0x0020(0x0008)
    float AdvantagedRangeDiff; // 0x0028(0x0004)
    float RecoilControlDiff; // 0x002C(0x0004)
    float ShootDispersionDiff; // 0x0030(0x0004)
    float WeaponStabilityDiff; // 0x0034(0x0004)
    float ControlSpeedDiff; // 0x0038(0x0004)
    float AimContinueVerticalRecoilRatio; // 0x003C(0x0004)
    float AimContinueHorizontalRecoilRatio; // 0x0040(0x0004)
    float AimSingleVerticalRecoilRatio; // 0x0044(0x0004)
    float AimSingleHorizontalRecoilRatio; // 0x0048(0x0004)
    float KeepFireStabilityRatio; // 0x004C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceWeaponSnapshot (Size=0x88, Align=0x8)
struct FPlayback_AceWeaponSnapshot : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t WeaponId; // 0x0020(0x0008)
    TArray<uint64_t> WeaponPartsIds; // 0x0028(0x0010)
    float AdvantagedRange; // 0x0038(0x0004)
    float RecoilControl; // 0x003C(0x0004)
    float ShootDispersion; // 0x0040(0x0004)
    float ControlSpeed; // 0x0044(0x0004)
    float WeaponStability; // 0x0048(0x0004)
    float FireInterval; // 0x004C(0x0004)
    float AimContinueVerticalRecoilScale; // 0x0050(0x0004)
    float AimContinueHorizontalRecoilScale; // 0x0054(0x0004)
    float AimSingleVerticalRecoilScale; // 0x0058(0x0004)
    float AimSingleHorizontalRecoilScale; // 0x005C(0x0004)
    float KeepFireStability; // 0x0060(0x0004)
    float AimingOnAnimTime; // 0x0064(0x0004)
    float SprintToFire; // 0x0068(0x0004)
    float AimMoveSpeed; // 0x006C(0x0004)
    float MuzzleVelocity; // 0x0070(0x0004)
    float EffectiveRange; // 0x0074(0x0004)
    float RecoilRecoveryScale; // 0x0078(0x0004)
    float WaistBaseSpreadReduction; // 0x007C(0x0004)
    float KeepFireAccuracy; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AceWorldToScreen (Size=0x48, Align=0x8)
struct FPlayback_AceWorldToScreen : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    FVector PlayerLoc; // 0x0020(0x000C)
    FAceRotator PlayerRot; // 0x002C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<FAceEnemyInfo> EnemyInfos; // 0x0038(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_ActiveWeapon (Size=0x30, Align=0x8)
struct FPlayback_ActiveWeapon : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t WeaponId; // 0x0020(0x0008)
    uint32_t bActive; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Agent (Size=0x38, Align=0x8)
struct FPlayback_Agent : public FPlayback {
    uint64_t Uin; // 0x0010(0x0008)
    int32_t AgentMode; // 0x0018(0x0004)
    FVector Loc; // 0x001C(0x000C)
    FString AgentName; // 0x0028(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AgentEQS (Size=0x40, Align=0x8)
struct FPlayback_AgentEQS : public FPlayback {
    uint64_t Uin; // 0x0010(0x0008)
    uint64_t FrameCounter; // 0x0018(0x0008)
    TArray<float> Path; // 0x0020(0x0010)
    TArray<bool> FoundPath; // 0x0030(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AgentFind (Size=0x60, Align=0x8)
struct FPlayback_AgentFind : public FPlayback {
    uint64_t Uin; // 0x0010(0x0008)
    uint64_t FrameCounter; // 0x0018(0x0008)
    FVector StartLoc; // 0x0020(0x000C)
    FVector EndLoc; // 0x002C(0x000C)
    bool bFoundPath; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    TArray<float> Points; // 0x0040(0x0010)
    uint8_t Pad_01[0x10]; // 0x0050(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_AgentMove (Size=0x40, Align=0x8)
struct FPlayback_AgentMove : public FPlayback {
    uint64_t Uin; // 0x0010(0x0008)
    uint64_t FrameCounter; // 0x0018(0x0008)
    uint64_t Time; // 0x0020(0x0008)
    FVector Loc; // 0x0028(0x000C)
    float Yaw; // 0x0034(0x0004)
    float Pitch; // 0x0038(0x0004)
    float Roll; // 0x003C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDBombAction (Size=0x40, Align=0x8)
struct FPlayback_BDBombAction : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t PlayerId; // 0x0020(0x0008)
    uint8_t ActionType; // 0x0028(0x0001)
    uint8_t ActionState; // 0x0029(0x0001)
    uint8_t SiteType; // 0x002A(0x0001)
    uint8_t Pad_01[0x1]; // 0x002B(0x0001)
    int32_t FailReason; // 0x002C(0x0004)
    float TotalDurationSec; // 0x0030(0x0004)
    FVector Loc; // 0x0034(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDBombState (Size=0x40, Align=0x8)
struct FPlayback_BDBombState : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t NewState; // 0x001C(0x0001)
    uint8_t OldState; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    uint64_t OperatorPlayerId; // 0x0020(0x0008)
    uint64_t CarrierPlayerId; // 0x0028(0x0008)
    uint8_t SiteType; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    FVector Loc; // 0x0034(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDPlayerCombatSummary (Size=0x48, Align=0x8)
struct FPlayback_BDPlayerCombatSummary : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t PlayerId; // 0x0020(0x0008)
    uint8_t IdentityType; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    uint32_t KillNum; // 0x002C(0x0004)
    uint32_t AssistNum; // 0x0030(0x0004)
    uint32_t DeathNum; // 0x0034(0x0004)
    float TotalDamage; // 0x0038(0x0004)
    float TotalTakenDamage; // 0x003C(0x0004)
    uint8_t bDeadAtRoundEnd; // 0x0040(0x0001)
    uint8_t Pad_02[0x3]; // 0x0041(0x0003)
    uint32_t ExtraFlags; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDPurchaseItemInfo (Size=0x10, Align=0x8)
struct FPlayback_BDPurchaseItemInfo {
    uint64_t ItemId; // 0x0000(0x0008)
    uint8_t ItemType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t ItemPrice; // 0x000C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDPurchaseItems (Size=0x38, Align=0x8)
struct FPlayback_BDPurchaseItems : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t PlayerId; // 0x0020(0x0008)
    TArray<FPlayback_BDPurchaseItemInfo> PurchaseItems; // 0x0028(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDRoundEconomy (Size=0x38, Align=0x8)
struct FPlayback_BDRoundEconomy : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t PlayerId; // 0x0020(0x0008)
    uint8_t IdentityType; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    int32_t StartMoney; // 0x002C(0x0004)
    int32_t EndMoneyAfterBuy; // 0x0030(0x0004)
    uint8_t Pad_02[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDRoundEnd (Size=0x28, Align=0x8)
struct FPlayback_BDRoundEnd : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t WinnerIdentityType; // 0x001C(0x0001)
    uint8_t EndReason; // 0x001D(0x0001)
    uint8_t Pad_00[0x2]; // 0x001E(0x0002)
    uint32_t CTScoreAfterRound; // 0x0020(0x0004)
    uint32_t TScoreAfterRound; // 0x0024(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDRoundReborn (Size=0x40, Align=0x8)
struct FPlayback_BDRoundReborn : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t PlayerId; // 0x0020(0x0008)
    uint64_t ExpertId; // 0x0028(0x0008)
    uint8_t IdentityType; // 0x0030(0x0001)
    uint8_t Pad_01[0x3]; // 0x0031(0x0003)
    FVector SpawnLoc; // 0x0034(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDRoundStart (Size=0x30, Align=0x8)
struct FPlayback_BDRoundStart : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t MatchType; // 0x001C(0x0001)
    uint8_t Pad_00[0x3]; // 0x001D(0x0003)
    TArray<uint8_t> RoundTypes; // 0x0020(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BDWeaponSnapshot (Size=0x48, Align=0x8)
struct FPlayback_BDWeaponSnapshot : public FPlayback_AceBase {
    uint32_t RoundNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    uint64_t PlayerId; // 0x0020(0x0008)
    uint64_t WeaponId; // 0x0028(0x0008)
    float AdvantagedRange; // 0x0030(0x0004)
    float RecoilControl; // 0x0034(0x0004)
    float ShootDispersion; // 0x0038(0x0004)
    float ControlSpeed; // 0x003C(0x0004)
    float WeaponStability; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BeingRescue (Size=0x30, Align=0x8)
struct FPlayback_BeingRescue : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t RescuePlayerId; // 0x0020(0x0008)
    bool bFromDead; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BoxFill (Size=0x48, Align=0x8)
struct FPlayback_BoxFill : public FPlayback {
    uint64_t Time; // 0x0010(0x0008)
    FVector CenterLoc; // 0x0018(0x000C)
    FVector Scale; // 0x0024(0x000C)
    FRotator Rotator; // 0x0030(0x000C)
    uint32_t Color; // 0x003C(0x0004)
    float During; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BoxLine (Size=0x48, Align=0x8)
struct FPlayback_BoxLine : public FPlayback {
    uint64_t Time; // 0x0010(0x0008)
    FVector CenterLoc; // 0x0018(0x000C)
    FVector Scale; // 0x0024(0x000C)
    FRotator Rotator; // 0x0030(0x000C)
    float Width; // 0x003C(0x0004)
    uint32_t Color; // 0x0040(0x0004)
    float During; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BringInItem (Size=0x30, Align=0x8)
struct FPlayback_BringInItem : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    TArray<FAceItemInfo> Items; // 0x0020(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BuffEnd (Size=0x38, Align=0x8)
struct FPlayback_BuffEnd : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t FromPlayerId; // 0x0020(0x0008)
    uint64_t BuffId; // 0x0028(0x0008)
    uint64_t BuffGId; // 0x0030(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_BuffStart (Size=0x38, Align=0x8)
struct FPlayback_BuffStart : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t FromPlayerId; // 0x0020(0x0008)
    uint64_t BuffId; // 0x0028(0x0008)
    uint64_t BuffGId; // 0x0030(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_CancelMarkLoc (Size=0x28, Align=0x8)
struct FPlayback_CancelMarkLoc : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint8_t MarkingLocationType; // 0x0020(0x0001)
    uint8_t bRemovedProactively; // 0x0021(0x0001)
    uint8_t Pad_00[0x6]; // 0x0022(0x0006)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_ClickPoint (Size=0x48, Align=0x8)
struct FPlayback_ClickPoint : public FPlayback {
    uint64_t Time; // 0x0010(0x0008)
    FVector Loc; // 0x0018(0x000C)
    float Size; // 0x0024(0x0004)
    uint32_t Color; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    FString Format; // 0x0030(0x0010)
    float During; // 0x0040(0x0004)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_DoorInfo (Size=0x48, Align=0x8)
struct FPlayback_DoorInfo : public FPlayback_AceBase {
    FString DoorName; // 0x0018(0x0010)
    int32_t DoorState; // 0x0028(0x0004)
    int32_t DoorOpt; // 0x002C(0x0004)
    uint64_t StartTimeTick; // 0x0030(0x0008)
    uint64_t PlayerUin; // 0x0038(0x0008)
    int32_t DoorType; // 0x0040(0x0004)
    int32_t bStart; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_DropItem (Size=0x48, Align=0x8)
struct FPlayback_DropItem : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t ItemGid; // 0x0020(0x0008)
    uint64_t ItemId; // 0x0028(0x0008)
    uint8_t ItemLevel; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    uint32_t ItemCount; // 0x0034(0x0004)
    uint8_t AceLootType; // 0x0038(0x0001)
    uint8_t LootOriginType; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    FVector PickupLoc; // 0x003C(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_EventID (Size=0x28, Align=0x8)
struct FPlayback_EventID : public FPlayback {
    TArray<uint64_t> AllEventIDs; // 0x0010(0x0010)
    uint64_t FrameCounter; // 0x0020(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Fire (Size=0x38, Align=0x8)
struct FPlayback_Fire : public FPlayback {
    uint64_t Uin; // 0x0010(0x0008)
    uint64_t FrameCounter; // 0x0018(0x0008)
    FVector FireStart; // 0x0020(0x000C)
    FVector FireEnd; // 0x002C(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Grenade (Size=0x40, Align=0x8)
struct FPlayback_Grenade : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t ProjectileId; // 0x0020(0x0008)
    FVector ExplodesionLocation; // 0x0028(0x000C)
    float Ranage; // 0x0034(0x0004)
    float Duration; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_ItemOrigin (Size=0x58, Align=0x8)
struct FPlayback_ItemOrigin : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t ItemId; // 0x0020(0x0008)
    uint64_t ItemGid; // 0x0028(0x0008)
    uint32_t ItemCount; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    FString SourceId; // 0x0038(0x0010)
    uint8_t SourceType; // 0x0048(0x0001)
    uint8_t Pad_01[0x7]; // 0x0049(0x0007)
    uint64_t FirstPickupPlayerId; // 0x0050(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Line (Size=0x40, Align=0x8)
struct FPlayback_Line : public FPlayback {
    uint64_t Time; // 0x0010(0x0008)
    FVector StartLoc; // 0x0018(0x000C)
    FVector EndLoc; // 0x0024(0x000C)
    float Width; // 0x0030(0x0004)
    uint32_t Color; // 0x0034(0x0004)
    float During; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Looting (Size=0x38, Align=0x8)
struct FPlayback_Looting : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t ItemId; // 0x0020(0x0008)
    uint64_t ItemGid; // 0x0028(0x0008)
    uint8_t ItemLevel; // 0x0030(0x0001)
    uint8_t LootObjectType; // 0x0031(0x0001)
    uint8_t ItemFlowType; // 0x0032(0x0001)
    uint8_t Pad_00[0x5]; // 0x0033(0x0005)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_MarkLoc (Size=0x30, Align=0x8)
struct FPlayback_MarkLoc : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint8_t MarkingLocationType; // 0x0020(0x0001)
    uint8_t Pad_00[0x3]; // 0x0021(0x0003)
    FVector MarkLocation; // 0x0024(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_MatchEnd (Size=0x18, Align=0x8)
struct FPlayback_MatchEnd : public FPlayback_AceBase {
};

// ScriptStruct /Script/DSPlaybackTool.Playback_MovementModeChange (Size=0x28, Align=0x8)
struct FPlayback_MovementModeChange : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint8_t OldMovementMode; // 0x0020(0x0001)
    uint8_t NewMovementMode; // 0x0021(0x0001)
    uint8_t OldCustomMode; // 0x0022(0x0001)
    uint8_t NewCustomMode; // 0x0023(0x0001)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_NightVision (Size=0x28, Align=0x8)
struct FPlayback_NightVision : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    bool bEnable; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Path (Size=0x40, Align=0x8)
struct FPlayback_Path : public FPlayback {
    uint64_t Time; // 0x0010(0x0008)
    int32_t LocNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<float> Points; // 0x0020(0x0010)
    float Width; // 0x0030(0x0004)
    uint32_t Color; // 0x0034(0x0004)
    float During; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_PickItem (Size=0x48, Align=0x8)
struct FPlayback_PickItem : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t ItemGid; // 0x0020(0x0008)
    uint64_t ItemId; // 0x0028(0x0008)
    uint8_t ItemLevel; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    uint32_t ItemCount; // 0x0034(0x0004)
    uint8_t AceLootType; // 0x0038(0x0001)
    uint8_t LootOriginType; // 0x0039(0x0001)
    uint8_t Pad_01[0x2]; // 0x003A(0x0002)
    FVector PickupLoc; // 0x003C(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_Points (Size=0x40, Align=0x8)
struct FPlayback_Points : public FPlayback {
    uint64_t Time; // 0x0010(0x0008)
    int32_t LocNum; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<float> Points; // 0x0020(0x0010)
    float Size; // 0x0030(0x0004)
    uint32_t Color; // 0x0034(0x0004)
    float During; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_RebornStart (Size=0x38, Align=0x8)
struct FPlayback_RebornStart : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t ExpertId; // 0x0020(0x0008)
    FVector RebornLocation; // 0x0028(0x000C)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SOLInGameBigEvent (Size=0x20, Align=0x8)
struct FPlayback_SOLInGameBigEvent : public FPlayback_AceBase {
    uint8_t EventState; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SkillEnd (Size=0x28, Align=0x8)
struct FPlayback_SkillEnd : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t SkillId; // 0x0020(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SkillStart (Size=0x28, Align=0x8)
struct FPlayback_SkillStart : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t SkillId; // 0x0020(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SmokeEnd (Size=0x38, Align=0x8)
struct FPlayback_SmokeEnd : public FPlayback_AceBase {
    int32_t SmokeUid; // 0x0018(0x0004)
    int32_t SmokeId; // 0x001C(0x0004)
    FVector BoxCenter; // 0x0020(0x000C)
    FVector BoxExtend; // 0x002C(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SmokeStart (Size=0x48, Align=0x8)
struct FPlayback_SmokeStart : public FPlayback_AceBase {
    int32_t SmokeUid; // 0x0018(0x0004)
    int32_t SmokeId; // 0x001C(0x0004)
    FVector BoxCenter; // 0x0020(0x000C)
    FVector BoxExtend; // 0x002C(0x000C)
    float FadeInTime; // 0x0038(0x0004)
    float FadeOutTime; // 0x003C(0x0004)
    float LifeDuration; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SoundVisual (Size=0x30, Align=0x8)
struct FPlayback_SoundVisual : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t SoundPlayerId; // 0x0020(0x0008)
    uint8_t Type; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float Duration; // 0x002C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SpawnDropItem (Size=0x38, Align=0x8)
struct FPlayback_SpawnDropItem : public FPlayback_AceBase {
    uint64_t ItemId; // 0x0018(0x0008)
    uint64_t ItemGid; // 0x0020(0x0008)
    uint8_t ItemLevel; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FVector Loc; // 0x002C(0x000C)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SwipeCard (Size=0x60, Align=0x8)
struct FPlayback_SwipeCard : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t KeyId; // 0x0020(0x0008)
    FString KeyIdName; // 0x0028(0x0010)
    uint64_t RoomId; // 0x0038(0x0008)
    FString DoorName; // 0x0040(0x0010)
    FVector SwipeLoc; // 0x0050(0x000C)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_SwitchWeapon (Size=0x30, Align=0x8)
struct FPlayback_SwitchWeapon : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t LastWeaponId; // 0x0020(0x0008)
    uint64_t WeaponId; // 0x0028(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_TakeOutItem (Size=0x30, Align=0x8)
struct FPlayback_TakeOutItem : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    TArray<FAceItemInfo> Items; // 0x0020(0x0010)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_TouchContainer (Size=0x40, Align=0x8)
struct FPlayback_TouchContainer : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    FString SourceId; // 0x0020(0x0010)
    FVector Loc; // 0x0030(0x000C)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_UsingItem (Size=0x48, Align=0x8)
struct FPlayback_UsingItem : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    TArray<uint64_t> ItemIds; // 0x0020(0x0010)
    TArray<uint64_t> ItemGIds; // 0x0030(0x0010)
    bool bFinish; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_VehicleIn (Size=0x28, Align=0x8)
struct FPlayback_VehicleIn : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t VehcileId; // 0x0020(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.Playback_VehicleOut (Size=0x28, Align=0x8)
struct FPlayback_VehicleOut : public FPlayback_AceBase {
    uint64_t PlayerId; // 0x0018(0x0008)
    uint64_t VehcileId; // 0x0020(0x0008)
};

// ScriptStruct /Script/DSPlaybackTool.SendRateLimit (Size=0x14, Align=0x4)
struct FSendRateLimit {
    uint32_t CurNum; // 0x0000(0x0004)
    uint32_t TotalSendNum; // 0x0004(0x0004)
    uint32_t LastUpdateTick; // 0x0008(0x0004)
    uint32_t MaxSendNum; // 0x000C(0x0004)
    uint32_t MaxWaitSendNum; // 0x0010(0x0004)
};

} // namespace SDK
