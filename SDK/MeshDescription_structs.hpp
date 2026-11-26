#pragma once
// Package: /Script/MeshDescription
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/MeshDescription.EComputeNTBsOptions (Form=2)
enum class EComputeNTBsOptions : uint8_t {
    None = 0,
    Normals = 1,
    Tangents = 2,
    WeightedNTBs = 4,
};

// ScriptStruct /Script/MeshDescription.ElementID (Size=0x4, Align=0x4)
struct FElementID {
    int32_t IDValue; // 0x0000(0x0004)
};

// ScriptStruct /Script/MeshDescription.EdgeID (Size=0x4, Align=0x4)
struct FEdgeID : public FElementID {
};

// ScriptStruct /Script/MeshDescription.PolygonGroupID (Size=0x4, Align=0x4)
struct FPolygonGroupID : public FElementID {
};

// ScriptStruct /Script/MeshDescription.PolygonID (Size=0x4, Align=0x4)
struct FPolygonID : public FElementID {
};

// ScriptStruct /Script/MeshDescription.TriangleID (Size=0x4, Align=0x4)
struct FTriangleID : public FElementID {
};

// ScriptStruct /Script/MeshDescription.VertexID (Size=0x4, Align=0x4)
struct FVertexID : public FElementID {
};

// ScriptStruct /Script/MeshDescription.VertexInstanceID (Size=0x4, Align=0x4)
struct FVertexInstanceID : public FElementID {
};

} // namespace SDK
