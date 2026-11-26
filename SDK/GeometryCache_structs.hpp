#pragma once
// Package: /Script/GeometryCache
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/GeometryCache.GeometryCacheMeshBatchInfo (Size=0xC, Align=0x4)
struct FGeometryCacheMeshBatchInfo {
    uint8_t Pad_00[0xC]; // 0x0000(0x000C)
};

// ScriptStruct /Script/GeometryCache.GeometryCacheMeshData (Size=0xA8, Align=0x8)
struct FGeometryCacheMeshData {
    uint8_t Pad_00[0xA8]; // 0x0000(0x00A8)
};

// ScriptStruct /Script/GeometryCache.GeometryCacheVertexInfo (Size=0x8, Align=0x1)
struct FGeometryCacheVertexInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GeometryCache.TrackRenderData (Size=0x70, Align=0x10)
struct FTrackRenderData {
    uint8_t Pad_00[0x70]; // 0x0000(0x0070)
};

} // namespace SDK
