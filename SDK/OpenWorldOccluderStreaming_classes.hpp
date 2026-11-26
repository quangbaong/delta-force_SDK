#pragma once
// Package: /Script/OpenWorldOccluderStreaming
#include "BasicTypes.hpp"

namespace SDK {

class AAssetsStreamer;
class UObject;
class UPrimitiveComponent;
struct FBoxSphereBounds;
struct FTransform;

// Class /Script/OpenWorldOccluderStreaming.OccluderAssetsStreamer (Size=0x820, Align=0x10, Flags=0x009000A4, StaticClass=0x12C3E1E4)
class AOccluderAssetsStreamer : public AAssetsStreamer {
public:
    TMap<FString, UOpenWorldLandscapeOccluderComponent*> AssetToComponentMap; // 0x07D0(0x0050)
};

// Class /Script/OpenWorldOccluderStreaming.OpenWorldLandscapeOccluderComponent (Size=0x5B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12930CBC)
class UOpenWorldLandscapeOccluderComponent : public UPrimitiveComponent {
public:
};

// Class /Script/OpenWorldOccluderStreaming.OpenWorldOccluderAsset (Size=0xB0, Align=0x10, Flags=0x001000A0, StaticClass=0x1281B834)
class UOpenWorldOccluderAsset : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)
    int32_t NumSubsections; // 0x0058(0x0004)
    int32_t SubsectionsSizeQuads; // 0x005C(0x0004)
    FTransform Transform; // 0x0060(0x0030)
    FBoxSphereBounds Bounds; // 0x0090(0x001C)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
};

} // namespace SDK
