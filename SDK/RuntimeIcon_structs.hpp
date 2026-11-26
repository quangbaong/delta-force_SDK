#pragma once
// Package: /Script/RuntimeIcon
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/RuntimeIcon.ERTI_RT (Form=2)
enum class ERTI_RT : uint8_t {
    RTI_Capture = 0,
    RTI_MergeAtlas = 1,
    RTI_Downsample = 2,
};

// ScriptStruct /Script/RuntimeIcon.AtlasPackingAlgorithm (Size=0x8, Align=0x8)
struct FAtlasPackingAlgorithm {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/RuntimeIcon.AtlasRectangleContainer (Size=0x38, Align=0x8)
struct FAtlasRectangleContainer {
    uint8_t Pad_00[0x38]; // 0x0000(0x0038)
};

// ScriptStruct /Script/RuntimeIcon.AtlasRectangleData (Size=0x1C, Align=0x4)
struct FAtlasRectangleData {
    uint8_t Pad_00[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct /Script/RuntimeIcon.RTIConfigParam (Size=0x10, Align=0x4)
struct FRTIConfigParam {
    int32_t FrontendMaxNum; // 0x0000(0x0004)
    int32_t FrontendAtlasSize; // 0x0004(0x0004)
    int32_t InGameMaxNum; // 0x0008(0x0004)
    int32_t InGameAtlasSize; // 0x000C(0x0004)
};

} // namespace SDK
