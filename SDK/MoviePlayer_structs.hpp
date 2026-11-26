#pragma once
// Package: /Script/MoviePlayer
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/MoviePlayer.EMoviePlaybackType (Form=0)
enum class EMoviePlaybackType : uint8_t {
    MT_Normal = 0,
    MT_Looped = 1,
    MT_LoadingLoop = 2,
    MT_MAX = 3,
};

} // namespace SDK
