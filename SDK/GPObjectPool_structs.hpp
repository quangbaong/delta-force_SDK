#pragma once
// Package: /Script/GPObjectPool
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Enum /Script/GPObjectPool.EGPObjectPoolRecycleType (Form=2)
enum class EGPObjectPoolRecycleType : uint8_t {
    Auto = 0,
};

// ScriptStruct /Script/GPObjectPool.GPObjectPoolData (Size=0x38, Align=0x8)
struct FGPObjectPoolData {
    TArray<UObject*> InPoolObjectList; // 0x0000(0x0010)
    TArray<UObject*> InUsingObjectList; // 0x0010(0x0010)
    uint8_t Pad_00[0x18]; // 0x0020(0x0018)
};

} // namespace SDK
