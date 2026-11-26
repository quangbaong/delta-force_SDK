#pragma once
// Package: /Script/BoostBridge
#include "BasicTypes.hpp"

namespace SDK {

class AActor;

// ScriptStruct /Script/BoostBridge.UEActorRepListType (Size=0x10, Align=0x8)
struct FUEActorRepListType {
    AActor* Actor; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

} // namespace SDK
