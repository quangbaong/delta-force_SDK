#pragma once
// Package: /Script/GPTools
#include "BasicTypes.hpp"
#include "GPTools_structs.hpp"

namespace SDK {

class AActor;
class APlayerController;
class UActorComponent;
class UDeveloperSettings;
class UGameInstanceSubsystem;
class UGameViewportClient;
class UObject;
struct FVector;
struct FVector2D;
struct FVector4;
enum class EGPTConsoleCommandScope : uint8_t;
enum class EGPTFlowMessageLevel : uint8_t;

// Class /Script/GPTools.GPTFlowLogger (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280AA8C)
class UGPTFlowLogger : public UObject {
public:

    void BeginFlow(FString Name); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5993C
    void EndFlow(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5997C
    void LogFlow(UObject* WorldContextObject, EGPTFlowMessageLevel MsgLevel, FString Author, UObject* ActionInst, FString ActionName, FString ActionEvent, AActor* Target, FName TargetTag, AActor* Instigator, FString MsgText); // Flags=0x04022401, ParamsSize=0x70, Z_Construct=0x12E599FC
    void ResetBuffer(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E59A3C
};

// Class /Script/GPTools.GPTFlowTimeline (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A612B4)
class UGPTFlowTimeline : public UObject {
public:
};

// Class /Script/GPTools.GPTFlowTimelineContext (Size=0x108, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6135C)
class UGPTFlowTimelineContext : public UObject {
public:
    uint8_t Pad_00[0xE0]; // 0x0028(0x00E0)
};

// Class /Script/GPTools.GPToolBase (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x8C01CA0)
class UGPToolBase : public UObject {
public:
    FString Name; // 0x0028(0x0010)
    int32_t Permission; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    FString ScriptPath; // 0x0040(0x0010)
};

// Class /Script/GPTools.GPTProfiler (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBBF78)
class UGPTProfiler : public UGPToolBase {
public:
};

// Class /Script/GPTools.GPTProfilerContext (Size=0x68, Align=0x8, Flags=0x000000A0, StaticClass=0x12A61404)
class UGPTProfilerContext : public UObject {
public:
    uint8_t Pad_00[0x40]; // 0x0028(0x0040)
};

// Class /Script/GPTools.GPTRPCComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12755158)
class UGPTRPCComponent : public UActorComponent {
public:

    void ServerCall(AActor* Target, FName FuncName, FString ArgJson); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x12E5ED7C
    void ServerExecConsoleCommand(FString Cmd); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12E5EDBC
};

// Class /Script/GPTools.GPToolBPBase (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBBEC8)
class UGPToolBPBase : public UGPToolBase {
public:

    void OnImGUI(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E59B7C
};

// Class /Script/GPTools.GPToolGUI (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280AB58)
class UGPToolGUI : public UObject {
public:

    void AlignTextToFramePadding(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E59BFC
    bool ArrowButton(FString str_id, int32_t dir); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E59C3C
    bool Begin(FString Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E59C7C
    bool BeginChild(FString Name, FVector2D SizeArg); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E59CBC
    bool BeginChildEx(FString Name, FVector2D SizeArg, bool Border, int32_t Flags); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x12E59CFC
    bool BeginChildFrame(int32_t id, FVector2D size); // Flags=0x04822401, ParamsSize=0x10, Z_Construct=0x12E59D3C
    bool BeginChildFrameEx(int32_t id, FVector2D size, int32_t flags); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E59D7C
    bool BeginCombo(FString label, FString preview_value); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E59DBC
    bool BeginComboEx(FString label, FString preview_value, int32_t flags); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E59DFC
    void BeginGroup(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E59E3C
    bool BeginMainMenuBar(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E59E7C
    bool BeginMenu(FString label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E59EBC
    bool BeginMenuBar(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E59EFC
    bool BeginMenuEx(FString label, bool enabled); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E59F3C
    bool BeginPopup(FString str_id); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E59F7C
    bool BeginPopupContextItem(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E59FBC
    bool BeginPopupContextItemEx(FString str_id, int32_t mouse_button); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E59FFC
    bool BeginPopupContextVoid(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5A03C
    bool BeginPopupContextVoidEx(FString str_id, int32_t mouse_button); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A07C
    bool BeginPopupContextWindow(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5A0BC
    bool BeginPopupContextWindowEx(FString str_id, int32_t mouse_button, bool also_over_items); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A0FC
    bool BeginPopupEx(FString str_id, int32_t flags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A13C
    bool BeginPopupModal(FString name, bool& p_open); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A17C
    bool BeginPopupModalEx(FString name, bool& p_open, int32_t flags); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5A1BC
    bool BeginTabBar(FString str_id); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A1FC
    bool BeginTabBarEx(FString str_id, int32_t flags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A23C
    bool BeginTabItem(FString label, bool& p_open); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A27C
    bool BeginTabItemEx(FString label, bool& p_open, int32_t flags); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5A2BC
    void Bullet(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5A2FC
    void BulletText(FString fmt); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5A33C
    bool Button(FString Label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A37C
    bool ButtonEx(FString Label, int32_t Width, int32_t Height); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E5A3BC
    float CalcItemWidth(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5A3FC
    void CalcListClipping(int32_t items_count, float items_height, int32_t& out_items_display_start, int32_t& out_items_display_end); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E5A43C
    FVector2D CalcTextSize(FString text); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12E5A47C
    FVector2D CalcTextSizeEx(FString text, FString text_end, bool hide_text_after_double_hash, float wrap_width); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x12E5A4BC
    void CaptureKeyboardFromApp(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5A4FC
    void CaptureKeyboardFromAppEx(bool want_capture_keyboard_value); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5A53C
    void CaptureMouseFromApp(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5A57C
    void CaptureMouseFromAppEx(bool want_capture_mouse_value); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5A5BC
    bool Checkbox(FString label, bool& v); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A5FC
    void CloseCurrentPopup(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5A63C
    bool CollapsingHeader(FString label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A67C
    bool CollapsingHeaderEx(FString label, int32_t flags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5A6BC
    int32_t ColorConvertFloat4ToU32(const FVector4& in); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E5A6FC
    void ColorConvertHSVtoRGB(float h, float s, float v, float& out_r, float& out_g, float& out_b); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A73C
    void ColorConvertRGBtoHSV(float r, float g, float b, float& out_h, float& out_s, float& out_v); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A77C
    FVector4 ColorConvertU32ToFloat4(int32_t in); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E5A7BC
    void Columns(int32_t count); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5A7FC
    void ColumnsEx(int32_t count, FString id, bool border); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E5A83C
    bool Combo(FString label, int32_t& current_item, FString items_separated_by_zeros); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E5A87C
    bool ComboEx(FString label, int32_t& current_item, FString items_separated_by_zeros, int32_t popup_max_height_in_items); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E5A8BC
    bool DragFloat(FString label, float& v); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A8FC
    bool DragFloatEx(FString label, float& v, float v_speed, float v_min, float v_max, FString format, float power); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5A93C
    bool DragFloatRange2(FString label, float& v_current_min, float& v_current_max); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5A97C
    bool DragFloatRange2Ex(FString label, float& v_current_min, float& v_current_max, float v_speed, float v_min, float v_max, FString format, FString format_max, float power); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E5A9BC
    bool DragInt(FString label, int32_t& v); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5A9FC
    bool DragIntEx(FString label, int32_t& v, float v_speed, int32_t v_min, int32_t v_max, FString format); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5AA3C
    bool DragIntRange2(FString label, int32_t& v_current_min, int32_t& v_current_max); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5AA7C
    bool DragIntRange2Ex(FString label, int32_t& v_current_min, int32_t& v_current_max, float v_speed, int32_t v_min, int32_t v_max, FString format, FString format_max); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E5AABC
    void Dummy(FVector2D size); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5AAFC
    void End(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5AB3C
    void EndChild(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5AB7C
    void EndChildFrame(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5ABBC
    void EndCombo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5ABFC
    void EndGroup(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5AC3C
    void EndMainMenuBar(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5AC7C
    void EndMenu(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5ACBC
    void EndMenuBar(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5ACFC
    void EndPopup(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5AD3C
    void EndTabBar(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5AD7C
    void EndTabItem(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5ADBC
    FString GetClipboardText(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E5ADFC
    int32_t GetColorU32(int32_t idx); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5AE3C
    int32_t GetColorU32Ex(int32_t idx, float alpha_mul); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E5AE7C
    int32_t GetColorU32WithCol(int32_t col); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5AEBC
    int32_t GetColorU32WithFVector4(const FVector4& col); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E5AEFC
    int32_t GetColumnIndex(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5AF3C
    float GetColumnOffset(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5AF7C
    float GetColumnOffsetEx(int32_t column_index); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5AFBC
    float GetColumnWidth(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B03C
    float GetColumnWidthEx(int32_t column_index); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5B07C
    int32_t GetColumnsCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5AFFC
    FVector2D GetContentRegionAvail(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B0BC
    FVector2D GetContentRegionMax(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B0FC
    FVector2D GetCursorPos(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B13C
    float GetCursorPosX(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B17C
    float GetCursorPosY(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B1BC
    FVector2D GetCursorScreenPos(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B1FC
    FVector2D GetCursorStartPos(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B23C
    float GetFontSize(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B27C
    FVector2D GetFontTexUvWhitePixel(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B2BC
    int32_t GetFrameCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B2FC
    float GetFrameHeight(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B33C
    float GetFrameHeightWithSpacing(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B37C
    int32_t GetIDWithStrID(FString str_id); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5B3BC
    int32_t GetIDWithStrIDBeginEnd(FString str_id_begin, FString str_id_end); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E5B3FC
    FVector2D GetItemRectMax(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B43C
    FVector2D GetItemRectMin(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B47C
    FVector2D GetItemRectSize(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B4BC
    int32_t GetKeyIndex(int32_t imgui_key); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5B4FC
    int32_t GetKeyPressedAmount(int32_t key_index, float repeat_delay, float rate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5B53C
    int32_t GetMouseCursor(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B57C
    FVector2D GetMouseDragDelta(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B5BC
    FVector2D GetMouseDragDeltaEx(int32_t button, float lock_threshold); // Flags=0x04822401, ParamsSize=0x10, Z_Construct=0x12E5B5FC
    FVector2D GetMousePos(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B63C
    FVector2D GetMousePosOnOpeningCurrentPopup(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B67C
    float GetScrollMaxX(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B6BC
    float GetScrollMaxY(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B6FC
    float GetScrollX(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B73C
    float GetScrollY(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B77C
    FString GetStyleColorName(int32_t idx); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5B7BC
    FVector4 GetStyleColorVec4(int32_t idx); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E5B7FC
    float GetTextLineHeight(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B83C
    float GetTextLineHeightWithSpacing(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B87C
    float GetTime(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B8BC
    float GetTreeNodeToLabelSpacing(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B8FC
    FVector2D GetWindowContentRegionMax(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B93C
    FVector2D GetWindowContentRegionMin(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5B97C
    float GetWindowContentRegionWidth(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B9BC
    float GetWindowHeight(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5B9FC
    FVector2D GetWindowPos(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5BA3C
    FVector2D GetWindowSize(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5BA7C
    float GetWindowWidth(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5BABC
    void Indent(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5BAFC
    void IndentEx(float indent_w); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5BB3C
    bool InputFloat(FString Label, float& v); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5BB7C
    bool InputFloat2(FString Label, float& v1, float& v2); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5BBBC
    bool InputFloat2Ex(FString Label, float& v1, float& v2, FString format, int32_t flags); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E5BBFC
    bool InputFloat3(FString Label, float& v1, float& v2, float& v3); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5BC3C
    bool InputFloat3Ex(FString Label, float& v1, float& v2, float& v3, FString format, int32_t flags); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5BC7C
    bool InputFloat4(FString Label, float& v1, float& v2, float& v3, float& v4); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BCBC
    bool InputFloat4Ex(FString Label, float& v1, float& v2, float& v3, float& v4, FString format, int32_t flags); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5BCFC
    bool InputFloatEx(FString Label, float& v, float step, float step_fast, FString format, int32_t flags); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5BD3C
    bool InputInt(FString Label, int32_t& v); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5BD7C
    bool InputInt2(FString Label, int32_t& v1, int32_t& v2); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5BDBC
    bool InputInt2Ex(FString Label, int32_t& v1, int32_t& v2, int32_t flags); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5BDFC
    bool InputInt3(FString Label, int32_t& v1, int32_t& v2, int32_t& v3); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5BE3C
    bool InputInt3Ex(FString Label, int32_t& v1, int32_t& v2, int32_t& v3, int32_t flags); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BE7C
    bool InputInt4(FString Label, int32_t& v1, int32_t& v2, int32_t& v3, int32_t& v4); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BEBC
    bool InputInt4Ex(FString Label, int32_t& v1, int32_t& v2, int32_t& v3, int32_t& v4, int32_t flags); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BEFC
    bool InputIntEx(FString Label, int32_t& v, int32_t step, int32_t step_fast, int32_t flags); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BF3C
    bool InputText(FString Label, FString& InOutResult); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BF7C
    bool InputTextMultiline(FString Label, FString& InOutResult); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5BFBC
    bool InputTextMultilineEx(FString Label, FString& InOutResult, FVector2D Size, int32_t flags); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x12E5BFFC
    bool InputTextWithHint(FString Label, FString Hint, FString& InOutResult); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5C03C
    bool InputVector3(FString Label, FVector& InOutVector); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E5C07C
    bool InvisibleButton(FString str_id, FVector2D size); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E5C0BC
    bool IsAnyItemActive(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C0FC
    bool IsAnyItemFocused(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C13C
    bool IsAnyItemHovered(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C17C
    bool IsAnyMouseDown(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C1BC
    bool IsItemActivated(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C1FC
    bool IsItemActive(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C23C
    bool IsItemClicked(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C27C
    bool IsItemClickedEx(int32_t mouse_button); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C2BC
    bool IsItemDeactivated(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C2FC
    bool IsItemDeactivatedAfterEdit(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C33C
    bool IsItemEdited(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C37C
    bool IsItemFocused(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C3BC
    bool IsItemHovered(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C3FC
    bool IsItemHoveredEx(int32_t flags); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C43C
    bool IsItemToggledOpen(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C47C
    bool IsItemVisible(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C4BC
    bool IsKeyDown(int32_t user_key_index); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C4FC
    bool IsKeyPressed(int32_t user_key_index); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C53C
    bool IsKeyPressedEx(int32_t user_key_index, bool repeat); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C57C
    bool IsKeyReleased(int32_t user_key_index); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C5BC
    bool IsMouseClicked(int32_t button); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C5FC
    bool IsMouseClickedEx(int32_t button, bool repeat); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C63C
    bool IsMouseDoubleClicked(int32_t button); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C67C
    bool IsMouseDown(int32_t button); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C6BC
    bool IsMouseDragging(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C6FC
    bool IsMouseDraggingEx(int32_t button, float lock_threshold); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E5C73C
    bool IsMouseHoveringRect(FVector2D r_min, FVector2D r_max); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E5C77C
    bool IsMouseHoveringRectEx(FVector2D r_min, FVector2D r_max, bool clip); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E5C7BC
    bool IsMousePosValid(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C7FC
    bool IsMouseReleased(int32_t button); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C83C
    bool IsPopupOpen(FString str_id); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5C87C
    bool IsRectVisible(FVector2D size); // Flags=0x04822401, ParamsSize=0xC, Z_Construct=0x12E5C8BC
    bool IsRectVisibleTwoPar(FVector2D rect_min, FVector2D rect_max); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E5C8FC
    bool IsWindowAppearing(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C93C
    bool IsWindowCollapsed(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C97C
    bool IsWindowFocused(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5C9BC
    bool IsWindowFocusedEx(int32_t flags); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5C9FC
    bool IsWindowHovered(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5CA3C
    bool IsWindowHoveredEx(int32_t flags); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5CA7C
    void LabelText(FString label, FString fmt); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E5CABC
    bool MenuItem(FString label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5CAFC
    bool MenuItemEx(FString label, FString shortcut, bool selected, bool enabled); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E5CB3C
    bool MenuItemWithPSelected(FString label, FString shortcut, bool& p_selected); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5CB7C
    bool MenuItemWithPSelectedEx(FString label, FString shortcut, bool& p_selected, bool enabled); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E5CBBC
    void NewLine(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CBFC
    void NextColumn(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CC3C
    void OpenPopup(FString str_id); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5CC7C
    bool OpenPopupOnItemClick(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5CCBC
    bool OpenPopupOnItemClickEx(FString str_id, int32_t mouse_button); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5CCFC
    void PlotHistogram(FString label, float& values, int32_t values_count); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5CD3C
    void PlotHistogramEx(FString label, float& values, int32_t values_count, float scale_min, float scale_max, int32_t values_offset, FString overlay_text, FVector2D graph_size, int32_t stride); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x12E5CD7C
    void PlotLines(FString label, float& values, int32_t values_count); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5CDBC
    void PlotLinesEx(FString label, float& values, int32_t values_count, float scale_min, float scale_max, int32_t values_offset, FString overlay_text, FVector2D graph_size, int32_t stride); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x12E5CDFC
    void PopAllowKeyboardFocus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CE3C
    void PopButtonRepeat(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CE7C
    void PopClipRect(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CEBC
    void PopID(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CEFC
    void PopItemWidth(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CF3C
    void PopStyleColor(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CF7C
    void PopStyleColorEx(int32_t count); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5CFBC
    void PopStyleVar(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5CFFC
    void PopStyleVarEx(int32_t count); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D03C
    void PopTextWrapPos(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D07C
    void ProgressBar(float fraction); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D0BC
    void ProgressBarEx(float fraction, FVector2D size_arg, FString overlay); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E5D0FC
    void PushAllowKeyboardFocus(bool allow_keyboard_focus); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5D13C
    void PushButtonRepeat(bool repeat); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5D17C
    void PushClipRect(FVector2D clip_rect_min, FVector2D clip_rect_max, bool intersect_with_current_clip_rect); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E5D1BC
    void PushIDWithIntID(int32_t int_id); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D1FC
    void PushIDWithStrID(FString str_id); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5D23C
    void PushIDWithStrIDBeginEnd(FString str_id_begin, FString str_id_end); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E5D27C
    void PushItemWidth(float item_width); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D2BC
    void PushStyleColor(int32_t idx, int32_t col); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5D2FC
    void PushStyleColorWithFVector4(int32_t idx, const FVector4& col); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E5D33C
    void PushStyleVar(int32_t idx, float val); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5D37C
    void PushStyleVarWithFVector2(int32_t idx, FVector2D val); // Flags=0x04822401, ParamsSize=0xC, Z_Construct=0x12E5D3BC
    void PushTextWrapPos(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D3FC
    void PushTextWrapPosEx(float wrap_local_pos_x); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D43C
    bool RadioButton(FString label, bool active); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5D47C
    bool RadioVButton(FString label, int32_t& v, int32_t v_button); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5D4BC
    void ResetMouseDragDelta(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D4FC
    void ResetMouseDragDeltaEx(int32_t button); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D53C
    void SameLine(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D57C
    void SameLineEx(float offset_from_start_x, float spacing); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5D5BC
    bool Selectable(FString label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5D5FC
    bool SelectableEx(FString label, bool selected, int32_t flags, FVector2D size); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x12E5D63C
    bool SelectableWithPSelected(FString label, bool& p_selected); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5D67C
    bool SelectableWithPSelectedEx(FString label, bool& p_selected, int32_t flags, FVector2D size); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x12E5D6BC
    void Separator(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D6FC
    void SetClipboardText(FString text); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5D73C
    void SetColumnOffset(int32_t column_index, float offset_x); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5D77C
    void SetColumnWidth(int32_t column_index, float width); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5D7BC
    void SetCursorPos(FVector2D local_pos); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5D7FC
    void SetCursorPosX(float local_x); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D83C
    void SetCursorPosY(float local_y); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D87C
    void SetCursorScreenPos(FVector2D pos); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5D8BC
    void SetItemAllowOverlap(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D8FC
    void SetItemDefaultFocus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D93C
    void SetKeyboardFocusHere(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5D97C
    void SetKeyboardFocusHereEx(int32_t offset); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D9BC
    void SetMouseCursor(int32_t type); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5D9FC
    void SetNextItemOpen(bool is_open); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5DA3C
    void SetNextItemOpenEx(bool is_open, int32_t cond); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5DA7C
    void SetNextItemWidth(float item_width); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DABC
    void SetNextWindowBgAlpha(float Alpha); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DAFC
    void SetNextWindowCollapsed(bool Collapsed); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5DB3C
    void SetNextWindowCollapsedEx(bool Collapsed, int32_t Cond); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5DB7C
    void SetNextWindowContentSize(FVector2D Size); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5DBBC
    void SetNextWindowFocus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5DBFC
    void SetNextWindowPos(FVector2D Pos); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5DC3C
    void SetNextWindowPosEx(FVector2D Pos, int32_t Cond, FVector2D Pivot); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x12E5DC7C
    void SetNextWindowSize(FVector2D Size); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5DCBC
    void SetNextWindowSizeEx(FVector2D Size, int32_t Cond); // Flags=0x04822401, ParamsSize=0xC, Z_Construct=0x12E5DCFC
    void SetScrollFromPosX(float local_x); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DD3C
    void SetScrollFromPosXEx(float local_x, float center_x_ratio); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5DD7C
    void SetScrollFromPosY(float local_y); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DDBC
    void SetScrollFromPosYEx(float local_y, float center_y_ratio); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5DDFC
    void SetScrollHereX(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5DE3C
    void SetScrollHereXEx(float center_x_ratio); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DE7C
    void SetScrollHereY(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5DEBC
    void SetScrollHereYEx(float center_y_ratio); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DEFC
    void SetScrollX(float scroll_x); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DF3C
    void SetScrollY(float scroll_y); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5DF7C
    void SetTabItemClosed(FString tab_or_docked_window_label); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5DFBC
    void SetWindowCollapsed(bool collapsed); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5DFFC
    void SetWindowCollapsedEx(bool collapsed, int32_t Cond); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5E03C
    void SetWindowCollapsedWithName(FString Name, bool Collapsed); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E07C
    void SetWindowCollapsedWithNameEx(FString Name, bool Collapsed, int32_t Cond); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E0BC
    void SetWindowFocus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5E0FC
    void SetWindowFocusWithName(FString name); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5E13C
    void SetWindowFontScale(float scale); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5E17C
    void SetWindowPos(FVector2D Pos); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5E1BC
    void SetWindowPosEx(FVector2D Pos, int32_t Cond); // Flags=0x04822401, ParamsSize=0xC, Z_Construct=0x12E5E1FC
    void SetWindowPosWithName(FString Name, FVector2D Pos); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12E5E23C
    void SetWindowPosWithNameEx(FString Name, FVector2D Pos, int32_t Cond); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E5E27C
    void SetWindowSize(FVector2D Size); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12E5E2BC
    void SetWindowSizeEx(FVector2D Size, int32_t Cond); // Flags=0x04822401, ParamsSize=0xC, Z_Construct=0x12E5E2FC
    void SetWindowSizeWithName(FString Name, FVector2D Size); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12E5E33C
    void SetWindowSizeWithNameEx(FString Name, FVector2D Size, int32_t Cond); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12E5E37C
    bool SliderAngle(FString label, float& v_rad); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5E3BC
    bool SliderAngleEx(FString label, float& v_rad, float v_degrees_min, float v_degrees_max, FString format); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5E3FC
    bool SliderFloat(FString label, float& v, float v_min, float v_max); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5E43C
    bool SliderFloatEx(FString label, float& v, float v_min, float v_max, FString format, float power); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5E47C
    bool SliderInt(FString label, int32_t& v, int32_t v_min, int32_t v_max); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5E4BC
    bool SliderIntEx(FString label, int32_t& v, int32_t v_min, int32_t v_max, FString format); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E5E4FC
    bool SmallButton(FString label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E53C
    void Spacing(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5E57C
    void Text(FString fmt); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5E5BC
    void TextColored(const FVector4& col, FString fmt); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E5E5FC
    void TextDisabled(FString fmt); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5E63C
    void TextWrapped(FString fmt); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5E67C
    bool TreeNode(FString label); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E6BC
    bool TreeNodeEx(FString label, int32_t flags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E6FC
    void TreePop(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5E73C
    void TreePush(FString str_id); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5E77C
    void Unindent(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5E7BC
    void UnindentEx(float indent_w); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5E7FC
    bool VSliderFloat(FString label, FVector2D size, float& v, float v_min, float v_max); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x12E5E93C
    bool VSliderFloatEx(FString label, FVector2D size, float& v, float v_min, float v_max, FString format, float power); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E5E97C
    bool VSliderInt(FString label, FVector2D size, int32_t& v, int32_t v_min, int32_t v_max); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x12E5E9BC
    bool VSliderIntEx(FString label, FVector2D size, int32_t& v, int32_t v_min, int32_t v_max, FString format); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12E5E9FC
    void Value(FString prefix, bool b); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E83C
    void ValueFloat(FString prefix, float v); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E87C
    void ValueFloatEx(FString prefix, float v, FString float_format); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E5E8BC
    void ValueInt(FString prefix, int32_t v); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5E8FC
};

// Class /Script/GPTools.GPToolManager (Size=0x360, Align=0x8, Flags=0x001000A0, StaticClass=0x127204A0)
class UGPToolManager : public UGameInstanceSubsystem {
public:
    TArray<UGPToolBase*> Tools; // 0x0030(0x0010)
    TSubclassOf<UGPToolBase> ScriptToolBaseClass; // 0x0040(0x0008)
    UGameViewportClient* GameViewport; // 0x0048(0x0008)
    uint8_t Pad_00[0x10]; // 0x0050(0x0010)
    UGPToolBase* SelectedTool; // 0x0060(0x0008)
    uint8_t Pad_01[0x2F8]; // 0x0068(0x02F8)

    void AddTool(FString Name, FString ToolScriptPath, int32_t Permission); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E5EABC
    void AddToolNative(FString Name, TSubclassOf<UGPToolBase> ToolClass, int32_t Permission); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E5EAFC
    void CSRpc(AActor* TargetActor, FString FuncName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E5EB3C
    void ExecConsoleCommand(FString Cmd, TEnumAsByte<EGPTConsoleCommandScope> Scope); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E5EB7C
    UGPToolManager* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E5EBBC
    APlayerController* GetLocalPlayerController(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E5EBFC
    bool HasLocalPlayer(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E5EC3C
    bool HasTool(FString Name); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E5EC7C
    void Hide(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5ECBC
    void RemoveTool(FString Name); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E5ECFC
    void Show(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E5ED3C
};

// Class /Script/GPTools.GPToolSettings (Size=0x60, Align=0x8, Flags=0x001000A6, StaticClass=0x11C15418)
class UGPToolSettings : public UDeveloperSettings {
public:
    TArray<TSubclassOf<UGPToolBase>> BuiltinToolList; // 0x0038(0x0010)
    TSubclassOf<UGPToolBase> ScriptToolBaseClass; // 0x0048(0x0008)
    TSubclassOf<UActorComponent> SignificanceBaseClass; // 0x0050(0x0008)
    TSubclassOf<UActorComponent> SignificanceDefaultClass; // 0x0058(0x0008)
};

} // namespace SDK
