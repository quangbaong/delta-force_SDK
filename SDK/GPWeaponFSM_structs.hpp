#pragma once
// Package: /Script/GPWeaponFSM
#include "BasicTypes.hpp"

namespace SDK {

struct FGPWeaponEventDataBase;

// Enum /Script/GPWeaponFSM.EEventEnumBase (Form=2)
enum class EEventEnumBase : uint8_t {
    EBeginJump = 0,
    EStartRun = 1,
    EOnHit = 2,
};

// Enum /Script/GPWeaponFSM.EStateEnumBase (Form=2)
enum class EStateEnumBase : uint8_t {
    EBegin = 0,
    ERunning = 1,
    EFinish = 2,
};

// ScriptStruct /Script/GPWeaponFSM.GotoStateCmd (Size=0x20, Align=0x8)
struct FGotoStateCmd {
    FName NewStateName; // 0x0000(0x0008)
    FName EventName; // 0x0008(0x0008)
    FGPWeaponEventDataBase EventObject; // 0x0010(0x0008)
    bool Force; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/GPWeaponFSM.NameArray (Size=0x10, Align=0x8)
struct FNameArray {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/GPWeaponFSM.RTStateTransition (Size=0x18, Align=0x8)
struct FRTStateTransition {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    FName SourceState; // 0x0008(0x0008)
    FName TargetState; // 0x0010(0x0008)
};

// ScriptStruct /Script/GPWeaponFSM.RTStateTransitionEventHit (Size=0x20, Align=0x8)
struct FRTStateTransitionEventHit : public FRTStateTransition {
    FName HitEventName; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPWeaponFSM.RTStateTransitionSourceConditionFinish (Size=0x28, Align=0x8)
struct FRTStateTransitionSourceConditionFinish : public FRTStateTransition {
    bool bOverrideTargetState; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    FName OverrideTargetState; // 0x001C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

// ScriptStruct /Script/GPWeaponFSM.RTStateTransitionSourceFinish (Size=0x18, Align=0x8)
struct FRTStateTransitionSourceFinish : public FRTStateTransition {
};

// ScriptStruct /Script/GPWeaponFSM.StateTransitions (Size=0x38, Align=0x8)
struct FStateTransitions {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FRTStateTransitionEventHit> TransEventHits; // 0x0008(0x0010)
    TArray<FRTStateTransitionSourceFinish> TransSourceFinishes; // 0x0018(0x0010)
    TArray<FRTStateTransitionSourceConditionFinish> TransSourceConditionFinishes; // 0x0028(0x0010)
};

} // namespace SDK
