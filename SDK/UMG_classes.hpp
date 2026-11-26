#pragma once
// Package: /Script/UMG
#include "BasicTypes.hpp"
#include "UMG_structs.hpp"

namespace SDK {

class AActor;
class APawn;
class APlayerController;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UBlueprintGeneratedClass;
class UBodySetup;
class UDataAsset;
class UDataTable;
class UDeveloperSettings;
class UDynamicBlueprintBinding;
class UFont;
class UGameInstance;
class UInputComponent;
class UInterface;
class ULocalPlayer;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UMovieScene;
class UMovieSceneMaterialTrack;
class UMovieScenePropertyTrack;
class UMovieSceneSection;
class UMovieSceneSequence;
class UMovieSceneSubSection;
class UMovieSceneSubTrack;
class UObject;
class USceneComponent;
class USlateBrushAsset;
class USlateWidgetStyleAsset;
class USoundBase;
class UTexture2D;
class UTexture2DDynamic;
class UTextureRenderTarget2D;
class UWorld;
struct FAnalogInputEvent;
struct FAnchorData;
struct FAnchors;
struct FAnimationEventBinding;
struct FBlueprintWidgetAnimationDelegateBinding;
struct FButtonStyle;
struct FCharacterEvent;
struct FCheckBoxStyle;
struct FComboBoxStyle;
struct FDateTime;
struct FDelegateRuntimeBinding;
struct FDynamicPropertyPath;
struct FEditableTextBoxStyle;
struct FEditableTextStyle;
struct FEventReply;
struct FExpandableAreaStyle;
struct FFocusEvent;
struct FGeometry;
struct FHitResult;
struct FInputChord;
struct FInputEvent;
struct FIntPoint;
struct FInvalidateWidgetReason;
struct FKey;
struct FKeyEvent;
struct FLinearColor;
struct FLiteAnimation;
struct FLiteAnimationController;
struct FMargin;
struct FMotionEvent;
struct FMovieScene2DTransformMask;
struct FMovieSceneFloatChannel;
struct FNamedSlotBinding;
struct FNavigationEvent;
struct FPaintContext;
struct FPointerEvent;
struct FProgressBarStyle;
struct FRTScaleDistanceFactorPair;
struct FRotator;
struct FScrollBarStyle;
struct FScrollBoxStyle;
struct FShapedTextOptions;
struct FSlateBrush;
struct FSlateChildSize;
struct FSlateColor;
struct FSlateFontInfo;
struct FSlateMeshVertex;
struct FSliderStyle;
struct FSpinBoxStyle;
struct FTableRowStyle;
struct FTextBlockStyle;
struct FUserWidgetPool;
struct FVector;
struct FVector2D;
struct FVector4;
struct FVirtualKeyboardOptions;
struct FWidgetAnimationBinding;
struct FWidgetNavigationData;
struct FWidgetOverlayCDOVariableOverride;
struct FWidgetTransform;
enum class EButtonClickMethod : uint8_t;
enum class EButtonPressMethod : uint8_t;
enum class EButtonTouchMethod : uint8_t;
enum class ECheckBoxState : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class EColorVisionDeficiency : uint8_t;
enum class EConsumeMouseWheel : uint8_t;
enum class ECustomTextFlowPolicy : uint8_t;
enum class EDescendantScrollDestination : uint8_t;
enum class EDragPivot : uint8_t;
enum class EDynamicAdaptType : uint8_t;
enum class EDynamicBoxType : uint8_t;
enum class EFake3DBlurType : uint8_t;
enum class EFlowDirectionPreference : uint8_t;
enum class EHorizontalAlignment : uint8_t;
enum class EInputEvent : uint8_t;
enum class ELineWidgetOrientation : uint8_t;
enum class EListItemAlignment : uint8_t;
enum class EMaterialStrategy : uint8_t;
enum class EMenuPlacement : uint8_t;
enum class EMouseCursor : uint8_t;
enum class EMouseLockMode : uint8_t;
enum class EOrientation : uint8_t;
enum class EProgressBarFillType : uint8_t;
enum class ERadialImageFillType : uint8_t;
enum class ESelectInfo : uint8_t;
enum class ESelectionMode : uint8_t;
enum class ESlateAccessibleBehavior : uint8_t;
enum class ESlateBrushMirrorType : uint8_t;
enum class ESlateGeometryMaskType : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class EStretch : uint8_t;
enum class EStretchDirection : uint8_t;
enum class ETextCommit : uint8_t;
enum class ETextJustify : uint8_t;
enum class ETextOverflowPolicy : uint8_t;
enum class ETextUpperPolicy : uint8_t;
enum class ETextVerticalJustify : uint8_t;
enum class ETextWrappingPolicy : uint8_t;
enum class EUINavigation : uint8_t;
enum class EUINavigationRule : uint8_t;
enum class EUMGSequencePlayMode : uint8_t;
enum class EVerticalAlignment : uint8_t;
enum class EVirtualKeyboardDismissAction : uint8_t;
enum class EVirtualKeyboardTrigger : uint8_t;
enum class EVirtualKeyboardType : uint8_t;
enum class EWidgetAnimationEvent : uint8_t;
enum class EWidgetBlendMode : uint8_t;
enum class EWidgetClipping : uint8_t;
enum class EWidgetEnablePlatformFlags : uint8_t;
enum class EWidgetEnableQualityFlags : uint8_t;
enum class EWidgetGeometryMode : uint8_t;
enum class EWidgetInteractionSource : uint8_t;
enum class EWidgetPixelSnapping : uint8_t;
enum class EWidgetSpace : uint8_t;
enum class EWidgetTickFrequency : uint8_t;
enum class EWidgetTimingPolicy : uint8_t;
enum class EWidgetType3DUI : uint8_t;
enum class EWindowTitleBarMode : uint8_t;
enum class EWindowVisibility : uint8_t;

// Class /Script/UMG.AsyncTaskDownloadImage (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x1273C748)
class UAsyncTaskDownloadImage : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate OnSuccess; // 0x0030(0x0010)
    FMulticastInlineDelegate OnFail; // 0x0040(0x0010)

    UAsyncTaskDownloadImage* DownloadImage(FString URL); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1322777C
};

// Class /Script/UMG.Visual (Size=0x28, Align=0x8, Flags=0x003000A0, StaticClass=0x126227A0)
class UVisual : public UObject {
public:
};

// Class /Script/UMG.Widget (Size=0x158, Align=0x8, Flags=0x00B000A1, StaticClass=0x8B171C0)
class UWidget : public UVisual {
public:
    FScriptDelegate bIsEnabledDelegate; // 0x0028(0x0010)
    FText ToolTipText; // 0x0038(0x0018)
    FScriptDelegate ToolTipTextDelegate; // 0x0050(0x0010)
    FScriptDelegate ToolTipWidgetDelegate; // 0x0060(0x0010)
    FScriptDelegate VisibilityDelegate; // 0x0070(0x0010)
    FMulticastInlineDelegate OnWidgetInvalidated; // 0x0080(0x0010)
    UWidget* ToolTipWidget; // 0x0090(0x0008)
    UPanelSlot* Slot; // 0x0098(0x0008)
    FInvalidateWidgetReason InvalidatedReason; // 0x00A0(0x0001)
    EWidgetEnableQualityFlags EnableQualityConfig; // 0x00A1(0x0001)
    EWidgetEnableQualityFlags EnableQualityConfigHD; // 0x00A2(0x0001)
    EWidgetEnablePlatformFlags EnablePlatformConfig; // 0x00A3(0x0001)
    FWidgetTransform RenderTransform; // 0x00A4(0x001C)
    FMargin ExtendHitMargin; // 0x00C0(0x0010)
    FVector2D RenderTransformPivot; // 0x00D0(0x0008)
    UMaterialInterface* OverrideMaterial; // 0x00D8(0x0008)
    float PositionZ; // 0x00E0(0x0004)
    int32_t WidgetLayerId; // 0x00E4(0x0004)
    EMaterialStrategy MaterialInheritStrategy; // 0x00E8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00E9(0x0007)
    uint8_t bIsVariable : 1; // 0x00F0 (bit 0, mask 0x01)
    uint8_t bCreatedByConstructionScript : 1; // 0x00F0 (bit 1, mask 0x02)
    uint8_t bIsEnabled : 1; // 0x00F0 (bit 2, mask 0x04)
    uint8_t bOverride_Cursor : 1; // 0x00F0 (bit 3, mask 0x08)
    EFlowDirectionPreference FlowDirectionPreference; // 0x00F1(0x0001)
    uint8_t bBreakUpTransfer : 1; // 0x00F2 (bit 0, mask 0x01)
    uint8_t bDirtyTransferSkipSize : 1; // 0x00F2 (bit 1, mask 0x02)
    uint8_t bDisableTick : 1; // 0x00F2 (bit 2, mask 0x04)
    uint8_t UsedLayerPolicy : 1; // 0x00F2 (bit 3, mask 0x08)
    uint8_t bCacheRelativeTransform : 1; // 0x00F2 (bit 4, mask 0x10)
    uint8_t bCacheRenderOpacity : 1; // 0x00F2 (bit 5, mask 0x20)
    uint8_t bOnlyCacheRenderTranslation : 1; // 0x00F2 (bit 6, mask 0x40)
    uint8_t bBlockable : 1; // 0x00F2 (bit 7, mask 0x80)
    uint8_t bOptimalPerf : 1; // 0x00F3 (bit 0, mask 0x01)
    uint8_t bStrictLayer : 1; // 0x00F3 (bit 1, mask 0x02)
    uint8_t bCacheChildLayout : 1; // 0x00F3 (bit 2, mask 0x04)
    uint8_t Pad_01[0x4]; // 0x00F4(0x0004)
    USlateAccessibleWidgetData* AccessibleWidgetData; // 0x00F8(0x0008)
    uint8_t bIsVolatile : 1; // 0x0100 (bit 0, mask 0x01)
    uint8_t Pad_02[0x7]; // 0x0101(0x0007)
    UWidgetNavigation* Navigation; // 0x0108(0x0008)
    FVector2D MaskGeometryMargin; // 0x0110(0x0008)
    float RenderOpacity; // 0x0118(0x0004)
    TEnumAsByte<EMouseCursor> Cursor; // 0x011C(0x0001)
    EWidgetClipping Clipping; // 0x011D(0x0001)
    ESlateVisibility Visibility; // 0x011E(0x0001)
    EWidgetPixelSnapping PixelSnapping; // 0x011F(0x0001)
    ESlateGeometryMaskType MaskGeometryType; // 0x0120(0x0001)
    bool bDebugShowMaskRegion; // 0x0121(0x0001)
    uint8_t Pad_03[0x26]; // 0x0122(0x0026)
    TArray<UPropertyBinding*> NativeBindings; // 0x0148(0x0010)

