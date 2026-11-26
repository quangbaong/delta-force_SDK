#pragma once
// Package: /Script/MassSimulation
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UMassEntitySubsystem;
class UMassModuleSettings;
class UMassProcessingPhaseManager;
class UMassSchematic;
class UObject;
class UWorldSubsystem;
struct FMassRuntimePipeline;

// Class /Script/MassSimulation.MassSimulationLocalCoordinator (Size=0x3B0, Align=0x8, Flags=0x009002AC, StaticClass=0x12C3D53C)
class AMassSimulationLocalCoordinator : public AActor {
public:
    float MaxSpeed; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
    TArray<TSoftObjectPtr<UMassSchematic>> PostSpawnSchematics; // 0x0378(0x0010)
    TArray<TSoftObjectPtr<UMassSchematic>> TickSchematics; // 0x0388(0x0010)
    TArray<UObject*> LocallyAppliedSpawnComponents; // 0x0398(0x0010)
    float ControlRadius; // 0x03A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03AC(0x0004)
};

// Class /Script/MassSimulation.MassSimulationSettings (Size=0x58, Align=0x8, Flags=0x001020A6, StaticClass=0x12C3D5F0)
class UMassSimulationSettings : public UMassModuleSettings {
public:
    TArray<TSoftObjectPtr<UMassSchematic>> TickSchematics; // 0x0028(0x0010)
    double DesiredActorSpawningTimeSlicePerTick; // 0x0038(0x0008)
    double DesiredActorDestructionTimeSlicePerTick; // 0x0040(0x0008)
    double DesiredEntityCompactionTimeSlicePerTick; // 0x0048(0x0008)
    float DesiredActorFailedSpawningRetryTimeInterval; // 0x0050(0x0004)
    float DesiredActorFailedSpawningRetryMoveDistance; // 0x0054(0x0004)
};

// Class /Script/MassSimulation.MassSimulationSubsystem (Size=0x58, Align=0x8, Flags=0x001000A2, StaticClass=0x12C3D6A4)
class UMassSimulationSubsystem : public UWorldSubsystem {
public:
    UMassEntitySubsystem* EntitySubsystem; // 0x0030(0x0008)
    UMassProcessingPhaseManager* PhaseManager; // 0x0038(0x0008)
    FMassRuntimePipeline RuntimePipeline; // 0x0040(0x0010)
    uint8_t Pad_00[0x8]; // 0x0050(0x0008)
};

} // namespace SDK
