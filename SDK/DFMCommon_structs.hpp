#pragma once
// Package: /Script/DFMCommon
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFMCommon.EDestroyAbilityActorReason (Form=2)
enum class EDestroyAbilityActorReason : uint8_t {
    ArenaRoundStateChange = 0,
    ArenaRoundRearrange = 1,
    PropHuntRoundStateChange = 2,
    PropHuntRoundRearrange = 3,
};

// Enum /Script/DFMCommon.EGamePlaySOLTimeLineRounderResetReason (Form=2)
enum class EGamePlaySOLTimeLineRounderResetReason : uint8_t {
    ArenaRoundRearrange = 0,
    PropHuntRoundRearrange = 1,
};

// Enum /Script/DFMCommon.EResetAllSearchedBoxsReason (Form=2)
enum class EResetAllSearchedBoxsReason : uint8_t {
    ArenaRoundRearrange = 0,
    PropHuntRoundRearrange = 1,
};

// Enum /Script/DFMCommon.EResetMandelBrickToBagReason (Form=2)
enum class EResetMandelBrickToBagReason : uint8_t {
    ArenaRoundRearrange = 0,
    PropHuntRoundRearrange = 1,
};

} // namespace SDK
