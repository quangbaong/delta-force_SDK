#pragma once
// Package: /Script/UMGToolKits
#include "BasicTypes.hpp"

namespace SDK {

class UCanvasPanel;
class UGameInstanceSubsystem;
class UInterface;
class UObject;
class UTextBlock;
class UUserWidget;
class UVisual;
class UWidget;
struct FAnchors;
struct FDFScrollInertialGlideConfig;
struct FMargin;
struct FScrollBarStyle;
struct FScrollBoxStyle;
struct FScrollInitAnimationConfig;
struct FVector2D;
enum class EConsumeMouseWheel : uint8_t;
enum class EDescendantScrollDestination : uint8_t;
enum class EOrientation : uint8_t;
enum class ESlateVisibility : uint8_t;

// Class /Script/UMGToolKits.AsyncLoadUserWidget (Size=0x388, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284EA64)
class UAsyncLoadUserWidget : public UUserWidget {
public:
    TSoftClassPtr<UUserWidget> TargetUserWidgetClass; // 0x0300(0x0028)
    bool AutoLoadWhenInitialize; // 0x0328(0x0001)
    bool bEnableAutoLoad; // 0x0329(0x0001)
    bool bEditorPreview; // 0x032A(0x0001)
    uint8_t Pad_00[0x5]; // 0x032B(0x0005)
    UCanvasPanel* CanvasPanel_BP; // 0x0330(0x0008)
    FAnchors WidgetInstanceAnchor; // 0x0338(0x0010)
    FMulticastInlineDelegate OnAsyncWidgetLoaded; // 0x0348(0x0010)
    UCanvasPanel* CanvasPanel_Default; // 0x0358(0x0008)
    UCanvasPanel* CanvasPanel_Root; // 0x0360(0x0008)
    uint8_t Pad_01[0x10]; // 0x0368(0x0010)
    TSubclassOf<UUserWidget> TargetUserWidgetClass_Object; // 0x0378(0x0008)
    UUserWidget* WidgetInstance; // 0x0380(0x0008)

