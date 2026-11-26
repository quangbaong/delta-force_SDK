#pragma once
// Package: /Script/DFMAnalysTool
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/DFMAnalysTool.EJsonDataType (Form=0)
enum class EJsonDataType : uint8_t {
    EMPTY = 0,
    ENTRY = 1,
    ARRAY = 2,
    SECTION = 3,
};

// Enum /Script/DFMAnalysTool.EParamType (Form=0)
enum class EParamType : uint8_t {
    INVALID = 0,
    P_BOOL = 1,
    P_INT = 2,
    P_FLOAT = 3,
    P_DOUBLE = 4,
    P_FSTRING = 5,
    P_JSON_DATA = 6,
};

// Enum /Script/DFMAnalysTool.EUICostType (Form=2)
enum class EUICostType : uint8_t {
    None = 0,
    TotalTime = 1,
    Open = 2,
    Close = 3,
    AsyncLoad = 4,
    CreateSub = 10,
    ProtoReceive = 20,
    GameFlow = 30,
    Other = 255,
};

// ScriptStruct /Script/DFMAnalysTool.DataOfTimer (Size=0x28, Align=0x8)
struct FDataOfTimer {
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)
};

// ScriptStruct /Script/DFMAnalysTool.UICostData (Size=0x98, Align=0x8)
struct FUICostData {
    uint8_t Pad_00[0x98]; // 0x0000(0x0098)
};

} // namespace SDK
