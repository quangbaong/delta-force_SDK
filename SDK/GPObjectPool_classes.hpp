#pragma once
// Package: /Script/GPObjectPool
#include "BasicTypes.hpp"
#include "GPObjectPool_structs.hpp"

namespace SDK {

class UInterface;
class UObject;
class UWorld;
class UWorldSubsystem;
struct FGPObjectPoolData;
enum class EGPObjectPoolRecycleType : uint8_t;

// Class /Script/GPObjectPool.GPObjectPoolInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12755234)
class UGPObjectPoolInterface : public UInterface {
public:

    UObject* Acquire(UWorld* World, TSubclassOf<UObject> ObjectClass, EGPObjectPoolRecycleType RecycleType); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x12E5F83C
    void CleanUp(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E5F87C
    void Dump(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E5F8BC
    int32_t GetMaxCacheObjects(TSubclassOf<UObject> ObjectClass); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5F8FC
    int32_t GetMaxUsingObjects(TSubclassOf<UObject> ObjectClass); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5F93C
    void Init(UWorld* World); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E5F97C
    bool PreloadObject(UWorld* World, TSubclassOf<UObject> ObjectClass); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E5F9BC
    void Reclaim(UObject* Obj); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E5F9FC
    void SetMaxCacheObjects(TSubclassOf<UObject> ObjectClass, int32_t MaxObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5FA3C
    void SetMaxUsingObjects(TSubclassOf<UObject> ObjectClass, int32_t MaxObject); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5FA7C
};

// Class /Script/GPObjectPool.GPObjectPoolItemInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C42780)
class UGPObjectPoolItemInterface : public UInterface {
public:
};

// Class /Script/GPObjectPool.GPObjectPoolWorld (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12C42834)
// Interfaces: GPObjectPoolInterface(+0x30)
class UGPObjectPoolWorld : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    TMap<FName, FGPObjectPoolData> ObjectMap; // 0x0038(0x0050)
};

} // namespace SDK
