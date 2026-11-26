#pragma once
// Package: /Script/DFM
#include "BasicTypes.hpp"

namespace SDK {

struct FVector;

// ScriptStruct /Script/DFM.SlatePreDepthMeshTriangle (Size=0x24, Align=0x4)
struct FSlatePreDepthMeshTriangle {
    FVector Vertex0; // 0x0000(0x000C)
    FVector Vertex1; // 0x000C(0x000C)
    FVector Vertex2; // 0x0018(0x000C)
};

} // namespace SDK
