#pragma once
// Package: /Script/Overlay
#include "BasicTypes.hpp"

namespace SDK {

struct FTimespan;
struct FVector2D;

// ScriptStruct /Script/Overlay.OverlayItem (Size=0x28, Align=0x8)
struct FOverlayItem {
    FTimespan StartTime; // 0x0000(0x0008)
    FTimespan EndTime; // 0x0008(0x0008)
    FString Text; // 0x0010(0x0010)
    FVector2D Position; // 0x0020(0x0008)
};

} // namespace SDK
