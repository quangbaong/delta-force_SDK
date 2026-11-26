#pragma once
// Package: /Script/WeaponDataSystem
#include "BasicTypes.hpp"
#include "WeaponDataSystem_structs.hpp"

namespace SDK {

class UDataAsset;
class UDataTableSystemManagerBase;
class UObject;
struct FWeaponDataConfigNode;
enum class EDFMGamePlayMode : uint8_t;
enum class EFiringAnimMode : uint8_t;

// Class /Script/WeaponDataSystem.WeaponDataConfig (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12C53C88)
class UWeaponDataConfig : public UDataAsset {
public:
    TArray<FWeaponDataConfigNode> Nodes; // 0x0030(0x0010)
    uint8_t Pad_00[0x50]; // 0x0040(0x0050)
};

// Class /Script/WeaponDataSystem.WeaponDataEdgeResolver (Size=0x28, Align=0x8, Flags=0x001010A1, StaticClass=0x1368D3FC)
class UWeaponDataEdgeResolver : public UObject {
public:
};

// Class /Script/WeaponDataSystem.WeaponDataEdgeResolver_GameMode (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC3B0)
class UWeaponDataEdgeResolver_GameMode : public UWeaponDataEdgeResolver {
public:
    FName SolPropertyName; // 0x0028(0x0008)
    FName MPPropertyName; // 0x0030(0x0008)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver (Size=0x28, Align=0x8, Flags=0x001010A1, StaticClass=0x1368D4A4)
class UWeaponDataNodeResolver : public UObject {
public:
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_IntegerId (Size=0x30, Align=0x8, Flags=0x001010A1, StaticClass=0x124B81A4)
class UWeaponDataNodeResolver_IntegerId : public UWeaponDataNodeResolver {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_AimAssistor (Size=0x60, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC460)
class UWeaponDataNodeResolver_AimAssistor : public UWeaponDataNodeResolver_IntegerId {
public:
    FName DefaultPropertyName; // 0x0030(0x0008)
    FName MPPropertyName; // 0x0038(0x0008)
    TSubclassOf<UDataTableSystemManagerBase> DefaultManagerClass; // 0x0040(0x0008)
    TSubclassOf<UDataTableSystemManagerBase> GamepadManagerClass; // 0x0048(0x0008)
    uint8_t Pad_00[0x10]; // 0x0050(0x0010)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_Appearance (Size=0x28, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC510)
class UWeaponDataNodeResolver_Appearance : public UWeaponDataNodeResolver {
public:
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_AttackValue (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC5C0)
class UWeaponDataNodeResolver_AttackValue : public UWeaponDataNodeResolver_IntegerId {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_BulletId (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC670)
class UWeaponDataNodeResolver_BulletId : public UWeaponDataNodeResolver_IntegerId {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_FallbackToRoot (Size=0x68, Align=0x8, Flags=0x001010A0, StaticClass=0x1369E010)
class UWeaponDataNodeResolver_FallbackToRoot : public UWeaponDataNodeResolver_IntegerId {
public:
    UObject* ExpectedParentStructType; // 0x0030(0x0008)
    UObject* ExpectedChildStructType; // 0x0038(0x0008)
    FName ParentPropertyName; // 0x0040(0x0008)
    FName RootFallbackPropertyName; // 0x0048(0x0008)
    TSubclassOf<UDataTableSystemManagerBase> DefaultManagerClass; // 0x0050(0x0008)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_FiringAnim (Size=0x30, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC720)
class UWeaponDataNodeResolver_FiringAnim : public UWeaponDataNodeResolver {
public:
    EFiringAnimMode FiringAnimMode; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_GameMode (Size=0x88, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC7D0)
class UWeaponDataNodeResolver_GameMode : public UWeaponDataNodeResolver_IntegerId {
public:
    FName DefaultPropertyName; // 0x0030(0x0008)
    TMap<EDFMGamePlayMode, FName> GameModePropertyNameMap; // 0x0038(0x0050)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_MainAttr (Size=0x28, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC880)
class UWeaponDataNodeResolver_MainAttr : public UWeaponDataNodeResolver {
public:
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_MovementSpeedId (Size=0x38, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC930)
class UWeaponDataNodeResolver_MovementSpeedId : public UWeaponDataNodeResolver_IntegerId {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/WeaponDataSystem.WeaponDataNodeResolver_SpreadId (Size=0x78, Align=0x8, Flags=0x001010A0, StaticClass=0x12BCC9E0)
class UWeaponDataNodeResolver_SpreadId : public UWeaponDataNodeResolver_FallbackToRoot {
public:
    FName ModeOverrideParentPropertyName; // 0x0068(0x0008)
    uint8_t Pad_00[0x8]; // 0x0070(0x0008)
};

} // namespace SDK
