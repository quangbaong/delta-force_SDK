#pragma once
// Package: /Script/WaterFallScrollBox
#include "BasicTypes.hpp"
#include "WaterFallScrollBox_structs.hpp"

namespace SDK {

class UCanvasPanel;
class UPanelWidget;
class USlateWidgetStyleAsset;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
struct FDFScrollInertialGlideConfig;
struct FMargin;
struct FScrollBoxStyle;
struct FScrollInitAnimationConfig;
struct FVector2D;
enum class EConsumeMouseWheel : uint8_t;
enum class EDescendantScrollDestination : uint8_t;
enum class EItemWidthType : uint8_t;
enum class EOrientation : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class EWaterfallItemFixedSizeAutoAxis : uint8_t;

// Class /Script/WaterFallScrollBox.WaterfallCanvasPanel (Size=0x1F8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1297E18C)
class UWaterfallCanvasPanel : public UCanvasPanel {
public:
    uint8_t Pad_00[0x28]; // 0x01D0(0x0028)
};

// Class /Script/WaterFallScrollBox.WaterfallScrollView (Size=0x6E0, Align=0x8, Flags=0x00B000A0, StaticClass=0x13699780)
class UWaterfallScrollView : public UPanelWidget {
public:
    FScrollBoxStyle WidgetStyle; // 0x0170(0x0248)
    USlateWidgetStyleAsset* Style; // 0x03B8(0x0008)
    TSubclassOf<UUserWidget> TemplateWidget; // 0x03C0(0x0008)
    uint8_t Pad_00[0x1]; // 0x03C8(0x0001)
    TEnumAsByte<EOrientation> Orientation; // 0x03C9(0x0001)
    uint8_t Pad_01[0x6]; // 0x03CA(0x0006)
    int32_t ColumnCount; // 0x03D0(0x0004)
    int32_t EditorPreviewItemCount; // 0x03D4(0x0004)
    EItemWidthType ItemWidthType; // 0x03D8(0x0001)
    uint8_t Pad_02[0x3]; // 0x03D9(0x0003)
    FVector2D ItemFixedSize; // 0x03DC(0x0008)
    FVector2D ItemSpacing; // 0x03E4(0x0008)
    FMargin Padding; // 0x03EC(0x0010)
    uint8_t Pad_03[0x10]; // 0x03FC(0x0010)
    bool bUserCustomEveryItemSize; // 0x040C(0x0001)
    uint8_t Pad_04[0x13]; // 0x040D(0x0013)
    FMulticastInlineDelegate OnReachTop; // 0x0420(0x0010)
    FMulticastInlineDelegate OnReachBottom; // 0x0430(0x0010)
    FMulticastInlineDelegate OnScrolling; // 0x0440(0x0010)
    FMulticastInlineDelegate OnScrollEnd; // 0x0450(0x0010)
    FScriptDelegate OnGetItemCount; // 0x0460(0x0010)
    FScriptDelegate OnProcessItemWidget; // 0x0470(0x0010)
    FScriptDelegate OnProcessResetItemWidgetCallback; // 0x0480(0x0010)
    uint8_t Pad_05[0x10]; // 0x0490(0x0010)
    FScriptDelegate OnGetItemSize; // 0x04A0(0x0010)
    FMulticastInlineDelegate OnRecycleItem; // 0x04B0(0x0010)
    FScriptDelegate OnProcessItemsUpdateFinished; // 0x04C0(0x0010)
    FScriptDelegate OnBeforeCreateItem; // 0x04D0(0x0010)
    FScriptDelegate OnAfterCreateItem; // 0x04E0(0x0010)
    FScriptDelegate OnInitAnimationPrepare; // 0x04F0(0x0010)
    FScriptDelegate OnInitAnimationReset; // 0x0500(0x0010)
    FScriptDelegate OnInitAnimationPlay; // 0x0510(0x0010)
    EConsumeMouseWheel ConsumeMouseWheel; // 0x0520(0x0001)
    bool bAnimateWheelScrolling; // 0x0521(0x0001)
    bool AllowOverscroll; // 0x0522(0x0001)
    bool bHandleTouchDragScrolling; // 0x0523(0x0001)
    ESlateVisibility ScrollBarVisibility; // 0x0524(0x0001)
    uint8_t Pad_06[0x1]; // 0x0525(0x0001)
    bool bEnableScrollOffsetCoalescing; // 0x0526(0x0001)
    bool bEnableDelayAddItems; // 0x0527(0x0001)
    int32_t AddItemsCountPerFrame; // 0x0528(0x0004)
    int32_t AddItemsTimePerFrame; // 0x052C(0x0004)
    float LoadMoreOffset; // 0x0530(0x0004)
    bool bItemAutoSizeToContent; // 0x0534(0x0001)
    bool bEnableTickRefresh; // 0x0535(0x0001)
    bool bAutoContainerSize; // 0x0536(0x0001)
    uint8_t Pad_07[0x1]; // 0x0537(0x0001)
    float MaxContainerValue; // 0x0538(0x0004)
    EDescendantScrollDestination NavigationDestination; // 0x053C(0x0001)
    uint8_t Pad_08[0x3]; // 0x053D(0x0003)
    float NavigationScrollPadding; // 0x0540(0x0004)
    FScrollInitAnimationConfig InitAnimationConfig; // 0x0544(0x001C)
    float DesiredScrollOffset; // 0x0560(0x0004)
    uint8_t Pad_09[0x14]; // 0x0564(0x0014)
    UCanvasPanel* ScrollContainer; // 0x0578(0x0008)
    uint8_t Pad_0A[0x160]; // 0x0580(0x0160)

