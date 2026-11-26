#pragma once
// Package: /Script/ExCommonUI
#include "BasicTypes.hpp"
#include "ExCommonUI_structs.hpp"

namespace SDK {

class UBorder;
class UButton;
class UContentWidget;
class UDataTable;
class UImage;
class UInterface;
class UMaterial;
class UMaterialInterface;
class UMediaPlayer;
class UMediaSoundComponent;
class UMediaSource;
class UMediaTexture;
class UObject;
class UPanelSlot;
class UPanelWidget;
class URichTextBlock;
class UScrollBox;
class USizeBox;
class UTextBlock;
class UTexture2D;
class UUserWidget;
class UWidget;
class UWidgetSwitcher;
struct FDateTime;
struct FExCommonNumberFormattingOptions;
struct FLinearColor;
struct FMargin;
struct FSlateBrush;
struct FSlateFontInfo;
struct FSoftObjectPath;
struct FTimespan;
struct FVector2D;
enum class EExCommonNumericType : uint8_t;
enum class EExCommonSwitcherTransition : uint8_t;
enum class EHorizontalAlignment : uint8_t;
enum class ERichTextInlineIconDisplayMode : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class ETransitionCurve : uint8_t;
enum class EUINavigation : uint8_t;
enum class EVerticalAlignment : uint8_t;
enum class EWidgetCarouselCurve : uint8_t;

// Class /Script/ExCommonUI.ExCommonAnimatedSwitcher (Size=0x1D8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284B140)
class UExCommonAnimatedSwitcher : public UWidgetSwitcher {
public:
    uint8_t Pad_00[0x18]; // 0x0180(0x0018)
    EExCommonSwitcherTransition TransitionType; // 0x0198(0x0001)
    ETransitionCurve TransitionCurveType; // 0x0199(0x0001)
    uint8_t Pad_01[0x2]; // 0x019A(0x0002)
    float TransitionDuration; // 0x019C(0x0004)
    uint8_t Pad_02[0x38]; // 0x01A0(0x0038)

