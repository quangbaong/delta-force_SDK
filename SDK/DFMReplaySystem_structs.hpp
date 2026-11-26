#pragma once
// Package: /Script/DFMReplaySystem
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFMReplaySystem.EDFMReplayAutomationState (Form=2)
enum class EDFMReplayAutomationState : uint8_t {
    Idle = 0,
    WaitForLoginStage = 1,
    ParseProtocol = 2,
    WaitForReady = 3,
    PlayReplay = 4,
    Monitoring = 5,
    Complete = 6,
    Error = 7,
};

// Enum /Script/DFMReplaySystem.EDeathReplayState (Form=2)
enum class EDeathReplayState : uint8_t {
    Idle = 0,
    Replaying = 1,
    ReplayingNoKiller = 2,
    ReplayEnd = 3,
    Over = 4,
};

// Enum /Script/DFMReplaySystem.EHighlightEventType (Form=2)
enum class EHighlightEventType : uint8_t {
    MultiKill = 0,
    HeadShot = 1,
    LongRange = 2,
    Clutch = 3,
    Streak = 4,
    Custom = 255,
};

// Enum /Script/DFMReplaySystem.EReplayDeathReason (Form=2)
enum class EReplayDeathReason : uint8_t {
    None = 0,
    Gun = 1,
    Melee = 2,
    Skill = 3,
    Hand = 4,
    Buff = 5,
    Drop = 6,
    Accident = 7,
    Others = 8,
};

// Enum /Script/DFMReplaySystem.EReplayRequestType (Form=2)
enum class EReplayRequestType : uint8_t {
    None = 0,
    UseRequestTime = 1,
    UseSelfLatestKnockDownTime = 2,
};

// Enum /Script/DFMReplaySystem.EReplayType (Form=2)
enum class EReplayType : uint8_t {
    EReplayType_None = 0,
    EReplayType_Killcam = 1,
    EReplayType_OB = 2,
};

// ScriptStruct /Script/DFMReplaySystem.HighlightRuleConfig (Size=0xC, Align=0x4)
struct FHighlightRuleConfig {
    EHighlightEventType EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    uint32_t ClipDurationMs; // 0x0004(0x0004)
    bool bEnabled; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/DFMReplaySystem.KillCamContext (Size=0x220, Align=0x8)
struct FKillCamContext {
    uint8_t Pad_00[0x220]; // 0x0000(0x0220)
};

// ScriptStruct /Script/DFMReplaySystem.KillCamExitCountDown (Size=0x20, Align=0x8)
struct FKillCamExitCountDown {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/DFMReplaySystem.ReplayStateBindings (Size=0x3, Align=0x1)
struct FReplayStateBindings {
    bool bShouldBindPlayback; // 0x0000(0x0001)
    bool bShouldBindExitReplay; // 0x0001(0x0001)
    bool bShouldBindReport; // 0x0002(0x0001)
};

// ScriptStruct /Script/DFMReplaySystem.ServerKillCamInfo (Size=0x18, Align=0x8)
struct FServerKillCamInfo {
    int64_t KnockDownTimeTicks; // 0x0000(0x0008)
    int32_t KnockDownMatchTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    uint64_t ReplayTargetUin; // 0x0010(0x0008)
};

} // namespace SDK
