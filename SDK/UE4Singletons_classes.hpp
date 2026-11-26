#pragma once
// Package: /Script/UE4Singletons
#include "BasicTypes.hpp"
#include "UE4Singletons_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UObject;
struct FObjectRegistryType;

// Class /Script/UE4Singletons.ComponentBookKeeper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847324)
class UComponentBookKeeper : public UBlueprintFunctionLibrary {
public:

    void EnableAdd(bool bNewEnabled); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E0C7BC
    void RegisterAutoSpawnComponent(TSubclassOf<AActor> Class, TSubclassOf<UActorComponent> RegClass, bool bPersistent, uint8_t Flags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E0C7FC
    void RegisterAutoSpawnComponents(TSubclassOf<AActor> Class, const TSet<TSubclassOf<UActorComponent>>& RegDatas, bool bPersistent, uint8_t Flags); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x12E0C83C
};

// Class /Script/UE4Singletons.ComponentRegistryLib (Size=0x28, Align=0x8, Flags=0x001000A8, StaticClass=0x128CEB94)
class UComponentRegistryLib : public UBlueprintFunctionLibrary {
public:

    TArray<UActorComponent*> AllComponent(UObject* WorldContextObj, TSubclassOf<UActorComponent> Class); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E0C8BC
};

// Class /Script/UE4Singletons.E4Singletons (Size=0x78, Align=0x8, Flags=0x001000A8, StaticClass=0x128CEC6C)
class UE4Singletons : public UBlueprintFunctionLibrary {
public:
    TMap<TSubclassOf<UObject>, UObject*> Singletons; // 0x0028(0x0050)

    UObject* GetSingletonImpl(TSubclassOf<UObject> Class, UObject* WorldContextObject, bool bCreate, TSubclassOf<UObject> RegClass); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E0C9FC
    UObject* RegisterAsSingletonImpl(UObject* Object, UObject* WorldContextObject, bool bReplaceExist, TSubclassOf<UObject> InNativeClass); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E0CA3C
};

// Class /Script/UE4Singletons.ObjectRegistrys (Size=0xC8, Align=0x8, Flags=0x001000A8, StaticClass=0x12831630)
class UObjectRegistrys : public UObject {
public:
    TMap<TSubclassOf<UObject>, FObjectRegistryType> Binddings; // 0x0028(0x0050)
    uint8_t Pad_00[0x50]; // 0x0078(0x0050)

    TArray<UObject*> AllObject(UObject* WorldContextObj, TSubclassOf<UObject> Class); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12E0C93C
    UObject* GetObject_(UObject* WorldContextObj, TSubclassOf<UObject> Class); // Flags=0x04082401, ParamsSize=0x18, Z_Construct=0x12E0C97C
    void SetObject(UObject* Object, TSubclassOf<UObject> StopClass); // Flags=0x04082401, ParamsSize=0x10, Z_Construct=0x12E0C9BC
};

} // namespace SDK
