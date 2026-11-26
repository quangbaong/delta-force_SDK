#pragma once
// Package: /Script/Slate
#include "BasicTypes.hpp"
#include "Slate_structs.hpp"

namespace SDK {

class UObject;
class USlateWidgetStyleContainerBase;
struct FButtonStyle;
struct FCheckBoxStyle;
struct FComboBoxStyle;
struct FComboButtonStyle;
struct FEditableTextBoxStyle;
struct FEditableTextStyle;
struct FProgressBarStyle;
struct FScrollBarStyle;
struct FScrollBoxStyle;
struct FSpinBoxStyle;
struct FTextBlockStyle;

// Class /Script/Slate.ButtonWidgetStyle (Size=0x2C8, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12088)
class UButtonWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FButtonStyle ButtonStyle; // 0x0030(0x0298)
};

// Class /Script/Slate.CheckBoxWidgetStyle (Size=0x5F8, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12138)
class UCheckBoxWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FCheckBoxStyle CheckBoxStyle; // 0x0030(0x05C8)
};

// Class /Script/Slate.ComboBoxWidgetStyle (Size=0x438, Align=0x8, Flags=0x000800A0, StaticClass=0x12C121E8)
class UComboBoxWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FComboBoxStyle ComboBoxStyle; // 0x0030(0x0408)
};

// Class /Script/Slate.ComboButtonWidgetStyle (Size=0x400, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12298)
class UComboButtonWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FComboButtonStyle ComboButtonStyle; // 0x0030(0x03D0)
};

// Class /Script/Slate.EditableTextBoxWidgetStyle (Size=0x890, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12348)
class UEditableTextBoxWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FEditableTextBoxStyle EditableTextBoxStyle; // 0x0030(0x0860)
};

// Class /Script/Slate.EditableTextWidgetStyle (Size=0x268, Align=0x8, Flags=0x000800A0, StaticClass=0x12C123F8)
class UEditableTextWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FEditableTextStyle EditableTextStyle; // 0x0030(0x0238)
};

// Class /Script/Slate.ProgressWidgetStyle (Size=0x1E8, Align=0x8, Flags=0x000800A0, StaticClass=0x12C124A8)
class UProgressWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FProgressBarStyle ProgressBarStyle; // 0x0030(0x01B8)
};

// Class /Script/Slate.ScrollBarWidgetStyle (Size=0x548, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12558)
class UScrollBarWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FScrollBarStyle ScrollBarStyle; // 0x0030(0x0518)
};

// Class /Script/Slate.ScrollBoxWidgetStyle (Size=0x278, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12608)
class UScrollBoxWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FScrollBoxStyle ScrollBoxStyle; // 0x0030(0x0248)
};

// Class /Script/Slate.SlateSettings (Size=0x30, Align=0x8, Flags=0x001000A6, StaticClass=0x129C0FF8)
class USlateSettings : public UObject {
public:
    bool bExplicitCanvasChildZOrder; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// Class /Script/Slate.SpinBoxWidgetStyle (Size=0x340, Align=0x8, Flags=0x000800A0, StaticClass=0x12C126B8)
class USpinBoxWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FSpinBoxStyle SpinBoxStyle; // 0x0030(0x0310)
};

// Class /Script/Slate.TextBlockWidgetStyle (Size=0x2C0, Align=0x8, Flags=0x000800A0, StaticClass=0x12C12768)
class UTextBlockWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FTextBlockStyle TextBlockStyle; // 0x0030(0x0290)
};

// Class /Script/Slate.ToolMenuBase (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x12B9D600)
class UToolMenuBase : public UObject {
public:
};

} // namespace SDK
