#pragma once
// Package: /Script/UdpMessaging
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/UdpMessaging.EUdpMessageFormat (Form=2)
enum class EUdpMessageFormat : uint8_t {
    None = 0,
    Json = 1,
    TaggedProperty = 2,
    CborPlatformEndianness = 3,
    CborStandardEndianness = 4,
};

// ScriptStruct /Script/UdpMessaging.UdpMockMessage (Size=0x10, Align=0x8)
struct FUdpMockMessage {
    TArray<uint8_t> Data; // 0x0000(0x0010)
};

} // namespace SDK
