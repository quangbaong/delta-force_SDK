#pragma once
// Package: /Script/AppleImageUtils
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/AppleImageUtils.EAppleTextureType (Form=2)
enum class EAppleTextureType : uint8_t {
    Unknown = 0,
    Image = 1,
    PixelBuffer = 2,
    Surface = 3,
    MetalTexture = 4,
};

// Enum /Script/AppleImageUtils.ETextureRotationDirection (Form=2)
enum class ETextureRotationDirection : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
    Down = 3,
};

// ScriptStruct /Script/AppleImageUtils.AppleImageUtilsImageConversionResult (Size=0x20, Align=0x8)
struct FAppleImageUtilsImageConversionResult {
    FString Error; // 0x0000(0x0010)
    TArray<uint8_t> ImageData; // 0x0010(0x0010)
};

} // namespace SDK
