#pragma once
// Package: /Script/Duel
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;

// Enum /Script/Duel.EDuelCompetitionResult (Form=2)
enum class EDuelCompetitionResult : uint8_t {
    None = 0,
    Victory = 1,
    Defeat = 2,
    Draw = 3,
};

// Enum /Script/Duel.EDuelGameEndReason (Form=2)
enum class EDuelGameEndReason : uint8_t {
    None = 0,
    ReachWinCount = 1,
    MidQuit = 2,
    Disconnect = 3,
    LoginTimeout = 4,
};

// Enum /Script/Duel.EDuelMatchFormat (Form=2)
enum class EDuelMatchFormat : uint8_t {
    Long = 0,
    Short = 1,
};

// Enum /Script/Duel.EDuelRoundEndReason (Form=2)
enum class EDuelRoundEndReason : uint8_t {
    None = 0,
    Kill = 1,
    TimeOverDraw = 2,
    MidQuit = 3,
    Disconnect = 4,
};

// Enum /Script/Duel.EDuelRoundState (Form=2)
enum class EDuelRoundState : uint8_t {
    None = 0,
    RoundStart = 1,
    RoundReady = 2,
    RoundEnd = 3,
    RoundSettlement = 4,
    GameEnd = 5,
};

// Enum /Script/Duel.EDuelSide (Form=2)
enum class EDuelSide : uint8_t {
    None = 0,
    SideA = 1,
    SideB = 2,
};

// ScriptStruct /Script/Duel.DuelLoadoutDisplayInfo (Size=0x30, Align=0x8)
struct FDuelLoadoutDisplayInfo {
    uint64_t WeaponId; // 0x0000(0x0008)
    uint32_t WeaponEquipPosition; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t SecondaryWeaponId; // 0x0010(0x0008)
    uint32_t SecondaryWeaponEquipPosition; // 0x0018(0x0004)
    uint8_t Pad_01[0x4]; // 0x001C(0x0004)
    uint64_t HelmetId; // 0x0020(0x0008)
    uint64_t BreastPlateId; // 0x0028(0x0008)
};

// ScriptStruct /Script/Duel.DuelHudPlayerInfo (Size=0x58, Align=0x8)
struct FDuelHudPlayerInfo {
    uint64_t PlayerUin; // 0x0000(0x0008)
    FString PlayerUinText; // 0x0008(0x0010)
    int32_t TeamId; // 0x0018(0x0004)
    int32_t Kill; // 0x001C(0x0004)
    int32_t Death; // 0x0020(0x0004)
    bool bIsLocalPlayer; // 0x0024(0x0001)
    uint8_t Pad_00[0x3]; // 0x0025(0x0003)
    FDuelLoadoutDisplayInfo LoadoutDisplayInfo; // 0x0028(0x0030)
};

