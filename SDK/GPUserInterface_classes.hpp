#pragma once
// Package: /Script/GPUserInterface
#include "BasicTypes.hpp"
#include "GPUserInterface_structs.hpp"

namespace SDK {

class AActor;
class UBackgroundBlur;
class UBinkMediaPlayer;
class UBlueprintFunctionLibrary;
class UBorder;
class UButton;
class UCDNIconDownManager;
class UCanvasPanel;
class UCanvasPanelSlot;
class UCheckBox;
class UComboBoxString;
class UComputeTextBlock;
class UContentWidget;
class UCurveFloat;
class UCurveVector;
class UDataTable;
class UEditableText;
class UEditableTextBox;
class UExpandableArea;
class UGPSubsystemBase;
class UGameInstanceSubsystem;
class UGridPanel;
class UHorizontalBox;
class UImage;
class UInvalidationBox;
class UListView;
class ULuaUIBaseView;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMenuAnchor;
class UMultiLineEditableText;
class UMultiLineEditableTextBox;
class UNamedSlot;
class UObject;
class UOverlay;
class UPanelSlot;
class UPanelWidget;
class UProgressBar;
class URadialImage;
class URetainerBox;
class URichTextBlock;
class URuntimeFilesDownloaderProxy;
class USafeZone;
class UScaleBox;
class UScrollBox;
class UScrollGridBox;
class USizeBox;
class USlateWidgetStyleContainerBase;
class USlider;
class USpacer;
class USpinBox;
class USpineWidget;
class UTextBlock;
class UTexture2D;
class UTileView;
class UTreeView;
class UUniformGridPanel;
class UUserWidget;
class UVerticalBox;
class UWaterfallScrollView;
class UWaterfallScrollViewV2;
class UWidget;
class UWidgetAnimation;
class UWidgetSwitcher;
class UWrapBox;
struct FAdaptiveCurveSamplingResult;
struct FAnchorData;
struct FDFBrushButtonStateStyle;
struct FDFBrushCheckStateStyle;
struct FDFButtonStateStyle;
struct FDFChartMarkerEntry;
struct FDFCommonButtonStyle;
struct FDFCommonCheckButtonStyle;
struct FDFCommonPopWindowStyle;
struct FDFCommonTabContent;
struct FDFCommonTabGroupContent;
struct FDFComputeTextStyle;
struct FDFMarkerAdaptChildConfig;
struct FDFRichTextBlockButtonStateStyle;
struct FDFRichTextBlockCheckStateStyle;
struct FDFRichTextConfigStyle;
struct FDFRichTextStyle;
struct FDFScrollBarStyle;
struct FDFScrollInertialGlideConfig;
struct FDFTextBlockButtonStateStyle;
struct FDFTextBlockCheckStateStyle;
struct FDFTextStyle;
struct FDropDownItemData;
struct FFocusEvent;
struct FGPLoadedAssetRecord;
struct FGeometry;
struct FIntPoint;
struct FKey;
struct FLatentActionInfo;
struct FLinearColor;
struct FMargin;
struct FPlatformCanvasPos;
struct FPlatformColor;
struct FPlatformInputTypeVisibility;
struct FPlatformVisibility;
struct FPointerEvent;
struct FProgressBarStyle;
struct FScrollBarStyle;
struct FScrollBoxStyle;
struct FSlateBrush;
struct FSlateColor;
struct FSliderStyle;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTimerHandle;
struct FVector2D;
struct FVector4;
struct FWaitingInfo;
struct FWidgetTransform;
enum class CdnDownResult : uint8_t;
enum class DownloadResult : uint8_t;
enum class EBackgroundStretchType : uint8_t;
enum class EButtonClickMethod : uint8_t;
enum class EButtonHoverAnimType : uint8_t;
enum class EButtonPressMethod : uint8_t;
enum class EButtonState : uint8_t;
enum class EButtonTouchMethod : uint8_t;
enum class ECarouselV2Curve : uint8_t;
enum class ECarouselV2ScrollDirection : uint8_t;
enum class ECheckButtonHoverAnimType : uint8_t;
enum class ECheckButtonState : uint8_t;
enum class EConsumeMouseWheel : uint8_t;
enum class EDFButtonPresetStyleType : uint8_t;
enum class EDFChartAxisOrientation : uint8_t;
enum class EDFCheckButtonPresetStyleType : uint8_t;
enum class EDFCommonPopWindowStyleType : uint8_t;
enum class EDFDefaultScrollBarType : uint8_t;
enum class EDFDefaultScrollBoxType : uint8_t;
enum class EDFMarkerAdaptDirectionType : uint8_t;
enum class EDFTextPlatformType : uint8_t;
enum class EDescendantScrollDestination : uint8_t;
enum class EFilterStateType : uint8_t;
enum class EFlowAnimType : uint8_t;
enum class EFocusCause : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPUIFocusEffectType : uint8_t;
enum class EHorizontalAlignment : uint8_t;
enum class ELuaUILayer : uint8_t;
enum class EOrientation : uint8_t;
enum class EScrollDirectionMode : uint8_t;
enum class ESizeMode : uint8_t;
enum class ESlateBrushTileType : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class ETabType : uint8_t;
enum class ETextChecked : uint8_t;
enum class ETextCommit : uint8_t;
enum class ETextJustify : uint8_t;
enum class ETipsAnchorSpace : uint8_t;
enum class ETipsAttachMode : uint8_t;
enum class ETipsConstrainAxis : uint8_t;
enum class ETipsConstrainMode : uint8_t;
enum class ETipsDirection : uint8_t;
enum class ETipsTriggerEventMode : uint8_t;
enum class ETipsTriggerReason : uint8_t;
enum class EUMGSequencePlayMode : uint8_t;
enum class EVerticalAlignment : uint8_t;
enum class EVirtualKeyboardDismissAction : uint8_t;
enum class EVirtualKeyboardType : uint8_t;
enum class EWorkingState : uint8_t;

// Class /Script/GPUserInterface.CurveSamplerBase (Size=0x40, Align=0x8, Flags=0x001000A1, StaticClass=0xCA075D8)
class UCurveSamplerBase : public UObject {
public:
    bool bDirty; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TArray<FVector2D> ControlPoints; // 0x0030(0x0010)

