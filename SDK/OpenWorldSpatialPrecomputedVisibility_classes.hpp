#pragma once
// Package: /Script/OpenWorldSpatialPrecomputedVisibility
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class AAssetsStreamer;
class UObject;

// Class /Script/OpenWorldSpatialPrecomputedVisibility.OpenWorldSpatialPrecomputedVisibilityBlockAsset (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60B7C)
class UOpenWorldSpatialPrecomputedVisibilityBlockAsset : public UObject {
public:
    uint8_t Pad_00[0x78]; // 0x0028(0x0078)
};

// Class /Script/OpenWorldSpatialPrecomputedVisibility.OpenWorldSpatialPrecomputedVisibilityBuildInfo (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97EA8)
class UOpenWorldSpatialPrecomputedVisibilityBuildInfo : public UObject {
public:
    int32_t LocationMappingBlockSize; // 0x0028(0x0004)
    int32_t VisibilityBlockSize; // 0x002C(0x0004)
    int32_t CellSizeXY; // 0x0030(0x0004)
    int32_t CellSizeZ; // 0x0034(0x0004)
};

// Class /Script/OpenWorldSpatialPrecomputedVisibility.OpenWorldSpatialPrecomputedVisibilityLocationMappingBlockAsset (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60C24)
class UOpenWorldSpatialPrecomputedVisibilityLocationMappingBlockAsset : public UObject {
public:
    uint8_t Pad_00[0x50]; // 0x0028(0x0050)
};

// Class /Script/OpenWorldSpatialPrecomputedVisibility.SpatialPrecomputedVisibilityAssetsStreamer (Size=0x840, Align=0x10, Flags=0x009000A4, StaticClass=0x12C3E6D0)
class ASpatialPrecomputedVisibilityAssetsStreamer : public AAssetsStreamer {
public:
    UOpenWorldSpatialPrecomputedVisibilityBuildInfo* BuildInfo; // 0x07D0(0x0008)
    uint8_t Pad_00[0x68]; // 0x07D8(0x0068)
};

// Class /Script/OpenWorldSpatialPrecomputedVisibility.SpatialPrecomputedVisibilityController (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3E61C)
class ASpatialPrecomputedVisibilityController : public AActor {
public:
    UOpenWorldSpatialPrecomputedVisibilityBuildInfo* BuildInfo; // 0x0370(0x0008)
    uint8_t Pad_00[0x10]; // 0x0378(0x0010)
};

// Class /Script/OpenWorldSpatialPrecomputedVisibility.SpatialPrecomputedVisibilityLocationMappingStreamer (Size=0x820, Align=0x10, Flags=0x009000A4, StaticClass=0x12C3E784)
class ASpatialPrecomputedVisibilityLocationMappingStreamer : public AAssetsStreamer {
public:
    uint8_t Pad_00[0x50]; // 0x07D0(0x0050)
};

} // namespace SDK
