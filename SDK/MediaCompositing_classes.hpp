#pragma once
// Package: /Script/MediaCompositing
#include "BasicTypes.hpp"
#include "MediaCompositing_structs.hpp"

namespace SDK {

class UMediaPlayer;
class UMediaSoundComponent;
class UMediaSource;
class UMediaTexture;
class UMovieSceneNameableTrack;
class UMovieSceneSection;
struct FFrameNumber;

// Class /Script/MediaCompositing.MovieSceneMediaSection (Size=0x118, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BBFAC4)
class UMovieSceneMediaSection : public UMovieSceneSection {
public:
    UMediaSource* MediaSource; // 0x00E8(0x0008)
    bool bLooping; // 0x00F0(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F1(0x0003)
    FFrameNumber StartFrameOffset; // 0x00F4(0x0004)
    UMediaTexture* MediaTexture; // 0x00F8(0x0008)
    UMediaSoundComponent* MediaSoundComponent; // 0x0100(0x0008)
    bool bUseExternalMediaPlayer; // 0x0108(0x0001)
    uint8_t Pad_01[0x7]; // 0x0109(0x0007)
    UMediaPlayer* ExternalMediaPlayer; // 0x0110(0x0008)
};

// Class /Script/MediaCompositing.MovieSceneMediaTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BBFB74)
class UMovieSceneMediaTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> MediaSections; // 0x00F8(0x0010)
};

} // namespace SDK
