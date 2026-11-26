#pragma once
// Package: /Script/CaptureStudio
#include "BasicTypes.hpp"

namespace SDK {

class AHallCharacter;
class UTextureRenderTarget2D;
struct FVector;

// ScriptStruct /Script/CaptureStudio.CaptureEnvSpawnLocationItem (Size=0x20, Align=0x8)
struct FCaptureEnvSpawnLocationItem {
    FString MapName; // 0x0000(0x0010)
    FVector Location; // 0x0010(0x000C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/CaptureStudio.CaptureTarget (Size=0x10, Align=0x8)
struct FCaptureTarget {
    AHallCharacter* Character; // 0x0000(0x0008)
    UTextureRenderTarget2D* RenderTarget; // 0x0008(0x0008)
};

} // namespace SDK
