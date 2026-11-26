#pragma once
// Package: /Script/ImGui
#include "BasicTypes.hpp"
#include "ImGui_structs.hpp"

namespace SDK {

class UGameInstanceSubsystem;
class UObject;
struct FImGuiCanvasSizeInfo;
struct FImGuiDPIScaleInfo;
struct FImGuiKeyInfo;
struct FSoftClassPath;
enum class EImGuiWidgetInputMode : uint8_t;

// Class /Script/ImGui.ImGuiInputHandler (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12A697EC)
class UImGuiInputHandler : public UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
};

// Class /Script/ImGui.ImGuiSettings (Size=0x128, Align=0x8, Flags=0x001000A6, StaticClass=0x12BA0910)
class UImGuiSettings : public UObject {
public:
    FSoftClassPath ImGuiInputHandlerClass; // 0x0028(0x0018)
    bool bShareKeyboardInput; // 0x0040(0x0001)
    bool bShareGamepadInput; // 0x0041(0x0001)
    bool bShareMouseInput; // 0x0042(0x0001)
    bool bUseSoftwareCursor; // 0x0043(0x0001)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FImGuiKeyInfo ToggleInput; // 0x0048(0x0020)
    FImGuiCanvasSizeInfo CanvasSize; // 0x0068(0x0010)
    FImGuiDPIScaleInfo DPIScale; // 0x0078(0x00B0)
};

// Class /Script/ImGui.ImGuiWidgetProxy (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1273D438)
class UImGuiWidgetProxy : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x40]; // 0x0030(0x0040)

    UImGuiWidgetProxy* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13299B7C
    EImGuiWidgetInputMode GetWidgetInputMode(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13299BBC
    bool IsWantShareGamepadInput(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13299BFC
    bool IsWantShareKeyboardInput(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13299C3C
    void SetWantShareGamepadInput(bool bShare); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13299C7C
    void SetWantShareKeyboardInput(bool bShare); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13299CBC
    void SetWidgetInputMode(EImGuiWidgetInputMode InMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13299CFC
};

} // namespace SDK
