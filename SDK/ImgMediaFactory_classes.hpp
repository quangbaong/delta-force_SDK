#pragma once
// Package: /Script/ImgMediaFactory
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FFrameRate;

// Class /Script/ImgMediaFactory.ImgMediaSettings (Size=0x68, Align=0x8, Flags=0x001000A4, StaticClass=0x12B9962C)
class UImgMediaSettings : public UObject {
public:
    FFrameRate DefaultFrameRate; // 0x0028(0x0008)
    float CacheBehindPercentage; // 0x0030(0x0004)
    float CacheSizeGB; // 0x0034(0x0004)
    int32_t CacheThreads; // 0x0038(0x0004)
    int32_t CacheThreadStackSizeKB; // 0x003C(0x0004)
    float GlobalCacheSizeGB; // 0x0040(0x0004)
    bool UseGlobalCache; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)
    uint32_t ExrDecoderThreads; // 0x0048(0x0004)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    FString DefaultProxy; // 0x0050(0x0010)
    bool UseDefaultProxy; // 0x0060(0x0001)
    uint8_t Pad_02[0x7]; // 0x0061(0x0007)
};

} // namespace SDK
