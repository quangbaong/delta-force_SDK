#pragma once
// Package: /Script/ObjectConfig
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FVector;

// Enum /Script/ObjectConfig.ETestSkillMode (Form=2)
enum class ETestSkillMode : uint8_t {
    Passive = 0,
    Active = 1,
    Channelled = 2,
};

// ScriptStruct /Script/ObjectConfig.ObjectConfigProviderRoute (Size=0x30, Align=0x8)
struct FObjectConfigProviderRoute {
    TSoftClassPtr<UObject> ObjectClass; // 0x0000(0x0028)
    FName ProviderId; // 0x0028(0x0008)
};

// ScriptStruct /Script/ObjectConfig.TestDamageProfile (Size=0x18, Align=0x4)
struct FTestDamageProfile {
    int32_t BaseDamage; // 0x0000(0x0004)
    int32_t ExtraDamage; // 0x0004(0x0004)
    float CritMultiplier; // 0x0008(0x0004)
    FVector HitOffset; // 0x000C(0x000C)
};

// ScriptStruct /Script/ObjectConfig.TestFXNameProfile (Size=0x28, Align=0x4)
struct FTestFXNameProfile {
    FName ChangeUpFXName; // 0x0000(0x0008)
    FName DestroyFXName; // 0x0008(0x0008)
    FName DestroyFXNameWater; // 0x0010(0x0008)
    FName ExplosionFXName; // 0x0018(0x0008)
    FName RangeFXName; // 0x0020(0x0008)
};

} // namespace SDK
