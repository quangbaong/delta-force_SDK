#pragma once
// Package: /Script/OpenWorldNavigationStreaming
#include "BasicTypes.hpp"

namespace SDK {

struct FGuid;

// ScriptStruct /Script/OpenWorldNavigationStreaming.OpenWorldPayloadChunkDesc (Size=0x38, Align=0x8)
struct FOpenWorldPayloadChunkDesc {
    FName PayloadType; // 0x0000(0x0008)
    FGuid PayloadId; // 0x0008(0x0010)
    int32_t ChunkIndex; // 0x0018(0x0004)
    int32_t ChunkCount; // 0x001C(0x0004)
    int64_t OriginalPayloadSize; // 0x0020(0x0008)
    int32_t PayloadVersion; // 0x0028(0x0004)
    uint32_t PayloadCrc; // 0x002C(0x0004)
    uint32_t ChunkCrc; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
};

} // namespace SDK