    TArray<FVector2D> GetControlPoints(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F32A7C
    void RebuildCache(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F32ABC
    FVector2D SampleCurve(float CPIdx); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F32AFC
    TArray<FVector2D> SampleCurveBatch(const TArray<float>& CPIdx); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12F32B3C
    void SetControlPoints(const TArray<FVector2D>& InControlPoints); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F32B7C
};

// Class /Script/GPUserInterface.AdaptiveCurveSamplerProxy (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128557B4)
class UAdaptiveCurveSamplerProxy : public UCurveSamplerBase {
public:
    UCurveSamplerBase* InnerSampler; // 0x0040(0x0008)
    float MaxAngleDeg; // 0x0048(0x0004)
    float MinPointDistance; // 0x004C(0x0004)
    float MaxPointDistance; // 0x0050(0x0004)
    float StartingInterval; // 0x0054(0x0004)
    float StepUpFactor; // 0x0058(0x0004)
    float StepDownFactor; // 0x005C(0x0004)

    FAdaptiveCurveSamplingResult AdaptiveSampleRange(float FromCPIdx, float ToCPIdx); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12F32DFC
    UCurveSamplerBase* GetSampler(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F32E3C
    FAdaptiveCurveSamplingResult NonAdaptiveSampleRange(float FromCPIdx, float ToCPIdx, float Interval); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F32E7C
    void SetSampler(UCurveSamplerBase* InSampler); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F32EBC
};

// Class /Script/GPUserInterface.BezierSampler (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x128BC678)
class UBezierSampler : public UCurveSamplerBase {
public:
};

// Class /Script/GPUserInterface.CatmullRomSampler (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12723C38)
class UCatmullRomSampler : public UCurveSamplerBase {
public:
    float Epsilon; // 0x0040(0x0004)
    float Alpha; // 0x0044(0x0004)
    bool bCreateMirrorStartEnd; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
    TArray<FVector2D> ProcessedCP; // 0x0050(0x0010)
    TArray<float> T; // 0x0060(0x0010)

    float GetAlpha(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F32C7C
    bool GetCreateMirrorStartEnd(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F32CBC
    float GetEpsilon(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F32CFC
    void SetAlpha(float InAlpha); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F32D3C
    void SetCreateMirrorStartEnd(bool bInCreateMirrorStartEnd); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F32D7C
    void SetEpsilon(float InEpsilon); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F32DBC
};

// Class /Script/GPUserInterface.CommonTextScrollStyle (Size=0x48, Align=0x8, Flags=0x001000A1, StaticClass=0x12BC8A74)
class UCommonTextScrollStyle : public UObject {
public:
    float Speed; // 0x0028(0x0004)
    float StartDelay; // 0x002C(0x0004)
    float EndDelay; // 0x0030(0x0004)
    float FadeInDelay; // 0x0034(0x0004)
    float FadeOutDelay; // 0x0038(0x0004)
    float startOffset; // 0x003C(0x0004)
    float stopOffset; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// Class /Script/GPUserInterface.CurveSamplerHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12855888)
class UCurveSamplerHelper : public UBlueprintFunctionLibrary {
public:

    UAdaptiveCurveSamplerProxy* CreateAdaptiveCurveSamplerProxy(UCurveSamplerBase* InnerSampler); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F32EFC
    UBezierSampler* CreateBezierSampler(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F32F3C
    UCatmullRomSampler* CreateCatmullRomSampler(float Alpha); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F32F7C
};

// Class /Script/GPUserInterface.DFAspectRatioBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8864)
class UDFAspectRatioBox : public UContentWidget {
public:
    uint8_t Pad_00[0x4]; // 0x0170(0x0004)
    FIntPoint MinRatio; // 0x0174(0x0008)
    uint8_t bUseMaxRatio : 1; // 0x017C (bit 0, mask 0x01)
    uint8_t bUseMinRatio : 1; // 0x017C (bit 1, mask 0x02)
    uint8_t bViewportSpace : 1; // 0x017C (bit 2, mask 0x04)
    uint8_t bHDOnly : 1; // 0x017C (bit 3, mask 0x08)
    uint8_t Pad_01[0x13]; // 0x017D(0x0013)
};

// Class /Script/GPUserInterface.DFAspectRatioBoxSlot (Size=0x50, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC87B4)
class UDFAspectRatioBoxSlot : public UPanelSlot {
public:
    TEnumAsByte<EHorizontalAlignment> HorizontalAlignment; // 0x0038(0x0001)
    TEnumAsByte<EVerticalAlignment> VerticalAlignment; // 0x0039(0x0001)
    uint8_t Pad_00[0x16]; // 0x003A(0x0016)
};

// Class /Script/GPUserInterface.DFBackgroundBlur (Size=0x300, Align=0x8, Flags=0x00B000A0, StaticClass=0x12854084)
class UDFBackgroundBlur : public UBackgroundBlur {
public:
    int32_t LowQualityFallbackBrushIndex; // 0x02E0(0x0004)
    float Delay_RefreshCacheBlurRT; // 0x02E4(0x0004)
    bool bUseBlurRotation; // 0x02E8(0x0001)
    bool bEnableBlur; // 0x02E9(0x0001)
    uint8_t Pad_00[0x2]; // 0x02EA(0x0002)
    int32_t LayerId; // 0x02EC(0x0004)
    uint8_t Pad_01[0x10]; // 0x02F0(0x0010)

    void RefreshCacheBlurRT(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2BE3C
};

// Class /Script/GPUserInterface.DFBackgroundBox (Size=0x188, Align=0x8, Flags=0x00B000A0, StaticClass=0x12854158)
class UDFBackgroundBox : public UContentWidget {
public:
    uint8_t Pad_00[0x4]; // 0x0170(0x0004)
    EBackgroundStretchType StretchHD; // 0x0174(0x0001)
    EBackgroundStretchType StretchMobile; // 0x0175(0x0001)
    uint8_t Pad_01[0x12]; // 0x0176(0x0012)

    void SetContentSize(const FIntPoint& InSize); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x12F2BEBC
    void SetStretch(EBackgroundStretchType InStretch); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2BEFC
};

// Class /Script/GPUserInterface.DFBackgroundBoxSlot (Size=0x48, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C52D10)
class UDFBackgroundBoxSlot : public UPanelSlot {
public:
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
};

// Class /Script/GPUserInterface.DFUserWidgetBase (Size=0x368, Align=0x8, Flags=0x00B010A0, StaticClass=0xC9F52B4)
class UDFUserWidgetBase : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    FString SuffixThemeID; // 0x0308(0x0010)
    bool bAutoApplyThemeID; // 0x0318(0x0001)
    EFlowAnimType FlowAnimType; // 0x0319(0x0001)
    bool bMuteWhenDisableStyle; // 0x031A(0x0001)
    uint8_t Pad_01[0x5]; // 0x031B(0x0005)
    FMulticastInlineDelegate OnEnableStyleChanged; // 0x0320(0x0010)
    FMulticastInlineDelegate OnThemeIDChanged; // 0x0330(0x0010)
    uint8_t Pad_02[0x28]; // 0x0340(0x0028)

    bool GetActivatedState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F3797C
    void OnHide(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F379BC
    void OnHideBegin(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F379FC
    void OnSetThemeIDChanged(FString InThemeID); // Flags=0x08020808, ParamsSize=0x10, Z_Construct=0x12F37A3C
    void OnShow(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F37A7C
    void OnShowBegin(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F37ABC
    void PlayAutoAnimation(FString AnimationName, int32_t NumberOfLoops, TEnumAsByte<EUMGSequencePlayMode> PlayMode, bool bJumpToEnd); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F37AFC
    void StopAutoAnimation(FString AnimationName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F37B3C
};

// Class /Script/GPUserInterface.DFBidirectionalSlider (Size=0x978, Align=0x8, Flags=0x00B010A0, StaticClass=0x1285422C)
class UDFBidirectionalSlider : public UDFUserWidgetBase {
public:
    UDFSlider* SliderLeft; // 0x0368(0x0008)
    UDFSlider* SliderRight; // 0x0370(0x0008)
    UDFProgressBar* ProgressBar; // 0x0378(0x0008)
    float SliderBarWidth; // 0x0380(0x0004)
    float LeftValue; // 0x0384(0x0004)
    float RightValue; // 0x0388(0x0004)
    float StepValue; // 0x038C(0x0004)
    float LastLeftValue; // 0x0390(0x0004)
    float LastRightValue; // 0x0394(0x0004)
    float MinValue; // 0x0398(0x0004)
    float MaxValue; // 0x039C(0x0004)
    float StepValueDecimalPlaces; // 0x03A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03A4(0x0004)
    FMulticastInlineDelegate OnValueUpdated; // 0x03A8(0x0010)
    bool bUseSingleStickMode; // 0x03B8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03B9(0x0007)
    FKey LeftRightSwitchKey; // 0x03C0(0x0018)
    bool CurrentSliderIsRight; // 0x03D8(0x0001)
    uint8_t Pad_02[0x7]; // 0x03D9(0x0007)
    FSliderStyle OverrideSliderStyleForGamepad; // 0x03E0(0x0370)
    FProgressBarStyle OverrideProgressBarStyleForGamepad; // 0x0750(0x01B8)
    FLinearColor OverrideHandleColorWhenSelected; // 0x0908(0x0010)
    FLinearColor OverrideHandleColorWhenUnselected; // 0x0918(0x0010)
    uint8_t Pad_03[0x50]; // 0x0928(0x0050)

    void HandleInputTypeChanged(EGPInputType InInputType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2BF7C
    void InitValue(float InLeftValue, float InRightValue, float InMinValue, float InMaxValue); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2BFBC
    void OnSetValue(float InValue, bool bIsRight, bool bNeedCallback); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F2BFFC
    void OnSliderLeftValueChanged(float InValue); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F2C03C
    void OnSliderRightValueChanged(float InValue); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F2C07C
    void ProcessSliderValueUpdated(float InValue, bool bIsRight); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F2C0BC
    void SetCurrentSlider(bool bRight); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2C0FC
    void SetStepValue(float InStepValue); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F2C13C
    void ToggleCurrentSlider(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2C17C
};

// Class /Script/GPUserInterface.DFNamedSlot (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x1283E714)
class UDFNamedSlot : public UNamedSlot {
public:
};

// Class /Script/GPUserInterface.DFBlurSlotReContainer (Size=0x1A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12854300)
class UDFBlurSlotReContainer : public UDFNamedSlot {
public:
    FSoftObjectPath BlurWidgetPath; // 0x0180(0x0018)
    FString FullPath; // 0x0198(0x0010)

    void OnBlurWidgetLoaded(const FSoftObjectPath SoftObject); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12F2C1FC
};

// Class /Script/GPUserInterface.DFBorder (Size=0x2C0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C52DC4)
class UDFBorder : public UBorder {
public:
};

// Class /Script/GPUserInterface.DFBrushButtonStateWidgetStyle (Size=0x548, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC98E4)
class UDFBrushButtonStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFBrushButtonStateStyle BrushStateStyle; // 0x0030(0x0518)
};

// Class /Script/GPUserInterface.DFButton (Size=0x4F0, Align=0x8, Flags=0x00B000A0, StaticClass=0x128543D4)
class UDFButton : public UButton {
public:
    int64_t ButtonID; // 0x04A0(0x0008)
    FName PressedSoundName; // 0x04A8(0x0008)
    FName HoveredSoundName; // 0x04B0(0x0008)
    EGPUIFocusEffectType FocusEffectType; // 0x04B8(0x0001)
    uint8_t Pad_00[0x7]; // 0x04B9(0x0007)
    FMulticastInlineDelegate OnFocusReceivedEvent; // 0x04C0(0x0010)
    FMulticastInlineDelegate OnFocusLostEvent; // 0x04D0(0x0010)
    uint8_t Pad_01[0x10]; // 0x04E0(0x0010)

    void CloseDefaultSound(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2C2BC
    EFocusCause GetLastFocusCause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2C2FC
    void OpenDefaultSound(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2C33C
    void OverHoveredLoadSound(FName SoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2C37C
    void OverLoadSound(FName SoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2C3BC
    void SetButtonID(int64_t NewButtonID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2C3FC
    void SetClickIsIgnored(bool bInIgnore); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2C43C
    void SetIsFocusable(bool InIsFocusable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2C47C
};

// Class /Script/GPUserInterface.DFButtonStateWidgetStyle (Size=0x6C0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9574)
class UDFButtonStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFButtonStateStyle ButtonStateStyle; // 0x0030(0x0690)
};

// Class /Script/GPUserInterface.DFCDNImage (Size=0x3B0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1285457C)
class UDFCDNImage : public UImage {
public:
    FSoftObjectPath BackgroundPath; // 0x02D0(0x0018)
    bool bNeedBackground; // 0x02E8(0x0001)
    uint8_t Pad_00[0x7]; // 0x02E9(0x0007)
    FString CDN_Url; // 0x02F0(0x0010)
    FString CDN_Tag; // 0x0300(0x0010)
    bool bCompareVersion; // 0x0310(0x0001)
    uint8_t Pad_01[0x7]; // 0x0311(0x0007)
    FMulticastInlineDelegate CNDSetImageFinishDelegate; // 0x0318(0x0010)
    uint8_t Pad_02[0x40]; // 0x0328(0x0040)
    UCDNIconDownManager* CDNIconManager; // 0x0368(0x0008)
    FSoftObjectPath CurrentLoadingBrush; // 0x0370(0x0018)
    bool bKeepColor; // 0x0388(0x0001)
    uint8_t Pad_03[0x3]; // 0x0389(0x0003)
    FLinearColor CachedColorAndOpacity; // 0x038C(0x0010)
    uint8_t Pad_04[0x14]; // 0x039C(0x0014)

    void AsyncSetImageBySoftObjectPath(FSoftObjectPath ImagePath, bool bAutoResize, bool bInKeepColor); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F2C77C
    void AsyncSetImagePath(FString ImagePath, bool bAutoResize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2C7BC
    void AysncLoadCallback(FString FileSavePath, bool bCompareVer, bool bReDownload); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F2C7FC
    void ClearCDNTexture(FString ETag); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F2C83C
    void ReleaseSlateResources(bool bReleaseChildren); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12F2C87C
    void SetBackgroundData(bool NeedBackground); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2C8BC
    void SetBackgroundImage(const FSoftObjectPath& Path, bool bAutoSize); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12F2C8FC
    void SetBackgroundImageForWaterfall(const FSoftObjectPath& Path, bool bAutoSize); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12F2C93C
    void SetCDNImage(FString Url, bool bMatchSize, FString Tag); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12F2C97C
    void SetCompareVersion(bool bNeedCompare); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2C9BC
    void SetImage(UObject* ImageAsset, bool bAutoResize); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2C9FC
    void SetImageByDownloader(int32_t HashCode, CdnDownResult Result); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2CA3C
    void SetLoadImage(FString Path); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F2CA7C
};

// Class /Script/GPUserInterface.DFCanvasPanel (Size=0x1D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C52E78)
class UDFCanvasPanel : public UCanvasPanel {
public:
};

// Class /Script/GPUserInterface.DFContainerBase (Size=0x190, Align=0x8, Flags=0x00B000A2, StaticClass=0x125C8D0C)
// Interfaces: GPUIScreenAdaptInterface(+0x170)
class UDFContainerBase : public UContentWidget {
public:
    uint8_t Pad_00[0x20]; // 0x0170(0x0020)
};

// Class /Script/GPUserInterface.DFCanvasPosReContainer (Size=0x200, Align=0x8, Flags=0x00B000A6, StaticClass=0x128DF3AC)
class UDFCanvasPosReContainer : public UDFContainerBase {
public:
    uint8_t Pad_00[0x24]; // 0x0190(0x0024)
    FAnchorData AnchorDataMobile; // 0x01B4(0x0028)
    uint8_t Pad_01[0x4]; // 0x01DC(0x0004)
    TArray<FPlatformCanvasPos> ExtendedPlatformData; // 0x01E0(0x0010)
    uint8_t Pad_02[0x10]; // 0x01F0(0x0010)

    FAnchorData GetAnchorData(); // Flags=0x40020401, ParamsSize=0x28, Z_Construct=0x12F2C57C
};

// Class /Script/GPUserInterface.DFCarouselProV2ItemBase (Size=0x6B0, Align=0x8, Flags=0x00B010A0, StaticClass=0x128544A8)
class UDFCarouselProV2ItemBase : public ULuaUIBaseView {
public:
    uint8_t Pad_00[0x48]; // 0x0618(0x0048)
    FLinearColor OriginalColor; // 0x0660(0x0010)
    int32_t PageIndex; // 0x0670(0x0004)
    int32_t CacheSlotIndex; // 0x0674(0x0004)
    bool bIsVertical; // 0x0678(0x0001)
    uint8_t Pad_01[0x3]; // 0x0679(0x0003)
    TWeakObjectPtr<UDFExCommonCarouselProV2> CarouselProV2; // 0x067C(0x0008)
    uint8_t Pad_02[0x2C]; // 0x0684(0x002C)

    void OnClicked(int32_t InPageIndex); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12F2C5BC
    void OnHover(int32_t InPageIndex); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12F2C5FC
    bool OnLoadOuterData(UDFExCommonCarouselProV2* InCarouselPro, int32_t InPageIndex, int32_t InCacheSlotIndex); // Flags=0x08020C00, ParamsSize=0x18, Z_Construct=0x12F2C63C
    void OnPress(int32_t InPageIndex); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12F2C67C
    void OnRelease(int32_t InPageIndex); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12F2C6BC
    void OnUnHover(int32_t InPageIndex); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12F2C6FC
};

// Class /Script/GPUserInterface.DFChart (Size=0x318, Align=0x8, Flags=0x00B010A0, StaticClass=0x12723B5C)
class UDFChart : public UUserWidget {
public:
    UCanvasPanel* MyCanvas; // 0x0300(0x0008)
    TArray<UDFChartAxisSpace*> AxisSpaces; // 0x0308(0x0010)

    UDFChartAxisSpace* AddAxisSpace(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2CC3C
    void AttachComponent(UDFChartAxisSpace* AxisSpace, UDFChartComponent* Component); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2CC7C
    UDFChartComponent* CreateComponent(UDFChartAxisSpace* AxisSpace, FSoftObjectPath ComponentClass); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12F2CCBC
    void DetachComponent(UDFChartComponent* Component); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2CCFC
    void Refresh(int32_t Flags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2CD3C
    void RemoveAxisSpace(UDFChartAxisSpace* AxisSpace); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2CD7C
};

// Class /Script/GPUserInterface.DFChartComponent (Size=0x308, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369C734)
class UDFChartComponent : public UUserWidget {
public:
    TWeakObjectPtr<UDFChartAxisSpace> OwnerAxisSpace; // 0x0300(0x0008)

    void DoUpdate(int32_t Flags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2CAFC
    void Update(int32_t Flags); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12F2CB3C
};

// Class /Script/GPUserInterface.DFChartAxis (Size=0x388, Align=0x8, Flags=0x00B010A0, StaticClass=0x12854650)
class UDFChartAxis : public UDFChartComponent {
public:
    UCanvasPanel* MyCanvas; // 0x0308(0x0008)
    EDFChartAxisOrientation Orientation; // 0x0310(0x0001)
    uint8_t Pad_00[0x3]; // 0x0311(0x0003)
    float TickInterval; // 0x0314(0x0004)
    float LabelInterval; // 0x0318(0x0004)
    int32_t TickAvoidChartBounds; // 0x031C(0x0004)
    int32_t LabelAvoidChartBounds; // 0x0320(0x0004)
    bool LabelOverrideChartBounds; // 0x0324(0x0001)
    uint8_t Pad_01[0x3]; // 0x0325(0x0003)
    FSoftClassPath TickWidgetClass; // 0x0328(0x0018)
    FSoftClassPath LabelWidgetClass; // 0x0340(0x0018)
    FScriptDelegate OnPlaceTick; // 0x0358(0x0010)
    FScriptDelegate OnPlaceLabel; // 0x0368(0x0010)
    UDFChartSimplePool* TickPool; // 0x0378(0x0008)
    UDFChartSimplePool* LabelPool; // 0x0380(0x0008)

    void BindOnPlaceLabel(const FScriptDelegate& Handler); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F2CE3C
    void BindOnPlaceTick(const FScriptDelegate& Handler); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F2CE7C
    void SetLabelAvoidChartBounds(int32_t InFlags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2CEBC
    void SetLabelOverrideChartBounds(bool bInOverride); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0xC9F7F90
    void SetLabelWidgetClass(const FSoftClassPath& InWidgetClass); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12F2CEFC
    void SetTickAvoidChartBounds(int32_t InFlags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2CF3C
    void SetTickWidgetClass(const FSoftClassPath& InWidgetClass); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12F2CF7C
};

// Class /Script/GPUserInterface.DFChartAxisSpace (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x1280D660)
class UDFChartAxisSpace : public UObject {
public:
    float MinX; // 0x0028(0x0004)
    float MaxX; // 0x002C(0x0004)
    float MinY; // 0x0030(0x0004)
    float MaxY; // 0x0034(0x0004)
    TArray<UDFChartComponent*> Components; // 0x0038(0x0010)
    TWeakObjectPtr<UDFChart> OwnerChart; // 0x0048(0x0008)

    void ComputeTickRange(float Min, float Max, float Interval, int32_t& OutBeginIdx, int32_t& OutEndIdx); // Flags=0x14422401, ParamsSize=0x14, Z_Construct=0x12F2CB7C
    float NormalizeX(float Value); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F2CBBC
    float NormalizeY(float Value); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F2CBFC
};

// Class /Script/GPUserInterface.DFChartCursor (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x12854724)
class UDFChartCursor : public UDFChartComponent {
public:
    FVector2D Pos; // 0x0308(0x0008)
    bool bPaintH; // 0x0310(0x0001)
    bool bPaintV; // 0x0311(0x0001)
    uint8_t Pad_00[0x6]; // 0x0312(0x0006)
    TSubclassOf<UDFChartLinePainter> PainterClass; // 0x0318(0x0008)
    UDFChartLinePainter* Painter; // 0x0320(0x0008)

    void SetPaintH(bool bInPaintH); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2D03C
    void SetPaintV(bool bInPaintV); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2D07C
    void SetPainter(UDFChartLinePainter* InPainter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2CFBC
    void SetPainterClass(TSubclassOf<UDFChartLinePainter> InPainterClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2CFFC
    void SetPos(const FVector2D& InPos); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x12F2D0BC
};

// Class /Script/GPUserInterface.DFChartLinePainter (Size=0x40, Align=0x8, Flags=0x001000A1, StaticClass=0xC9F9B64)
class UDFChartLinePainter : public UObject {
public:
    FLinearColor LineColor; // 0x0028(0x0010)
    float Thickness; // 0x0038(0x0004)
    bool bAntiAlias; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
};

// Class /Script/GPUserInterface.DFChartDashedLinePainter (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC8914)
class UDFChartDashedLinePainter : public UDFChartLinePainter {
public:
    float DashLength; // 0x0040(0x0004)
    float GapLength; // 0x0044(0x0004)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)
};

// Class /Script/GPUserInterface.DFChartGrid (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x128547F8)
class UDFChartGrid : public UDFChartComponent {
public:
    float XInterval; // 0x0308(0x0004)
    float YInterval; // 0x030C(0x0004)
    int32_t AvoidChartBounds; // 0x0310(0x0004)
    uint8_t Pad_00[0x4]; // 0x0314(0x0004)
    TSubclassOf<UDFChartLinePainter> PainterClass; // 0x0318(0x0008)
    UDFChartLinePainter* Painter; // 0x0320(0x0008)

    void SetAvoidChartBounds(int32_t InFlags); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2D13C
    void SetPainter(UDFChartLinePainter* InPainter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D17C
    void SetPainterClass(TSubclassOf<UDFChartLinePainter> InPainterClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D1BC
    void SetXInterval(float InInterval); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2D1FC
    void SetYInterval(float InInterval); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2D23C
};

// Class /Script/GPUserInterface.DFChartLineComponent (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x128548CC)
class UDFChartLineComponent : public UDFChartComponent {
public:
    TArray<FVector2D> Points; // 0x0308(0x0010)
    TSubclassOf<UDFChartLinePainter> PainterClass; // 0x0318(0x0008)
    UDFChartLinePainter* Painter; // 0x0320(0x0008)

    void AddPoint(const FVector2D& Point); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x12F2D27C
    void ClearPoints(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2D2BC
    void SetPainter(UDFChartLinePainter* InPainter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D2FC
    void SetPainterClass(TSubclassOf<UDFChartLinePainter> InPainterClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D33C
    void SetPoints(const TArray<FVector2D>& InPoints); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F2D37C
};

// Class /Script/GPUserInterface.DFChartMarkerPanel (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369C7E0)
class UDFChartMarkerPanel : public UDFChartComponent {
public:
    UCanvasPanel* MyCanvas; // 0x0308(0x0008)
    TArray<FDFChartMarkerEntry> Markers; // 0x0310(0x0010)

    void AddMarker(UWidget* Marker, FVector2D AxisPos, FVector2D Alignment); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F2D43C
    void ClearMarkers(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F2D47C
    FVector2D GetMarkerPos(UWidget* Marker, bool& bOutFound); // Flags=0x54C20401, ParamsSize=0x18, Z_Construct=0x12F2D4BC
    TArray<FDFChartMarkerEntry> GetMarkers(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F2D4FC
    void RemoveMarker(UWidget* Marker); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12F2D53C
    void SetMarkerPos(UWidget* Marker, FVector2D NewAxisPos); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12F2D57C
};

// Class /Script/GPUserInterface.DFChartManagedMarkerPanel (Size=0x338, Align=0x8, Flags=0x00B010A0, StaticClass=0x128549A0)
class UDFChartManagedMarkerPanel : public UDFChartMarkerPanel {
public:
    TSubclassOf<UObject> MarkerClass; // 0x0320(0x0008)
    TArray<UWidget*> MarkerWidgets; // 0x0328(0x0010)

    UWidget* CreateMarker(FVector2D AxisPos, FVector2D Alignment); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F2D5BC
    UWidget* GetMarkerAt(int32_t idx); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2D5FC
    void SetMarkerClassByPath(FSoftObjectPath ClassPath); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F2D63C
};

// Class /Script/GPUserInterface.DFChartSimplePool (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x1280D72C)
class UDFChartSimplePool : public UObject {
public:
    FSoftClassPath WidgetClass; // 0x0028(0x0018)
    TArray<UWidget*> Available; // 0x0040(0x0010)
    TArray<UWidget*> Active; // 0x0050(0x0010)
    TSubclassOf<UWidget> ResolvedClass; // 0x0060(0x0008)
    TWeakObjectPtr<UUserWidget> Owner; // 0x0068(0x0008)

    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2D67C
    UWidget* Get(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D6BC
    void Init(UUserWidget* InOwner, const FSoftClassPath& InWidgetClass); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12F2D6FC
    void Return(UWidget* Widget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D73C
    void ReturnAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2D77C
    void SetWidgetClass(const FSoftClassPath& InWidgetClass); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12F2D7BC
};

// Class /Script/GPUserInterface.DFChartSolidLinePainter (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x129620AC)
class UDFChartSolidLinePainter : public UDFChartLinePainter {
public:
};

// Class /Script/GPUserInterface.DFCheckBox (Size=0x938, Align=0x8, Flags=0x00B000A0, StaticClass=0x12854A74)
class UDFCheckBox : public UCheckBox {
public:
    TEnumAsByte<EButtonClickMethod> ClickMethod; // 0x0800(0x0001)
    TEnumAsByte<EButtonTouchMethod> TouchMethod; // 0x0801(0x0001)
    TEnumAsByte<EButtonPressMethod> PressMethod; // 0x0802(0x0001)
    uint8_t Pad_00[0x1D]; // 0x0803(0x001D)
    int64_t ButtonID; // 0x0820(0x0008)
    FMulticastInlineDelegate OnUncheckedClicked; // 0x0828(0x0010)
    FMulticastInlineDelegate OnUncheckedPressed; // 0x0838(0x0010)
    FMulticastInlineDelegate OnUncheckedReleased; // 0x0848(0x0010)
    FMulticastInlineDelegate OnUncheckedHovered; // 0x0858(0x0010)
    FMulticastInlineDelegate OnUncheckedUnhovered; // 0x0868(0x0010)
    FMulticastInlineDelegate OnCheckedClicked; // 0x0878(0x0010)
    FMulticastInlineDelegate OnCheckedPressed; // 0x0888(0x0010)
    FMulticastInlineDelegate OnCheckedReleased; // 0x0898(0x0010)
    FMulticastInlineDelegate OnCheckedHovered; // 0x08A8(0x0010)
    FMulticastInlineDelegate OnCheckedUnhovered; // 0x08B8(0x0010)
    FMulticastInlineDelegate OnCheckedReleasedNoClicked; // 0x08C8(0x0010)
    FMulticastInlineDelegate OnUncheckedReleasedNoClicked; // 0x08D8(0x0010)
    FVector2D PressedScale; // 0x08E8(0x0008)
    FName CheckedSoundName; // 0x08F0(0x0008)
    FName UncheckedSoundName; // 0x08F8(0x0008)
    FName HoveredSoundName; // 0x0900(0x0008)
    uint8_t Pad_01[0x1]; // 0x0908(0x0001)
    EGPUIFocusEffectType FocusEffectType; // 0x0909(0x0001)
    uint8_t Pad_02[0x6]; // 0x090A(0x0006)
    FMulticastInlineDelegate OnFocusReceivedEvent; // 0x0910(0x0010)
    FMulticastInlineDelegate OnFocusLostEvent; // 0x0920(0x0010)
    uint8_t Pad_03[0x8]; // 0x0930(0x0008)

    EFocusCause GetLastFocusCause(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2D7FC
    void NavigationClick(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2D83C
    void SetButtonID(int64_t NewButtonID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D87C
    void SetIsFocusable(bool InIsFocusable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2D8BC
};

// Class /Script/GPUserInterface.DFClipCanvasPanel (Size=0x1F0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12854B48)
class UDFClipCanvasPanel : public UCanvasPanel {
public:
    UWidget* ClipChild; // 0x01D0(0x0008)
    bool bAutoSize; // 0x01D8(0x0001)
    uint8_t Pad_00[0x17]; // 0x01D9(0x0017)

    void SetClipChild(UWidget* InChild); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2D93C
};

// Class /Script/GPUserInterface.DFColorReContainer (Size=0x1E0, Align=0x8, Flags=0x00B000A6, StaticClass=0x128DF484)
class UDFColorReContainer : public UDFContainerBase {
public:
    uint8_t Pad_00[0xC]; // 0x0190(0x000C)
    FLinearColor LinearColorHD; // 0x019C(0x0010)
    FLinearColor LinearColorMobile; // 0x01AC(0x0010)
    uint8_t Pad_01[0x4]; // 0x01BC(0x0004)
    TArray<FPlatformColor> ExtendedPlatformData; // 0x01C0(0x0010)
    uint8_t Pad_02[0x10]; // 0x01D0(0x0010)

    void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820409, ParamsSize=0x10, Z_Construct=0x12F2D9FC
};

// Class /Script/GPUserInterface.DFColorWheel (Size=0x198, Align=0x8, Flags=0x00B000A0, StaticClass=0x12854C1C)
class UDFColorWheel : public UWidget {
public:
    FLinearColor SelectColor; // 0x0158(0x0010)
    FMulticastInlineDelegate LinearColorChangeValue; // 0x0168(0x0010)
    uint8_t Pad_00[0x20]; // 0x0178(0x0020)

    void SetSelectColor(FLinearColor sColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12F2DABC
};

// Class /Script/GPUserInterface.DFComboBoxString (Size=0xED8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC89C4)
class UDFComboBoxString : public UComboBoxString {
public:
};

// Class /Script/GPUserInterface.DFCommonAddDecHolder (Size=0x3D8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12854CF0)
class UDFCommonAddDecHolder : public UDFUserWidgetBase {
public:
    UDFButton* ButtonAdd; // 0x0368(0x0008)
    UDFButton* ButtonDec; // 0x0370(0x0008)
    UDFNamedSlot* SlotContainer; // 0x0378(0x0008)
    UUserWidget* wtHoverEffectContanier; // 0x0380(0x0008)
    int32_t PreNum; // 0x0388(0x0004)
    int32_t CurNum; // 0x038C(0x0004)
    int32_t MinNum; // 0x0390(0x0004)
    int32_t MaxNum; // 0x0394(0x0004)
    int32_t StepNum; // 0x0398(0x0004)
    uint8_t Pad_00[0x4]; // 0x039C(0x0004)
    FMulticastInlineDelegate OnAddDecCurNumChanged; // 0x03A0(0x0010)
    FScriptDelegate OnHandleCustomAddClicked; // 0x03B0(0x0010)
    FScriptDelegate OnHandleCustomDecClicked; // 0x03C0(0x0010)
    bool bShowDisableTips; // 0x03D0(0x0001)
    bool bAutoSaved; // 0x03D1(0x0001)
    bool bBtnFocusable; // 0x03D2(0x0001)
    uint8_t Pad_01[0x5]; // 0x03D3(0x0005)

    void ChangeCurNum(int32_t InCurNum, int32_t InStepNum); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2DBFC
    void ChangeDeltaNum(int32_t InChangeNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F2DC3C
    void EnableGlobalHoveEffect(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2DC7C
    void HandleAddClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2DCBC
    void HandleAddReleasedNoClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2DCFC
    void HandleDecClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2DD3C
    void HandleDecReleasedNoClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2DD7C
    void InitNum(int32_t InCurNum, int32_t InStepNum, int32_t InMinNum, int32_t InMaxNum); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2DDBC
    void ManelSaveCurNum(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2DDFC
    void NeedRefreshButtonEnable(bool bNeed); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2DE3C
    void SetButtonEnabled(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2DE7C
    void SetSlotContainerEnabled(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2DEBC
};

// Class /Script/GPUserInterface.DFCommonAddDecInputBox (Size=0x3A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12854DC4)
class UDFCommonAddDecInputBox : public UDFUserWidgetBase {
public:
    UDFCommonAddDecHolder* DFCommonAddDecHolder; // 0x0368(0x0008)
    UDFEditableTextBox* AddDecInputBox; // 0x0370(0x0008)
    FMulticastInlineDelegate OnAddDecInputBoxCurNumChanged; // 0x0378(0x0010)
    FMulticastInlineDelegate OnAddDecInputBoxCurNumCommitted; // 0x0388(0x0010)
    FMulticastInlineDelegate OnUpdateInputBoxValueByGamepad; // 0x0398(0x0010)

    void HandleAddDecCurNumChanged(int32_t InCurNum, int32_t InChangeNum); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2DF3C
    void HandleInputTextChanged(const FText& InText); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12F2DF7C
    void HandleInputTextCommitted(const FText& InText, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12F2DFBC
    void InitNum(int32_t InCurNum, int32_t InStepNum, int32_t InMinNum, int32_t InMaxNum); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2DFFC
};

// Class /Script/GPUserInterface.DFCommonAddDecInputText (Size=0x398, Align=0x8, Flags=0x00B010A0, StaticClass=0x12854E98)
class UDFCommonAddDecInputText : public UDFUserWidgetBase {
public:
    UDFCommonAddDecHolder* DFCommonAddDecHolder; // 0x0368(0x0008)
    UDFEditableText* AddDecInputText; // 0x0370(0x0008)
    FMulticastInlineDelegate OnAddDecInputBoxCurNumChanged; // 0x0378(0x0010)
    FMulticastInlineDelegate OnAddDecInputBoxCurNumCommitted; // 0x0388(0x0010)

    void HandleAddDecCurNumChanged(int32_t InCurNum, int32_t InChangeNum); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2E03C
    void HandleInputTextChanged(const FText& InText); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12F2E07C
    void HandleInputTextCommitted(const FText& InText, TEnumAsByte<ETextCommit> CommitMethod); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12F2E0BC
    void InitNum(int32_t InCurNum, int32_t InStepNum, int32_t InMinNum, int32_t InMaxNum); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2E0FC
};

// Class /Script/GPUserInterface.DFCommonAddDecSlider (Size=0x3A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12854F6C)
class UDFCommonAddDecSlider : public UDFUserWidgetBase {
public:
    UDFCommonAddDecHolder* DFCommonAddDecHolder; // 0x0368(0x0008)
    UDFSlider* AddDecSlider; // 0x0370(0x0008)
    UDFProgressBar* AddDecSliderBar; // 0x0378(0x0008)
    FMulticastInlineDelegate OnAddDecSliderMouseCaptureEnd; // 0x0380(0x0010)
    FMulticastInlineDelegate OnAddDecSliderCurNumChanged; // 0x0390(0x0010)
    uint8_t Pad_00[0x8]; // 0x03A0(0x0008)

    void HandleAddDecCurNumChanged(int32_t InCurNum, int32_t InChangeNum); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2E1BC
    void HandleSliderMouseCaptureEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E1FC
    void HandleSliderValueChanged(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F2E23C
    void InitNum(int32_t InCurNum, int32_t InStepNum, int32_t InMinNum, int32_t InMaxNum); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2E27C
    void SetBandMinValue(int32_t InBandMinValue, bool bInBandMinValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E2BC
};

// Class /Script/GPUserInterface.DFCommonButton (Size=0x28D8, Align=0x8, Flags=0x00B010A0, StaticClass=0xC9FCEE0)
class UDFCommonButton : public UDFUserWidgetBase {
public:
    EButtonState ButtonState; // 0x0368(0x0001)
    uint8_t Pad_00[0x3]; // 0x0369(0x0003)
    FMargin CustomExtendHitForButton; // 0x036C(0x0010)
    EDFButtonPresetStyleType PresetStyleType; // 0x037C(0x0001)
    EDFButtonPresetStyleType AutoPresetStyleType; // 0x037D(0x0001)
    uint8_t Pad_01[0xA]; // 0x037E(0x000A)
    bool bCanEditStyle; // 0x0388(0x0001)
    uint8_t Pad_02[0x7]; // 0x0389(0x0007)
    FDFBrushButtonStateStyle BackGroundStateStyle; // 0x0390(0x0518)
    FDFBrushButtonStateStyle ImageIconStateStyle; // 0x08A8(0x0518)
    FDFRichTextBlockButtonStateStyle MainTitleStateStyle; // 0x0DC0(0x19A0)
    FVector2D PressedScale; // 0x2760(0x0008)
    bool bDesiredSize; // 0x2768(0x0001)
    uint8_t Pad_03[0x3]; // 0x2769(0x0003)
    float CustomSizeX; // 0x276C(0x0004)
    float CustomSizeY; // 0x2770(0x0004)
    uint8_t Pad_04[0x4]; // 0x2774(0x0004)
    UDFButton* ButtonInternal; // 0x2778(0x0008)
    UDFImage* ImageBackground; // 0x2780(0x0008)
    UDFImage* ImageIcon; // 0x2788(0x0008)
    UDFRichTextBlock* TextBlockMain; // 0x2790(0x0008)
    UDFImage* ImageHighLight; // 0x2798(0x0008)
    UDFCanvasPanel* ButtonPanel; // 0x27A0(0x0008)
    USizeBox* CustomSizeBox; // 0x27A8(0x0008)
    bool bShowHighLight; // 0x27B0(0x0001)
    bool bShowIcon; // 0x27B1(0x0001)
    bool bShowMainTitle; // 0x27B2(0x0001)
    uint8_t Pad_05[0x1]; // 0x27B3(0x0001)
    FName PressedSoundName; // 0x27B4(0x0008)
    FName HoveredSoundName; // 0x27BC(0x0008)
    uint8_t Pad_06[0x4]; // 0x27C4(0x0004)
    int64_t ButtonID; // 0x27C8(0x0008)
    EGPUIFocusEffectType FocusEffectType; // 0x27D0(0x0001)
    uint8_t Pad_07[0x7]; // 0x27D1(0x0007)
    FMulticastInlineDelegate OnClicked; // 0x27D8(0x0010)
    FMulticastInlineDelegate OnPressed; // 0x27E8(0x0010)
    FMulticastInlineDelegate OnReleased; // 0x27F8(0x0010)
    FMulticastInlineDelegate OnHovered; // 0x2808(0x0010)
    FMulticastInlineDelegate OnUnhovered; // 0x2818(0x0010)
    FMulticastInlineDelegate OnFocusReceivedEvent; // 0x2828(0x0010)
    FMulticastInlineDelegate OnFocusLostEvent; // 0x2838(0x0010)
    FMulticastInlineDelegate OnDeClicked; // 0x2848(0x0010)
    FMulticastInlineDelegate OnDePressed; // 0x2858(0x0010)
    FMulticastInlineDelegate OnDeReleased; // 0x2868(0x0010)
    FMulticastInlineDelegate OnDeHovered; // 0x2878(0x0010)
    FMulticastInlineDelegate OnDeUnhovered; // 0x2888(0x0010)
    FMulticastInlineDelegate OnReleasedNoClicked; // 0x2898(0x0010)
    FMulticastInlineDelegate OnButtonStateChanged; // 0x28A8(0x0010)
    uint8_t Pad_08[0x12]; // 0x28B8(0x0012)
    EButtonHoverAnimType HoverAnimType; // 0x28CA(0x0001)
    uint8_t Pad_09[0xD]; // 0x28CB(0x000D)

    void ClearThemeStyle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2E37C
    void HandleClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E3BC
    void HandleFocusLost(const FFocusEvent& InFocusEvent); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F2E3FC
    void HandleFocusReceived(const FGeometry& MyGeometry, const FFocusEvent& InFocusEvent); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x12F2E43C
    void HandleHovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E47C
    void HandlePressed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E4BC
    void HandleReleased(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E4FC
    void HandleReleasedNoClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E53C
    void HandleUnhovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2E57C
    void ManuelSetButtonState(EButtonState InButtonState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2E5BC
    void RevertOriginalSoundNames(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2E5FC
    void SetButtonID(int64_t NewButtonID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E63C
    void SetCustomExtendHitForButton(FMargin ExtendMargin); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2E67C
    void SetHoveredSoundName(FName InHoveredSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E6BC
    void SetImageBackGround(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E6FC
    void SetImageBackGround4AllState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E73C
    void SetImageBackGround4ButtonState(UObject* InResourceObject, EButtonState InButtonState); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2E77C
    void SetImageIcon(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E7BC
    void SetImageIcon4ActiveState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E7FC
    void SetImageIcon4AllState(UObject* InResourceObject, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2E83C
    void SetImageIcon4ButtonState(UObject* InResourceObject, EButtonState InButtonState); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2E87C
    void SetImageIcon4DeactiveState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2E8BC
    void SetImageIconFromAtlasInterface(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2E8FC
    void SetImageIconFromAtlasInterface4ActiveState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2E93C
    void SetImageIconFromAtlasInterface4AllState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2E97C
    void SetImageIconFromAtlasInterface4ButtonState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, EButtonState InButtonState, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2E9BC
    void SetImageIconFromAtlasInterface4DeactiveState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2E9FC
    void SetImageIconFromSoftAtlasInterface(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2EA3C
    void SetImageIconFromSoftAtlasInterface4ActiveState(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2EA7C
    void SetImageIconFromSoftAtlasInterface4AllState(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2EABC
    void SetImageIconFromSoftAtlasInterface4ButtonState(TSoftObjectPtr<UObject> SoftTexture, EButtonState InButtonState, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2EAFC
    void SetImageIconFromSoftAtlasInterface4DeactiveState(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2EB3C
    void SetIsEnabledStyle(bool bEnabledStyle); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2EB7C
    void SetIsShowHighlight(bool bInShowHighLight); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2EBBC
    void SetIsShowIcon(bool bInShowIcon); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2EBFC
    void SetIsShowMainTitle(bool bInShowMainTitle); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2EC3C
    void SetMainTitleText(FText LuaText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2EC7C
    void SetMainTitleText4AllState(FText LuaText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2ECBC
    void SetMainTitleText4ButtonState(FText LuaText, EButtonState InButtonState); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F2ECFC
    void SetMainTitleTextScale(float RichTextScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2ED3C
    void SetMainTitleTextScale4AllState(float RichTextScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2ED7C
    void SetMainTitleTextScale4ButtonState(float RichTextScale, EButtonState InButtonState); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2EDBC
    void SetPressedSoundName(FName InPressedSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2EDFC
    void SetThemeStyle(const FDFCommonButtonStyle& InStyle); // Flags=0x04420401, ParamsSize=0x23F0, Z_Construct=0x12F2EE3C
    void SetThemeStyleByID(const EDFButtonPresetStyleType InPresetStyleType, FString InThemeID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2EE7C
};

// Class /Script/GPUserInterface.DFCommonCheckButton (Size=0x2920, Align=0x8, Flags=0x00B010A0, StaticClass=0xC8BF5EC)
class UDFCommonCheckButton : public UDFUserWidgetBase {
public:
    ECheckButtonState CheckButtonState; // 0x0368(0x0001)
    EDFCheckButtonPresetStyleType PresetStyleType; // 0x0369(0x0001)
    EDFCheckButtonPresetStyleType AutoPresetStyleType; // 0x036A(0x0001)
    uint8_t Pad_00[0xD]; // 0x036B(0x000D)
    bool bCanEditStyle; // 0x0378(0x0001)
    uint8_t Pad_01[0x7]; // 0x0379(0x0007)
    FDFBrushCheckStateStyle BackGroundStateStyle; // 0x0380(0x0518)
    FDFBrushCheckStateStyle ImageIconStateStyle; // 0x0898(0x0518)
    FDFRichTextBlockCheckStateStyle MainTitleStateStyle; // 0x0DB0(0x19A0)
    FVector2D PressedScale; // 0x2750(0x0008)
    bool bDesiredSize; // 0x2758(0x0001)
    uint8_t Pad_02[0x3]; // 0x2759(0x0003)
    float CustomSizeX; // 0x275C(0x0004)
    float CustomSizeY; // 0x2760(0x0004)
    bool bShowHighLight; // 0x2764(0x0001)
    bool bShowIcon; // 0x2765(0x0001)
    bool bShowMainTitle; // 0x2766(0x0001)
    bool bBPLockState; // 0x2767(0x0001)
    UDFCheckBox* CheckBoxInternal; // 0x2768(0x0008)
    UDFImage* ImageBackground; // 0x2770(0x0008)
    UDFImage* ImageIcon; // 0x2778(0x0008)
    UDFRichTextBlock* TextBlockMain; // 0x2780(0x0008)
    UDFImage* ImageHighLight; // 0x2788(0x0008)
    UDFCanvasPanel* ButtonPanel; // 0x2790(0x0008)
    UDFNamedSlot* NamedSlot; // 0x2798(0x0008)
    USizeBox* CustomSizeBox; // 0x27A0(0x0008)
    FName CheckedSoundName; // 0x27A8(0x0008)
    FName UncheckedSoundName; // 0x27B0(0x0008)
    FName HoveredSoundName; // 0x27B8(0x0008)
    int64_t ButtonID; // 0x27C0(0x0008)
    EGPUIFocusEffectType FocusEffectType; // 0x27C8(0x0001)
    uint8_t Pad_03[0x7]; // 0x27C9(0x0007)
    FMulticastInlineDelegate OnCheckButtonStateChanged; // 0x27D0(0x0010)
    FMulticastInlineDelegate OnUncheckedClicked; // 0x27E0(0x0010)
    FMulticastInlineDelegate OnUncheckedPressed; // 0x27F0(0x0010)
    FMulticastInlineDelegate OnUncheckedReleased; // 0x2800(0x0010)
    FMulticastInlineDelegate OnUncheckedHovered; // 0x2810(0x0010)
    FMulticastInlineDelegate OnUncheckedUnhovered; // 0x2820(0x0010)
    FMulticastInlineDelegate OnUncheckedReleasedNoClicked; // 0x2830(0x0010)
    FMulticastInlineDelegate OnCheckedClicked; // 0x2840(0x0010)
    FMulticastInlineDelegate OnCheckedPressed; // 0x2850(0x0010)
    FMulticastInlineDelegate OnCheckedReleased; // 0x2860(0x0010)
    FMulticastInlineDelegate OnCheckedReleasedNoClicked; // 0x2870(0x0010)
    FMulticastInlineDelegate OnCheckedHovered; // 0x2880(0x0010)
    FMulticastInlineDelegate OnCheckedUnhovered; // 0x2890(0x0010)
    FMulticastInlineDelegate OnCheckedBoxStateChangedNative; // 0x28A0(0x0010)
    FMulticastInlineDelegate OnCheckFailed; // 0x28B0(0x0010)
    FScriptDelegate OnGetCanBeChecked; // 0x28C0(0x0010)
    FScriptDelegate OnGetCanBeCheckedWithSelfParam; // 0x28D0(0x0010)
    uint8_t Pad_04[0x34]; // 0x28E0(0x0034)
    ECheckButtonHoverAnimType HoverAnimType; // 0x2914(0x0001)
    uint8_t Pad_05[0xB]; // 0x2915(0x000B)

    void ApplyTabContent(const FDFCommonTabContent& TabContent); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12F2F13C
    void ClearThemeStyle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2F17C
    void DelayFadeInAnimation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F1BC
    bool GetCanBeChecked(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2F1FC
    void HandleCheckStateChanged(bool bIsChecked); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2F3BC
    void HandleCheckedClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F23C
    void HandleCheckedHovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F27C
    void HandleCheckedPressed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F2BC
    void HandleCheckedReleased(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F2FC
    void HandleCheckedReleasedNoClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F33C
    void HandleCheckedUnhovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F37C
    void HandleFocusLost(const FFocusEvent& InFocusEvent); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F2F3FC
    void HandleFocusReceived(const FGeometry& MyGeometry, const FFocusEvent& InFocusEvent); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x12F2F43C
    void HandleUncheckedClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F47C
    void HandleUncheckedHovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F4BC
    void HandleUncheckedPressed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F4FC
    void HandleUncheckedReleased(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F53C
    void HandleUncheckedReleasedNoClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F57C
    void HandleUncheckedUnhovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2F5BC
    bool IsChecked(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2F5FC
    void ManuelSetCheckButtonState(ECheckButtonState InCheckButtonState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2F63C
    void NavigationClick(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2F67C
    void RevertOriginalSoundNames(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2F6BC
    void SetButtonID(int64_t NewButtonID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F6FC
    void SetCheckedSoundName(FName InCheckedSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F73C
    void SetHoveredSoundName(FName InHoveredSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F77C
    void SetImageBackGround(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F7BC
    void SetImageBackGround4AllState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F7FC
    void SetImageBackGround4ButtonState(UObject* InResourceObject, ECheckButtonState InCheckButtonState); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2F83C
    void SetImageIcon(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F87C
    void SetImageIcon4AllState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F8BC
    void SetImageIcon4ButtonState(UObject* InResourceObject, ECheckButtonState InCheckButtonState); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F2F8FC
    void SetImageIcon4CheckState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F93C
    void SetImageIcon4UncheckState(UObject* InResourceObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2F97C
    void SetImageIconFromAtlasInterface(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2F9BC
    void SetImageIconFromAtlasInterface4AllState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2F9FC
    void SetImageIconFromAtlasInterface4ButtonState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, ECheckButtonState InCheckButtonState, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2FA3C
    void SetImageIconFromAtlasInterface4CheckState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2FA7C
    void SetImageIconFromAtlasInterface4UncheckState(TScriptInterface<ISlateTextureAtlasInterface> AtlasRegion, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2FABC
    void SetImageIconFromSoftAtlasInterface(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2FAFC
    void SetImageIconFromSoftAtlasInterface4AllState(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2FB3C
    void SetImageIconFromSoftAtlasInterface4ButtonState(TSoftObjectPtr<UObject> SoftTexture, ECheckButtonState InCheckButtonState, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2FB7C
    void SetImageIconFromSoftAtlasInterface4CheckState(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2FBBC
    void SetImageIconFromSoftAtlasInterface4UncheckState(TSoftObjectPtr<UObject> SoftTexture, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12F2FBFC
    void SetIsChecked(bool InIsChecked); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2FC3C
    void SetIsEnabledStyle(bool bEnabledStyle); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2FC7C
    void SetIsLockedStyle(bool bIsLockState); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F2FCBC
    void SetIsShowHighlight(bool bInShowHighLight); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2FCFC
    void SetIsShowIcon(bool bInShowIcon); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2FD3C
    void SetIsShowMainTitle(bool bInShowMainTitle); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2FD7C
    void SetMainTitleText(FText LuaText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2FDBC
    void SetMainTitleText4AllState(FText LuaText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2FDFC
    void SetMainTitleText4ButtonState(FText LuaText, ECheckButtonState InCheckButtonState); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F2FE3C
    void SetMainTitleTextScale(float RichTextScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2FE7C
    void SetMainTitleTextScale4AllState(float RichTextScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2FEBC
    void SetMainTitleTextScale4ButtonState(float RichTextScale, ECheckButtonState InCheckButtonState); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2FEFC
    void SetNamedSlotVisibility(ESlateVisibility InVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2FF3C
    void SetThemeStyle(const FDFCommonCheckButtonStyle& InStyle); // Flags=0x04420401, ParamsSize=0x23F8, Z_Construct=0x12F2FF7C
    void SetThemeStyleByID(const EDFCheckButtonPresetStyleType InPresetStyleType, FString InThemeID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F2FFBC
    void SetUncheckedSoundName(FName InUncheckedSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F2FFFC
};

// Class /Script/GPUserInterface.DFCommonTabWidget (Size=0x2880, Align=0x8, Flags=0x00B010A0, StaticClass=0xCA019F8)
class UDFCommonTabWidget : public UDFUserWidgetBase {
public:
    EDFCheckButtonPresetStyleType PresetStyleType; // 0x0368(0x0001)
    EDFCheckButtonPresetStyleType AutoPresetStyleType; // 0x0369(0x0001)
    ETabType TabType; // 0x036A(0x0001)
    uint8_t Pad_00[0x5]; // 0x036B(0x0005)
    FDFCommonCheckButtonStyle DynamicStyle; // 0x0370(0x23F8)
    TSubclassOf<UUserWidget> ItemWidgetTemplateClass; // 0x2768(0x0008)
    int32_t EditorPreviewItemCount; // 0x2770(0x0004)
    int32_t EditorPreviewCheckIndex; // 0x2774(0x0004)
    bool bUseBlueprintConfig; // 0x2778(0x0001)
    uint8_t Pad_01[0x7]; // 0x2779(0x0007)
    TArray<FDFCommonTabContent> TabContents; // 0x2780(0x0010)
    ESizeMode SizeMode; // 0x2790(0x0001)
    uint8_t Pad_02[0x3]; // 0x2791(0x0003)
    int32_t TabGid; // 0x2794(0x0004)
    float TabWidth; // 0x2798(0x0004)
    float TabHeight; // 0x279C(0x0004)
    bool bAutoSize; // 0x27A0(0x0001)
    bool bForceDesireSize; // 0x27A1(0x0001)
    uint8_t Pad_03[0x2]; // 0x27A2(0x0002)
    float OptionWidth; // 0x27A4(0x0004)
    float OptionHeight; // 0x27A8(0x0004)
    FMargin TabPadding; // 0x27AC(0x0010)
    int32_t Row; // 0x27BC(0x0004)
    int32_t Column; // 0x27C0(0x0004)
    FVector2D ItemSpacing; // 0x27C4(0x0008)
    ESlateVisibility ItemVisibility; // 0x27CC(0x0001)
    TEnumAsByte<EOrientation> Orientation; // 0x27CD(0x0001)
    ESlateVisibility ScrollBarVisibility; // 0x27CE(0x0001)
    uint8_t Pad_04[0x1]; // 0x27CF(0x0001)
    UDFScrollGridBox* ScrollGridBox; // 0x27D0(0x0008)
    UPanelWidget* CustomTabContainer; // 0x27D8(0x0008)
    UNamedSlot* EmptyBackground; // 0x27E0(0x0008)
    UCanvasPanel* ScrollCanvas; // 0x27E8(0x0008)
    TArray<UWidget*> CachedItems; // 0x27F0(0x0010)
    FScriptDelegate OnUserProcessItemWidget; // 0x2800(0x0010)
    FScriptDelegate OnUserGetItemCount; // 0x2810(0x0010)
    FMulticastInlineDelegate OnUserProcessItemsUpdateFinished; // 0x2820(0x0010)
    FScriptDelegate OnTabIndexChanged; // 0x2830(0x0010)
    FMulticastInlineDelegate OnTabIndexChangedMulti; // 0x2840(0x0010)
    FMulticastInlineDelegate OnTabRefreshed; // 0x2850(0x0010)
    bool bGroupHoverAnim; // 0x2860(0x0001)
    bool bLoop; // 0x2861(0x0001)
    uint8_t Pad_05[0x6]; // 0x2862(0x0006)
    TArray<UWrapTabClickDelegate*> CacheDelegates; // 0x2868(0x0010)
    uint8_t Pad_06[0x4]; // 0x2878(0x0004)
    bool bBPConfigItemWidgetTemplateClass; // 0x287C(0x0001)
    uint8_t Pad_07[0x3]; // 0x287D(0x0003)

    void ClearThemeStyle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F322FC
    bool GetCanBeCheckedByIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3233C
    int32_t GetCurSelectedIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3237C
    UWidget* GetItemWidgetByIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F323BC
    UWidget* GetLastItemWidget(bool bOnlyVisible); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F323FC
    int32_t GetMaxIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3243C
    void MuteAllTabOriginalSoundNames(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3247C
    void NavigationClickByIndex(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F324BC
    int32_t OnGetItemCount(); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F324FC
    void OnNext(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3253C
    void OnPrev(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3257C
    void OnPreviewProcessItemWidget(int32_t Position, UWidget* ItemWidget); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12F325BC
    void OnProcessItemWidget(int32_t Position, UWidget* ItemWidget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F3263C
    void OnProcessItemsUpdateFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F325FC
    void OnUserProcessTabSlot(int32_t Position, UWidget* ItemWidget, UPanelSlot* ItemSlot, int32_t TotalCount); // Flags=0x08020800, ParamsSize=0x20, Z_Construct=0x12F3267C
    void RefreshTab(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F326BC
    void RevertAllTabOriginalSoundNames(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F326FC
    void SetAllTabCheckedSoundName(FName InCheckedSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3273C
    void SetAllTabHoveredSoundName(FName InHoveredSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3277C
    void SetAllTabUncheckedSoundName(FName InUncheckedSoundName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F327BC
    void SetItemOptionSize(FVector2D OptionSize); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12F327FC
    void SetScrollGridBoxVolatile(bool bForceVolatile); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3283C
    void SetTabIndex(int32_t Index, bool bCallUserDelegate); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3287C
    void SetThemeStyle(const FDFCommonCheckButtonStyle& InStyle); // Flags=0x04420401, ParamsSize=0x23F8, Z_Construct=0x12F328BC
    void SetThemeStyleByID(const EDFCheckButtonPresetStyleType InPresetStyleType, FString InThemeID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F328FC
    UDFCommonCheckButton* TryGetCheckButton(UWidget* ItemWidget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3293C
};

// Class /Script/GPUserInterface.DFCommonDropDownBox (Size=0x3370, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369C938)
class UDFCommonDropDownBox : public UDFCommonTabWidget {
public:
    TSubclassOf<UDFCommonDropDownItem> DropDownItemWidgetTemplateClass; // 0x2880(0x0008)
    bool bDirectionIsDown; // 0x2888(0x0001)
    uint8_t Pad_00[0x7]; // 0x2889(0x0007)
    FDFBrushCheckStateStyle DirectionUpArrowStyle; // 0x2890(0x0518)
    FDFBrushCheckStateStyle DirectionDownArrowStyle; // 0x2DA8(0x0518)
    bool bShowItemRightText; // 0x32C0(0x0001)
    uint8_t Pad_01[0x7]; // 0x32C1(0x0007)
    TArray<int32_t> DisabledItems; // 0x32C8(0x0010)
    bool bMobileAllowSetItemWidth; // 0x32D8(0x0001)
    bool bAllowSetItemMinWidth; // 0x32D9(0x0001)
    uint8_t Pad_02[0x2]; // 0x32DA(0x0002)
    float OptionMinWidth; // 0x32DC(0x0004)
    bool bClickOptionCloseDropDownMenu; // 0x32E0(0x0001)
    bool bDropDownMenuHideWhenUnfocus; // 0x32E1(0x0001)
    bool bDropDownMenuHideWhenMove; // 0x32E2(0x0001)
    uint8_t Pad_03[0x1]; // 0x32E3(0x0001)
    FScriptDelegate OnDropDownBoxProcessItemWidget; // 0x32E4(0x0010)
    FScriptDelegate OnDropDownBoxIndexChanged; // 0x32F4(0x0010)
    uint8_t Pad_04[0x4]; // 0x3304(0x0004)
    FMulticastInlineDelegate PostOnMenuOpenChanged_GamepadUsed; // 0x3308(0x0010)
    UDFCommonCheckButton* DFCommonCheckButton; // 0x3318(0x0008)
    UMenuAnchor* MenuAnchor; // 0x3320(0x0008)
    UCanvasPanel* DFCanvasPanel_Collapsed; // 0x3328(0x0008)
    USizeBox* DFSizeBox_InMenuAnchor; // 0x3330(0x0008)
    bool bMenuInShow; // 0x3338(0x0001)
    uint8_t Pad_05[0x3]; // 0x3339(0x0003)
    int32_t CheckBtnState; // 0x333C(0x0004)
    bool bJustCloseMenuDueToUnfocus; // 0x3340(0x0001)
    bool bCurDirectionIsDown; // 0x3341(0x0001)
    bool bCurMenuAnchorDirectionIsDown; // 0x3342(0x0001)
    uint8_t Pad_06[0x5]; // 0x3343(0x0005)
    TArray<FDropDownItemData> ItemsData; // 0x3348(0x0010)
    FTimerHandle TickWhenMenuOpenTimerHandle; // 0x3358(0x0008)
    FVector2D OriginLocation; // 0x3360(0x0008)
    FVector2D LastMenuPosition; // 0x3368(0x0008)

    void CloseMenu(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F300FC
    void ForceSetMenuVisible(bool bShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F3013C
    bool IsMenuShow(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3017C
    void OnDropDownCheckBtnCheckedPressed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F301BC
    void OnDropDownCheckBtnCheckedReleased(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F301FC
    void OnDropDownCheckBtnStateChanged(bool bIsChecked); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3023C
    void OnDropDownCheckBtnUncheckedPressed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3027C
    void OnDropDownCheckBtnUncheckedReleased(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F302BC
    UWidget* OnMenuAnchorGetMenuContent(); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F302FC
    void OnMenuAnchorOpenChanged(bool bIsOpen); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3033C
    int32_t OnTabWidgetGetItemCount(int32_t TabKey); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F3037C
    void OnTabWidgetIndexChanged(int32_t TabIndex, int32_t LastTabIndex); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F303BC
    void OnTabWidgetProcessItemWidget(int32_t Position, UWidget* ItemWidget, int32_t MainTabIndex); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12F303FC
    void OpenMenu(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3043C
    void RefreshDropDownBox(bool bCallUserDelegate); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3047C
    void SetDirection(bool bDown); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F304BC
    void SetDisabledItems(TArray<int32_t> InDisabledItems); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F304FC
    void SetIsShowArrow(bool bShowArrow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3053C
    void SetMenuAnchorDirection(bool bDown); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3057C
    void SetSubItems(TArray<FText> KeyText, TArray<FText> RightTexts); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F305BC
    void TickWhenMenuOpen(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F305FC
};

// Class /Script/GPUserInterface.DFCommonDropDownItem (Size=0x660, Align=0x8, Flags=0x00B010A0, StaticClass=0xCA01C1C)
class UDFCommonDropDownItem : public ULuaUIBaseView {
public:
    UDFCommonCheckButton* DFCommonCheckButton; // 0x0618(0x0008)
    UTextBlock* wtRightText; // 0x0620(0x0008)
    FText KeyText; // 0x0628(0x0018)
    FText RightText; // 0x0640(0x0018)
    int32_t Index; // 0x0658(0x0004)
    bool bIsShowRightText; // 0x065C(0x0001)
    uint8_t Pad_00[0x3]; // 0x065D(0x0003)

    void InitDropDownItem(FDropDownItemData InItemData, int32_t InIndex); // Flags=0x0C020C00, ParamsSize=0x40, Z_Construct=0x12F3063C
};

// Class /Script/GPUserInterface.DFCommonFilterWidget (Size=0x3C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12855114)
class UDFCommonFilterWidget : public UDFUserWidgetBase {
public:
    EFilterStateType WidgetFilterStateType; // 0x0368(0x0001)
    bool bDisableNoOrder; // 0x0369(0x0001)
    uint8_t Pad_00[0x6]; // 0x036A(0x0006)
    FText MainText; // 0x0370(0x0018)
    UDFButton* DFButtonFilter; // 0x0388(0x0008)
    UDFImage* DFImageArrow; // 0x0390(0x0008)
    UDFTextBlock* TextBlockMain; // 0x0398(0x0008)
    FMulticastInlineDelegate OnFilterStateTypeChanged; // 0x03A0(0x0010)
    FMulticastInlineDelegate OnFilterButtonClicked; // 0x03B0(0x0010)

    void HandleFilterButtonClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F306FC
    void HandleFilterStateTypeChanged(EFilterStateType InFilterStateType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3073C
    void InitType(FText LuaText, EFilterStateType InFilterStateType); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F3077C
    void SetFilterStateType(EFilterStateType InFilterStateType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F307BC
    void SetMainTitleText(FText LuaText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F307FC
};

// Class /Script/GPUserInterface.DFCommonMediaView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x1225D80C)
class UDFCommonMediaView : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    UImage* MediaImage; // 0x0308(0x0008)
    UImage* MediaImageBG; // 0x0310(0x0008)
    UTextBlock* SubtitleTxt; // 0x0318(0x0008)
    UDFCommonButton* SkipBtn; // 0x0320(0x0008)
    UBinkMediaPlayer* MediaPlayer; // 0x0328(0x0008)
    UMaterialInterface* Material; // 0x0330(0x0008)
    UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x0338(0x0008)
    bool bCreateMaterialInstanceDynamic; // 0x0340(0x0001)
    bool bAutoMatchMediaSize; // 0x0341(0x0001)
    bool bScreenFill; // 0x0342(0x0001)
    bool bCanSkipMovie; // 0x0343(0x0001)
    uint8_t Pad_01[0x4]; // 0x0344(0x0004)
    FMulticastInlineDelegate OnMediaOpened; // 0x0348(0x0010)
    FMulticastInlineDelegate OnMediaPlayBegin; // 0x0358(0x0010)
    FMulticastInlineDelegate OnMediaPlayEnd; // 0x0368(0x0010)
    FMulticastInlineDelegate OnMediaSkip; // 0x0378(0x0010)
    FMulticastInlineDelegate OnMediaClosed; // 0x0388(0x0010)
    uint8_t Pad_02[0x88]; // 0x0398(0x0088)

    bool CheckPufferFileUsable(FString InRowName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F3097C
    void DynamicPadding(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F309BC
    bool EnableCGMediaPlay(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F309FC
    void FallbackToTextureManually(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F30A3C
    int32_t GetCurMediaTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F30A7C
    FString GetCurrentUrl(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F30ABC
    int32_t GetTotalTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F30AFC
    bool HideSkipButton(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F30B3C
    bool IsConfigValid(const FName InRowName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F30B7C
    bool IsPlaying(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F30BBC
    void MediaClosed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F30BFC
    void MediaOpened(FString OpenedUrl); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F30C3C
    void MediaPlayEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F30C7C
    void OnBinkMediaSrtReady(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F30CBC
    void OnLegacyTextureShowEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F30CFC
    void OnSkipBtnClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F30D3C
    void OnSkipButtonOnHide(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F30D7C
    void OnSkipButtonOnShow(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F30DBC
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F30DFC
    void Play(FString MediaConfigRowName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F30E3C
    void Resume(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F30E7C
    void ResumeToMediaPlay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F30EBC
    void SafeCloseMedia(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F30EFC
    void SeekTo(int32_t TargetTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F30F3C
    void SetVolume(const float InVolume); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F30F7C
    void SetVolumeFromConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F30FBC
    bool ShowSkipButton(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F30FFC
    void SkipMovie(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3103C
    void StopMedia(const bool bIsSkip); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3107C
};

// Class /Script/GPUserInterface.DFCommonPopWindow (Size=0xC58, Align=0x8, Flags=0x00B010A0, StaticClass=0x128551E8)
class UDFCommonPopWindow : public ULuaUIBaseView {
public:
    uint8_t Pad_00[0x8]; // 0x0618(0x0008)
    FMulticastInlineDelegate OnThemeIDChanged; // 0x0620(0x0010)
    bool bCanEditStyle; // 0x0630(0x0001)
    uint8_t Pad_01[0x7]; // 0x0631(0x0007)
    FDFCommonPopWindowStyle CommonPopWindowStyle; // 0x0638(0x05C0)
    uint8_t Pad_02[0x20]; // 0x0BF8(0x0020)
    bool bCppOverrideLuaClose; // 0x0C18(0x0001)
    uint8_t Pad_03[0x7]; // 0x0C19(0x0007)
    UDFThemeImage* ThemeImg_PopIcon_ThemeStyle; // 0x0C20(0x0008)
    UDFImage* Img_PopBg_ThemeStyle; // 0x0C28(0x0008)
    UDFImage* Img_PopContentBg_ThemeStyle; // 0x0C30(0x0008)
    UDFImage* Img_PopCenterBG_ThemeStyle; // 0x0C38(0x0008)
    UDFImage* Img_PopBottomBG_ThemeStyle; // 0x0C40(0x0008)
    UDFImage* Img_PopCloseIcon_ThemeStyle; // 0x0C48(0x0008)
    UDFComputeTextBlock* Text_PopMainTitle_ThemeStyle; // 0x0C50(0x0008)

    void ClearThemeStyle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F310FC
    void OnCommonPopWindowClosed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3113C
    void OnCommonPopWindowProcessed(int32_t BtnIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3117C
    void SetThemeStyle(const FDFCommonPopWindowStyle& InStyle); // Flags=0x04420401, ParamsSize=0x5C0, Z_Construct=0x12F311BC
    void SetThemeStyleByID(const EDFCommonPopWindowStyleType InPresetStyleType, FString InThemeID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F311FC
};

// Class /Script/GPUserInterface.DFCommonProgressBar (Size=0x3C8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128552BC)
class UDFCommonProgressBar : public UDFUserWidgetBase {
public:
    uint8_t Pad_00[0x20]; // 0x0368(0x0020)
    UDFImage* DFImageBg; // 0x0388(0x0008)
    UDFProgressBar* DFProgressBarMain; // 0x0390(0x0008)
    UDFRadialImage* DFRadialImageMask; // 0x0398(0x0008)
    float CurrentPercent; // 0x03A0(0x0004)
    float LerpTotalTime; // 0x03A4(0x0004)
    bool bImageMaskHide; // 0x03A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03A9(0x0007)
    UCurveFloat* LerpCurve; // 0x03B0(0x0008)
    FMulticastInlineDelegate OnFloatPercentChanged; // 0x03B8(0x0010)

    UMaterialInstanceDynamic* GetMaskBarDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3127C
    void LerpToPercent(float InStartPercent, float InTargetPercent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F312BC
    void SetImageMaskState(bool bHide); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F312FC
    void SetMainBarFillColorAndOpacity(FLinearColor InColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12F3133C
    void SetMainBarIsMarquee(bool InbIsMarquee); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3137C
    void SetMaskBarBrush(const FSlateBrush& InBrush); // Flags=0x04420400, ParamsSize=0x90, Z_Construct=0x12F313BC
    void SetMaskBarBrushResourceObject(UObject* ResourceObject); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12F313FC
    void SetMaskBarColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12F3143C
    void SetMaskBarIsClockWise(bool InClockWise); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3147C
    void SetPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F314BC
};

// Class /Script/GPUserInterface.DFCommonRichTextBlock (Size=0x7A8, Align=0x8, Flags=0x00B000A2, StaticClass=0x12C52F2C)
class UDFCommonRichTextBlock : public URichTextBlock {
public:
    TSubclassOf<UCommonTextScrollStyle> ScrollStyle; // 0x0788(0x0008)
    bool bEnableDynamicFormat; // 0x0790(0x0001)
    uint8_t Pad_00[0x17]; // 0x0791(0x0017)
};

// Class /Script/GPUserInterface.DFCommonRoundedRectMaskBase (Size=0x358, Align=0x8, Flags=0x00A010A0, StaticClass=0x12855390)
class UDFCommonRoundedRectMaskBase : public UUserWidget {
public:
    bool bEnableMask; // 0x0300(0x0001)
    uint8_t Pad_00[0x7]; // 0x0301(0x0007)
    UContentWidget* ContentPanel; // 0x0308(0x0008)
    UMaterialInterface* MaskMat; // 0x0310(0x0008)
    UMaterialInstanceDynamic* MaskMatIns; // 0x0318(0x0008)
    FIntPoint DefaultRatio; // 0x0320(0x0008)
    FIntPoint MaxRatio; // 0x0328(0x0008)
    FIntPoint MinRatio; // 0x0330(0x0008)
    FName MaskMatParamName; // 0x0338(0x0008)
    float MaxMaskMatEdge; // 0x0340(0x0004)
    float MaxUIEdge; // 0x0344(0x0004)
    uint8_t Pad_01[0x1]; // 0x0348(0x0001)
    bool bCreateMaterialInstanceDynamicForBrush; // 0x0349(0x0001)
    uint8_t Pad_02[0x2]; // 0x034A(0x0002)
    TWeakObjectPtr<UUserWidget> MostRootWidget; // 0x034C(0x0008)
    uint8_t Pad_03[0x4]; // 0x0354(0x0004)

    void SetEffectVisible(bool bVisible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3157C
};

// Class /Script/GPUserInterface.DFCommonSlider (Size=0x3B8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12855464)
class UDFCommonSlider : public UDFUserWidgetBase {
public:
    UDFSlider* Slider; // 0x0368(0x0008)
    UDFProgressBar* ProgressBar; // 0x0370(0x0008)
    UDFButton* ButtonLeft; // 0x0378(0x0008)
    UDFButton* ButtonRight; // 0x0380(0x0008)
    float Value; // 0x0388(0x0004)
    float LastValue; // 0x038C(0x0004)
    float StepValue; // 0x0390(0x0004)
    float LastStepValue; // 0x0394(0x0004)
    float MaxValue; // 0x0398(0x0004)
    float MinValue; // 0x039C(0x0004)
    float StepValueDecimalPlaces; // 0x03A0(0x0004)
    bool MouseUsesStep; // 0x03A4(0x0001)
    uint8_t Pad_00[0x3]; // 0x03A5(0x0003)
    FMulticastInlineDelegate OnValueUpdated; // 0x03A8(0x0010)

    void InitValue(float InValue, float InMaxValue, float InMinValue, float InStepValue); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F315BC
    void OnProcessButtonLeftClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F315FC
    void OnProcessButtonRightClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3163C
    void OnSliderMouseCaptureEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F3167C
    void OnSliderValueChanged(float InValue); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F316BC
    void SetMouseUsesStep(bool InMouseUsesStep); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F316FC
    void SetStepValue(float InStepValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F3173C
};

// Class /Script/GPUserInterface.DFCommonTabGroupItem (Size=0x28E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12855538)
class UDFCommonTabGroupItem : public UDFCommonTabWidget {
public:
    UDFCommonCheckButton* DFCommonCheckButton; // 0x2880(0x0008)
    bool bDropDown; // 0x2888(0x0001)
    uint8_t Pad_00[0x7]; // 0x2889(0x0007)
    FDFCommonTabContent MainTabContent; // 0x2890(0x0040)
    FMulticastInlineDelegate OnTabGroupDropDownChanged; // 0x28D0(0x0010)

    bool GetIsDropDown(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F317BC
    UDFCommonCheckButton* GetMainCheckButton(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F317FC
    void OnSetIsDropDown(bool bIsDropDown); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F3183C
    void SetIsCheckedInGroup(bool bIsCheckedInGroup); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3187C
    void SetIsDropDown(bool bIsDropDown); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F318BC
    void SetMainTabIndex(int32_t MainTabIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F318FC
};

// Class /Script/GPUserInterface.DFCommonTabGroupWidget (Size=0x460, Align=0x8, Flags=0x00B010A0, StaticClass=0x1285560C)
class UDFCommonTabGroupWidget : public UDFUserWidgetBase {
public:
    TSubclassOf<UDFCommonTabGroupItem> ItemWidgetTemplateClass; // 0x0368(0x0008)
    int32_t EditorPreviewTabGroupItemCount; // 0x0370(0x0004)
    int32_t EditorPreviewMainCheckIndex; // 0x0374(0x0004)
    ESlateVisibility ScrollBarVisibility; // 0x0378(0x0001)
    bool bAutoSelectSubTab; // 0x0379(0x0001)
    bool bUseBlueprintConfig; // 0x037A(0x0001)
    uint8_t Pad_00[0x5]; // 0x037B(0x0005)
    TArray<FDFCommonTabGroupContent> TabGroupContents; // 0x0380(0x0010)
    TArray<UDFCommonTabGroupItem*> TabGroupItemList; // 0x0390(0x0010)
    TArray<int32_t> TabGroupDataCounts; // 0x03A0(0x0010)
    UDFScrollBox* ScrollBoxRoot; // 0x03B0(0x0008)
    UNamedSlot* EmptyBackground; // 0x03B8(0x0008)
    UCanvasPanel* ScrollCanvas; // 0x03C0(0x0008)
    FScriptDelegate OnMainTabClicked; // 0x03C8(0x0010)
    FScriptDelegate OnSubTabClicked; // 0x03D8(0x0010)
    FScriptDelegate OnGetTabGroupDataCounts; // 0x03E8(0x0010)
    FMulticastInlineDelegate OnTabGroupDataCountChanged; // 0x03F8(0x0010)
    FScriptDelegate OnUserCreateTabGroupItemWidget; // 0x0408(0x0010)
    FScriptDelegate OnUserProcessTabSubItemWidget; // 0x0418(0x0010)
    FScriptDelegate OnUserPreviewTabGroupItemWidget; // 0x0428(0x0010)
    TArray<UWrapTabGroupClickDelegate*> CacheDelegates; // 0x0438(0x0010)
    uint8_t Pad_01[0x18]; // 0x0448(0x0018)

    int32_t GetCurMainTabIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F31B7C
    int32_t GetCurSubTabIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F31BBC
    int32_t GetMaxIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F31BFC
    void InitTabGroupContents(TArray<FDFCommonTabGroupContent> InTabGroupContents); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F31C3C
    void InitTabGroupDataCounts(TArray<int32_t> InTabGroupDataCounts); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F31C7C
    void OnCreateTabGroupItemWidget(int32_t Position, UDFCommonTabGroupItem* TabGroupItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F31CBC
    int32_t OnGetItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F31CFC
    int32_t OnGetSubItemCountByMainIndex(int32_t MainIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F31D3C
    TArray<int32_t> OnGetTabGroupSubCountList(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F31D7C
    void OnPreviewTabGroupItemWidget(int32_t Position, UDFCommonTabGroupItem* TabGroupItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F31DBC
    void OnProcessSubItemWidget(int32_t Position, UWidget* ItemWidget, int32_t MainTabIndex); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F31DFC
    void RefreshAllTabGroupItems(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F31E3C
    void RefreshTabGroup(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F31E7C
    void SetItemWidgetTemplateClass(TSubclassOf<UDFCommonTabGroupItem> InItemWidgetTemplateClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F31EBC
    void SetTabGroupIndex(int32_t MainTabIndex, int32_t SubTabIndex, bool bCallUserDelegate); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F31EFC
    UDFCommonTabGroupItem* TryGetTabGroupItem(int32_t SlotIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F31F3C
};

// Class /Script/GPUserInterface.DFCommonTabNavigatorBase (Size=0x368, Align=0x8, Flags=0x00B010A0, StaticClass=0xCA05604)
class UDFCommonTabNavigatorBase : public UDFUserWidgetBase {
public:

    void BindActions(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F31F7C
    void UnbindActions(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F31FBC
};

// Class /Script/GPUserInterface.DFCommonTabSelectionBar (Size=0x3D8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128556E0)
class UDFCommonTabSelectionBar : public UDFUserWidgetBase {
public:
    UCurveVector* LerpCurve; // 0x0368(0x0008)
    UDFCommonTabWidget* ParentTab; // 0x0370(0x0008)
    UWidget* BarWidget; // 0x0378(0x0008)
    UCanvasPanelSlot* CachedSlot; // 0x0380(0x0008)
    uint8_t Pad_00[0x50]; // 0x0388(0x0050)

    void OnAnimFinished(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F31FFC
    void OnAnimStarted(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F3203C
    void OnAnimStopped(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F3207C
    void OnTabIndexChanged(int32_t CurTabIndex, int32_t LastTabIndex); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F320BC
    void OnTabRefreshed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F320FC
};

// Class /Script/GPUserInterface.DFCommonTextBlock (Size=0x3C8, Align=0x8, Flags=0x00B000A2, StaticClass=0x128DF55C)
class UDFCommonTextBlock : public UTextBlock {
public:
    TSubclassOf<UCommonTextScrollStyle> ScrollStyle; // 0x0398(0x0008)
    uint8_t Pad_00[0x10]; // 0x03A0(0x0010)
    bool bAutoScrollOnSetText; // 0x03B0(0x0001)
    bool bEnableDynamicFormat; // 0x03B1(0x0001)
    uint8_t Pad_01[0x16]; // 0x03B2(0x0016)

    void ManualStartScrolling(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F329FC
};

// Class /Script/GPUserInterface.DFComputeTextBlock (Size=0x6A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x128BC5C0)
class UDFComputeTextBlock : public UComputeTextBlock {
public:
    float ComputeTextScale; // 0x0408(0x0004)
    uint8_t Pad_00[0x294]; // 0x040C(0x0294)
    bool bUseConsoleColor; // 0x06A0(0x0001)
    uint8_t Pad_01[0x7]; // 0x06A1(0x0007)
};

// Class /Script/GPUserInterface.DFComputeTextWidgetStyle (Size=0x308, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC96D4)
class UDFComputeTextWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFComputeTextStyle ComputeTextStyle; // 0x0030(0x02D8)
};

// Class /Script/GPUserInterface.DFCurveWidget (Size=0x458, Align=0x8, Flags=0x00B010A0, StaticClass=0x1369CC94)
class UDFCurveWidget : public UDFUserWidgetBase {
public:
    uint8_t Pad_00[0x20]; // 0x0368(0x0020)
    TArray<FVector2D> CachedSampledPoints; // 0x0388(0x0010)
    TArray<FVector2D> CachedTransformedPoints; // 0x0398(0x0010)
    TArray<float> CachedPointInfluence; // 0x03A8(0x0010)
    TArray<FVector2D> ControlPoints; // 0x03B8(0x0010)
    float EraseEffectParameter; // 0x03C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03CC(0x0004)
    UAdaptiveCurveSamplerProxy* CurveSampler; // 0x03D0(0x0008)
    bool AdaptiveSampling; // 0x03D8(0x0001)
    uint8_t Pad_02[0x3]; // 0x03D9(0x0003)
    FLinearColor CurveColor; // 0x03DC(0x0010)
    float CurveThickness; // 0x03EC(0x0004)
    bool bShowControlPoints; // 0x03F0(0x0001)
    uint8_t Pad_03[0x3]; // 0x03F1(0x0003)
    FLinearColor ControlPointColor; // 0x03F4(0x0010)
    float ControlPointSize; // 0x0404(0x0004)
    bool bShowSamplePoints; // 0x0408(0x0001)
    uint8_t Pad_04[0x3]; // 0x0409(0x0003)
    FLinearColor SamplePointColor; // 0x040C(0x0010)
    float SamplePointSize; // 0x041C(0x0004)
    int32_t PerformancePrintInterval; // 0x0420(0x0004)
    uint8_t Pad_05[0x34]; // 0x0424(0x0034)

    void AddPoint(FVector2D Point); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12F32FBC
    void ClearPoints(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F32FFC
    FString DebugExportPoints(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F3303C
    void DebugImportPoints(FString PointsStr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3307C
    FString GetPerformanceSummary(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F330BC
    FVector2D GetPointAt(int32_t Index); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12F330FC
    int32_t GetPointCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F3313C
    TArray<float> GetSamplePointInfluence(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F331BC
    TArray<FVector2D> GetSampledPoints(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F3317C
    TArray<FVector2D> GetTransformedPoints(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F331FC
    void InsertPointAt(int32_t Index, FVector2D Point); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F3323C
    TArray<float> LuaGetTransform(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F3327C
    void LuaSetTransform(float XX, float XY, float YX, float YY, float TX, float TY); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F332BC
    void PrintPerformanceStats(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F332FC
    void RefreshCurve(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3333C
    void RemovePointAt(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3337C
    void ResetPerformanceStats(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F333BC
    void UpdatePointAt(int32_t Index, FVector2D NewPoint); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F333FC
};

// Class /Script/GPUserInterface.DFListView (Size=0x3B8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1283E660)
class UDFListView : public UListView {
public:
};

// Class /Script/GPUserInterface.DFCustomListView (Size=0x3C0, Align=0x8, Flags=0x00B000A0, StaticClass=0x1369CD40)
class UDFCustomListView : public UDFListView {
public:
    uint8_t bScrollBarVisible : 1; // 0x03B8 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x03B9(0x0007)
};

// Class /Script/GPUserInterface.DFDJWMainTab (Size=0x638, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C52FE0)
class UDFDJWMainTab : public ULuaUIBaseView {
public:
    UDFVerticalBox* TabVerticalBox; // 0x0618(0x0008)
    UDFImage* DFImage_Arrow; // 0x0620(0x0008)
    UDFCommonCheckButton* DFCommonCheckButton; // 0x0628(0x0008)
    UWidgetAnimation* UncheckedUpAni; // 0x0630(0x0008)
};

// Class /Script/GPUserInterface.DFDJWSubTabList (Size=0x388, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C53094)
class UDFDJWSubTabList : public UDFUserWidgetBase {
public:
    UDFVerticalBox* SubTabList; // 0x0368(0x0008)
    TSubclassOf<UUserWidget> TabCheckButton; // 0x0370(0x0008)
    FScriptDelegate OnProcessBtnItemWidget; // 0x0378(0x0010)
};

// Class /Script/GPUserInterface.DFDashedLine (Size=0x370, Align=0x8, Flags=0x00A010A0, StaticClass=0x1285595C)
class UDFDashedLine : public UUserWidget {
public:
    float DashLength; // 0x0300(0x0004)
    float GapLength; // 0x0304(0x0004)
    FLinearColor LineColor; // 0x0308(0x0010)
    float Thickness; // 0x0318(0x0004)
    uint8_t Pad_00[0x4]; // 0x031C(0x0004)
    TArray<FVector2D> Points; // 0x0320(0x0010)
    uint8_t Pad_01[0x40]; // 0x0330(0x0040)

    TArray<float> LuaGetTransform(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F334BC
    void LuaSetTransform(float XX, float XY, float YX, float YY, float TX, float TY); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F334FC
    void Refresh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3353C
    void SetPoints(const TArray<FVector2D>& InPoints); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F3357C
};

// Class /Script/GPUserInterface.DFDefferedPaintWidget (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x12855A30)
class UDFDefferedPaintWidget : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)

    void SetIsDeffered(bool bInDeffered); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3367C
};

// Class /Script/GPUserInterface.DFDropDownBoxWithInUse (Size=0x33A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12855B04)
class UDFDropDownBoxWithInUse : public UDFCommonDropDownBox {
public:
    FScriptDelegate OnDropDownBoxProcessItemWidgetWithInUse; // 0x3370(0x0010)
    TArray<int32_t> InUseIndices; // 0x3380(0x0010)
    TArray<int32_t> LockedIndices; // 0x3390(0x0010)

    void ClearAllInUseStates(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F337BC
    void ClearAllLockedStates(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F337FC
    TArray<int32_t> GetInUseIndices(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F3383C
    TArray<int32_t> GetLockedIndices(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F3387C
    void OnProcessItemWidgetWithInUse(int32_t Position, UWidget* ItemWidget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F338BC
    void SetInUseItems(const TArray<int32_t>& InInUseIndices); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F338FC
    void SetItemInUse(int32_t Index, bool bInUse); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3393C
    void SetItemLocked(int32_t Index, bool bLocked); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3397C
    void SetLockedItems(const TArray<int32_t>& InLockedIndices); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F339BC
};

// Class /Script/GPUserInterface.DFDropDownItemWithInUse (Size=0x670, Align=0x8, Flags=0x00B010A0, StaticClass=0x12855BD8)
class UDFDropDownItemWithInUse : public UDFCommonDropDownItem {
public:
    UDFImage* ImageInUseIndicator; // 0x0660(0x0008)
    bool bIsInUse; // 0x0668(0x0001)
    bool bIsLocked; // 0x0669(0x0001)
    uint8_t Pad_00[0x6]; // 0x066A(0x0006)

    bool GetInUseState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F339FC
    bool GetLockedState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F33A3C
    void SetInUseState(bool bInUse); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F33A7C
    void SetLockedState(bool bLocked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F33ABC
};

// Class /Script/GPUserInterface.DFEditableText (Size=0x4C8, Align=0x8, Flags=0x00B000A0, StaticClass=0x128BC730)
class UDFEditableText : public UEditableText {
public:
};

// Class /Script/GPUserInterface.DFEditableTextBox (Size=0xB18, Align=0x8, Flags=0x00B000A0, StaticClass=0x12855CAC)
class UDFEditableTextBox : public UEditableTextBox {
public:
    FMulticastInlineDelegate OnSendKeyPressed; // 0x0AF0(0x0010)
    uint8_t Pad_00[0x18]; // 0x0B00(0x0018)

    void CloseVirtualKeyboardLua(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33B3C
    void OnVirtualKeyboardSendKeyPressedEvent__DelegateSignature(FString NewText); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x11324E8C
    void OpenVirtualKeyboardLua(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33B7C
    void ScrollToBeginning(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33BBC
    void ScrollToBeginningOfDocument(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33BFC
    void ScrollToBeginningOfLine(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33C3C
    void ScrollToEndOfDocument(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33C7C
    void ScrollToEndOfLine(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33CBC
    void ScrollToNextPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33CFC
    void ScrollToPreviousPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33D3C
    void SetBlockHardwareTextInputLua(bool bBlock); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F33D7C
    void SetIsKeyboardSendButtonEnabled(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F33DBC
    void UpdateKeyboardDismissAction(EVirtualKeyboardDismissAction NewKeyboardDismissAction); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F33DFC
    void UpdateKeyboardType(TEnumAsByte<EVirtualKeyboardType> NewKeyboardType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F33E3C
};

// Class /Script/GPUserInterface.DFExCommonCarouselProV2 (Size=0x2D8, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0AF24)
class UDFExCommonCarouselProV2 : public UPanelWidget {
public:
    FMulticastInlineDelegate OnPageChanged; // 0x0170(0x0010)
    FMulticastInlineDelegate OnLoadOuterData; // 0x0180(0x0010)
    FMulticastInlineDelegate OnPageClicked; // 0x0190(0x0010)
    FMulticastInlineDelegate OnHovered; // 0x01A0(0x0010)
    FMulticastInlineDelegate OnUnhovered; // 0x01B0(0x0010)
    FScriptDelegate OnGetStartActivePageIndex; // 0x01C0(0x0010)
    FScriptDelegate OnGetPageItemCount; // 0x01D0(0x0010)
    FScriptDelegate OnGetCacheItemCount; // 0x01E0(0x0010)
    FScriptDelegate OnGetRenderItemCount; // 0x01F0(0x0010)
    FScriptDelegate OnGetMaxDragItemCount; // 0x0200(0x0010)
    int32_t ActivePageIndex; // 0x0210(0x0004)
    int32_t PageSize; // 0x0214(0x0004)
    int32_t CacheSize; // 0x0218(0x0004)
    int32_t RenderSize; // 0x021C(0x0004)
    TSubclassOf<UDFCarouselProV2ItemBase> WidgetType; // 0x0220(0x0008)
    bool bIsAutoScroll; // 0x0228(0x0001)
    uint8_t Pad_00[0x3]; // 0x0229(0x0003)
    float ScrollInterval; // 0x022C(0x0004)
    bool bIsVertical; // 0x0230(0x0001)
    uint8_t Pad_01[0x3]; // 0x0231(0x0003)
    float MoveSpeed; // 0x0234(0x0004)
    TEnumAsByte<ECarouselV2Curve> CarouselCurve; // 0x0238(0x0001)
    uint8_t Pad_02[0x3]; // 0x0239(0x0003)
    float WidgetInterval; // 0x023C(0x0004)
    bool bIsIntervalIncrement; // 0x0240(0x0001)
    uint8_t Pad_03[0x3]; // 0x0241(0x0003)
    float WidgetIntervalCurveTimes; // 0x0244(0x0004)
    float WidgetIntervalAdd; // 0x0248(0x0004)
    int32_t OpacityRateStartIdx; // 0x024C(0x0004)
    float OpacityRate; // 0x0250(0x0004)
    float MinOpacity; // 0x0254(0x0004)
    float ScaleRate; // 0x0258(0x0004)
    float MinScale; // 0x025C(0x0004)
    FVector2D ScalePivot; // 0x0260(0x0008)
    int32_t MaxDragPage; // 0x0268(0x0004)
    int32_t WheelPage; // 0x026C(0x0004)
    int32_t QuickPage; // 0x0270(0x0004)
    float QuickThreshold; // 0x0274(0x0004)
    bool bIsFinity; // 0x0278(0x0001)
    bool bIsSupportQuickSlide; // 0x0279(0x0001)
    bool bIsForceRenderSort; // 0x027A(0x0001)
    uint8_t Pad_04[0x5D]; // 0x027B(0x005D)

    void AddEnergy(float Energy); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F33E7C
    void BeginAutoScrollIfNeed(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33EBC
    void EndAutoScroll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33EFC
    void ManualClick(UUserWidget* CenterUWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F33F3C
    void NextPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33F7C
    void OnCarouselSimpleEvent__DelegateSignature(UDFExCommonCarouselProV2* CarouselWidget, UWidget* TargetItem, int32_t PageIndex); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x132EEA24
    int32_t OnGetItemCount__DelegateSignature(); // Flags=0x00120000, ParamsSize=0x4, Z_Construct=0x1299FF08
    void OnPageChanged__DelegateSignature(UDFExCommonCarouselProV2* CarouselWidget, UDFCarouselProV2ItemBase* TargetItem, int32_t OldPageIndex, int32_t CurrentPageIndex); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x132EEA68
    void PreviousPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33FBC
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F33FFC
    void SetTargetPageOnce(int32_t TargetPageIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3403C
    void TurnPageOneByOne(int32_t PageCount, TEnumAsByte<ECarouselV2ScrollDirection> ScrollDirection, float StartSlideValue); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F3407C
    void TurnPageTo(int32_t TargetPageIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F340BC
};

// Class /Script/GPUserInterface.DFExCommonSimpleCarouselProV2 (Size=0x2D8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8BD4)
class UDFExCommonSimpleCarouselProV2 : public UDFExCommonCarouselProV2 {
public:
};

// Class /Script/GPUserInterface.DFExpandableArea (Size=0x3A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8C84)
class UDFExpandableArea : public UExpandableArea {
public:
};

// Class /Script/GPUserInterface.DFGridPanel (Size=0x1B8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8D34)
class UDFGridPanel : public UGridPanel {
public:
    bool bFramingAvance; // 0x01A0(0x0001)
    uint8_t Pad_00[0x3]; // 0x01A1(0x0003)
    int32_t FramingNumber; // 0x01A4(0x0004)
    uint8_t Pad_01[0x10]; // 0x01A8(0x0010)
};

// Class /Script/GPUserInterface.DFHorizontalBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0x12855D80)
class UDFHorizontalBox : public UHorizontalBox {
public:

    void SetAllowScrollBoxSlot(const bool bIsAllow); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F341BC
    void SetContentHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InContentHorizontalAlignment); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F341FC
    void SetContentPadding(const FMargin& InPadding); // Flags=0x04440401, ParamsSize=0x10, Z_Construct=0x12F3423C
    void SetContentVerticalAlignment(TEnumAsByte<EVerticalAlignment> InContentVerticalAlignment); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F3427C
};

// Class /Script/GPUserInterface.DFImage (Size=0x340, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0BBBC)
class UDFImage : public UImage {
public:
    bool bLazyLoadBrush; // 0x02D0(0x0001)
    bool bAutoLazyLoadBrush; // 0x02D1(0x0001)
    uint8_t Pad_00[0x6]; // 0x02D2(0x0006)
    TSoftObjectPtr<UObject> ResourceSoftObject; // 0x02D8(0x0028)
    FSoftObjectPath CurrentLoadingBrush; // 0x0300(0x0018)
    bool bKeepColor; // 0x0318(0x0001)
    uint8_t Pad_01[0x3]; // 0x0319(0x0003)
    FLinearColor CachedColorAndOpacity; // 0x031C(0x0010)
    uint8_t Pad_02[0x14]; // 0x032C(0x0014)

    void AsyncSetImageBySoftObjectPath(FSoftObjectPath ImagePath, bool bAutoResize, bool bInKeepColor); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F343BC
    void AsyncSetImageID(FName ImageID, bool bAutoResize); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F343FC
    void AsyncSetImagePath(FString ImagePath, bool bAutoResize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F3443C
    void Clear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3447C
    FSoftObjectPath GetCurrentLoadingBrush(); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12F344BC
    void SetBrushFromSoft(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F344FC
    void SetBrushSoft(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3453C
    void SetBrushTiling(TEnumAsByte<ESlateBrushTileType> Tiling); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3457C
    void SetImage(UObject* ImageAsset, bool bAutoResize); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F345BC
    void SetImageSize(FSoftObjectPath ImagePath); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F345FC
};

// Class /Script/GPUserInterface.DFHttpImage (Size=0x378, Align=0x8, Flags=0x00B000A0, StaticClass=0x12855E54)
class UDFHttpImage : public UDFImage {
public:
    FString Http_Url; // 0x0340(0x0010)
    FMulticastInlineDelegate DFHttpImageSetImageFinishDelegate; // 0x0350(0x0010)
    URuntimeFilesDownloaderProxy* DownloaderProxy; // 0x0360(0x0008)
    uint8_t Pad_00[0x10]; // 0x0368(0x0010)

    UTexture2D* LoadImageTexture2D(FString ImagePath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F342FC
    void OnDownloaderResult(TEnumAsByte<DownloadResult> result, FString LastModified); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F3433C
    void SetHttpImage(FString Url); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3437C
};

// Class /Script/GPUserInterface.DFInputTypeVisibilityReContainer (Size=0x1A0, Align=0x8, Flags=0x00B000A2, StaticClass=0x128DF634)
class UDFInputTypeVisibilityReContainer : public UDFContainerBase {
public:
    TArray<FPlatformInputTypeVisibility> ExtendedPlatformData; // 0x0190(0x0010)

    FPlatformInputTypeVisibility GetActiveConfig(); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x12F3463C
    void InputTypeChanged(EGPInputType InputType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F3467C
};

// Class /Script/GPUserInterface.DFInvalidationBox (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8DE4)
class UDFInvalidationBox : public UInvalidationBox {
public:
};

// Class /Script/GPUserInterface.DFRichTextBlock (Size=0x7E8, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0C30C)
class UDFRichTextBlock : public URichTextBlock {
public:
    bool bUseConsoleColor; // 0x0788(0x0001)
    bool bEnablePlatformText; // 0x0789(0x0001)
    uint8_t Pad_00[0x6]; // 0x078A(0x0006)
    TMap<EDFTextPlatformType, FText> PlatformText; // 0x0790(0x0050)
    bool bEnableDynamicFormat; // 0x07E0(0x0001)
    uint8_t Pad_01[0x7]; // 0x07E1(0x0007)

    void RedirectDisplayTextByPlatformText(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F34BBC
    void SetLineHeightPercentage(float InLineHeightPercentage); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F34BFC
};

// Class /Script/GPUserInterface.DFLEDRichTextBlock (Size=0x838, Align=0x8, Flags=0x00B000A0, StaticClass=0x12855F28)
class UDFLEDRichTextBlock : public UDFRichTextBlock {
public:
    uint8_t Pad_00[0x18]; // 0x07E8(0x0018)
    ETextChecked CheckedStyle; // 0x0800(0x0001)
    uint8_t Pad_01[0x3]; // 0x0801(0x0003)
    float LEDSpeed; // 0x0804(0x0004)
    float StartLEDX; // 0x0808(0x0004)
    float EndLEDX; // 0x080C(0x0004)
    bool UseCustomJustification; // 0x0810(0x0001)
    TEnumAsByte<ETextJustify> CustomJustification; // 0x0811(0x0001)
    uint8_t Pad_02[0x26]; // 0x0812(0x0026)

    void SetInCheckedStyle(ETextChecked InCheckedStyle); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12F3473C
};

// Class /Script/GPUserInterface.DFLEDRichTextBlockHoldLoop (Size=0x840, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA0C46C)
class UDFLEDRichTextBlockHoldLoop : public UDFLEDRichTextBlock {
public:
    float HoldDurationAtEnd; // 0x0838(0x0004)
    bool bLoopHoldPlayback; // 0x083C(0x0001)
    uint8_t Pad_00[0x3]; // 0x083D(0x0003)

    void ResetHoldLoopPlayback(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0xCA0C570
};

// Class /Script/GPUserInterface.DFMarkerConstraintCanvas (Size=0x248, Align=0x8, Flags=0x00B000A0, StaticClass=0x12723D10)
class UDFMarkerConstraintCanvas : public UCanvasPanel {
public:
    uint8_t Pad_00[0x10]; // 0x01D0(0x0010)
    float SmoothInterpSpeed; // 0x01E0(0x0004)
    uint8_t Pad_01[0x4]; // 0x01E4(0x0004)
    TArray<FDFMarkerAdaptChildConfig> AdaptiveChildConfigs; // 0x01E8(0x0010)
    TSet<TWeakObjectPtr<UWidget>> RegisteredChildren; // 0x01F8(0x0050)

    void ClearAllAdaptiveConfigs(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F347FC
    void NotifyAdaptiveLayoutDirty(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3483C
    void RegisterAdaptiveChild(UWidget* InChild, int32_t InGroupId, int32_t InOrderInGroup, EDFMarkerAdaptDirectionType InDirection, float InOccupySize, float InSpacing); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F3487C
    void SetSmoothInterpSpeed(float InSpeed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F348BC
    void UnregisterAdaptiveChild(UWidget* InChild); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F348FC
};

// Class /Script/GPUserInterface.DFMultiLineEditableText (Size=0x548, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8E94)
class UDFMultiLineEditableText : public UMultiLineEditableText {
public:
};

// Class /Script/GPUserInterface.DFMultiLineEditableTextBox (Size=0xE00, Align=0x8, Flags=0x00B000A0, StaticClass=0x12723DE8)
class UDFMultiLineEditableTextBox : public UMultiLineEditableTextBox {
public:
    FMulticastInlineDelegate OnSendKeyPressed; // 0x0DD8(0x0010)
    uint8_t Pad_00[0x18]; // 0x0DE8(0x0018)

    void CloseVirtualKeyboard(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x12F3497C
    void OnVirtualKeyboardSendKeyPressedEvent__DelegateSignature(FString NewText); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x11324E4C
    void OpenVirtualKeyboard(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x12F349BC
    void SetIsKeyboardSendButtonEnabled(bool bEnable); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F349FC
};

// Class /Script/GPUserInterface.DFOverlay (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC8F44)
class UDFOverlay : public UOverlay {
public:
};

// Class /Script/GPUserInterface.DFProgressBar (Size=0x390, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C53148)
class UDFProgressBar : public UProgressBar {
public:
};

// Class /Script/GPUserInterface.DFRadialImage (Size=0x268, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C531FC)
class UDFRadialImage : public URadialImage {
public:
};

// Class /Script/GPUserInterface.DFRetainerBox (Size=0x1A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12855FFC)
class UDFRetainerBox : public URetainerBox {
public:

    UMaterialInterface* GetEffectSourceMaterial(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F34B3C
    void SetDisableSlate3DRender(bool bInDisableSlate3DRender); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F34B7C
};

// Class /Script/GPUserInterface.DFRichTextBlockCheckStateWidgetStyle (Size=0x19D0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9BA4)
class UDFRichTextBlockCheckStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFRichTextBlockCheckStateStyle RichTextBlockStateStyle; // 0x0030(0x19A0)
};

// Class /Script/GPUserInterface.DFRichTextBlockStateWidgetStyle (Size=0x19D0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9994)
class UDFRichTextBlockStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFRichTextBlockButtonStateStyle RichTextBlockStateStyle; // 0x0030(0x19A0)
};

// Class /Script/GPUserInterface.DFRichTextConfigWidgetStyle (Size=0x2D8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9624)
class UDFRichTextConfigWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFRichTextConfigStyle RichTextConfigStyle; // 0x0030(0x02A8)
};

// Class /Script/GPUserInterface.DFRichTextWidgetStyle (Size=0x308, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9784)
class UDFRichTextWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFRichTextStyle RichTextStyle; // 0x0030(0x02D8)
};

// Class /Script/GPUserInterface.DFSOLGameReviewGesture (Size=0x330, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BC8FF4)
class UDFSOLGameReviewGesture : public UUserWidget {
public:
    FMulticastInlineDelegate On2DTransformGesture; // 0x0300(0x0010)
    FMulticastInlineDelegate On2DTransformMouseWheel; // 0x0310(0x0010)
    uint8_t Pad_00[0x10]; // 0x0320(0x0010)
};

// Class /Script/GPUserInterface.DFSafeZone (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x128BC7E8)
class UDFSafeZone : public USafeZone {
public:
};

// Class /Script/GPUserInterface.DFScaleBox (Size=0x188, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C532B0)
class UDFScaleBox : public UScaleBox {
public:
};

// Class /Script/GPUserInterface.DFScrollBarWidgetStyle (Size=0x718, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC94C4)
class UDFScrollBarWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFScrollBarStyle ScrollBarStyle; // 0x0030(0x06E8)
};

// Class /Script/GPUserInterface.DFScrollBox (Size=0x9F8, Align=0x8, Flags=0x00B000A0, StaticClass=0x128560D0)
// Interfaces: GPUINavigationScrollInterface(+0x9A0)
class UDFScrollBox : public UScrollBox {
public:
    uint8_t Pad_00[0x8]; // 0x09A0(0x0008)
    EDFDefaultScrollBarType DefaultScrollBarType; // 0x09A8(0x0001)
    EDFDefaultScrollBarType DefaultScrollBarTypeHD; // 0x09A9(0x0001)
    EDFDefaultScrollBoxType DefaultScrollBoxType; // 0x09AA(0x0001)
    uint8_t Pad_01[0x1]; // 0x09AB(0x0001)
    float OverrideScrollAmount; // 0x09AC(0x0004)
    bool bUseNativeNavigation; // 0x09B0(0x0001)
    bool bHandleMouseDrag; // 0x09B1(0x0001)
    EScrollDirectionMode ScrollDirectionMode; // 0x09B2(0x0001)
    uint8_t Pad_02[0x1]; // 0x09B3(0x0001)
    float ScrollDirectionAngle; // 0x09B4(0x0004)
    FMulticastInlineDelegate PerScrollCallback; // 0x09B8(0x0010)
    bool bScrollWidgetIntoViewIfOnEdge; // 0x09C8(0x0001)
    uint8_t Pad_03[0x7]; // 0x09C9(0x0007)
    TSubclassOf<UUserWidget> ScrollWidgetTemplateClassIntoViewIfOnEdge; // 0x09D0(0x0008)
    uint8_t Pad_04[0x20]; // 0x09D8(0x0020)

    void CancelScrollToOffset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F34CFC
    void EnableNativeNavigation(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F34D3C
    UWidget* FindChildUnderMouse(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x12F34D7C
    float GetBoxHeight(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F34DBC
    int32_t GetIndexByItem(UWidget* ItemWidget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F34DFC
    bool IsDraggingScrollBar(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F34E3C
    bool IsScrollBarNeeded(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F34E7C
    void JumpToOffset(float TargetOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F34EBC
    void OnHandleMouseButtonUpDelegate(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x70, Z_Construct=0x12F34EFC
    void ScrollToOffset(float TargetOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F34F3C
    void ScrollToOffsetWithParams(float TargetOffset, float Speed, float Interval); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F34F7C
    void SetContentHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InContentHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F34FBC
    void SetContentVerticalAlignment(TEnumAsByte<EVerticalAlignment> InContentVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F34FFC
    void SetDeviation(float Deviation); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3503C
    void SetHandleMouseDrag(bool bInHandleMouseDrag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3507C
    void SetOverrideScrollAmount(float Amount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F350BC
    void SetScrollWidgetIntoViewIfOnEdge(bool bInScrollWidgetIntoViewIfOnEdge); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F350FC
};

// Class /Script/GPUserInterface.DFScrollBoxV2 (Size=0xA00, Align=0x8, Flags=0x00B000A0, StaticClass=0x128561A4)
// Interfaces: GPUINavigationScrollInterface(+0x170)
class UDFScrollBoxV2 : public UPanelWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0170(0x0008)
    EDFDefaultScrollBarType DefaultScrollBarType; // 0x0178(0x0001)
    EDFDefaultScrollBarType DefaultScrollBarTypeHD; // 0x0179(0x0001)
    EDFDefaultScrollBoxType DefaultScrollBoxType; // 0x017A(0x0001)
    uint8_t Pad_01[0x5]; // 0x017B(0x0005)
    FScrollBoxStyle WidgetStyle; // 0x0180(0x0248)
    FScrollBarStyle WidgetBarStyle; // 0x03C8(0x0518)
    float OverrideScrollAmount; // 0x08E0(0x0004)
    bool bHandleMouseDrag; // 0x08E4(0x0001)
    bool bStopScrollOnTouchWhenInertial; // 0x08E5(0x0001)
    bool bScrollWidgetIntoViewIfOnEdge; // 0x08E6(0x0001)
    uint8_t Pad_02[0x1]; // 0x08E7(0x0001)
    TSubclassOf<UUserWidget> ScrollWidgetTemplateClassIntoViewIfOnEdge; // 0x08E8(0x0008)
    bool bUseNativeNavigation; // 0x08F0(0x0001)
    TEnumAsByte<EOrientation> Orientation; // 0x08F1(0x0001)
    ESlateVisibility ScrollBarVisibility; // 0x08F2(0x0001)
    EConsumeMouseWheel ConsumeMouseWheel; // 0x08F3(0x0001)
    FVector2D ScrollbarThickness; // 0x08F4(0x0008)
    FMargin ScrollbarPadding; // 0x08FC(0x0010)
    bool AlwaysShowScrollbar; // 0x090C(0x0001)
    bool AlwaysShowScrollbarTrack; // 0x090D(0x0001)
    bool AllowOverscroll; // 0x090E(0x0001)
    bool bAnimateWheelScrolling; // 0x090F(0x0001)
    EDescendantScrollDestination NavigationDestination; // 0x0910(0x0001)
    uint8_t Pad_03[0x3]; // 0x0911(0x0003)
    float NavigationScrollPadding; // 0x0914(0x0004)
    bool bAllowRightClickDragScrolling; // 0x0918(0x0001)
    uint8_t Pad_04[0x3]; // 0x0919(0x0003)
    float WheelScrollMultiplier; // 0x091C(0x0004)
    float OverrideDragTriggerDistance; // 0x0920(0x0004)
    EScrollDirectionMode ScrollDirectionMode; // 0x0924(0x0001)
    uint8_t Pad_05[0x3]; // 0x0925(0x0003)
    float ScrollDirectionAngle; // 0x0928(0x0004)
    FDFScrollInertialGlideConfig InertialGlideConfig; // 0x092C(0x0008)
    bool AllowScrollBoxSlot; // 0x0934(0x0001)
    uint8_t Pad_06[0x3]; // 0x0935(0x0003)
    FMargin ContentPadding; // 0x0938(0x0010)
    TEnumAsByte<EHorizontalAlignment> ContentHorizontalAlignment; // 0x0948(0x0001)
    TEnumAsByte<EVerticalAlignment> ContentVerticalAlignment; // 0x0949(0x0001)
    ESlateVisibility ItemVisibility; // 0x094A(0x0001)
    uint8_t Pad_07[0x1]; // 0x094B(0x0001)
    int32_t ItemCount; // 0x094C(0x0004)
    bool AllowDynamicCreateItem; // 0x0950(0x0001)
    bool bHighPerformanceMode; // 0x0951(0x0001)
    uint8_t Pad_08[0x6]; // 0x0952(0x0006)
    TSubclassOf<UUserWidget> ItemWidgetTemplateClass; // 0x0958(0x0008)
    int32_t EditorPreviewItemCount; // 0x0960(0x0004)
    FScriptDelegate OnGetItemCount; // 0x0964(0x0010)
    FScriptDelegate OnProcessItemWidget; // 0x0974(0x0010)
    uint8_t Pad_09[0x4]; // 0x0984(0x0004)
    FMulticastInlineDelegate OnUserScrolled; // 0x0988(0x0010)
    FMulticastInlineDelegate OnScrollEnd; // 0x0998(0x0010)
    FMulticastInlineDelegate PerScrollCallback; // 0x09A8(0x0010)
    uint8_t Pad_0A[0x48]; // 0x09B8(0x0048)

    void CancelScrollToOffset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3527C
    void CheckAllowDynamicCreateItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F352BC
    void EnableNativeNavigation(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F352FC
    void EndInertialScrolling(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3533C
    UWidget* FindChildUnderMouse(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x12F3537C
    float GetBoxHeight(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F353BC
    int32_t GetIndexByItem(UWidget* ItemWidget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F353FC
    FDFScrollInertialGlideConfig GetInertialGlideConfig(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F3543C
    UWidget* GetItemByIndex(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3547C
    int32_t GetItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F354BC
    float GetScrollOffset(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F354FC
    float GetScrollOffsetOfEnd(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F3553C
    float GetViewOffsetFraction(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F3557C
    bool IsDraggingScrollBar(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F355BC
    bool IsScrollBarNeeded(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F355FC
    void JumpToOffset(float TargetOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3563C
    void OnHandleMouseButtonUpDelegate(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x70, Z_Construct=0x12F3567C
    void RefreshAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F356BC
    void RefreshItem(int32_t ItemIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F356FC
    void ScrollToEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3573C
    void ScrollToOffset(float TargetOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3577C
    void ScrollToOffsetWithParams(float TargetOffset, float Speed, float Interval); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F357BC
    void ScrollToStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F357FC
    void ScrollWidgetIntoView(UWidget* WidgetToFind, bool AnimateScroll, EDescendantScrollDestination ScrollDestination); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3583C
    void SetAllowOverscroll(bool NewAllowOverscroll); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3587C
    void SetAlwaysShowScrollbar(bool NewAlwaysShowScrollbar); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F358BC
    void SetAnimateWheelScrolling(bool bShouldAnimateWheelScrolling); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F358FC
    void SetConsumeMouseWheel(EConsumeMouseWheel NewConsumeMouseWheel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3593C
    void SetContentHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InContentHorizontalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3597C
    void SetContentVerticalAlignment(TEnumAsByte<EVerticalAlignment> InContentVerticalAlignment); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F359BC
    void SetDeviation(float Deviation); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F359FC
    void SetHandleMouseDrag(bool bInHandleMouseDrag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F35A3C
    void SetInertialGlideConfig(const FDFScrollInertialGlideConfig& InConfig); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12F35A7C
    void SetItemVisibility(ESlateVisibility InItemVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F35ABC
    void SetOrientation(TEnumAsByte<EOrientation> NewOrientation); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F35AFC
    void SetOverrideDragTriggerDistance(float InOverrideDragTriggerDistance); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F35B3C
    void SetOverrideScrollAmount(float Amount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F35B7C
    void SetScrollBarVisibility(ESlateVisibility NewScrollBarVisibility); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F35C3C
    void SetScrollOffset(float NewScrollOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F35C7C
    void SetScrollWidgetIntoViewIfOnEdge(bool bInScrollWidgetIntoViewIfOnEdge); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F35CBC
    void SetScrollbarPadding(const FMargin& NewScrollbarPadding); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F35BBC
    void SetScrollbarThickness(const FVector2D& NewScrollbarThickness); // Flags=0x04C20401, ParamsSize=0x8, Z_Construct=0x12F35BFC
    void SetWheelScrollMultiplier(float NewWheelScrollMultiplier); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F35CFC
};

// Class /Script/GPUserInterface.DFScrollGridBox (Size=0xB38, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856278)
// Interfaces: GPUINavigationScrollInterface(+0xA70), GPUINavigationProxyInterface(+0xA78)
class UDFScrollGridBox : public UScrollGridBox {
public:
    uint8_t Pad_00[0x10]; // 0x0A70(0x0010)
    EDFDefaultScrollBarType DefaultScrollBarType; // 0x0A80(0x0001)
    EDFDefaultScrollBarType DefaultScrollBarTypeHD; // 0x0A81(0x0001)
    EDFDefaultScrollBoxType DefaultScrollBoxType; // 0x0A82(0x0001)
    uint8_t Pad_01[0x1]; // 0x0A83(0x0001)
    float OverrideScrollAmount; // 0x0A84(0x0004)
    bool bScrollWidgetIntoViewIfOnEdge; // 0x0A88(0x0001)
    bool bHandleMouseDrag; // 0x0A89(0x0001)
    uint8_t Pad_02[0x2E]; // 0x0A8A(0x002E)
    FMulticastInlineDelegate OnSlotClickedChanged; // 0x0AB8(0x0010)
    uint8_t Pad_03[0x70]; // 0x0AC8(0x0070)

    int32_t FindChildUnderMouse(const FPointerEvent MouseEvent); // Flags=0x40020401, ParamsSize=0x78, Z_Construct=0x12F35EFC
    void OnHandleMouseButtonUpDelegate(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x70, Z_Construct=0x12F35F3C
    void OnSetClickedTab(int32_t index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F35F7C
    void OnSetClickedTabByString(FString ClickedTabString); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F35FBC
    void ReleaseAllItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F35FFC
    void ScrollToIndex(int32_t Index, bool bCenter, bool bIntoView, bool bForceFullyBuild); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3603C
    void SetOverrideScrollAmount(float Amount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3607C
    void SetScrollWidgetIntoViewIfOnEdge(bool bInScrollWidgetIntoViewIfOnEdge); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F360BC
};

// Class /Script/GPUserInterface.DFSecondLevelCommonTab (Size=0x450, Align=0x8, Flags=0x00B010A0, StaticClass=0x1285634C)
class UDFSecondLevelCommonTab : public UDFUserWidgetBase {
public:
    UCanvasPanel* ScrollCanvas; // 0x0368(0x0008)
    UDFWaterfallScrollView* MainTabList; // 0x0370(0x0008)
    TSubclassOf<UDFDJWSubTabList> SubTabWidget; // 0x0378(0x0008)
    TSubclassOf<UDFDJWMainTab> TabCheckButton; // 0x0380(0x0008)
    int32_t CurIndex; // 0x0388(0x0004)
    int32_t SubIndex; // 0x038C(0x0004)
    bool isDrop; // 0x0390(0x0001)
    uint8_t Pad_00[0x7]; // 0x0391(0x0007)
    UDFDJWSubTabList* SubTabListWidget; // 0x0398(0x0008)
    TArray<UDFDJWMainTab*> MainTabBtnList; // 0x03A0(0x0010)
    FScriptDelegate OnGetMainItemCount; // 0x03B0(0x0010)
    FScriptDelegate OnProcessMainItemWidgetEvent; // 0x03C0(0x0010)
    FScriptDelegate OnGetSubItemCount; // 0x03D0(0x0010)
    FScriptDelegate OnProcessSubItemWidgetEvent; // 0x03E0(0x0010)
    FScriptDelegate OnTabIndexChange; // 0x03F0(0x0010)
    FScriptDelegate OnProcessSubItemsUpdateFinished; // 0x0400(0x0010)
    FScriptDelegate OnSubItemWidgetShow; // 0x0410(0x0010)
    uint8_t Pad_01[0x8]; // 0x0420(0x0008)
    TArray<UMainTabChangeObject*> CacheDelegates; // 0x0428(0x0010)
    TArray<USubTabChangeObject*> CacheSubDelegates; // 0x0438(0x0010)
    uint8_t Pad_02[0x8]; // 0x0448(0x0008)

    int32_t GetMainListCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F363BC
    int32_t GetSubListCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F363FC
    void NativeSetTabIndex(int32_t mainIndex, int32_t SubIdx); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F3643C
    void OnProcessMainItemWidget(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F3647C
    void OnProcessSubItemWidget(int32_t Position, UWidget* ItemWidget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F364BC
    void OnProcessSubItemWidgetUpdateFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F364FC
    void RefreshTabItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3653C
    void SetNotDefaultSeleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F3657C
};

// Class /Script/GPUserInterface.DFSimpleGradient (Size=0x218, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856420)
class UDFSimpleGradient : public UWidget {
public:
    FSlateBrush Brush; // 0x0158(0x0090)
    FLinearColor SVColorSelect; // 0x01E8(0x0010)
    FMulticastInlineDelegate SVColorChangeValue; // 0x01F8(0x0010)
    uint8_t Pad_00[0x10]; // 0x0208(0x0010)

    UMaterialInstanceDynamic* GetDynamicMaterial(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3663C
};

// Class /Script/GPUserInterface.DFSizeBox (Size=0x1A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C53364)
class UDFSizeBox : public USizeBox {
public:
};

// Class /Script/GPUserInterface.DFSlider (Size=0x6B8, Align=0x8, Flags=0x00B000A0, StaticClass=0x128564F4)
class UDFSlider : public USlider {
public:
    FName MouseCaptureBeginSoundName; // 0x0578(0x0008)
    float BandMinValue; // 0x0580(0x0004)
    float IsBandMinValue; // 0x0584(0x0004)
    float AccelerationAmount; // 0x0588(0x0004)
    float ResetDelay; // 0x058C(0x0004)
    float MaxStepSize; // 0x0590(0x0004)
    bool bIsCanPress; // 0x0594(0x0001)
    uint8_t Pad_00[0x3]; // 0x0595(0x0003)
    FSlateBrush PressedBarImage; // 0x0598(0x0090)
    FSlateBrush PressedThumbImage; // 0x0628(0x0090)

    UMaterialInstanceDynamic* GetDynamicMaterial_DisabledBar(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F366FC
    UMaterialInstanceDynamic* GetDynamicMaterial_HoveredBar(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3673C
    UMaterialInstanceDynamic* GetDynamicMaterial_NormalBar(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3677C
    void SetAccelerationAmount(float InAccelerationAmount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F367BC
    void SetBandMinValue(float InValue, bool bBandMinValue); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F367FC
    void SetEnableSliderCycle(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F3683C
    void SetMaxStepSize(float InMaxStepSize); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3687C
    void SetRequiresControllerLock(bool InRequiresControllerLock); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F368BC
    void SetResetDelay(float InResetDelay); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F368FC
};

// Class /Script/GPUserInterface.DFSolMatchReviewCurveWidget (Size=0x460, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BC8B24)
class UDFSolMatchReviewCurveWidget : public UDFCurveWidget {
public:
    float ErasedThickness; // 0x0458(0x0004)
    float ErasedColorAlpha; // 0x045C(0x0004)
};

// Class /Script/GPUserInterface.DFSpacer (Size=0x170, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC90A4)
class UDFSpacer : public USpacer {
public:
};

// Class /Script/GPUserInterface.DFSpecialWeaponGainSubUI (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x128565C8)
class UDFSpecialWeaponGainSubUI : public UUserWidget {
public:

    UWidget* GetWidgetByName(FName WidgetName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F36A3C
    void SetIsPreminum(bool IsPreminum); // Flags=0x08020C08, ParamsSize=0x1, Z_Construct=0x12F36A7C
};

// Class /Script/GPUserInterface.DFSpinBox (Size=0x588, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC9154)
class UDFSpinBox : public USpinBox {
public:
};

// Class /Script/GPUserInterface.DFSpineWidget (Size=0x400, Align=0x8, Flags=0x00B010A0, StaticClass=0x1285669C)
class UDFSpineWidget : public UDFUserWidgetBase {
public:
    bool bInitInEditor; // 0x0368(0x0001)
    bool bNeedAsyncLoad; // 0x0369(0x0001)
    uint8_t Pad_00[0x6]; // 0x036A(0x0006)
    FSoftObjectPath AltasAssetPath; // 0x0370(0x0018)
    FSoftObjectPath SkelDataAssetPath; // 0x0388(0x0018)
    FString InName; // 0x03A0(0x0010)
    FString LoopName; // 0x03B0(0x0010)
    FWidgetTransform SpineRect; // 0x03C0(0x001C)
    FLinearColor SpineColor; // 0x03DC(0x0010)
    uint8_t Pad_01[0x4]; // 0x03EC(0x0004)
    USpineWidget* SpineWidget_BG; // 0x03F0(0x0008)
    uint8_t Pad_02[0x8]; // 0x03F8(0x0008)

    void AddSpineAnimation(int32_t trackIndex, FString animName, bool loop, float delay); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F36AFC
    float GetSpineAnimationDurationTime(FString animName); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12F36B3C
    void InitSpine(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F36B7C
    bool IsAsyncLoadEnd(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F36BBC
    void PlaySpineAnimation(int32_t trackIndex, FString animName, bool loop); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F36BFC
    void ReleaseSpine(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F36C3C
    void ResetSpineInitAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F36C7C
    void SetAsyncLoadSwitcher(bool bOpenAsyncLoad); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F36CBC
    void SetData(const FSoftObjectPath& atlasPath, const FSoftObjectPath& dataPath); // Flags=0x04C20401, ParamsSize=0x30, Z_Construct=0x12F36CFC
    void SetIdleAnimationName(FString idleAnimName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F36D3C
    void SetLoopAnimationName(FString loopAnimName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F36D7C
    void SetSpineColor(FLinearColor newColor); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x12F36DBC
    void SetSpineScale(float scale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F36DFC
    void SetTimeScale(float timeScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F36E3C
};

// Class /Script/GPUserInterface.DFTextBlock (Size=0x408, Align=0x8, Flags=0x00B000A0, StaticClass=0xCA1353C)
class UDFTextBlock : public UTextBlock {
public:
    FName ColorName; // 0x0398(0x0008)
    bool bEnablePlatformText; // 0x03A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03A1(0x0007)
    TMap<EDFTextPlatformType, FText> PlatformText; // 0x03A8(0x0050)
    bool bUseConsoleColor; // 0x03F8(0x0001)
    bool bEnableDynamicFormat; // 0x03F9(0x0001)
    uint8_t Pad_01[0x6]; // 0x03FA(0x0006)
    UDataTable* TextColorData; // 0x0400(0x0008)

    FVector2D GetTextBlockDesiredSize(float LayoutScaleMultiplier); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F36E7C
    void RedirectDisplayTextByPlatformText(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F36EBC
    void SetTextColor(FName InColorName); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12F36EFC
};

// Class /Script/GPUserInterface.DFTextBlockCheckStateWidgetStyle (Size=0x1308, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9C54)
class UDFTextBlockCheckStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFTextBlockCheckStateStyle TextBlockStateStyle; // 0x0030(0x12D8)
};

// Class /Script/GPUserInterface.DFTextBlockStateWidgetStyle (Size=0x1308, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9A44)
class UDFTextBlockStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFTextBlockButtonStateStyle TextBlockStateStyle; // 0x0030(0x12D8)
};

// Class /Script/GPUserInterface.DFTextPlatformType (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D8C4)
class UDFTextPlatformType : public UObject {
public:

    EDFTextPlatformType GetPlatformType(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F36F7C
};

// Class /Script/GPUserInterface.DFTextWidgetStyle (Size=0x2E0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9834)
class UDFTextWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFTextStyle TextStyle; // 0x0030(0x02B0)
};

// Class /Script/GPUserInterface.DFThemeImage (Size=0x358, Align=0x8, Flags=0x00B000A0, StaticClass=0x12723EC0)
class UDFThemeImage : public UDFImage {
public:
    FString SuffixThemeID; // 0x0340(0x0010)
    bool bAutoApplyThemeID; // 0x0350(0x0001)
    uint8_t Pad_00[0x7]; // 0x0351(0x0007)

    void SetThemeID(FString ThemeID, bool bAutoResize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F36FFC
};

// Class /Script/GPUserInterface.DFThemeShadowImage (Size=0x358, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856770)
class UDFThemeShadowImage : public UDFImage {
public:
    FString SuffixThemeID; // 0x0340(0x0010)
    bool bAutoApplyThemeID; // 0x0350(0x0001)
    uint8_t Pad_00[0x7]; // 0x0351(0x0007)

    void SetThemeID(FString ThemeID, bool bAutoResize); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F3707C
};

// Class /Script/GPUserInterface.DFTileView (Size=0x3D8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC9204)
class UDFTileView : public UTileView {
public:
};

// Class /Script/GPUserInterface.DFTipsAnchor (Size=0x270, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856844)
class UDFTipsAnchor : public UWidget {
public:
    ETipsAttachMode AttachModeHD; // 0x0158(0x0001)
    bool bClickOnHD; // 0x0159(0x0001)
    uint8_t Pad_00[0x2]; // 0x015A(0x0002)
    FVector2D MouseSpacing; // 0x015C(0x0008)
    ETipsAnchorSpace AnchorSpace; // 0x0164(0x0001)
    uint8_t Pad_01[0x3]; // 0x0165(0x0003)
    FString AnchorSpaceWidgetPath; // 0x0168(0x0010)
    ETipsDirection AnchorSurroundingDirection; // 0x0178(0x0001)
    uint8_t Pad_02[0x3]; // 0x0179(0x0003)
    float AnchorSurroundingPivot; // 0x017C(0x0004)
    FVector2D AnchorOffset; // 0x0180(0x0008)
    FVector2D TipsOffset; // 0x0188(0x0008)
    FVector2D TipsPivot; // 0x0190(0x0008)
    ETipsTriggerEventMode TriggerEventMode; // 0x0198(0x0001)
    uint8_t Pad_03[0x7]; // 0x0199(0x0007)
    FString TriggerEventWidgetPath; // 0x01A0(0x0010)
    bool bAutoBindTriggerEvents; // 0x01B0(0x0001)
    uint8_t Pad_04[0x3]; // 0x01B1(0x0003)
    float HoverTriggerDelay; // 0x01B4(0x0004)
    bool bHasHoverTriggerDelay; // 0x01B8(0x0001)
    bool bResponseBlankSpaceClick; // 0x01B9(0x0001)
    bool bBlankSpaceExcludeTips; // 0x01BA(0x0001)
    ETipsConstrainMode ConstrainMode; // 0x01BB(0x0001)
    ETipsConstrainAxis ConstrainAxis; // 0x01BC(0x0001)
    uint8_t Pad_05[0x3]; // 0x01BD(0x0003)
    FString ConstrainWidgetPath; // 0x01C0(0x0010)
    FMargin ConstrainPadding; // 0x01D0(0x0010)
    bool bCollapsedWhenOutOfConstrain; // 0x01E0(0x0001)
    uint8_t Pad_06[0x7]; // 0x01E1(0x0007)
    FMulticastInlineDelegate OnShowTipsEvent; // 0x01E8(0x0010)
    FMulticastInlineDelegate OnHideTipsEvent; // 0x01F8(0x0010)
    UDFTipsTemplateBase* TipsTemplate; // 0x0208(0x0008)
    uint8_t Pad_07[0x8]; // 0x0210(0x0008)
    UWidget* BoundWidget; // 0x0218(0x0008)
    uint8_t Pad_08[0x50]; // 0x0220(0x0050)

    void ApplyTipsPosition(UWidget* TipsWidget); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x12F372BC
    void BindTipsWidget(UWidget* InTipsWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F372FC
    void BindTriggerEvents(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3733C
    UDFTipsTemplateBase* GetTemplate(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F3737C
    void HideTipsManually(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F373BC
    void OnClickAnywhere(FPointerEvent PointerEvent); // Flags=0x00080401, ParamsSize=0x70, Z_Construct=0x12F373FC
    void OnHideTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3743C
    void OnHoverTimeout(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F374BC
    void OnHovered(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3747C
    void OnMouseMove(const FPointerEvent& PointerEvent); // Flags=0x00480401, ParamsSize=0x70, Z_Construct=0x12F374FC
    void OnShowTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3753C
    void OnToggleTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F3757C
    void OnToggleTipsWithState(bool bShow); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F375BC
    void OnUnhovered(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F375FC
    void RemoveTriggerEvents(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3763C
    void SetConstrainWidget(UWidget* ConstrainWidget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F3767C
    void ShowTipsManually(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F376BC
    void TipsTriggerEvent__DelegateSignature(ETipsTriggerReason TriggerReason); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x11324E0C
    void UnbindTipsWidget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F376FC
};

// Class /Script/GPUserInterface.DFTipsTemplateBase (Size=0x30, Align=0x8, Flags=0x001010A1, StaticClass=0x12BC92B4)
class UDFTipsTemplateBase : public UObject {
public:
    FName TypeName; // 0x0028(0x0008)
};

// Class /Script/GPUserInterface.DFTreeView (Size=0x410, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC9364)
class UDFTreeView : public UTreeView {
public:
};

// Class /Script/GPUserInterface.DFTypeWriterTextBlock (Size=0x460, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856918)
class UDFTypeWriterTextBlock : public UDFTextBlock {
public:
    FText FullText; // 0x0408(0x0018)
    float TextUpdateInterval; // 0x0420(0x0004)
    int32_t TextSpeed; // 0x0424(0x0004)
    bool bLoop; // 0x0428(0x0001)
    bool bOverrideSimpleTextMode; // 0x0429(0x0001)
    uint8_t Pad_00[0x36]; // 0x042A(0x0036)

    void EndAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3777C
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F377BC
    void ResumeAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F377FC
    void StartAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3783C
    void Update(float DeltaTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F3787C
};

// Class /Script/GPUserInterface.DFUniformGridPanel (Size=0x198, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC9414)
class UDFUniformGridPanel : public UUniformGridPanel {
public:
};

// Class /Script/GPUserInterface.DFVerticalBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0x128569EC)
class UDFVerticalBox : public UVerticalBox {
public:

    void SetAllowScrollBoxSlot(const bool bIsAllow); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F37B7C
    void SetContentHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InContentHorizontalAlignment); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F37BBC
    void SetContentPadding(const FMargin& InPadding); // Flags=0x04440401, ParamsSize=0x10, Z_Construct=0x12F37BFC
    void SetContentVerticalAlignment(TEnumAsByte<EVerticalAlignment> InContentVerticalAlignment); // Flags=0x04040401, ParamsSize=0x1, Z_Construct=0x12F37C3C
};

// Class /Script/GPUserInterface.DFVisibilityReContainer (Size=0x1A0, Align=0x8, Flags=0x00B000A6, StaticClass=0x12C53418)
class UDFVisibilityReContainer : public UDFContainerBase {
public:
    TArray<FPlatformVisibility> ExtendedPlatformData; // 0x0190(0x0010)
};

// Class /Script/GPUserInterface.DFWaterfallScrollView (Size=0xC40, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856AC0)
// Interfaces: GPUINavigationScrollInterface(+0x6E0), GPUINavigationProxyInterface(+0x6E8)
class UDFWaterfallScrollView : public UWaterfallScrollView {
public:
    uint8_t Pad_00[0x10]; // 0x06E0(0x0010)
    EDFDefaultScrollBarType DefaultScrollBarType; // 0x06F0(0x0001)
    EDFDefaultScrollBarType DefaultScrollBarTypeHD; // 0x06F1(0x0001)
    EDFDefaultScrollBoxType DefaultScrollBoxType; // 0x06F2(0x0001)
    uint8_t Pad_01[0x5]; // 0x06F3(0x0005)
    FScrollBarStyle WidgetBarStyle; // 0x06F8(0x0518)
    FVector2D ScrollbarThickness; // 0x0C10(0x0008)
    FMargin ScrollbarPadding; // 0x0C18(0x0010)
    float OverrideScrollAmount; // 0x0C28(0x0004)
    bool bScrollWidgetIntoViewIfOnEdge; // 0x0C2C(0x0001)
    uint8_t Pad_02[0x3]; // 0x0C2D(0x0003)
    TSubclassOf<UUserWidget> ScrollWidgetTemplateClassIntoViewIfOnEdge; // 0x0C30(0x0008)
    bool bSelectItemInToView; // 0x0C38(0x0001)
    bool bStopScrollOnTouchWhenInertial; // 0x0C39(0x0001)
    uint8_t Pad_03[0x6]; // 0x0C3A(0x0006)

    UWidget* FindChildUnderMouse(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x12F37CFC
    void OnHandleMouseButtonUpDelegate(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x70, Z_Construct=0x12F37D3C
    void SetScrollWidgetIntoViewIfOnEdge(bool bInScrollWidgetIntoViewIfOnEdge); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F37D7C
};

// Class /Script/GPUserInterface.DFWaterfallScrollViewV2 (Size=0xB70, Align=0x8, Flags=0x00B000A0, StaticClass=0x12723F98)
// Interfaces: GPUINavigationScrollInterface(+0x610), GPUINavigationProxyInterface(+0x618)
class UDFWaterfallScrollViewV2 : public UWaterfallScrollViewV2 {
public:
    uint8_t Pad_00[0x10]; // 0x0610(0x0010)
    EDFDefaultScrollBarType DefaultScrollBarType; // 0x0620(0x0001)
    EDFDefaultScrollBarType DefaultScrollBarTypeHD; // 0x0621(0x0001)
    EDFDefaultScrollBoxType DefaultScrollBoxType; // 0x0622(0x0001)
    uint8_t Pad_01[0x5]; // 0x0623(0x0005)
    FScrollBarStyle WidgetBarStyle; // 0x0628(0x0518)
    FVector2D ScrollbarThickness; // 0x0B40(0x0008)
    FMargin ScrollbarPadding; // 0x0B48(0x0010)
    float OverrideScrollAmount; // 0x0B58(0x0004)
    bool bScrollWidgetIntoViewIfOnEdge; // 0x0B5C(0x0001)
    uint8_t Pad_02[0x3]; // 0x0B5D(0x0003)
    TSubclassOf<UUserWidget> ScrollWidgetTemplateClassIntoViewIfOnEdge; // 0x0B60(0x0008)
    bool bSelectItemInToView; // 0x0B68(0x0001)
    bool bStopScrollOnTouchWhenInertial; // 0x0B69(0x0001)
    uint8_t Pad_03[0x6]; // 0x0B6A(0x0006)

    UWidget* FindChildUnderMouse(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x12F37DBC
    void OnHandleMouseButtonUpDelegate(const FPointerEvent MouseEvent); // Flags=0x00020401, ParamsSize=0x70, Z_Construct=0x12F37DFC
    void SetScrollWidgetIntoViewIfOnEdge(bool bInScrollWidgetIntoViewIfOnEdge); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F37E3C
};

// Class /Script/GPUserInterface.DFWidgetSwitcher (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C534CC)
class UDFWidgetSwitcher : public UWidgetSwitcher {
public:
};

// Class /Script/GPUserInterface.DFWrapBox (Size=0x190, Align=0x8, Flags=0x00B000A0, StaticClass=0x12856B94)
class UDFWrapBox : public UWrapBox {
public:

    void SetWrapWidth(float InWrapWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F383FC
};

// Class /Script/GPUserInterface.DFZeroSizeBox (Size=0x180, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BC9F14)
class UDFZeroSizeBox : public UContentWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0170(0x0010)
};

// Class /Script/GPUserInterface.FDFBrushCheckStateWidgetStyle (Size=0x548, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9AF4)
class UFDFBrushCheckStateWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFBrushCheckStateStyle BrushStateStyle; // 0x0030(0x0518)
};

// Class /Script/GPUserInterface.FDFCommonButtonWidgetStyle (Size=0x2420, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9D04)
class UFDFCommonButtonWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFCommonButtonStyle CommonButtonStyle; // 0x0030(0x23F0)
};

// Class /Script/GPUserInterface.FDFCommonCheckButtonWidgetStyle (Size=0x2428, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9DB4)
class UFDFCommonCheckButtonWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFCommonCheckButtonStyle CommonCheckButtonStyle; // 0x0030(0x23F8)
};

// Class /Script/GPUserInterface.FDFCommonPopWindowWidgetStyle (Size=0x5F0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC9E64)
class UFDFCommonPopWindowWidgetStyle : public USlateWidgetStyleContainerBase {
public:
    FDFCommonPopWindowStyle CommonPopWindowStyle; // 0x0030(0x05C0)
};

// Class /Script/GPUserInterface.GPColorManager (Size=0x108, Align=0x8, Flags=0x001000A0, StaticClass=0x12724070)
class UGPColorManager : public UGameInstanceSubsystem {
public:
    TMap<FString, FLinearColor> CachedLinerColorMap; // 0x0030(0x0050)
    TMap<FString, FSlateColor> CachedSlateColorMap; // 0x0080(0x0050)
    uint8_t Pad_00[0x38]; // 0x00D0(0x0038)

    UGPColorManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F3847C
    FLinearColor GetLinerColorByKey(FName ColorKey, const float Opacity); // Flags=0x00820401, ParamsSize=0x1C, Z_Construct=0x12F384BC
    FLinearColor GetLinerColorByRowName(FName RowName, const float Opacity); // Flags=0x00820401, ParamsSize=0x1C, Z_Construct=0x12F384FC
    FName GetRowNameByColorKey(FName ColorKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3853C
    FSlateColor GetSlateColorByKey(FName ColorKey, const float Opacity); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x12F3857C
    FSlateColor GetSlateColorByRowName(FName RowName, const float Opacity); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x12F385BC
    void Init(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F385FC
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F3863C
};

// Class /Script/GPUserInterface.GPPersistentRootUIBase (Size=0x658, Align=0x8, Flags=0x00B010A0, StaticClass=0x1292E030)
class UGPPersistentRootUIBase : public ULuaUIBaseView {
public:
    uint8_t Pad_00[0x18]; // 0x0618(0x0018)
    UCanvasPanel* UIContent; // 0x0630(0x0008)
    USafeZone* UISafeZoneFrame; // 0x0638(0x0008)
    UDFRetainerBox* UIRootRetainerBox; // 0x0640(0x0008)
    uint8_t Pad_01[0x10]; // 0x0648(0x0010)

    bool AddToPersistentFrameLayer(UWidget* UIIns, int32_t ZOrder, ELuaUILayer LayerType); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x12F3867C
    bool AddUI(UWidget* UIIns, int32_t ZOrder, ELuaUILayer LayerType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F386BC
    bool FreshSafeZone(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F386FC
    UDFRetainerBox* GetRootRetainerBox(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F3873C
    void OnPersistentRootPrepared_Internal(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F3877C
    bool RemoveUI(UWidget* UIIns); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F387BC
    void SetRetainerBoxEffectEnabled(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F387FC
};

// Class /Script/GPUserInterface.GPTransitionProfiler (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0xCA1A0C4)
class UGPTransitionProfiler : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)
    TArray<FGPLoadedAssetRecord> RecordedLoadedAssets; // 0x0058(0x0010)
    uint8_t Pad_01[0x50]; // 0x0068(0x0050)

    void ClearRecordedLoadedAssets(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0xCA1A954
    void CloseLogFile(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0xCA1A998
    bool CreateLogFile(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0xCA1A9E8
    UGPTransitionProfiler* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0xCA1AAD8
    FString GetCurrentLogFilePath(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0xCA1AB1C
    TArray<FGPLoadedAssetRecord> GetRecordedLoadedAssets(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0xCA1AB60
    bool IsRecordingLoadedAssets(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0xCA1ABB0
    void StartRecordLoadedAssets(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0xCA1ABF4
    void StopRecordLoadedAssets(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0xCA1AC38
    bool WriteLog(UObject* WorldContext, FString InContent); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0xCA1AC88
};

// Class /Script/GPUserInterface.GPUIDumper (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0xCA1ADEC)
class UGPUIDumper : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0xB8]; // 0x0030(0x00B8)

    void DumpUserWidget(UObject* WorldContext, UUserWidget* InUserWidget); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0xCA1B21C
    UGPUIDumper* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0xCA1B30C
    bool IsDumping(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0xCA1B35C
    void StartDump(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0xCA1B3A0
    void StopDump(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0xCA1B3E4
};

// Class /Script/GPUserInterface.GPUIManager (Size=0xD8, Align=0x8, Flags=0x009000A0, StaticClass=0x11770610)
class UGPUIManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnPersistentRootFinished; // 0x0030(0x0010)
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
    UGPPersistentRootUIBase* PersistentRootUIView; // 0x0050(0x0008)
    EWorkingState CurWorkingState; // 0x0058(0x0001)
    uint8_t Pad_01[0x7]; // 0x0059(0x0007)
    TArray<FWaitingInfo> WaitingInfoQueue; // 0x0060(0x0010)
    UDataTable* UIBPAssetTable; // 0x0070(0x0008)
    TMap<FString, uint64_t> BPLoadingMap; // 0x0078(0x0050)
    uint8_t Pad_02[0x8]; // 0x00C8(0x0008)
    UGPUIThemeController* ThemeController; // 0x00D0(0x0008)

    void ActivatePersistentRoot(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F388FC
    bool AddToRoot(UWidget* UIIns, int32_t ZOrder, ELuaUILayer UILayer, bool bIsInSafeZone); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3893C
    bool AddToWaitingQueue(UWidget* UIIns, int32_t ZOrder, ELuaUILayer UILayer, bool bIsInSafeZone); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F3897C
    bool CheckIsIdleState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F389BC
    void ClearLoadingAsset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F389FC
    void ClearWaitingQueue(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38A3C
    void DeactivatePersistentRoot(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38A7C
    UGPUIManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F38ABC
    UGPPersistentRootUIBase* GetPersistentRootUI(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F38AFC
    FSoftObjectPath GetThemeStyleIconPath(FString ThemeID); // Flags=0x04820401, ParamsSize=0x28, Z_Construct=0x12F38B3C
    void Init(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38B7C
    void InitAsset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38BBC
    bool InitPersistentUILayers(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F38BFC
    void LoadThemeStyle(FString ThemeID); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F38C3C
    void OnPreGarbageCollect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F38C7C
    void PreInitAsset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38CBC
    bool RemoveFromRoot(UWidget* UIIns); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F38CFC
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38D3C
    bool TryFreshPersistentUILayers(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F38D7C
    void UnloadAllThemeStyles(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F38DBC
    void UnloadThemeStyle(FString ThemeID); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F38DFC
};

// Class /Script/GPUserInterface.GPUIThemeController (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x1281D1A4)
class UGPUIThemeController : public UObject {
public:
    uint8_t Pad_00[0x68]; // 0x0028(0x0068)
};

// Class /Script/GPUserInterface.GPUserInterfaceDelegates (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6342C)
class UGPUserInterfaceDelegates : public UObject {
public:
};

// Class /Script/GPUserInterface.GPUserInterfaceGlobalDelegates (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x12037114)
class UGPUserInterfaceGlobalDelegates : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnDFButtonClickedWithID; // 0x0030(0x0010)

    UGPUserInterfaceGlobalDelegates* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F391FC
};

// Class /Script/GPUserInterface.GPUserInterfaceInputSystemManagerLite (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCA124)
class UGPUserInterfaceInputSystemManagerLite : public UGPSubsystemBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPUserInterface.GPUserInterfaceUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D990)
class UGPUserInterfaceUtil : public UObject {
public:

    bool CheckAbsolutePointInsideWidget(UWidget* InWidget, const FVector2D& AbsolutePosition, FVector2D& CorrectVector); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12F3927C
    FString FSoftObjectPathToFString(FSoftObjectPath SoftObjectPath); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x12F3933C
    float FindConsoleVariable_Float(FString CVarStr); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F392BC
    int32_t FindConsoleVariable_Int32(FString CVarStr); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F392FC
    FSoftObjectPath GetDefaultCommon_WhiteBlock(); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12F3937C
    FVector2D GetDisplayMetrics_SlateApplication(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12F393BC
    FString GetEnumNameByValue(const FString EnumClassName, const int64_t Value); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F393FC
    FVector2D GetSizeInScreen_ActiveTopLevelWindow(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12F3943C
    FVector2D GetViewportSize_ActiveTopLevelWindow(); // Flags=0x04822401, ParamsSize=0x8, Z_Construct=0x12F3947C
    bool HasAnyUserFocus(uint32_t UserIndex); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F394BC
    bool IsAOverlapByB(const FVector4& BoundingBoxA, const FVector4& BoundingBoxB, FVector2D& CorrectVector); // Flags=0x04C22401, ParamsSize=0x30, Z_Construct=0x12F394FC
    float IsOverlap_Inventory(UUserWidget* LeftPanel, UUserWidget* RightPanel); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F3953C
    bool IsSlatePostProcessorEnable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F3957C
    bool IsSupportsBackbufferSampling(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F395BC
    bool IsThemeIDValid(FString ThemeID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F395FC
    bool IsThemeIDZero(FString ThemeID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F3963C
    bool IsWidgetRealyEnabled(UWidget* InWidget, bool bDirectParent, bool bIncludeEnableState, bool bIncludeActiveState); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F3967C
    bool IsWidgetRealyVisible(UWidget* InWidget); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F396BC
    void OverrideGUITextureAmplifiedRate(float NewValue); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F396FC
    UUserWidget* TestAddUserWidgetPathToCanvasPanel(TSoftClassPtr<UUserWidget> SoftClassPtr, UCanvasPanel* CanvasPanel_Root); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12F3973C
    void WaitUntilWidgetVisible(UObject* WorldContextObject, UWidget* InWidget, FLatentActionInfo LatentInfo); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F3977C
};

// Class /Script/GPUserInterface.GPWidgetTiltActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x128DF2D4)
class AGPWidgetTiltActor : public AActor {
public:

    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F2BD3C
};

// Class /Script/GPUserInterface.MainTabChangeObject (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x126FE238)
class UMainTabChangeObject : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)

    void Dispatch(bool bIsChecked); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F362FC
};

// Class /Script/GPUserInterface.SOLPeakSettlementChartInput (Size=0x318, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BCA1D4)
class USOLPeakSettlementChartInput : public UDFChartComponent {
public:
    FScriptDelegate OnCursorChange; // 0x0308(0x0010)
};

// Class /Script/GPUserInterface.SubTabChangeObject (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x126FE308)
class USubTabChangeObject : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    UDFCommonCheckButton* CheckButton; // 0x0038(0x0008)

    void Dispatch(bool bIsChecked); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3637C
};

// Class /Script/GPUserInterface.WrapTabClickDelegate (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1367A698)
class UWrapTabClickDelegate : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)

    void Dispatch(bool bIsChecked); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F3227C
    void DispatchUnhovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F322BC
};

// Class /Script/GPUserInterface.WrapTabGroupClickDelegate (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x126FE168)
class UWrapTabGroupClickDelegate : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)

    void DispatchMainTabClick(bool bIsChecked); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F31A7C
    void DispatchSubTabClick(int32_t CurSubIndex, int32_t LastSubIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F31ABC
    int32_t DispatchSubTabItemCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F31AFC
};

} // namespace SDK
