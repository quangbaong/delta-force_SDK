#pragma once
// Package: /Script/OpenWorldNavigationStreaming
#include "BasicTypes.hpp"
#include "OpenWorldNavigationStreaming_structs.hpp"

namespace SDK {

class AAssetsStreamer;
class UInterface;
class UObject;
struct FGuid;
struct FOpenWorldPayloadChunkDesc;

// Class /Script/OpenWorldNavigationStreaming.OpenWorldPayloadChunkAsset (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97DFC)
class UOpenWorldPayloadChunkAsset : public UObject {
public:
    FOpenWorldPayloadChunkDesc ChunkDesc; // 0x0028(0x0038)
    TArray<uint8_t> PayloadBytes; // 0x0060(0x0010)
};

// Class /Script/OpenWorldNavigationStreaming.OpenWorldPayloadChunkSource (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C3E298)
class UOpenWorldPayloadChunkSource : public UInterface {
public:
};

// Class /Script/OpenWorldNavigationStreaming.OpenWorldPayloadStreamingActor (Size=0x8B0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C3E34C)
class AOpenWorldPayloadStreamingActor : public AAssetsStreamer {
public:
    uint8_t Pad_00[0x4]; // 0x07D0(0x0004)
    FGuid PayloadId; // 0x07D4(0x0010)
    int32_t ExpectedChunkCount; // 0x07E4(0x0004)
    TArray<TSoftObjectPtr<UOpenWorldPayloadChunkAsset>> ChunkAssets; // 0x07E8(0x0010)
    bool bDedicatedServerOnly; // 0x07F8(0x0001)
    bool bBootstrapPayload; // 0x07F9(0x0001)
    bool bStreamAllOnBeginPlay; // 0x07FA(0x0001)
    uint8_t Pad_01[0x5]; // 0x07FB(0x0005)
    TSet<UOpenWorldPayloadChunkAsset*> ResidentChunkAssets; // 0x0800(0x0050)
    uint8_t Pad_02[0x60]; // 0x0850(0x0060)
};

} // namespace SDK
