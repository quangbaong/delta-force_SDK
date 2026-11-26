#pragma once
// Package: /Script/PixUILog
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/PixUILog.EPxLogGroups (Form=2)
enum class EPxLogGroups : uint8_t {
    Core = 0,
    Plugin = 1,
    Script = 2,
    Profiler = 3,
    Count = 4,
};

// Enum /Script/PixUILog.EPxLogLevels (Form=2)
enum class EPxLogLevels : uint8_t {
    Log = 0,
    Warning = 1,
    Error = 2,
    Debug = 3,
    Count = 4,
};

} // namespace SDK
