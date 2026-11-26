#pragma once
// Package: /Script/BinkMediaPlayer
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/BinkMediaPlayer.EBinkMediaPlayerBinkBufferModes (Form=0)
enum class EBinkMediaPlayerBinkBufferModes : uint8_t {
    BMASM_Bink_Stream = 0,
    BMASM_Bink_PreloadAll = 1,
    BMASM_Bink_StreamUntilResident = 2,
    BMASM_Bink_MAX = 3,
};

// Enum /Script/BinkMediaPlayer.EBinkMediaPlayerBinkDrawStyle (Form=0)
enum class EBinkMediaPlayerBinkDrawStyle : uint8_t {
    BMASM_Bink_DS_RenderToTexture = 0,
    BMASM_Bink_DS_OverlayFillScreenWithAspectRatio = 1,
    BMASM_Bink_DS_OverlayOriginalMovieSize = 2,
    BMASM_Bink_DS_OverlayFillScreen = 3,
    BMASM_Bink_DS_OverlaySpecificDestinationRectangle = 4,
    BMASM_Bink_DS_MAX = 5,
};

// Enum /Script/BinkMediaPlayer.EBinkMediaPlayerBinkSoundTrack (Form=0)
enum class EBinkMediaPlayerBinkSoundTrack : uint8_t {
    BMASM_Bink_Sound_None = 0,
    BMASM_Bink_Sound_Simple = 1,
    BMASM_Bink_Sound_LanguageOverride = 2,
    BMASM_Bink_Sound_51 = 3,
    BMASM_Bink_Sound_51LanguageOverride = 4,
    BMASM_Bink_Sound_71 = 5,
    BMASM_Bink_Sound_71LanguageOverride = 6,
    BMASM_Bink_Sound_MAX = 7,
};

// Enum /Script/BinkMediaPlayer.EBinkMoviePlayerBinkBufferModes (Form=0)
enum class EBinkMoviePlayerBinkBufferModes : uint8_t {
    MP_Bink_Stream = 0,
    MP_Bink_PreloadAll = 1,
    MP_Bink_StreamUntilResident = 2,
    MP_Bink_MAX = 3,
};

// Enum /Script/BinkMediaPlayer.EBinkMoviePlayerBinkSoundTrack (Form=0)
enum class EBinkMoviePlayerBinkSoundTrack : uint8_t {
    MP_Bink_Sound_None = 0,
    MP_Bink_Sound_Simple = 1,
    MP_Bink_Sound_LanguageOverride = 2,
    MP_Bink_Sound_51 = 3,
    MP_Bink_Sound_51LanguageOverride = 4,
    MP_Bink_Sound_71 = 5,
    MP_Bink_Sound_71LanguageOverride = 6,
    MP_Bink_Sound_MAX = 7,
};

// ScriptStruct /Script/BinkMediaPlayer.BinkMediaSrtEntry (Size=0xC8, Align=0x8)
struct FBinkMediaSrtEntry {
    int32_t Index; // 0x0000(0x0004)
    int32_t StartTime; // 0x0004(0x0004)
    int32_t EndTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<FString, int32_t> StartTimes; // 0x0010(0x0050)
    TMap<FString, int32_t> EndTimes; // 0x0060(0x0050)
    FText DisplayText; // 0x00B0(0x0018)
};

} // namespace SDK