    void BeginAsyncLoading(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E823FC
    void CancelAsyncLoading(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8243C
    UUserWidget* GetWidgetInstance(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8247C
    void RemoveWidgetInstance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E824BC
};

// Class /Script/UMGToolKits.AsyncLoadUserWidgetSubsystem (Size=0x48, Align=0x8, Flags=0x008000A0, StaticClass=0x127212B0)
class UAsyncLoadUserWidgetSubsystem : public UGameInstanceSubsystem {
public:
    TArray<TWeakObjectPtr<UAsyncLoadUserWidget>> AsyncLoadUserWidgetWeakPtrList; // 0x0030(0x0010)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)

    UAsyncLoadUserWidgetSubsystem* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E8253C
};

// Class /Script/UMGToolKits.ComputeTextBlock (Size=0x408, Align=0x8, Flags=0x00B000A0, StaticClass=0xA519524)
class UComputeTextBlock : public UTextBlock {
public:
    float TimeStep; // 0x0398(0x0004)
    int32_t RandomCount; // 0x039C(0x0004)
    bool bPlayAnim; // 0x03A0(0x0001)
    bool bAutoPlayAnimWhenSetText; // 0x03A1(0x0001)
    uint8_t Pad_00[0x6]; // 0x03A2(0x0006)
    FMulticastInlineDelegate OnComputeTextBlockAnimChangeEvent; // 0x03A8(0x0010)
    FMulticastInlineDelegate OnComputeTextBlockAnimFinishEvent; // 0x03B8(0x0010)
    bool bEnableDynamicFormat; // 0x03C8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03C9(0x0007)
    FText OriginalText; // 0x03D0(0x0018)
    uint8_t Pad_02[0x20]; // 0x03E8(0x0020)

    void AppendTextAndPlay(FText AppendText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E825FC
    bool IsPlayAnim(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8263C
    void PlayAnimToEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E826BC
    void PlayAnim_ComputeTextBlock(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8267C
    void SetPlayAnim(const bool bInPlayAnim); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E826FC
};

// Class /Script/UMGToolKits.DynamicPanelSlot (Size=0x38, Align=0x8, Flags=0x00B000A0, StaticClass=0x13699628)
class UDynamicPanelSlot : public UVisual {
public:
    UDynamicPanelWidget* Parent; // 0x0028(0x0008)
    UWidget* Content; // 0x0030(0x0008)
};

// Class /Script/UMGToolKits.DynamicPanelSlotDeque (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x12984194)
class UDynamicPanelSlotDeque : public UObject {
public:
    int32_t Head; // 0x0028(0x0004)
    int32_t Tail; // 0x002C(0x0004)
    int32_t Size; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<UDynamicPanelSlot*> Slots; // 0x0038(0x0010)
};

// Class /Script/UMGToolKits.DynamicPanelWidget (Size=0x160, Align=0x8, Flags=0x00B000A1, StaticClass=0x136BCED8)
class UDynamicPanelWidget : public UWidget {
public:
    UDynamicPanelSlotDeque* Slots; // 0x0158(0x0008)
};

// Class /Script/UMGToolKits.DynamicPanelWidgetSlotInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12931CE4)
class UDynamicPanelWidgetSlotInterface : public UInterface {
public:
};

// Class /Script/UMGToolKits.ObjectInspector (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61E30)
class UObjectInspector : public UObject {
public:
};

// Class /Script/UMGToolKits.PreviewUserWidget (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BBF1D4)
class UPreviewUserWidget : public UUserWidget {
public:

    void SynchronizePropertiesForEditor(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E8287C
    void SynchronizePropertiesForGame(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E828BC
};

// Class /Script/UMGToolKits.PrintTextBlock (Size=0x498, Align=0x8, Flags=0x00B000A0, StaticClass=0x12721388)
class UPrintTextBlock : public UTextBlock {
public:
    bool bCenterDisplay; // 0x0398(0x0001)
    bool bFirstShowTrail; // 0x0399(0x0001)
    uint8_t Pad_00[0x2]; // 0x039A(0x0002)
    float TimeStep; // 0x039C(0x0004)
    float PrintStep; // 0x03A0(0x0004)
    float PrintTrailStep; // 0x03A4(0x0004)
    bool bPlayAnim; // 0x03A8(0x0001)
    bool bAutoPlayAnimWhenSetText; // 0x03A9(0x0001)
    uint8_t Pad_01[0x6]; // 0x03AA(0x0006)
    FMulticastInlineDelegate OnPrintTextBlockAnimChangeEvent; // 0x03B0(0x0010)
    FMulticastInlineDelegate OnPrintTextBlockAnimFinishEvent; // 0x03C0(0x0010)
    bool bEnableDynamicFormat; // 0x03D0(0x0001)
    uint8_t Pad_02[0x7]; // 0x03D1(0x0007)
    FString TrailingString; // 0x03D8(0x0010)
    FText OriginalText; // 0x03E8(0x0018)
    uint8_t Pad_03[0x98]; // 0x0400(0x0098)

    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8297C
    bool IsPlayAnim(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E829BC
    void PlayAnimToEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E82A3C
    void PlayAnim_ComputeTextBlock(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E829FC
    void SetPlayAnim(const bool bInPlayAnim); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E82A7C
    void SetTimeStep(float timeStep); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E82ABC
    void SetUseUTF8(bool bUse); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E82AFC
};

// Class /Script/UMGToolKits.ScrapSlotRecycleBin (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61ED8)
class UScrapSlotRecycleBin : public UObject {
public:
    TArray<UDynamicPanelSlotDeque*> ScrapSlotDequeArray; // 0x0028(0x0010)
    TMap<int32_t, int32_t> WidgetTypeToDequeIndexMap; // 0x0038(0x0050)
};

// Class /Script/UMGToolKits.ScrollGridBox (Size=0xA70, Align=0x8, Flags=0x00B000A0, StaticClass=0xA519C1C)
class UScrollGridBox : public UDynamicPanelWidget {
public:
    FScrollBoxStyle WidgetStyle; // 0x0160(0x0248)
    FScrollBarStyle WidgetBarStyle; // 0x03A8(0x0518)
    TEnumAsByte<EOrientation> Orientation; // 0x08C0(0x0001)
    bool bInvertScrollBarDirection; // 0x08C1(0x0001)
    ESlateVisibility ScrollBarVisibility; // 0x08C2(0x0001)
    EConsumeMouseWheel ConsumeMouseWheel; // 0x08C3(0x0001)
    FVector2D ScrollbarThickness; // 0x08C4(0x0008)
    FMargin ScrollbarPadding; // 0x08CC(0x0010)
    bool AlwaysShowScrollbar; // 0x08DC(0x0001)
    bool AllowOverscroll; // 0x08DD(0x0001)
    bool bAllowRightClickDragScrolling; // 0x08DE(0x0001)
    uint8_t Pad_00[0x1]; // 0x08DF(0x0001)
    float OverrideDragTriggerDistance; // 0x08E0(0x0004)
    bool bResponseMouseMoveHandle; // 0x08E4(0x0001)
    EDescendantScrollDestination NavigationDestination; // 0x08E5(0x0001)
    bool bNotReleaseChildrenWhenReleaseSlateResources; // 0x08E6(0x0001)
    uint8_t Pad_01[0x1]; // 0x08E7(0x0001)
    float NavigationScrollPadding; // 0x08E8(0x0004)
    FDFScrollInertialGlideConfig InertialGlideConfig; // 0x08EC(0x0008)
    uint8_t Pad_02[0x14]; // 0x08F4(0x0014)
    FMargin Padding; // 0x0908(0x0010)
    bool bFixedSize; // 0x0918(0x0001)
    uint8_t Pad_03[0x3]; // 0x0919(0x0003)
    FVector2D ItemFixedSize; // 0x091C(0x0008)
    int32_t Row; // 0x0924(0x0004)
    int32_t Column; // 0x0928(0x0004)
    FVector2D ItemSpacing; // 0x092C(0x0008)
    ESlateVisibility ItemVisibility; // 0x0934(0x0001)
    uint8_t Pad_04[0x3]; // 0x0935(0x0003)
    TSubclassOf<UUserWidget> ItemWidgetTemplateClass; // 0x0938(0x0008)
    bool bCircleBox; // 0x0940(0x0001)
    uint8_t Pad_05[0x3]; // 0x0941(0x0003)
    FVector2D Center; // 0x0944(0x0008)
    float Radius; // 0x094C(0x0004)
    bool bNeedCalculateItemSize; // 0x0950(0x0001)
    uint8_t Pad_06[0x3]; // 0x0951(0x0003)
    int32_t ItemCount; // 0x0954(0x0004)
    UDynamicPanelSlotDeque* ScrapSlots; // 0x0958(0x0008)
    FScriptDelegate OnGetItemCount; // 0x0960(0x0010)
    FScriptDelegate OnProcessItemWidget; // 0x0970(0x0010)
    FScriptDelegate OnProcessItemsUpdateFinished; // 0x0980(0x0010)
    uint8_t Pad_07[0x10]; // 0x0990(0x0010)
    FMulticastInlineDelegate OnScrolling; // 0x09A0(0x0010)
    FMulticastInlineDelegate OnScrollEnd; // 0x09B0(0x0010)
    bool bEnableContentHint; // 0x09C0(0x0001)
    bool bEnableTickEvent; // 0x09C1(0x0001)
    bool bEnableDelayAddItems; // 0x09C2(0x0001)
    uint8_t Pad_08[0x1]; // 0x09C3(0x0001)
    int32_t AddItemsCountPerFrame; // 0x09C4(0x0004)
    int32_t AddItemsTimePerFrame; // 0x09C8(0x0004)
    uint8_t Pad_09[0x4]; // 0x09CC(0x0004)
    FMulticastInlineDelegate OnContentHintStateChanged; // 0x09D0(0x0010)
    FMulticastInlineDelegate OnTick; // 0x09E0(0x0010)
    FMulticastInlineDelegate OnDataCountChanged; // 0x09F0(0x0010)
    FScrollInitAnimationConfig InitAnimationConfig; // 0x0A00(0x001C)
    FScriptDelegate OnInitAnimationPrepare; // 0x0A1C(0x0010)
    FScriptDelegate OnInitAnimationReset; // 0x0A2C(0x0010)
    FScriptDelegate OnInitAnimationPlay; // 0x0A3C(0x0010)
    uint8_t Pad_0A[0x24]; // 0x0A4C(0x0024)

    void BackstopResetInitAnimationState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E82E3C
    void CancelInitAnimationAndResetVisibleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E82E7C
    void EndInertialScrolling(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E82EBC
    int32_t GetCachedItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E82EFC
    void GetContentHint(bool& bHasTopOrLeftContent, bool& bHasBottomOrRightContent); // Flags=0x04420401, ParamsSize=0x2, Z_Construct=0x12E82F3C
    FVector2D GetDesiredContentSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x12E82F7C
    int32_t GetFirstVisibleItemIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E82FBC
    int32_t GetIndexByItem(UWidget* Item); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E82FFC
    UWidget* GetItemByIndex(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8303C
    int32_t GetItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8307C
    int32_t GetLastVisibleItemIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E830BC
    float GetPhysicalOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E830FC
    float GetScrollOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8313C
    float GetViewOffsetFraction(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8317C
    FVector2D GetViewportSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x12E831BC
    int32_t GetVisibleItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E831FC
    bool IsDragging(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E8323C
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8327C
    void RefreshItem(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E832BC
    void RefreshVisibleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E832FC
    void RefreshVisibleItemsNotReBuild(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8333C
    void RelinkTemplateWidget(FString Filename); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E8337C
    bool RequestPlayInitAnimation(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E833BC
    void ResetInitAnimationState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E833FC
    void ScrollToEnd(const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8343C
    void ScrollToItem(const int32_t ItemIndex, const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed, const float ViewportFactor, const bool bIntoView); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12E8347C
    void ScrollToStart(const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E834BC
    void SetAllowOverscroll(bool NewAllowOverscroll); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E834FC
    void SetAlwaysShowScrollbar(bool NewAlwaysShowScrollbar); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8353C
    void SetColumn(int32_t InColumn); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8357C
    void SetConsumeMouseWheel(EConsumeMouseWheel NewConsumeMouseWheel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E835BC
    void SetEditorPreviewItemCount(const int32_t InEditorPreviewItemCount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E835FC
    void SetEnableContentHint(bool bNewEnableContentHint); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8363C
    void SetEnableDelayAddItems(bool bNewEnableDelayAddItems, int32_t InAddItemsTimePerFrame, int32_t InAddItemsCountPerFrame); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E8367C
    void SetEnableTickEvent(bool bNewEnableTickEvent); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E836BC
    void SetHandleMouseDrag(bool bInHandleMouseDrag); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E836FC
    void SetInertialGlideConfig(const FDFScrollInertialGlideConfig& InConfig); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E8373C
    void SetInitAnimationConfig(const FScrollInitAnimationConfig& InConfig); // Flags=0x04420401, ParamsSize=0x1C, Z_Construct=0x12E8377C
    void SetItemFixedSize(FVector2D InItemFixedSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12E837BC
    void SetItemSpacing(FVector2D InItemSpacing); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12E837FC
    void SetItemVisibility(ESlateVisibility InItemVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8383C
    void SetItemWidgetTemplateClass(TSubclassOf<UUserWidget> InItemWidgetTemplateClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8387C
    void SetOrientation(TEnumAsByte<EOrientation> NewOrientation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E838BC
    void SetOverrideDragTriggerDistance(float InOverrideDragTriggerDistance); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E838FC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8393C
    void SetRow(int32_t InRow); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8397C
    void SetScrollBarPadding(const FMargin& InPadding); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E839BC
    void SetScrollBarVisibility(ESlateVisibility NewScrollBarVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E83A3C
    void SetScrollOffset(float NewScrollOffset, const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E83A7C
    void SetScrollbarThickness(const FVector2D& NewScrollbarThickness); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x12E839FC
    void UpdateAllItemSize(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E83ABC
};

// Class /Script/UMGToolKits.ScrollGridBoxSlot (Size=0x40, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C447D8)
class UScrollGridBoxSlot : public UDynamicPanelSlot {
public:
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

} // namespace SDK
