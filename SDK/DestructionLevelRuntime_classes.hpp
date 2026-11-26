#pragma once
// Package: /Script/DestructionLevelRuntime
#include "BasicTypes.hpp"
#include "DestructionLevelRuntime_structs.hpp"

namespace SDK {

class AVolume;
class UDataTable;
class UDestructibleStaticMeshComponent;
class ULevel;
class UObject;
class UWorld;
struct FDesBatchHLODConfig;
struct FDesBatchISMConfig;
struct FDesHLODSingleSourceCompInfo;
struct FDesTerrainAreaBuildConfig;
struct FDesTerrainAreaData;

// Class /Script/DestructionLevelRuntime.DesBatchBuildConfig (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60A2C)
class UDesBatchBuildConfig : public UObject {
public:
    TArray<TSoftObjectPtr<UDataTable>> ResTables; // 0x0028(0x0010)
    bool bEnableHLOD; // 0x0038(0x0001)
    bool bBatchHLOD; // 0x0039(0x0001)
    bool bEnableISM; // 0x003A(0x0001)
    uint8_t Pad_00[0x5]; // 0x003B(0x0005)
    TArray<FDesBatchHLODConfig> HLODLayersConfig; // 0x0040(0x0010)
    FDesBatchISMConfig ISMConfig; // 0x0050(0x000C)
    uint8_t Pad_01[0x4]; // 0x005C(0x0004)
    ULevel* RuntimeLevel; // 0x0060(0x0008)
    ULevel* InterActorLevel; // 0x0068(0x0008)
    UWorld* World; // 0x0070(0x0008)
    uint8_t Pad_02[0x10]; // 0x0078(0x0010)
};

// Class /Script/DestructionLevelRuntime.DesHLODLevelRuntimeMeshComponent (Size=0x920, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3DB90)
class UDesHLODLevelRuntimeMeshComponent : public UDestructibleStaticMeshComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0910(0x0008)
    bool bRenderedByProxyISM; // 0x0918(0x0001)
    uint8_t Pad_01[0x7]; // 0x0919(0x0007)
};

// Class /Script/DestructionLevelRuntime.DesTerrainAreaVolume (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3DC44)
class ADesTerrainAreaVolume : public AVolume {
public:
    FDesTerrainAreaBuildConfig BuildConfig; // 0x03A8(0x0018)
    FDesTerrainAreaData BakeAreaData; // 0x03C0(0x0028)
};

// Class /Script/DestructionLevelRuntime.DesTerrainLevelArea (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60984)
class UDesTerrainLevelArea : public UObject {
public:
    FName SectorID; // 0x0028(0x0008)
    FDesTerrainAreaData AreaData; // 0x0030(0x0028)
};

} // namespace SDK