    void ActivateNextWidget(bool bCanWrap); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3C3FC
    void ActivatePreviousWidget(bool bCanWrap); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3C43C
    bool HasWidgets(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3C47C
    void SetDisableTransitionAnimation(bool bDisableAnimation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3C4BC
};

// Class /Script/ExCommonUI.ExCommonBorder (Size=0x2E0, Align=0x8, Flags=0x00B000A2, StaticClass=0x128D10B4)
class UExCommonBorder : public UBorder {
public:
    TSubclassOf<UExCommonBorderStyle> Style; // 0x02C0(0x0008)
    bool bReducePaddingBySafezone; // 0x02C8(0x0001)
    uint8_t Pad_00[0x3]; // 0x02C9(0x0003)
    FMargin MinimumPadding; // 0x02CC(0x0010)
    uint8_t Pad_01[0x4]; // 0x02DC(0x0004)

    void SetStyle(TSubclassOf<UExCommonBorderStyle> InStyle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3C5BC
};

// Class /Script/ExCommonUI.ExCommonBorderStyle (Size=0xB8, Align=0x8, Flags=0x001000A1, StaticClass=0x12831970)
class UExCommonBorderStyle : public UObject {
public:
    FSlateBrush Background; // 0x0028(0x0090)

    void GetBackgroundBrush(FSlateBrush& Brush); // Flags=0x54420401, ParamsSize=0x90, Z_Construct=0x12E3C53C
};

// Class /Script/ExCommonUI.ExCommonCarouselNavBarPro (Size=0x1A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1271F7DC)
class UExCommonCarouselNavBarPro : public UWidget {
public:
    TSubclassOf<UExCommonCarouselNavButton> ButtonWidgetType; // 0x0158(0x0008)
    FMargin ButtonPadding; // 0x0160(0x0010)
    FMulticastInlineDelegate OnNavBtnInitPro; // 0x0170(0x0010)
    uint8_t Pad_00[0x10]; // 0x0180(0x0010)
    UExCommonWidgetCarouselProBase* LinkedCarousel; // 0x0190(0x0008)
    UExCommonCarouselNavButtonGroup* ButtonGroup; // 0x0198(0x0008)

    void HandleButtonSelected(UExCommonCarouselNavButton* AssociatedButton, int32_t ButtonIndex, bool bIsSelect); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E3C5FC
    void HandleDragging(UExCommonWidgetCarouselProBase* CommonCarousel, int32_t OldPageIndex, int32_t PageIndex, UWidget* Widget); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12E3C63C
    void HandlePageChanged(UExCommonWidgetCarouselProBase* CommonCarousel, int32_t OldPageIndex, int32_t PageIndex, UWidget* Widget); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12E3C67C
    void OnNavBtnInitPro__DelegateSignature(UExCommonCarouselNavBarPro* CarouselNavBar, int32_t CurrentPageIndex, UExCommonCarouselNavButton* CarouselNavBtn); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x1132530C
    void SetLinkedCarousel(UExCommonWidgetCarouselProBase* CommonCarousel); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3C6BC
};

// Class /Script/ExCommonUI.ExCommonCarouselNavButton (Size=0x328, Align=0x8, Flags=0x00B010A1, StaticClass=0x128D118C)
class UExCommonCarouselNavButton : public UUserWidget {
public:
    FMulticastInlineDelegate OnSelectedChanged; // 0x0300(0x0010)
    UButton* NavButton; // 0x0310(0x0008)
    float HoverOpacity; // 0x0318(0x0004)
    float UnHoverOpacity; // 0x031C(0x0004)
    bool bIsBindHover; // 0x0320(0x0001)
    bool bIsBindClick; // 0x0321(0x0001)
    uint8_t Pad_00[0x6]; // 0x0322(0x0006)

    void OnCancelHandle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E3C73C
    void OnSelectHandle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E3C77C
    void OnSetSelected(bool bInSelected); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12E3C7BC
};

// Class /Script/ExCommonUI.ExCommonWidgetGroupBase (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x1368BE54)
class UExCommonWidgetGroupBase : public UObject {
public:

    void AddWidget(UWidget* InWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3E3FC
    void RemoveAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3E43C
    void RemoveWidget(UWidget* InWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3E47C
};

// Class /Script/ExCommonUI.ExCommonCarouselNavButtonGroup (Size=0x70, Align=0x8, Flags=0x008000A0, StaticClass=0x1271F8B4)
class UExCommonCarouselNavButtonGroup : public UExCommonWidgetGroupBase {
public:
    FMulticastInlineDelegate OnSelectedButtonChanged; // 0x0028(0x0010)
    uint8_t Pad_00[0x38]; // 0x0038(0x0038)

    void DeselectAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3C83C
    int32_t FindButtonIndex(UExCommonCarouselNavButton* ButtonToFind); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E3C87C
    UExCommonCarouselNavButton* GetButtonAtIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E3C8BC
    int32_t GetButtonCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3C8FC
    bool GetIsHover(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3C93C
    UExCommonCarouselNavButton* GetSelectedButton(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E3C97C
    int32_t GetSelectedButtonIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3C9BC
    bool HasAnyButtons(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3C9FC
    void OnSelectionStateChanged(UExCommonCarouselNavButton* ButtonParam, bool bIsSelected); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12E3CA3C
    void SelectButtonAtIndex(int32_t ButtonIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3CA7C
    void SelectNextButton(bool bAllowWrap); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3CABC
    void SelectPreviousButton(bool bAllowWrap); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3CAFC
};

// Class /Script/ExCommonUI.ExCommonCustomNavigation (Size=0x2D0, Align=0x8, Flags=0x00B000A2, StaticClass=0x12C3DFC8)
class UExCommonCustomNavigation : public UBorder {
public:
    FScriptDelegate OnNavigationEvent; // 0x02C0(0x0010)

    bool OnCustomNavigationEvent__DelegateSignature(EUINavigation NavigationType); // Flags=0x00120000, ParamsSize=0x2, Z_Construct=0x113252CC
};

// Class /Script/ExCommonUI.ExCommonTextBlock (Size=0x3C0, Align=0x8, Flags=0x00B000A2, StaticClass=0x136BB098)
class UExCommonTextBlock : public UTextBlock {
public:
    TSubclassOf<UExCommonTextStyle> Style; // 0x0398(0x0008)
    TSubclassOf<UExCommonTextScrollStyle> ScrollStyle; // 0x03A0(0x0008)
    bool bDisplayAllCaps; // 0x03A8(0x0001)
    bool bAutoCollapseWithEmptyText; // 0x03A9(0x0001)
    uint8_t Pad_00[0x2]; // 0x03AA(0x0002)
    float MobileFontSizeMultiplier; // 0x03AC(0x0004)
    uint8_t Pad_01[0x10]; // 0x03B0(0x0010)

    void ResetScrollState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3D4FC
    void SetStyle(TSubclassOf<UExCommonTextStyle> InStyle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3D53C
    void SetTextCase(bool bUseAllCaps); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3D57C
    void SetWrapTextWidth(int32_t InWrapTextAt); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3D5BC
};

// Class /Script/ExCommonUI.ExCommonDateTimeTextBlock (Size=0x400, Align=0x8, Flags=0x00B000A2, StaticClass=0x128D1264)
class UExCommonDateTimeTextBlock : public UExCommonTextBlock {
public:
    uint8_t Pad_00[0x40]; // 0x03C0(0x0040)

    FDateTime GetDateTime(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x12E3CB3C
    void SetCountDownCompletionText(const FText InCompletionText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E3CB7C
    void SetDateTimeValue(const FDateTime InDateTime, bool bShowAsCountdown, float InRefreshDelay); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12E3CBBC
    void SetTimespanValue(const FTimespan InTimespan); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12E3CBFC
};

// Class /Script/ExCommonUI.ExCommonHierarchicalScrollBox (Size=0x9A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BB908C)
class UExCommonHierarchicalScrollBox : public UScrollBox {
public:
};

// Class /Script/ExCommonUI.ExCommonWidgetCarouselProBase (Size=0x330, Align=0x8, Flags=0x00A000A1, StaticClass=0x91B5C6C)
class UExCommonWidgetCarouselProBase : public UPanelWidget {
public:
    TSubclassOf<UUserWidget> WidgetType; // 0x0170(0x0008)
    ESlateVisibility ItemVisibility; // 0x0178(0x0001)
    bool bIsAutoScroll; // 0x0179(0x0001)
    uint8_t Pad_00[0x2]; // 0x017A(0x0002)
    float ScrollInterval; // 0x017C(0x0004)
    uint8_t Pad_01[0x1]; // 0x0180(0x0001)
    bool bIsVertical; // 0x0181(0x0001)
    TEnumAsByte<EWidgetCarouselCurve> CarouselCurve; // 0x0182(0x0001)
    uint8_t Pad_02[0x1]; // 0x0183(0x0001)
    int32_t StartPageIndex; // 0x0184(0x0004)
    float MoveSpeed; // 0x0188(0x0004)
    float MinMoveSpeed; // 0x018C(0x0004)
    int32_t MaxPageOnce; // 0x0190(0x0004)
    int32_t WheelMaxPageOnce; // 0x0194(0x0004)
    int32_t MaxDragCount; // 0x0198(0x0004)
    int32_t PageSize; // 0x019C(0x0004)
    int32_t RenderSize; // 0x01A0(0x0004)
    float WidgetInterval; // 0x01A4(0x0004)
    float WidgetFadeOpacity; // 0x01A8(0x0004)
    float WidgetMinOpacity; // 0x01AC(0x0004)
    float WidgetFadeScale; // 0x01B0(0x0004)
    float WidgetMinScale; // 0x01B4(0x0004)
    float DragDistanceThreshold; // 0x01B8(0x0004)
    float DragSpeedThreshold; // 0x01BC(0x0004)
    float DragSensitivity; // 0x01C0(0x0004)
    bool bIsSupportClick; // 0x01C4(0x0001)
    bool bIsSupportDrag; // 0x01C5(0x0001)
    uint8_t Pad_03[0x2]; // 0x01C6(0x0002)
    int32_t CacheSize; // 0x01C8(0x0004)
    int32_t CacheUpdateStep; // 0x01CC(0x0004)
    int32_t RenderUpdateStep; // 0x01D0(0x0004)
    int32_t InterceptTimes; // 0x01D4(0x0004)
    int32_t CanClickedPageCount; // 0x01D8(0x0004)
    uint8_t Pad_04[0x4]; // 0x01DC(0x0004)
    FMulticastInlineDelegate OnLoadOuterData; // 0x01E0(0x0010)
    FMulticastInlineDelegate OnPageChanged; // 0x01F0(0x0010)
    FMulticastInlineDelegate OnPageClicked; // 0x0200(0x0010)
    FMulticastInlineDelegate OnDragging; // 0x0210(0x0010)
    FMulticastInlineDelegate OnHovered; // 0x0220(0x0010)
    FMulticastInlineDelegate OnUnhovered; // 0x0230(0x0010)
    FScriptDelegate OnGetItemCount; // 0x0240(0x0010)
    FScriptDelegate OnGetCacheItemCount; // 0x0250(0x0010)
    FScriptDelegate OnGetRenderItemCount; // 0x0260(0x0010)
    uint8_t Pad_05[0xC0]; // 0x0270(0x00C0)

    void BeginAutoScrolling(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3DDFC
    void EndAutoScrolling(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3DE3C
    void GenerateCurrentWidgets(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3DE7C
    int32_t GetActivePageIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3DEBC
    int32_t GetLeftPageIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3DEFC
    int32_t GetRightPageIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3DF3C
    int32_t GetTotalLoadOuterCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3DF7C
    int32_t GetTotalTurnPageCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3DFBC
    UWidget* GetWidgetByPageIndex(int32_t PageIndex); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E3DFFC
    int32_t GetWindowCenterPage(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3E03C
    int32_t GetWindowCenterSlotIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3E07C
    int32_t GetWindowLeftPage(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3E0BC
    int32_t GetWindowLeftSlotIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3E0FC
    int32_t GetWindowRightPage(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3E13C
    int32_t GetWindowRightSlotIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3E17C
    void NextPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3E1BC
    void OnCarouselSimpleEvent__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x132C6974
    void OnDragging__DelegateSignature(UExCommonWidgetCarouselProBase* CarouselWidget, int32_t OldPageIndex, int32_t CurrentPageIndex, UWidget* CurrentItem); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x132C68EC
    int32_t OnGetItemCount__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x1299F600
    void OnLoadOuterData__DelegateSignature(UExCommonWidgetCarouselProBase* CarouselWidget, int32_t CurUpdateIndex, UWidget* TargetItem, int32_t PageIndex, int32_t CacheIndex); // Flags=0x00130000, ParamsSize=0x20, Z_Construct=0x132C6864
    void OnPageChanged__DelegateSignature(UExCommonWidgetCarouselProBase* CarouselWidget, int32_t OldPageIndex, int32_t CurrentPageIndex, UWidget* CurrentItem); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x132C68A8
    void OnPageClicked__DelegateSignature(UExCommonWidgetCarouselProBase* CarouselWidget, int32_t TargetPageIndex, UWidget* TargetItem); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x132C6930
    void PreviousPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3E1FC
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3E23C
    void SetActivePage(int32_t TargetPage); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12E3E27C
    void SetIsCanClickRuntime(bool bChecked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3E2BC
    void SetIsCanDragRuntime(bool bChecked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3E2FC
    void SetIsCanInteractRuntime(bool bChecked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3E33C
    void SimpleInit(int32_t OverridePageSize, int32_t OverrideCacheSize); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3E37C
    void SimulateClickPageWithGamepad(int32_t ClickedPage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E3E3BC
};

// Class /Script/ExCommonUI.ExCommonInfiniteScrollBoxPro (Size=0x330, Align=0x8, Flags=0x00A000A0, StaticClass=0x12BB913C)
class UExCommonInfiniteScrollBoxPro : public UExCommonWidgetCarouselProBase {
public:
};

// Class /Script/ExCommonUI.ExCommonLazyImage (Size=0x3A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284B214)
class UExCommonLazyImage : public UImage {
public:
    FSlateBrush LoadingBackgroundBrush; // 0x02D0(0x0090)
    FName MaterialTextureParamName; // 0x0360(0x0008)
    FMulticastInlineDelegate BP_OnLoadingStateChanged; // 0x0368(0x0010)
    uint8_t Pad_00[0x28]; // 0x0378(0x0028)

    bool IsLoading(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3CCBC
    void SetBrushFromLazyDisplayAsset(const TSoftObjectPtr<UObject>& LazyObject, bool bMatchTextureSize); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E3CCFC
    void SetBrushFromLazyMaterial(const TSoftObjectPtr<UMaterialInterface>& LazyMaterial); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E3CD3C
    void SetBrushFromLazyTexture(const TSoftObjectPtr<UTexture2D>& LazyTexture, bool bMatchSize); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E3CD7C
    void SetMaterialTextureParamName(FName TextureParamName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3CDBC
};

// Class /Script/ExCommonUI.ExCommonLazyWidget (Size=0x268, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284B2E8)
class UExCommonLazyWidget : public UWidget {
public:
    FSlateBrush LoadingBackgroundBrush; // 0x0158(0x0090)
    UUserWidget* Content; // 0x01E8(0x0008)
    uint8_t Pad_00[0x28]; // 0x01F0(0x0028)
    FMulticastInlineDelegate BP_OnLoadingStateChanged; // 0x0218(0x0010)
    uint8_t Pad_01[0x40]; // 0x0228(0x0040)

    UUserWidget* GetContent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E3CDFC
    bool IsLoading(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3CE3C
    void SetLazyContent(const TSoftClassPtr<UUserWidget> SoftWidget); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E3CE7C
};

// Class /Script/ExCommonUI.ExCommonLoadGuard (Size=0x288, Align=0x8, Flags=0x00B000A6, StaticClass=0x128D133C)
class UExCommonLoadGuard : public UContentWidget {
public:
    FSlateBrush LoadingBackgroundBrush; // 0x0170(0x0090)
    TEnumAsByte<EHorizontalAlignment> ThrobberAlignment; // 0x0200(0x0001)
    uint8_t Pad_00[0x3]; // 0x0201(0x0003)
    FMargin ThrobberPadding; // 0x0204(0x0010)
    uint8_t Pad_01[0x4]; // 0x0214(0x0004)
    FText LoadingText; // 0x0218(0x0018)
    TSubclassOf<UExCommonTextStyle> TextStyle; // 0x0230(0x0008)
    FMulticastInlineDelegate BP_OnLoadingStateChanged; // 0x0238(0x0010)
    FSoftObjectPath SpinnerMaterialPath; // 0x0248(0x0018)
    uint8_t Pad_02[0x28]; // 0x0260(0x0028)

    void BP_GuardAndLoadAsset(const TSoftObjectPtr<UObject>& InLazyAsset, const FScriptDelegate& OnAssetLoaded); // Flags=0x04440401, ParamsSize=0x38, Z_Construct=0x12E3CF7C
    bool IsLoading(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3CFBC
    void OnAssetLoaded__DelegateSignature(UObject* Object); // Flags=0x00120000, ParamsSize=0x8, Z_Construct=0x1132528C
    void SetIsLoading(bool bInIsLoading); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3CFFC
    void SetLoadingText(const FText& InLoadingText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E3D03C
};

// Class /Script/ExCommonUI.ExCommonNumericTextBlock (Size=0x460, Align=0x8, Flags=0x00B000A2, StaticClass=0x128D1414)
class UExCommonNumericTextBlock : public UExCommonTextBlock {
public:
    FMulticastInlineDelegate OnInterpolationStartedEvent; // 0x03C0(0x0010)
    FMulticastInlineDelegate OnInterpolationUpdatedEvent; // 0x03D0(0x0010)
    FMulticastInlineDelegate OnOutroEvent; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnInterpolationEndedEvent; // 0x03F0(0x0010)
    float CurrentNumericValue; // 0x0400(0x0004)
    EExCommonNumericType NumericType; // 0x0404(0x0001)
    uint8_t Pad_00[0x3]; // 0x0405(0x0003)
    FExCommonNumberFormattingOptions FormattingSpecification; // 0x0408(0x0014)
    float EaseOutInterpolationExponent; // 0x041C(0x0004)
    float InterpolationUpdateInterval; // 0x0420(0x0004)
    float PostInterpolationShrinkDuration; // 0x0424(0x0004)
    bool PerformSizeInterpolation; // 0x0428(0x0001)
    bool IsPercentage; // 0x0429(0x0001)
    uint8_t Pad_01[0x36]; // 0x042A(0x0036)

    float GetTargetValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3D0BC
    void InterpolateToValue(const float TargetValue, float MaximumInterpolationDuration, float MinimumChangeRate, float OutroOffset); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3D0FC
    bool IsInterpolatingNumericValue(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3D13C
    void OnInterpolationEnded__DelegateSignature(UExCommonNumericTextBlock* NumericTextBlock, const bool HadCompleted); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x132C6644
    void OnInterpolationStarted__DelegateSignature(UExCommonNumericTextBlock* NumericTextBlock); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1132524C
    void OnInterpolationUpdated__DelegateSignature(UExCommonNumericTextBlock* NumericTextBlock, float LastValue, float NewValue); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x132C66CC
    void OnOutro__DelegateSignature(UExCommonNumericTextBlock* NumericTextBlock); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x132C6688
    void SetCurrentValue(const float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3D17C
    void SetNumericType(EExCommonNumericType InNumericType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3D1BC
};

// Class /Script/ExCommonUI.ExCommonPoolableWidgetInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128D14EC)
class UExCommonPoolableWidgetInterface : public UInterface {
public:

    void OnAcquireFromPool(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12E3D1FC
    void OnReleaseToPool(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12E3D23C
};

// Class /Script/ExCommonUI.ExCommonRichTextBlock (Size=0x7C0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BB91EC)
class UExCommonRichTextBlock : public URichTextBlock {
public:
    ERichTextInlineIconDisplayMode InlineIconDisplayMode; // 0x0788(0x0001)
    bool bTintInlineIcon; // 0x0789(0x0001)
    uint8_t Pad_00[0x6]; // 0x078A(0x0006)
    TSubclassOf<UExCommonTextStyle> DefaultTextStyleOverrideClass; // 0x0790(0x0008)
    float MobileTextBlockScale; // 0x0798(0x0004)
    uint8_t Pad_01[0x4]; // 0x079C(0x0004)
    TSubclassOf<UExCommonTextScrollStyle> ScrollStyle; // 0x07A0(0x0008)
    bool bDisplayAllCaps; // 0x07A8(0x0001)
    uint8_t Pad_02[0x17]; // 0x07A9(0x0017)
};

// Class /Script/ExCommonUI.ExCommonTextScrollStyle (Size=0x40, Align=0x8, Flags=0x001000A1, StaticClass=0x12BB929C)
class UExCommonTextScrollStyle : public UObject {
public:
    float Speed; // 0x0028(0x0004)
    float StartDelay; // 0x002C(0x0004)
    float EndDelay; // 0x0030(0x0004)
    float FadeInDelay; // 0x0034(0x0004)
    float FadeOutDelay; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/ExCommonUI.ExCommonTextStyle (Size=0x158, Align=0x8, Flags=0x001000A1, StaticClass=0x12831A40)
class UExCommonTextStyle : public UObject {
public:
    FSlateFontInfo Font; // 0x0028(0x0058)
    FLinearColor Color; // 0x0080(0x0010)
    bool bUsesDropShadow; // 0x0090(0x0001)
    uint8_t Pad_00[0x3]; // 0x0091(0x0003)
    FVector2D ShadowOffset; // 0x0094(0x0008)
    FLinearColor ShadowColor; // 0x009C(0x0010)
    FMargin Margin; // 0x00AC(0x0010)
    uint8_t Pad_01[0x4]; // 0x00BC(0x0004)
    FSlateBrush StrikeBrush; // 0x00C0(0x0090)
    float LineHeightPercentage; // 0x0150(0x0004)
    uint8_t Pad_02[0x4]; // 0x0154(0x0004)

    void GetColor(FLinearColor& OutColor); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x12E3D2FC
    void GetFont(FSlateFontInfo& OutFont); // Flags=0x54420401, ParamsSize=0x58, Z_Construct=0x12E3D33C
    float GetLineHeightPercentage(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3D37C
    void GetMargin(FMargin& OutMargin); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x12E3D3BC
    void GetShadowColor(FLinearColor& OutColor); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x12E3D3FC
    void GetShadowOffset(FVector2D& OutShadowOffset); // Flags=0x54C20401, ParamsSize=0x8, Z_Construct=0x12E3D43C
    void GetStrikeBrush(FSlateBrush& OutStrikeBrush); // Flags=0x54420401, ParamsSize=0x90, Z_Construct=0x12E3D47C
};

// Class /Script/ExCommonUI.ExCommonUIEditorSettings (Size=0x80, Align=0x8, Flags=0x001000A6, StaticClass=0x12B97BF8)
class UExCommonUIEditorSettings : public UObject {
public:
    TSoftClassPtr<UExCommonTextStyle> TemplateTextStyle; // 0x0028(0x0028)
    TSoftClassPtr<UExCommonBorderStyle> TemplateBorderStyle; // 0x0050(0x0028)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)
};

// Class /Script/ExCommonUI.ExCommonUIRichTextData (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97CA4)
class UExCommonUIRichTextData : public UObject {
public:
    UDataTable* InlineIconSet; // 0x0028(0x0008)
};

// Class /Script/ExCommonUI.ExCommonUISettings (Size=0x158, Align=0x8, Flags=0x001000A6, StaticClass=0x122498CC)
class UExCommonUISettings : public UObject {
public:
    bool bAutoLoadData; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TSoftObjectPtr<UObject> DefaultImageResourceObject; // 0x0030(0x0028)
    TSoftObjectPtr<UMaterialInterface> DefaultThrobberMaterial; // 0x0058(0x0028)
    TSoftClassPtr<UExCommonUIRichTextData> DefaultRichTextDataClass; // 0x0080(0x0028)
    uint8_t Pad_01[0x8]; // 0x00A8(0x0008)
    UObject* DefaultImageResourceObjectInstance; // 0x00B0(0x0008)
    UMaterialInterface* DefaultThrobberMaterialInstance; // 0x00B8(0x0008)
    FSlateBrush DefaultThrobberBrush; // 0x00C0(0x0090)
    UExCommonUIRichTextData* RichTextDataInstance; // 0x0150(0x0008)
};

// Class /Script/ExCommonUI.ExCommonVideoPlayer (Size=0x270, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284B490)
class UExCommonVideoPlayer : public UWidget {
public:
    UMediaSource* Video; // 0x0158(0x0008)
    UMediaPlayer* MediaPlayer; // 0x0160(0x0008)
    UMediaTexture* MediaTexture; // 0x0168(0x0008)
    UMaterial* VideoMaterial; // 0x0170(0x0008)
    UMediaSoundComponent* SoundComponent; // 0x0178(0x0008)
    FSlateBrush VideoBrush; // 0x0180(0x0090)
    uint8_t Pad_00[0x60]; // 0x0210(0x0060)

    void Close(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3D73C
    float GetPlaybackRate(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3D77C
    float GetPlaybackTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3D7BC
    float GetVideoDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3D7FC
    bool IsLooping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3D83C
    bool IsMuted(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3D87C
    bool IsPaused(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3D8BC
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3D8FC
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3D93C
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3D97C
    void PlayFromStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3D9BC
    void Reverse(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3D9FC
    void Seek(float PlaybackTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3DA3C
    void SetIsMuted(bool bInIsMuted); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3DA7C
    void SetLooping(bool bShouldLoopPlayback); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3DABC
    void SetPlaybackRate(float PlaybackRate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3DAFC
    void SetVideo(UMediaSource* NewVideo); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3DB3C
};

// Class /Script/ExCommonUI.ExCommonVisualAttachment (Size=0x1C0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BB934C)
class UExCommonVisualAttachment : public USizeBox {
public:
    uint8_t Pad_00[0x18]; // 0x01A8(0x0018)
};

// Class /Script/ExCommonUI.ExCommonWidgetCarousel (Size=0x1A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1271F98C)
class UExCommonWidgetCarousel : public UPanelWidget {
public:
    FMulticastInlineDelegate OnCurrentPageIndexChanged; // 0x0170(0x0010)
    uint8_t Pad_00[0x28]; // 0x0180(0x0028)

    void BeginAutoScrolling(float ScrollInterval); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3DBBC
    void EndAutoScrolling(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3DBFC
    int32_t GetActiveWidgetIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3DC3C
    UWidget* GetWidgetAtIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E3DC7C
    void NextPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3DCBC
    void PreviousPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3DCFC
    void SetActiveWidget(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12E3DD3C
    void SetActiveWidgetIndex(int32_t Index); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12E3DD7C
};

// Class /Script/ExCommonUI.ExCommonWidgetCarouselPro (Size=0x330, Align=0x8, Flags=0x00A000A0, StaticClass=0x12BB93FC)
class UExCommonWidgetCarouselPro : public UExCommonWidgetCarouselProBase {
public:
};

// Class /Script/ExCommonUI.LoadGuardSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284B3BC)
class ULoadGuardSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x16]; // 0x004A(0x0016)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3CEBC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3CEFC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3CF3C
};

} // namespace SDK
