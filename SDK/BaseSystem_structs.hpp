#pragma once
// Package: /Script/BaseSystem
#include "BasicTypes.hpp"

namespace SDK {

class ABaseSystem;
class UActorComponent;
class UDataTable;
class UObject;

// ScriptStruct /Script/BaseSystem.ActorDependence (Size=0x58, Align=0x8)
struct FActorDependence {
    TSet<TSubclassOf<UActorComponent>> ComponentClasses; // 0x0000(0x0050)
    uint8_t Flags; // 0x0050(0x0001)
    uint8_t Pad_00[0x7]; // 0x0051(0x0007)
};

// ScriptStruct /Script/BaseSystem.ActorDependences (Size=0x10, Align=0x8)
struct FActorDependences {
    TArray<FActorDependence> Configs; // 0x0000(0x0010)
};

// ScriptStruct /Script/BaseSystem.DataStorageBase (Size=0x8, Align=0x4)
struct FDataStorageBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/BaseSystem.DataTablePathPicker (Size=0x28, Align=0x8)
struct FDataTablePathPicker {
    TSoftObjectPtr<UDataTable> DataTablePath; // 0x0000(0x0028)
};

// ScriptStruct /Script/BaseSystem.DataTablePicker (Size=0x8, Align=0x8)
struct FDataTablePicker {
    UDataTable* DataTable; // 0x0000(0x0008)
};

// ScriptStruct /Script/BaseSystem.DataTableRowNamePicker (Size=0x8, Align=0x4)
struct FDataTableRowNamePicker {
    FName RowName; // 0x0000(0x0008)
};

// ScriptStruct /Script/BaseSystem.DataTableRowPicker (Size=0x10, Align=0x8)
struct FDataTableRowPicker {
    UDataTable* DataTable; // 0x0000(0x0008)
    FName RowName; // 0x0008(0x0008)
};

// ScriptStruct /Script/BaseSystem.RangeValue (Size=0xC, Align=0x4)
struct FRangeValue {
    int32_t MinValue; // 0x0000(0x0004)
    int32_t MaxValue; // 0x0004(0x0004)
    int32_t Value; // 0x0008(0x0004)
};

// ScriptStruct /Script/BaseSystem.SystemConfig (Size=0x10, Align=0x8)
struct FSystemConfig {
    TSubclassOf<ABaseSystem> SystemClass; // 0x0000(0x0008)
    uint8_t Flags; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/BaseSystem.SystemConfigs (Size=0x10, Align=0x8)
struct FSystemConfigs {
    TArray<FSystemConfig> Configs; // 0x0000(0x0010)
};

// ScriptStruct /Script/BaseSystem.SystemData (Size=0x28, Align=0x8)
struct FSystemData {
    UObject* Obj; // 0x0000(0x0008)
    uint8_t Pad_00[0x20]; // 0x0008(0x0020)
};

} // namespace SDK
