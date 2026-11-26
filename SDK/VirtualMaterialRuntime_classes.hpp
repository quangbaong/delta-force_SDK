#pragma once
// Package: /Script/VirtualMaterialRuntime
#include "BasicTypes.hpp"
#include "VirtualMaterialRuntime_structs.hpp"

namespace SDK {

class UDeveloperSettings;
class UMaterialInstanceConstant;
class UObject;
struct FVMSourceTextureProperties;
enum class EVirtualMaterialPlatform : uint8_t;

// Class /Script/VirtualMaterialRuntime.VirtualMaterialInstanceConstant (Size=0x258, Align=0x8, Flags=0x009020A0, StaticClass=0x12BB8A88)
// Interfaces: CrossPlatformAssetInterface(+0x250)
class UVirtualMaterialInstanceConstant : public UMaterialInstanceConstant {
public:
    uint8_t Pad_00[0x8]; // 0x0250(0x0008)
};

// Class /Script/VirtualMaterialRuntime.VirtualMaterialSettings (Size=0x1D8, Align=0x8, Flags=0x001000A4, StaticClass=0x12C3D974)
class UVirtualMaterialSettings : public UDeveloperSettings {
public:
    uint32_t DefaultConfigIndex; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TMap<EVirtualMaterialPlatform, FString> PlatformGenTextureSaveDir; // 0x0040(0x0050)
    bool bUseSmartSubDir; // 0x0090(0x0001)
    bool bAutoGenOnPostSaveMaterialInstance; // 0x0091(0x0001)
    bool bAllowValidation; // 0x0092(0x0001)
    bool bAllowValidation_VMTextureSize; // 0x0093(0x0001)
    bool bAllowValidation_VMTextureGroup; // 0x0094(0x0001)
    uint8_t Pad_01[0x3]; // 0x0095(0x0003)
    TArray<FString> VMBaseMaterialUsedInMIAllowRegex; // 0x0098(0x0010)
    bool bShowVMExt; // 0x00A8(0x0001)
    uint8_t Pad_02[0x7]; // 0x00A9(0x0007)
    TMap<EVirtualMaterialPlatform, FString> PlatformGenerateTextureRecordFilePath; // 0x00B0(0x0050)
    FString Comment; // 0x0100(0x0010)
    FVMSourceTextureProperties TemplateTexturePropertyBlackList; // 0x0110(0x0010)
    TMap<FString, FVMSourceTextureProperties> SourceTexturePropertyWhiteList; // 0x0120(0x0050)
    TArray<FString> ExcludePathOfTexturesFromRefreshVMTexturesProperty; // 0x0170(0x0010)
    TMap<FString, FString> ExcludeMetaDataValueEqualFromRefreshVMTexturesProperty; // 0x0180(0x0050)
    bool bSkipPostEditChangePropertyForTextureInRefreshVMI; // 0x01D0(0x0001)
    bool bSkipBuildStreamingDataInRefreshVMI; // 0x01D1(0x0001)
    bool bSkipBuildStreamingDataWhenCloseVMEditor; // 0x01D2(0x0001)
    uint8_t Pad_03[0x5]; // 0x01D3(0x0005)
};

// Class /Script/VirtualMaterialRuntime.VirtualMaterialTemplate (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A608DC)
class UVirtualMaterialTemplate : public UObject {
public:
};

} // namespace SDK