    bool ApplyItemWidgetAnimationFrame(UWidget* ItemWidget, UWidgetAnimation* InAnimation, bool bApplyLastFrame, bool bStopConflictAnimation); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E843BC
    void CancelInitAnimationAndResetVisibleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E843FC
    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8443C
    void DeleteDelayTimerHandle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8447C
    void EndInertialScrolling(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E844BC
    void ForceSetBottomBoundary(float InBottomBoundary); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E844FC
    void ForceSetScrollBarVisible(bool bVisible); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E8453C
    int32_t GetFirstVisibleIdx(int32_t Column); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8457C
    int32_t GetFirstVisibleItemIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E845BC
    int32_t GetIndexByItem(UWidget* Item); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E845FC
    UWidget* GetItemByIndex(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E8463C
    int32_t GetItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8467C
    int32_t GetLastVisibleIdx(int32_t Column); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E846BC
    int32_t GetLastVisibleItemIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E846FC
    float GetScrollOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8473C
    float GetScrollOffsetOfEnd(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8477C
    int32_t GetVisibleItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E847BC
    bool IsScrolling(float CurOffset); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E847FC
    void NotifyContainerSizeChange(int32_t Index, float ScreenRatio, float ItemRatio); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12E8483C
    void OnAfterCreateItem__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132D26D8
    void OnBeforeCreateItem__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132D2694
    int32_t OnGetItemCount__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x1132500C
    FVector2D OnGetItemSize__DelegateSignature(int32_t ItemPosition); // Flags=0x00920000, ParamsSize=0xC, Z_Construct=0x132D271C
    void OnProcessItemWidget__DelegateSignature(int32_t Position, UWidget* ItemWidget); // Flags=0x00120000, ParamsSize=0x10, Z_Construct=0x132D260C
    void OnProcessItemsUpdateFinished__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132D2650
    void ProccessResetVisibleItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8487C
    void RecycleAllItem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E848BC
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E848FC
    void RefreshItem(int32_t ItemIndex); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x12E8493C
    void RefreshItemCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8497C
    void RefreshVisibleItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E849BC
    void RefreshVisibleItemSizeAndPos(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E84A3C
    void RefreshVisibleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E849FC
    void RelinkTemplateWidget(FString Filename); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E84A7C
    bool RequestPlayInitAnimation(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E84ABC
    void ResetInitAnimationState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E84AFC
    void SafeScrollToIndex(float offset, int32_t index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E84B3C
    void ScrollToEnd(const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E84B7C
    void ScrollToEndByIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E84BBC
    void ScrollToIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E84BFC
    void ScrollToIndexIfNotInScreen(int32_t Index, bool bNeedAllInScreen); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E84C3C
    void ScrollToIndexToScreen(int32_t Index, float ScreenRatio, float ItemRatio); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E84C7C
    void ScrollToItem(const int32_t ItemIndex, const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed, const float ViewportFactor, const bool bIntoView); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12E84CBC
    void ScrollToStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E84CFC
    void ScrollToStartByParam(const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E84D3C
    void ScrollWidgetIntoView(UWidget* WidgetToFind, bool AnimateScroll, EDescendantScrollDestination ScrollDestination); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E84D7C
    void SetAlwaysShowScrollbar(bool bAlwaysShow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E84DBC
    void SetAutoSizeContainerMaxValue(float MaxValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E84DFC
    void SetConsumeMouseWheel(EConsumeMouseWheel NewConsumeMouseWheel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E84E3C
    void SetEditorPreviewItemCount(const int32_t InEditorPreviewItemCount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E84E7C
    void SetEnableDelayAddItems(bool bNewEnableDelayAddItems, int32_t InAddItemsTimePerFrame, int32_t InAddItemsCountPerFrame); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E84EBC
    void SetEnableScrollOffsetCoalescing(bool bNewEnableScrollOffsetCoalescing); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E84EFC
    void SetHandleTouchDragScrolling(bool bInHandleTouchDragScrolling); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E84F3C
    void SetInitAnimationConfig(const FScrollInitAnimationConfig& InConfig); // Flags=0x04420401, ParamsSize=0x1C, Z_Construct=0x12E84F7C
    void SetItemSpacing(FVector2D InItemSpacing); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12E84FBC
    void SetOrientation(TEnumAsByte<EOrientation> NewOrientation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E84FFC
    void SetScrollBarVisibility(ESlateVisibility NewScrollBarVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8503C
    void SetScrollOffset(float NewScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E8507C
    void SetScrollOffsetV2(float NewScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E850BC
    void TriggerViewportSizeChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E850FC
};

// Class /Script/WaterFallScrollBox.WaterfallScrollViewV2 (Size=0x610, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369982C)
class UWaterfallScrollViewV2 : public UPanelWidget {
public:
    FScrollBoxStyle WidgetStyle; // 0x0170(0x0248)
    USlateWidgetStyleAsset* Style; // 0x03B8(0x0008)
    TSubclassOf<UUserWidget> TemplateWidget; // 0x03C0(0x0008)
    uint8_t Pad_00[0x1]; // 0x03C8(0x0001)
    TEnumAsByte<EOrientation> Orientation; // 0x03C9(0x0001)
    uint8_t Pad_01[0x2]; // 0x03CA(0x0002)
    int32_t ColumnCount; // 0x03CC(0x0004)
    int32_t EditorPreviewItemCount; // 0x03D0(0x0004)
    EItemWidthType ItemWidthType; // 0x03D4(0x0001)
    EWaterfallItemFixedSizeAutoAxis ItemFixedSizeAutoAxis; // 0x03D5(0x0001)
    uint8_t Pad_02[0x2]; // 0x03D6(0x0002)
    FVector2D ItemFixedSize; // 0x03D8(0x0008)
    FVector2D ItemSpacing; // 0x03E0(0x0008)
    FMargin Padding; // 0x03E8(0x0010)
    uint8_t Pad_03[0x10]; // 0x03F8(0x0010)
    bool bUserCustomEveryItemSize; // 0x0408(0x0001)
    uint8_t Pad_04[0x17]; // 0x0409(0x0017)
    FMulticastInlineDelegate OnReachTop; // 0x0420(0x0010)
    FMulticastInlineDelegate OnReachBottom; // 0x0430(0x0010)
    FMulticastInlineDelegate OnScrolling; // 0x0440(0x0010)
    FMulticastInlineDelegate OnScrollEnd; // 0x0450(0x0010)
    FScriptDelegate OnGetItemCount; // 0x0460(0x0010)
    FScriptDelegate OnProcessItemWidget; // 0x0470(0x0010)
    FScriptDelegate OnProcessResetItemWidgetCallback; // 0x0480(0x0010)
    uint8_t Pad_05[0x10]; // 0x0490(0x0010)
    FScriptDelegate OnGetItemSize; // 0x04A0(0x0010)
    FMulticastInlineDelegate OnRecycleItem; // 0x04B0(0x0010)
    FScriptDelegate OnProcessItemsUpdateFinished; // 0x04C0(0x0010)
    FScriptDelegate OnBeforeCreateItem; // 0x04D0(0x0010)
    FScriptDelegate OnAfterCreateItem; // 0x04E0(0x0010)
    FScrollInitAnimationConfig InitAnimationConfig; // 0x04F0(0x001C)
    FScriptDelegate OnInitAnimationPrepare; // 0x050C(0x0010)
    FScriptDelegate OnInitAnimationReset; // 0x051C(0x0010)
    FScriptDelegate OnInitAnimationPlay; // 0x052C(0x0010)
    EConsumeMouseWheel ConsumeMouseWheel; // 0x053C(0x0001)
    bool bAnimateWheelScrolling; // 0x053D(0x0001)
    bool AllowOverscroll; // 0x053E(0x0001)
    ESlateVisibility ScrollBarVisibility; // 0x053F(0x0001)
    uint8_t Pad_06[0x1]; // 0x0540(0x0001)
    bool bEnableDelayAddItems; // 0x0541(0x0001)
    uint8_t Pad_07[0x2]; // 0x0542(0x0002)
    int32_t AddItemsCountPerFrame; // 0x0544(0x0004)
    int32_t AddItemsTimePerFrame; // 0x0548(0x0004)
    float LoadMoreOffset; // 0x054C(0x0004)
    bool bItemAutoSizeToContent; // 0x0550(0x0001)
    bool bEnableTickRefresh; // 0x0551(0x0001)
    bool bAutoContainerSize; // 0x0552(0x0001)
    uint8_t Pad_08[0x1]; // 0x0553(0x0001)
    float MaxContainerValue; // 0x0554(0x0004)
    EDescendantScrollDestination NavigationDestination; // 0x0558(0x0001)
    uint8_t Pad_09[0x3]; // 0x0559(0x0003)
    float NavigationScrollPadding; // 0x055C(0x0004)
    FDFScrollInertialGlideConfig InertialGlideConfig; // 0x0560(0x0008)
    bool bEnableDesiredSizePull; // 0x0568(0x0001)
    uint8_t Pad_0A[0x3]; // 0x0569(0x0003)
    float DesiredSizePullAbsThresholdPx; // 0x056C(0x0004)
    float DesiredSizePullRatioThreshold; // 0x0570(0x0004)
    uint8_t Pad_0B[0x8]; // 0x0574(0x0008)
    float DesiredScrollOffset; // 0x057C(0x0004)
    uint8_t Pad_0C[0x10]; // 0x0580(0x0010)
    UCanvasPanel* ScrollContainer; // 0x0590(0x0008)
    uint8_t Pad_0D[0x78]; // 0x0598(0x0078)

    bool ApplyItemWidgetAnimationFrame(UWidget* ItemWidget, UWidgetAnimation* InAnimation, bool bApplyLastFrame, bool bStopConflictAnimation); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E8517C
    void CancelInitAnimationAndResetVisibleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E851BC
    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E851FC
    void DeleteDelayTimerHandle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8523C
    void EndInertialScrolling(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8527C
    void ForceSetBottomBoundary(float InBottomBoundary); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E852BC
    void ForceSetScrollBarVisible(bool bVisible); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E852FC
    int32_t GetFirstVisibleIdx(int32_t Column); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8533C
    int32_t GetFirstVisibleItemIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8537C
    int32_t GetIndexByItem(UWidget* Item); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E853BC
    UWidget* GetItemByIndex(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E853FC
    int32_t GetItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8543C
    int32_t GetLastVisibleIdx(int32_t Column); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8547C
    int32_t GetLastVisibleItemIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E854BC
    float GetScrollOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E854FC
    float GetScrollOffsetOfEnd(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8553C
    int32_t GetVisibleItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8557C
    bool IsScrolling(float CurOffset); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E855BC
    void NotifyContainerSizeChange(int32_t Index, float ScreenRatio, float ItemRatio); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12E855FC
    void OnAfterCreateItemV2__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132D2870
    void OnBeforeCreateItemV2__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132D282C
    int32_t OnGetItemCountV2__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x11324FCC
    FVector2D OnGetItemSizeV2__DelegateSignature(int32_t ItemPosition); // Flags=0x00920000, ParamsSize=0xC, Z_Construct=0x132D28B4
    void OnProcessItemWidgetV2__DelegateSignature(int32_t Position, UWidget* ItemWidget); // Flags=0x00120000, ParamsSize=0x10, Z_Construct=0x132D27A4
    void OnProcessItemsUpdateFinishedV2__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x132D27E8
    void ProccessResetVisibleItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8563C
    void RebuildFromAnchor(int32_t AnchorIndex_1Base, int32_t ContainerExtentMode); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8567C
    void RecycleAllItem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E856BC
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E856FC
    void RefreshItem(int32_t ItemIndex); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x12E8573C
    void RefreshItemCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8577C
    void RefreshVisibleItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E857BC
    void RefreshVisibleItemSizeAndPos(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E8583C
    void RefreshVisibleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E857FC
    void RelinkTemplateWidget(FString Filename); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E8587C
    bool RequestPlayInitAnimation(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E858BC
    void ResetInitAnimationState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E858FC
    void SafeScrollToIndex(float offset, int32_t index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8593C
    void ScrollToEnd(const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8597C
    void ScrollToEndByIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E859BC
    void ScrollToIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E859FC
    void ScrollToIndexIfNotInScreen(int32_t Index, bool bNeedAllInScreen); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E85A3C
    void ScrollToIndexToScreen(int32_t Index, float ScreenRatio, float ItemRatio); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E85A7C
    void ScrollToItem(const int32_t ItemIndex, const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed, const float ViewportFactor, const bool bIntoView); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12E85ABC
    void ScrollToStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E85AFC
    void ScrollToStartByParam(const bool bAnimateScroll, const bool bInterruptAnimateScroll, const float AnimateSpeed); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E85B3C
    void ScrollWidgetIntoView(UWidget* WidgetToFind, bool AnimateScroll, EDescendantScrollDestination ScrollDestination); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E85B7C
    void SetAlwaysShowScrollbar(bool bAlwaysShow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E85BBC
    void SetAutoSizeContainerMaxValue(float MaxValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E85BFC
    void SetConsumeMouseWheel(EConsumeMouseWheel NewConsumeMouseWheel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E85C3C
    void SetEditorPreviewItemCount(const int32_t InEditorPreviewItemCount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E85C7C
    void SetEnableDelayAddItems(bool bNewEnableDelayAddItems, int32_t InAddItemsTimePerFrame, int32_t InAddItemsCountPerFrame); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E85CBC
    void SetGridBoxCompatibleLayout(FMargin InPadding, FVector2D InItemSpacing, int32_t InColumnCount, FVector2D InItemFixedSize); // Flags=0x04820401, ParamsSize=0x24, Z_Construct=0x12E85CFC
    void SetInertialGlideConfig(const FDFScrollInertialGlideConfig& InConfig); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E85D3C
    void SetInitAnimationConfig(const FScrollInitAnimationConfig& InConfig); // Flags=0x04420401, ParamsSize=0x1C, Z_Construct=0x12E85D7C
    void SetItemSpacing(FVector2D InItemSpacing); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12E85DBC
    void SetOrientation(TEnumAsByte<EOrientation> NewOrientation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E85DFC
    void SetScrollBarVisibility(ESlateVisibility NewScrollBarVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E85E3C
    void SetScrollOffset(float NewScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E85E7C
    void SetScrollOffsetV2(float NewScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E85EBC
    void TriggerViewportSizeChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E85EFC
};

} // namespace SDK
