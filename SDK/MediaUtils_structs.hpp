#pragma once
// Package: /Script/MediaUtils
#include "BasicTypes.hpp"

namespace SDK {

struct FTimespan;

// Enum /Script/MediaUtils.EMediaPlayerOptionBooleanOverride (Form=2)
enum class EMediaPlayerOptionBooleanOverride : uint8_t {
    UseMediaPlayerSetting = 0,
    Enabled = 1,
    Disabled = 2,
};

// ScriptStruct /Script/MediaUtils.MediaPlayerTrackOptions (Size=0x1C, Align=0x4)
struct FMediaPlayerTrackOptions {
    int32_t Audio; // 0x0000(0x0004)
    int32_t Caption; // 0x0004(0x0004)
    int32_t Metadata; // 0x0008(0x0004)
    int32_t Script; // 0x000C(0x0004)
    int32_t Subtitle; // 0x0010(0x0004)
    int32_t Text; // 0x0014(0x0004)
    int32_t Video; // 0x0018(0x0004)
};

// ScriptStruct /Script/MediaUtils.MediaPlayerOptions (Size=0x30, Align=0x8)
struct FMediaPlayerOptions {
    FMediaPlayerTrackOptions Tracks; // 0x0000(0x001C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FTimespan SeekTime; // 0x0020(0x0008)
    EMediaPlayerOptionBooleanOverride PlayOnOpen; // 0x0028(0x0001)
    EMediaPlayerOptionBooleanOverride Loop; // 0x0029(0x0001)
    uint8_t Pad_01[0x6]; // 0x002A(0x0006)
};

} // namespace SDK
