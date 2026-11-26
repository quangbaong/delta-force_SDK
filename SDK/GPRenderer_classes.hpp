#pragma once
// Package: /Script/GPRenderer
#include "BasicTypes.hpp"
#include "GPRenderer_structs.hpp"

namespace SDK {

class AEmitter;
class UParticleSystemComponent;
class USceneComponent;
class UTextureRenderTarget2D;

// Class /Script/GPRenderer.ParticleRenderComponent2D (Size=0x280, Align=0x10, Flags=0x00B000A4, StaticClass=0x12953854)
class UParticleRenderComponent2D : public USceneComponent {
public:
    float AspectRatio; // 0x0240(0x0004)
    float OrthoWidth; // 0x0244(0x0004)
    UTextureRenderTarget2D* RenderTarget; // 0x0248(0x0008)
    AEmitter* Emitter; // 0x0250(0x0008)
    TArray<UParticleSystemComponent*> DrawedParticleArray; // 0x0258(0x0010)
    TArray<UParticleSystemComponent*> CullingParticleArray; // 0x0268(0x0010)
    uint8_t Pad_00[0x8]; // 0x0278(0x0008)

    void DrawMaterialParticlesToRenderTarget(const TArray<UParticleSystemComponent*>& InParticleSystemComponents, UTextureRenderTarget2D* InRenderTarget); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12F2917C
};

} // namespace SDK
