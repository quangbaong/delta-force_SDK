#pragma once
// Package: /Script/VFXDebuggerPSProfileRuntime
#include "BasicTypes.hpp"

namespace SDK {

struct FIntVector;
struct FTableRowBase;
struct FVector2D;

// Enum /Script/VFXDebuggerPSProfileRuntime.PSProfileEditorEffectType (Form=2)
enum class PSProfileEditorEffectType : uint8_t {
    Common = 0,
    CharacterSkill = 1,
    SceneCommon = 2,
    SceneBackGround = 3,
    Destructible_Building = 4,
    Destructible_Item = 5,
};

// Enum /Script/VFXDebuggerPSProfileRuntime.PSProfileMobileQuality (Form=2)
enum class PSProfileMobileQuality : uint8_t {
    HQ = 0,
    MQ = 1,
    LQ = 2,
};

// ScriptStruct /Script/VFXDebuggerPSProfileRuntime.PSProfileEditorValueLODLevel (Size=0x40, Align=0x8)
struct FPSProfileEditorValueLODLevel {
    uint8_t LODID; // 0x0000(0x0001)
    uint8_t UpdateTimeFPS; // 0x0001(0x0001)
    uint16_t TotalEmitterNum; // 0x0002(0x0002)
    uint16_t ActiveEmitterNum; // 0x0004(0x0002)
    uint16_t ActiveParticleNum; // 0x0006(0x0002)
    uint16_t MaxActiveParticleNum; // 0x0008(0x0002)
    uint16_t CPUParticleNum; // 0x000A(0x0002)
    uint16_t GPUParticleNum; // 0x000C(0x0002)
    uint8_t Pad_00[0x2]; // 0x000E(0x0002)
    uint32_t TotalVertices; // 0x0010(0x0004)
    uint16_t ActorCollisionParticleNum; // 0x0014(0x0002)
    uint16_t LightParticleNum; // 0x0016(0x0002)
    uint16_t TotalTexNum; // 0x0018(0x0002)
    uint8_t Pad_01[0x6]; // 0x001A(0x0006)
    double TotalTexMemory; // 0x0020(0x0008)
    uint16_t TotalRefMatNum; // 0x0028(0x0002)
    uint8_t Pad_02[0x2]; // 0x002A(0x0002)
    FVector2D CullingDistance; // 0x002C(0x0008)
    FIntVector BoundingBoxSize; // 0x0034(0x000C)
};

// ScriptStruct /Script/VFXDebuggerPSProfileRuntime.PSProfileEditorValueStruct (Size=0x28, Align=0x8)
struct FPSProfileEditorValueStruct : public FTableRowBase {
    PSProfileEditorEffectType EffectType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    FName ID; // 0x000C(0x0008)
    bool isHD; // 0x0014(0x0001)
    uint8_t Pad_01[0x3]; // 0x0015(0x0003)
    TArray<FPSProfileEditorValueLODLevel> lodLevels; // 0x0018(0x0010)
};

} // namespace SDK