// ScriptStruct /Script/Duel.DuelHudRoundInfo (Size=0x14, Align=0x4)
struct FDuelHudRoundInfo {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t MaxRoundCount; // 0x0001(0x0001)
    uint8_t ToWinRoundCount; // 0x0002(0x0001)
    EDuelRoundState RoundState; // 0x0003(0x0001)
    EDuelRoundEndReason RoundEndReason; // 0x0004(0x0001)
    EDuelGameEndReason GameEndReason; // 0x0005(0x0001)
    uint8_t Pad_00[0x2]; // 0x0006(0x0002)
    int32_t RoundWinTeamId; // 0x0008(0x0004)
    float LeftTime; // 0x000C(0x0004)
    bool bIsGamePointRound; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/Duel.DuelHudTeamInfo (Size=0x18, Align=0x8)
struct FDuelHudTeamInfo {
    int32_t TeamId; // 0x0000(0x0004)
    EDuelSide Side; // 0x0004(0x0001)
    uint8_t RoundScore; // 0x0005(0x0001)
    bool bIsLocalTeam; // 0x0006(0x0001)
    uint8_t Pad_00[0x1]; // 0x0007(0x0001)
    TArray<FDuelHudPlayerInfo> Players; // 0x0008(0x0010)
};

// ScriptStruct /Script/Duel.DuelHudSnapshot (Size=0x28, Align=0x8)
struct FDuelHudSnapshot {
    FDuelHudRoundInfo RoundInfo; // 0x0000(0x0014)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<FDuelHudTeamInfo> Teams; // 0x0018(0x0010)
};

// ScriptStruct /Script/Duel.DuelLevelRuleData (Size=0x30, Align=0x8)
struct FDuelLevelRuleData : public FDescRowBase {
    int32_t MapID; // 0x0010(0x0004)
    EDuelMatchFormat MatchFormat; // 0x0014(0x0001)
    uint8_t MaxRoundCount; // 0x0015(0x0001)
    uint8_t ToWinRoundCount; // 0x0016(0x0001)
    uint8_t Pad_00[0x1]; // 0x0017(0x0001)
    float RoundMaxDuration; // 0x0018(0x0004)
    float RoundPrepareDuration; // 0x001C(0x0004)
    float FirstRoundPrepareDuration; // 0x0020(0x0004)
    float RoundSettlementDuration; // 0x0024(0x0004)
    float DisconnectTimeoutDuration; // 0x0028(0x0004)
    float LoginTimeoutDuration; // 0x002C(0x0004)
};

// ScriptStruct /Script/Duel.DuelLoadoutAppearanceInfo (Size=0x20, Align=0x8)
struct FDuelLoadoutAppearanceInfo {
    TArray<uint8_t> WeaponPropInfoBytes; // 0x0000(0x0010)
    TArray<uint8_t> SecondaryWeaponPropInfoBytes; // 0x0010(0x0010)
};

// ScriptStruct /Script/Duel.DuelPlayerLoadoutAppearanceItem (Size=0x28, Align=0x8)
struct FDuelPlayerLoadoutAppearanceItem {
    uint64_t PlayerUin; // 0x0000(0x0008)
    FDuelLoadoutAppearanceInfo AppearanceInfo; // 0x0008(0x0020)
};

// ScriptStruct /Script/Duel.DuelPlayerStatItem (Size=0x48, Align=0x8)
struct FDuelPlayerStatItem {
    uint64_t PlayerUin; // 0x0000(0x0008)
    int32_t TeamID; // 0x0008(0x0004)
    int32_t Kill; // 0x000C(0x0004)
    int32_t Death; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FDuelLoadoutDisplayInfo LoadoutDisplayInfo; // 0x0018(0x0030)
};

// ScriptStruct /Script/Duel.DuelRoundSettlementInfo (Size=0x18, Align=0x4)
struct FDuelRoundSettlementInfo {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float RoundBeginServerTime; // 0x0004(0x0004)
    float RoundEndServerTime; // 0x0008(0x0004)
    EDuelRoundEndReason RoundEndReason; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t CurrentRoundWinTeamId; // 0x0010(0x0004)
    float RoundTime; // 0x0014(0x0004)
};

// ScriptStruct /Script/Duel.DuelRoundStatus (Size=0xC, Align=0x4)
struct FDuelRoundStatus {
    uint8_t RoundCount; // 0x0000(0x0001)
    EDuelRoundState RoundState; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t RoundWinTeamId; // 0x0004(0x0004)
    EDuelRoundEndReason RoundEndReason; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/Duel.DuelRoundVO (Size=0xC, Align=0x4)
struct FDuelRoundVO {
    uint8_t RoundCount; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName VOName; // 0x0004(0x0008)
};

// ScriptStruct /Script/Duel.DuelTeamInfo (Size=0x8, Align=0x4)
struct FDuelTeamInfo {
    int32_t TeamId; // 0x0000(0x0004)
    uint8_t TeamRoundScore; // 0x0004(0x0001)
    EDuelSide CurrentSide; // 0x0005(0x0001)
    EDuelCompetitionResult GameCompetitionResult; // 0x0006(0x0001)
    uint8_t Pad_00[0x1]; // 0x0007(0x0001)
};

} // namespace SDK
