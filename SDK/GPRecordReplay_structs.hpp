#pragma once
// Package: /Script/GPRecordReplay
#include "BasicTypes.hpp"

namespace SDK {

struct FDateTime;

// ScriptStruct /Script/GPRecordReplay.ReplayDemoInfo (Size=0x48, Align=0x8)
struct FReplayDemoInfo {
    FString StreamerType; // 0x0000(0x0010)
    FString ReplayName; // 0x0010(0x0010)
    FString FriendlyName; // 0x0020(0x0010)
    FDateTime Timestamp; // 0x0030(0x0008)
    int32_t SizeInKBytes; // 0x0038(0x0004)
    int32_t LengthInMS; // 0x003C(0x0004)
    bool bIsValid; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
};

} // namespace SDK
