#pragma once
// Package: /Script/GPMovieScene
#include "BasicTypes.hpp"
#include "GPMovieScene_structs.hpp"

namespace SDK {

class UInterface;
class ULevelSequence;
class UMovieSceneEventTrack;
class UMovieSceneNameableTrack;
class UMovieSceneSection;
class UMovieSceneSpawnTrack;
class UObject;
class UWorldSubsystem;
struct FSoftObjectPath;

// Class /Script/GPMovieScene.GPLevelSequence (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x12C42618)
class UGPLevelSequence : public ULevelSequence {
public:
};

// Class /Script/GPMovieScene.GPMovieSceneConsoleCommandSection (Size=0x130, Align=0x8, Flags=0x003000A0, StaticClass=0x12BBC028)
class UGPMovieSceneConsoleCommandSection : public UMovieSceneSection {
public:
    FString ConsoleVariableName; // 0x00E8(0x0010)
    FString Value; // 0x00F8(0x0010)
    bool bShouldExecuteResetCommand; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
    FString ResetCommand; // 0x0110(0x0010)
    FString DisplayName; // 0x0120(0x0010)
};

// Class /Script/GPMovieScene.GPMovieSceneConsoleCommandTrack (Size=0x108, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BBC0D8)
class UGPMovieSceneConsoleCommandTrack : public UMovieSceneNameableTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
};

// Class /Script/GPMovieScene.GPMovieSceneDelegates (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1211BCDC)
class UGPMovieSceneDelegates : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)

    UGPMovieSceneDelegates* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5F4BC
};

// Class /Script/GPMovieScene.GPMovieSceneSpawnTrack (Size=0x118, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BBC188)
class UGPMovieSceneSpawnTrack : public UMovieSceneSpawnTrack {
public:
};

// Class /Script/GPMovieScene.GPMovieSceneSubtitlesSection (Size=0xF0, Align=0x8, Flags=0x002800A0, StaticClass=0x12BBC238)
class UGPMovieSceneSubtitlesSection : public UMovieSceneSection {
public:
    FName SubtitlesID; // 0x00E8(0x0008)
};

// Class /Script/GPMovieScene.GPMovieSceneSubtitlesTrack (Size=0x120, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BBC2E8)
class UGPMovieSceneSubtitlesTrack : public UMovieSceneEventTrack {
public:
};

// Class /Script/GPMovieScene.GPSequencePreWarmInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128D3A0C)
class UGPSequencePreWarmInterface : public UInterface {
public:

    void BeginPreRollPreload(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E5F67C
    void CollectPreWarmAssets(TArray<FSoftObjectPath>& OutAssetsToPreload); // Flags=0x08420C00, ParamsSize=0x10, Z_Construct=0x12E5F6BC
    bool IsPreRollPreloadComplete(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12E5F6FC
};

} // namespace SDK
