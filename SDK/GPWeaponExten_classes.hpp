#pragma once
// Package: /Script/GPWeaponExten
#include "BasicTypes.hpp"
#include "GPWeaponExten_structs.hpp"

namespace SDK {

class AGPCharacter;
class AWeaponBase;
class UGPWeaponFSMStateBase;
class UGPWeaponFuncComponentBase;
class UWeaponAdapterItemBase;
class UWeaponDataComponentCore;
class UWeaponFireModeMelee;
struct FBayonetDataRow;

// Class /Script/GPWeaponExten.GPWeaponFSMStateBayonetFire (Size=0xC8, Align=0x8, Flags=0x009010A0, StaticClass=0x12BCA4EC)
class UGPWeaponFSMStateBayonetFire : public UGPWeaponFSMStateBase {
public:
    uint8_t Pad_00[0x18]; // 0x00A8(0x0018)
    UWeaponFuncComponentBayonetFire* CacheFuncBayonet; // 0x00C0(0x0008)
};

// Class /Script/GPWeaponExten.WeaponAdapterItemBayonet (Size=0x2D0, Align=0x8, Flags=0x00B002A4, StaticClass=0x12C536E8)
class UWeaponAdapterItemBayonet : public UWeaponAdapterItemBase {
public:
    FBayonetDataRow BayonetConfig; // 0x0290(0x0038)
    UWeaponFuncComponentBayonetFire* FuncBayonetFire; // 0x02C8(0x0008)
};

// Class /Script/GPWeaponExten.WeaponFireModeBayonet (Size=0x680, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCA59C)
class UWeaponFireModeBayonet : public UWeaponFireModeMelee {
public:
    UWeaponDataComponentCore* WeaponDataCore; // 0x0668(0x0008)
    UWeaponFuncComponentBayonetFire* CacheFuncBayonet; // 0x0670(0x0008)
    uint8_t Pad_00[0x8]; // 0x0678(0x0008)
};

// Class /Script/GPWeaponExten.WeaponFuncComponentBayonetFire (Size=0x248, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C9F9F8)
class UWeaponFuncComponentBayonetFire : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x40]; // 0x01D0(0x0040)
    AWeaponBase* WeaponBase; // 0x0210(0x0008)
    AGPCharacter* GPCharacter; // 0x0218(0x0008)
    uint8_t Pad_01[0x28]; // 0x0220(0x0028)
};

} // namespace SDK
