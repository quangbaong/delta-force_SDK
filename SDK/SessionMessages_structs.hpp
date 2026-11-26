#pragma once
// Package: /Script/SessionMessages
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// ScriptStruct /Script/SessionMessages.SessionServiceLog (Size=0x38, Align=0x8)
struct FSessionServiceLog {
    FName Category; // 0x0000(0x0008)
    FString Data; // 0x0008(0x0010)
    FGuid InstanceId; // 0x0018(0x0010)
    double TimeSeconds; // 0x0028(0x0008)
    uint8_t Verbosity; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// ScriptStruct /Script/SessionMessages.SessionServiceLogSubscribe (Size=0x1, Align=0x1)
struct FSessionServiceLogSubscribe {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SessionMessages.SessionServiceLogUnsubscribe (Size=0x1, Align=0x1)
struct FSessionServiceLogUnsubscribe {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/SessionMessages.SessionServicePing (Size=0x10, Align=0x8)
struct FSessionServicePing {
    FString UserName; // 0x0000(0x0010)
};

// ScriptStruct /Script/SessionMessages.SessionServicePong (Size=0x90, Align=0x8)
struct FSessionServicePong {
    bool Authorized; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FString BuildDate; // 0x0008(0x0010)
    FString DeviceName; // 0x0018(0x0010)
    FGuid InstanceId; // 0x0028(0x0010)
    FString InstanceName; // 0x0038(0x0010)
    FString PlatformName; // 0x0048(0x0010)
    FGuid SessionId; // 0x0058(0x0010)
    FString SessionName; // 0x0068(0x0010)
    FString SessionOwner; // 0x0078(0x0010)
    bool Standalone; // 0x0088(0x0001)
    uint8_t Pad_01[0x7]; // 0x0089(0x0007)
};

} // namespace SDK
