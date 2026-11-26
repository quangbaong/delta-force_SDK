#pragma once
// Package: /Script/MassEntity
#include "BasicTypes.hpp"

namespace SDK {

class UMassCompositeProcessor;
class UMassEntitySubsystem;
class UMassProcessingPhaseManager;
class UMassProcessor;
class UObject;
struct FInstancedStruct;
struct FTickFunction;

// Enum /Script/MassEntity.EMassObservedOperation (Form=2)
enum class EMassObservedOperation : uint8_t {
    Add = 0,
    Remove = 1,
    MAX = 2,
};

// Enum /Script/MassEntity.EMassProcessingPhase (Form=2)
enum class EMassProcessingPhase : uint8_t {
    PrePhysics = 0,
    StartPhysics = 1,
    DuringPhysics = 2,
    EndPhysics = 3,
    PostPhysics = 4,
    FrameEnd = 5,
    MAX = 6,
};

// Enum /Script/MassEntity.EProcessorExecutionFlags (Form=2)
enum class EProcessorExecutionFlags : uint8_t {
    None = 0,
    Standalone = 1,
    Server = 2,
    Client = 4,
    All = 7,
};

// ScriptStruct /Script/MassEntity.CommandBufferEntryBase (Size=0x10, Align=0x8)
struct FCommandBufferEntryBase {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/MassEntity.BuildEntityFromFragmentInstance (Size=0x48, Align=0x8)
struct FBuildEntityFromFragmentInstance : public FCommandBufferEntryBase {
    uint8_t Pad_00[0x38]; // 0x0010(0x0038)
};

// ScriptStruct /Script/MassEntity.BuildEntityFromFragmentInstances (Size=0x48, Align=0x8)
struct FBuildEntityFromFragmentInstances : public FCommandBufferEntryBase {
    uint8_t Pad_00[0x38]; // 0x0010(0x0038)
};

// ScriptStruct /Script/MassEntity.CommandAddFragment (Size=0x18, Align=0x8)
struct FCommandAddFragment : public FCommandBufferEntryBase {
    UObject* StructParam; // 0x0010(0x0008)
};

// ScriptStruct /Script/MassEntity.CommandAddFragmentInstance (Size=0x20, Align=0x8)
struct FCommandAddFragmentInstance : public FCommandBufferEntryBase {
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/MassEntity.CommandAddFragmentList (Size=0x20, Align=0x8)
struct FCommandAddFragmentList : public FCommandBufferEntryBase {
    TArray<UObject*> FragmentList; // 0x0010(0x0010)
};

// ScriptStruct /Script/MassEntity.CommandAddTag (Size=0x18, Align=0x8)
struct FCommandAddTag : public FCommandBufferEntryBase {
    UObject* StructParam; // 0x0010(0x0008)
};

// ScriptStruct /Script/MassEntity.CommandRemoveComposition (Size=0x90, Align=0x8)
struct FCommandRemoveComposition : public FCommandBufferEntryBase {
    uint8_t Pad_00[0x80]; // 0x0010(0x0080)
};

// ScriptStruct /Script/MassEntity.CommandRemoveFragment (Size=0x18, Align=0x8)
struct FCommandRemoveFragment : public FCommandBufferEntryBase {
    UObject* StructParam; // 0x0010(0x0008)
};

// ScriptStruct /Script/MassEntity.CommandRemoveFragmentList (Size=0x20, Align=0x8)
struct FCommandRemoveFragmentList : public FCommandBufferEntryBase {
    TArray<UObject*> FragmentList; // 0x0010(0x0010)
};

// ScriptStruct /Script/MassEntity.CommandRemoveTag (Size=0x18, Align=0x8)
struct FCommandRemoveTag : public FCommandBufferEntryBase {
    UObject* StructParam; // 0x0010(0x0008)
};

// ScriptStruct /Script/MassEntity.CommandSwapTags (Size=0x20, Align=0x8)
struct FCommandSwapTags : public FCommandBufferEntryBase {
    UObject* OldTagType; // 0x0010(0x0008)
    UObject* NewTagType; // 0x0018(0x0008)
};

// ScriptStruct /Script/MassEntity.DeferredCommand (Size=0x50, Align=0x10)
struct FDeferredCommand : public FCommandBufferEntryBase {
    uint8_t Pad_00[0x40]; // 0x0010(0x0040)
};

// ScriptStruct /Script/MassEntity.MassChunkFragment (Size=0x1, Align=0x1)
struct FMassChunkFragment {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MassEntity.MassCommandAddFragmentInstanceList (Size=0x20, Align=0x8)
struct FMassCommandAddFragmentInstanceList : public FCommandBufferEntryBase {
    uint8_t Pad_00[0x10]; // 0x0010(0x0010)
};

// ScriptStruct /Script/MassEntity.MassEntityHandle (Size=0x8, Align=0x4)
struct FMassEntityHandle {
    int32_t Index; // 0x0000(0x0004)
    int32_t SerialNumber; // 0x0004(0x0004)
};

// ScriptStruct /Script/MassEntity.MassEntityObserverClassesMap (Size=0x50, Align=0x8)
struct FMassEntityObserverClassesMap {
    TMap<UObject*, FMassProcessorClassCollection> Container; // 0x0000(0x0050)
};

// ScriptStruct /Script/MassEntity.MassEntityQuery (Size=0x290, Align=0x10)
struct FMassEntityQuery {
    uint8_t Pad_00[0x290]; // 0x0000(0x0290)
};

// ScriptStruct /Script/MassEntity.MassEntityView (Size=0x20, Align=0x8)
struct FMassEntityView {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/MassEntity.MassFragment (Size=0x1, Align=0x1)
struct FMassFragment {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MassEntity.MassObserversMap (Size=0x50, Align=0x8)
struct FMassObserversMap {
    TMap<UObject*, FMassRuntimePipeline> Container; // 0x0000(0x0050)
};

// ScriptStruct /Script/MassEntity.MassObserverManager (Size=0x1C8, Align=0x8)
struct FMassObserverManager {
    uint8_t Pad_00[0x80]; // 0x0000(0x0080)
    FMassObserversMap FragmentObservers[2]; // 0x0080(0x00A0)
    FMassObserversMap TagObservers[2]; // 0x0120(0x00A0)
    uint8_t Pad_01[0x8]; // 0x01C0(0x0008)
};

// ScriptStruct /Script/MassEntity.MassProcessingContext (Size=0x38, Align=0x8)
struct FMassProcessingContext {
    UMassEntitySubsystem* EntitySubsystem; // 0x0000(0x0008)
    float DeltaSeconds; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FInstancedStruct AuxData; // 0x0010(0x0010)
    bool bFlushCommandBuffer; // 0x0020(0x0001)
    uint8_t Pad_01[0x17]; // 0x0021(0x0017)
};

// ScriptStruct /Script/MassEntity.MassProcessingPhase (Size=0xB0, Align=0x8)
struct FMassProcessingPhase : public FTickFunction {
    UMassCompositeProcessor* PhaseProcessor; // 0x0060(0x0008)
    UMassProcessingPhaseManager* Manager; // 0x0068(0x0008)
    uint8_t Pad_00[0x40]; // 0x0070(0x0040)
};

// ScriptStruct /Script/MassEntity.MassProcessingPhaseConfig (Size=0x30, Align=0x8)
struct FMassProcessingPhaseConfig {
    FName PhaseName; // 0x0000(0x0008)
    TSubclassOf<UMassCompositeProcessor> PhaseGroupClass; // 0x0008(0x0008)
    TArray<FName> OffGameThreadGroupNames; // 0x0010(0x0010)
    TArray<UMassProcessor*> ProcessorCDOs; // 0x0020(0x0010)
};

// ScriptStruct /Script/MassEntity.MassProcessorClassCollection (Size=0x1, Align=0x1)
struct FMassProcessorClassCollection {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MassEntity.MassProcessorExecutionOrder (Size=0x28, Align=0x8)
struct FMassProcessorExecutionOrder {
    FName ExecuteInGroup; // 0x0000(0x0008)
    TArray<FName> ExecuteBefore; // 0x0008(0x0010)
    TArray<FName> ExecuteAfter; // 0x0018(0x0010)
};

// ScriptStruct /Script/MassEntity.MassRuntimePipeline (Size=0x10, Align=0x8)
struct FMassRuntimePipeline {
    TArray<UMassProcessor*> Processors; // 0x0000(0x0010)
};

// ScriptStruct /Script/MassEntity.MassSharedFragment (Size=0x1, Align=0x1)
struct FMassSharedFragment {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MassEntity.MassTag (Size=0x1, Align=0x1)
struct FMassTag {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/MassEntity.ProcessorAuxDataBase (Size=0x1, Align=0x1)
struct FProcessorAuxDataBase {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

} // namespace SDK
