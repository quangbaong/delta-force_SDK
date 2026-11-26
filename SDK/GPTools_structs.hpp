#pragma once
// Package: /Script/GPTools
#include "BasicTypes.hpp"

namespace SDK {

class UGPToolBase;

// Enum /Script/GPTools.EGPTConsoleCommandScope (Form=1)
enum class EGPTConsoleCommandScope : uint8_t {
    Client = 0,
    Server = 1,
    All = 2,
};

// Enum /Script/GPTools.EGPTFlowMessageLevel (Form=2)
enum class EGPTFlowMessageLevel : uint8_t {
    Log = 0,
    Warning = 1,
    Error = 2,
};

// ScriptStruct /Script/GPTools.GPToolInfo (Size=0x30, Align=0x8)
struct FGPToolInfo {
    FString Name; // 0x0000(0x0010)
    TSubclassOf<UGPToolBase> ImplClass; // 0x0010(0x0008)
    int32_t Permission; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    FString ScriptPath; // 0x0020(0x0010)
};

} // namespace SDK
