#pragma once
// Package: /Script/BaseSystem
#include "BasicTypes.hpp"
#include "BaseSystem_structs.hpp"

namespace SDK {

class AActor;
class AWorldSettings;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UObject;
struct FActorDependence;
struct FSoftObjectPath;
struct FSystemConfig;
struct FSystemData;

// Class /Script/BaseSystem.BaseSystem (Size=0x3C8, Align=0x8, Flags=0x009000A5, StaticClass=0x12C95F70)
class ABaseSystem : public AActor {
public:
    TMap<TSubclassOf<AActor>, FActorDependence> DataComponentClasses; // 0x0370(0x0050)
    uint8_t Pad_00[0x8]; // 0x03C0(0x0008)
};

// Class /Script/BaseSystem.BaseSystemBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12847A98)
class UBaseSystemBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void RegisterAutoSpawnComponentForActor(TSubclassOf<AActor> ActorClass, TSubclassOf<UActorComponent> DataComponentClass, bool bPersistent, uint8_t Flags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E119BC
};

// Class /Script/BaseSystem.BaseSystemContainer (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A600A8)
class UBaseSystemContainer : public UObject {
public:
    TArray<TWeakObjectPtr<ABaseSystem>> Systems; // 0x0028(0x0010)
};

// Class /Script/BaseSystem.BaseWorldSettings (Size=0x608, Align=0x8, Flags=0x009002A4, StaticClass=0x12C3B868)
class ABaseWorldSettings : public AWorldSettings {
public:
    uint8_t Pad_00[0x8]; // 0x0588(0x0008)
    TArray<UWorldPreloadData*> PreloadConfigs; // 0x0590(0x0010)
    TArray<FSystemConfig> SystemSettings; // 0x05A0(0x0010)
    TMap<TSubclassOf<AActor>, FActorDependence> ComponentRegistry; // 0x05B0(0x0050)
    USystemSettingGroup* SystemGroup; // 0x0600(0x0008)
};

// Class /Script/BaseSystem.SystemDataStorage (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60000)
class USystemDataStorage : public UObject {
public:
    TMap<UObject*, FSystemData> DataStore; // 0x0028(0x0050)
};

// Class /Script/BaseSystem.SystemSettingGroup (Size=0x38, Align=0x8, Flags=0x002010A1, StaticClass=0x1283D9F4)
class USystemSettingGroup : public UObject {
public:
    TArray<FSystemConfig> SettingDatas; // 0x0028(0x0010)
};

// Class /Script/BaseSystem.WorldPreloadData (Size=0x58, Align=0x8, Flags=0x000010A0, StaticClass=0x1281B414)
class UWorldPreloadData : public UObject {
public:
    TArray<UObject*> PreloadOjects; // 0x0028(0x0010)
    TArray<FSoftObjectPath> SoftObjects; // 0x0038(0x0010)
    TArray<UObject*> LoadedOjects; // 0x0048(0x0010)
};

} // namespace SDK
