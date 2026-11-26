#pragma once
// Package: /Script/DFImGuiFramework
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFImGuiFramework.ELuaPanelCallReason (Form=2)
enum class ELuaPanelCallReason : uint8_t {
    CreateDestroy = 0,
    LevelTransition = 1,
    HotReload = 2,
    ManualCall = 3,
};

// Enum /Script/DFImGuiFramework.EToastingMessageType (Form=2)
enum class EToastingMessageType : uint8_t {
    Info = 0,
    Warning = 1,
    Error = 2,
};

} // namespace SDK
