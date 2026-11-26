#pragma once
// Package: /Script/ImageWriteQueue
#include "BasicTypes.hpp"
#include "ImageWriteQueue_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UTexture;
struct FImageWriteOptions;

// Class /Script/ImageWriteQueue.ImageWriteBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x128B00EC)
class UImageWriteBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void ExportToDisk(UTexture* Texture, FString Filename, const FImageWriteOptions& Options); // Flags=0x04422403, ParamsSize=0x80, Z_Construct=0x1321A1FC
};

} // namespace SDK
