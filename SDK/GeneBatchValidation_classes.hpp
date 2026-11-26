#pragma once
// Package: /Script/GeneBatchValidation
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UActorComponent;

// Class /Script/GeneBatchValidation.GeneBatchValidationComponent (Size=0x130, Align=0x8, Flags=0x00A010A4, StaticClass=0x12C3C894)
class UGeneBatchValidationComponent : public UActorComponent {
public:
    TArray<AActor*> ShotPositionActor; // 0x00F8(0x0010)
    uint8_t Pad_00[0x28]; // 0x0108(0x0028)
};

} // namespace SDK
