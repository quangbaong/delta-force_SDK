#pragma once
// Package: /Script/PerfDogExtension
#include "BasicTypes.hpp"

namespace SDK {

class UGameInstanceSubsystem;

// Class /Script/PerfDogExtension.PerfDogSession (Size=0x68, Align=0x8, Flags=0x000000A8, StaticClass=0x12C43E00)
class UPerfDogSession : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x38]; // 0x0030(0x0038)
};

} // namespace SDK
