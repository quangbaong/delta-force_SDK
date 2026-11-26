#pragma once
// Package: /Script/UdpMessaging
#include "BasicTypes.hpp"
#include "UdpMessaging_structs.hpp"

namespace SDK {

class UObject;
enum class EUdpMessageFormat : uint8_t;

// Class /Script/UdpMessaging.UdpMessagingSettings (Size=0xA0, Align=0x8, Flags=0x000000A4, StaticClass=0x12B99784)
class UUdpMessagingSettings : public UObject {
public:
    bool EnableTransport; // 0x0028(0x0001)
    bool bAutoRepair; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    FString UnicastEndpoint; // 0x0030(0x0010)
    FString MulticastEndpoint; // 0x0040(0x0010)
    EUdpMessageFormat MessageFormat; // 0x0050(0x0001)
    uint8_t MulticastTimeToLive; // 0x0051(0x0001)
    uint8_t Pad_01[0x6]; // 0x0052(0x0006)
    TArray<FString> StaticEndpoints; // 0x0058(0x0010)
    bool EnableTunnel; // 0x0068(0x0001)
    uint8_t Pad_02[0x7]; // 0x0069(0x0007)
    FString TunnelUnicastEndpoint; // 0x0070(0x0010)
    FString TunnelMulticastEndpoint; // 0x0080(0x0010)
    TArray<FString> RemoteTunnelEndpoints; // 0x0090(0x0010)
};

} // namespace SDK
