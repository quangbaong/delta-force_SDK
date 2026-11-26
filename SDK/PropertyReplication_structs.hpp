#pragma once
// Package: /Script/PropertyReplication
#include "BasicTypes.hpp"

namespace SDK {

class UNetConnection;
class UObject;
class UPropertyReplicationComponent;

// Enum /Script/PropertyReplication.EPropertyReplicationCullingMethod (Form=2)
enum class EPropertyReplicationCullingMethod : uint8_t {
    ECM_AUTO = 0,
    ECM_DISTANCE = 1,
    ECM_NO_CULLING = 2,
};

// ScriptStruct /Script/PropertyReplication.NetGuid (Size=0x10, Align=0x4)
struct FNetGuid {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationAuxItem (Size=0x28, Align=0x8)
struct FPropertyReplicationAuxItem {
    TScriptInterface<IPropertyReplicationInterface> CacheInterface; // 0x0000(0x0010)
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationBaseItem (Size=0x1, Align=0x1)
struct FPropertyReplicationBaseItem {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationPendingNakInfo (Size=0x18, Align=0x8)
struct FPropertyReplicationPendingNakInfo {
    UNetConnection* Connection; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationContainer (Size=0xE0, Align=0x8)
struct FPropertyReplicationContainer {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
    TArray<FPropertyReplicationAuxItem> AuxItems; // 0x0020(0x0010)
    uint8_t Pad_01[0x38]; // 0x0030(0x0038)
    TArray<FPropertyReplicationPendingNakInfo> PendingNakInfos; // 0x0068(0x0010)
    TScriptInterface<IPropertyReplicationInterface> DefaultInterface; // 0x0078(0x0010)
    uint8_t Pad_02[0x58]; // 0x0088(0x0058)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationHandler (Size=0x10, Align=0x8)
struct FPropertyReplicationHandler {
    UPropertyReplicationComponent* PropertyReplicationComponent; // 0x0000(0x0008)
    int32_t ObjectIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationItem (Size=0x8, Align=0x8)
struct FPropertyReplicationItem : public FPropertyReplicationBaseItem {
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
};

// ScriptStruct /Script/PropertyReplication.PropertyReplicationTest (Size=0x40, Align=0x8)
struct FPropertyReplicationTest : public FPropertyReplicationItem {
    int32_t i; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<UObject*> Objects; // 0x0010(0x0010)
    uint8_t bBit0 : 1; // 0x0020 (bit 0, mask 0x01)
    uint8_t bBit1 : 1; // 0x0020 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0021(0x0003)
    int32_t SlowInt; // 0x0024(0x0004)
    TArray<int32_t> SlowInts; // 0x0028(0x0010)
    int32_t Index; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
};

// ScriptStruct /Script/PropertyReplication.ReplicationFrameNumber (Size=0x4, Align=0x4)
struct FReplicationFrameNumber {
    int32_t Number; // 0x0000(0x0004)
};

// ScriptStruct /Script/PropertyReplication.ReplicationFrameNumberRange (Size=0x8, Align=0x4)
struct FReplicationFrameNumberRange {
    FReplicationFrameNumber Begin; // 0x0000(0x0004)
    FReplicationFrameNumber End; // 0x0004(0x0004)
};

// ScriptStruct /Script/PropertyReplication.ScriptStructArray (Size=0x20, Align=0x8)
struct FScriptStructArray {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
    UObject* ScriptStruct; // 0x0010(0x0008)
    uint8_t Pad_01[0x8]; // 0x0018(0x0008)
};

} // namespace SDK
