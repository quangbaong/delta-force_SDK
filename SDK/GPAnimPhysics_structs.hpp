#pragma once
// Package: /Script/GPAnimPhysics
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;

// ScriptStruct /Script/GPAnimPhysics.GPAttachmentSwayProfile (Size=0x48, Align=0x8)
struct FGPAttachmentSwayProfile : public FDescRowBase {
    uint64_t ProfileId; // 0x0010(0x0008)
    float FrequencyHz; // 0x0018(0x0004)
    float DampingRatio; // 0x001C(0x0004)
    float ResponseScale; // 0x0020(0x0004)
    float EffectiveArmLength; // 0x0024(0x0004)
    float MaxPitchDegrees; // 0x0028(0x0004)
    float MaxYawDegrees; // 0x002C(0x0004)
    float MaxRollDegrees; // 0x0030(0x0004)
    float AccelerationSmoothingTime; // 0x0034(0x0004)
    float MaxDeltaTime; // 0x0038(0x0004)
    float TeleportDistance; // 0x003C(0x0004)
    int32_t WarmupFrames; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

} // namespace SDK
