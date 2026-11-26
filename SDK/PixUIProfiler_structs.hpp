#pragma once
// Package: /Script/PixUIProfiler
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/PixUIProfiler.EPxProfilerCapability (Form=2)
enum class EPxProfilerCapability : uint8_t {
    PrintSizeChange = 0,
    PrintCountChange = 1,
    AsyncInnerData = 2,
    Count = 3,
};

} // namespace SDK
