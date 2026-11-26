#pragma once
// Package: /Script/MetaperfSupport
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/MetaperfSupport.MetaperfJankInfo (Size=0x18, Align=0x8)
struct FMetaperfJankInfo {
    int64_t file_size; // 0x0000(0x0008)
    int64_t lag_count; // 0x0008(0x0008)
    int64_t room_id; // 0x0010(0x0008)
};

// ScriptStruct /Script/MetaperfSupport.MetaperfRecordInfo (Size=0x8, Align=0x4)
struct FMetaperfRecordInfo {
    float frequency; // 0x0000(0x0004)
    int32_t captureMode; // 0x0004(0x0004)
};

// ScriptStruct /Script/MetaperfSupport.MetaperfSystemInfo (Size=0x28, Align=0x8)
struct FMetaperfSystemInfo {
    int64_t core_num; // 0x0000(0x0008)
    float core_freq; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    int64_t memory_size; // 0x0010(0x0008)
    int64_t memory_freq; // 0x0018(0x0008)
    int32_t systemVersion; // 0x0020(0x0004)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
};

} // namespace SDK
