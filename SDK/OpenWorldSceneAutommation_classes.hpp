#pragma once
// Package: /Script/OpenWorldSceneAutommation
#include "BasicTypes.hpp"
#include "OpenWorldSceneAutommation_structs.hpp"

namespace SDK {

class AActor;
class UObject;
class USceneComponent;
class UWorld;
struct FOpenWorldSceneAutomationFlowRuntimeSection;
struct FRotator;
struct FVector;

// Class /Script/OpenWorldSceneAutommation.OpenWorldSceneAutommationFlow (Size=0x388, Align=0x8, Flags=0x008000A4, StaticClass=0x128D1C84)
class AOpenWorldSceneAutommationFlow : public AActor {
public:
    UOpenWorldSceneAutommationFlowComponent* FlowComponent; // 0x0370(0x0008)
    FString OpenWorldSceneAutommationFlowName; // 0x0378(0x0010)

    void InitAutomationData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E452FC
};

// Class /Script/OpenWorldSceneAutommation.OpenWorldSceneAutommationFlowComponent (Size=0x2B0, Align=0x10, Flags=0x00A010A4, StaticClass=0x128B9E34)
class UOpenWorldSceneAutommationFlowComponent : public USceneComponent {
public:
    float PlayerSpeed; // 0x0240(0x0004)
    float PlayerHigh; // 0x0244(0x0004)
    FString POIName; // 0x0248(0x0010)
    TArray<FOpenWorldSceneAutomationFlowRuntimeSection> RuntimeSections; // 0x0258(0x0010)
    uint8_t Pad_00[0x28]; // 0x0268(0x0028)
    UWorld* CacheWorld; // 0x0290(0x0008)
    uint8_t Pad_01[0x18]; // 0x0298(0x0018)
};

// Class /Script/OpenWorldSceneAutommation.OpenWorldSceneAutommationMethod (Size=0x30, Align=0x8, Flags=0x002010A0, StaticClass=0x126FC834)
class UOpenWorldSceneAutommationMethod : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)

    FVector GetCurentPlayerLocation(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E4533C
    FRotator GetCurentPlayerRotation(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E4537C
    void OnAutomationMethodBegin(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12E453BC
    bool OnAutomationMethodExcute(float ExcuteTime); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x12E453FC
    void UpdatePlayerLocaiton(const FVector& InPlayerLocation, const FRotator& InPlayerRotator); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12E4543C
};

// Class /Script/OpenWorldSceneAutommation.OpenWorldSceneProfileCollector (Size=0x390, Align=0x8, Flags=0x008000A4, StaticClass=0x12C400D4)
class AOpenWorldSceneProfileCollector : public AActor {
public:
    uint8_t Pad_00[0x20]; // 0x0370(0x0020)
};

} // namespace SDK
