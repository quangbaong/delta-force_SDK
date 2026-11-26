#pragma once
// Package: /Script/GPUserInterfaceCore
#include "BasicTypes.hpp"
#include "GPUserInterfaceCore_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UDataTableSystemManagerBase;
class UDeveloperSettings;
class UDragDropOperation;
class UEngineSubsystem;
class UGameInstanceSubsystem;
class UInterface;
class UObject;
class UPanelWidget;
class UUMGSequencePlayer;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FMargin;
struct FNavigationEvent;
struct FPointerEvent;
struct FScreenDetectionWeights;
struct FSimpleScreenParams;
struct FVector2D;
enum class EFocusCause : uint8_t;
enum class EGPAnalogCursorBlockOption : uint8_t;
enum class EGPInputModeType : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPNavScrollDestination : uint8_t;
enum class EGPScreenAdaptType : uint8_t;
enum class EGPUIAnalogStick : uint8_t;
enum class EGPUIFocusEffectType : uint8_t;
enum class EGPUINavGroupBestDefaultType : uint8_t;
enum class EGPUINavGroupTransSimpleStrategy : uint8_t;
enum class EGPUINavHittestFallbackType : uint8_t;
enum class EGPUINavScrollingCondition : uint8_t;
enum class EGPUINavWidgetFocusedAction : uint8_t;
enum class EGPUINavigationDistanceType : uint8_t;
enum class EGPUINavigationGroupType : uint8_t;
enum class EGPUserOverrideAdaptType : uint8_t;
enum class ELuaUIBaseViewWantedInputMode : uint8_t;
enum class ETriggerDragLogic : uint8_t;
enum class EUINavigation : uint8_t;
enum class EUIState : uint8_t;
enum class EUMGSequencePlayMode : uint8_t;
enum class EViewDragMode : uint8_t;

