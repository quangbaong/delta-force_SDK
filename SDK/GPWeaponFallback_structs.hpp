#pragma once
// Package: /Script/GPWeaponFallback
#include "BasicTypes.hpp"

namespace SDK {

class UGPModularWeaponDesc;
class UModularWeaponDesc;

// ScriptStruct /Script/GPWeaponFallback.WeaponFallbackDescCreator (Size=0x68, Align=0x8)
struct FWeaponFallbackDescCreator {
    UModularWeaponDesc* CurrentModularWeaponDesc; // 0x0000(0x0008)
    UGPModularWeaponDesc* FallbackWeaponDesc; // 0x0008(0x0008)
    uint8_t Pad_00[0x58]; // 0x0010(0x0058)
};

// ScriptStruct /Script/GPWeaponFallback.WeaponFallbackInfo (Size=0x68, Align=0x8)
struct FWeaponFallbackInfo {
    bool bEnable; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t PresetId; // 0x0008(0x0008)
    UGPModularWeaponDesc* WeaponDesc; // 0x0010(0x0008)
    TMap<uint64_t, uint64_t> GuidRefMap; // 0x0018(0x0050)
};

} // namespace SDK
