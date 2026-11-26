#pragma once
// Package: /Script/GameletJsEnv
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/GameletJsEnv.GameletArrayBuffer (Size=0x18, Align=0x8)
struct FGameletArrayBuffer {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GameletJsEnv.GameletJsObject (Size=0x60, Align=0x8)
struct FGameletJsObject {
    uint8_t Pad_00[0x60]; // 0x0000(0x0060)
};

// ScriptStruct /Script/GameletJsEnv.GameletPropertyMetaRoot (Size=0x1, Align=0x1)
struct FGameletPropertyMetaRoot {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

} // namespace SDK
