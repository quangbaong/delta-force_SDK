#pragma once
// Package: /Script/TimeManagement
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/TimeManagement.EFrameNumberDisplayFormats (Form=2)
enum class EFrameNumberDisplayFormats : uint8_t {
    NonDropFrameTimecode = 0,
    DropFrameTimecode = 1,
    Seconds = 2,
    Frames = 3,
    MAX_Count = 4,
};

} // namespace SDK
