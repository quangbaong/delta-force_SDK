#pragma once
// Package: /Script/GameplayTasks
#include "BasicTypes.hpp"
#include "GameplayTasks_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UInterface;
class UObject;
struct FRotator;
struct FVector;
enum class EGameplayTaskRunResult : uint8_t;
enum class ETaskResourceOverlapPolicy : uint8_t;

// Class /Script/GameplayTasks.GameplayTask (Size=0x60, Align=0x8, Flags=0x001000A5, StaticClass=0x9760C94)
// Interfaces: GameplayTaskOwnerInterface(+0x28)
class UGameplayTask : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FName InstanceName; // 0x0030(0x0008)
    uint8_t Pad_01[0x2]; // 0x0038(0x0002)
    ETaskResourceOverlapPolicy ResourceOverlapPolicy; // 0x003A(0x0001)
    uint8_t Pad_02[0x1D]; // 0x003B(0x001D)
    UGameplayTask* ChildTask; // 0x0058(0x0008)

    void EndTask(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329343C
    void GenericGameplayTaskDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294D800
    void ReadyForActivation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1329347C
};

// Class /Script/GameplayTasks.GameplayTaskOwnerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA9594)
class UGameplayTaskOwnerInterface : public UInterface {
public:
};

// Class /Script/GameplayTasks.GameplayTaskResource (Size=0x30, Align=0x8, Flags=0x041000A5, StaticClass=0x1BC4F364)
class UGameplayTaskResource : public UObject {
public:
    int32_t ManualResourceID; // 0x0028(0x0004)
    int8_t AutoResourceID; // 0x002C(0x0001)
    uint8_t bManuallySetID : 1; // 0x002D (bit 0, mask 0x01)
    uint8_t Pad_00[0x2]; // 0x002E(0x0002)
};

// Class /Script/GameplayTasks.GameplayTask_ClaimResource (Size=0x60, Align=0x8, Flags=0x001000A4, StaticClass=0x12915F7C)
class UGameplayTask_ClaimResource : public UGameplayTask {
public:

    UGameplayTask_ClaimResource* ClaimResource(TScriptInterface<IGameplayTaskOwnerInterface> InTaskOwner, TSubclassOf<UGameplayTaskResource> ResourceClass, const uint8_t Priority, const FName TaskInstanceName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x132934BC
    UGameplayTask_ClaimResource* ClaimResources(TScriptInterface<IGameplayTaskOwnerInterface> InTaskOwner, TArray<TSubclassOf<UGameplayTaskResource>> ResourceClasses, const uint8_t Priority, const FName TaskInstanceName); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x132934FC
};

// Class /Script/GameplayTasks.GameplayTask_SpawnActor (Size=0xA0, Align=0x8, Flags=0x008800A4, StaticClass=0x127672F4)
class UGameplayTask_SpawnActor : public UGameplayTask {
public:
    FMulticastInlineDelegate Success; // 0x0060(0x0010)
    FMulticastInlineDelegate DidNotSpawn; // 0x0070(0x0010)
    uint8_t Pad_00[0x18]; // 0x0080(0x0018)
    TSubclassOf<AActor> ClassToSpawn; // 0x0098(0x0008)

    bool BeginSpawningActor(UObject* WorldContextObject, AActor*& SpawnedActor); // Flags=0x04420400, ParamsSize=0x18, Z_Construct=0x1329353C
    void FinishSpawningActor(UObject* WorldContextObject, AActor* SpawnedActor); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1329357C
    UGameplayTask_SpawnActor* SpawnActor(TScriptInterface<IGameplayTaskOwnerInterface> TaskOwner, FVector SpawnLocation, FRotator SpawnRotation, TSubclassOf<AActor> Class, bool bSpawnOnlyOnAuthority); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x132935BC
};

// Class /Script/GameplayTasks.GameplayTask_TimeLimitedExecution (Size=0x90, Align=0x8, Flags=0x008800A4, StaticClass=0x12C81ED0)
class UGameplayTask_TimeLimitedExecution : public UGameplayTask {
public:
    FMulticastInlineDelegate OnFinished; // 0x0060(0x0010)
    FMulticastInlineDelegate OnTimeExpired; // 0x0070(0x0010)
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)

    void TaskFinishDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294D840
};

// Class /Script/GameplayTasks.GameplayTask_WaitDelay (Size=0x78, Align=0x8, Flags=0x008800A4, StaticClass=0x127673D0)
class UGameplayTask_WaitDelay : public UGameplayTask {
public:
    FMulticastInlineDelegate OnFinish; // 0x0060(0x0010)
    uint8_t Pad_00[0x8]; // 0x0070(0x0008)

    void TaskDelayDelegate__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294D880
    UGameplayTask_WaitDelay* TaskWaitDelay(TScriptInterface<IGameplayTaskOwnerInterface> TaskOwner, float Time, const uint8_t Priority); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x132935FC
};

// Class /Script/GameplayTasks.GameplayTasksComponent (Size=0x168, Align=0x8, Flags=0x00B010A4, StaticClass=0x975FE70)
// Interfaces: GameplayTaskOwnerInterface(+0xF8)
class UGameplayTasksComponent : public UActorComponent {
public:
    uint8_t Pad_00[0xC]; // 0x00F8(0x000C)
    uint8_t bIsNetDirty : 1; // 0x0104 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0105(0x0003)
    TArray<UGameplayTask*> SimulatedTasks; // 0x0108(0x0010)
    TArray<UGameplayTask*> TaskPriorityQueue; // 0x0118(0x0010)
    uint8_t Pad_02[0x10]; // 0x0128(0x0010)
    TArray<UGameplayTask*> TickingTasks; // 0x0138(0x0010)
    TArray<UGameplayTask*> KnownTasks; // 0x0148(0x0010)
    FMulticastInlineDelegate OnClaimedResourcesChange; // 0x0158(0x0010)

    EGameplayTaskRunResult K2_RunGameplayTask(TScriptInterface<IGameplayTaskOwnerInterface> TaskOwner, UGameplayTask* Task, uint8_t Priority, TArray<TSubclassOf<UGameplayTaskResource>> AdditionalRequiredResources, TArray<TSubclassOf<UGameplayTaskResource>> AdditionalClaimedResources); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x132936FC
    void OnRep_SimulatedTasks(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1329373C
};

} // namespace SDK
