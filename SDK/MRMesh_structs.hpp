#pragma once
// Package: /Script/MRMesh
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/MRMesh.EMeshTrackerVertexColorMode (Form=2)
enum class EMeshTrackerVertexColorMode : uint8_t {
    None = 0,
    Confidence = 1,
    Block = 2,
};

// ScriptStruct /Script/MRMesh.MRMeshConfiguration (Size=0x1, Align=0x1)
struct FMRMeshConfiguration {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

} // namespace SDK
