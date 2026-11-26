#pragma once
// Package: /Script/PrefabricatorRuntime
#include "BasicTypes.hpp"
#include "PrefabricatorRuntime_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UAssetUserData;
class UBlueprintFunctionLibrary;
class UDeveloperSettings;
class UObject;
class USceneComponent;
class UThumbnailInfo;
struct FGuid;
struct FPrefabricatorActorData;
struct FPrefabricatorAssetCollectionItem;
struct FPrefabricatorPropertyAssetMapping;
struct FRandomStream;
struct FTransform;
enum class EComponentMobility : uint8_t;
enum class EPrefabricatorPivotPosition : uint8_t;

// Class /Script/PrefabricatorRuntime.PrefabActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0xA3576D0)
class APrefabActor : public AActor {
public:
    UPrefabComponent* PrefabComponent; // 0x0370(0x0008)
    FGuid LastUpdateID; // 0x0378(0x0010)
    int32_t Seed; // 0x0388(0x0004)
    uint8_t Pad_00[0x4]; // 0x038C(0x0004)

    TArray<AActor*> GetChildActorsByClass(TSubclassOf<AActor> ActorClass); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7C8FC
    TArray<AActor*> GetChildActorsByComponent(TSubclassOf<UActorComponent> ComponentClass); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7C93C
    TArray<UActorComponent*> GetChildComponentsByComponent(TSubclassOf<UActorComponent> ComponentClass); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E7C97C
    UPrefabricatorAsset* GetPrefabAsset(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12E7C9BC
    bool IsPrefabOutdated(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12E7C9FC
    void LoadPrefab(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7CA3C
    void RandomizeSeed(const FRandomStream& InRandom, bool bRecursive); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x12E7CA7C
    void SavePrefab(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7CABC
};

// Class /Script/PrefabricatorRuntime.PrefabComponent (Size=0x270, Align=0x10, Flags=0x00B000A4, StaticClass=0x12931B6C)
class UPrefabComponent : public USceneComponent {
public:
    TSoftObjectPtr<UPrefabricatorAssetInterface> PrefabAssetInterface; // 0x0240(0x0028)
    uint8_t Pad_00[0x8]; // 0x0268(0x0008)
};

// Class /Script/PrefabricatorRuntime.PrefabRandomizer (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x128D478C)
class APrefabRandomizer : public AActor {
public:
    bool bRandomizeOnBeginPlay; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    int32_t SeedOffset; // 0x0374(0x0004)
    float MaxBuildTimePerFrame; // 0x0378(0x0004)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)
    FMulticastInlineDelegate OnRandomizationComplete; // 0x0380(0x0010)
    uint8_t Pad_02[0x18]; // 0x0390(0x0018)

    void Randomize(int32_t InSeed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7CBFC
};

// Class /Script/PrefabricatorRuntime.PrefabSeedLinker (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12C440D0)
class APrefabSeedLinker : public AActor {
public:
    TArray<TWeakObjectPtr<APrefabActor>> LinkedActors; // 0x0370(0x0010)
    UPrefabSeedLinkerComponent* SeedLinkerComponent; // 0x0380(0x0008)
};

// Class /Script/PrefabricatorRuntime.PrefabSeedLinkerComponent (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x1291741C)
class UPrefabSeedLinkerComponent : public USceneComponent {
public:
};

// Class /Script/PrefabricatorRuntime.PrefabricatorAssetInterface (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0xA357EC4)
class UPrefabricatorAssetInterface : public UObject {
public:
    TSubclassOf<UPrefabricatorEventListener> EventListener; // 0x0028(0x0008)
    bool bReplicates; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// Class /Script/PrefabricatorRuntime.PrefabricatorAsset (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12C43F68)
class UPrefabricatorAsset : public UPrefabricatorAssetInterface {
public:
    TArray<FPrefabricatorActorData> ActorData; // 0x0038(0x0010)
    TEnumAsByte<EComponentMobility> PrefabMobility; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    FGuid LastUpdateID; // 0x004C(0x0010)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    UThumbnailInfo* ThumbnailInfo; // 0x0060(0x0008)
    uint32_t Version; // 0x0068(0x0004)
    uint8_t Pad_02[0x4]; // 0x006C(0x0004)
};

// Class /Script/PrefabricatorRuntime.PrefabricatorAssetCollection (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBE9EC)
class UPrefabricatorAssetCollection : public UPrefabricatorAssetInterface {
public:
    TArray<FPrefabricatorAssetCollectionItem> Prefabs; // 0x0038(0x0010)
    uint32_t Version; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
};

// Class /Script/PrefabricatorRuntime.PrefabricatorAssetUserData (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x12BBEA9C)
class UPrefabricatorAssetUserData : public UAssetUserData {
public:
    TWeakObjectPtr<APrefabActor> PrefabActor; // 0x0028(0x0008)
    FGuid ItemID; // 0x0030(0x0010)
};

// Class /Script/PrefabricatorRuntime.PrefabricatorBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284E2F0)
class UPrefabricatorBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void GetAllAttachedActors(AActor* Prefab, TArray<AActor*>& AttachedActors); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E7CEBC
    void RandomizePrefab(APrefabActor* PrefabActor, const FRandomStream& InRandom); // Flags=0x04C22401, ParamsSize=0x10, Z_Construct=0x12E7CEFC
    APrefabActor* SpawnPrefab(UObject* WorldContextObject, UPrefabricatorAssetInterface* Prefab, const FTransform& Transform, int32_t Seed); // Flags=0x04C22401, ParamsSize=0x50, Z_Construct=0x12E7CF3C
};

// Class /Script/PrefabricatorRuntime.PrefabricatorEventListener (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x126FCEB8)
class UPrefabricatorEventListener : public UObject {
public:

    void PostSpawn(APrefabActor* Prefab); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12E7CDBC
};

// Class /Script/PrefabricatorRuntime.PrefabricatorProperty (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12B99020)
class UPrefabricatorProperty : public UObject {
public:
    FString PropertyName; // 0x0028(0x0010)
    FString ExportedValue; // 0x0038(0x0010)
    TArray<FPrefabricatorPropertyAssetMapping> AssetSoftReferenceMappings; // 0x0048(0x0010)
};

// Class /Script/PrefabricatorRuntime.PrefabricatorSettings (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12C4401C)
class UPrefabricatorSettings : public UDeveloperSettings {
public:
    EPrefabricatorPivotPosition PivotPosition; // 0x0038(0x0001)
    bool bAllowDynamicUpdate; // 0x0039(0x0001)
    bool bShowAssetThumbnails; // 0x003A(0x0001)
    uint8_t Pad_00[0x5]; // 0x003B(0x0005)
};

// Class /Script/PrefabricatorRuntime.ReplicablePrefabActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43EB4)
class AReplicablePrefabActor : public APrefabActor {
public:
};

} // namespace SDK
