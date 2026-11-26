#pragma once
// Package: /Script/UIClipMap
#include "BasicTypes.hpp"
#include "UIClipMap_structs.hpp"

namespace SDK {

class UImage;
class UMaterialInstanceDynamic;
class UTexture;
class UTexture2D;
class UUserWidget;
struct FIntPoint;
struct FIntVector;
enum class EPixelFormat : uint8_t;
enum class PackageClipMapMethod : uint8_t;
enum class TextureCompressionSettings : uint8_t;

// Class /Script/UIClipMap.UIClipMapTestWidget (Size=0x340, Align=0x8, Flags=0x00B010A0, StaticClass=0x1254E794)
class UUIClipMapTestWidget : public UUserWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    UUIClipMapTexture* ClipMapTexture; // 0x0308(0x0008)
    FName ParamClipMapTex; // 0x0310(0x0008)
    float UpdateTime; // 0x0318(0x0004)
    uint8_t Pad_01[0x4]; // 0x031C(0x0004)
    UImage* Img_ClipMap; // 0x0320(0x0008)
    UMaterialInstanceDynamic* ClipMapMat; // 0x0328(0x0008)
    uint8_t Pad_02[0x10]; // 0x0330(0x0010)
};

// Class /Script/UIClipMap.UIClipMapTexture (Size=0x430, Align=0x10, Flags=0x009000A0, StaticClass=0x11D3D604)
class UUIClipMapTexture : public UTexture {
public:
    FIntPoint OriginTextureSize; // 0x0138(0x0008)
    bool ForceCompressionNoAlpha; // 0x0140(0x0001)
    TEnumAsByte<TextureCompressionSettings> ForceCompressionSettings; // 0x0141(0x0001)
    TEnumAsByte<PackageClipMapMethod> PackageMethod; // 0x0142(0x0001)
    bool bSubTextureUseClampAddress; // 0x0143(0x0001)
    bool bGenerateSubTextureButton; // 0x0144(0x0001)
    uint8_t Pad_00[0x3]; // 0x0145(0x0003)
    float PSNR_THRESHOLD; // 0x0148(0x0004)
    bool bLogAllMipTexture; // 0x014C(0x0001)
    bool bEnableBorderBlackout; // 0x014D(0x0001)
    uint8_t Pad_01[0x2]; // 0x014E(0x0002)
    int32_t BorderBlackoutWidth; // 0x0150(0x0004)
    FIntPoint PatchCountXY; // 0x0154(0x0008)
    int32_t PatchSize; // 0x015C(0x0004)
    FIntPoint ClipMapSizeXY; // 0x0160(0x0008)
    FIntPoint ReservedPatchCountXY; // 0x0168(0x0008)
    int32_t MaxMipCount; // 0x0170(0x0004)
    TEnumAsByte<EPixelFormat> CachedPF; // 0x0174(0x0001)
    uint8_t Pad_02[0x3]; // 0x0175(0x0003)
    TArray<FIntPoint> SizeInPatches; // 0x0178(0x0010)
    TMap<FIntVector, TSoftObjectPtr<UTexture2D>> SubTexture; // 0x0188(0x0050)
    TMap<FIntVector, TSoftObjectPtr<UTexture2D>> EventSubTexture; // 0x01D8(0x0050)
    TMap<FIntVector, UTexture2D*> BackupTextures; // 0x0228(0x0050)
    TMap<FIntVector, UTexture2D*> EventBackupTextures; // 0x0278(0x0050)
    TSet<FIntVector> VariantPatchIds; // 0x02C8(0x0050)
    bool bFillSubTextureForPack; // 0x0318(0x0001)
    uint8_t Pad_03[0x7]; // 0x0319(0x0007)
    TArray<TSoftObjectPtr<UTexture2D>> SubTextureForPack; // 0x0320(0x0010)
    bool bEnableMip0; // 0x0330(0x0001)
    uint8_t Pad_04[0x3]; // 0x0331(0x0003)
    int32_t SamplerFilter; // 0x0334(0x0004)
    uint8_t Pad_05[0xF8]; // 0x0338(0x00F8)

    bool IsUsingEventLayer(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E822BC
};

} // namespace SDK