// Class /Script/GPUserInterfaceCore.LuaUIBaseView (Size=0x618, Align=0x8, Flags=0x00B010A0, StaticClass=0xA9AEBD0)
// Interfaces: DynamicPanelWidgetSlotInterface(+0x300)
class ULuaUIBaseView : public UUserWidget {
public:
    uint8_t Pad_00[0x2C]; // 0x0300(0x002C)
    bool bBPAutoPlay; // 0x032C(0x0001)
    uint8_t Pad_01[0x3]; // 0x032D(0x0003)
    FString LuaPath; // 0x0330(0x0010)
    bool bBindLuaPath; // 0x0340(0x0001)
    bool bUseLuaPaint; // 0x0341(0x0001)
    bool bCacheLuaTable; // 0x0342(0x0001)
    bool bTransformWorld; // 0x0343(0x0001)
    bool bSwallowClick; // 0x0344(0x0001)
    bool bInterceptPreviewMouse; // 0x0345(0x0001)
    bool bHandleClick; // 0x0346(0x0001)
    bool bHandleClickR; // 0x0347(0x0001)
    bool bHandleClickMid; // 0x0348(0x0001)
    bool bHandleDoubleClick; // 0x0349(0x0001)
    bool bHandleHover; // 0x034A(0x0001)
    uint8_t Pad_02[0x1]; // 0x034B(0x0001)
    float DoubleClickInterval; // 0x034C(0x0004)
    float DoubleClickIntervalHD; // 0x0350(0x0004)
    bool bClickWaitDoubleClick; // 0x0354(0x0001)
    bool bHandleLongPress; // 0x0355(0x0001)
    uint8_t Pad_03[0x2]; // 0x0356(0x0002)
    float LongPressInterval; // 0x0358(0x0004)
    float LongPressCancelDistance; // 0x035C(0x0004)
    bool bPreciseClick; // 0x0360(0x0001)
    bool bUseNativeTouchEvent; // 0x0361(0x0001)
    uint8_t Pad_04[0x2]; // 0x0362(0x0002)
    FScriptDelegate OnCustomDragLogic; // 0x0364(0x0010)
    uint8_t Pad_05[0x4]; // 0x0374(0x0004)
    FMargin ContentAreaHD; // 0x0378(0x0010)
    bool bIsOpenConsoleConfig; // 0x0388(0x0001)
    uint8_t Pad_06[0x3]; // 0x0389(0x0003)
    FMargin ContentAreaConsole; // 0x038C(0x0010)
    ELuaUIBaseViewWantedInputMode WantedInputMode; // 0x039C(0x0001)
    bool bUseClipzone; // 0x039D(0x0001)
    uint8_t Pad_07[0xA2]; // 0x039E(0x00A2)
    UObject* PanelOwner; // 0x0440(0x0008)
    bool bHandleDrag; // 0x0448(0x0001)
    bool bHandleDrop; // 0x0449(0x0001)
    uint8_t Pad_08[0x1]; // 0x044A(0x0001)
    ETriggerDragLogic TriggerDragLogic; // 0x044B(0x0001)
    EViewDragMode DragMode; // 0x044C(0x0001)
    uint8_t Pad_09[0x3]; // 0x044D(0x0003)
    float DragAngle; // 0x0450(0x0004)
    float DragDropVerticalDeltaThreshold; // 0x0454(0x0004)
    float FastDragAngle; // 0x0458(0x0004)
    uint8_t Pad_0A[0x4]; // 0x045C(0x0004)
    TSubclassOf<ULuaDragDropOperation> LuaDragDropOp; // 0x0460(0x0008)
    bool bCancelDragWhenLongPressTrigger; // 0x0468(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0469(0x0003)
    float DragTriggerDistance; // 0x046C(0x0004)
    float DragThreshold; // 0x0470(0x0004)
    int32_t MaxDragPointSampleNum; // 0x0474(0x0004)
    bool bIgnoreFirstSample; // 0x0478(0x0001)
    uint8_t Pad_0C[0x7]; // 0x0479(0x0007)
    FMulticastInlineDelegate OnMouseEnterEvent; // 0x0480(0x0010)
    FMulticastInlineDelegate OnMouseLeaveEvent; // 0x0490(0x0010)
    FMulticastInlineDelegate OnPressed; // 0x04A0(0x0010)
    FMulticastInlineDelegate OnReleased; // 0x04B0(0x0010)
    FScriptDelegate OnHovered; // 0x04C0(0x0010)
    FScriptDelegate OnUnhovered; // 0x04D0(0x0010)
    FMulticastInlineDelegate OnFocusReceivedEvent; // 0x04E0(0x0010)
    FMulticastInlineDelegate OnFocusLostEvent; // 0x04F0(0x0010)
    FMulticastInlineDelegate OnAddedToFocusPathEvent; // 0x0500(0x0010)
    FMulticastInlineDelegate OnRemovedFromFocusPathEvent; // 0x0510(0x0010)
    EGPUIFocusEffectType FocusEffectType; // 0x0520(0x0001)
    bool bDoHittestNavigation; // 0x0521(0x0001)
    uint8_t Pad_0D[0xD6]; // 0x0522(0x00D6)
    FString SuffixThemeID; // 0x05F8(0x0010)
    bool bAutoApplyThemeID; // 0x0608(0x0001)
    uint8_t Pad_0E[0xF]; // 0x0609(0x000F)

