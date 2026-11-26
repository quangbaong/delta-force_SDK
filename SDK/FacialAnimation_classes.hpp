#pragma once
// Package: /Script/FacialAnimation
#include "BasicTypes.hpp"

namespace SDK {

class UAudioComponent;

// Class /Script/FacialAnimation.AudioCurveSourceComponent (Size=0x810, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C44C10)
// Interfaces: CurveSourceInterface(+0x7D0)
class UAudioCurveSourceComponent : public UAudioComponent {
public:
    uint8_t Pad_00[0x8]; // 0x07D0(0x0008)
    FName CurveSourceBindingName; // 0x07D8(0x0008)
    float CurveSyncOffset; // 0x07E0(0x0004)
    uint8_t Pad_01[0x2C]; // 0x07E4(0x002C)
};

} // namespace SDK
