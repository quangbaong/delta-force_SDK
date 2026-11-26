#pragma once
// Package: /Script/LightPropagationVolumeRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FLightPropagationVolumeSettings;

// Class /Script/LightPropagationVolumeRuntime.LightPropagationVolumeBlendable (Size=0x78, Align=0x8, Flags=0x000800A0, StaticClass=0x12A62028)
// Interfaces: BlendableInterface(+0x28)
class ULightPropagationVolumeBlendable : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FLightPropagationVolumeSettings Settings; // 0x0030(0x0040)
    float BlendWeight; // 0x0070(0x0004)
    uint8_t Pad_01[0x4]; // 0x0074(0x0004)
};

} // namespace SDK
