#pragma once
// Package: /Script/NZLuaRuntime
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/NZLuaRuntime.ELuaArgumentType (Form=1)
enum class ELuaArgumentType : uint8_t {
    None = 0,
    Boolean = 1,
    Int = 2,
    Float = 3,
    String = 4,
    Object = 5,
};

// ScriptStruct /Script/NZLuaRuntime.LuaFileTag (Size=0x10, Align=0x8)
struct FLuaFileTag {
    FString LuaFilePath; // 0x0000(0x0010)
};

} // namespace SDK
