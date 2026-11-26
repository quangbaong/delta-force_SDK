#pragma once
// Package: /Script/DFMGameplayBuff
#include "BasicTypes.hpp"
#include "DFMGameplayBuff_structs.hpp"

namespace SDK {

class UDFMCharacterBuffEntityBase;
class UGPBuffDetectComponent;
class UParticleSystem;
class UShapeComponent;
struct FAbilityDetectorBuffData;
struct FDetonatorStageConfig;
struct FKillInfo;

// Class /Script/DFMGameplayBuff.BuffEntityDamageReduction (Size=0x1D0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFD6E0)
class UBuffEntityDamageReduction : public UDFMCharacterBuffEntityBase {
public:
    uint64_t TargetAttackerValueId; // 0x01A8(0x0008)
    TArray<float> DamageRetentionRates; // 0x01B0(0x0010)
    FName DebugName; // 0x01C0(0x0008)
    uint8_t Pad_00[0x8]; // 0x01C8(0x0008)
};

// Class /Script/DFMGameplayBuff.DFMCharacterBuffEntityDetonator (Size=0x298, Align=0x8, Flags=0x001000A0, StaticClass=0x12893974)
class UDFMCharacterBuffEntityDetonator : public UDFMCharacterBuffEntityBase {
public:
    TArray<FDetonatorStageConfig> Stages; // 0x01A8(0x0010)
    FDetonatorStageConfig KillStage; // 0x01B8(0x0010)
    FName DetonateSceneFXId; // 0x01C8(0x0008)
    TSoftObjectPtr<UParticleSystem> DetonateSceneEffect; // 0x01D0(0x0028)
    FName DetonateScreenEffect; // 0x01F8(0x0008)
    int32_t BehaviorFlags; // 0x0200(0x0004)
    uint8_t Pad_00[0x94]; // 0x0204(0x0094)

    void OnOwnerKilled(FKillInfo& KillInfo); // Flags=0x00480401, ParamsSize=0x238, Z_Construct=0x130CB6FC
};

// Class /Script/DFMGameplayBuff.DFMLevelBuffDetectComponent (Size=0x1E8, Align=0x8, Flags=0x00B000A4, StaticClass=0x129EFAE4)
class UDFMLevelBuffDetectComponent : public UGPBuffDetectComponent {
public:
    TArray<FAbilityDetectorBuffData> AddBuffIDs; // 0x00F8(0x0010)
    float DetectInterval; // 0x0108(0x0004)
    float StartDelay; // 0x010C(0x0004)
    FName RangeCheckTag; // 0x0110(0x0008)
    TArray<int32_t> OverlapChannelList; // 0x0118(0x0010)
    bool bEnableForAI; // 0x0128(0x0001)
    uint8_t Pad_00[0x7]; // 0x0129(0x0007)
    UShapeComponent* RangeCheckCache; // 0x0130(0x0008)
    uint8_t Pad_01[0xB0]; // 0x0138(0x00B0)
};

} // namespace SDK
