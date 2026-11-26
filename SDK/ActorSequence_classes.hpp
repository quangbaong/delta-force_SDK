#pragma once
// Package: /Script/ActorSequence
#include "BasicTypes.hpp"
#include "ActorSequence_structs.hpp"

namespace SDK {

class UActorComponent;
class UMovieScene;
class UMovieSceneSequence;
class UMovieSceneSequencePlayer;
struct FActorSequenceObjectReferenceMap;
struct FMovieSceneSequencePlaybackSettings;

// Class /Script/ActorSequence.ActorSequence (Size=0x3E8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A57BF4)
class UActorSequence : public UMovieSceneSequence {
public:
    UMovieScene* MovieScene; // 0x03C0(0x0008)
    FActorSequenceObjectReferenceMap ObjectReferences; // 0x03C8(0x0020)
};

// Class /Script/ActorSequence.ActorSequenceComponent (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C44E2C)
class UActorSequenceComponent : public UActorComponent {
public:
    FMovieSceneSequencePlaybackSettings PlaybackSettings; // 0x00F8(0x0014)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    UActorSequence* Sequence; // 0x0110(0x0008)
    UActorSequencePlayer* SequencePlayer; // 0x0118(0x0008)
};

// Class /Script/ActorSequence.ActorSequencePlayer (Size=0xA38, Align=0x8, Flags=0x009000A0, StaticClass=0x128BAF78)
class UActorSequencePlayer : public UMovieSceneSequencePlayer {
public:
};

} // namespace SDK
