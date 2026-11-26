#pragma once
// Package: /Script/DFMPSO
#include "BasicTypes.hpp"

namespace SDK {

class UDataTable;
class UObject;
struct FTableRowBase;

// Enum /Script/DFMPSO.EDFMPSOStage (Form=2)
enum class EDFMPSOStage : uint8_t {
    None = 0,
    START_UP = 1,
    ALL_GAMEITEM = 4,
    ALL_EFFECT = 8,
    ALL_CHARACTER = 16,
    ENTER_MAP = 32,
};

// Enum /Script/DFMPSO.EPSOCachePrecompileState (Form=2)
enum class EPSOCachePrecompileState : uint8_t {
    Uninitialized = 0,
    PrecompilingAll = 1,
    PrecompiledAll = 2,
    Precompiling = 3,
    PrecompilingAllBackground = 4,
};

// Enum /Script/DFMPSO.EPSOCollectResourceCategory (Form=2)
enum class EPSOCollectResourceCategory : uint8_t {
    Res_StaticMesh = 0,
    Res_SkeletalMesh = 1,
    Res_ParticleSystem = 2,
};

// Enum /Script/DFMPSO.EPSOCollectState (Form=2)
enum class EPSOCollectState : uint8_t {
    NotStarted = 0,
    WaitToSpawnResouceActors = 1,
    SpawnResouceActors = 2,
    CollectPSOData = 3,
    Completed = 4,
    Failed = 5,
    End = 6,
};

// Enum /Script/DFMPSO.EPSOPrecompileEvent (Form=2)
enum class EPSOPrecompileEvent : uint8_t {
    Start = 0,
    Finish = 1,
    StartInMatch = 2,
    Skip = 3,
};

// ScriptStruct /Script/DFMPSO.PSOCollectDataTableInfo (Size=0x48, Align=0x8)
struct FPSOCollectDataTableInfo {
    TSoftObjectPtr<UDataTable> PSOCollecterDataTablePath; // 0x0000(0x0028)
    FString FilteringRule; // 0x0028(0x0010)
    TArray<FString> FilterFolders; // 0x0038(0x0010)
};

// ScriptStruct /Script/DFMPSO.PSOCollectResRow (Size=0x38, Align=0x8)
struct FPSOCollectResRow : public FTableRowBase {
    EPSOCollectResourceCategory ResourceCategory; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TSoftObjectPtr<UObject> ResourcePath; // 0x0010(0x0028)
};

} // namespace SDK
