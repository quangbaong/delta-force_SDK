#pragma once
// Package: /Script/DFMGameSDKGameplay
#include "BasicTypes.hpp"

namespace SDK {

class UTextAsset;
struct FDescRowBase;
enum class EDFMobileHapticDecorator : uint8_t;
enum class EDFMobileHapticType : uint8_t;

// ScriptStruct /Script/DFMGameSDKGameplay.MobileHapticEffectRow (Size=0x80, Align=0x8)
struct FMobileHapticEffectRow : public FDescRowBase {
    uint64_t HapticId; // 0x0010(0x0008)
    EDFMobileHapticType HapticType; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
    TMap<EDFMobileHapticDecorator, TSoftObjectPtr<UTextAsset>> HEFiles; // 0x0020(0x0050)
    int32_t LoopCount; // 0x0070(0x0004)
    int32_t Interval; // 0x0074(0x0004)
    int32_t Intensity; // 0x0078(0x0004)
    uint8_t Pad_01[0x4]; // 0x007C(0x0004)
};

} // namespace SDK
