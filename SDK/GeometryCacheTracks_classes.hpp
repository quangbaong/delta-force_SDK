#pragma once
// Package: /Script/GeometryCacheTracks
#include "BasicTypes.hpp"
#include "GeometryCacheTracks_structs.hpp"

namespace SDK {

class UMovieSceneNameableTrack;
class UMovieSceneSection;
struct FMovieSceneGeometryCacheParams;

// Class /Script/GeometryCacheTracks.MovieSceneGeometryCacheSection (Size=0x128, Align=0x8, Flags=0x002800A0, StaticClass=0x12BBF85C)
class UMovieSceneGeometryCacheSection : public UMovieSceneSection {
public:
    FMovieSceneGeometryCacheParams Params; // 0x00E8(0x0040)
};

// Class /Script/GeometryCacheTracks.MovieSceneGeometryCacheTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BBF90C)
class UMovieSceneGeometryCacheTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> AnimationSections; // 0x00F8(0x0010)
};

} // namespace SDK
