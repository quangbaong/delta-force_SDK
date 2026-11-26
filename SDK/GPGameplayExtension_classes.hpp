#pragma once
// Package: /Script/GPGameplayExtension
#include "BasicTypes.hpp"
#include "GPGameplayExtension_structs.hpp"

namespace SDK {

class AGPCharacter;
class UActorComponent;
class UDataTableSystemManagerBase;
class UInterface;
struct FVehicleHudDataTableRow;

// Class /Script/GPGameplayExtension.GPAbilityInspectComponent (Size=0x118, Align=0x8, Flags=0x00B000A4, StaticClass=0x12757728)
class UGPAbilityInspectComponent : public UActorComponent {
public:
    AGPCharacter* CachedGPCharacter; // 0x00F8(0x0008)
    uint8_t Pad_00[0x8]; // 0x0100(0x0008)
    int32_t MaxRetryCount; // 0x0108(0x0004)
    float TimerInterval; // 0x010C(0x0004)
    int32_t CurrentRetryCount; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)

    void NetMultiBroadcastAbilityInspect(int32_t SkillID, bool bRestart); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F1F9BC
    void ServerExecuteAbilityInspect(int32_t SkillID); // Flags=0x00240CC1, ParamsSize=0x4, Z_Construct=0x12F1F9FC
    void ServerInterruptAbilityInspect(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F1FA3C
};

// Class /Script/GPGameplayExtension.GPVehicleWeaponInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1251C01C)
class UGPVehicleWeaponInterface : public UInterface {
public:
};

// Class /Script/GPGameplayExtension.VehicleHudDataTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12853768)
class UVehicleHudDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)

    FVehicleHudDataTableRow BPGetVehicleHudDataConfig(int32_t VehicleId, int32_t UpgradeId); // Flags=0x04020401, ParamsSize=0x160, Z_Construct=0x12F1FAFC
};

} // namespace SDK
