#pragma once
// Package: /Script/TcpMessaging
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/TcpMessaging.TcpMessagingSettings (Size=0x58, Align=0x8, Flags=0x000000A4, StaticClass=0x12B996D8)
class UTcpMessagingSettings : public UObject {
public:
    bool EnableTransport; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FString ListenEndpoint; // 0x0030(0x0010)
    TArray<FString> ConnectToEndpoints; // 0x0040(0x0010)
    int32_t ConnectionRetryDelay; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
};

} // namespace SDK
