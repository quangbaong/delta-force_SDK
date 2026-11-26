#pragma once
// Package: /Script/Slate
#include "BasicTypes.hpp"

namespace SDK {

struct FKey;
struct FVector2D;

// Enum /Script/Slate.ECustomTextFlowPolicy (Form=2)
enum class ECustomTextFlowPolicy : uint8_t {
    DefaultTextFlow = 0,
    DisableTextFlow = 1,
    TextFlowForceLTR = 2,
    TextFlowForceRTL = 3,
};

// Enum /Script/Slate.ECustomizedToolMenuVisibility (Form=2)
enum class ECustomizedToolMenuVisibility : uint8_t {
    None = 0,
    Visible = 1,
    Hidden = 2,
};

// Enum /Script/Slate.EDescendantScrollDestination (Form=2)
enum class EDescendantScrollDestination : uint8_t {
    IntoView = 0,
    TopOrLeft = 1,
    Center = 2,
};

// Enum /Script/Slate.EListItemAlignment (Form=2)
enum class EListItemAlignment : uint8_t {
    EvenlyDistributed = 0,
    EvenlySize = 1,
    EvenlyWide = 2,
    LeftAligned = 3,
    RightAligned = 4,
    CenterAligned = 5,
    Fill = 6,
};

// Enum /Script/Slate.EMultiBlockType (Form=2)
enum class EMultiBlockType : uint8_t {
    None = 0,
    ButtonRow = 1,
    EditableText = 2,
    Heading = 3,
    MenuEntry = 4,
    MenuSeparator = 5,
    ToolBarButton = 6,
    ToolBarComboButton = 7,
    ToolBarSeparator = 8,
    Widget = 9,
};

// Enum /Script/Slate.EMultiBoxType (Form=2)
enum class EMultiBoxType : uint8_t {
    MenuBar = 0,
    ToolBar = 1,
    VerticalToolBar = 2,
    Menu = 3,
    ButtonRow = 4,
    ToolMenuBar = 5,
};

// Enum /Script/Slate.EMultipleKeyBindingIndex (Form=2)
enum class EMultipleKeyBindingIndex : uint8_t {
    Primary = 0,
    Secondary = 1,
    NumChords = 2,
};

// Enum /Script/Slate.EProgressBarFillType (Form=1)
enum class EProgressBarFillType : uint8_t {
    LeftToRight = 0,
    RightToLeft = 1,
    FillFromCenter = 2,
    TopToBottom = 3,
    BottomToTop = 4,
    Bidirectional = 5,
};

// Enum /Script/Slate.ESelectionMode (Form=1)
enum class ESelectionMode : uint8_t {
    None = 0,
    Single = 1,
    SingleToggle = 2,
    Multi = 3,
};

// Enum /Script/Slate.EStretch (Form=1)
enum class EStretch : uint8_t {
    None = 0,
    Fill = 1,
    ScaleToFit = 2,
    ScaleToFitX = 3,
    ScaleToFitY = 4,
    ScaleToFill = 5,
    ScaleBySafeZone = 6,
    UserSpecified = 7,
};

// Enum /Script/Slate.EStretchDirection (Form=1)
enum class EStretchDirection : uint8_t {
    Both = 0,
    DownOnly = 1,
    UpOnly = 2,
};

// Enum /Script/Slate.ETableViewMode (Form=1)
enum class ETableViewMode : uint8_t {
    List = 0,
    Tile = 1,
    Tree = 2,
};

// Enum /Script/Slate.ETextFlowDirection (Form=2)
enum class ETextFlowDirection : uint8_t {
    Auto = 0,
    LeftToRight = 1,
    RightToLeft = 2,
};

// Enum /Script/Slate.ETextJustify (Form=1)
enum class ETextJustify : uint8_t {
    Left = 0,
    Center = 1,
    Right = 2,
};

// Enum /Script/Slate.ETextVerticalJustify (Form=1)
enum class ETextVerticalJustify : uint8_t {
    Top = 0,
    Middle = 1,
    Bottom = 2,
};

// Enum /Script/Slate.ETextWrappingPolicy (Form=2)
enum class ETextWrappingPolicy : uint8_t {
    DefaultWrapping = 0,
    AllowPerCharacterWrapping = 1,
};

// Enum /Script/Slate.EUserInterfaceActionType (Form=2)
enum class EUserInterfaceActionType : uint8_t {
    None = 0,
    Button = 1,
    ToggleButton = 2,
    RadioButton = 3,
    Check = 4,
    CollapsedButton = 5,
};

// Enum /Script/Slate.EVirtualKeyboardDismissAction (Form=2)
enum class EVirtualKeyboardDismissAction : uint8_t {
    TextChangeOnDismiss = 0,
    TextCommitOnAccept = 1,
    TextCommitOnDismiss = 2,
};

// Enum /Script/Slate.EVirtualKeyboardTrigger (Form=2)
enum class EVirtualKeyboardTrigger : uint8_t {
    OnFocusByPointer = 0,
    OnAllFocusEvents = 1,
};

// ScriptStruct /Script/Slate.Anchors (Size=0x10, Align=0x4)
struct FAnchors {
    FVector2D Minimum; // 0x0000(0x0008)
    FVector2D Maximum; // 0x0008(0x0008)
};

// ScriptStruct /Script/Slate.CustomizedToolMenu (Size=0x108, Align=0x8)
struct FCustomizedToolMenu {
    FName Name; // 0x0000(0x0008)
    TMap<FName, FCustomizedToolMenuEntry> Entries; // 0x0008(0x0050)
    TMap<FName, FCustomizedToolMenuSection> Sections; // 0x0058(0x0050)
    TMap<FName, FCustomizedToolMenuNameArray> EntryOrder; // 0x00A8(0x0050)
    TArray<FName> SectionOrder; // 0x00F8(0x0010)
};

// ScriptStruct /Script/Slate.CustomizedToolMenuEntry (Size=0x4, Align=0x4)
struct FCustomizedToolMenuEntry {
    ECustomizedToolMenuVisibility Visibility; // 0x0000(0x0004)
};

// ScriptStruct /Script/Slate.CustomizedToolMenuNameArray (Size=0x10, Align=0x8)
struct FCustomizedToolMenuNameArray {
    TArray<FName> Names; // 0x0000(0x0010)
};

// ScriptStruct /Script/Slate.CustomizedToolMenuSection (Size=0x4, Align=0x4)
struct FCustomizedToolMenuSection {
    ECustomizedToolMenuVisibility Visibility; // 0x0000(0x0004)
};

// ScriptStruct /Script/Slate.InputChord (Size=0x20, Align=0x8)
struct FInputChord {
    FKey Key; // 0x0000(0x0018)
    uint8_t bShift : 1; // 0x0018 (bit 0, mask 0x01)
    uint8_t bCtrl : 1; // 0x0018 (bit 1, mask 0x02)
    uint8_t bAlt : 1; // 0x0018 (bit 2, mask 0x04)
    uint8_t bCmd : 1; // 0x0018 (bit 3, mask 0x08)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/Slate.VirtualKeyboardOptions (Size=0x2, Align=0x1)
struct FVirtualKeyboardOptions {
    bool bEnableAutocorrect; // 0x0000(0x0001)
    bool bEnableSendButton; // 0x0001(0x0001)
};

} // namespace SDK
