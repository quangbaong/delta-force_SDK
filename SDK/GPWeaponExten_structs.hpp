#pragma once
// Package: /Script/GPWeaponExten
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/GPWeaponExten.BayonetDataRow (Size=0x38, Align=0x8)
struct FBayonetDataRow {
    uint64_t BayonetId; // 0x0000(0x0008)
    float BayonetFireInterval; // 0x0008(0x0004)
    float BayonetFireCD; // 0x000C(0x0004)
    float MinStaminaThreshold; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    int64_t AttackerValueId; // 0x0018(0x0008)
    float FireRange; // 0x0020(0x0004)
    float BulletRadius; // 0x0024(0x0004)
    float AttackWidth; // 0x0028(0x0004)
    float AttackHeight; // 0x002C(0x0004)
    float HitWindow; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

} // namespace SDK
