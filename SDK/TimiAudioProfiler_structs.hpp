#pragma once
// Package: /Script/TimiAudioProfiler
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/TimiAudioProfiler.ETAProfilerObjectType (Form=2)
enum class ETAProfilerObjectType : uint8_t {
    Event = 0,
    Switch = 1,
    State = 2,
    RTPC = 3,
    SoundBank = 4,
    Listener = 5,
};

// Enum /Script/TimiAudioProfiler.ETAProfilerType (Form=2)
enum class ETAProfilerType : uint8_t {
    Message = 0,
    Warning = 1,
    Error = 2,
};

// ScriptStruct /Script/TimiAudioProfiler.TAProfilerMessage (Size=0x48, Align=0x8)
struct FTAProfilerMessage {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

} // namespace SDK
