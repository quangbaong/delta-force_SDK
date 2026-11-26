#pragma once
// Package: /Script/DFMWeaponExtension
#include "BasicTypes.hpp"
#include "DFMWeaponExtension_structs.hpp"

namespace SDK {

class UDamageValidationRuleBase;

// Class /Script/DFMWeaponExtension.DFMDamageValidateRule_CheckBoneHitIntersect (Size=0xA8, Align=0x8, Flags=0x000010A0, StaticClass=0x12C00B20)
class UDFMDamageValidateRule_CheckBoneHitIntersect : public UDamageValidationRuleBase {
public:
    TMap<FName, float> ValidateBoneRefLengthMap; // 0x0058(0x0050)
};

// Class /Script/DFMWeaponExtension.DFMDamageValidateRule_CheckInstigatorPositionV2 (Size=0x58, Align=0x8, Flags=0x000010A0, StaticClass=0x12C00BD0)
class UDFMDamageValidateRule_CheckInstigatorPositionV2 : public UDamageValidationRuleBase {
public:
};

// Class /Script/DFMWeaponExtension.DFMDamageValidateRule_CheckVehicleSceneWeaponInstigatorPosition (Size=0x58, Align=0x8, Flags=0x000010A0, StaticClass=0x12C00C80)
class UDFMDamageValidateRule_CheckVehicleSceneWeaponInstigatorPosition : public UDamageValidationRuleBase {
public:
};

} // namespace SDK
