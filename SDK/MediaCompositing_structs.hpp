#pragma once
// Package: /Script/MediaCompositing
#include "BasicTypes.hpp"

namespace SDK {

class UMediaPlayer;
class UMediaSoundComponent;
class UMediaSource;
class UMediaTexture;
struct FFrameNumber;
struct FMovieSceneEvalTemplate;

// ScriptStruct /Script/MediaCompositing.MovieSceneMediaSectionParams (Size=0x30, Align=0x8)
struct FMovieSceneMediaSectionParams {
    UMediaSoundComponent* MediaSoundComponent; // 0x0000(0x0008)
    UMediaSource* MediaSource; // 0x0008(0x0008)
    UMediaTexture* MediaTexture; // 0x0010(0x0008)
    UMediaPlayer* MediaPlayer; // 0x0018(0x0008)
    FFrameNumber SectionStartFrame; // 0x0020(0x0004)
    FFrameNumber SectionEndFrame; // 0x0024(0x0004)
    bool bLooping; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FFrameNumber StartFrameOffset; // 0x002C(0x0004)
};

// ScriptStruct /Script/MediaCompositing.MovieSceneMediaSectionTemplate (Size=0x48, Align=0x8)
struct FMovieSceneMediaSectionTemplate : public FMovieSceneEvalTemplate {
    FMovieSceneMediaSectionParams Params; // 0x0018(0x0030)
};

} // namespace SDK