    void Bp_SynchronizeProperties(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F3CF3C
    void Bp_SynchronizePropertiesEditorOnly(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F3CF7C
    void CallLuaLifeFunction(EUIState LifeFunction); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3CFBC
    void DragDrop_LuaCall(FString FuncName, ULuaDragDropOperation* Operation); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F3CFFC
    void ForceStopLongPressTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3D03C
    UWidget* GetDesiredFocusWidget(); // Flags=0x08080C00, ParamsSize=0x8, Z_Construct=0x12F3D07C
    TArray<FVector2D> GetLastDragCurveData(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F3D0BC
    FString GetLastDragCurveDataText(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F3D0FC
    EFocusCause GetLastFocusCause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3D13C
    UObject* GetPanelOwner(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3D17C
    FMargin GetSafeZoneSize(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3D1BC
    UUserWidget* GetViewParent(bool bLuaParentOnly); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F3D1FC
    UWidget* GetWidgetByName(FName WidgetName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3D23C
    UWidget* GetWidgetByName_CheckLuaBinding(FName WidgetName, bool& bRelyLuaBinding); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12F3D27C
    bool IsAnimationPlayingExactly(UWidgetAnimation* InAnimation); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3D2BC
    bool IsAnyAnimationPlayingRealtime(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3D2FC
    void LuaInsHasRelease(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3D33C
    void OnClickEvent__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x132EFE54
    void OnCustomDragLogic__DelegateSignature(const FPointerEvent& InGestureEvent); // Flags=0x00520000, ParamsSize=0x70, Z_Construct=0x11324D8C
    void OnMouseEnterLeave__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x132EFE10
    void OnSetThemeIDChanged(FString InThemeID); // Flags=0x08020808, ParamsSize=0x10, Z_Construct=0x12F3D37C
    void PlayAni(bool bForward); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F3D3BC
    void RecursiveCallLuaLifeFunction(EUIState LifeFunction); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3D3FC
    void RegisterLifeFunction(EUIState LifeFunction); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3D43C
    void SetPanelOwner(UObject* InOwner); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3D47C
    void SetSkipDragStartDistanceCheck(bool bIsEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3D4BC
    bool TryFindNavigationFoucasable(UUserWidget* RootWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3D4FC
    void UpdateThemeIDOnly(FString InThemeID); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3D53C
    void UserWidgetDelegate__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132EFE98
};

// Class /Script/GPUserInterfaceCore.DFNavigationSelectorBase (Size=0x640, Align=0x8, Flags=0x00B010A0, StaticClass=0x12856D3C)
class UDFNavigationSelectorBase : public ULuaUIBaseView {
public:
    UWidget* SelectorRoot; // 0x0618(0x0008)
    UDFNavigationSelectorClipping* SelectorClipping; // 0x0620(0x0008)
    uint8_t Pad_00[0x18]; // 0x0628(0x0018)

    void Bind(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F39BBC
    void HideSelector(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F39BFC
    void OnFocusMenuEvent(bool bInMenu); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F39C3C
    void OnStyleChanged(FName InNewStyle); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x12F39C7C
    void SetForceHideSelectorRoot(bool bEnable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F39CBC
    void SetHighlight_DirectlyOrNavigation(bool bEnable); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F39CFC
    void Unbind(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F39D3C
};

// Class /Script/GPUserInterfaceCore.DFNavigationSelectorClipping (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x128BC8FC)
class UDFNavigationSelectorClipping : public UPanelWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)
};

// Class /Script/GPUserInterfaceCore.DFNavigationSelectorStyle (Size=0x628, Align=0x8, Flags=0x00B010A0, StaticClass=0x12856C68)
class UDFNavigationSelectorStyle : public ULuaUIBaseView {
public:
    float FocusLoopAnimDelay; // 0x0618(0x0004)
    uint8_t Pad_00[0xC]; // 0x061C(0x000C)

    UUMGSequencePlayer* PlayAutoAnimation(FName AnimationName, int32_t NumberOfLoops, TEnumAsByte<EUMGSequencePlayMode> PlayMode, bool bJumpToEnd); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x12F39A7C
    void PlayStyleEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F39ABC
    void ResetState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F39AFC
    void StopAutoAnimation(FName AnimationName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12F39B3C
};

// Class /Script/GPUserInterfaceCore.DFNavigationSelectorStyleInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128DF70C)
class UDFNavigationSelectorStyleInterface : public UInterface {
public:

    FName GetNavigationSelectorStyle(); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12F399FC
    UWidget* GetNavigationSelectorTarget(); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12F39A3C
};

// Class /Script/GPUserInterfaceCore.GPAnalogCursorAccelerationManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCA2DC)
class UGPAnalogCursorAccelerationManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/GPUserInterfaceCore.GPAnalogCursorInputMappingManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCA38C)
class UGPAnalogCursorInputMappingManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/GPUserInterfaceCore.GPUINavigationDebugger (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1281D254)
class UGPUINavigationDebugger : public UObject {
public:
};

// Class /Script/GPUserInterfaceCore.GPUINavigationGlobalConfig (Size=0x98, Align=0x8, Flags=0x001000A6, StaticClass=0x12C53580)
class UGPUINavigationGlobalConfig : public UDeveloperSettings {
public:
    FName UILayerRoot; // 0x0038(0x0008)
    FName UILayerPanelPrefix; // 0x0040(0x0008)
    uint8_t Pad_00[0x50]; // 0x0048(0x0050)
};

// Class /Script/GPUserInterfaceCore.GPUINavigationGroup (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0xCA80A64)
class UGPUINavigationGroup : public UObject {
public:
    FScriptDelegate FocusProxyMaker; // 0x0028(0x0010)
    FScriptDelegate FocusProxyResolver; // 0x0038(0x0010)
    bool bUseCustomFocusProxy; // 0x0048(0x0001)
    uint8_t Pad_00[0x27]; // 0x0049(0x0027)
    UGPUINavigationStrategyBase* NavStrategy; // 0x0070(0x0008)
    uint8_t Pad_01[0x74]; // 0x0078(0x0074)
    FName CustomSimulateMouseKeyConfigName; // 0x00EC(0x0008)
    uint8_t Pad_02[0x14]; // 0x00F4(0x0014)
    FMulticastInlineDelegate OnNavGroupFocusReceivedEvent; // 0x0108(0x0010)
    FMulticastInlineDelegate OnNavGroupFocusLostEvent; // 0x0118(0x0010)
    uint8_t Pad_03[0x68]; // 0x0128(0x0068)

    void AddChildGroup(UGPUINavigationGroup* InGroup); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F39F7C
    void AddNavWidgetToArray(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F39FBC
    void BindDynamicNavConfig(const FName InConfigName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F39FFC
    bool CanSimulateClick(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3A03C
    void ClearCustomSimulateMouseKeyConfigName(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3A07C
    void FocusWidgetByProxy(TArray<int64_t> ProxyHandle, const bool bUseSelectedEffect); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3A0BC
    float GetAnalogCursorStickySlowdownFactor(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F3A0FC
    EGPNavScrollDestination GetAutoScrollDestination(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F3A13C
    FName GetCustomSimulateMouseKeyConfigName(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3A17C
    EFocusCause GetLastFocusLostCause(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F3A1BC
    float GetLastFocusLostElapsedTime(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12F3A1FC
    float GetLastFocusLostTime(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12F3A23C
    UWidget* GetLastFocusUWidget(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3A27C
    EUINavigation GetLastNavigationType(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3A2BC
    FName GetNavSelectorStyle(); // Flags=0x40080401, ParamsSize=0x8, Z_Construct=0x12F3A2FC
    UGPUINavigationStrategyBase* GetOwnerNavStrategy(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3A33C
    UWidget* GetOwnerWidget(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3A37C
    UGPUINavigationGroup* GetParentGroup(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3A3BC
    bool GetRestoreOnFocusLostEnabled(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F3A3FC
    UWidget* GetRootWidget(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F3A43C
    bool GetUpdateFocusOnScrollEnabled(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F3A47C
    bool IsFocusRecoveryEnabled(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3A4BC
    bool IsGroupEnabled(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3A4FC
    bool IsGroupType(const EGPUINavigationGroupType InTestType); // Flags=0x40020401, ParamsSize=0x2, Z_Construct=0x12F3A53C
    bool IsShowNavSelectorWidget(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F3A57C
    void MarkIsDefaultFocusGroup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3A5BC
    void MarkIsGlobalGroup(bool bIsGlobal); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3A5FC
    void MarkIsStackControlGroup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3A63C
    void OnNavGroupFocusLostEvent__DelegateSignature(UGPUINavigationGroup* FocusedNavGroup); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x132EF838
    void OnNavGroupFocusReceivedEvent__DelegateSignature(UGPUINavigationGroup* FocusedNavGroup); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x11324DCC
    void RemoveChildGroup(UGPUINavigationGroup* InGroup); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3A67C
    void RemoveNodeRelations(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3A6BC
    void RemoveParentGroup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3A6FC
    bool RestoreFocus(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3A73C
    void SetAnalogCursorStickySlowdownFactor(float InFactor); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3A77C
    void SetAutoScrollDestination(EGPNavScrollDestination InDestination); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3A7BC
    void SetAutoUseRootGeometrySize(bool bAutoUse); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3A7FC
    void SetCustomSimulateMouseKeyConfigName(const FName InConfigName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3A83C
    void SetEnableRightStickScrolling(const bool bEnableScrolling); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3A87C
    void SetFocusRecoveryEnabled(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3A8BC
    void SetNavSelectorStyle(const FName& InStyle); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F3A8FC
    void SetNavSelectorWidgetVisibility(const bool bSelectorVisible); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3A93C
    void SetOnlyNavInUINavWidgets(bool Inbool); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3A97C
    void SetOwnerWidget(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3A9BC
    void SetParentGroup(UGPUINavigationGroup* InGroup); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3A9FC
    void SetRestoreOnFocusLostEnabled(bool bEnable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3AA3C
    void SetRootWidget(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3AA7C
    void SetScrollAnalogStick(const EGPUIAnalogStick InAnalogStick); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3AABC
    void SetScrollInfo(UWidget* InScrollRecipient, const EGPUINavScrollingCondition InScrollingCondition); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3AAFC
    void SetScrollRecipient(UWidget* InScrollRecipient); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3AB3C
    void SetSimulatedClickIsIgnored(bool bInIgnore); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3AB7C
    void SetUpdateFocusOnScrollEnabled(bool bEnable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3ABBC
    bool SetUserFocus(UWidget* Widget, const bool bUseSelectedEffect, const bool bScrollToTarget); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F3ABFC
    void SetWidgetFocusedAction(const EGPUINavWidgetFocusedAction InNewFoucsedAction); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3AC3C
};

// Class /Script/GPUserInterfaceCore.GPUINavigationManager (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x12724148)
class UGPUINavigationManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnNavigationChangedFocusEvent; // 0x0030(0x0010)
    uint8_t Pad_00[0x40]; // 0x0040(0x0040)
    TArray<UGPUINavigationGroup*> NavGroups; // 0x0080(0x0010)
    TArray<UGPUINavigationGroup*> GlobalNavGroups; // 0x0090(0x0010)
    uint8_t Pad_01[0x30]; // 0x00A0(0x0030)
    TArray<UGPUINavigationGroup*> PendingFocusNavGroups; // 0x00D0(0x0010)
    uint8_t Pad_02[0x50]; // 0x00E0(0x0050)
    UGPUINavigationDebugger* NavigationDebugger; // 0x0130(0x0008)
    uint8_t Pad_03[0x58]; // 0x0138(0x0058)
    FMulticastInlineDelegate OnSimulateLeftMouseDragChanged; // 0x0190(0x0010)
    FMulticastInlineDelegate OnUsingFreeAnalogCursorStateChanged; // 0x01A0(0x0010)
    FMulticastInlineDelegate OnFreeAnalogCursorMove; // 0x01B0(0x0010)
    uint8_t Pad_04[0x78]; // 0x01C0(0x0078)

    int32_t ActivateDynamicConfig(const FName InConfigName, UObject* InOwnerWidget, int32_t InPriority); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3ACFC
    void BuildGroupTree(UWidget* MainRootWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3AD3C
    void BuildGroupTreeAuto(UWidget* StartWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3AD7C
    bool CanSimulateClickUnderCursor(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3ADBC
    void DeactivateAllDynamicConfigs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3ADFC
    void DeactivateDynamicConfig(const int32_t InHandle); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3AE3C
    void DeactivateDynamicConfigsbyWidget(UObject* InOwnerWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3AE7C
    UGPUINavigationGroup* FindNearGroup(UGPUINavigationGroup* InGroup, TArray<TWeakObjectPtr<UGPUINavigationGroup>> TargetGroups); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x12F3AEBC
    void FocusWidgetByProxy(UGPUINavigationGroup* TargetGroup, TArray<int64_t> ProxyHandle); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3AEFC
    UGPUINavigationManager* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3AF3C
    void HandleInputMethodChanged(EGPInputType NewInputMethod); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3AF7C
    void HandleInputModeChanged(EGPInputModeType OldType, EGPInputModeType NewType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F3AFBC
    void HideFreeAnalogCursor(bool bRestoreFocus); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3AFFC
    bool IsFreeAnalogCursorMoving(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B03C
    bool IsOnSimulatedMouseDraging(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B07C
    bool IsStopSimulatedMouseDrag(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B0BC
    void MarkIsGlobalGroup(UGPUINavigationGroup* InGroup, bool bIsGlobal); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3B0FC
    void OnPopUIChanged(UWidget* PopUI, UWidget* StackUI, bool bAdd); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12F3B13C
    void OnPopUIPreChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3B17C
    void OnScrollEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3B1BC
    void OnScrolling(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3B1FC
    void OnScrollingWithOffset(float ScrollOffset); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F3B23C
    void OnStackUIChange(UWidget* StackUI); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F3B27C
    void OnStackUIPreChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3B2BC
    void Pause(int32_t FramesToResume); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3B2FC
    bool RegisterAnalogCursor(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B33C
    UGPUINavigationGroup* RegisterNavigationGroup(UWidget* RootWidget, UWidget* OwnerWidget, const FName NavStrategyName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F3B37C
    void RemoveFocusHistoryFromWidget(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B3BC
    void RemoveNavigationGroup(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B3FC
    void RemoveOneNavigationGroup(UGPUINavigationGroup* InGroup); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B43C
    bool RestoreFocus(UWidget* InTargetUIWidget, const bool bSkipCheckCurSelect); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3B47C
    void Resume(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3B4BC
    void SetCursorAnalogStick(EGPUIAnalogStick InAnalogStick); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B4FC
    void SetEnableSimulateMouse(bool bInEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B53C
    void SetFreeAnalogCursorAutoFocusDisabled(UWidget* InWidget, bool bInDisabled); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3B57C
    void SetFreeAnalogCursorIsBlocked(UWidget* InWidget, bool bInBlock, bool bAllowAnalogNavigation, EGPAnalogCursorBlockOption InOption); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3B5BC
    void SetFreeAnalogCursorIsBlockedByKey(FString InKey, bool bInBlock, bool bAllowAnalogNavigation, EGPAnalogCursorBlockOption InOption); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3B5FC
    void SetGlobalRootWidget(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B63C
    void SetTrySimulateMouseDrag(bool bEnableSimulatedDrag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B67C
    void SetUpdateFocusOnScrolling(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B6BC
    void ShowFreeAnalogCursor(UWidget* WidgetTocenterize); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B6FC
    bool StopSimulateMouseDrag(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B73C
    UGPUINavigationGroup* TryFindTargetGroup(UGPUINavigationGroup* BeginGroup, UGPUINavigationGroup* BaseGroup, EUINavigation InNavigationType); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F3B77C
    void TryFocusDefaultWidgetByGroup(UGPUINavigationGroup* TargetGroup); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B7BC
    bool TryFocusLastGroup(TArray<UGPUINavigationGroup*> InGroups); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3B7FC
    bool TryFocusLastGroupByOwner(UWidget* Owner); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3B83C
    void TryRecordProxy(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B87C
    void TryRestoreProxy(UWidget* InWidget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3B8BC
    bool TrySimulateMouseClick(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B8FC
    bool TrySimulateMouseDrag(UWidget* TryDragWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3B93C
    void UnRegisterAnalogCursor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3B97C
    bool UsingFreeAnalogCursor(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3B9BC
};

// Class /Script/GPUserInterfaceCore.GPUINavigationProxyInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C9F888)
class UGPUINavigationProxyInterface : public UInterface {
public:
};

// Class /Script/GPUserInterfaceCore.GPUINavigationScrollInterface (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x12C9F940)
class UGPUINavigationScrollInterface : public UInterface {
public:
};

// Class /Script/GPUserInterfaceCore.GPUINavigationStrategyBase (Size=0x80, Align=0x8, Flags=0x009000A1, StaticClass=0x136C07E8)
class UGPUINavigationStrategyBase : public UObject {
public:
    FScriptDelegate NavRule_CustomTargeting; // 0x0028(0x0010)
    FScriptDelegate NavRule_CustomBoundary; // 0x0038(0x0010)
    FScriptDelegate NavRule_TargetGroup; // 0x0048(0x0010)
    FScriptDelegate NavRule_EnterGroupFocusWidget; // 0x0058(0x0010)
    uint8_t Pad_00[0x18]; // 0x0068(0x0018)

    bool GetBestFocusNoEditableText(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3C03C
    void SetBestFocusNoEditableText(bool bInCondition); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3C07C
    void SetBestFocusWidgetDefaultType(const EGPUINavGroupBestDefaultType InNewBestDefaultType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3C0FC
    void SetDifferentParentTransStrategy(const EGPUINavGroupTransSimpleStrategy InNewStrategy); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3C13C
    void SetSameParentTransStrategy(const EGPUINavGroupTransSimpleStrategy InNewStrategy); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3C17C
    void WrapBoundary(const TArray<EUINavigation> InNavDirections); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3C1BC
};

// Class /Script/GPUserInterfaceCore.GPUINavigationStrategy_Closest (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x12856E10)
class UGPUINavigationStrategy_Closest : public UGPUINavigationStrategyBase {
public:
    uint8_t Pad_00[0x8]; // 0x0080(0x0008)

    void SetHorizontalDistanceType(const EGPUINavigationDistanceType InDistanceType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3BA7C
    void SetVerticalDistanceType(const EGPUINavigationDistanceType InDistanceType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3BABC
};

// Class /Script/GPUserInterfaceCore.GPUINavigationStrategy_Grid1D (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x12856EE4)
class UGPUINavigationStrategy_Grid1D : public UGPUINavigationStrategyBase {
public:
    uint8_t Pad_00[0x8]; // 0x0080(0x0008)

    void SetIsVerticalType(bool IsVerticalType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3BB3C
    void SetUsePrevNextNavigation(bool UsePrevNextNavigation); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3BB7C
};

// Class /Script/GPUserInterfaceCore.GPUINavigationStrategy_Gunsmith (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12856FB8)
class UGPUINavigationStrategy_Gunsmith : public UGPUINavigationStrategyBase {
public:
    uint8_t Pad_00[0x28]; // 0x0080(0x0028)

    void SetGunCenter(const FVector2D NewGunCenter); // Flags=0x00820401, ParamsSize=0x8, Z_Construct=0x12F3BC7C
};

// Class /Script/GPUserInterfaceCore.GPUINavigationStrategy_Hittest (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1285708C)
class UGPUINavigationStrategy_Hittest : public UGPUINavigationStrategyBase {
public:
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)

    void SetHitPadding(const float InHitPadding); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3BCBC
    void SetHittestFallbackConfig(const EGPUINavHittestFallbackType HittestFallbackType, const bool bEnable, const bool bEnableOtherSweptTest); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x12F3BCFC
    void SetHittestFallbackDistanceType(const EGPUINavHittestFallbackType HittestFallbackType, const EGPUINavigationDistanceType DistanceType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F3BD3C
    void SetSweptOffset(const float InOffset); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3BD7C
};

// Class /Script/GPUserInterfaceCore.GPUINavigationStrategy_LuaExtension (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12857160)
class UGPUINavigationStrategy_LuaExtension : public UGPUINavigationStrategyBase {
public:
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)

    void SetHitPadding(const float InHitPadding); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3BDBC
    void SetHittestFallbackConfig(const EGPUINavHittestFallbackType HittestFallbackType, const bool bEnable, const bool bEnableOtherSweptTest); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x12F3BDFC
    void SetHittestFallbackDistanceType(const EGPUINavHittestFallbackType HittestFallbackType, const EGPUINavigationDistanceType DistanceType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F3BE3C
    void SetSweptOffset(const float InOffset); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3BE7C
};

// Class /Script/GPUserInterfaceCore.GPUINavigationUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12857234)
class UGPUINavigationUtils : public UBlueprintFunctionLibrary {
public:

    TArray<ULuaUIBaseView*> GetAllLuaParents(UWidget* InWidget); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F3C8BC
    EUINavigation GetNatigationTypeFromNavigationEvent(const FNavigationEvent& Event); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12F3C8FC
    UWidget* GetParentWidgetByClassName(UWidget* From, FString ClassName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F3C93C
    bool IsDirectChildWidgetOf(UWidget* InWidget, UWidget* Parent); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F3C97C
    bool IsNavigationEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F3C9BC
    bool IsWidgetInFocusPath(uint32_t UserIndex, UWidget* Widget); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F3C9FC
    bool IsWidgetInParent(UWidget* InWidget, UWidget* Parent); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F3CA3C
    bool IsWidgetInParent_PathLength(UWidget* InWidget, UWidget* Parent, int32_t& OutPathLength); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x12F3CA7C
    bool SetUserFocusToGameViewport(UObject* InObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3CABC
    bool SetUserFocusToWidget(UObject* InObject, UWidget* InWidget, const bool bUseSelectedEffect); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F3CAFC
    bool TryAutoFocus(uint32_t UserIndex, UUserWidget* RootWidget); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F3CB3C
};

// Class /Script/GPUserInterfaceCore.GPUIScreenAdaptInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128DF7E4)
class UGPUIScreenAdaptInterface : public UInterface {
public:

    void OverrideScreenAdaptType(EGPScreenAdaptType InType); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12F3CC7C
};

// Class /Script/GPUserInterfaceCore.GPUIScreenAdaptProvider (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1282F818)
class UGPUIScreenAdaptProvider : public UEngineSubsystem {
public:
    FScreenDetectionWeights Weights; // 0x0030(0x001C)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)

    UGPUIScreenAdaptProvider* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F3CCBC
    EGPUserOverrideAdaptType GetUserOverrideType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F3CCFC
    bool QueryScreenParams(FSimpleScreenParams& OutParams); // Flags=0x04420401, ParamsSize=0x34, Z_Construct=0x12F3CD3C
    void SetUserOverrideType(EGPUserOverrideAdaptType InType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3CD7C
    EGPScreenAdaptType UpdateGlobalScreenAdaptType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3CDBC
};

// Class /Script/GPUserInterfaceCore.LuaDragDropOperation (Size=0xC8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C53634)
class ULuaDragDropOperation : public UDragDropOperation {
public:
    FVector2D DragOffset; // 0x0088(0x0008)
    FVector2D TargetPosition; // 0x0090(0x0008)
    FVector2D MousePosition; // 0x0098(0x0008)
    bool bCancelByUser; // 0x00A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
    UUserWidget* WidgetReference; // 0x00A8(0x0008)
    bool bBroadcastLuaEvent; // 0x00B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x00B1(0x0007)
    FString LuaEventName; // 0x00B8(0x0010)
};

// Class /Script/GPUserInterfaceCore.UGPUINavigationStrategy_Cursor (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCA43C)
class UUGPUINavigationStrategy_Cursor : public UGPUINavigationStrategyBase {
public:
};

} // namespace SDK
