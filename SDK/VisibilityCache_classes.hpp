#pragma once
// Package: /Script/VisibilityCache
#include "BasicTypes.hpp"
#include "VisibilityCache_structs.hpp"

namespace SDK {

class UObject;
struct FBox;
struct FGridID;
struct FGridVisibilityData;
struct FGridXYBitMask;
struct FGridXYResult;
struct FGridZList;
struct FIntPoint;

// Class /Script/VisibilityCache.VcrCache (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x1281C43C)
class UVcrCache : public UObject {
public:
    int16_t ValidGridCount; // 0x0028(0x0002)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    FBox Range; // 0x002C(0x001C)
    int32_t GirdXYSize; // 0x0048(0x0004)
    int32_t GirdXSum; // 0x004C(0x0004)
    int32_t GirdYSum; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    TArray<FGridZList> GridZList; // 0x0058(0x0010)
    TArray<FGridID> GridID; // 0x0068(0x0010)
    TArray<FGridXYBitMask> GridXYBitMask; // 0x0078(0x0010)
    TArray<FGridXYResult> GridXYResult; // 0x0088(0x0010)
};

// Class /Script/VisibilityCache.VisibilityCache (Size=0x1A8, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61F80)
class UVisibilityCache : public UObject {
public:
    float GridSize; // 0x0028(0x0004)
    float MinVisibilityRatio; // 0x002C(0x0004)
    bool bEnable; // 0x0030(0x0001)
    bool bUncachedInvisible; // 0x0031(0x0001)
    uint8_t Pad_00[0x6]; // 0x0032(0x0006)
    TMap<FIntPoint, FGridVisibilityData> GridsVisibilityData; // 0x0038(0x0050)
    TMap<FName, uint16_t> NameIndexMap; // 0x0088(0x0050)
    int16_t ValidGridCount; // 0x00D8(0x0002)
    uint8_t Pad_01[0x2]; // 0x00DA(0x0002)
    FBox Range; // 0x00DC(0x001C)
    int32_t GirdXYSize; // 0x00F8(0x0004)
    int32_t GirdXSum; // 0x00FC(0x0004)
    int32_t GirdYSum; // 0x0100(0x0004)
    uint8_t Pad_02[0xA4]; // 0x0104(0x00A4)
};

} // namespace SDK
