#pragma once
// Package: /Script/ArchVisCharacter
#include "BasicTypes.hpp"

namespace SDK {

class ACharacter;
class UCharacterMovementComponent;
struct FRotator;

// Class /Script/ArchVisCharacter.ArchVisCharMovementComponent (Size=0x7E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11F1521C)
class UArchVisCharMovementComponent : public UCharacterMovementComponent {
public:
    FRotator RotationalAcceleration; // 0x0790(0x000C)
    FRotator RotationalDeceleration; // 0x079C(0x000C)
    FRotator MaxRotationalVelocity; // 0x07A8(0x000C)
    float MinPitch; // 0x07B4(0x0004)
    float MaxPitch; // 0x07B8(0x0004)
    float WalkingFriction; // 0x07BC(0x0004)
    float WalkingSpeed; // 0x07C0(0x0004)
    float WalkingAcceleration; // 0x07C4(0x0004)
    uint8_t Pad_00[0x18]; // 0x07C8(0x0018)
};

// Class /Script/ArchVisCharacter.ArchVisCharacter (Size=0x7F0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C44F94)
class AArchVisCharacter : public ACharacter {
public:
    uint8_t Pad_00[0x8]; // 0x0790(0x0008)
    FString LookUpAtRateAxisName; // 0x0798(0x0010)
    FString TurnAxisName; // 0x07A8(0x0010)
    FString TurnAtRateAxisName; // 0x07B8(0x0010)
    FString MoveForwardAxisName; // 0x07C8(0x0010)
    FString MoveRightAxisName; // 0x07D8(0x0010)
    float MouseSensitivityScale_Pitch; // 0x07E8(0x0004)
    float MouseSensitivityScale_Yaw; // 0x07EC(0x0004)
};

} // namespace SDK
