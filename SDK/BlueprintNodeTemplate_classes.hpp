#pragma once
// Package: /Script/BlueprintNodeTemplate
#include "BasicTypes.hpp"
#include "BlueprintNodeTemplate_structs.hpp"

namespace SDK {

class AAIController;
class AActor;
class APawn;
class APlayerController;
class UAITask;
class UBlueprintFunctionLibrary;
class UObject;
class UUserWidget;
class UWorld;
struct FAITask_TickFunction;
struct FBlueprintTaskTickFunction;
struct FTransform;
enum class ESpawnActorCollisionHandlingMethod : uint8_t;
enum class ETickPrerequisite_BP : uint8_t;

// Class /Script/BlueprintNodeTemplate.BlueprintAITaskTemplate (Size=0xB8, Align=0x8, Flags=0x009000A5, StaticClass=0x8C7AFD0)
class UBlueprintAITaskTemplate : public UAITask {
public:
    bool IsPausable; // 0x0068(0x0001)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)
    FMulticastInlineDelegate OnStartTaskDelegate; // 0x0070(0x0010)
    FMulticastInlineDelegate OnPauseTaskDelegate; // 0x0080(0x0010)
    FMulticastInlineDelegate OnResumeTaskDelegate; // 0x0090(0x0010)
    FMulticastInlineDelegate OnEndTaskDelegate; // 0x00A0(0x0010)
    UWorld* WorldPrivate; // 0x00B0(0x0008)

    void EndTask_BP(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E276FC
    UBlueprintAITaskTemplate* ExtendConstructAiTask(AAIController* Controller, TSubclassOf<UBlueprintAITaskTemplate> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E2773C
    AAIController* GetAIController_BP(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E2777C
    APawn* GetPawn(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E277BC
    void On_EndTask_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E277FC
    void On_PauseTask_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E2783C
    void On_ResumeTask_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E2787C
    void On_StartTask_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E278BC
    void PauseTask(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E278FC
    void ResumeTask(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2793C
    void StartTask(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E2797C
};

// Class /Script/BlueprintNodeTemplate.BlueprintAITaskTemplate_Tickable (Size=0x128, Align=0x8, Flags=0x009000A5, StaticClass=0x128D076C)
class UBlueprintAITaskTemplate_Tickable : public UBlueprintAITaskTemplate {
public:
    FAITask_TickFunction TickFunc; // 0x00B8(0x0068)
    ETickPrerequisite_BP TickPrerequisite; // 0x0120(0x0001)
    bool bIsTickPausable; // 0x0121(0x0001)
    uint8_t Pad_00[0x6]; // 0x0122(0x0006)

    void PauseTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E279FC
    void ReceiveTick(float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12E27A3C
    void RegTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E27A7C
    void SetTickEnable(bool bEnable); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E27ABC
    void UnPauseTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E27AFC
    void UnRegTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E27B3C
};

// Class /Script/BlueprintNodeTemplate.BlueprintTaskTemplate (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x8C7B49C)
class UBlueprintTaskTemplate : public UObject {
public:
    UWorld* WorldPrivate; // 0x0028(0x0008)

    void Activate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E27B7C
    void Activate_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E27BBC
    UBlueprintTaskTemplate* BlueprintTaskTemplate(UObject* Outer, TSubclassOf<UBlueprintTaskTemplate> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E27BFC
};

// Class /Script/BlueprintNodeTemplate.BlueprintTaskTemplateTickable (Size=0xA0, Align=0x8, Flags=0x001000A1, StaticClass=0x128D0844)
class UBlueprintTaskTemplateTickable : public UBlueprintTaskTemplate {
public:
    FBlueprintTaskTickFunction TickFunc; // 0x0030(0x0068)
    ETickPrerequisite_BP TickPrerequisite; // 0x0098(0x0001)
    uint8_t Pad_00[0x7]; // 0x0099(0x0007)

    void ReceiveTick(float DeltaSeconds); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12E27C7C
    void SetTickEnable(bool bEnable); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12E27CBC
};

// Class /Script/BlueprintNodeTemplate.ExtendConstructObject_FnLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128496C0)
class UExtendConstructObject_FnLib : public UBlueprintFunctionLibrary {
public:

    UObject* ExtendConstructObject(UObject* Outer, TSubclassOf<UObject> Class); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E27CFC
    UUserWidget* ExtendConstructWidget(UObject* WorldContextObject, TSubclassOf<UUserWidget> Class, APlayerController* OwningPlayer); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E27D3C
    AActor* ExtendSpawnActor(UObject* WorldContextObject, TSubclassOf<AActor> Class, FTransform SpawnTransform, ESpawnActorCollisionHandlingMethod CollisionHandling); // Flags=0x04822401, ParamsSize=0x50, Z_Construct=0x12E27D7C
};

} // namespace SDK
