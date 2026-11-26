#pragma once
// Package: /Script/GPGameplayBase
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/GPGameplayBase.EVehicleControlledByServerFlag (Form=2)
enum class EVehicleControlledByServerFlag : uint8_t {
    AutoDriving = 0,
    AffectedByTsunami = 1,
    UsingMortar = 10,
    UsingRocketArtillery = 11,
    MAX = 64,
};

} // namespace SDK
