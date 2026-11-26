#pragma once
// Package: /Script/PixUI
#include "BasicTypes.hpp"
#include "PixUI_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UCanvasPanel;
class UInterface;
class UObject;
class UTextureRenderTarget2D;
class UUserWidget;
class UWidget;
struct FAnalogInputEvent;
struct FAnchors;
struct FKeyEvent;
struct FMargin;
struct FVector2D;
enum class EPxDebugInfo : uint8_t;
enum class EPxDynamicTextureUpdateMode : uint8_t;
enum class EPxFontFaceType : uint8_t;
enum class EPxKeyEventType : uint8_t;
enum class EPxMouseType : uint8_t;
enum class EPxPublicCapability : uint8_t;
enum class EPxTickMode : uint8_t;
enum class EPxTouchType : uint8_t;
enum class EPxWidgetBatchType : uint8_t;
enum class EPxWidgetTransformType : uint8_t;
enum class TextureFilter : uint8_t;

// Class /Script/PixUI.PixUIBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284DD24)
class UPixUIBPLibrary : public UBlueprintFunctionLibrary {
public:

    void PixUI_AddSystemFont(FString strFontName, FString strFontPath); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E75CFC
    bool PixUI_BeDebugInfoOpen(const EPxDebugInfo ePxDebugInfo); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E75D3C
    bool PixUI_BePublicCapabilityOpen(const EPxPublicCapability ePxDebugInfo); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E75D7C
    bool PixUI_CallPixUIAssetGC(const int32_t nViewId); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E75DBC
    void PixUI_ClearCacheFile(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E75DFC
    UPixUIWidget* PixUI_CreateAddToCanvas(UCanvasPanel* p_ParentCanvas, const FAnchors& anchors, const FMargin& margin); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E75E3C
    UPixUIWidget* PixUI_CreateAddToCanvasEx(UCanvasPanel* pParentCanvas); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E75E7C
    UPixUIScriptVM* PixUI_CreateScriptVM(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E75EBC
    UPixUIViewPortWidget* PixUI_CreateViewPortAddToCanvas(UCanvasPanel* pParentCanvas, const FAnchors& anchors, const FMargin& margin); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E75EFC
    UPixUIViewPortWidget* PixUI_CreateViewPortAddToCanvasEx(UCanvasPanel* pParentCanvas); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E75F3C
    UPixUIViewPortWidget* PixUI_CreateViewPortWidget(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E75F7C
    UPixUIWidget* PixUI_CreateWidget(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E75FBC
    void PixUI_DebugInfoSwitch(const EPxDebugInfo ePxDebugInfo, const bool bOpen); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E75FFC
    UPixUIWidget* PixUI_FindByWindowID(const int32_t nWindowID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7603C
    float PixUI_GetAsyncBpCallWaitOutTime(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7607C
    bool PixUI_GetAsyncMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E760BC
    void PixUI_GetCachePath(FString& strOutCachePath); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E760FC
    int32_t PixUI_GetCoreLibCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7613C
    int32_t PixUI_GetCoreLibVersionTagByIndex(const int32_t nIndex); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7617C
    int32_t PixUI_GetCoreTickDuration(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E761BC
    void PixUI_GetDefaultFont(FString& strFontName); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E761FC
    void PixUI_GetDefaultFontSize(int32_t& nOutFontSize); // Flags=0x04422401, ParamsSize=0x4, Z_Construct=0x12E7623C
    bool PixUI_GetDrawEffectNoPixelSnapping(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7627C
    TEnumAsByte<TextureFilter> PixUI_GetDynamicTextureFilter(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E762BC
    EPxDynamicTextureUpdateMode PixUI_GetDynamicTextureUpdateMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E762FC
    bool PixUI_GetExtBpCallSupportThrowException(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7633C
    FString PixUI_GetFontNameByIndex(const int32_t nIndex); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7637C
    bool PixUI_GetFontPath(FString strFontName, FString& strOutFontPath); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E763BC
    FString PixUI_GetFontPathByIndex(const int32_t nIndex); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E763FC
    FString PixUI_GetFontTypeFaceName(FString strFontName, const EPxFontFaceType ePxFontTypeFace); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E7643C
    bool PixUI_GetGradientBrushCallFlushCommands(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7647C
    int32_t PixUI_GetJsGCThreshold(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E764BC
    bool PixUI_GetMatAsyncLoad(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E764FC
    FString PixUI_GetMatBasePath(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7653C
    FString PixUI_GetMatRootPath(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7657C
    float PixUI_GetPixUIMaxDynamicTextureGCRate(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E765BC
    int32_t PixUI_GetPixUIMaxDynamicTextureGCSize(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E765FC
    int32_t PixUI_GetPixUIMaxDynamicTextureTotalSize(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7663C
    int32_t PixUI_GetPixUIMaxLayerId(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7667C
    UPixUIWidget* PixUI_GetPixUIWidgetByID(const int32_t nPxWidgetID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E766BC
    UObject* PixUI_GetPixUIWidgetSlotObject(const int32_t nPxWidgetID, FString strSlotTagId); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E766FC
    int32_t PixUI_GetPxLibDefaultVersionTag(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7673C
    UPixUIScriptVM* PixUI_GetScriptVMByID(const int32_t nScriptVmId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7677C
    bool PixUI_GetSupportEngineFont(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E767BC
    void PixUI_GetSupportPxLibVersionTagArray(TArray<int32_t>& arraySupportPxLibVersionTag); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E767FC
    float PixUI_GetTickIntervalSec(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7683C
    int32_t PixUI_GetTotalFontCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7687C
    UObject* PixUI_GetWindowSlotObject(const int32_t nWindowID, FString strTagId); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E768BC
    bool PixUI_IsAutoTick(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E768FC
    bool PixUI_IsDynamicFixFontSize(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7693C
    bool PixUI_IsMobileUseTouchEvent(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7697C
    bool PixUI_IsOsBit32(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E769BC
    bool PixUI_IsOsBit64(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E769FC
    bool PixUI_IsRHIShaderDX(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76A3C
    bool PixUI_IsRHIShaderMetal(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76A7C
    bool PixUI_IsRHIShaderOpenGL(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76ABC
    bool PixUI_IsRHIShaderOpenGLES2(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76AFC
    bool PixUI_IsRHIShaderVulkan(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76B3C
    bool PixUI_IsStartUp(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76B7C
    bool PixUI_IsSupportTextShape(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76BBC
    FString PixUI_Platform(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E76BFC
    int32_t PixUI_PlatformCode(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76C3C
    FString PixUI_PlatformOSVersion(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E76C7C
    float PixUI_PlatformOSVersionCode(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76CBC
    void PixUI_PrintProfilerInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E76CFC
    void PixUI_PublicCapabilitySwitch(const EPxPublicCapability ePxDebugInfo, const bool bOpen); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E76D3C
    int32_t PixUI_RHIShaderLevel(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76DBC
    int32_t PixUI_RHIShaderPlatform(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76DFC
    void PixUI_RemoveSystemFont(FString strFontName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E76D7C
    void PixUI_SetAsyncBpCallWaitOutTime(const float fTimeOutSecond); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76E3C
    void PixUI_SetAsyncMode(const bool beRunAsyncMode); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76E7C
    void PixUI_SetAutoTick(const bool bAutoTick); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76EBC
    bool PixUI_SetCoreLibValidByTag(const int32_t nVersionTag, const bool bValid); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E76EFC
    void PixUI_SetCoreTickDuration(const int32_t nDurationCount); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76F3C
    void PixUI_SetDefaultFont(FString strFontName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E76F7C
    void PixUI_SetDefaultFontSize(const int32_t nFontSize); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E76FBC
    void PixUI_SetDrawEffectNoPixelSnapping(const bool bNoPixelSnapping); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E76FFC
    void PixUI_SetDynamicFixFontSize(const bool bOpenDynamicFix); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7703C
    bool PixUI_SetDynamicLibraryPath(FString& strDynamicLibraryPath); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E7707C
    void PixUI_SetDynamicTextureFilter(const TEnumAsByte<TextureFilter> eTextureFilter); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E770BC
    void PixUI_SetDynamicTextureUpdateMode(const EPxDynamicTextureUpdateMode eUpdateMode); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E770FC
    void PixUI_SetExtBpCallSupportThrowException(const bool bSupportThrowException); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7713C
    void PixUI_SetExternalInterface(TScriptInterface<IPixUIExternalInterface> scriptInterfaceExternal); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E7717C
    void PixUI_SetFontTypeFaceName(FString strFontName, const EPxFontFaceType ePxFontTypeFace, FString strFontTypeFaceName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E771BC
    void PixUI_SetGradientBrushCallFlushCommands(const bool beGradientBrushCallFlushCommands); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E771FC
    void PixUI_SetJsGCThreshold(const int32_t nGCThreshold); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7723C
    void PixUI_SetMatAsyncLoad(const bool bMatAsyncLoad); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7727C
    void PixUI_SetMatBasePath(FString strMatBasePath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E772BC
    void PixUI_SetMatRootPath(FString strMatRootPath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E772FC
    void PixUI_SetMobileUseTouchEvent(const bool bUseTouchEvent); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7733C
    void PixUI_SetPixUIMaxDynamicTextureGCRate(const float fMaxGCRate); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7737C
    void PixUI_SetPixUIMaxDynamicTextureGCSize(const int32_t nMaxDynamicTextureGCSize); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E773BC
    void PixUI_SetPixUIMaxDynamicTextureTotalSize(const int32_t nMaxDynamicTextureTotalSize); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E773FC
    void PixUI_SetPixUIMaxLayerId(const int32_t nMaxLayerId); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7743C
    void PixUI_SetPxLibDefaultVersionTag(int32_t nNewPxLibVersionTag); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E7747C
    void PixUI_SetSecretKey(FString strSecretKey); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E774BC
    void PixUI_SetSpecialCapability(FString strCapability); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E774FC
    void PixUI_SetSupportEngineFont(const bool bSupportEngineFont); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7753C
    void PixUI_SetSupportTextShape(const bool beSupportTextShape); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7757C
    void PixUI_SetTickIntervalSec(const float fTickIntervalSec); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E775BC
    bool PixUI_Shutdown(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E775FC
    bool PixUI_Startup(FString strCachePathForWrite); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7763C
    bool PixUI_StartupEx(FString strCachePathForWrite, const bool bSupportAsyncModel); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7767C
    void PixUI_Tick(float fDeltaTime); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E776BC
    FString PixUI_Version(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E776FC
};

// Class /Script/PixUI.PixUIBrushWrapper (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1367902C)
class UPixUIBrushWrapper : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
};

// Class /Script/PixUI.PixUIExternalInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x116BE690)
class UPixUIExternalInterface : public UInterface {
public:

    bool OnFileCanLoad(FString strFilePath); // Flags=0x08020800, ParamsSize=0x18, Z_Construct=0x12E777BC
    bool OnFileLoad(FString strFilePath, const FScriptDelegate& callDelegate); // Flags=0x08420800, ParamsSize=0x28, Z_Construct=0x12E777FC
    UPixUIBrushWrapper* OnSlateBrushLoad(FString strBrushPath); // Flags=0x08020800, ParamsSize=0x18, Z_Construct=0x12E7783C
    UWidget* OnWidgetLoad(FString strWidgetPath, FString strWidgetTag); // Flags=0x08020800, ParamsSize=0x28, Z_Construct=0x12E7787C
    bool OnWidgetUnload(UWidget* pWidget); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x12E778BC
};

// Class /Script/PixUI.PixUIInput (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x126FCB78)
class UPixUIInput : public UObject {
public:
    FScriptDelegate DelegateActivateInput; // 0x0028(0x0010)
    FScriptDelegate DelegateDeactivateInput; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    UPixUIInput* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E778FC
    void OnInputText(FString strInsert, const bool bEndInput, const bool bLostFocus, const bool bReplace); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E7793C
};

// Class /Script/PixUI.PixUIRenderTarget (Size=0x168, Align=0x8, Flags=0x009000A0, StaticClass=0x1280AF54)
class UPixUIRenderTarget : public UObject {
public:
    FMulticastInlineDelegate DelegateOnCreate; // 0x0028(0x0010)
    FMulticastInlineDelegate DelegateOnClose; // 0x0038(0x0010)
    FMulticastInlineDelegate DelegateOnDestroy; // 0x0048(0x0010)
    FMulticastInlineDelegate DelegateOnLoaded; // 0x0058(0x0010)
    FMulticastInlineDelegate DelegateOnScriptStateInit; // 0x0068(0x0010)
    FMulticastInlineDelegate DelegateOnScriptStateDone; // 0x0078(0x0010)
    FMulticastInlineDelegate DelegateOnInternalError; // 0x0088(0x0010)
    FScriptDelegate DelegateOnExternalOpen; // 0x0098(0x0010)
    FMulticastInlineDelegate DelegateOnExternalClose; // 0x00A8(0x0010)
    FMulticastInlineDelegate DelegateOnMessage; // 0x00B8(0x0010)
    FMulticastInlineDelegate DelegateOnAlert; // 0x00C8(0x0010)
    FScriptDelegate DelegateOnConfirm; // 0x00D8(0x0010)
    FScriptDelegate DelegateOnPrompt; // 0x00E8(0x0010)
    FMulticastInlineDelegate DelegateOnAppForeground; // 0x00F8(0x0010)
    FMulticastInlineDelegate DelegateOnAppBackground; // 0x0108(0x0010)
    int32_t pxLibVersionTag; // 0x0118(0x0004)
    uint8_t Pad_00[0x4C]; // 0x011C(0x004C)

    void ClosePage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E779FC
    int32_t Create(const int32_t nWidth, const int32_t nHeight, const float fScale, const bool bAsyncModel, const bool bCoreLibAsyncModel, const bool bGammaSpace, const bool bAntiAliasing); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12E77A3C
    void DestroyPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E77A7C
    FString GetCoreLibVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E77ABC
    UTextureRenderTarget2D* GetRenderTarget2D(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E77AFC
    int32_t GetRenderTarget2DHeight(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E77B3C
    int32_t GetRenderTarget2DWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E77B7C
    void HistoryGo(const int32_t nStep); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E77BBC
    bool IsPxViewValid(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E77BFC
    int32_t LoadPageFromData(TArray<uint8_t>& arrayData, FString strBasePath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E77C3C
    int32_t LoadPageFromGameAssetPath(FString strAssetPath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E77C7C
    int32_t LoadPageFromUrl(FString strUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E77CBC
    void OnExternalGamepadAnalogEvent(const FAnalogInputEvent& analogInputEvent, const EPxKeyEventType eEventType); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E77CFC
    void OnExternalGamepadEvent(const FKeyEvent& keyEvent, const EPxKeyEventType eEventType); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E77D3C
    void OnExternalKeyBoardEvent(const FKeyEvent& keyEvent, const EPxKeyEventType eEventType); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E77D7C
    void OnExternalMouseEvent(const FVector2D& v2dPosMouse, const FVector2D& v2dOffsetWheel, const EPxMouseType eMouseType, const EPxKeyEventType uEvent); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E77DBC
    void OnExternalTextInput(FString strNewInput, const bool beEndInput, const bool beLostFocus, const bool beReplace); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E77DFC
    void OnExternalTouchEvent(const FVector2D& v2dPosTouch, const int32_t nPointerIndex, const EPxTouchType eTouchType); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E77E3C
    int32_t PostPxMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E77E7C
    void ReScale(const float fScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E77EBC
    void ReSize(const int32_t nNewWidth, const int32_t nNewHeight); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E77EFC
    FString SendPxMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E77F3C
    void SetBeDelayCallMessage(const bool bDelayMessage); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E77F7C
    void SetBeSupportEventCallNested(const bool bSupportEventCallNested); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E77FBC
    void SetExternalRenderTarget2D(UTextureRenderTarget2D* pTextureRenderTarget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E77FFC
    void SetTickIntervalSec(const float fTickIntervalSec); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7803C
};

// Class /Script/PixUI.PixUIScriptVM (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x1259BEF8)
class UPixUIScriptVM : public UObject {
public:
    FMulticastInlineDelegate DelegateOnCreate; // 0x0028(0x0010)
    FMulticastInlineDelegate DelegateOnClose; // 0x0038(0x0010)
    FMulticastInlineDelegate DelegateOnDestroy; // 0x0048(0x0010)
    FMulticastInlineDelegate DelegateOnLoaded; // 0x0058(0x0010)
    FMulticastInlineDelegate DelegateOnScriptStateInit; // 0x0068(0x0010)
    FMulticastInlineDelegate DelegateOnScriptStateDone; // 0x0078(0x0010)
    FMulticastInlineDelegate DelegateOnInternalError; // 0x0088(0x0010)
    FScriptDelegate DelegateOnExternalOpen; // 0x0098(0x0010)
    FMulticastInlineDelegate DelegateOnExternalClose; // 0x00A8(0x0010)
    FMulticastInlineDelegate DelegateOnMessage; // 0x00B8(0x0010)
    FMulticastInlineDelegate DelegateOnAppForeground; // 0x00C8(0x0010)
    FMulticastInlineDelegate DelegateOnAppBackground; // 0x00D8(0x0010)
    int32_t pxLibVersionTag; // 0x00E8(0x0004)
    uint8_t Pad_00[0x24]; // 0x00EC(0x0024)

    int32_t CloseVM(const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7807C
    int32_t Create(const bool bAsyncMode, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E780BC
    int32_t CreateEx(const bool bAsyncMode, const bool bCoreLibAsyncMode, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E780FC
    void CreateScriptGlobal(FString strName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E7813C
    int32_t DestroyVM(const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7817C
    int32_t DoBuffer(const TArray<uint8_t>& arrayData, FString strBasePath, FString strName, FString strModuleName, const int32_t nWaitMS); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E781BC
    int32_t DoBufferByAssetPath(FString strAssetPath, FString strName, FString strModuleName, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x38, Z_Construct=0x12E781FC
    int32_t DoFile(FString strFilePath, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7823C
    FString GetCoreLibVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E7827C
    int32_t GetPxVMId(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E782BC
    bool GetScriptGlobalBoolean(FString strName, FString strKey); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E782FC
    float GetScriptGlobalNumber(FString strName, FString strKey); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E7833C
    FString GetScriptGlobalString(FString strName, FString strKey); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E7837C
    bool IsPxVmValid(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E783BC
    bool IsValid(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E783FC
    int32_t LoadUrl(FString strUrl, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7843C
    int32_t PostPxMessage(FString strMessage, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7847C
    FString SendPxMessage(FString strMessage, const int32_t nWaitMS); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E784BC
    void SetBeDelayCallMessage(const bool bDelayMessage); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E784FC
    void SetBeSupportEventCallNested(const bool bSupportEventCallNested); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7853C
    void SetJsGCThreshold(const int32_t nGCThreshold); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7857C
    void SetScriptGlobalBoolean(FString strName, FString strKey, const bool bValue); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E785BC
    void SetScriptGlobalNumber(FString strName, FString strKey, const float fValue); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E785FC
    void SetScriptGlobalString(FString strName, FString strKey, FString strValue); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E7863C
    void SetTickIntervalSec(const float fTickIntervalSec); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7867C
};

// Class /Script/PixUI.PixUIViewPortWidget (Size=0x338, Align=0x8, Flags=0x00B010A0, StaticClass=0x1284DDF8)
class UPixUIViewPortWidget : public UUserWidget {
public:
    FScriptDelegate PixUIWidgetOpenDelegate; // 0x0300(0x0010)
    FScriptDelegate PixUIWidgetConfirmDelegate; // 0x0310(0x0010)
    FScriptDelegate PixUIWidgetPromptDelegate; // 0x0320(0x0010)
    uint8_t Pad_00[0x8]; // 0x0330(0x0008)

    void ClosePage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E787FC
    void ClosePxView(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7883C
    UPixUIWidget* GetPixUIWidget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7887C
    int32_t LoadPageFromData(TArray<uint8_t>& arrayData, FString strRootPath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E788BC
    int32_t LoadPageFromGameAssetPath(FString strAssetPath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E788FC
    int32_t LoadPageFromUrl(FString strUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7893C
    int32_t LoadPxViewFromData(TArray<uint8_t>& arrayData, FString strRootPath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E7897C
    int32_t LoadPxViewFromGameAssetPath(FString strAssetPath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E789BC
    int32_t LoadPxViewFromUrl(FString strUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E789FC
    bool OnPixUIConfirmDelegate(FString strConfirmMsg); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E78A3C
    int32_t OnPixUIOpenDelegate(FString strUrl, FString strName, FString strFeatures, const bool bReplace); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x12E78A7C
    FString OnPixUIPromptDelegate(FString strTip, FString strDefault); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x12E78ABC
    void OnPixUITransformDelegate(const EPxWidgetTransformType ePxWidgetTransFormType, const int32_t nParam1, const int32_t nParam2); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12E78AFC
    int32_t PostPxMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E78B3C
    void PostPxViewMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E78B7C
    FString SendPxMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E78BBC
};

// Class /Script/PixUI.PixUIWidget (Size=0x3F8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1284DECC)
class UPixUIWidget : public UCanvasPanel {
public:
    uint8_t Pad_00[0x8]; // 0x01D0(0x0008)
    FMulticastInlineDelegate DelegateOnCreate; // 0x01D8(0x0010)
    FMulticastInlineDelegate DelegateOnClose; // 0x01E8(0x0010)
    FMulticastInlineDelegate DelegateOnDestroy; // 0x01F8(0x0010)
    FMulticastInlineDelegate DelegateOnLoaded; // 0x0208(0x0010)
    FMulticastInlineDelegate DelegateOnScriptStateInit; // 0x0218(0x0010)
    FMulticastInlineDelegate DelegateOnScriptStateDone; // 0x0228(0x0010)
    FMulticastInlineDelegate DelegateOnInternalError; // 0x0238(0x0010)
    FScriptDelegate DelegateOnExternalOpen; // 0x0248(0x0010)
    FMulticastInlineDelegate DelegateOnExternalClose; // 0x0258(0x0010)
    FMulticastInlineDelegate DelegateOnMessage; // 0x0268(0x0010)
    FMulticastInlineDelegate DelegateOnAlert; // 0x0278(0x0010)
    FScriptDelegate DelegateOnConfirm; // 0x0288(0x0010)
    FScriptDelegate DelegateOnPrompt; // 0x0298(0x0010)
    FMulticastInlineDelegate DelegateOnTransform; // 0x02A8(0x0010)
    FMulticastInlineDelegate DelegateOnAppForeground; // 0x02B8(0x0010)
    FMulticastInlineDelegate DelegateOnAppBackground; // 0x02C8(0x0010)
    FScriptDelegate DelegateHookKeyEvent; // 0x02D8(0x0010)
    int32_t pxLibVersionTag; // 0x02E8(0x0004)
    bool bIsAsync; // 0x02EC(0x0001)
    bool bIsCoreLibAsync; // 0x02ED(0x0001)
    bool bIsForcePaint; // 0x02EE(0x0001)
    bool bIsLazyReleaseMode; // 0x02EF(0x0001)
    EPxWidgetBatchType BatchType; // 0x02F0(0x0001)
    uint8_t Pad_01[0x7]; // 0x02F1(0x0007)
    FText TextDefaultUrl; // 0x02F8(0x0018)
    bool bIsStateNodeMode; // 0x0310(0x0001)
    bool bIsRHIRender; // 0x0311(0x0001)
    bool bIsRHIRenderAntiAliasing; // 0x0312(0x0001)
    bool bPxSlotTopHit; // 0x0313(0x0001)
    bool bIsRetainMode; // 0x0314(0x0001)
    bool bNoPixelSnapping; // 0x0315(0x0001)
    uint8_t Pad_02[0xE2]; // 0x0316(0x00E2)

    void ClosePage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E78BFC
    void CreateScriptGlobal(FString strName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E78C3C
    void DestroyPage(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E78C7C
    FString GetCoreLibVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E78CBC
    UWidget* GetCtrlWidget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E78CFC
    int32_t GetPxWinId(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E78D3C
    bool GetScriptGlobalBoolean(FString strName, FString strKey); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E78D7C
    float GetScriptGlobalNumber(FString strName, FString strKey); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E78DBC
    FString GetScriptGlobalString(FString strName, FString strKey); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E78DFC
    UObject* GetSlotObjectByTagId(FString strSlotTagId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E78E3C
    void HistoryGo(const int32_t nStep); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E78E7C
    bool IsPxViewValid(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E78EBC
    int32_t LoadPageFromData(TArray<uint8_t>& arrayData, FString strBasePath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E78EFC
    int32_t LoadPageFromGameAssetPath(FString strAssetPath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E78F3C
    int32_t LoadPageFromUrl(FString strUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E78F7C
    void OnExternalGamepadAnalogEvent(const FAnalogInputEvent& analogInputEvent, const EPxKeyEventType eEventType); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x12E78FBC
    void OnExternalGamepadEvent(const FKeyEvent& keyEvent, const EPxKeyEventType eEventType); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E78FFC
    void OnExternalKeyBoardEvent(const FKeyEvent& keyEvent, const EPxKeyEventType eEventType); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E7903C
    void OnExternalMouseEvent(const FVector2D& v2dPosMouse, const FVector2D& v2dOffsetWheel, const EPxMouseType eMouseType, const EPxKeyEventType uEvent); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x12E7907C
    void OnExternalTextInput(FString strNewInput, const bool beEndInput, const bool beLostFocus, const bool beReplace); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E790BC
    void OnExternalTouchEvent(const FVector2D& v2dPosTouch, const int32_t nPointerIndex, const EPxTouchType eTouchType); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E790FC
    int32_t OpenPageFromData(TArray<uint8_t>& arrayData, FString strBasePath); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E7913C
    int32_t OpenPageFromGameAssetPath(FString strAssetPath); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7917C
    int32_t OpenPageFromUrl(FString strUrl); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E791BC
    int32_t PostPxMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E791FC
    FString SendPxMessage(FString strMessage); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E7923C
    void SetAutoTransform(const bool bAutoTransform); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7927C
    void SetBackgroundBlur(const float fBlurStrength); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E792BC
    void SetBeDelayCallMessage(const bool bDelayMessage); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E792FC
    void SetBeSupportEventCallNested(const bool bSupportEventCallNested); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7933C
    void SetJsGCThreshold(const int32_t nGCThreshold); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7937C
    void SetScriptGlobalBoolean(FString strName, FString strKey, const bool bValue); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E793BC
    void SetScriptGlobalNumber(FString strName, FString strKey, const float fValue); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E793FC
    void SetScriptGlobalString(FString strName, FString strKey, FString strValue); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E7943C
    void SetTickIntervalSec(const float fTickIntervalSec); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7947C
    void SetTickMode(const EPxTickMode eTickMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E794BC
    void ShowAllDrawBatch(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E794FC
    void ShowAllDrawItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7953C
    void ShowNextDrawBatch(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7957C
    void ShowNextDrawItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E795BC
};

// Class /Script/PixUI.PxCustomDelegate (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x126FCC48)
class UPxCustomDelegate : public UObject {
public:
    uint8_t Pad_00[0x60]; // 0x0028(0x0060)

    UPxCustomDelegate* MakeCustomDelegate(FString strCustomDelegateName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E795FC
    void OnPxCustomDelegate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E7963C
};

// Class /Script/PixUI.PxCustomInterfaceDyImp (Size=0xD0, Align=0x10, Flags=0x000000A0, StaticClass=0x126FCD18)
class UPxCustomInterfaceDyImp : public UObject {
public:
    uint8_t Pad_00[0xA8]; // 0x0028(0x00A8)

    UPxCustomInterfaceDyImp* MakeCustomInterface(FString strCustomInterfaceName, TSubclassOf<UObject> pOverrideBaseClass); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E796BC
};

// Class /Script/PixUI.PxFileLoad (Size=0x70, Align=0x10, Flags=0x000000A0, StaticClass=0x125F3080)
class UPxFileLoad : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)

    void OnFileLoad(const TArray<uint8_t>& arrayFileData); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12E7973C
};

// Class /Script/PixUI.PxSubLayerWidget (Size=0x450, Align=0x10, Flags=0x00A000A0, StaticClass=0x13699378)
class UPxSubLayerWidget : public UWidget {
public:
    uint8_t Pad_00[0x2F8]; // 0x0158(0x02F8)
};

// Class /Script/PixUI.PxSubCtrlWidget (Size=0x460, Align=0x10, Flags=0x00A000A0, StaticClass=0x12BBE3E8)
class UPxSubCtrlWidget : public UPxSubLayerWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0450(0x0010)
};

// Class /Script/PixUI.PxSubNodeWidget (Size=0x450, Align=0x10, Flags=0x00A000A0, StaticClass=0x12BBE498)
class UPxSubNodeWidget : public UWidget {
public:
    uint8_t Pad_00[0x2F8]; // 0x0158(0x02F8)
};

} // namespace SDK
