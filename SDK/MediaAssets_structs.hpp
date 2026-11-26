#pragma once
// Package: /Script/MediaAssets
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/MediaAssets.EMediaAudioCaptureDeviceFilter (Form=2)
enum class EMediaAudioCaptureDeviceFilter : uint8_t {
    None = 0,
    Card = 1,
    Microphone = 2,
    Software = 4,
    Unknown = 8,
};

// Enum /Script/MediaAssets.EMediaPlayerTrack (Form=2)
enum class EMediaPlayerTrack : uint8_t {
    Audio = 0,
    Caption = 1,
    Metadata = 2,
    Script = 3,
    Subtitle = 4,
    Text = 5,
    Video = 6,
};

// Enum /Script/MediaAssets.EMediaSoundChannels (Form=2)
enum class EMediaSoundChannels : uint8_t {
    Mono = 0,
    Stereo = 1,
    Surround = 2,
};

// Enum /Script/MediaAssets.EMediaSoundComponentFFTSize (Form=2)
enum class EMediaSoundComponentFFTSize : uint8_t {
    Min_64 = 0,
    Small_256 = 1,
    Medium_512 = 2,
    Large_1024 = 3,
};

// Enum /Script/MediaAssets.EMediaVideoCaptureDeviceFilter (Form=2)
enum class EMediaVideoCaptureDeviceFilter : uint8_t {
    None = 0,
    Card = 1,
    Software = 2,
    Unknown = 4,
    Webcam = 8,
};

// Enum /Script/MediaAssets.EMediaWebcamCaptureDeviceFilter (Form=2)
enum class EMediaWebcamCaptureDeviceFilter : uint8_t {
    None = 0,
    DepthSensor = 1,
    Front = 2,
    Rear = 4,
    Unknown = 8,
};

// ScriptStruct /Script/MediaAssets.MediaCaptureDevice (Size=0x28, Align=0x8)
struct FMediaCaptureDevice {
    FText DisplayName; // 0x0000(0x0018)
    FString Url; // 0x0018(0x0010)
};

// ScriptStruct /Script/MediaAssets.MediaSoundComponentSpectralData (Size=0x8, Align=0x4)
struct FMediaSoundComponentSpectralData {
    float FrequencyHz; // 0x0000(0x0004)
    float Magnitude; // 0x0004(0x0004)
};

} // namespace SDK
