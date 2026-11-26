#pragma once
// Package: /Script/MultiWorld
#include "BasicTypes.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UWorld;

// Class /Script/MultiWorld.MultiWorldManager (Size=0x258, Align=0x8, Flags=0x001000A0, StaticClass=0x1254E00C)
class UMultiWorldManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    UWorld* MainWorld; // 0x0038(0x0008)
    uint8_t Pad_01[0x218]; // 0x0040(0x0218)
};

} // namespace SDK
