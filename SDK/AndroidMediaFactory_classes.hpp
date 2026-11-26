#pragma once
// Package: /Script/AndroidMediaFactory
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/AndroidMediaFactory.AndroidMediaSettings (Size=0x30, Align=0x8, Flags=0x001000A4, StaticClass=0x12B99580)
class UAndroidMediaSettings : public UObject {
public:
    bool CacheableVideoSampleBuffers; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

} // namespace SDK
