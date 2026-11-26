#pragma once
// Package: /Script/GPWeaponFallback
#include "BasicTypes.hpp"
#include "GPWeaponFallback_structs.hpp"

namespace SDK {

class UInterface;
class UModularWeaponDesc;
class UObject;

// Class /Script/GPWeaponFallback.WeaponFallbackBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280DA5C)
class UWeaponFallbackBlueprintLibrary : public UObject {
public:

    void ClearPossiblePartInstallListCache(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12F3D6FC
    UModularWeaponDesc* CreateFallbackWeaponDesc(UModularWeaponDesc* InOriginalDesc); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3D73C
    uint64_t GetAdapterFallbackItemId(uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3D77C
    void GetPossiblePartInstallList(const uint64_t ReceiverID, TArray<uint64_t>& OutValidInstallItemIds); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x12F3D7BC
    uint64_t GetWeaponFallbackItemId(uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3D7FC
    bool IsItemIdLoaded(uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3D83C
    bool IsWeaponDescLoaded(UModularWeaponDesc* InModularWeaponDesc); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F3D87C
};

// Class /Script/GPWeaponFallback.WeaponFallbackInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C9FAB0)
class UWeaponFallbackInterface : public UInterface {
public:
};

} // namespace SDK
