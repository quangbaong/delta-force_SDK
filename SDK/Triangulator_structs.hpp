#pragma once
// Package: /Script/Triangulator
#include "BasicTypes.hpp"

namespace SDK {

struct FVector;

// ScriptStruct /Script/Triangulator.Polyline (Size=0x10, Align=0x8)
struct FPolyline {
    TArray<FVector> Points; // 0x0000(0x0010)
};

} // namespace SDK
