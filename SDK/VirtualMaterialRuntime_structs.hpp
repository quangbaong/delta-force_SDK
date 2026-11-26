#pragma once
// Package: /Script/VirtualMaterialRuntime
#include "BasicTypes.hpp"

namespace SDK {

class UMaterialInterface;
class UTexture;
class UTexture2D;
struct FGuid;
struct FIntPoint;
struct FMaterialParameterInfo;
struct FMaterialTextureInfo;
struct FScalarParameterValue;
struct FStaticParameterSet;
struct FVector2D;
struct FVectorParameterValue;

// Enum /Script/VirtualMaterialRuntime.EVirtualMaterialPlatform (Form=2)
enum class EVirtualMaterialPlatform : uint8_t {
    Unknown = 0,
    Mobile = 1,
    Desktop = 2,
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMGenTextureConfig (Size=0x90, Align=0x8)
struct FVMGenTextureConfig {
    FString Name; // 0x0000(0x0010)
    FIntPoint Size; // 0x0010(0x0008)
    FIntPoint MinSize; // 0x0018(0x0008)
    int32_t DefaultSizeIndex; // 0x0020(0x0004)
    uint8_t Pad_00[0x4]; // 0x0024(0x0004)
    UTexture2D* TextureConfigTemplate; // 0x0028(0x0008)
    UMaterialInterface* MaterialUsedToGen; // 0x0030(0x0008)
    bool bUseMaterialToGenAllMips; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    int32_t UHDOptionalLODBias; // 0x003C(0x0004)
    TMap<FString, FVMSourceTextureProperties> SourceTextureOverridePropertyWhiteList; // 0x0040(0x0050)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMIAllPlatformData (Size=0x50, Align=0x8)
struct FVMIAllPlatformData {
    TMap<EVirtualMaterialPlatform, FVMIPerPlatformData> PlatformData; // 0x0000(0x0050)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMIPerPlatformTextureParameter (Size=0x48, Align=0x8)
struct FVMIPerPlatformTextureParameter {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    TSoftObjectPtr<UTexture> ParameterValue; // 0x0010(0x0028)
    FGuid ExpressionGUID; // 0x0038(0x0010)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMIPerPlatformParameters (Size=0xA8, Align=0x8)
struct FVMIPerPlatformParameters {
    TSoftObjectPtr<UMaterialInterface> Parent; // 0x0000(0x0028)
    FStaticParameterSet StaticParameters; // 0x0028(0x0040)
    TArray<FScalarParameterValue> ScalarParameters; // 0x0068(0x0010)
    TArray<FVectorParameterValue> VectorParameters; // 0x0078(0x0010)
    TArray<FVMIPerPlatformTextureParameter> TextureParameters; // 0x0088(0x0010)
    TArray<FMaterialTextureInfo> TextureStreamingData; // 0x0098(0x0010)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMIPerPlatformData (Size=0xB0, Align=0x8)
struct FVMIPerPlatformData {
    int32_t OverrideTemplateIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FVMIPerPlatformParameters MaterialParameters; // 0x0008(0x00A8)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMTextureParameter (Size=0x38, Align=0x8)
struct FVMTextureParameter {
    FMaterialParameterInfo ParameterInfo; // 0x0000(0x0010)
    TSoftObjectPtr<UTexture> ParameterValue; // 0x0010(0x0028)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMParameterGroup (Size=0x70, Align=0x8)
struct FVMParameterGroup {
    FStaticParameterSet StaticParameters; // 0x0000(0x0040)
    TArray<FScalarParameterValue> ScalarParameters; // 0x0040(0x0010)
    TArray<FVectorParameterValue> VectorParameters; // 0x0050(0x0010)
    TArray<FVMTextureParameter> TextureParameters; // 0x0060(0x0010)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMSourceTextureConfig (Size=0x18, Align=0x8)
struct FVMSourceTextureConfig {
    FString Name; // 0x0000(0x0010)
    UTexture2D* TextureConfigTemplate; // 0x0010(0x0008)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMSourceTextureProperties (Size=0x10, Align=0x8)
struct FVMSourceTextureProperties {
    TArray<FString> Properties; // 0x0000(0x0010)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMTAllPlatformConfig (Size=0x50, Align=0x8)
struct FVMTAllPlatformConfig {
    TMap<EVirtualMaterialPlatform, FVMTPerPlatformConfig> PlatformConfigs; // 0x0000(0x0050)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMaterialConfig (Size=0x28, Align=0x8)
struct FVMaterialConfig {
    FName Title; // 0x0000(0x0008)
    TArray<FVMGenTextureConfig> GenTextureConfig; // 0x0008(0x0010)
    TArray<int32_t> GenTextureQualityMips; // 0x0018(0x0010)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMTPerPlatformConfig (Size=0x50, Align=0x8)
struct FVMTPerPlatformConfig {
    int32_t EnableConfigIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FVMaterialConfig> MaterialConfigs; // 0x0008(0x0010)
    UMaterialInterface* MaterialParent; // 0x0018(0x0008)
    bool bAllowMaterialSubclass; // 0x0020(0x0001)
    bool bAllowMaterialUsedInMI; // 0x0021(0x0001)
    uint8_t Pad_01[0x6]; // 0x0022(0x0006)
    TSoftObjectPtr<UMaterialInterface> HiResPreviewMaterial; // 0x0028(0x0028)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMaterialGenTextureInfo (Size=0x20, Align=0x8)
struct FVMaterialGenTextureInfo {
    FString TextureName; // 0x0000(0x0010)
    UTexture* TheTexture; // 0x0010(0x0008)
    bool bCreated; // 0x0018(0x0001)
    bool bRegenerated; // 0x0019(0x0001)
    uint8_t Pad_00[0x6]; // 0x001A(0x0006)
};

// ScriptStruct /Script/VirtualMaterialRuntime.VMaterialHighTextureInfo (Size=0xE8, Align=0x8)
struct FVMaterialHighTextureInfo {
    FString TextureName; // 0x0000(0x0010)
    TSoftObjectPtr<UTexture2D> TheTexture; // 0x0010(0x0028)
    FString TheTextureObjectPathBackup; // 0x0038(0x0010)
    TMap<EVirtualMaterialPlatform, FString> CachedTextureHashMap; // 0x0048(0x0050)
    TMap<EVirtualMaterialPlatform, FVector2D> CachedSizeXYMap; // 0x0098(0x0050)
};

} // namespace SDK
