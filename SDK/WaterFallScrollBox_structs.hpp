#pragma once
// Package: /Script/WaterFallScrollBox
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/WaterFallScrollBox.EItemWidthType (Form=2)
enum class EItemWidthType : uint8_t {
    FirstItemDesireSize = 0,
    Container = 1,
    FixedSize = 2,
    CustomScale = 3,
};

// Enum /Script/WaterFallScrollBox.EWaterfallItemFixedSizeAutoAxis (Form=2)
enum class EWaterfallItemFixedSizeAutoAxis : uint8_t {
    None = 0,
    X = 1,
    Y = 2,
};

} // namespace SDK
