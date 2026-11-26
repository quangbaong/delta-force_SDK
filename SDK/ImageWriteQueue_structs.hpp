#pragma once
// Package: /Script/ImageWriteQueue
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/ImageWriteQueue.EDesiredImageFormat (Form=2)
enum class EDesiredImageFormat : uint8_t {
    PNG = 0,
    JPG = 1,
    BMP = 2,
    EXR = 3,
};

// ScriptStruct /Script/ImageWriteQueue.ImageWriteOptions (Size=0x60, Align=0x10)
struct FImageWriteOptions {
    EDesiredImageFormat Format; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FScriptDelegate OnComplete; // 0x0004(0x0010)
    int32_t CompressionQuality; // 0x0014(0x0004)
    bool bOverwriteFile; // 0x0018(0x0001)
    bool bAsync; // 0x0019(0x0001)
    uint8_t Pad_01[0x46]; // 0x001A(0x0046)
};

} // namespace SDK
