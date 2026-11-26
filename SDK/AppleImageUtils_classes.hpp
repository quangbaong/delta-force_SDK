#pragma once
// Package: /Script/AppleImageUtils
#include "BasicTypes.hpp"
#include "AppleImageUtils_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
class UTexture;
struct FAppleImageUtilsImageConversionResult;
enum class ETextureRotationDirection : uint8_t;

// Class /Script/AppleImageUtils.AppleImageInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C44EE0)
class UAppleImageInterface : public UInterface {
public:
};

// Class /Script/AppleImageUtils.AppleImageUtilsBaseAsyncTaskBlueprintProxy (Size=0x88, Align=0x8, Flags=0x008800A0, StaticClass=0x1280B818)
class UAppleImageUtilsBaseAsyncTaskBlueprintProxy : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FMulticastInlineDelegate OnSuccess; // 0x0030(0x0010)
    FMulticastInlineDelegate OnFailure; // 0x0040(0x0010)
    uint8_t Pad_01[0x10]; // 0x0050(0x0010)
    FAppleImageUtilsImageConversionResult ConversionResult; // 0x0060(0x0020)
    uint8_t Pad_02[0x8]; // 0x0080(0x0008)

    UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToHEIF(UTexture* SourceImage, int32_t Quality, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E8A0BC
    UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToJPEG(UTexture* SourceImage, int32_t Quality, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E8A0FC
    UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToPNG(UTexture* SourceImage, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E8A13C
    UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToTIFF(UTexture* SourceImage, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E8A17C
};

} // namespace SDK
