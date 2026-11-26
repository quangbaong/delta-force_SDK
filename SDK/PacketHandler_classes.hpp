#pragma once
// Package: /Script/PacketHandler
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/PacketHandler.HandlerComponentFactory (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xA771F10)
class UHandlerComponentFactory : public UObject {
public:
};

// Class /Script/PacketHandler.PacketHandlerProfileConfig (Size=0x38, Align=0x8, Flags=0x000004A4, StaticClass=0x12B9E370)
class UPacketHandlerProfileConfig : public UObject {
public:
    TArray<FString> Components; // 0x0028(0x0010)
};

} // namespace SDK
