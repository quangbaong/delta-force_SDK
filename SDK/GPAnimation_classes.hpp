#pragma once
// Package: /Script/GPAnimation
#include "BasicTypes.hpp"
#include "GPAnimation_structs.hpp"

namespace SDK {

class UAnimInstance;
class UCurveFloat;
struct FGPAnimInstanceProxy_Backpack;
struct FGPAnimInstanceProxy_FishingRod;
struct FVector2D;

// Class /Script/GPAnimation.GPAnimInstance_Backpack (Size=0xA40, Align=0x10, Flags=0x009000A8, StaticClass=0x12C45C3C)
class UGPAnimInstance_Backpack : public UAnimInstance {
public:
    UCurveFloat* LoadToPhysicsAlphaCurve; // 0x0270(0x0008)
    float DefaultPhysicsAlpha; // 0x0278(0x0004)
    uint8_t Pad_00[0x4]; // 0x027C(0x0004)
    FGPAnimInstanceProxy_Backpack LocalProxy; // 0x0280(0x07C0)
};

// Class /Script/GPAnimation.GPAnimInstance_FishingRod (Size=0xB00, Align=0x10, Flags=0x009000A8, StaticClass=0x12931FD4)
class UGPAnimInstance_FishingRod : public UAnimInstance {
public:
    FGPAnimInstanceProxy_FishingRod LocalProxy; // 0x0270(0x0880)
    FVector2D LookAtDistance; // 0x0AF0(0x0008)
    uint8_t Pad_00[0x8]; // 0x0AF8(0x0008)
};

} // namespace SDK
