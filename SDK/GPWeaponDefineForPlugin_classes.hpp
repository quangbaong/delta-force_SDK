#pragma once
// Package: /Script/GPWeaponDefineForPlugin
#include "BasicTypes.hpp"
#include "GPWeaponDefineForPlugin_structs.hpp"

namespace SDK {

class UObject;
struct FFireModeCycleItem;
enum class EGPWeaponFiringMode : uint8_t;

// Class /Script/GPWeaponDefineForPlugin.GPWeaponBlackboard (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x13678B0C)
class UGPWeaponBlackboard : public UObject {
public:
    uint8_t Pad_00[0x38]; // 0x0028(0x0038)
    TArray<EGPWeaponFiringMode> SupportedFiringModes; // 0x0060(0x0010)
    TArray<FFireModeCycleItem> FireModeCycle; // 0x0070(0x0010)
    uint8_t Pad_01[0x30]; // 0x0080(0x0030)
};

// Class /Script/GPWeaponDefineForPlugin.WeaponOptimizeHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A614AC)
class UWeaponOptimizeHelper : public UObject {
public:
};

} // namespace SDK
