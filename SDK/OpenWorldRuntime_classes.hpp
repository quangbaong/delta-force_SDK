#pragma once
// Package: /Script/OpenWorldRuntime
#include "BasicTypes.hpp"

namespace SDK {

class AClipmapActor;
class UBlueprintFunctionLibrary;
class UClipmap;
class UDeveloperSettings;
class UExponentialHeightFogComponent;
class UStaticMeshComponent;
class UTextureRenderTarget2D;
struct FIntPoint;
struct FVector;

// Class /Script/OpenWorldRuntime.OpenWorldBPFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B564)
class UOpenWorldBPFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    FVector GetClipmapActorLeftTopPosXYAndTextureSize(AClipmapActor* ClipmapActor); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12E3E93C
    UClipmap* GetClipmapActorOriginClipmap(AClipmapActor* ClipmapActor, int32_t index); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3E97C
    FIntPoint GetClipmapActorOriginTextureSize(AClipmapActor* ClipmapActor); // Flags=0x04822401, ParamsSize=0x10, Z_Construct=0x12E3E9BC
    void SetStaticMeshComponentSubDiv(UStaticMeshComponent* StaticMeshComponent, bool bSubdiv); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3E9FC
    void SetUnderWaterFogHeightMapUV(UExponentialHeightFogComponent* HeightFogComp, FVector UV); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12E3EA3C
    void WaitRTDrawFinish(UTextureRenderTarget2D* RT); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E3EA7C
};

// Class /Script/OpenWorldRuntime.OpenWorldRuntimeUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB96BC)
class UOpenWorldRuntimeUtils : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/OpenWorldRuntime.OpenWorldSettings (Size=0x88, Align=0x8, Flags=0x001000A1, StaticClass=0x9309DA8)
class UOpenWorldSettings : public UDeveloperSettings {
public:
    uint8_t Pad_00[0x50]; // 0x0038(0x0050)
};

} // namespace SDK
