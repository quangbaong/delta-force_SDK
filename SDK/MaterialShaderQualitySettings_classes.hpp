#pragma once
// Package: /Script/MaterialShaderQualitySettings
#include "BasicTypes.hpp"
#include "MaterialShaderQualitySettings_structs.hpp"

namespace SDK {

class UObject;
struct FMaterialQualityOverrides;

// Class /Script/MaterialShaderQualitySettings.MaterialShaderQualitySettings (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x126CCE3C)
class UMaterialShaderQualitySettings : public UObject {
public:
    TMap<FName, UShaderPlatformQualitySettings*> ForwardSettingMap; // 0x0028(0x0050)
};

// Class /Script/MaterialShaderQualitySettings.ShaderPlatformQualitySettings (Size=0x80, Align=0x8, Flags=0x001004A6, StaticClass=0x126536A0)
class UShaderPlatformQualitySettings : public UObject {
public:
    FMaterialQualityOverrides QualityOverrides[6]; // 0x0028(0x0042)
    uint8_t Pad_00[0x16]; // 0x006A(0x0016)
};

} // namespace SDK
