#pragma once
// Package: /Script/ObjectConfig
#include "BasicTypes.hpp"
#include "ObjectConfig_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UDataAsset;
class UObject;
class UTexture2D;
struct FObjectConfigProviderRoute;
struct FTestDamageProfile;
struct FTestFXNameProfile;
struct FTransform;
struct FVector;
struct FVector4;
enum class ETestSkillMode : uint8_t;

// Class /Script/ObjectConfig.AlternateTestConfigActorComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C43644)
class UAlternateTestConfigActorComponent : public UActorComponent {
public:
    FString SkillName; // 0x00F8(0x0010)
    int32_t Damage; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
};

// Class /Script/ObjectConfig.AlternateTestConfigSkill (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6174C)
class UAlternateTestConfigSkill : public UObject {
public:
    FString SkillName; // 0x0028(0x0010)
    int32_t Power; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/ObjectConfig.DirectClassConfigNoFieldSkill (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A617F4)
class UDirectClassConfigNoFieldSkill : public UObject {
public:
};

// Class /Script/ObjectConfig.EmptyConfigSkill (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12A6189C)
class UEmptyConfigSkill : public UObject {
public:
    int32_t UntrackedValue; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/ObjectConfig.FieldOnlyConfigSkill (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x13678E40)
class UFieldOnlyConfigSkill : public UObject {
public:
    FString SkillName; // 0x0028(0x0010)
    int32_t Damage; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/ObjectConfig.FieldOnlyConfigSkillVariant (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBDDB8)
class UFieldOnlyConfigSkillVariant : public UFieldOnlyConfigSkill {
public:
};

// Class /Script/ObjectConfig.TestConfigSkill (Size=0x200, Align=0x10, Flags=0x001000A0, StaticClass=0x13678D9C)
class UTestConfigSkill : public UObject {
public:
    FString SkillName; // 0x0028(0x0010)
    FText DisplayName; // 0x0038(0x0018)
    int32_t Damage; // 0x0050(0x0004)
    uint32_t UnsignedCost; // 0x0054(0x0004)
    float CooldownTime; // 0x0058(0x0004)
    bool bIsAreaEffect; // 0x005C(0x0001)
    uint8_t Pad_00[0x3]; // 0x005D(0x0003)
    FName SkillCategory; // 0x0060(0x0008)
    double CriticalChance; // 0x0068(0x0008)
    int64_t SkillID; // 0x0070(0x0008)
    ETestSkillMode SkillMode; // 0x0078(0x0001)
    uint8_t Pad_01[0x3]; // 0x0079(0x0003)
    FVector SpawnOffset; // 0x007C(0x000C)
    uint8_t Pad_02[0x8]; // 0x0088(0x0008)
    FTransform AlignedTransform; // 0x0090(0x0030)
    FVector4 AlignedVector4; // 0x00C0(0x0010)
    FTestDamageProfile DamageProfile; // 0x00D0(0x0018)
    TArray<FTestDamageProfile> DamageProfiles; // 0x00E8(0x0010)
    TArray<int32_t> DamageSteps; // 0x00F8(0x0010)
    TMap<FString, float> ElementScale; // 0x0108(0x0050)
    TMap<FName, int32_t> LevelRequirements; // 0x0158(0x0050)
    TSoftObjectPtr<UTexture2D> IconTexture; // 0x01A8(0x0028)
    TSoftClassPtr<AActor> ProjectileClass; // 0x01D0(0x0028)
    int32_t InternalCounter; // 0x01F8(0x0004)
    int32_t TestField; // 0x01FC(0x0004)
};

// Class /Script/ObjectConfig.NearestNativeNonConfigurableSkill (Size=0x200, Align=0x10, Flags=0x001000A0, StaticClass=0x12BBDD08)
class UNearestNativeNonConfigurableSkill : public UTestConfigSkill {
public:
};

// Class /Script/ObjectConfig.ObjectConfigProviderRoutingConfig (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBDA48)
class UObjectConfigProviderRoutingConfig : public UDataAsset {
public:
    FName DefaultProviderId; // 0x0030(0x0008)
    TArray<FObjectConfigProviderRoute> Routes; // 0x0038(0x0010)
};

// Class /Script/ObjectConfig.ObjectConfigStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D758)
class UObjectConfigStatics : public UBlueprintFunctionLibrary {
public:

    void PreloadRuntimeCacheBP(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E7303C
};

// Class /Script/ObjectConfig.ProviderMetaConfigSkill (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x13678EE4)
class UProviderMetaConfigSkill : public UObject {
public:
    FString SkillName; // 0x0028(0x0010)
};

// Class /Script/ObjectConfig.ProviderMetaConfigSkillVariant (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBDE68)
class UProviderMetaConfigSkillVariant : public UProviderMetaConfigSkill {
public:
};

// Class /Script/ObjectConfig.TestConfigActor (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C436F8)
class ATestConfigActor : public AActor {
public:
    FString SkillName; // 0x0370(0x0010)
    int32_t Damage; // 0x0380(0x0004)
    uint8_t Pad_00[0x4C]; // 0x0384(0x004C)
};

// Class /Script/ObjectConfig.TestConfigActorComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293EBD0)
class UTestConfigActorComponent : public UActorComponent {
public:
    FString SkillName; // 0x00F8(0x0010)
    int32_t Damage; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
};

// Class /Script/ObjectConfig.TestConfigActorWithComponent (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C437AC)
class ATestConfigActorWithComponent : public AActor {
public:
    UTestConfigActorComponent* ConfigComponent; // 0x0370(0x0008)
    int32_t ActorRegistryMarker; // 0x0378(0x0004)
    uint8_t Pad_00[0x34]; // 0x037C(0x0034)
};

// Class /Script/ObjectConfig.TestConfigSkillDerivedWithExtraField (Size=0x210, Align=0x10, Flags=0x001000A0, StaticClass=0x12BBDBA8)
class UTestConfigSkillDerivedWithExtraField : public UTestConfigSkill {
public:
    float BonusRadius; // 0x0200(0x0004)
    uint8_t Pad_00[0xC]; // 0x0204(0x000C)
};

// Class /Script/ObjectConfig.TestConfigSkillVariant (Size=0x200, Align=0x10, Flags=0x001000A0, StaticClass=0x12BBDAF8)
class UTestConfigSkillVariant : public UTestConfigSkill {
public:
};

// Class /Script/ObjectConfig.TestConfigSkillWithFXNames (Size=0x230, Align=0x10, Flags=0x001000A0, StaticClass=0x12BBDC58)
class UTestConfigSkillWithFXNames : public UTestConfigSkill {
public:
    FTestFXNameProfile InterferenceData; // 0x0200(0x0028)
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
};

// Class /Script/ObjectConfig.TestNonConfigActorWithConfigComponent (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43860)
class ATestNonConfigActorWithConfigComponent : public AActor {
public:
    UTestConfigActorComponent* ConfigComponent; // 0x0370(0x0008)
    uint8_t Pad_00[0x30]; // 0x0378(0x0030)
};

} // namespace SDK
