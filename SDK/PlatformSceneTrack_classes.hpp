#pragma once
// Package: /Script/PlatformSceneTrack
#include "BasicTypes.hpp"

namespace SDK {

class UMovieSceneSubTrack;

// Class /Script/PlatformSceneTrack.PlatformSceneTrack (Size=0x128, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BBE7B0)
class UPlatformSceneTrack : public UMovieSceneSubTrack {
public:
    bool isHDOnly; // 0x0120(0x0001)
    uint8_t Pad_00[0x7]; // 0x0121(0x0007)
};

} // namespace SDK
