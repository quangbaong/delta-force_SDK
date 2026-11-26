#pragma once
// Package: /Script/Renderer
#include "BasicTypes.hpp"
#include "Renderer_structs.hpp"

namespace SDK {

class UDeveloperSettings;
class UMaterialParameterCollection;
class UObject;
class UTexture2D;
class UWorldSubsystem;
struct FPRTBufferAllocationBucketSetting;

// Class /Script/Renderer.J3PastaEditorSettings (Size=0x88, Align=0x8, Flags=0x000000A6, StaticClass=0x12C79F8C)
class UJ3PastaEditorSettings : public UDeveloperSettings {
public:
    TSoftObjectPtr<UTexture2D> TextureWind; // 0x0038(0x0028)
    TSoftObjectPtr<UMaterialParameterCollection> MPCWindParameters; // 0x0060(0x0028)
};

// Class /Script/Renderer.J3PastaSubsystem (Size=0x40, Align=0x8, Flags=0x000000A0, StaticClass=0x12C12CBC)
class UJ3PastaSubsystem : public UWorldSubsystem {
public:
    UTexture2D* TextureWind; // 0x0030(0x0008)
    UMaterialParameterCollection* MPCWindParameters; // 0x0038(0x0008)
};

// Class /Script/Renderer.PRTBufferAllocationSettings (Size=0x40, Align=0x8, Flags=0x000000AE, StaticClass=0x12B9D95C)
class UPRTBufferAllocationSettings : public UObject {
public:
    int32_t MinBufferSizeWithPool; // 0x0028(0x0004)
    float MaxBufferSizeWasteRatio; // 0x002C(0x0004)
    TArray<FPRTBufferAllocationBucketSetting> BucketSettings; // 0x0030(0x0010)
};

} // namespace SDK
