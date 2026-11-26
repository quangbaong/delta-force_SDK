#pragma once
// Package: /Script/MoviePlayer
#include "BasicTypes.hpp"
#include "MoviePlayer_structs.hpp"

namespace SDK {

class UObject;
enum class EMoviePlaybackType : uint8_t;

// Class /Script/MoviePlayer.MoviePlayerSettings (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12B9E620)
class UMoviePlayerSettings : public UObject {
public:
    bool bWaitForMoviesToComplete; // 0x0028(0x0001)
    bool bMoviesAreSkippable; // 0x0029(0x0001)
    TEnumAsByte<EMoviePlaybackType> MoviePlayBackType; // 0x002A(0x0001)
    uint8_t Pad_00[0x5]; // 0x002B(0x0005)
    TArray<FString> StartupMovies; // 0x0030(0x0010)
};

} // namespace SDK
