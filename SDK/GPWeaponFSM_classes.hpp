#pragma once
// Package: /Script/GPWeaponFSM
#include "BasicTypes.hpp"
#include "GPWeaponFSM_structs.hpp"

namespace SDK {

class UBlueprint;
class UObject;
struct FGotoStateCmd;
struct FNameArray;
struct FStateTransitions;

// Class /Script/GPWeaponFSM.GPFSMBase (Size=0x2D0, Align=0x8, Flags=0x009000A0, StaticClass=0x13678C54)
class UGPFSMBase : public UObject {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)
    UGPFSMStateBase* CurrentStateInstance; // 0x0048(0x0008)
    uint8_t Pad_01[0x8]; // 0x0050(0x0008)
    FName EntryState; // 0x0058(0x0008)
    TMap<FName, TSubclassOf<UGPFSMStateBase>> StateClassMap; // 0x0060(0x0050)
    TMap<int64_t, FName> StateNameMap; // 0x00B0(0x0050)
    TMap<FName, UGPFSMStateBase*> StateInstanceMap; // 0x0100(0x0050)
    uint8_t Pad_02[0x8]; // 0x0150(0x0008)
    TMap<int64_t, FName> EventNameMap; // 0x0158(0x0050)
    uint8_t Pad_03[0x8]; // 0x01A8(0x0008)
    TArray<FName> FSMStateList; // 0x01B0(0x0010)
    TMap<FName, FStateTransitions> FSMStateTransitionMap; // 0x01C0(0x0050)
    TMap<FName, FName> FSMAnyStateTransitionMap; // 0x0210(0x0050)
    TMap<FName, FNameArray> FSMAnyStateTransitionBlacklist; // 0x0260(0x0050)
    uint8_t Pad_04[0x10]; // 0x02B0(0x0010)
    TArray<FGotoStateCmd> GotoStateCmdQue; // 0x02C0(0x0010)
};

// Class /Script/GPWeaponFSM.GPFSMBlueprint (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C42E88)
class UGPFSMBlueprint : public UBlueprint {
public:
};

// Class /Script/GPWeaponFSM.GPFSMStateBase (Size=0x60, Align=0x8, Flags=0x001010A0, StaticClass=0x9DAC270)
class UGPFSMStateBase : public UObject {
public:
    UGPFSMBase* FSM; // 0x0028(0x0008)
    uint8_t Pad_00[0x30]; // 0x0030(0x0030)
};

// Class /Script/GPWeaponFSM.StateTransition (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x13678CF8)
class UStateTransition : public UObject {
public:
    FName SourceState; // 0x0028(0x0008)
    FName TargetState; // 0x0030(0x0008)
};

// Class /Script/GPWeaponFSM.StateTransitionEventHit (Size=0x40, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD96C)
class UStateTransitionEventHit : public UStateTransition {
public:
    FName HitEventName; // 0x0038(0x0008)
};

// Class /Script/GPWeaponFSM.StateTransitionSourceConditionFinish (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD8BC)
class UStateTransitionSourceConditionFinish : public UStateTransition {
public:
};

// Class /Script/GPWeaponFSM.StateTransitionSourceFinish (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x12BBD80C)
class UStateTransitionSourceFinish : public UStateTransition {
public:
};

} // namespace SDK
