#pragma once
// Package: /Script/MassEntity
#include "BasicTypes.hpp"
#include "MassEntity_structs.hpp"

namespace SDK {

class UDataAsset;
class UDeveloperSettings;
class UObject;
class UWorldSubsystem;
struct FConstSharedStruct;
struct FMassEntityObserverClassesMap;
struct FMassObserverManager;
struct FMassProcessingPhase;
struct FMassProcessingPhaseConfig;
struct FMassProcessorExecutionOrder;
struct FMassRuntimePipeline;
struct FSharedStruct;
enum class EMassProcessingPhase : uint8_t;

// Class /Script/MassEntity.MassProcessor (Size=0x80, Align=0x8, Flags=0x001030A7, StaticClass=0x1368BD04)
class UMassProcessor : public UObject {
public:
    int32_t ExecutionFlags; // 0x0028(0x0004)
    EMassProcessingPhase ProcessingPhase; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    FMassProcessorExecutionOrder ExecutionOrder; // 0x0030(0x0028)
    bool bAutoRegisterWithProcessingPhases; // 0x0058(0x0001)
    uint8_t Pad_01[0x1]; // 0x0059(0x0001)
    bool bRequiresGameThreadExecution; // 0x005A(0x0001)
    uint8_t Pad_02[0x25]; // 0x005B(0x0025)
};

// Class /Script/MassEntity.MassCompositeProcessor (Size=0xC0, Align=0x8, Flags=0x001030A2, StaticClass=0x11DA8444)
class UMassCompositeProcessor : public UMassProcessor {
public:
    FMassRuntimePipeline ChildPipeline; // 0x0080(0x0010)
    FName GroupName; // 0x0090(0x0008)
    uint8_t Pad_00[0x28]; // 0x0098(0x0028)
};

// Class /Script/MassEntity.MassModuleSettings (Size=0x28, Align=0x8, Flags=0x001020A3, StaticClass=0x1368BC5C)
class UMassModuleSettings : public UObject {
public:
};

// Class /Script/MassEntity.MassEntitySettings (Size=0x170, Align=0x8, Flags=0x009020A6, StaticClass=0x12C3D26C)
class UMassEntitySettings : public UMassModuleSettings {
public:
    FString DumpDependencyGraphFileName; // 0x0028(0x0010)
    FMassProcessingPhaseConfig ProcessingPhasesConfig[6]; // 0x0038(0x0120)
    TArray<UMassProcessor*> ProcessorCDOs; // 0x0158(0x0010)
    uint8_t Pad_00[0x8]; // 0x0168(0x0008)
};

// Class /Script/MassEntity.MassEntitySubsystem (Size=0x3C0, Align=0x10, Flags=0x001000A0, StaticClass=0x12C3D320)
class UMassEntitySubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x100]; // 0x0030(0x0100)
    TArray<FConstSharedStruct> ConstSharedFragments; // 0x0130(0x0010)
    uint8_t Pad_01[0x50]; // 0x0140(0x0050)
    TArray<FSharedStruct> SharedFragments; // 0x0190(0x0010)
    uint8_t Pad_02[0x50]; // 0x01A0(0x0050)
    FMassObserverManager ObserverManager; // 0x01F0(0x01C8)
    uint8_t Pad_03[0x8]; // 0x03B8(0x0008)
};

// Class /Script/MassEntity.MassObserverProcessor (Size=0x90, Align=0x8, Flags=0x001030A7, StaticClass=0x12C3D3D4)
class UMassObserverProcessor : public UMassProcessor {
public:
    UObject* ObservedType; // 0x0080(0x0008)
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
};

// Class /Script/MassEntity.MassObserverRegistry (Size=0x168, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97948)
class UMassObserverRegistry : public UObject {
public:
    FMassEntityObserverClassesMap FragmentObservers[2]; // 0x0028(0x00A0)
    FMassEntityObserverClassesMap TagObservers[2]; // 0x00C8(0x00A0)
};

// Class /Script/MassEntity.MassProcessingPhaseManager (Size=0x458, Align=0x8, Flags=0x001000A8, StaticClass=0x12BB7F5C)
class UMassProcessingPhaseManager : public UObject {
public:
    FMassProcessingPhase ProcessingPhases[6]; // 0x0028(0x0420)
    UMassEntitySubsystem* EntitySubsystem; // 0x0448(0x0008)
    uint8_t Pad_00[0x8]; // 0x0450(0x0008)
};

// Class /Script/MassEntity.MassSchematic (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x12C3D488)
class UMassSchematic : public UDataAsset {
public:
    TArray<UMassProcessor*> Processors; // 0x0030(0x0010)
};

// Class /Script/MassEntity.MassSettings (Size=0x88, Align=0x8, Flags=0x001000A2, StaticClass=0x12C9686C)
class UMassSettings : public UDeveloperSettings {
public:
    TMap<FName, UMassModuleSettings*> ModuleSettings; // 0x0038(0x0050)
};

} // namespace SDK
