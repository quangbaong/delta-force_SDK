#pragma once
// Package: /Script/EngineSettings
#include "BasicTypes.hpp"

namespace SDK {

struct FSoftClassPath;

// Enum /Script/EngineSettings.EFourPlayerSplitScreenType (Form=2)
enum class EFourPlayerSplitScreenType : uint8_t {
    Grid = 0,
    Vertical = 1,
    Horizontal = 2,
};

// Enum /Script/EngineSettings.ESubLevelStripMode (Form=2)
enum class ESubLevelStripMode : uint8_t {
    ExactClass = 0,
    IsChildOf = 1,
};

// Enum /Script/EngineSettings.EThreePlayerSplitScreenType (Form=1)
enum class EThreePlayerSplitScreenType : uint8_t {
    FavorTop = 0,
    FavorBottom = 1,
    Vertical = 2,
    Horizontal = 3,
};

// Enum /Script/EngineSettings.ETwoPlayerSplitScreenType (Form=1)
enum class ETwoPlayerSplitScreenType : uint8_t {
    Horizontal = 0,
    Vertical = 1,
};

// ScriptStruct /Script/EngineSettings.AutoCompleteCommand (Size=0x28, Align=0x8)
struct FAutoCompleteCommand {
    FString Command; // 0x0000(0x0010)
    FString Desc; // 0x0010(0x0010)
    uint8_t Pad_00[0x8]; // 0x0020(0x0008)
};

// ScriptStruct /Script/EngineSettings.GameModeName (Size=0x28, Align=0x8)
struct FGameModeName {
    FString Name; // 0x0000(0x0010)
    FSoftClassPath GameMode; // 0x0010(0x0018)
};

} // namespace SDK
