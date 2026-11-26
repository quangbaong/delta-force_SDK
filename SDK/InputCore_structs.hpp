#pragma once
// Package: /Script/InputCore
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/InputCore.EConsoleForGamepadLabels (Form=1)
enum class EConsoleForGamepadLabels : uint8_t {
    None = 0,
    XBoxOne = 1,
    PS4 = 2,
};

// Enum /Script/InputCore.EControllerHand (Form=2)
enum class EControllerHand : uint8_t {
    Left = 0,
    Right = 1,
    AnyHand = 2,
    Pad = 3,
    ExternalCamera = 4,
    Gun = 5,
    Special_1 = 6,
    Special_2 = 7,
    Special_3 = 8,
    Special_4 = 9,
    Special_5 = 10,
    Special_6 = 11,
    Special_7 = 12,
    Special_8 = 13,
    Special_9 = 14,
    Special_10 = 15,
    Special_11 = 16,
    ControllerHand_Count = 17,
};

// Enum /Script/InputCore.ETouchIndex (Form=1)
enum class ETouchIndex : uint8_t {
    Touch1 = 0,
    Touch2 = 1,
    Touch3 = 2,
    Touch4 = 3,
    Touch5 = 4,
    Touch6 = 5,
    Touch7 = 6,
    Touch8 = 7,
    Touch9 = 8,
    Touch10 = 9,
    CursorPointerIndex = 10,
    MAX_TOUCHES = 11,
};

// Enum /Script/InputCore.ETouchType (Form=1)
enum class ETouchType : uint8_t {
    Began = 0,
    Moved = 1,
    Stationary = 2,
    ForceChanged = 3,
    FirstMove = 4,
    Ended = 5,
    NumTypes = 6,
};

// ScriptStruct /Script/InputCore.Key (Size=0x18, Align=0x8)
struct FKey {
    FName KeyName; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

} // namespace SDK
