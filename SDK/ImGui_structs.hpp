#pragma once
// Package: /Script/ImGui
#include "BasicTypes.hpp"

namespace SDK {

struct FKey;
struct FRuntimeFloatCurve;
enum class ECheckBoxState : uint8_t;

// Enum /Script/ImGui.EImGuiCanvasSizeType (Form=2)
enum class EImGuiCanvasSizeType : uint8_t {
    Custom = 0,
    Desktop = 1,
    Viewport = 2,
};

// Enum /Script/ImGui.EImGuiDPIScaleMethod (Form=2)
enum class EImGuiDPIScaleMethod : uint8_t {
    ImGui = 0,
    Slate = 1,
};

// Enum /Script/ImGui.EImGuiWidgetInputMode (Form=2)
enum class EImGuiWidgetInputMode : uint8_t {
    Normal = 0,
    ForcePassAllInput = 1,
    ForceConsumeAllInput = 2,
};

// ScriptStruct /Script/ImGui.ImGuiCanvasSizeInfo (Size=0x10, Align=0x4)
struct FImGuiCanvasSizeInfo {
    EImGuiCanvasSizeType SizeType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t Width; // 0x0004(0x0004)
    int32_t Height; // 0x0008(0x0004)
    bool bExtendToViewport; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/ImGui.ImGuiDPIScaleInfo (Size=0xB0, Align=0x8)
struct FImGuiDPIScaleInfo {
    EImGuiDPIScaleMethod ScalingMethod; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float Scale; // 0x0004(0x0004)
    FRuntimeFloatCurve DPICurve; // 0x0008(0x00A0)
    bool bScaleWithCurve; // 0x00A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/ImGui.ImGuiKeyInfo (Size=0x20, Align=0x8)
struct FImGuiKeyInfo {
    FKey Key; // 0x0000(0x0018)
    ECheckBoxState Shift; // 0x0018(0x0001)
    ECheckBoxState Ctrl; // 0x0019(0x0001)
    ECheckBoxState Alt; // 0x001A(0x0001)
    ECheckBoxState Cmd; // 0x001B(0x0001)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

} // namespace SDK
