#pragma once
// Package: /Script/DFScreenShotTool
#include "BasicTypes.hpp"

namespace SDK {

class UDFImage;
class UGameInstance;
class UGameInstanceSubsystem;
class UObject;
class UTexture2D;
class UWidget;
struct FColor;
enum class CdnDownResult : uint8_t;

// Class /Script/DFScreenShotTool.DFScreenShotRequest (Size=0x68, Align=0x8, Flags=0x008000A0, StaticClass=0x11BDF544)
class UDFScreenShotRequest : public UObject {
public:
    FMulticastInlineDelegate DFMScreenshotFinishDelegate; // 0x0028(0x0010)
    UTexture2D* NoWatermarkScreenShot; // 0x0038(0x0008)
    UTexture2D* WithWatermarkScreenShot; // 0x0040(0x0008)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void ApplyGetCDNWatermarkResource(FString ImgKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E313BC
    void GenerateScreenShot(UGameInstance* GameInstance, bool bInShowUI, FString ScreenshotName, bool WithWaterMark); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E313FC
    void GenerateScreenShotCropByWidget(UGameInstance* GameInstance, bool bInShowUI, FString ScreenshotName, UWidget* WidgetIns, bool WithWaterMark); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E3143C
    void GenerateScreenShotSpliceWatermark(UGameInstance* GameInstance, bool bInShowUI, FString ScreenshotName, FString ImgKey); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x12E3147C
    void LoadStaticWatermarkImageSource(int32_t HashCode, CdnDownResult Result); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E314BC
    void OnScreenShotCapturedSpliceWatermark(int32_t InSizeX, int32_t InSizeY, const TArray<FColor>& InImageData, FString ScreenshotName, UGameInstance* GameInstance); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x12E314FC
};

// Class /Script/DFScreenShotTool.DFScreenShotToolManager (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x1271EE38)
class UDFScreenShotToolManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate BusinessScreenshotFinishDelegate; // 0x0030(0x0010)
    UDFScreenShotRequest* TheDFScreenshotReq; // 0x0040(0x0008)

    void DFMReqLoadCDNWatermarkImg(FString ImgKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E315FC
    void DeleteScreenshotDir(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E3157C
    void DeleteTheScreenshotObject(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E315BC
    void DisplayScreenShot(UDFImage* Image, bool WithWaterMark); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3163C
    void GenerateScreenShot(bool bInShowUI, FString ScreenshotName, bool WithWaterMark); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3167C
    void GenerateScreenShotCropByWidget(bool bInShowUI, FString ScreenshotName, UWidget* WidgetIns, bool WithWaterMark); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E316BC
    void GenerateScreenShotSpliceWatermark(bool bInShowUI, FString ScreenshotName, FString ImgKey); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E316FC
    UDFScreenShotToolManager* Get(UObject* GameInst); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3173C
    FString GetScreenshotFilePath(FString ScreenshotName); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E3177C
    void OnDFMScreenshotFinishDelegate(FString ScreenshotName, bool WithWaterMark); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E317BC
};

} // namespace SDK
