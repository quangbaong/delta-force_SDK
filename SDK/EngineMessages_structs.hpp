#pragma once
// Package: /Script/EngineMessages
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// ScriptStruct /Script/EngineMessages.EngineServiceAuthDeny (Size=0x20, Align=0x8)
struct FEngineServiceAuthDeny {
    FString UserName; // 0x0000(0x0010)
    FString UserToDeny; // 0x0010(0x0010)
};

// ScriptStruct /Script/EngineMessages.EngineServiceAuthGrant (Size=0x20, Align=0x8)
struct FEngineServiceAuthGrant {
    FString UserName; // 0x0000(0x0010)
    FString UserToGrant; // 0x0010(0x0010)
};

// ScriptStruct /Script/EngineMessages.EngineServiceExecuteCommand (Size=0x20, Align=0x8)
struct FEngineServiceExecuteCommand {
    FString Command; // 0x0000(0x0010)
    FString UserName; // 0x0010(0x0010)
};

// ScriptStruct /Script/EngineMessages.EngineServiceNotification (Size=0x18, Align=0x8)
struct FEngineServiceNotification {
    FString Text; // 0x0000(0x0010)
    double TimeSeconds; // 0x0010(0x0008)
};

// ScriptStruct /Script/EngineMessages.EngineServicePing (Size=0x1, Align=0x1)
struct FEngineServicePing {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/EngineMessages.EngineServicePong (Size=0x50, Align=0x8)
struct FEngineServicePong {
    FString CurrentLevel; // 0x0000(0x0010)
    int32_t EngineVersion; // 0x0010(0x0004)
    bool HasBegunPlay; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
    FGuid InstanceId; // 0x0018(0x0010)
    FString InstanceType; // 0x0028(0x0010)
    FGuid SessionId; // 0x0038(0x0010)
    float WorldTimeSeconds; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// ScriptStruct /Script/EngineMessages.EngineServiceTerminate (Size=0x10, Align=0x8)
struct FEngineServiceTerminate {
    FString UserName; // 0x0000(0x0010)
};

} // namespace SDK
