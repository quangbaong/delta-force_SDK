#pragma once
// Package: /Script/GPAbilityBase
#include "BasicTypes.hpp"
#include "GPAbilityBase_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UAnimNotify;
class UDataTableSystemManagerBase;
class UInterface;
class UObject;
class UWorldSubsystem;
struct FTransform;

// Class /Script/GPAbilityBase.AbilityEntityManager (Size=0x100, Align=0x8, Flags=0x001000A0, StaticClass=0x12B99830)
class UAbilityEntityManager : public UObject {
public:
    uint8_t Pad_00[0xD8]; // 0x0028(0x00D8)
};

// Class /Script/GPAbilityBase.AbilityInspectConfigManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBFF68)
class UAbilityInspectConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/GPAbilityBase.AnimNotifyLeftWeaponFireEndBreak (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x12C45B88)
class UAnimNotifyLeftWeaponFireEndBreak : public UAnimNotify {
public:
};

// Class /Script/GPAbilityBase.FreezeValueComponentBase (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x136BD198)
class UFreezeValueComponentBase : public UActorComponent {
public:
};

// Class /Script/GPAbilityBase.GPAbilityManager (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127215B0)
class UGPAbilityManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    TArray<TWeakObjectPtr<AActor>> RegisteredAbilityActors; // 0x0048(0x0010)
    TArray<TWeakObjectPtr<UGPSkillComponentBase>> RegisteredSkillComponents; // 0x0058(0x0010)

    void ClearAllAbility(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8EF7C
    void ClearAllAbilityActors(bool bImmediateDestroy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8EFBC
    void ClearAllSkills(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E8EFFC
    UGPAbilityManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E8F03C
    int32_t GetRegisteredAbilityActorCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8F07C
    int32_t GetRegisteredSkillComponentCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E8F0BC
    void RegisterAbilityActor(AActor* Actor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8F0FC
    void RegisterSkillComponent(UGPSkillComponentBase* SkillComponent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8F13C
    void ResetAllAbility(bool bImmediateDestroy); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E8F17C
    void UnRegisterAbilityActor(AActor* Actor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8F1BC
    void UnRegisterSkillComponent(UGPSkillComponentBase* SkillComponent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E8F1FC
};

// Class /Script/GPAbilityBase.GPSkillComponentBase (Size=0x118, Align=0x8, Flags=0x00B000A4, StaticClass=0xA7AC688)
class UGPSkillComponentBase : public UActorComponent {
public:
    TArray<UObject*> ReplicatedAbilityInstances; // 0x00F8(0x0010)
    TArray<UObject*> LocalAbilityInstances; // 0x0108(0x0010)

    void EndAllSkills(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E8F23C
    void ReAddRelativeSkill(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12E8F27C
};

// Class /Script/GPAbilityBase.VoxelBuildableInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x128D56BC)
class UVoxelBuildableInterface : public UInterface {
public:

    FTransform GetOverrideTransform(AActor* Actor); // Flags=0x0C820C00, ParamsSize=0x40, Z_Construct=0x12E8F43C
};

} // namespace SDK
