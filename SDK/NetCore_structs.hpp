#pragma once
// Package: /Script/NetCore
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/NetCore.NetAnalyticsDataConfig (Size=0xC, Align=0x4)
struct FNetAnalyticsDataConfig {
    FName DataName; // 0x0000(0x0008)
    bool bEnabled; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
};

} // namespace SDK
