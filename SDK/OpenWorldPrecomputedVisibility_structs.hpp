#pragma once
// Package: /Script/OpenWorldPrecomputedVisibility
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/OpenWorldPrecomputedVisibility.ELevelPVSQueryType (Form=2)
enum class ELevelPVSQueryType : uint8_t {
    InvisibleUnloaded = 0,
    AllInvisible = 1,
    AllUnloaded = 2,
};

// Enum /Script/OpenWorldPrecomputedVisibility.EOpenWorldPrecomputedFormType (Form=2)
enum class EOpenWorldPrecomputedFormType : uint8_t {
    None = 0,
    StaticBreakable = 1,
    LimitedBounds = 2,
    Transformable = 3,
    NUM = 4,
};

} // namespace SDK
