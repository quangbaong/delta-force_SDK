#pragma once
// Package: /Script/NetworkControl
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/NetworkControl.ENetworkControlType (Form=2)
enum class ENetworkControlType : uint8_t {
    Invalid = 0,
    CDN = 1,
    Puffer = 2,
    HLS = 3,
};

} // namespace SDK