    void ForceLayoutPrepass(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323187C
    void ForceVolatile(bool bForce); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132318BC
    UWidget* GenerateWidgetForObject__DelegateSignature(UObject* Item); // Flags=0x00120000, ParamsSize=0x10, Z_Construct=0x133571FC
    UWidget* GenerateWidgetForString__DelegateSignature(FString Item); // Flags=0x00120000, ParamsSize=0x18, Z_Construct=0x13357240
    bool GetBool__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x1, Z_Construct=0x1294CE20
    FGeometry GetCachedGeometry(); // Flags=0x54020401, ParamsSize=0x48, Z_Construct=0x132318FC
    ECheckBoxState GetCheckBoxState__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x1, Z_Construct=0x133572C8
    EWidgetClipping GetClipping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1323193C
    FVector2D GetDesiredSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x1323197C
    float GetFloat__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x13357460
    UGameInstance* GetGameInstance(); // Flags=0x54020409, ParamsSize=0x8, Z_Construct=0x132319BC
    int32_t GetInt32__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x132317BC
    bool GetIsEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132319FC
    FLinearColor GetLinearColor__DelegateSignature(); // Flags=0x00920000, ParamsSize=0x10, Z_Construct=0x13357394
    EMaterialStrategy GetMaterialStrategy(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13231A3C
    TEnumAsByte<EMouseCursor> GetMouseCursor__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x1, Z_Construct=0x1323177C
    UMaterialInterface* GetOverrideMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13231A7C
    ULocalPlayer* GetOwningLocalPlayer(); // Flags=0x54020408, ParamsSize=0x8, Z_Construct=0x13231ABC
    APlayerController* GetOwningPlayer(); // Flags=0x54020408, ParamsSize=0x8, Z_Construct=0x13231AFC
    FGeometry GetPaintSpaceGeometry(); // Flags=0x54020401, ParamsSize=0x48, Z_Construct=0x13231B3C
    UPanelWidget* GetParent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13231B7C
    EWidgetPixelSnapping GetPixelSnapping(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231BBC
    float GetPositionZ(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13231BFC
    float GetRenderOpacity(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13231C3C
    float GetRenderTransformAngle(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13231C7C
    FSlateBrush GetSlateBrush__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x90, Z_Construct=0x13357350
    FSlateColor GetSlateColor__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x28, Z_Construct=0x133573D8
    ESlateVisibility GetSlateVisibility__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x1, Z_Construct=0x1335730C
    FText GetText__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x18, Z_Construct=0x1335741C
    FGeometry GetTickSpaceGeometry(); // Flags=0x54020401, ParamsSize=0x48, Z_Construct=0x13231CBC
    ESlateVisibility GetVisibility(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231CFC
    UWidget* GetWidget__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x8, Z_Construct=0x13357284
    bool HasAnyUserFocus(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231D3C
    bool HasFocusedDescendants(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231D7C
    bool HasKeyboardFocus(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231DBC
    bool HasMouseCapture(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231DFC
    bool HasMouseCaptureByUser(int32_t UserIndex, int32_t PointerIndex); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x13231E3C
    bool HasUserFocus(APlayerController* PlayerController); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13231E7C
    bool HasUserFocusedDescendants(APlayerController* PlayerController); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13231EBC
    void InvalidateLayoutAndVolatility(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13231EFC
    bool IsHovered(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x13231F3C
    bool IsVisible(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13231F7C
    FEventReply OnPointerEvent__DelegateSignature(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x00520000, ParamsSize=0x188, Z_Construct=0x133571B8
    FEventReply OnReply__DelegateSignature(); // Flags=0x00120000, ParamsSize=0xD0, Z_Construct=0x1323173C
    void OnWidgetInvalidated__DelegateSignature(FInvalidateWidgetReason InvalidatedReason); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x13357174
    void RemoveFromParent(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x13231FBC
    void ResetCursor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13231FFC
    void SetAllNavigationRules(EUINavigationRule Rule, FName WidgetToFocus); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1323203C
    void SetClipping(EWidgetClipping InClipping); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323207C
    void SetCursor(TEnumAsByte<EMouseCursor> InCursor); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132320BC
    void SetExtendHitMargin(float Left, float Top, float Right, float Bottom); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132320FC
    void SetFocus(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323213C
    void SetIsEnabled(bool bInIsEnabled); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1323217C
    void SetKeyboardFocus(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132321BC
    void SetMaterialStrategy(EMaterialStrategy InStrategy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132321FC
    void SetNavigationRule(EUINavigation Direction, EUINavigationRule Rule, FName WidgetToFocus); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1323223C
    void SetNavigationRuleBase(EUINavigation Direction, EUINavigationRule Rule); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x1323227C
    void SetNavigationRuleCustom(EUINavigation Direction, FScriptDelegate InCustomDelegate); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x132322BC
    void SetNavigationRuleCustomBoundary(EUINavigation Direction, FScriptDelegate InCustomDelegate); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x132322FC
    void SetNavigationRuleExplicit(EUINavigation Direction, UWidget* InWidget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323233C
    void SetOverrideMaterial(UMaterialInterface* InMaterial); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323237C
    void SetPixelSnapping(EWidgetPixelSnapping InPixelSnapping); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132323BC
    void SetPositionZ(float InPositionZ); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132323FC
    void SetRenderOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323243C
    void SetRenderScale(FVector2D Scale); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1323247C
    void SetRenderShear(FVector2D Shear); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x132324BC
    void SetRenderTransform(FWidgetTransform InTransform); // Flags=0x04020401, ParamsSize=0x1C, Z_Construct=0x132324FC
    void SetRenderTransformAngle(float Angle); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323253C
    void SetRenderTransformPivot(FVector2D Pivot); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1323257C
    void SetRenderTranslation(FVector2D Translation); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x132325BC
    void SetToolTip(UWidget* Widget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132325FC
    void SetToolTipText(const FText& InToolTipText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1323263C
    void SetUserFocus(APlayerController* PlayerController); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323267C
    void SetVisibility(ESlateVisibility InVisibility); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x132326BC
};

// Class /Script/UMG.PanelWidget (Size=0x170, Align=0x8, Flags=0x00B000A1, StaticClass=0x91B9104)
class UPanelWidget : public UWidget {
public:
    TArray<UPanelSlot*> Slots; // 0x0158(0x0010)
    uint8_t bIsCacheSlot : 1; // 0x0168 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0169(0x0007)

    UPanelSlot* AddChild(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322C2FC
    bool CanAddMoreChildren(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1322C33C
    bool CanHaveMultipleChildren(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1322C37C
    void ClearChildren(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1322C3BC
    TArray<UWidget*> GetAllChildren(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322C3FC
    UWidget* GetChildAt(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322C43C
    int32_t GetChildIndex(UWidget* Content); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322C47C
    int32_t GetChildrenCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322C4BC
    TSubclassOf<UObject> GetSlotClass(); // Flags=0x40080400, ParamsSize=0x8, Z_Construct=0x1322C4FC
    TArray<UPanelSlot*> GetSlots(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x1322C53C
    bool HasAnyChildren(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322C57C
    bool HasChild(UWidget* Content); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322C5BC
    UPanelSlot* InsertChildAt(int32_t Index, UWidget* Content); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322C5FC
    UPanelSlot* InternalInsertChildAt(int32_t Index, UWidget* Content); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1322C63C
    void OnSlotAdded(UPanelSlot* InSlot); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x1322C67C
    void OnSlotInserted(UPanelSlot* InSlot, int32_t Index); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x1322C6BC
    void OnSlotRemoved(UPanelSlot* InSlot); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x1322C6FC
    void ReleaseSlateResources(bool bReleaseChildren); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x1322C73C
    bool RemoveChild(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322C77C
    bool RemoveChildAt(int32_t Index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322C7BC
    bool ReplaceChildAt(int32_t Index, UWidget* Content); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1322C7FC
};

// Class /Script/UMG.ContentWidget (Size=0x170, Align=0x8, Flags=0x00B000A1, StaticClass=0x136BAB18)
class UContentWidget : public UPanelWidget {
public:

    UWidget* GetContent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13228EBC
    UPanelSlot* GetContentSlot(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13228EFC
    UPanelSlot* SetContent(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13228F3C
};

// Class /Script/UMG.BackgroundBlur (Size=0x2E0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369C530)
class UBackgroundBlur : public UContentWidget {
public:
    uint8_t Pad_00[0xC]; // 0x0170(0x000C)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x017C(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x017D(0x0001)
    bool bApplyAlphaToBlur; // 0x017E(0x0001)
    bool bApplyBlurShapeMask; // 0x017F(0x0001)
    FSlateBrush BlurShapeMaskBrush; // 0x0180(0x0090)
    FVector2D BlurShapeMaskScale; // 0x0210(0x0008)
    FVector2D BlurShapeMaskOffset; // 0x0218(0x0008)
    bool bFake3DBlur; // 0x0220(0x0001)
    EFake3DBlurType Fake3DBlurType; // 0x0221(0x0001)
    uint8_t Pad_01[0x2]; // 0x0222(0x0002)
    float BlurStrength; // 0x0224(0x0004)
    bool bOverrideAutoRadiusCalculation; // 0x0228(0x0001)
    uint8_t Pad_02[0x3]; // 0x0229(0x0003)
    int32_t BlurRadius; // 0x022C(0x0004)
    FSlateBrush LowQualityFallbackBrush; // 0x0230(0x0090)
    bool bForceBlurEveryFrame; // 0x02C0(0x0001)
    uint8_t Pad_03[0x17]; // 0x02C1(0x0017)
    UTextureRenderTarget2D* RenderTarget; // 0x02D8(0x0008)

    void SetApplyAlphaToBlur(bool bInApplyAlphaToBlur); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132277BC
    void SetApplyBlurShapeMask(bool bInApplyBlurShapeMask); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132277FC
    void SetBlurRadius(int32_t InBlurRadius); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322783C
    void SetBlurShapeMaskBrush(const FSlateBrush& InBrush); // Flags=0x04420401, ParamsSize=0x90, Z_Construct=0x1322787C
    void SetBlurStrength(float InStrength); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x132278BC
    void SetFake3DBlur(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132278FC
    void SetFake3DBlurType(EFake3DBlurType InFake3DBlurType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322793C
    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322797C
    void SetLowQualityFallbackBrush(const FSlateBrush& InBrush); // Flags=0x04420401, ParamsSize=0x90, Z_Construct=0x132279BC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132279FC
    void SetSimulate3DUIParams(FVector4 InSimulate3DUIParams); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x13227A3C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227A7C
};

// Class /Script/UMG.PanelSlot (Size=0x38, Align=0x8, Flags=0x00B000A0, StaticClass=0x917338C)
class UPanelSlot : public UVisual {
public:
    UPanelWidget* Parent; // 0x0028(0x0008)
    UWidget* Content; // 0x0030(0x0008)
};

// Class /Script/UMG.BackgroundBlurSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B1250)
class UBackgroundBlurSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x16]; // 0x004A(0x0016)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227ABC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13227AFC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227B3C
};

// Class /Script/UMG.BlueprintWhiteListConfig (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x12C7AF04)
class UBlueprintWhiteListConfig : public UDeveloperSettings {
public:
    TArray<FString> TickBlueprintWhiteList; // 0x0038(0x0010)
};

// Class /Script/UMG.PropertyBinding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x1AC3F214)
class UPropertyBinding : public UObject {
public:
    TWeakObjectPtr<UObject> SourceObject; // 0x0028(0x0008)
    FDynamicPropertyPath SourcePath; // 0x0030(0x0028)
    FName DestinationProperty; // 0x0058(0x0008)
};

// Class /Script/UMG.BoolBinding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128B1324)
class UBoolBinding : public UPropertyBinding {
public:

    bool GetValue(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13227BFC
};

// Class /Script/UMG.Border (Size=0x2C0, Align=0x8, Flags=0x00B000A0, StaticClass=0x91B4C58)
class UBorder : public UContentWidget {
public:
    FLinearColor ContentColorAndOpacity; // 0x0170(0x0010)
    FScriptDelegate ContentColorAndOpacityDelegate; // 0x0180(0x0010)
    FMargin Padding; // 0x0190(0x0010)
    FSlateBrush Background; // 0x01A0(0x0090)
    FScriptDelegate BackgroundDelegate; // 0x0230(0x0010)
    FLinearColor BrushColor; // 0x0240(0x0010)
    FScriptDelegate BrushColorDelegate; // 0x0250(0x0010)
    FVector2D DesiredSizeScale; // 0x0260(0x0008)
    bool bFlipForRightToLeftFlowDirection; // 0x0268(0x0001)
    uint8_t bIncreaseLayer; // 0x0269(0x0001)
    uint8_t Pad_00[0x2]; // 0x026A(0x0002)
    FScriptDelegate OnMouseButtonDownEvent; // 0x026C(0x0010)
    FScriptDelegate OnMouseButtonUpEvent; // 0x027C(0x0010)
    FScriptDelegate OnMouseMoveEvent; // 0x028C(0x0010)
    FScriptDelegate OnMouseDoubleClickEvent; // 0x029C(0x0010)
    uint8_t Pad_01[0x14]; // 0x02AC(0x0014)

    UMaterialInstanceDynamic* GetDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13227C3C
    void SetBrush(const FSlateBrush& InBrush); // Flags=0x04420401, ParamsSize=0x90, Z_Construct=0x13227C7C
    void SetBrushColor(FLinearColor InBrushColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x13227CBC
    void SetBrushFromAsset(USlateBrushAsset* Asset); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13227CFC
    void SetBrushFromMaterial(UMaterialInterface* Material); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13227D3C
    void SetBrushFromTexture(UTexture2D* Texture); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13227D7C
    void SetContentColorAndOpacity(FLinearColor InContentColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x13227DBC
    void SetDesiredSizeScale(FVector2D InScale); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x13227DFC
    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227E3C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13227E7C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227EBC
};

// Class /Script/UMG.BorderSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273C820)
class UBorderSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x16]; // 0x004A(0x0016)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227EFC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13227F3C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13227F7C
};

// Class /Script/UMG.BrushBinding (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128B13F8)
class UBrushBinding : public UPropertyBinding {
public:
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)

    FSlateBrush GetValue(); // Flags=0x40020401, ParamsSize=0x90, Z_Construct=0x13227FFC
};

// Class /Script/UMG.Button (Size=0x4A0, Align=0x8, Flags=0x00B000A0, StaticClass=0xA9AF924)
class UButton : public UContentWidget {
public:
    USlateWidgetStyleAsset* Style; // 0x0170(0x0008)
    FButtonStyle WidgetStyle; // 0x0178(0x0298)
    FLinearColor ColorAndOpacity; // 0x0410(0x0010)
    FLinearColor BackgroundColor; // 0x0420(0x0010)
    FVector2D PressedScale; // 0x0430(0x0008)
    TEnumAsByte<EButtonClickMethod> ClickMethod; // 0x0438(0x0001)
    TEnumAsByte<EButtonTouchMethod> TouchMethod; // 0x0439(0x0001)
    TEnumAsByte<EButtonPressMethod> PressMethod; // 0x043A(0x0001)
    bool IsFocusable; // 0x043B(0x0001)
    bool bIsPlayDefaultSound; // 0x043C(0x0001)
    uint8_t Pad_00[0x3]; // 0x043D(0x0003)
    FMulticastInlineDelegate OnClicked; // 0x0440(0x0010)
    FMulticastInlineDelegate OnPressed; // 0x0450(0x0010)
    FMulticastInlineDelegate OnReleased; // 0x0460(0x0010)
    FMulticastInlineDelegate OnHovered; // 0x0470(0x0010)
    FMulticastInlineDelegate OnUnhovered; // 0x0480(0x0010)
    uint8_t Pad_01[0x10]; // 0x0490(0x0010)

    bool IsPressed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322803C
    void SetBackgroundColor(FLinearColor InBackgroundColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322807C
    void SetClickMethod(TEnumAsByte<EButtonClickMethod> InClickMethod); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132280BC
    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x132280FC
    void SetPressMethod(TEnumAsByte<EButtonPressMethod> InPressMethod); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322813C
    void SetStyle(const FButtonStyle& InStyle); // Flags=0x04420401, ParamsSize=0x298, Z_Construct=0x1322817C
    void SetTouchMethod(TEnumAsByte<EButtonTouchMethod> InTouchMethod); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132281BC
};

// Class /Script/UMG.ButtonSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B14CC)
class UButtonSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x16]; // 0x004A(0x0016)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132281FC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322823C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322827C
};

// Class /Script/UMG.CanvasPanel (Size=0x1D0, Align=0x8, Flags=0x00B000A0, StaticClass=0xA1B8298)
class UCanvasPanel : public UPanelWidget {
public:
    uint8_t Pad_00[0x60]; // 0x0170(0x0060)

    UCanvasPanelSlot* AddChildToCanvas(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132282BC
    void ReleaseCacheSlateWidget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132282FC
};

// Class /Script/UMG.CanvasPanelSlot (Size=0x70, Align=0x8, Flags=0x00B000A0, StaticClass=0x1297B704)
class UCanvasPanelSlot : public UPanelSlot {
public:
    FAnchorData LayoutData; // 0x0038(0x0028)
    bool bAutoSize; // 0x0060(0x0001)
    uint8_t Pad_00[0x3]; // 0x0061(0x0003)
    int32_t ZOrder; // 0x0064(0x0004)
    uint8_t Pad_01[0x8]; // 0x0068(0x0008)

    FVector2D GetAlignment(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x1322833C
    FAnchors GetAnchors(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322837C
    bool GetAutoSize(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132283BC
    FAnchorData GetLayout(); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x132283FC
    FMargin GetOffsets(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322843C
    FVector2D GetPosition(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x1322847C
    FVector2D GetSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x132284BC
    int32_t GetZOrder(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132284FC
    void SetAlignment(FVector2D InAlignment); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322853C
    void SetAnchors(FAnchors InAnchors); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322857C
    void SetAutoSize(bool InbAutoSize); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132285BC
    void SetLayout(const FAnchorData& InLayoutData); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x132285FC
    void SetMaximum(FVector2D InMaximumAnchors); // Flags=0x00820401, ParamsSize=0x8, Z_Construct=0x1322863C
    void SetMinimum(FVector2D InMinimumAnchors); // Flags=0x00820401, ParamsSize=0x8, Z_Construct=0x1322867C
    void SetOffsets(FMargin InOffset); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132286BC
    void SetPosition(FVector2D InPosition); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x132286FC
    void SetSize(FVector2D InSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322873C
    void SetSublingIndex(int32_t InSublingIndex); // Flags=0x44020401, ParamsSize=0x4, Z_Construct=0x1322877C
    void SetZOrder(int32_t InZOrder); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132287BC
};

// Class /Script/UMG.CheckBox (Size=0x800, Align=0x8, Flags=0x00B000A0, StaticClass=0xC9FA83C)
class UCheckBox : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)
    FCheckBoxStyle WidgetStyle; // 0x0180(0x05C8)
    USlateWidgetStyleAsset* Style; // 0x0748(0x0008)
    USlateBrushAsset* UncheckedImage; // 0x0750(0x0008)
    USlateBrushAsset* UncheckedHoveredImage; // 0x0758(0x0008)
    USlateBrushAsset* UncheckedPressedImage; // 0x0760(0x0008)
    USlateBrushAsset* CheckedImage; // 0x0768(0x0008)
    USlateBrushAsset* CheckedHoveredImage; // 0x0770(0x0008)
    USlateBrushAsset* CheckedPressedImage; // 0x0778(0x0008)
    USlateBrushAsset* UndeterminedImage; // 0x0780(0x0008)
    USlateBrushAsset* UndeterminedHoveredImage; // 0x0788(0x0008)
    USlateBrushAsset* UndeterminedPressedImage; // 0x0790(0x0008)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0798(0x0001)
    uint8_t Pad_01[0x3]; // 0x0799(0x0003)
    FMargin Padding; // 0x079C(0x0010)
    uint8_t Pad_02[0x4]; // 0x07AC(0x0004)
    FSlateColor BorderBackgroundColor; // 0x07B0(0x0028)
    bool IsFocusable; // 0x07D8(0x0001)
    uint8_t Pad_03[0x7]; // 0x07D9(0x0007)
    FMulticastInlineDelegate OnCheckStateChanged; // 0x07E0(0x0010)
    uint8_t Pad_04[0x10]; // 0x07F0(0x0010)

    ECheckBoxState GetCheckedState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322883C
    bool IsChecked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322887C
    bool IsPressed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132288BC
    void SetCheckedState(ECheckBoxState InCheckedState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132288FC
    void SetIsChecked(bool InIsChecked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322893C
};

// Class /Script/UMG.CheckedStateBinding (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128B15A0)
class UCheckedStateBinding : public UPropertyBinding {
public:
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)

    ECheckBoxState GetValue(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x132289BC
};

// Class /Script/UMG.CircularThrobber (Size=0x218, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B1674)
class UCircularThrobber : public UWidget {
public:
    int32_t NumberOfPieces; // 0x0158(0x0004)
    float Period; // 0x015C(0x0004)
    float Radius; // 0x0160(0x0004)
    uint8_t Pad_00[0x4]; // 0x0164(0x0004)
    USlateBrushAsset* PieceImage; // 0x0168(0x0008)
    FSlateBrush Image; // 0x0170(0x0090)
    bool bEnableRadius; // 0x0200(0x0001)
    uint8_t Pad_01[0x17]; // 0x0201(0x0017)

    void SetNumberOfPieces(int32_t InNumberOfPieces); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132289FC
    void SetPeriod(float InPeriod); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13228A3C
    void SetRadius(float InRadius); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13228A7C
};

// Class /Script/UMG.ColorBinding (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128B1748)
class UColorBinding : public UPropertyBinding {
public:
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)

    FLinearColor GetLinearValue(); // Flags=0x40820401, ParamsSize=0x10, Z_Construct=0x13228ABC
    FSlateColor GetSlateValue(); // Flags=0x40020401, ParamsSize=0x28, Z_Construct=0x13228AFC
};

// Class /Script/UMG.ComboBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C15A1C)
class UComboBox : public UWidget {
public:
    TArray<UObject*> Items; // 0x0158(0x0010)
    FScriptDelegate OnGenerateWidgetEvent; // 0x0168(0x0010)
    bool bIsFocusable; // 0x0178(0x0001)
    uint8_t Pad_00[0x17]; // 0x0179(0x0017)
};

// Class /Script/UMG.ComboBoxString (Size=0xED8, Align=0x8, Flags=0x00B000A0, StaticClass=0xC9FAB04)
class UComboBoxString : public UWidget {
public:
    TArray<FString> DefaultOptions; // 0x0158(0x0010)
    FString SelectedOption; // 0x0168(0x0010)
    FComboBoxStyle WidgetStyle; // 0x0178(0x0408)
    FTableRowStyle ItemStyle; // 0x0580(0x0838)
    FMargin ContentPadding; // 0x0DB8(0x0010)
    float MaxListHeight; // 0x0DC8(0x0004)
    bool HasDownArrow; // 0x0DCC(0x0001)
    bool EnableGamepadNavigationMode; // 0x0DCD(0x0001)
    uint8_t Pad_00[0x2]; // 0x0DCE(0x0002)
    FSlateFontInfo Font; // 0x0DD0(0x0058)
    FSlateColor ForegroundColor; // 0x0E28(0x0028)
    bool bIsFocusable; // 0x0E50(0x0001)
    uint8_t Pad_01[0x3]; // 0x0E51(0x0003)
    FScriptDelegate OnGenerateWidgetEvent; // 0x0E54(0x0010)
    uint8_t Pad_02[0x4]; // 0x0E64(0x0004)
    FMulticastInlineDelegate OnSelectionChanged; // 0x0E68(0x0010)
    FMulticastInlineDelegate OnOpening; // 0x0E78(0x0010)
    uint8_t Pad_03[0x50]; // 0x0E88(0x0050)

    void AddOption(FString Option); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13228B7C
    void ClearOptions(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13228BBC
    void ClearSelection(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13228BFC
    int32_t FindOptionIndex(FString Option); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x13228C3C
    FString GetOptionAtIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x13228C7C
    int32_t GetOptionCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13228CBC
    int32_t GetSelectedIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13228CFC
    FString GetSelectedOption(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13228D3C
    bool IsOpen(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13228D7C
    void OnOpeningEvent__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13355AE0
    void OnSelectionChangedEvent__DelegateSignature(FString SelectedItem, TEnumAsByte<ESelectInfo> SelectionType); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x1294CC20
    void RefreshOptions(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13228DBC
    bool RemoveOption(FString Option); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13228DFC
    void SetSelectedIndex(const int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13228E3C
    void SetSelectedOption(FString Option); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13228E7C
};

// Class /Script/UMG.DragDropOperation (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0xCA8AF1C)
class UDragDropOperation : public UObject {
public:
    FString Tag; // 0x0028(0x0010)
    UObject* Payload; // 0x0038(0x0008)
    UWidget* DefaultDragVisual; // 0x0040(0x0008)
    EDragPivot Pivot; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    FVector2D Offset; // 0x004C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FMulticastInlineDelegate OnDrop; // 0x0058(0x0010)
    FMulticastInlineDelegate OnDragCancelled; // 0x0068(0x0010)
    FMulticastInlineDelegate OnDragged; // 0x0078(0x0010)

    void DragCancelled(const FPointerEvent& PointerEvent); // Flags=0x08420C00, ParamsSize=0x70, Z_Construct=0x13228FBC
    void Dragged(const FPointerEvent& PointerEvent); // Flags=0x08420C00, ParamsSize=0x70, Z_Construct=0x13228FFC
    void Drop(const FPointerEvent& PointerEvent); // Flags=0x08420C00, ParamsSize=0x70, Z_Construct=0x1322903C
};

// Class /Script/UMG.DynamicEntryBoxBase (Size=0x218, Align=0x8, Flags=0x00B000A1, StaticClass=0x136CD838)
class UDynamicEntryBoxBase : public UWidget {
public:
    EDynamicBoxType EntryBoxType; // 0x0158(0x0001)
    uint8_t Pad_00[0x3]; // 0x0159(0x0003)
    FVector2D EntrySpacing; // 0x015C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0164(0x0004)
    TArray<FVector2D> SpacingPattern; // 0x0168(0x0010)
    FSlateChildSize EntrySizeRule; // 0x0178(0x0008)
    TEnumAsByte<EHorizontalAlignment> EntryHorizontalAlignment; // 0x0180(0x0001)
    TEnumAsByte<EVerticalAlignment> EntryVerticalAlignment; // 0x0181(0x0001)
    uint8_t Pad_02[0x2]; // 0x0182(0x0002)
    int32_t MaxElementSize; // 0x0184(0x0004)
    uint8_t Pad_03[0x10]; // 0x0188(0x0010)
    FUserWidgetPool EntryWidgetPool; // 0x0198(0x0080)

    TArray<UUserWidget*> GetAllEntries(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132291BC
    int32_t GetNumEntries(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132291FC
    void SetEntrySpacing(const FVector2D& InEntrySpacing); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x1322923C
};

// Class /Script/UMG.DynamicEntryBox (Size=0x220, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B181C)
class UDynamicEntryBox : public UDynamicEntryBoxBase {
public:
    TSubclassOf<UUserWidget> EntryWidgetClass; // 0x0218(0x0008)

    UUserWidget* BP_CreateEntry(); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x1322907C
    UUserWidget* BP_CreateEntryOfClass(TSubclassOf<UUserWidget> EntryClass); // Flags=0x04040401, ParamsSize=0x10, Z_Construct=0x132290BC
    void RemoveEntry(UUserWidget* EntryWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132290FC
    void Reset(bool bDeleteWidgets); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322913C
};

// Class /Script/UMG.EditableText (Size=0x4C8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369CF44)
class UEditableText : public UWidget {
public:
    FText Text; // 0x0158(0x0018)
    FScriptDelegate TextDelegate; // 0x0170(0x0010)
    FText HintText; // 0x0180(0x0018)
    FScriptDelegate HintTextDelegate; // 0x0198(0x0010)
    FEditableTextStyle WidgetStyle; // 0x01A8(0x0238)
    USlateWidgetStyleAsset* Style; // 0x03E0(0x0008)
    USlateBrushAsset* BackgroundImageSelected; // 0x03E8(0x0008)
    USlateBrushAsset* BackgroundImageComposing; // 0x03F0(0x0008)
    USlateBrushAsset* CaretImage; // 0x03F8(0x0008)
    FSlateFontInfo Font; // 0x0400(0x0058)
    FSlateColor ColorAndOpacity; // 0x0458(0x0028)
    bool IsReadOnly; // 0x0480(0x0001)
    bool IsPassword; // 0x0481(0x0001)
    uint8_t Pad_00[0x2]; // 0x0482(0x0002)
    float MinimumDesiredWidth; // 0x0484(0x0004)
    bool IsCaretMovedWhenGainFocus; // 0x0488(0x0001)
    bool SelectAllTextWhenFocused; // 0x0489(0x0001)
    bool RevertTextOnEscape; // 0x048A(0x0001)
    bool ClearKeyboardFocusOnCommit; // 0x048B(0x0001)
    bool SelectAllTextOnCommit; // 0x048C(0x0001)
    bool AllowContextMenu; // 0x048D(0x0001)
    TEnumAsByte<EVirtualKeyboardType> KeyboardType; // 0x048E(0x0001)
    FVirtualKeyboardOptions VirtualKeyboardOptions; // 0x048F(0x0002)
    EVirtualKeyboardDismissAction VirtualKeyboardDismissAction; // 0x0491(0x0001)
    TEnumAsByte<ETextJustify> Justification; // 0x0492(0x0001)
    FShapedTextOptions ShapedTextOptions; // 0x0493(0x0003)
    ECustomTextFlowPolicy CustomTextFlowPolicy; // 0x0496(0x0001)
    uint8_t Pad_01[0x1]; // 0x0497(0x0001)
    FMulticastInlineDelegate OnTextChanged; // 0x0498(0x0010)
    FMulticastInlineDelegate OnTextCommitted; // 0x04A8(0x0010)
    uint8_t Pad_02[0x10]; // 0x04B8(0x0010)

    FText GetText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322927C
    void OnEditableTextChangedEvent__DelegateSignature(const FText& Text); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x1294CC60
    void OnEditableTextCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00530000, ParamsSize=0x20, Z_Construct=0x13355D00
    void SetCustomTextFlowPolicy(const ECustomTextFlowPolicy InCustomTextFlowPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132292BC
    void SetHintText(FText InHintText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132292FC
    void SetIsPassword(bool InbIsPassword); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322933C
    void SetIsReadOnly(bool InbIsReadyOnly); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322937C
    void SetJustification(TEnumAsByte<ETextJustify> InJustification); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132293BC
    void SetText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132293FC
};

// Class /Script/UMG.EditableTextBox (Size=0xAF0, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA09D24)
class UEditableTextBox : public UWidget {
public:
    FText Text; // 0x0158(0x0018)
    FScriptDelegate TextDelegate; // 0x0170(0x0010)
    FEditableTextBoxStyle WidgetStyle; // 0x0180(0x0860)
    USlateWidgetStyleAsset* Style; // 0x09E0(0x0008)
    FText HintText; // 0x09E8(0x0018)
    FScriptDelegate HintTextDelegate; // 0x0A00(0x0010)
    FSlateFontInfo Font; // 0x0A10(0x0058)
    FLinearColor ForegroundColor; // 0x0A68(0x0010)
    FLinearColor BackgroundColor; // 0x0A78(0x0010)
    FLinearColor ReadOnlyForegroundColor; // 0x0A88(0x0010)
    bool IsReadOnly; // 0x0A98(0x0001)
    bool IsPassword; // 0x0A99(0x0001)
    uint8_t Pad_00[0x2]; // 0x0A9A(0x0002)
    float MinimumDesiredWidth; // 0x0A9C(0x0004)
    FMargin Padding; // 0x0AA0(0x0010)
    bool IsCaretMovedWhenGainFocus; // 0x0AB0(0x0001)
    bool SelectAllTextWhenFocused; // 0x0AB1(0x0001)
    bool RevertTextOnEscape; // 0x0AB2(0x0001)
    bool ClearKeyboardFocusOnCommit; // 0x0AB3(0x0001)
    bool SelectAllTextOnCommit; // 0x0AB4(0x0001)
    bool AllowContextMenu; // 0x0AB5(0x0001)
    TEnumAsByte<EVirtualKeyboardType> KeyboardType; // 0x0AB6(0x0001)
    FVirtualKeyboardOptions VirtualKeyboardOptions; // 0x0AB7(0x0002)
    EVirtualKeyboardTrigger VirtualKeyboardTrigger; // 0x0AB9(0x0001)
    EVirtualKeyboardDismissAction VirtualKeyboardDismissAction; // 0x0ABA(0x0001)
    TEnumAsByte<ETextJustify> Justification; // 0x0ABB(0x0001)
    FShapedTextOptions ShapedTextOptions; // 0x0ABC(0x0003)
    ECustomTextFlowPolicy CustomTextFlowPolicy; // 0x0ABF(0x0001)
    FMulticastInlineDelegate OnTextChanged; // 0x0AC0(0x0010)
    FMulticastInlineDelegate OnTextCommitted; // 0x0AD0(0x0010)
    uint8_t Pad_01[0x10]; // 0x0AE0(0x0010)

    void ClearError(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322943C
    FText GetText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322947C
    bool HasError(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132294BC
    void OnEditableTextBoxChangedEvent__DelegateSignature(const FText& Text); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x1294CCA0
    void OnEditableTextBoxCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00530000, ParamsSize=0x20, Z_Construct=0x13355D88
    void SetCustomTextFlowPolicy(ECustomTextFlowPolicy InCustomTextFlowPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132294FC
    void SetError(FText InError); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322953C
    void SetHintText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322957C
    void SetIsPassword(bool bIsPassword); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132295BC
    void SetIsReadOnly(bool bReadOnly); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132295FC
    void SetJustification(TEnumAsByte<ETextJustify> InJustification); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322963C
    void SetText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322967C
};

// Class /Script/UMG.ExpandableArea (Size=0x3A0, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0B448)
// Interfaces: NamedSlotInterface(+0x158)
class UExpandableArea : public UWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0158(0x0008)
    FExpandableAreaStyle Style; // 0x0160(0x0130)
    FSlateBrush BorderBrush; // 0x0290(0x0090)
    FSlateColor BorderColor; // 0x0320(0x0028)
    bool bIsExpanded; // 0x0348(0x0001)
    uint8_t Pad_01[0x3]; // 0x0349(0x0003)
    float MaxHeight; // 0x034C(0x0004)
    FMargin HeaderPadding; // 0x0350(0x0010)
    FMargin AreaPadding; // 0x0360(0x0010)
    FMulticastInlineDelegate OnExpansionChanged; // 0x0370(0x0010)
    UWidget* HeaderContent; // 0x0380(0x0008)
    UWidget* BodyContent; // 0x0388(0x0008)
    uint8_t Pad_02[0x10]; // 0x0390(0x0010)

    bool GetIsExpanded(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132296FC
    void SetIsExpanded(bool IsExpanded); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322973C
    void SetIsExpanded_Animated(bool IsExpanded); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322977C
};

// Class /Script/UMG.FloatBinding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128B19C4)
class UFloatBinding : public UPropertyBinding {
public:

    float GetValue(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x132297FC
};

// Class /Script/UMG.GridPanel (Size=0x1A0, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0B50C)
class UGridPanel : public UPanelWidget {
public:
    TArray<float> ColumnFill; // 0x0170(0x0010)
    TArray<float> RowFill; // 0x0180(0x0010)
    uint8_t Pad_00[0x10]; // 0x0190(0x0010)

    UGridSlot* AddChildToGrid(UWidget* Content, int32_t InRow, int32_t InColumn); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322983C
    void SetColumnFill(int32_t ColumnIndex, float Coefficient); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322987C
    void SetRowFill(int32_t ColumnIndex, float Coefficient); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132298BC
};

// Class /Script/UMG.GridSlot (Size=0x70, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B1A98)
class UGridSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x2]; // 0x004A(0x0002)
    int32_t Row; // 0x004C(0x0004)
    int32_t RowSpan; // 0x0050(0x0004)
    int32_t Column; // 0x0054(0x0004)
    int32_t ColumnSpan; // 0x0058(0x0004)
    int32_t Layer; // 0x005C(0x0004)
    FVector2D Nudge; // 0x0060(0x0008)
    uint8_t Pad_01[0x8]; // 0x0068(0x0008)

    void SetColumn(int32_t InColumn); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132298FC
    void SetColumnSpan(int32_t InColumnSpan); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322993C
    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322997C
    void SetLayer(int32_t InLayer); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132299BC
    void SetNudge(FVector2D InNudge); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x132299FC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13229A3C
    void SetRow(int32_t InRow); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13229A7C
    void SetRowSpan(int32_t InRowSpan); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13229ABC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13229AFC
};

// Class /Script/UMG.HorizontalBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0B86C)
class UHorizontalBox : public UPanelWidget {
public:
    uint8_t Pad_00[0xC]; // 0x0170(0x000C)
    TEnumAsByte<EHorizontalAlignment> ContentHorizontalAlignment; // 0x017C(0x0001)
    TEnumAsByte<EVerticalAlignment> ContentVerticalAlignment; // 0x017D(0x0001)
    uint8_t Pad_01[0x12]; // 0x017E(0x0012)

    UHorizontalBoxSlot* AddChildToHorizontalBox(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13229B3C
};

// Class /Script/UMG.HorizontalBoxSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B1B6C)
class UHorizontalBoxSlot : public UPanelSlot {
public:
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FMargin Padding; // 0x0040(0x0010)
    FSlateChildSize Size; // 0x0050(0x0008)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0058(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0059(0x0001)
    uint8_t Pad_01[0x6]; // 0x005A(0x0006)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13229B7C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13229BBC
    void SetSize(FSlateChildSize InSize); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13229BFC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13229C3C
};

// Class /Script/UMG.Image (Size=0x2D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x901DB60)
class UImage : public UWidget {
public:
    bool bCustomize; // 0x0158(0x0001)
    uint8_t Pad_00[0x3]; // 0x0159(0x0003)
    FName StyleId; // 0x015C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0164(0x0004)
    FSlateBrush Brush; // 0x0168(0x0090)
    FScriptDelegate BrushDelegate; // 0x01F8(0x0010)
    TEnumAsByte<ESlateBrushMirrorType> MirrorType; // 0x0208(0x0001)
    uint8_t Pad_02[0x3]; // 0x0209(0x0003)
    FLinearColor ColorAndOpacity; // 0x020C(0x0010)
    FScriptDelegate ColorAndOpacityDelegate; // 0x021C(0x0010)
    bool bFlipForRightToLeftFlowDirection; // 0x022C(0x0001)
    uint8_t Pad_03[0x3]; // 0x022D(0x0003)
    TMap<FName, FLinearColor> ImageStyleMap; // 0x0230(0x0050)
    bool bPixelFill; // 0x0280(0x0001)
    uint8_t Pad_04[0x3]; // 0x0281(0x0003)
    FScriptDelegate OnMouseButtonDownEvent; // 0x0284(0x0010)
    uint8_t Pad_05[0x3C]; // 0x0294(0x003C)

    UMaterialInstanceDynamic* GetDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13229C7C
    void SetBrush(const FSlateBrush& InBrush); // Flags=0x04420400, ParamsSize=0x90, Z_Construct=0x13229CBC
    void SetBrushFromAsset(USlateBrushAsset* Asset); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x13229CFC
    void SetBrushFromAtlasInterface(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x13229D3C
    void SetBrushFromAtlasInterfaceWithAmplifiedRate(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize, bool bMatchAmplifiedRate); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x13229D7C
    void SetBrushFromMaterial(UMaterialInterface* Material); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x13229DBC
    void SetBrushFromSoftAtlasInterface(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x13229DFC
    void SetBrushFromSoftAtlasInterfaceWithAmplifiedRate(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize, bool bMatchAmplifiedRate); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x13229E3C
    void SetBrushFromSoftMaterial(TSoftObjectPtr<UMaterialInterface> SoftMaterial); // Flags=0x04020400, ParamsSize=0x28, Z_Construct=0x13229E7C
    void SetBrushFromSoftTexture(TSoftObjectPtr<UTexture2D> SoftTexture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x30, Z_Construct=0x13229EBC
    void SetBrushFromTexture(UTexture2D* Texture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x13229EFC
    void SetBrushFromTextureDynamic(UTexture2DDynamic* Texture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x13229F3C
    void SetBrushResourceObject(UObject* ResourceObject); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x13229F7C
    void SetBrushSize(FVector2D DesiredSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x13229FBC
    void SetBrushTintColor(FSlateColor TintColor); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x13229FFC
    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322A03C
    void SetOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322A07C
    void SetRotateUV(bool bInRotateUV); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322A0BC
};

// Class /Script/UMG.InputKeySelector (Size=0x790, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B1C40)
class UInputKeySelector : public UWidget {
public:
    FButtonStyle WidgetStyle; // 0x0158(0x0298)
    FTextBlockStyle TextStyle; // 0x03F0(0x0290)
    FInputChord SelectedKey; // 0x0680(0x0020)
    FSlateFontInfo Font; // 0x06A0(0x0058)
    FMargin Margin; // 0x06F8(0x0010)
    FLinearColor ColorAndOpacity; // 0x0708(0x0010)
    FText KeySelectionText; // 0x0718(0x0018)
    FText NoKeySpecifiedText; // 0x0730(0x0018)
    bool bAllowModifierKeys; // 0x0748(0x0001)
    bool bAllowGamepadKeys; // 0x0749(0x0001)
    uint8_t Pad_00[0x6]; // 0x074A(0x0006)
    TArray<FKey> EscapeKeys; // 0x0750(0x0010)
    FMulticastInlineDelegate OnKeySelected; // 0x0760(0x0010)
    FMulticastInlineDelegate OnIsSelectingKeyChanged; // 0x0770(0x0010)
    uint8_t Pad_01[0x10]; // 0x0780(0x0010)

    bool GetIsSelectingKey(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322A0FC
    void OnIsSelectingKeyChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13355FEC
    void OnKeySelected__DelegateSignature(FInputChord SelectedKey); // Flags=0x00130000, ParamsSize=0x20, Z_Construct=0x1294CCE0
    void SetAllowGamepadKeys(bool bInAllowGamepadKeys); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322A13C
    void SetAllowModifierKeys(bool bInAllowModifierKeys); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322A17C
    void SetEscapeKeys(const TArray<FKey>& InKeys); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1322A1BC
    void SetKeySelectionText(FText InKeySelectionText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322A1FC
    void SetNoKeySpecifiedText(FText InNoKeySpecifiedText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322A23C
    void SetSelectedKey(const FInputChord& InSelectedKey); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x1322A27C
    void SetTextBlockVisibility(const ESlateVisibility InVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322A2BC
};

// Class /Script/UMG.Int32Binding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128B1D14)
class UInt32Binding : public UPropertyBinding {
public:

    int32_t GetValue(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x1322A33C
};

// Class /Script/UMG.InvalidationBox (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369D148)
class UInvalidationBox : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)

    bool GetCanCache(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322A37C
    void InvalidateCache(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322A3BC
    void SetCanCache(bool CanCache); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322A3FC
};

// Class /Script/UMG.Line (Size=0x1B0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1225C690)
class ULine : public UWidget {
public:
    FLinearColor ColorAndOpacity; // 0x0158(0x0010)
    TEnumAsByte<ELineWidgetOrientation> Orientation; // 0x0168(0x0001)
    uint8_t Pad_00[0x3]; // 0x0169(0x0003)
    float Thickness; // 0x016C(0x0004)
    FScriptDelegate ColorAndOpacityDelegate; // 0x0170(0x0010)
    FScriptDelegate ThicknessDelegate; // 0x0180(0x0010)
    FScriptDelegate OnMouseButtonDownEvent; // 0x0190(0x0010)
    uint8_t Pad_01[0x10]; // 0x01A0(0x0010)

    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322A6BC
    void SetOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322A6FC
    void SetThickness(float InThickness); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322A73C
};

// Class /Script/UMG.ListViewBase (Size=0x268, Align=0x8, Flags=0x04B000A1, StaticClass=0x1AC47524)
class UListViewBase : public UWidget {
public:
    TSubclassOf<UUserWidget> EntryWidgetClass; // 0x0158(0x0008)
    float WheelScrollMultiplier; // 0x0160(0x0004)
    bool bEnableScrollAnimation; // 0x0164(0x0001)
    bool bEnableFixedLineOffset; // 0x0165(0x0001)
    uint8_t Pad_00[0x2]; // 0x0166(0x0002)
    float FixedLineScrollOffset; // 0x0168(0x0004)
    uint8_t Pad_01[0x4]; // 0x016C(0x0004)
    FMulticastInlineDelegate BP_OnEntryGenerated; // 0x0170(0x0010)
    FMulticastInlineDelegate BP_OnEntryReleased; // 0x0180(0x0010)
    FUserWidgetPool EntryWidgetPool; // 0x0190(0x0080)
    uint8_t Pad_02[0x58]; // 0x0210(0x0058)

    TArray<UUserWidget*> GetDisplayedEntryWidgets(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322AEBC
    void RegenerateAllEntries(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322AEFC
    void RequestRefresh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322AF3C
    void ScrollToBottom(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322AF7C
    void ScrollToTop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322AFBC
    void SetScrollOffset(const float InScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322B03C
    void SetScrollbarVisibility(ESlateVisibility InVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322AFFC
    void SetWheelScrollMultiplier(float NewWheelScrollMultiplier); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322B07C
};

// Class /Script/UMG.ListView (Size=0x3B8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369D1F4)
class UListView : public UListViewBase {
public:
    uint8_t Pad_00[0xC0]; // 0x0268(0x00C0)
    TEnumAsByte<EOrientation> Orientation; // 0x0328(0x0001)
    TEnumAsByte<ESelectionMode> SelectionMode; // 0x0329(0x0001)
    EConsumeMouseWheel ConsumeMouseWheel; // 0x032A(0x0001)
    bool bClearSelectionOnClick; // 0x032B(0x0001)
    bool bIsFocusable; // 0x032C(0x0001)
    uint8_t Pad_01[0x3]; // 0x032D(0x0003)
    float EntrySpacing; // 0x0330(0x0004)
    bool bReturnFocusToSelection; // 0x0334(0x0001)
    uint8_t Pad_02[0x3]; // 0x0335(0x0003)
    TArray<UObject*> ListItems; // 0x0338(0x0010)
    uint8_t Pad_03[0x10]; // 0x0348(0x0010)
    FMulticastInlineDelegate BP_OnEntryInitialized; // 0x0358(0x0010)
    FMulticastInlineDelegate BP_OnItemClicked; // 0x0368(0x0010)
    FMulticastInlineDelegate BP_OnItemDoubleClicked; // 0x0378(0x0010)
    FMulticastInlineDelegate BP_OnItemIsHoveredChanged; // 0x0388(0x0010)
    FMulticastInlineDelegate BP_OnItemSelectionChanged; // 0x0398(0x0010)
    FMulticastInlineDelegate BP_OnItemScrolledIntoView; // 0x03A8(0x0010)

    void AddItem(UObject* Item); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322A87C
    void BP_CancelScrollIntoView(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x1322A8BC
    void BP_ClearSelection(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x1322A8FC
    int32_t BP_GetNumItemsSelected(); // Flags=0x54040401, ParamsSize=0x4, Z_Construct=0x1322A93C
    UObject* BP_GetSelectedItem(); // Flags=0x54040401, ParamsSize=0x8, Z_Construct=0x1322A97C
    bool BP_GetSelectedItems(TArray<UObject*>& Items); // Flags=0x44440401, ParamsSize=0x18, Z_Construct=0x1322A9BC
    bool BP_IsItemVisible(UObject* Item); // Flags=0x54040401, ParamsSize=0x10, Z_Construct=0x1322A9FC
    void BP_NavigateToItem(UObject* Item); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x1322AA3C
    void BP_ScrollItemIntoView(UObject* Item); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x1322AA7C
    void BP_SetItemSelection(UObject* Item, bool bSelected); // Flags=0x04040401, ParamsSize=0x10, Z_Construct=0x1322AABC
    void BP_SetListItems(const TArray<UObject*>& InListItems); // Flags=0x04440401, ParamsSize=0x10, Z_Construct=0x1322AAFC
    void BP_SetSelectedItem(UObject* Item); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x1322AB3C
    void ClearListItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322AB7C
    int32_t GetIndexForItem(UObject* Item); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322ABBC
    UObject* GetItemAt(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322ABFC
    TArray<UObject*> GetListItems(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1322AC3C
    int32_t GetNumItems(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322AC7C
    bool IsRefreshPending(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322ACBC
    void NavigateToIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322ACFC
    void RemoveItem(UObject* Item); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322AD3C
    void ScrollIndexIntoView(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322AD7C
    void SetSelectedIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322ADBC
    void SetSelectionMode(TEnumAsByte<ESelectionMode> SelectionMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322ADFC
};

// Class /Script/UMG.ListViewDesignerPreviewItem (Size=0x28, Align=0x8, Flags=0x000000A8, StaticClass=0x12C7AFB8)
class UListViewDesignerPreviewItem : public UObject {
public:
};

// Class /Script/UMG.MenuAnchor (Size=0x1B0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273C8F8)
class UMenuAnchor : public UContentWidget {
public:
    TSubclassOf<UUserWidget> MenuClass; // 0x0170(0x0008)
    FScriptDelegate OnGetMenuContentEvent; // 0x0178(0x0010)
    TEnumAsByte<EMenuPlacement> Placement; // 0x0188(0x0001)
    bool bFitInWindow; // 0x0189(0x0001)
    bool ShouldDeferPaintingAfterWindowContent; // 0x018A(0x0001)
    bool UseApplicationMenuStack; // 0x018B(0x0001)
    uint8_t Pad_00[0x4]; // 0x018C(0x0004)
    FMulticastInlineDelegate OnMenuOpenChanged; // 0x0190(0x0010)
    uint8_t Pad_01[0x10]; // 0x01A0(0x0010)

    void Close(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322B2BC
    void FitInWindow(bool bFit); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322B2FC
    FVector2D GetMenuPosition(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x1322B33C
    bool HasOpenSubMenus(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322B37C
    bool IsOpen(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322B3BC
    void Open(bool bFocusMenu); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322B3FC
    void SetPlacement(TEnumAsByte<EMenuPlacement> InPlacement); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322B43C
    bool ShouldOpenDueToClick(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322B47C
    void ToggleOpen(bool bFocusOnOpen); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322B4BC
};

// Class /Script/UMG.MirrorImage (Size=0x2D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B1F90)
class UMirrorImage : public UWidget {
public:
    bool bCustomize; // 0x0158(0x0001)
    uint8_t Pad_00[0x3]; // 0x0159(0x0003)
    FName StyleId; // 0x015C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0164(0x0004)
    FSlateBrush Brush; // 0x0168(0x0090)
    FScriptDelegate BrushDelegate; // 0x01F8(0x0010)
    TEnumAsByte<ESlateBrushMirrorType> MirrorType; // 0x0208(0x0001)
    uint8_t Pad_02[0x3]; // 0x0209(0x0003)
    FLinearColor ColorAndOpacity; // 0x020C(0x0010)
    FScriptDelegate ColorAndOpacityDelegate; // 0x021C(0x0010)
    bool bFlipForRightToLeftFlowDirection; // 0x022C(0x0001)
    uint8_t Pad_03[0x3]; // 0x022D(0x0003)
    TMap<FName, FLinearColor> ImageStyleMap; // 0x0230(0x0050)
    bool bPixelFill; // 0x0280(0x0001)
    uint8_t Pad_04[0x3]; // 0x0281(0x0003)
    FScriptDelegate OnMouseButtonDownEvent; // 0x0284(0x0010)
    uint8_t Pad_05[0x3C]; // 0x0294(0x003C)

    UMaterialInstanceDynamic* GetDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322B4FC
    void SetBrush(const FSlateBrush& InBrush); // Flags=0x04420400, ParamsSize=0x90, Z_Construct=0x1322B53C
    void SetBrushFromAsset(USlateBrushAsset* Asset); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1322B57C
    void SetBrushFromAtlasInterface(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x1322B5BC
    void SetBrushFromAtlasInterfaceWithAmplifiedRate(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize, bool bMatchAmplifiedRate); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x1322B5FC
    void SetBrushFromMaterial(UMaterialInterface* Material); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1322B63C
    void SetBrushFromSoftAtlasInterface(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x1322B67C
    void SetBrushFromSoftAtlasInterfaceWithAmplifiedRate(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize, bool bMatchAmplifiedRate); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x1322B6BC
    void SetBrushFromSoftMaterial(TSoftObjectPtr<UMaterialInterface> SoftMaterial); // Flags=0x04020400, ParamsSize=0x28, Z_Construct=0x1322B6FC
    void SetBrushFromSoftTexture(TSoftObjectPtr<UTexture2D> SoftTexture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x30, Z_Construct=0x1322B73C
    void SetBrushFromTexture(UTexture2D* Texture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1322B77C
    void SetBrushFromTextureDynamic(UTexture2DDynamic* Texture, bool bMatchSize); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1322B7BC
    void SetBrushResourceObject(UObject* ResourceObject); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1322B7FC
    void SetBrushSize(FVector2D DesiredSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322B83C
    void SetBrushTintColor(FSlateColor TintColor); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1322B87C
    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322B8BC
    void SetOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322B8FC
};

// Class /Script/UMG.MouseCursorBinding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128B2064)
class UMouseCursorBinding : public UPropertyBinding {
public:

    TEnumAsByte<EMouseCursor> GetValue(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1322B97C
};

// Class /Script/UMG.MovieScene2DTransformSection (Size=0x558, Align=0x8, Flags=0x002800A0, StaticClass=0x12C15AF8)
class UMovieScene2DTransformSection : public UMovieSceneSection {
public:
    FMovieScene2DTransformMask TransformMask; // 0x00E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00EC(0x0004)
    FMovieSceneFloatChannel Translation[2]; // 0x00F0(0x0140)
    FMovieSceneFloatChannel Rotation; // 0x0230(0x00A0)
    FMovieSceneFloatChannel Scale[2]; // 0x02D0(0x0140)
    FMovieSceneFloatChannel Shear[2]; // 0x0410(0x0140)
    uint8_t Pad_01[0x8]; // 0x0550(0x0008)
};

// Class /Script/UMG.MovieScene2DTransformTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15BA8)
class UMovieScene2DTransformTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/UMG.MovieSceneMarginSection (Size=0x368, Align=0x8, Flags=0x002800A0, StaticClass=0x12C15C58)
class UMovieSceneMarginSection : public UMovieSceneSection {
public:
    FMovieSceneFloatChannel TopCurve; // 0x00E8(0x00A0)
    FMovieSceneFloatChannel LeftCurve; // 0x0188(0x00A0)
    FMovieSceneFloatChannel RightCurve; // 0x0228(0x00A0)
    FMovieSceneFloatChannel BottomCurve; // 0x02C8(0x00A0)
};

// Class /Script/UMG.MovieSceneMarginTrack (Size=0x130, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15D08)
class UMovieSceneMarginTrack : public UMovieScenePropertyTrack {
public:
};

// Class /Script/UMG.MovieSceneWidgetAnimationSection (Size=0x1B0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C15DB8)
class UMovieSceneWidgetAnimationSection : public UMovieSceneSubSection {
public:
    uint8_t Pad_00[0x8]; // 0x0158(0x0008)
    TSoftObjectPtr<UWidget> WidgetTemplate; // 0x0160(0x0028)
    TSoftObjectPtr<UWidgetAnimation> AnimationTemplate; // 0x0188(0x0028)
};

// Class /Script/UMG.MovieSceneWidgetAnimationTrack (Size=0x120, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C15E68)
class UMovieSceneWidgetAnimationTrack : public UMovieSceneSubTrack {
public:
};

// Class /Script/UMG.MovieSceneWidgetMaterialTrack (Size=0x120, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15F18)
class UMovieSceneWidgetMaterialTrack : public UMovieSceneMaterialTrack {
public:
    TArray<FName> BrushPropertyNamePath; // 0x0108(0x0010)
    FName TrackName; // 0x0118(0x0008)
};

// Class /Script/UMG.MovieSceneWidgetOverrideMaterialTrack (Size=0x108, Align=0x8, Flags=0x00A800A0, StaticClass=0x12C15FC8)
class UMovieSceneWidgetOverrideMaterialTrack : public UMovieSceneMaterialTrack {
public:
};

// Class /Script/UMG.TextLayoutWidget (Size=0x1D8, Align=0x8, Flags=0x00B000A1, StaticClass=0x136CD8E8)
class UTextLayoutWidget : public UWidget {
public:
    FShapedTextOptions ShapedTextOptions; // 0x0158(0x0003)
    TEnumAsByte<ETextJustify> Justification; // 0x015B(0x0001)
    TEnumAsByte<ETextVerticalJustify> VerticalJustification; // 0x015C(0x0001)
    ETextWrappingPolicy WrappingPolicy; // 0x015D(0x0001)
    uint8_t AutoWrapText : 1; // 0x015E (bit 0, mask 0x01)
    uint8_t Pad_00[0x1]; // 0x015F(0x0001)
    float WrapTextAt; // 0x0160(0x0004)
    FMargin Margin; // 0x0164(0x0010)
    float LineHeightPercentage; // 0x0174(0x0004)
    uint8_t Pad_01[0x10]; // 0x0178(0x0010)
    TMap<FName, FTextBlockStyle> TextStyleIdx2StylesMaps; // 0x0188(0x0050)

    void SetJustification(TEnumAsByte<ETextJustify> InJustification); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1322F57C
    void SetVerticalJustification(TEnumAsByte<ETextVerticalJustify> VJustification); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1322F5BC
};

// Class /Script/UMG.MultiLineEditableText (Size=0x548, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0C994)
class UMultiLineEditableText : public UTextLayoutWidget {
public:
    FText Text; // 0x01D8(0x0018)
    FText HintText; // 0x01F0(0x0018)
    FScriptDelegate HintTextDelegate; // 0x0208(0x0010)
    FTextBlockStyle WidgetStyle; // 0x0218(0x0290)
    bool bIsReadOnly; // 0x04A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x04A9(0x0007)
    FSlateFontInfo Font; // 0x04B0(0x0058)
    bool SelectAllTextWhenFocused; // 0x0508(0x0001)
    bool ClearTextSelectionOnFocusLoss; // 0x0509(0x0001)
    bool RevertTextOnEscape; // 0x050A(0x0001)
    bool ClearKeyboardFocusOnCommit; // 0x050B(0x0001)
    bool AllowContextMenu; // 0x050C(0x0001)
    FVirtualKeyboardOptions VirtualKeyboardOptions; // 0x050D(0x0002)
    EVirtualKeyboardDismissAction VirtualKeyboardDismissAction; // 0x050F(0x0001)
    FMulticastInlineDelegate OnTextChanged; // 0x0510(0x0010)
    FMulticastInlineDelegate OnTextCommitted; // 0x0520(0x0010)
    ECustomTextFlowPolicy CustomTextFlowPolicy; // 0x0530(0x0001)
    uint8_t Pad_01[0x17]; // 0x0531(0x0017)

    FText GetHintText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322BD3C
    FText GetText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322BD7C
    void OnMultiLineEditableTextChangedEvent__DelegateSignature(const FText& Text); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x1294CD20
    void OnMultiLineEditableTextCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00530000, ParamsSize=0x20, Z_Construct=0x133563A4
    void SetCustomTextFlowPolicy(ECustomTextFlowPolicy InCustomTextFlowPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322BDBC
    void SetHintText(FText InHintText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322BDFC
    void SetIsReadOnly(bool bReadOnly); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322BE3C
    void SetText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322BE7C
    void SetWidgetStyle(const FTextBlockStyle& InWidgetStyle); // Flags=0x04420401, ParamsSize=0x290, Z_Construct=0x1322BEBC
};

// Class /Script/UMG.MultiLineEditableTextBox (Size=0xDD8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369D2A0)
class UMultiLineEditableTextBox : public UTextLayoutWidget {
public:
    FText Text; // 0x01D8(0x0018)
    FText HintText; // 0x01F0(0x0018)
    FScriptDelegate HintTextDelegate; // 0x0208(0x0010)
    FEditableTextBoxStyle WidgetStyle; // 0x0218(0x0860)
    FTextBlockStyle TextStyle; // 0x0A78(0x0290)
    bool bIsReadOnly; // 0x0D08(0x0001)
    bool AllowContextMenu; // 0x0D09(0x0001)
    FVirtualKeyboardOptions VirtualKeyboardOptions; // 0x0D0A(0x0002)
    EVirtualKeyboardDismissAction VirtualKeyboardDismissAction; // 0x0D0C(0x0001)
    uint8_t Pad_00[0x3]; // 0x0D0D(0x0003)
    USlateWidgetStyleAsset* Style; // 0x0D10(0x0008)
    FSlateFontInfo Font; // 0x0D18(0x0058)
    FLinearColor ForegroundColor; // 0x0D70(0x0010)
    FLinearColor BackgroundColor; // 0x0D80(0x0010)
    FLinearColor ReadOnlyForegroundColor; // 0x0D90(0x0010)
    FMulticastInlineDelegate OnTextChanged; // 0x0DA0(0x0010)
    FMulticastInlineDelegate OnTextCommitted; // 0x0DB0(0x0010)
    ECustomTextFlowPolicy CustomTextFlowPolicy; // 0x0DC0(0x0001)
    uint8_t Pad_01[0x17]; // 0x0DC1(0x0017)

    FText GetHintText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322BEFC
    FText GetText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322BF3C
    bool IsComposing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1322BF7C
    void OnMultiLineEditableTextBoxChangedEvent__DelegateSignature(const FText& Text); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x1294CD60
    void OnMultiLineEditableTextBoxCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00530000, ParamsSize=0x20, Z_Construct=0x1335642C
    void SetCustomTextFlowPolicy(ECustomTextFlowPolicy InCustomTextFlowPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322BFBC
    void SetError(FText InError); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322BFFC
    void SetHintText(FText InHintText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322C03C
    void SetIsReadOnly(bool bReadOnly); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322C07C
    void SetText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322C0BC
    void SetTextStyle(const FTextBlockStyle& InTextStyle); // Flags=0x04420401, ParamsSize=0x290, Z_Construct=0x1322C0FC
};

// Class /Script/UMG.NamedSlot (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0CB34)
class UNamedSlot : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)
};

// Class /Script/UMG.NamedSlotInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12CA7148)
class UNamedSlotInterface : public UInterface {
public:
};

// Class /Script/UMG.NativeWidgetHost (Size=0x168, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C16078)
class UNativeWidgetHost : public UWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0158(0x0010)
};

// Class /Script/UMG.Overlay (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0CBEC)
class UOverlay : public UPanelWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)

    UOverlaySlot* AddChildToOverlay(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322C1FC
};

// Class /Script/UMG.OverlaySlot (Size=0x58, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B220C)
class UOverlaySlot : public UPanelSlot {
public:
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FMargin Padding; // 0x0040(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0050(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0051(0x0001)
    uint8_t Pad_01[0x6]; // 0x0052(0x0006)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322C23C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322C27C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322C2BC
};

// Class /Script/UMG.ProgressBar (Size=0x390, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0CCA4)
class UProgressBar : public UWidget {
public:
    FProgressBarStyle WidgetStyle; // 0x0158(0x01B8)
    USlateWidgetStyleAsset* Style; // 0x0310(0x0008)
    USlateBrushAsset* BackgroundImage; // 0x0318(0x0008)
    USlateBrushAsset* FillImage; // 0x0320(0x0008)
    USlateBrushAsset* MarqueeImage; // 0x0328(0x0008)
    float Percent; // 0x0330(0x0004)
    float LeftValue; // 0x0334(0x0004)
    float RightValue; // 0x0338(0x0004)
    TEnumAsByte<EProgressBarFillType> BarFillType; // 0x033C(0x0001)
    bool bIsMarquee; // 0x033D(0x0001)
    uint8_t Pad_00[0x2]; // 0x033E(0x0002)
    FVector2D BorderPadding; // 0x0340(0x0008)
    FScriptDelegate PercentDelegate; // 0x0348(0x0010)
    FLinearColor FillColorAndOpacity; // 0x0358(0x0010)
    FScriptDelegate FillColorAndOpacityDelegate; // 0x0368(0x0010)
    uint8_t Pad_01[0x18]; // 0x0378(0x0018)

    void SetBidirectionalLeftValue(float InLeftValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322C83C
    void SetBidirectionalRightValue(float InRightValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322C87C
    void SetBidirectionalValue(float InLeftValue, float InRightValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322C8BC
    void SetFillColorAndOpacity(FLinearColor InColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322C8FC
    void SetIsMarquee(bool InbIsMarquee); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322C93C
    void SetPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322C97C
};

// Class /Script/UMG.RadialImage (Size=0x268, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0CD5C)
class URadialImage : public UWidget {
public:
    FSlateBrush Brush; // 0x0158(0x0090)
    FScriptDelegate BrushDelegate; // 0x01E8(0x0010)
    float Percent; // 0x01F8(0x0004)
    TEnumAsByte<ERadialImageFillType> FillType; // 0x01FC(0x0001)
    uint8_t Pad_00[0x3]; // 0x01FD(0x0003)
    FScriptDelegate PercentDelegate; // 0x0200(0x0010)
    bool bClockWise; // 0x0210(0x0001)
    uint8_t Pad_01[0x3]; // 0x0211(0x0003)
    FScriptDelegate bClockWiseDelegate; // 0x0214(0x0010)
    FLinearColor ColorAndOpacity; // 0x0224(0x0010)
    FScriptDelegate ColorAndOpacityDelegate; // 0x0234(0x0010)
    bool bFlipForRightToLeftFlowDirection; // 0x0244(0x0001)
    uint8_t Pad_02[0x3]; // 0x0245(0x0003)
    FScriptDelegate OnMouseButtonDownEvent; // 0x0248(0x0010)
    uint8_t Pad_03[0x10]; // 0x0258(0x0010)

    UMaterialInstanceDynamic* GetDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322C9BC
    void SetBrush(const FSlateBrush& InBrush); // Flags=0x04420400, ParamsSize=0x90, Z_Construct=0x1322C9FC
    void SetBrushResourceObject(UObject* ResourceObject); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1322CA3C
    void SetBrushSize(FVector2D DesiredSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322CA7C
    void SetBrushTintColor(FSlateColor TintColor); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1322CABC
    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322CAFC
    void SetIsClockWise(bool InClockWise); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322CB3C
    void SetOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322CB7C
    void SetPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322CBBC
};

// Class /Script/UMG.RetainerBox (Size=0x1A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369D5FC)
class URetainerBox : public UContentWidget {
public:
    int32_t Phase; // 0x0170(0x0004)
    int32_t PhaseCount; // 0x0174(0x0004)
    uint8_t bDisableLocalTransform : 1; // 0x0178 (bit 0, mask 0x01)
    uint8_t bDisableSlate3DRender : 1; // 0x0178 (bit 1, mask 0x02)
    uint8_t Pad_00[0x7]; // 0x0179(0x0007)
    UMaterialInterface* EffectMaterial; // 0x0180(0x0008)
    FName TextureParameter; // 0x0188(0x0008)
    uint8_t Pad_01[0x10]; // 0x0190(0x0010)

    UMaterialInstanceDynamic* GetEffectMaterial(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1322CBFC
    void RequestRender(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322CC3C
    void SetEffectMaterial(UMaterialInterface* EffectMaterial); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322CC7C
    void SetRenderingPhase(int32_t RenderPhase, int32_t TotalPhases); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322CCBC
    void SetRetainRendering(bool bInRetainRendering); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322CCFC
    void SetTextureParameter(FName TextureParameter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322CD3C
};

// Class /Script/UMG.RichTextBlock (Size=0x788, Align=0x8, Flags=0x00B000A0, StaticClass=0x91B7EC4)
class URichTextBlock : public UTextLayoutWidget {
public:
    FText Text; // 0x01D8(0x0018)
    UDataTable* TextStyleSet; // 0x01F0(0x0008)
    TArray<TSubclassOf<URichTextBlockDecorator>> DecoratorClasses; // 0x01F8(0x0010)
    bool bOverrideDefaultStyle; // 0x0208(0x0001)
    uint8_t Pad_00[0x3]; // 0x0209(0x0003)
    float RichTextScale; // 0x020C(0x0004)
    bool bCustomizeStyle; // 0x0210(0x0001)
    uint8_t Pad_01[0x3]; // 0x0211(0x0003)
    FName TableRowID; // 0x0214(0x0008)
    FName FontStyleID; // 0x021C(0x0008)
    int32_t LetterSpacing; // 0x0224(0x0004)
    ETextUpperPolicy TextUpperPolicy; // 0x0228(0x0001)
    ECustomTextFlowPolicy CustomTextFlowPolicy; // 0x0229(0x0001)
    EDynamicAdaptType DynamicAdaptTextType; // 0x022A(0x0001)
    bool IsOpenAdaptBoxSize; // 0x022B(0x0001)
    ETextOverflowPolicy TextOverflowAutoEllipsisType; // 0x022C(0x0001)
    uint8_t Pad_02[0x3]; // 0x022D(0x0003)
    FTextBlockStyle DefaultTextStyleOverride; // 0x0230(0x0290)
    float MinDesiredWidth; // 0x04C0(0x0004)
    uint8_t Pad_03[0x4]; // 0x04C4(0x0004)
    FTextBlockStyle DefaultTextStyle; // 0x04C8(0x0290)
    TArray<URichTextBlockDecorator*> InstanceDecorators; // 0x0758(0x0010)
    uint8_t Pad_04[0x20]; // 0x0768(0x0020)

    void BP_SetWrapTextAt(float TextAt); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1322CDBC
    void ClearAllDefaultStyleOverrides(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1322CDFC
    URichTextBlockDecorator* GetDecoratorByClass(TSubclassOf<URichTextBlockDecorator> DecoratorClass); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322CE3C
    FName GetFontStyleID(); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1322CE7C
    bool GetIsOverrideDefaultStyle(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1322CEBC
    FText GetText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322CEFC
    void SetAutoWrapText(bool InAutoTextWrap); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322CF3C
    void SetCustomTextFlowPolicy(const ECustomTextFlowPolicy InCustomTextFlowPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322CF7C
    void SetDefaultColorAndOpacity(FSlateColor InColorAndOpacity); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1322CFBC
    void SetDefaultFont(FSlateFontInfo InFontInfo); // Flags=0x04020401, ParamsSize=0x58, Z_Construct=0x1322CFFC
    void SetDefaultShadowColorAndOpacity(FLinearColor InShadowColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322D03C
    void SetDefaultShadowOffset(FVector2D InShadowOffset); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322D07C
    void SetDefaultStrikeBrush(FSlateBrush& InStrikeBrush); // Flags=0x04420401, ParamsSize=0x90, Z_Construct=0x1322D0BC
    void SetDefaultTextStyle(const FTextBlockStyle& InDefaultTextStyle); // Flags=0x04420401, ParamsSize=0x290, Z_Construct=0x1322D0FC
    void SetFontStyleID(const FName& InNewFontStyleID); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x1322D13C
    void SetMinDesiredWidth(float InMinDesiredWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322D17C
    void SetText(const FText& InText); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x1322D1BC
    void SetTextOverflowAutoEllipse(const ETextOverflowPolicy InAutoOverflowEllipse); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D1FC
    void SetTextStyleSet(UDataTable* NewTextStyleSet); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322D23C
    void SetTextUpperPolicy(const ETextUpperPolicy InTextUpperPolicy); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1322D27C
};

// Class /Script/UMG.RichTextBlockDecorator (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xA456808)
class URichTextBlockDecorator : public UObject {
public:
};

// Class /Script/UMG.RichTextBlockImageDecorator (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x12C7B06C)
class URichTextBlockImageDecorator : public URichTextBlockDecorator {
public:
    UDataTable* ImageSet; // 0x0028(0x0008)
};

// Class /Script/UMG.SafeZone (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0E858)
class USafeZone : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)

    void SetSidesToPad(bool InPadLeft, bool InPadRight, bool InPadTop, bool InPadBottom); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322D33C
};

// Class /Script/UMG.SafeZoneSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128CA5A4)
class USafeZoneSlot : public UPanelSlot {
public:
    bool bIsTitleSafe; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    FMargin SafeAreaScale; // 0x003C(0x0010)
    TEnumAsByte<EHorizontalAlignment> HAlign; // 0x004C(0x0001)
    TEnumAsByte<EVerticalAlignment> VAlign; // 0x004D(0x0001)
    uint8_t Pad_01[0x2]; // 0x004E(0x0002)
    FMargin Padding; // 0x0050(0x0010)
};

// Class /Script/UMG.ScaleBox (Size=0x188, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0E9BC)
class UScaleBox : public UContentWidget {
public:
    bool IgnoreInheritedScale; // 0x0170(0x0001)
    bool CheckExceedBounds; // 0x0171(0x0001)
    uint8_t Pad_00[0x16]; // 0x0172(0x0016)

    void SetCheckExceedBounds(bool bInCheckExceedBounds); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D3BC
    void SetIgnoreInheritedScale(bool bInIgnoreInheritedScale); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D3FC
    void SetStretch(TEnumAsByte<EStretch> InStretch); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D43C
    void SetStretchDirection(TEnumAsByte<EStretchDirection> InStretchDirection); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D47C
    void SetUserSpecifiedScale(float InUserSpecifiedScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322D4BC
};

// Class /Script/UMG.ScaleBoxSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273C9D0)
class UScaleBoxSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x16]; // 0x004A(0x0016)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D4FC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322D53C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322D57C
};

// Class /Script/UMG.ScrollBar (Size=0x6A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B23B4)
class UScrollBar : public UWidget {
public:
    FScrollBarStyle WidgetStyle; // 0x0158(0x0518)
    USlateWidgetStyleAsset* Style; // 0x0670(0x0008)
    bool bAlwaysShowScrollbar; // 0x0678(0x0001)
    bool bAlwaysShowScrollbarTrack; // 0x0679(0x0001)
    TEnumAsByte<EOrientation> Orientation; // 0x067A(0x0001)
    uint8_t Pad_00[0x1]; // 0x067B(0x0001)
    FVector2D Thickness; // 0x067C(0x0008)
    FMargin Padding; // 0x0684(0x0010)
    uint8_t Pad_01[0x14]; // 0x0694(0x0014)

    void SetState(float InOffsetFraction, float InThumbSizeFraction); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322D5FC
};

// Class /Script/UMG.ScrollBox (Size=0x9A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x91B5BB4)
class UScrollBox : public UPanelWidget {
public:
    FScrollBoxStyle WidgetStyle; // 0x0170(0x0248)
    FScrollBarStyle WidgetBarStyle; // 0x03B8(0x0518)
    USlateWidgetStyleAsset* Style; // 0x08D0(0x0008)
    USlateWidgetStyleAsset* BarStyle; // 0x08D8(0x0008)
    TEnumAsByte<EOrientation> Orientation; // 0x08E0(0x0001)
    ESlateVisibility ScrollBarVisibility; // 0x08E1(0x0001)
    EConsumeMouseWheel ConsumeMouseWheel; // 0x08E2(0x0001)
    uint8_t Pad_00[0x1]; // 0x08E3(0x0001)
    FVector2D ScrollbarThickness; // 0x08E4(0x0008)
    FMargin ScrollbarPadding; // 0x08EC(0x0010)
    bool AlwaysShowScrollbar; // 0x08FC(0x0001)
    bool AlwaysShowScrollbarTrack; // 0x08FD(0x0001)
    bool AllowOverscroll; // 0x08FE(0x0001)
    bool bAnimateWheelScrolling; // 0x08FF(0x0001)
    EDescendantScrollDestination NavigationDestination; // 0x0900(0x0001)
    uint8_t Pad_01[0x3]; // 0x0901(0x0003)
    float NavigationScrollPadding; // 0x0904(0x0004)
    bool bAllowRightClickDragScrolling; // 0x0908(0x0001)
    uint8_t Pad_02[0x3]; // 0x0909(0x0003)
    float WheelScrollMultiplier; // 0x090C(0x0004)
    float OverrideDragTriggerDistance; // 0x0910(0x0004)
    bool AllowScrollBoxSlot; // 0x0914(0x0001)
    uint8_t Pad_03[0x3]; // 0x0915(0x0003)
    FMargin ContentPadding; // 0x0918(0x0010)
    TEnumAsByte<EHorizontalAlignment> ContentHorizontalAlignment; // 0x0928(0x0001)
    TEnumAsByte<EVerticalAlignment> ContentVerticalAlignment; // 0x0929(0x0001)
    ESlateVisibility ItemVisibility; // 0x092A(0x0001)
    uint8_t Pad_04[0x1]; // 0x092B(0x0001)
    int32_t ItemCount; // 0x092C(0x0004)
    bool AllowDynamicCreateItem; // 0x0930(0x0001)
    bool bHighPerformanceMode; // 0x0931(0x0001)
    uint8_t Pad_05[0x6]; // 0x0932(0x0006)
    TSubclassOf<UUserWidget> ItemWidgetTemplateClass; // 0x0938(0x0008)
    int32_t EditorPreviewItemCount; // 0x0940(0x0004)
    FScriptDelegate OnGetItemCount; // 0x0944(0x0010)
    FScriptDelegate OnProcessItemWidget; // 0x0954(0x0010)
    uint8_t Pad_06[0x4]; // 0x0964(0x0004)
    FMulticastInlineDelegate OnUserScrolled; // 0x0968(0x0010)
    FMulticastInlineDelegate OnScrollEnd; // 0x0978(0x0010)
    uint8_t Pad_07[0x18]; // 0x0988(0x0018)

    void CheckAllowDynamicCreateItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322D73C
    void EndInertialScrolling(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322D77C
    UWidget* GetItemByIndex(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322D7BC
    int32_t GetItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322D7FC
    float GetScrollOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322D83C
    float GetScrollOffsetOfEnd(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322D87C
    float GetViewOffsetFraction(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322D8BC
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322D8FC
    void RefreshItem(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322D93C
    void ScrollToEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322D97C
    void ScrollToStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322D9BC
    void ScrollWidgetIntoView(UWidget* WidgetToFind, bool AnimateScroll, EDescendantScrollDestination ScrollDestination); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322D9FC
    void SetAllowOverscroll(bool NewAllowOverscroll); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DA3C
    void SetAlwaysShowScrollbar(bool NewAlwaysShowScrollbar); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DA7C
    void SetAnimateWheelScrolling(bool bShouldAnimateWheelScrolling); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DABC
    void SetConsumeMouseWheel(EConsumeMouseWheel NewConsumeMouseWheel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DAFC
    void SetItemVisibility(ESlateVisibility InItemVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DB3C
    void SetOrientation(TEnumAsByte<EOrientation> NewOrientation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DB7C
    void SetOverrideDragTriggerDistance(float InOverrideDragTriggerDistance); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322DBBC
    void SetScrollBarVisibility(ESlateVisibility NewScrollBarVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DC7C
    void SetScrollOffset(float NewScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322DCBC
    void SetScrollbarPadding(const FMargin& NewScrollbarPadding); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1322DBFC
    void SetScrollbarThickness(const FVector2D& NewScrollbarThickness); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x1322DC3C
    void SetWheelScrollMultiplier(float NewWheelScrollMultiplier); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322DCFC
};

// Class /Script/UMG.ScrollBoxSlot (Size=0x58, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273CAA8)
class UScrollBoxSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0xE]; // 0x004A(0x000E)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DD3C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322DD7C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322DDBC
};

// Class /Script/UMG.SizeBox (Size=0x1A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x91B8D38)
class USizeBox : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)
    float WidthOverride; // 0x0180(0x0004)
    float HeightOverride; // 0x0184(0x0004)
    float MinDesiredWidth; // 0x0188(0x0004)
    float MinDesiredHeight; // 0x018C(0x0004)
    float MaxDesiredWidth; // 0x0190(0x0004)
    float MaxDesiredHeight; // 0x0194(0x0004)
    float MinAspectRatio; // 0x0198(0x0004)
    float MaxAspectRatio; // 0x019C(0x0004)
    uint8_t bOverride_WidthOverride : 1; // 0x01A0 (bit 0, mask 0x01)
    uint8_t bOverride_HeightOverride : 1; // 0x01A0 (bit 1, mask 0x02)
    uint8_t bOverride_MinDesiredWidth : 1; // 0x01A0 (bit 2, mask 0x04)
    uint8_t bOverride_MinDesiredHeight : 1; // 0x01A0 (bit 3, mask 0x08)
    uint8_t bOverride_MaxDesiredWidth : 1; // 0x01A0 (bit 4, mask 0x10)
    uint8_t bOverride_MaxDesiredHeight : 1; // 0x01A0 (bit 5, mask 0x20)
    uint8_t bOverride_MinAspectRatio : 1; // 0x01A0 (bit 6, mask 0x40)
    uint8_t bOverride_MaxAspectRatio : 1; // 0x01A0 (bit 7, mask 0x80)
    uint8_t Pad_01[0x7]; // 0x01A1(0x0007)

    void ClearHeightOverride(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DDFC
    void ClearMaxAspectRatio(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DE3C
    void ClearMaxDesiredHeight(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DE7C
    void ClearMaxDesiredWidth(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DEBC
    void ClearMinAspectRatio(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DEFC
    void ClearMinDesiredHeight(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DF3C
    void ClearMinDesiredWidth(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DF7C
    void ClearWidthOverride(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322DFBC
    void SetHeightOverride(float InHeightOverride); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322DFFC
    void SetMaxAspectRatio(float InMaxAspectRatio); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E03C
    void SetMaxDesiredHeight(float InMaxDesiredHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E07C
    void SetMaxDesiredWidth(float InMaxDesiredWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E0BC
    void SetMinAspectRatio(float InMinAspectRatio); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E0FC
    void SetMinDesiredHeight(float InMinDesiredHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E13C
    void SetMinDesiredWidth(float InMinDesiredWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E17C
    void SetWidthOverride(float InWidthOverride); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E1BC
};

// Class /Script/UMG.SizeBoxSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273CB80)
class USizeBoxSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0058(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0059(0x0001)
    uint8_t Pad_01[0x6]; // 0x005A(0x0006)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322E1FC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322E23C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322E27C
};

// Class /Script/UMG.SlateAccessibleWidgetData (Size=0x80, Align=0x8, Flags=0x00A000A0, StaticClass=0x1282247C)
class USlateAccessibleWidgetData : public UObject {
public:
    bool bCanChildrenBeAccessible; // 0x0028(0x0001)
    ESlateAccessibleBehavior AccessibleBehavior; // 0x0029(0x0001)
    ESlateAccessibleBehavior AccessibleSummaryBehavior; // 0x002A(0x0001)
    uint8_t Pad_00[0x5]; // 0x002B(0x0005)
    FText AccessibleText; // 0x0030(0x0018)
    FScriptDelegate AccessibleTextDelegate; // 0x0048(0x0010)
    FText AccessibleSummaryText; // 0x0058(0x0018)
    FScriptDelegate AccessibleSummaryTextDelegate; // 0x0070(0x0010)

    FText GetText__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x18, Z_Construct=0x1294CDA0
};

// Class /Script/UMG.SlateBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B2488)
class USlateBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    FVector2D AbsoluteToLocal(const FGeometry& Geometry, FVector2D AbsoluteCoordinate); // Flags=0x14C22401, ParamsSize=0x58, Z_Construct=0x1322E2BC
    void AbsoluteToViewport(UObject* WorldContextObject, FVector2D AbsoluteDesktopCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition); // Flags=0x14C22401, ParamsSize=0x20, Z_Construct=0x1322E2FC
    bool EqualEqual_SlateBrush(const FSlateBrush& A, const FSlateBrush& B); // Flags=0x14422401, ParamsSize=0x128, Z_Construct=0x1322E33C
    FVector2D GetAbsoluteSize(const FGeometry& Geometry); // Flags=0x14C22401, ParamsSize=0x50, Z_Construct=0x1322E37C
    FVector2D GetLocalSize(const FGeometry& Geometry); // Flags=0x14C22401, ParamsSize=0x50, Z_Construct=0x1322E3BC
    FVector2D GetLocalTopLeft(const FGeometry& Geometry); // Flags=0x14C22401, ParamsSize=0x50, Z_Construct=0x1322E3FC
    bool IsUnderLocation(const FGeometry& Geometry, const FVector2D& AbsoluteCoordinate); // Flags=0x14C22401, ParamsSize=0x54, Z_Construct=0x1322E43C
    FVector2D LocalToAbsolute(const FGeometry& Geometry, FVector2D LocalCoordinate); // Flags=0x14C22401, ParamsSize=0x58, Z_Construct=0x1322E47C
    void LocalToViewport(UObject* WorldContextObject, const FGeometry& Geometry, FVector2D LocalCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition); // Flags=0x14C22401, ParamsSize=0x68, Z_Construct=0x1322E4BC
    void ScreenToViewport(UObject* WorldContextObject, FVector2D ScreenPosition, FVector2D& ViewportPosition); // Flags=0x00C22401, ParamsSize=0x18, Z_Construct=0x1322E4FC
    void ScreenToWidgetAbsolute(UObject* WorldContextObject, FVector2D ScreenPosition, FVector2D& AbsoluteCoordinate); // Flags=0x00C22401, ParamsSize=0x18, Z_Construct=0x1322E53C
    void ScreenToWidgetLocal(UObject* WorldContextObject, const FGeometry& Geometry, FVector2D ScreenPosition, FVector2D& LocalCoordinate); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x1322E57C
    float TransformScalarAbsoluteToLocal(const FGeometry& Geometry, float AbsoluteScalar); // Flags=0x14422401, ParamsSize=0x50, Z_Construct=0x1322E5BC
    float TransformScalarLocalToAbsolute(const FGeometry& Geometry, float LocalScalar); // Flags=0x14422401, ParamsSize=0x50, Z_Construct=0x1322E5FC
    FVector2D TransformVectorAbsoluteToLocal(const FGeometry& Geometry, FVector2D AbsoluteVector); // Flags=0x14C22401, ParamsSize=0x58, Z_Construct=0x1322E63C
    FVector2D TransformVectorLocalToAbsolute(const FGeometry& Geometry, FVector2D LocalVector); // Flags=0x14C22401, ParamsSize=0x58, Z_Construct=0x1322E67C
};

// Class /Script/UMG.SlateVectorArtData (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9E014)
class USlateVectorArtData : public UObject {
public:
    TArray<FSlateMeshVertex> VertexData; // 0x0028(0x0010)
    TArray<uint32_t> IndexData; // 0x0038(0x0010)
    UMaterialInterface* Material; // 0x0048(0x0008)
    FVector2D ExtentMin; // 0x0050(0x0008)
    FVector2D ExtentMax; // 0x0058(0x0008)
};

// Class /Script/UMG.Slider (Size=0x578, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA12930)
class USlider : public UWidget {
public:
    float Value; // 0x0158(0x0004)
    FScriptDelegate ValueDelegate; // 0x015C(0x0010)
    float MinValue; // 0x016C(0x0004)
    float MaxValue; // 0x0170(0x0004)
    uint8_t Pad_00[0x4]; // 0x0174(0x0004)
    FSliderStyle WidgetStyle; // 0x0178(0x0370)
    TEnumAsByte<EOrientation> Orientation; // 0x04E8(0x0001)
    uint8_t Pad_01[0x3]; // 0x04E9(0x0003)
    FLinearColor SliderBarColor; // 0x04EC(0x0010)
    FLinearColor SliderHandleColor; // 0x04FC(0x0010)
    bool IndentHandle; // 0x050C(0x0001)
    bool Locked; // 0x050D(0x0001)
    bool MouseUsesStep; // 0x050E(0x0001)
    bool RequiresControllerLock; // 0x050F(0x0001)
    float StepSize; // 0x0510(0x0004)
    bool IsFocusable; // 0x0514(0x0001)
    uint8_t Pad_02[0x3]; // 0x0515(0x0003)
    FMulticastInlineDelegate OnMouseCaptureBegin; // 0x0518(0x0010)
    FMulticastInlineDelegate OnMouseCaptureEnd; // 0x0528(0x0010)
    FMulticastInlineDelegate OnControllerCaptureBegin; // 0x0538(0x0010)
    FMulticastInlineDelegate OnControllerCaptureEnd; // 0x0548(0x0010)
    FMulticastInlineDelegate OnValueChanged; // 0x0558(0x0010)
    uint8_t Pad_03[0x10]; // 0x0568(0x0010)

    float GetNormalizedValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322E87C
    float GetValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322E8BC
    void SetIndentHandle(bool InValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322E8FC
    void SetLocked(bool InValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322E93C
    void SetMaxValue(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E97C
    void SetMinValue(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322E9BC
    void SetSliderBarColor(FLinearColor InValue); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322E9FC
    void SetSliderHandleColor(FLinearColor InValue); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322EA3C
    void SetStepSize(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EA7C
    void SetValue(float InValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EABC
};

// Class /Script/UMG.Spacer (Size=0x170, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369D958)
class USpacer : public UWidget {
public:
    FVector2D Size; // 0x0158(0x0008)
    uint8_t Pad_00[0x10]; // 0x0160(0x0010)

    void SetSize(FVector2D InSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322EAFC
};

// Class /Script/UMG.SpinBox (Size=0x588, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA12B74)
class USpinBox : public UWidget {
public:
    float Value; // 0x0158(0x0004)
    FScriptDelegate ValueDelegate; // 0x015C(0x0010)
    uint8_t Pad_00[0x4]; // 0x016C(0x0004)
    FSpinBoxStyle WidgetStyle; // 0x0170(0x0310)
    USlateWidgetStyleAsset* Style; // 0x0480(0x0008)
    float Delta; // 0x0488(0x0004)
    float SliderExponent; // 0x048C(0x0004)
    FSlateFontInfo Font; // 0x0490(0x0058)
    TEnumAsByte<ETextJustify> Justification; // 0x04E8(0x0001)
    uint8_t Pad_01[0x3]; // 0x04E9(0x0003)
    float MinDesiredWidth; // 0x04EC(0x0004)
    bool ClearKeyboardFocusOnCommit; // 0x04F0(0x0001)
    bool SelectAllTextOnCommit; // 0x04F1(0x0001)
    uint8_t Pad_02[0x6]; // 0x04F2(0x0006)
    FSlateColor ForegroundColor; // 0x04F8(0x0028)
    FMulticastInlineDelegate OnValueChanged; // 0x0520(0x0010)
    FMulticastInlineDelegate OnValueCommitted; // 0x0530(0x0010)
    FMulticastInlineDelegate OnBeginSliderMovement; // 0x0540(0x0010)
    FMulticastInlineDelegate OnEndSliderMovement; // 0x0550(0x0010)
    uint8_t bOverride_MinValue : 1; // 0x0560 (bit 0, mask 0x01)
    uint8_t bOverride_MaxValue : 1; // 0x0560 (bit 1, mask 0x02)
    uint8_t bOverride_MinSliderValue : 1; // 0x0560 (bit 2, mask 0x04)
    uint8_t bOverride_MaxSliderValue : 1; // 0x0560 (bit 3, mask 0x08)
    uint8_t Pad_03[0x3]; // 0x0561(0x0003)
    float MinValue; // 0x0564(0x0004)
    float MaxValue; // 0x0568(0x0004)
    float MinSliderValue; // 0x056C(0x0004)
    float MaxSliderValue; // 0x0570(0x0004)
    uint8_t Pad_04[0x14]; // 0x0574(0x0014)

    void ClearMaxSliderValue(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322EB3C
    void ClearMaxValue(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322EB7C
    void ClearMinSliderValue(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322EBBC
    void ClearMinValue(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322EBFC
    float GetMaxSliderValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322EC3C
    float GetMaxValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322EC7C
    float GetMinSliderValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322ECBC
    float GetMinValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322ECFC
    float GetValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1322ED3C
    void OnSpinBoxBeginSliderMovement__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13356B9C
    void OnSpinBoxValueChangedEvent__DelegateSignature(float InValue); // Flags=0x00130000, ParamsSize=0x4, Z_Construct=0x1294CDE0
    void OnSpinBoxValueCommittedEvent__DelegateSignature(float InValue, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x13356BE0
    void SetForegroundColor(FSlateColor InForegroundColor); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1322ED7C
    void SetMaxSliderValue(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EDBC
    void SetMaxValue(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EDFC
    void SetMinSliderValue(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EE3C
    void SetMinValue(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EE7C
    void SetValue(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322EEBC
};

// Class /Script/UMG.TextBinding (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128B255C)
class UTextBinding : public UPropertyBinding {
public:
    uint8_t Pad_00[0x8]; // 0x0060(0x0008)

    FString GetStringValue(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x1322EEFC
    FText GetTextValue(); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x1322EF3C
};

// Class /Script/UMG.TextBlock (Size=0x398, Align=0x8, Flags=0x00B000A0, StaticClass=0x91B86EC)
class UTextBlock : public UTextLayoutWidget {
public:
    FText Text; // 0x01D8(0x0018)
    FScriptDelegate TextDelegate; // 0x01F0(0x0010)
    bool bCustomizeStyle; // 0x0200(0x0001)
    uint8_t Pad_00[0x3]; // 0x0201(0x0003)
    FName TableRowID; // 0x0204(0x0008)
    FName FontStyleID; // 0x020C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0214(0x0004)
    FSlateColor ColorAndOpacity; // 0x0218(0x0028)
    FScriptDelegate ColorAndOpacityDelegate; // 0x0240(0x0010)
    FSlateFontInfo Font; // 0x0250(0x0058)
    int32_t LetterSpacing; // 0x02A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x02AC(0x0004)
    FSlateBrush StrikeBrush; // 0x02B0(0x0090)
    FVector2D ShadowOffset; // 0x0340(0x0008)
    FLinearColor ShadowColorAndOpacity; // 0x0348(0x0010)
    FScriptDelegate ShadowColorAndOpacityDelegate; // 0x0358(0x0010)
    float MinDesiredWidth; // 0x0368(0x0004)
    EDynamicAdaptType DynamicAdaptTextType; // 0x036C(0x0001)
    bool bPreviewInDesign; // 0x036D(0x0001)
    uint8_t Pad_03[0x2]; // 0x036E(0x0002)
    FVector2D MaxSize; // 0x0370(0x0008)
    bool bWrapWithInvalidationPanel; // 0x0378(0x0001)
    bool bAutoWrapText; // 0x0379(0x0001)
    bool bSimpleTextMode; // 0x037A(0x0001)
    ETextOverflowPolicy TextOverflowAutoEllipsisType; // 0x037B(0x0001)
    ETextUpperPolicy TextUpperPolicy; // 0x037C(0x0001)
    ECustomTextFlowPolicy CustomTextFlowPolicy; // 0x037D(0x0001)
    bool IsOpenAdaptBoxSize; // 0x037E(0x0001)
    uint8_t Pad_04[0x19]; // 0x037F(0x0019)

    void BP_SetWrapTextAt(float TextAt); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1322EF7C
    EDynamicAdaptType GetDynamicAdaptType(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1322EFBC
    UMaterialInstanceDynamic* GetDynamicFontMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322EFFC
    UMaterialInstanceDynamic* GetDynamicOutlineMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322F03C
    FName GetFontStyleID(); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1322F07C
    FVector2D GetMaxSize(); // Flags=0x04820400, ParamsSize=0x8, Z_Construct=0x1322F0BC
    float GetRealTextBlockWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F0FC
    FText GetText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x1322F13C
    void SetAutoWrapText(bool InAutoTextWrap); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322F17C
    void SetColorAndOpacity(FSlateColor InColorAndOpacity); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1322F1BC
    void SetCustomTextFlowPolicy(const ECustomTextFlowPolicy InCustomTextFlowPolicy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322F1FC
    void SetDynamicAdaptType(EDynamicAdaptType InType); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1322F23C
    void SetFont(FSlateFontInfo InFontInfo); // Flags=0x04020401, ParamsSize=0x58, Z_Construct=0x1322F27C
    void SetFontStyleID(const FName& InNewFontStyleID); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x1322F2BC
    void SetLetterSpacing(int32_t InLetterSpacing); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F2FC
    void SetMaxSize(FVector2D InSize); // Flags=0x04820400, ParamsSize=0x8, Z_Construct=0x1322F33C
    void SetMinDesiredWidth(float InMinDesiredWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F37C
    void SetOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F3BC
    void SetShadowColorAndOpacity(FLinearColor InShadowColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1322F3FC
    void SetShadowOffset(FVector2D InShadowOffset); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1322F43C
    void SetStrikeBrush(FSlateBrush InStrikeBrush); // Flags=0x04020401, ParamsSize=0x90, Z_Construct=0x1322F47C
    void SetText(FText InText); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x1322F4BC
    void SetTextOverflowAutoEllipse(const ETextOverflowPolicy InOverflowAutoEllipse); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322F4FC
    void SetTextUpperPolicy(const ETextUpperPolicy InTextUpperPolicy); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1322F53C
};

// Class /Script/UMG.Throbber (Size=0x208, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B2630)
class UThrobber : public UWidget {
public:
    int32_t NumberOfPieces; // 0x0158(0x0004)
    bool bAnimateHorizontally; // 0x015C(0x0001)
    bool bAnimateVertically; // 0x015D(0x0001)
    bool bAnimateOpacity; // 0x015E(0x0001)
    uint8_t Pad_00[0x1]; // 0x015F(0x0001)
    USlateBrushAsset* PieceImage; // 0x0160(0x0008)
    FSlateBrush Image; // 0x0168(0x0090)
    uint8_t Pad_01[0x10]; // 0x01F8(0x0010)

    void SetAnimateHorizontally(bool bInAnimateHorizontally); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322F5FC
    void SetAnimateOpacity(bool bInAnimateOpacity); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322F63C
    void SetAnimateVertically(bool bInAnimateVertically); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322F67C
    void SetNumberOfPieces(int32_t InNumberOfPieces); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F6BC
};

// Class /Script/UMG.TileView (Size=0x3D8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369DA04)
class UTileView : public UListView {
public:
    float EntryHeight; // 0x03B8(0x0004)
    float EntryWidth; // 0x03BC(0x0004)
    EListItemAlignment TileAlignment; // 0x03C0(0x0001)
    bool bWrapHorizontalNavigation; // 0x03C1(0x0001)
    uint8_t Pad_00[0x16]; // 0x03C2(0x0016)

    void SetEntryHeight(float NewHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F6FC
    void SetEntryWidth(float NewWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322F73C
};

// Class /Script/UMG.TreeView (Size=0x410, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369DB5C)
class UTreeView : public UListView {
public:
    uint8_t Pad_00[0x10]; // 0x03B8(0x0010)
    FScriptDelegate BP_OnGetItemChildren; // 0x03C8(0x0010)
    FMulticastInlineDelegate BP_OnItemExpansionChanged; // 0x03D8(0x0010)
    uint8_t Pad_01[0x28]; // 0x03E8(0x0028)

    void CollapseAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322F7FC
    void ExpandAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322F83C
    void SetItemExpansion(UObject* Item, bool bExpandItem); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322F87C
};

// Class /Script/UMG.UMGSequencePlayer (Size=0x960, Align=0x8, Flags=0x001000A8, StaticClass=0x128328E0)
class UUMGSequencePlayer : public UObject {
public:
    uint8_t Pad_00[0x4B8]; // 0x0028(0x04B8)
    UWidgetAnimation* Animation; // 0x04E0(0x0008)
    uint8_t Pad_01[0x478]; // 0x04E8(0x0478)

    FName GetUserTag(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1322F93C
    void SetUserTag(FName InUserTag); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1322F97C
};

// Class /Script/UMG.UMGSequenceTickManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x129EB7A4)
class UUMGSequenceTickManager : public UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0028(0x0028)
};

// Class /Script/UMG.UniformGridPanel (Size=0x198, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA144B0)
class UUniformGridPanel : public UPanelWidget {
public:
    uint8_t Pad_00[0xC]; // 0x0170(0x000C)
    float MinDesiredSlotWidth; // 0x017C(0x0004)
    float MinDesiredSlotHeight; // 0x0180(0x0004)
    uint8_t Pad_01[0x14]; // 0x0184(0x0014)

    UUniformGridSlot* AddChildToUniformGrid(UWidget* Content, int32_t InRow, int32_t InColumn); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322F9FC
    void SetMinDesiredSlotHeight(float InMinDesiredSlotHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322FA3C
    void SetMinDesiredSlotWidth(float InMinDesiredSlotWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322FA7C
    void SetSlotPadding(FMargin InSlotPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1322FABC
};

// Class /Script/UMG.UniformGridSlot (Size=0x50, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B27D8)
class UUniformGridSlot : public UPanelSlot {
public:
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0038(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0039(0x0001)
    uint8_t Pad_00[0x2]; // 0x003A(0x0002)
    int32_t Row; // 0x003C(0x0004)
    int32_t Column; // 0x0040(0x0004)
    uint8_t Pad_01[0xC]; // 0x0044(0x000C)

    void SetColumn(int32_t InColumn); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322FAFC
    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322FB3C
    void SetRow(int32_t InRow); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1322FB7C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1322FBBC
};

// Class /Script/UMG.UserListEntry (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1AC46158)
class UUserListEntry : public UInterface {
public:

    void BP_OnEntryReleased(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1322A43C
    void BP_OnItemExpansionChanged(bool bIsExpanded); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1322A47C
    void BP_OnItemSelectionChanged(bool bIsSelected); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1322A4BC
};

// Class /Script/UMG.UserListEntryLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B1DE8)
class UUserListEntryLibrary : public UBlueprintFunctionLibrary {
public:

    UListViewBase* GetOwningListView(TScriptInterface<IUserListEntry> UserListEntry); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x1322A4FC
    bool IsListItemExpanded(TScriptInterface<IUserListEntry> UserListEntry); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x1322A53C
    bool IsListItemSelected(TScriptInterface<IUserListEntry> UserListEntry); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x1322A57C
};

// Class /Script/UMG.UserObjectListEntry (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293BC40)
class UUserObjectListEntry : public UUserListEntry {
public:

    void OnListItemObjectSet(UObject* ListItemObject); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1322A5FC
};

// Class /Script/UMG.UserObjectListEntryLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B1EBC)
class UUserObjectListEntryLibrary : public UBlueprintFunctionLibrary {
public:

    UObject* GetListItemObject(TScriptInterface<IUserObjectListEntry> UserObjectListEntry); // Flags=0x14022401, ParamsSize=0x18, Z_Construct=0x1322A67C
};

// Class /Script/UMG.UserWidget (Size=0x300, Align=0x8, Flags=0x00B010A1, StaticClass=0x89CB804)
// Interfaces: NamedSlotInterface(+0x158)
class UUserWidget : public UWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0158(0x0008)
    FLinearColor ColorAndOpacity; // 0x0160(0x0010)
    FScriptDelegate ColorAndOpacityDelegate; // 0x0170(0x0010)
    FSlateColor ForegroundColor; // 0x0180(0x0028)
    FScriptDelegate ForegroundColorDelegate; // 0x01A8(0x0010)
    FMargin Padding; // 0x01B8(0x0010)
    TArray<UUMGSequencePlayer*> ActiveSequencePlayers; // 0x01C8(0x0010)
    TArray<UUMGSequencePlayer*> StoppedSequencePlayers; // 0x01D8(0x0010)
    FLiteAnimationController LiteAnimationController; // 0x01E8(0x0070)
    TArray<FNamedSlotBinding> NamedSlotBindings; // 0x0258(0x0010)
    UWidgetTree* WidgetTree; // 0x0268(0x0008)
    UWidgetOverlayBakedData* CachedOverlayBakedData; // 0x0270(0x0008)
    UUMGSequenceTickManager* AnimationTickManager; // 0x0278(0x0008)
    int32_t Priority; // 0x0280(0x0004)
    uint8_t bSupportsKeyboardFocus : 1; // 0x0284 (bit 0, mask 0x01)
    uint8_t bIsFocusable : 1; // 0x0284 (bit 1, mask 0x02)
    uint8_t bStopAction : 1; // 0x0284 (bit 2, mask 0x04)
    uint8_t bHasScriptImplementedTick : 1; // 0x0284 (bit 3, mask 0x08)
    uint8_t bHasScriptImplementedPaint : 1; // 0x0284 (bit 4, mask 0x10)
    uint8_t bNeedPrepassWhenAnim : 1; // 0x0284 (bit 5, mask 0x20)
    uint8_t bNeedCheckLatentAction : 1; // 0x0284 (bit 6, mask 0x40)
    uint8_t Pad_01[0xB]; // 0x0285(0x000B)
    EWidgetTickFrequency TickFrequency; // 0x0290(0x0001)
    uint8_t Pad_02[0x7]; // 0x0291(0x0007)
    UInputComponent* InputComponent; // 0x0298(0x0008)
    TArray<FAnimationEventBinding> AnimationCallbacks; // 0x02A0(0x0010)
    uint8_t Pad_03[0x50]; // 0x02B0(0x0050)

    bool AddToPlayerScreen(int32_t ZOrder); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x1322FCBC
    void AddToViewport(int32_t ZOrder); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x1322FCFC
    void BindToAnimationEvent(UWidgetAnimation* Animation, FScriptDelegate Delegate, EWidgetAnimationEvent AnimationEvent, FName UserTag); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1322FD3C
    void BindToAnimationFinished(UWidgetAnimation* Animation, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322FD7C
    void BindToAnimationStarted(UWidgetAnimation* Animation, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1322FDBC
    void CancelLatentActions(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1322FDFC
    void Construct(); // Flags=0x08020808, ParamsSize=0x0, Z_Construct=0x1322FE3C
    void Destruct(); // Flags=0x08020808, ParamsSize=0x0, Z_Construct=0x1322FE7C
    FVector2D GetAlignmentInViewport(); // Flags=0x54820409, ParamsSize=0x8, Z_Construct=0x1322FEBC
    FAnchors GetAnchorsInViewport(); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x1322FEFC
    float GetAnimationCurrentTime(UWidgetAnimation* InAnimation); // Flags=0x54020409, ParamsSize=0x10, Z_Construct=0x1322FF3C
    bool GetIsVisible(); // Flags=0x54020409, ParamsSize=0x1, Z_Construct=0x1322FF7C
    APawn* GetOwningPlayerPawn(); // Flags=0x54020409, ParamsSize=0x8, Z_Construct=0x1322FFBC
    bool IsAnimationPlaying(UWidgetAnimation* InAnimation); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x1322FFFC
    bool IsAnimationPlayingForward(UWidgetAnimation* InAnimation); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x1323003C
    bool IsAnyAnimationPlaying(); // Flags=0x54020409, ParamsSize=0x1, Z_Construct=0x1323007C
    bool IsInViewport(); // Flags=0x54020409, ParamsSize=0x1, Z_Construct=0x132300FC
    bool IsInteractable(); // Flags=0x48020808, ParamsSize=0x1, Z_Construct=0x132300BC
    bool IsListeningForInputAction(FName ActionName); // Flags=0x54080401, ParamsSize=0xC, Z_Construct=0x1323013C
    bool IsPlayingAnimation(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1323017C
    void ListenForInputAction(FName ActionName, TEnumAsByte<EInputEvent> EventType, bool bConsume, FScriptDelegate Callback); // Flags=0x04080401, ParamsSize=0x1C, Z_Construct=0x132301BC
    void OnAddedToFocusPath(FFocusEvent InFocusEvent); // Flags=0x08020808, ParamsSize=0x8, Z_Construct=0x132301FC
    FEventReply OnAnalogValueChanged(FGeometry MyGeometry, FAnalogInputEvent InAnalogInputEvent); // Flags=0x08020800, ParamsSize=0x158, Z_Construct=0x1323023C
    void OnAnimationFinished(UWidgetAnimation* Animation); // Flags=0x08080C08, ParamsSize=0x8, Z_Construct=0x1323027C
    void OnAnimationStarted(UWidgetAnimation* Animation); // Flags=0x08080C08, ParamsSize=0x8, Z_Construct=0x132302BC
    void OnDragCancelled(const FPointerEvent& PointerEvent, UDragDropOperation* Operation); // Flags=0x08420808, ParamsSize=0x78, Z_Construct=0x132302FC
    void OnDragDetected(FGeometry MyGeometry, const FPointerEvent& PointerEvent, UDragDropOperation*& Operation); // Flags=0x08420808, ParamsSize=0xC0, Z_Construct=0x1323033C
    void OnDragEnter(FGeometry MyGeometry, FPointerEvent PointerEvent, UDragDropOperation* Operation); // Flags=0x08020808, ParamsSize=0xC0, Z_Construct=0x1323037C
    void OnDragLeave(FPointerEvent PointerEvent, UDragDropOperation* Operation); // Flags=0x08020808, ParamsSize=0x78, Z_Construct=0x132303BC
    bool OnDragOver(FGeometry MyGeometry, FPointerEvent PointerEvent, UDragDropOperation* Operation); // Flags=0x08020808, ParamsSize=0xC8, Z_Construct=0x132303FC
    bool OnDrop(FGeometry MyGeometry, FPointerEvent PointerEvent, UDragDropOperation* Operation); // Flags=0x08020808, ParamsSize=0xC8, Z_Construct=0x1323043C
    void OnFocusLost(FFocusEvent InFocusEvent); // Flags=0x08020808, ParamsSize=0x8, Z_Construct=0x1323047C
    FEventReply OnFocusReceived(FGeometry MyGeometry, FFocusEvent InFocusEvent); // Flags=0x08020808, ParamsSize=0x120, Z_Construct=0x132304BC
    void OnInitialized(); // Flags=0x08020808, ParamsSize=0x0, Z_Construct=0x132304FC
    FEventReply OnKeyChar(FGeometry MyGeometry, FCharacterEvent InCharacterEvent); // Flags=0x08020808, ParamsSize=0x138, Z_Construct=0x1323053C
    FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent); // Flags=0x08020808, ParamsSize=0x150, Z_Construct=0x1323057C
    FEventReply OnKeyUp(FGeometry MyGeometry, FKeyEvent InKeyEvent); // Flags=0x08020808, ParamsSize=0x150, Z_Construct=0x132305BC
    FEventReply OnMotionDetected(FGeometry MyGeometry, FMotionEvent InMotionEvent); // Flags=0x08020808, ParamsSize=0x160, Z_Construct=0x132305FC
    FEventReply OnMouseButtonDoubleClick(FGeometry InMyGeometry, const FPointerEvent& InMouseEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x1323063C
    FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x1323067C
    FEventReply OnMouseButtonUp(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x132306BC
    void OnMouseCaptureLost(); // Flags=0x08020808, ParamsSize=0x0, Z_Construct=0x132306FC
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0xB8, Z_Construct=0x1323073C
    void OnMouseLeave(const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0x70, Z_Construct=0x1323077C
    FEventReply OnMouseMove(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x132307BC
    FEventReply OnMouseWheel(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x132307FC
    void OnPaint(FPaintContext& Context); // Flags=0x48420808, ParamsSize=0x30, Z_Construct=0x1323083C
    FEventReply OnPreviewKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent); // Flags=0x08020800, ParamsSize=0x150, Z_Construct=0x1323087C
    FEventReply OnPreviewMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x132308BC
    void OnRemovedFromFocusPath(FFocusEvent InFocusEvent); // Flags=0x08020808, ParamsSize=0x8, Z_Construct=0x132308FC
    FEventReply OnTouchEnded(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x1323093C
    FEventReply OnTouchForceChanged(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x1323097C
    FEventReply OnTouchGesture(FGeometry MyGeometry, const FPointerEvent& GestureEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x132309BC
    FEventReply OnTouchMoved(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x132309FC
    FEventReply OnTouchStarted(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Flags=0x08420808, ParamsSize=0x188, Z_Construct=0x13230A3C
    float PauseAnimation(UWidgetAnimation* InAnimation); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x13230A7C
    float PauseAnimationByName(const FName InAnimationName); // Flags=0x04020409, ParamsSize=0xC, Z_Construct=0x13230ABC
    UUMGSequencePlayer* PlayAnimation(UWidgetAnimation* InAnimation, float StartAtTime, int32_t NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed, bool bRestoreState); // Flags=0x04020409, ParamsSize=0x28, Z_Construct=0x13230AFC
    void PlayAnimationByName(FName InAnimationName, float StartAtTime, int32_t NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed, bool bRestoreState); // Flags=0x04020409, ParamsSize=0x1C, Z_Construct=0x13230B3C
    UUMGSequencePlayer* PlayAnimationForward(UWidgetAnimation* InAnimation, float PlaybackSpeed, bool bRestoreState); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x13230B7C
    UUMGSequencePlayer* PlayAnimationReverse(UWidgetAnimation* InAnimation, float PlaybackSpeed, bool bRestoreState); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x13230BBC
    UUMGSequencePlayer* PlayAnimationTimeRange(UWidgetAnimation* InAnimation, float StartAtTime, float EndAtTime, int32_t NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed, bool bRestoreState); // Flags=0x04020409, ParamsSize=0x28, Z_Construct=0x13230BFC
    void PlaySound(USoundBase* SoundToPlay); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x13230C3C
    void PreConstruct(bool IsDesignTime); // Flags=0x08020808, ParamsSize=0x1, Z_Construct=0x13230C7C
    void RegisterInputComponent(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x13230CBC
    void RemoveFromViewport(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x13230CFC
    void ReverseAnimation(UWidgetAnimation* InAnimation); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x13230D3C
    void SetAlignmentInViewport(FVector2D Alignment); // Flags=0x04820409, ParamsSize=0x8, Z_Construct=0x13230D7C
    void SetAnchorsInViewport(FAnchors Anchors); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x13230DBC
    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820409, ParamsSize=0x10, Z_Construct=0x13230DFC
    void SetDesiredSizeInViewport(FVector2D Size); // Flags=0x04820409, ParamsSize=0x8, Z_Construct=0x13230E3C
    void SetForegroundColor(FSlateColor InForegroundColor); // Flags=0x04020409, ParamsSize=0x28, Z_Construct=0x13230E7C
    void SetInputActionBlocking(bool bShouldBlock); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x13230EBC
    void SetInputActionPriority(int32_t NewPriority); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x13230EFC
    void SetNumLoopsToPlay(UWidgetAnimation* InAnimation, int32_t NumLoopsToPlay); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x13230F3C
    void SetOwningPlayer(APlayerController* LocalPlayerController); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x13230F7C
    void SetPadding(FMargin InPadding); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x13230FBC
    void SetPlaybackSpeed(UWidgetAnimation* InAnimation, float PlaybackSpeed); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x13230FFC
    void SetPositionInViewport(FVector2D Position, bool bRemoveDPIScale); // Flags=0x04820409, ParamsSize=0xC, Z_Construct=0x1323103C
    void StopAllAnimations(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323107C
    void StopAnimation(UWidgetAnimation* InAnimation); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132310BC
    void StopAnimationByName(FName InAnimationName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132310FC
    void StopAnimationsAndLatentActions(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1323113C
    void StopListeningForAllInputActions(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x1323117C
    void StopListeningForInputAction(FName ActionName, TEnumAsByte<EInputEvent> EventType); // Flags=0x04080401, ParamsSize=0xC, Z_Construct=0x132311BC
    void Tick(FGeometry MyGeometry, float InDeltaTime); // Flags=0x08020808, ParamsSize=0x4C, Z_Construct=0x132311FC
    void UnbindAllFromAnimationFinished(UWidgetAnimation* Animation); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323123C
    void UnbindAllFromAnimationStarted(UWidgetAnimation* Animation); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323127C
    void UnbindFromAnimationFinished(UWidgetAnimation* Animation, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132312BC
    void UnbindFromAnimationStarted(UWidgetAnimation* Animation, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132312FC
    void UnregisterInputComponent(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x1323133C
};

// Class /Script/UMG.VerticalBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA160A4)
class UVerticalBox : public UPanelWidget {
public:
    uint8_t Pad_00[0xC]; // 0x0170(0x000C)
    TEnumAsByte<EHorizontalAlignment> ContentHorizontalAlignment; // 0x017C(0x0001)
    TEnumAsByte<EVerticalAlignment> ContentVerticalAlignment; // 0x017D(0x0001)
    uint8_t Pad_01[0x12]; // 0x017E(0x0012)

    UVerticalBoxSlot* AddChildToVerticalBox(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323137C
    void SwitchWidgets(UWidget* Content1, UWidget* Content2); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132313BC
    void SwitchWidgetsByIndex(int32_t Index1, int32_t Index2); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132313FC
};

// Class /Script/UMG.VerticalBoxSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B28AC)
class UVerticalBoxSlot : public UPanelSlot {
public:
    FSlateChildSize Size; // 0x0038(0x0008)
    FMargin Padding; // 0x0040(0x0010)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0058(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0059(0x0001)
    uint8_t Pad_01[0x6]; // 0x005A(0x0006)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323143C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323147C
    void SetSize(FSlateChildSize InSize); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132314BC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132314FC
};

// Class /Script/UMG.Viewport (Size=0x1A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B2980)
class UViewport : public UContentWidget {
public:
    uint8_t Pad_00[0x30]; // 0x0170(0x0030)

    FVector GetViewLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x1323153C
    FRotator GetViewRotation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x132315BC
    UWorld* GetViewportWorld(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323157C
    void SetViewLocation(FVector Location); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x132315FC
    void SetViewRotation(FRotator Rotation); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x1323163C
    AActor* Spawn(TSubclassOf<AActor> ActorClass); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323167C
};

// Class /Script/UMG.VisibilityBinding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128B2A54)
class UVisibilityBinding : public UPropertyBinding {
public:

    ESlateVisibility GetValue(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x132316FC
};

// Class /Script/UMG.WidgetAnimation (Size=0x3F8, Align=0x8, Flags=0x008800A4, StaticClass=0x12913984)
class UWidgetAnimation : public UMovieSceneSequence {
public:
    UMovieScene* MovieScene; // 0x03C0(0x0008)
    bool bIgnoreReferenceObjectCache; // 0x03C8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03C9(0x0007)
    TArray<FWidgetAnimationBinding> AnimationBindings; // 0x03D0(0x0010)
    uint8_t AnimationQuality; // 0x03E0(0x0001)
    uint8_t bExported : 1; // 0x03E1 (bit 0, mask 0x01)
    uint8_t bLimitFrameRate : 1; // 0x03E1 (bit 1, mask 0x02)
    bool bLegacyFinishOnStop; // 0x03E2(0x0001)
    uint8_t Pad_01[0x5]; // 0x03E3(0x0005)
    FString DisplayLabel; // 0x03E8(0x0010)

    void BindToAnimationFinished(UUserWidget* Widget, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1323277C
    void BindToAnimationStarted(UUserWidget* Widget, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132327BC
    float GetEndTime(); // Flags=0x54020403, ParamsSize=0x4, Z_Construct=0x132327FC
    float GetStartTime(); // Flags=0x54020403, ParamsSize=0x4, Z_Construct=0x1323283C
    void UnbindAllFromAnimationFinished(UUserWidget* Widget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323287C
    void UnbindAllFromAnimationStarted(UUserWidget* Widget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132328BC
    void UnbindFromAnimationFinished(UUserWidget* Widget, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132328FC
    void UnbindFromAnimationStarted(UUserWidget* Widget, FScriptDelegate Delegate); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1323293C
};

// Class /Script/UMG.WidgetAnimationDelegateBinding (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C16128)
class UWidgetAnimationDelegateBinding : public UDynamicBlueprintBinding {
public:
    TArray<FBlueprintWidgetAnimationDelegateBinding> WidgetAnimationDelegateBindings; // 0x0028(0x0010)
};

// Class /Script/UMG.WidgetAnimationPlayCallbackProxy (Size=0x50, Align=0x8, Flags=0x008800A0, StaticClass=0x128146BC)
class UWidgetAnimationPlayCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate Finished; // 0x0028(0x0010)
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)

    UWidgetAnimationPlayCallbackProxy* CreatePlayAnimationProxyObject(UUMGSequencePlayer*& Result, UUserWidget* Widget, UWidgetAnimation* InAnimation, float StartAtTime, int32_t NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x13232A7C
    UWidgetAnimationPlayCallbackProxy* CreatePlayAnimationTimeRangeProxyObject(UUMGSequencePlayer*& Result, UUserWidget* Widget, UWidgetAnimation* InAnimation, float StartAtTime, float EndAtTime, int32_t NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x13232ABC
};

// Class /Script/UMG.WidgetBinding (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128B2B28)
class UWidgetBinding : public UPropertyBinding {
public:

    UWidget* GetValue(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x13232B3C
};

// Class /Script/UMG.WidgetBlueprintGeneratedClass (Size=0x3D8, Align=0x8, Flags=0x009000A0, StaticClass=0xA19EAC8)
class UWidgetBlueprintGeneratedClass : public UBlueprintGeneratedClass {
public:
    UWidgetTree* WidgetTree; // 0x0380(0x0008)
    uint8_t bClassRequiresNativeTick : 1; // 0x0388 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0389(0x0007)
    TArray<FDelegateRuntimeBinding> Bindings; // 0x0390(0x0010)
    TArray<UWidgetAnimation*> Animations; // 0x03A0(0x0010)
    TArray<FLiteAnimation> LiteAnimations; // 0x03B0(0x0010)
    TArray<FName> NamedSlots; // 0x03C0(0x0010)
    uint8_t bCanBeAddToCluster : 1; // 0x03D0 (bit 0, mask 0x01)
    uint8_t Pad_01[0x7]; // 0x03D1(0x0007)

    void UnloadWidgetTree(bool bSetPackageReload); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13232BFC
};

// Class /Script/UMG.WidgetBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1231C540)
class UWidgetBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void CancelDragDrop(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x13232C3C
    FEventReply CaptureJoystick(FEventReply& Reply, UWidget* CapturingWidget, bool bInAllJoysticks); // Flags=0x14422401, ParamsSize=0x1B0, Z_Construct=0x13232C7C
    FEventReply CaptureMouse(FEventReply& Reply, UWidget* CapturingWidget); // Flags=0x14422401, ParamsSize=0x1A8, Z_Construct=0x13232CBC
    FEventReply ClearUserFocus(FEventReply& Reply, bool bInAllUsers); // Flags=0x14422401, ParamsSize=0x1A8, Z_Construct=0x13232CFC
    UUserWidget* Create(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetType, APlayerController* OwningPlayer); // Flags=0x04022409, ParamsSize=0x20, Z_Construct=0x13232D3C
    UDragDropOperation* CreateDragDropOperation(TSubclassOf<UDragDropOperation> OperationClass); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13232D7C
    FEventReply DetectDrag(FEventReply& Reply, UWidget* WidgetDetectingDrag, FKey DragKey); // Flags=0x14422401, ParamsSize=0x1C0, Z_Construct=0x13232DBC
    FEventReply DetectDragIfPressed(const FPointerEvent& PointerEvent, UWidget* WidgetDetectingDrag, FKey DragKey); // Flags=0x04422401, ParamsSize=0x160, Z_Construct=0x13232DFC
    void DismissAllMenus(); // Flags=0x04022409, ParamsSize=0x0, Z_Construct=0x13232E3C
    void DrawBox(FPaintContext& Context, FVector2D Position, FVector2D Size, USlateBrushAsset* Brush, FLinearColor Tint); // Flags=0x04C22401, ParamsSize=0x58, Z_Construct=0x13232E7C
    void DrawLine(FPaintContext& Context, FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool bAntiAlias, float Thickness); // Flags=0x04C22401, ParamsSize=0x58, Z_Construct=0x13232EBC
    void DrawLines(FPaintContext& Context, const TArray<FVector2D>& Points, FLinearColor Tint, bool bAntiAlias, float Thickness); // Flags=0x04C22401, ParamsSize=0x58, Z_Construct=0x13232EFC
    void DrawText(FPaintContext& Context, FString InString, FVector2D Position, FLinearColor Tint); // Flags=0x04C22401, ParamsSize=0x58, Z_Construct=0x13232F3C
    void DrawTextFormatted(FPaintContext& Context, const FText& Text, FVector2D Position, UFont* Font, int32_t FontSize, FName FontTypeFace, FLinearColor Tint); // Flags=0x04C22401, ParamsSize=0x78, Z_Construct=0x13232F7C
    FEventReply EndDragDrop(FEventReply& Reply); // Flags=0x14422401, ParamsSize=0x1A0, Z_Construct=0x13232FBC
    void GetAllWidgetsOfClass(UObject* WorldContextObject, TArray<UUserWidget*>& FoundWidgets, TSubclassOf<UUserWidget> WidgetClass, bool TopLevelOnly); // Flags=0x04422409, ParamsSize=0x28, Z_Construct=0x13232FFC
    void GetAllWidgetsWithInterface(UObject* WorldContextObject, TArray<UUserWidget*>& FoundWidgets, TSubclassOf<UObject> Interface, bool TopLevelOnly); // Flags=0x04422409, ParamsSize=0x28, Z_Construct=0x1323303C
    UObject* GetBrushResource(const FSlateBrush& Brush); // Flags=0x14422401, ParamsSize=0x98, Z_Construct=0x1323307C
    UMaterialInterface* GetBrushResourceAsMaterial(const FSlateBrush& Brush); // Flags=0x14422401, ParamsSize=0x98, Z_Construct=0x132330BC
    UTexture2D* GetBrushResourceAsTexture2D(const FSlateBrush& Brush); // Flags=0x14422401, ParamsSize=0x98, Z_Construct=0x132330FC
    UDragDropOperation* GetDragDroppingContent(); // Flags=0x14022409, ParamsSize=0x8, Z_Construct=0x1323313C
    UMaterialInstanceDynamic* GetDynamicMaterial(FSlateBrush& Brush); // Flags=0x14422401, ParamsSize=0x98, Z_Construct=0x1323317C
    FInputEvent GetInputEventFromCharacterEvent(const FCharacterEvent& Event); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x132331BC
    FInputEvent GetInputEventFromKeyEvent(const FKeyEvent& Event); // Flags=0x14422401, ParamsSize=0x50, Z_Construct=0x132331FC
    FInputEvent GetInputEventFromNavigationEvent(const FNavigationEvent& Event); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x1323323C
    FInputEvent GetInputEventFromPointerEvent(const FPointerEvent& Event); // Flags=0x14422401, ParamsSize=0x88, Z_Construct=0x1323327C
    FKeyEvent GetKeyEventFromAnalogInputEvent(const FAnalogInputEvent& Event); // Flags=0x14422401, ParamsSize=0x78, Z_Construct=0x132332BC
    void GetSafeZonePadding(UObject* WorldContextObject, FVector4& SafePadding, FVector2D& SafePaddingScale, FVector4& SpillOverPadding); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x132332FC
    FEventReply Handled(); // Flags=0x14022401, ParamsSize=0xD0, Z_Construct=0x1323333C
    bool IsDragDropping(); // Flags=0x14022409, ParamsSize=0x1, Z_Construct=0x1323337C
    FEventReply LockMouse(FEventReply& Reply, UWidget* CapturingWidget); // Flags=0x14422401, ParamsSize=0x1A8, Z_Construct=0x132333BC
    FSlateBrush MakeBrushFromAsset(USlateBrushAsset* BrushAsset); // Flags=0x14022401, ParamsSize=0x98, Z_Construct=0x132333FC
    FSlateBrush MakeBrushFromMaterial(UMaterialInterface* Material, int32_t Width, int32_t Height); // Flags=0x14022401, ParamsSize=0xA0, Z_Construct=0x1323343C
    FSlateBrush MakeBrushFromTexture(UTexture2D* Texture, int32_t Width, int32_t Height); // Flags=0x14022401, ParamsSize=0xA0, Z_Construct=0x1323347C
    FSlateBrush NoResourceBrush(); // Flags=0x14022401, ParamsSize=0x90, Z_Construct=0x132334BC
    void OnGameWindowCloseButtonClickedDelegate__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x0, Z_Construct=0x1294CE60
    FEventReply ReleaseJoystickCapture(FEventReply& Reply, bool bInAllJoysticks); // Flags=0x14422401, ParamsSize=0x1A8, Z_Construct=0x132334FC
    FEventReply ReleaseMouseCapture(FEventReply& Reply); // Flags=0x14422401, ParamsSize=0x1A0, Z_Construct=0x1323353C
    void RestorePreviousWindowTitleBarState(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x1323357C
    void SetBrushResourceToMaterial(FSlateBrush& Brush, UMaterialInterface* Material); // Flags=0x04422401, ParamsSize=0x98, Z_Construct=0x132335BC
    void SetBrushResourceToTexture(FSlateBrush& Brush, UTexture2D* Texture); // Flags=0x04422401, ParamsSize=0x98, Z_Construct=0x132335FC
    void SetColorVisionDeficiencyType(EColorVisionDeficiency Type, float Severity, bool CorrectDeficiency, bool ShowCorrectionWithDeficiency); // Flags=0x04022409, ParamsSize=0xC, Z_Construct=0x1323363C
    void SetFocusToGameViewport(); // Flags=0x04022409, ParamsSize=0x0, Z_Construct=0x1323367C
    bool SetHardwareCursor(UObject* WorldContextObject, TEnumAsByte<EMouseCursor> CursorShape, FName CursorName, FVector2D HotSpot); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x132336BC
    void SetInputMode_GameAndUI(APlayerController* Target, UWidget* InWidgetToFocus, bool bLockMouseToViewport, bool bHideCursorDuringCapture); // Flags=0x04022409, ParamsSize=0x18, Z_Construct=0x132336FC
    void SetInputMode_GameAndUIEx(APlayerController* PlayerController, UWidget* InWidgetToFocus, EMouseLockMode InMouseLockMode, bool bHideCursorDuringCapture); // Flags=0x04022409, ParamsSize=0x18, Z_Construct=0x1323373C
    void SetInputMode_GameOnly(APlayerController* PlayerController); // Flags=0x04022409, ParamsSize=0x8, Z_Construct=0x1323377C
    void SetInputMode_UIOnly(APlayerController* Target, UWidget* InWidgetToFocus, bool bLockMouseToViewport); // Flags=0x04022409, ParamsSize=0x18, Z_Construct=0x132337BC
    void SetInputMode_UIOnlyEx(APlayerController* PlayerController, UWidget* InWidgetToFocus, EMouseLockMode InMouseLockMode); // Flags=0x04022409, ParamsSize=0x18, Z_Construct=0x132337FC
    FEventReply SetMousePosition(FEventReply& Reply, FVector2D NewMousePosition); // Flags=0x14C22401, ParamsSize=0x1A8, Z_Construct=0x1323383C
    FEventReply SetUserFocus(FEventReply& Reply, UWidget* FocusWidget, bool bInAllUsers); // Flags=0x14422401, ParamsSize=0x1B0, Z_Construct=0x1323387C
    void SetWindowTitleBarCloseButtonActive(bool bActive); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x132338BC
    void SetWindowTitleBarOnCloseClickedDelegate(FScriptDelegate Delegate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x132338FC
    void SetWindowTitleBarState(UWidget* TitleBarContent, EWindowTitleBarMode Mode, bool bTitleBarDragEnabled, bool bWindowButtonsVisible, bool bTitleBarVisible); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1323393C
    FEventReply Unhandled(); // Flags=0x14022401, ParamsSize=0xD0, Z_Construct=0x1323397C
    FEventReply UnlockMouse(FEventReply& Reply); // Flags=0x14422401, ParamsSize=0x1A0, Z_Construct=0x132339BC
};

// Class /Script/UMG.WidgetComponent (Size=0x850, Align=0x10, Flags=0x00B010A4, StaticClass=0x15AEE258)
class UWidgetComponent : public UMeshComponent {
public:
    FIntPoint DrawSize; // 0x0720(0x0008)
    bool bManuallyRedraw; // 0x0728(0x0001)
    bool bRedrawRequested; // 0x0729(0x0001)
    uint8_t Pad_00[0x2]; // 0x072A(0x0002)
    float RedrawTime; // 0x072C(0x0004)
    uint8_t Pad_01[0x8]; // 0x0730(0x0008)
    FIntPoint CurrentDrawSize; // 0x0738(0x0008)
    bool bDrawAtDesiredSize; // 0x0740(0x0001)
    bool bUseRTScale; // 0x0741(0x0001)
    uint8_t Pad_02[0x6]; // 0x0742(0x0006)
    TArray<FRTScaleDistanceFactorPair> ScaleDistanceFactorPairs; // 0x0748(0x0010)
    FVector2D Pivot; // 0x0758(0x0008)
    bool bReceiveHardwareInput; // 0x0760(0x0001)
    bool bWindowFocusable; // 0x0761(0x0001)
    EWindowVisibility WindowVisibility; // 0x0762(0x0001)
    bool bShowWidgetInEditor; // 0x0763(0x0001)
    bool bApplyGammaCorrection; // 0x0764(0x0001)
    uint8_t Pad_03[0x3]; // 0x0765(0x0003)
    ULocalPlayer* OwnerPlayer; // 0x0768(0x0008)
    FLinearColor BackgroundColor; // 0x0770(0x0010)
    FLinearColor TintColorAndOpacity; // 0x0780(0x0010)
    float OpacityFromTexture; // 0x0790(0x0004)
    EWidgetBlendMode BlendMode; // 0x0794(0x0001)
    bool bIsTwoSided; // 0x0795(0x0001)
    bool TickWhenOffscreen; // 0x0796(0x0001)
    uint8_t Pad_04[0x1]; // 0x0797(0x0001)
    UUserWidget* Widget; // 0x0798(0x0008)
    uint8_t Pad_05[0x20]; // 0x07A0(0x0020)
    UBodySetup* BodySetup; // 0x07C0(0x0008)
    UMaterialInterface* TranslucentMaterial; // 0x07C8(0x0008)
    UMaterialInterface* TranslucentMaterial_OneSided; // 0x07D0(0x0008)
    UMaterialInterface* OpaqueMaterial; // 0x07D8(0x0008)
    UMaterialInterface* OpaqueMaterial_OneSided; // 0x07E0(0x0008)
    UMaterialInterface* MaskedMaterial; // 0x07E8(0x0008)
    UMaterialInterface* MaskedMaterial_OneSided; // 0x07F0(0x0008)
    UTextureRenderTarget2D* RenderTarget; // 0x07F8(0x0008)
    UMaterialInstanceDynamic* MaterialInstance; // 0x0800(0x0008)
    bool bAddedToScreen; // 0x0808(0x0001)
    bool bEditTimeUsable; // 0x0809(0x0001)
    uint8_t Pad_06[0x2]; // 0x080A(0x0002)
    FName SharedLayerName; // 0x080C(0x0008)
    int32_t LayerZOrder; // 0x0814(0x0004)
    EWidgetGeometryMode GeometryMode; // 0x0818(0x0001)
    uint8_t Pad_07[0x3]; // 0x0819(0x0003)
    float CylinderArcAngle; // 0x081C(0x0004)
    uint8_t Pad_08[0x30]; // 0x0820(0x0030)

    FVector2D GetCurrentDrawSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x13233AFC
    float GetCylinderArcAngle(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13233B3C
    bool GetDrawAtDesiredSize(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233B7C
    FVector2D GetDrawSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x13233BBC
    EWidgetGeometryMode GetGeometryMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233BFC
    bool GetManuallyRedraw(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233C3C
    UMaterialInstanceDynamic* GetMaterialInstance(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13233C7C
    ULocalPlayer* GetOwnerPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13233CBC
    FVector2D GetPivot(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x13233CFC
    float GetRedrawTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13233D3C
    UTextureRenderTarget2D* GetRenderTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13233D7C
    bool GetTickWhenOffscreen(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233DBC
    bool GetTwoSided(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233DFC
    UUserWidget* GetUserWidgetObject(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13233E3C
    EWidgetSpace GetWidgetSpace(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233E7C
    bool GetWindowFocusable(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233EBC
    EWindowVisibility GetWindowVisiblility(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13233EFC
    void RequestRedraw(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x13233F3C
    void SetBackgroundColor(const FLinearColor NewBackgroundColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x13233F7C
    void SetCylinderArcAngle(const float InCylinderArcAngle); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13233FBC
    void SetDrawAtDesiredSize(bool bInDrawAtDesiredSize); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13233FFC
    void SetDrawSize(FVector2D Size); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1323403C
    void SetGeometryMode(EWidgetGeometryMode InGeometryMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323407C
    void SetManuallyRedraw(bool bUseManualRedraw); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132340BC
    void SetOwnerPlayer(ULocalPlayer* LocalPlayer); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132340FC
    void SetPivot(const FVector2D& InPivot); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x1323413C
    void SetRedrawTime(float InRedrawTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1323417C
    void SetTickWhenOffscreen(const bool bWantTickWhenOffscreen); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132341BC
    void SetTintColorAndOpacity(const FLinearColor NewTintColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x132341FC
    void SetTwoSided(const bool bWantTwoSided); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323423C
    void SetWidget(UUserWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1323427C
    void SetWidgetSpace(EWidgetSpace NewSpace); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132342BC
    void SetWindowFocusable(bool bInWindowFocusable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132342FC
    void SetWindowVisibility(EWindowVisibility InVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323433C
};

// Class /Script/UMG.WidgetComponent3DUI (Size=0x9C0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12913A5C)
class UWidgetComponent3DUI : public UMeshComponent {
public:
    FVector2D DrawSize; // 0x0720(0x0008)
    uint8_t Pad_00[0x10]; // 0x0728(0x0010)
    bool bReceiveHardwareInput; // 0x0738(0x0001)
    uint8_t Pad_01[0x7]; // 0x0739(0x0007)
    ULocalPlayer* OwnerPlayer; // 0x0740(0x0008)
    UUserWidget* Widget; // 0x0748(0x0008)
    UBodySetup* BodySetup; // 0x0750(0x0008)
    uint8_t Pad_02[0x38]; // 0x0758(0x0038)
    TArray<UUserWidget*> WidgetsWaitingToAdd; // 0x0790(0x0010)
    TArray<UUserWidget*> WidgetsWaitingToRemove; // 0x07A0(0x0010)
    TArray<UUserWidget*> HasAddedWidgets; // 0x07B0(0x0010)
    uint8_t Pad_03[0x60]; // 0x07C0(0x0060)
    float DpiScale; // 0x0820(0x0004)
    uint8_t Pad_04[0x4]; // 0x0824(0x0004)
    TSoftClassPtr<UUserWidget> SoftWidgetClassRef; // 0x0828(0x0028)
    FLinearColor ColorFactor; // 0x0850(0x0010)
    bool bManuallyCreate; // 0x0860(0x0001)
    bool bIsDraw; // 0x0861(0x0001)
    uint8_t Pad_05[0x2]; // 0x0862(0x0002)
    float JitterYPercent; // 0x0864(0x0004)
    float JitterStrength; // 0x0868(0x0004)
    float ColorJitterStrength; // 0x086C(0x0004)
    float JitterPosOffsetFactor; // 0x0870(0x0004)
    float JitterPosOffset; // 0x0874(0x0004)
    float SurfaceRadius; // 0x0878(0x0004)
    float SurfaceTriangleMaxWidth; // 0x087C(0x0004)
    bool BumpOut; // 0x0880(0x0001)
    uint8_t Pad_06[0x13F]; // 0x0881(0x013F)

    void AddToViewport(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x132343BC
    FVector2D GetDrawSize(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x132343FC
    ULocalPlayer* GetOwnerPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323443C
    UUserWidget* GetUserWidgetObject(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1323447C
    void Hide(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132344BC
    void RemoveFromParent(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x132344FC
    void SetIsDraw(bool InIsDraw); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323453C
    void SetOwnerPlayer(ULocalPlayer* LocalPlayer); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1323457C
    void SetWidget(UUserWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x132345BC
    void Show(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132345FC
};

// Class /Script/UMG.WidgetInteractionComponent (Size=0x430, Align=0x10, Flags=0x00B000A4, StaticClass=0x12913B34)
class UWidgetInteractionComponent : public USceneComponent {
public:
    FMulticastInlineDelegate OnHoveredWidgetChanged; // 0x0240(0x0010)
    uint8_t Pad_00[0x10]; // 0x0250(0x0010)
    int32_t VirtualUserIndex; // 0x0260(0x0004)
    float PointerIndex; // 0x0264(0x0004)
    TEnumAsByte<ECollisionChannel> TraceChannel; // 0x0268(0x0001)
    uint8_t Pad_01[0x3]; // 0x0269(0x0003)
    float InteractionDistance; // 0x026C(0x0004)
    EWidgetInteractionSource InteractionSource; // 0x0270(0x0001)
    bool bEnableHitTesting; // 0x0271(0x0001)
    bool bShowDebug; // 0x0272(0x0001)
    uint8_t Pad_02[0x1]; // 0x0273(0x0001)
    FLinearColor DebugColor; // 0x0274(0x0010)
    uint8_t Pad_03[0x7C]; // 0x0284(0x007C)
    FHitResult CustomHitResult; // 0x0300(0x0088)
    FVector2D LocalHitLocation; // 0x0388(0x0008)
    FVector2D LastLocalHitLocation; // 0x0390(0x0008)
    UWidgetComponent* HoveredWidgetComponent; // 0x0398(0x0008)
    FHitResult LastHitResult; // 0x03A0(0x0088)
    bool bIsHoveredWidgetInteractable; // 0x0428(0x0001)
    bool bIsHoveredWidgetFocusable; // 0x0429(0x0001)
    bool bIsHoveredWidgetHitTestVisible; // 0x042A(0x0001)
    uint8_t Pad_04[0x5]; // 0x042B(0x0005)

    FVector2D Get2DHitLocation(); // Flags=0x54820401, ParamsSize=0x8, Z_Construct=0x132346BC
    UWidgetComponent* GetHoveredWidgetComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132346FC
    FHitResult GetLastHitResult(); // Flags=0x54020401, ParamsSize=0x88, Z_Construct=0x1323473C
    bool IsOverFocusableWidget(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1323477C
    bool IsOverHitTestVisibleWidget(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132347BC
    bool IsOverInteractableWidget(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x132347FC
    bool PressAndReleaseKey(FKey Key); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x1323483C
    bool PressKey(FKey Key, bool bRepeat); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x1323487C
    void PressPointerKey(FKey Key); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x132348BC
    bool ReleaseKey(FKey Key); // Flags=0x04020400, ParamsSize=0x20, Z_Construct=0x132348FC
    void ReleasePointerKey(FKey Key); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x1323493C
    void ScrollWheel(float ScrollDelta); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1323497C
    bool SendKeyChar(FString Characters, bool bRepeat); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x132349BC
    void SetCustomHitResult(const FHitResult& HitResult); // Flags=0x04420401, ParamsSize=0x88, Z_Construct=0x132349FC
    void SetFocus(UWidget* FocusWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13234A3C
};

// Class /Script/UMG.WidgetLayoutLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128B2BFC)
class UWidgetLayoutLibrary : public UBlueprintFunctionLibrary {
public:

    FVector2D GetMousePositionOnPlatform(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x13234A7C
    FVector2D GetMousePositionOnViewport(UObject* WorldContextObject); // Flags=0x04822401, ParamsSize=0x10, Z_Construct=0x13234ABC
    bool GetMousePositionScaledByDPI(APlayerController* Player, float& LocationX, float& LocationY); // Flags=0x14422409, ParamsSize=0x18, Z_Construct=0x13234AFC
    FGeometry GetPlayerScreenWidgetGeometry(APlayerController* PlayerController); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x13234B3C
    float GetViewportScale(UObject* WorldContextObject); // Flags=0x14022409, ParamsSize=0x10, Z_Construct=0x13234B7C
    FVector2D GetViewportSize(UObject* WorldContextObject); // Flags=0x14822409, ParamsSize=0x10, Z_Construct=0x13234BBC
    FGeometry GetViewportWidgetGeometry(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x13234BFC
    bool ProjectWorldLocationToWidgetPosition(APlayerController* PlayerController, FVector WorldLocation, FVector2D& ScreenPosition); // Flags=0x14C22409, ParamsSize=0x20, Z_Construct=0x13234C3C
    void RemoveAllWidgets(UObject* WorldContextObject); // Flags=0x04022409, ParamsSize=0x8, Z_Construct=0x13234C7C
    UBorderSlot* SlotAsBorderSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234CBC
    UCanvasPanelSlot* SlotAsCanvasSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234CFC
    UGridSlot* SlotAsGridSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234D3C
    UHorizontalBoxSlot* SlotAsHorizontalBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234D7C
    UOverlaySlot* SlotAsOverlaySlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234DBC
    USafeZoneSlot* SlotAsSafeBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234DFC
    UScaleBoxSlot* SlotAsScaleBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234E3C
    UScrollBoxSlot* SlotAsScrollBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234E7C
    USizeBoxSlot* SlotAsSizeBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234EBC
    UUniformGridSlot* SlotAsUniformGridSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234EFC
    UVerticalBoxSlot* SlotAsVerticalBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234F3C
    UWidgetSwitcherSlot* SlotAsWidgetSwitcherSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234F7C
    UWrapBoxSlot* SlotAsWrapBoxSlot(UWidget* Widget); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13234FBC
};

// Class /Script/UMG.WidgetNavigation (Size=0x100, Align=0x8, Flags=0x009000A0, StaticClass=0x1282252C)
class UWidgetNavigation : public UObject {
public:
    FWidgetNavigationData Up; // 0x0028(0x0024)
    FWidgetNavigationData Down; // 0x004C(0x0024)
    FWidgetNavigationData Left; // 0x0070(0x0024)
    FWidgetNavigationData Right; // 0x0094(0x0024)
    FWidgetNavigationData Next; // 0x00B8(0x0024)
    FWidgetNavigationData Previous; // 0x00DC(0x0024)
};

// Class /Script/UMG.WidgetOverlayBakedData (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12C7B120)
class UWidgetOverlayBakedData : public UDataAsset {
public:
    TSoftClassPtr<UUserWidget> SourceOverlayBase; // 0x0030(0x0028)
    UWidgetTree* WidgetTree; // 0x0058(0x0008)
    TArray<FWidgetOverlayCDOVariableOverride> CDOVariableOverrides; // 0x0060(0x0010)
    TArray<UWidgetAnimation*> Animations; // 0x0070(0x0010)
    TArray<FLiteAnimation> LiteAnimations; // 0x0080(0x0010)
    FDateTime BakedAt; // 0x0090(0x0008)
};

// Class /Script/UMG.WidgetOverlaySettings (Size=0x58, Align=0x8, Flags=0x001000A6, StaticClass=0x12C7B1D4)
class UWidgetOverlaySettings : public UDeveloperSettings {
public:
    TArray<TSoftObjectPtr<UDataTable>> OverlayMappingTables; // 0x0038(0x0010)
    TArray<FString> AdditionalBlacklistedProperties; // 0x0048(0x0010)
};

// Class /Script/UMG.WidgetSwitcher (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x91B4930)
class UWidgetSwitcher : public UPanelWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)

    UWidget* GetActiveWidget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132352FC
    int32_t GetActiveWidgetIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1323533C
    int32_t GetNumWidgets(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1323537C
    UWidget* GetWidgetAtIndex(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x132353BC
    void SetActiveWidget(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x132353FC
    void SetActiveWidgetIndex(int32_t Index); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1323543C
};

// Class /Script/UMG.WidgetSwitcherSlot (Size=0x58, Align=0x8, Flags=0x00B000A0, StaticClass=0x1273CC58)
class UWidgetSwitcherSlot : public UPanelSlot {
public:
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    FMargin Padding; // 0x0040(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0050(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0051(0x0001)
    uint8_t Pad_01[0x6]; // 0x0052(0x0006)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323547C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132354BC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132354FC
};

// Class /Script/UMG.WidgetTree (Size=0x30, Align=0x8, Flags=0x009000A0, StaticClass=0x1297CD90)
class UWidgetTree : public UObject {
public:
    UWidget* RootWidget; // 0x0028(0x0008)
};

// Class /Script/UMG.WindowTitleBarArea (Size=0x188, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B2CD0)
class UWindowTitleBarArea : public UContentWidget {
public:
    uint8_t Pad_00[0x18]; // 0x0170(0x0018)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323557C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132355BC
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132355FC
};

// Class /Script/UMG.WindowTitleBarAreaSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B2DA4)
class UWindowTitleBarAreaSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0048(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0049(0x0001)
    uint8_t Pad_00[0x16]; // 0x004A(0x0016)

    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323563C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323567C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132356BC
};

// Class /Script/UMG.WrapBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA169EC)
class UWrapBox : public UPanelWidget {
public:
    uint8_t Pad_00[0x4]; // 0x0170(0x0004)
    float WrapWidth; // 0x0174(0x0004)
    bool bExplicitWrapWidth; // 0x0178(0x0001)
    uint8_t Pad_01[0x17]; // 0x0179(0x0017)

    UWrapBoxSlot* AddChildToWrapBox(UWidget* Content); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132356FC
    void SetInnerSlotPadding(FVector2D InPadding); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x1323573C
};

// Class /Script/UMG.WrapBoxSlot (Size=0x60, Align=0x8, Flags=0x00B000A0, StaticClass=0x128B2E78)
class UWrapBoxSlot : public UPanelSlot {
public:
    FMargin Padding; // 0x0038(0x0010)
    bool bFillEmptySpace; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    float FillSpanWhenLessThan; // 0x004C(0x0004)
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0050(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0051(0x0001)
    uint8_t Pad_01[0xE]; // 0x0052(0x000E)

    void SetFillEmptySpace(bool InbFillEmptySpace); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323577C
    void SetFillSpanWhenLessThan(float InFillSpanWhenLessThan); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132357BC
    void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132357FC
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1323583C
    void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1323587C
};

} // namespace SDK
