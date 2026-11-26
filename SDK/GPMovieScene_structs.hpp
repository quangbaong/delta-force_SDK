#pragma once
// Package: /Script/GPMovieScene
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;
struct FMovieSceneEvalTemplate;

// Enum /Script/GPMovieScene.EGPBindingLifetimePreWarmMode (Form=2)
enum class EGPBindingLifetimePreWarmMode : uint8_t {
    SpawnOnly = 0,
    SpawnAndActivateHidden = 1,
};

// ScriptStruct /Script/GPMovieScene.ConsoleCommandTrackTabRow (Size=0x90, Align=0x8)
struct FConsoleCommandTrackTabRow : public FDescRowBase {
    FText MenuName; // 0x0010(0x0018)
    FText MenuTips; // 0x0028(0x0018)
    FText SectionDisplayName; // 0x0040(0x0018)
    FString ConsoleVariable; // 0x0058(0x0010)
    FString Value; // 0x0068(0x0010)
    bool bShouldExecuteResetCommand; // 0x0078(0x0001)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)
    FString ResetCommand; // 0x0080(0x0010)
};

// ScriptStruct /Script/GPMovieScene.GPMovieSceneConsoleCommandTemplate (Size=0x60, Align=0x8)
struct FGPMovieSceneConsoleCommandTemplate : public FMovieSceneEvalTemplate {
    FString ConsoleVariableName; // 0x0018(0x0010)
    FString Value; // 0x0028(0x0010)
    FString LastValue; // 0x0038(0x0010)
    bool bShouldExecuteResetCommand; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    FString ResetCommand; // 0x0050(0x0010)
};

// ScriptStruct /Script/GPMovieScene.GPMovieSceneSubtitlesParams (Size=0x8, Align=0x4)
struct FGPMovieSceneSubtitlesParams {
    FName SubtitlesID; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPMovieScene.GPMovieSceneSubtitlesTemplate (Size=0x20, Align=0x8)
struct FGPMovieSceneSubtitlesTemplate : public FMovieSceneEvalTemplate {
    FGPMovieSceneSubtitlesParams Params; // 0x0018(0x0008)
};

} // namespace SDK
