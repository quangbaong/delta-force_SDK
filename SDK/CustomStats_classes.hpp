#pragma once
// Package: /Script/CustomStats
#include "BasicTypes.hpp"

namespace SDK {

class UGameInstanceSubsystem;

// Class /Script/CustomStats.CustomGameStats (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3DA28)
class UCustomGameStats : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x98]; // 0x0030(0x0098)
};

// Class /Script/CustomStats.GameStatsOnFetchBaseSystem (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x13697F50)
class UGameStatsOnFetchBaseSystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)

    void StatsEvent(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E3633C
};

} // namespace SDK
