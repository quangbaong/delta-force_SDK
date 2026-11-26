#pragma once
// Package: /Script/DFMTsunamiImpact
#include "BasicTypes.hpp"
#include "DFMTsunamiImpact_structs.hpp"

namespace SDK {

class ACharacter;
class UActorComponent;
class UAnimMontage;
class UCameraShake;
class UDFMFSMAction;
class UDataAsset;
struct FDFMTsunamiImpactDirectionConfig;
struct FDFMTsunamiImpactRepState;
enum class EDFMTsunamiImpactDirection : uint8_t;
enum class EDFMTsunamiImpactDirectionMode : uint8_t;
enum class EMovementMode : uint8_t;

// Class /Script/DFMTsunamiImpact.DFMFSM_TsunamiImpactAction (Size=0x168, Align=0x8, Flags=0x009000A0, StaticClass=0x12832810)
class UDFMFSM_TsunamiImpactAction : public UDFMFSMAction {
public:
    uint8_t Pad_00[0x18]; // 0x0108(0x0018)
    UDFMTsunamiImpactDataAsset* ActiveConfig; // 0x0120(0x0008)
    UCameraShake* ActiveCameraShake; // 0x0128(0x0008)
    uint8_t Pad_01[0x8]; // 0x0130(0x0008)
    UAnimMontage* PlayingFPPMontage; // 0x0138(0x0008)
    uint8_t Pad_02[0x8]; // 0x0140(0x0008)
    UAnimMontage* PlayingTPPMontage; // 0x0148(0x0008)
    uint8_t Pad_03[0x18]; // 0x0150(0x0018)

    void OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PreviousMovementMode, uint8_t PreviousCustomMode); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x198252D8
};

// Class /Script/DFMTsunamiImpact.DFMTsunamiImpactComponent (Size=0x180, Align=0x8, Flags=0x00B000A4, StaticClass=0x127666EC)
class UDFMTsunamiImpactComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    FDFMTsunamiImpactRepState ReplicatedImpactState; // 0x0110(0x0010)
    uint8_t Pad_01[0x60]; // 0x0120(0x0060)

    void OnRep_ImpactState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320E23C
};

// Class /Script/DFMTsunamiImpact.DFMTsunamiImpactDataAsset (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x128CA1B0)
class UDFMTsunamiImpactDataAsset : public UDataAsset {
public:
    EDFMTsunamiImpactDirectionMode DirectionMode; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    TSoftClassPtr<UCameraShake> CameraShakeClass; // 0x0038(0x0028)
    FName ImpactScreenEffectName_HD; // 0x0060(0x0008)
    FName ImpactScreenEffectName_Mobile; // 0x0068(0x0008)
    bool bSwitchWeaponOnPresentation; // 0x0070(0x0001)
    uint8_t Pad_01[0x7]; // 0x0071(0x0007)
    TMap<EDFMTsunamiImpactDirection, FDFMTsunamiImpactDirectionConfig> DirectionConfigs; // 0x0078(0x0050)
    float MaxStateDurationSeconds; // 0x00C8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00CC(0x0004)
};

} // namespace SDK
