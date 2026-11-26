#pragma once
// Package: /Script/XPBDPhysicsControlRuntime
#include "BasicTypes.hpp"
#include "XPBDPhysicsControlRuntime_structs.hpp"

namespace SDK {

class UDataAsset;
class UPrimaryDataAsset;
struct FGPExplosionReactionTierConfig;
struct FXPBDCharacterSetupData;
struct FXPBDControlAndModifierUpdates;

// Class /Script/XPBDPhysicsControlRuntime.GPExplosionReactionConfigAsset (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C4488C)
class UGPExplosionReactionConfigAsset : public UPrimaryDataAsset {
public:
    float ExternalForceDownAlpha; // 0x0030(0x0004)
    float ExternalForceScaleWithAnimation; // 0x0034(0x0004)
    float ExternalForceScaleWithoutAnimation; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    FXPBDControlAndModifierUpdates BaseRealtimeControlAndBodyModifierUpdates; // 0x0040(0x0030)
    TArray<FGPExplosionReactionTierConfig> Tiers; // 0x0070(0x0010)
};

// Class /Script/XPBDPhysicsControlRuntime.XPBDPhysicsControlAsset (Size=0x258, Align=0x8, Flags=0x001000A0, StaticClass=0x1284EC0C)
class UXPBDPhysicsControlAsset : public UDataAsset {
public:
    FXPBDCharacterSetupData MyCharacterSetupData; // 0x0030(0x00A0)
    TMap<FName, FXPBDControlAndModifierUpdates> MyProfiles; // 0x00D0(0x0050)
    TArray<FXPBDControlAndModifierUpdates> InitialControlAndModifierUpdates; // 0x0120(0x0010)
    UXPBDPhysicsControlAsset* ParentAsset; // 0x0130(0x0008)
    TArray<UXPBDPhysicsControlAsset*> AdditionalProfileAssets; // 0x0138(0x0010)
    bool bAutoCompileOnEdit; // 0x0148(0x0001)
    uint8_t Pad_00[0x7]; // 0x0149(0x0007)
    FXPBDCharacterSetupData CharacterSetupData; // 0x0150(0x00A0)
    TMap<FName, FXPBDControlAndModifierUpdates> Profiles; // 0x01F0(0x0050)
    TArray<FXPBDControlAndModifierUpdates> CompiledInitialControlAndModifierUpdates; // 0x0240(0x0010)
    int32_t CompileVersion; // 0x0250(0x0004)
    bool bDirty; // 0x0254(0x0001)
    uint8_t Pad_01[0x3]; // 0x0255(0x0003)

    void Compile(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8667C
    bool IsCompilationNeeded(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E866BC
};

} // namespace SDK
