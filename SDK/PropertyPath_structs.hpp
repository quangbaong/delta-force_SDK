#pragma once
// Package: /Script/PropertyPath
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// ScriptStruct /Script/PropertyPath.PropertyPathSegment (Size=0x28, Align=0x8)
struct FPropertyPathSegment {
    FName Name; // 0x0000(0x0008)
    int32_t ArrayIndex; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    UObject* Struct; // 0x0010(0x0008)
    uint8_t Pad_01[0x10]; // 0x0018(0x0010)
};

// ScriptStruct /Script/PropertyPath.CachedPropertyPath (Size=0x28, Align=0x8)
struct FCachedPropertyPath {
    TArray<FPropertyPathSegment> Segments; // 0x0000(0x0010)
    uint8_t Pad_00[0x8]; // 0x0010(0x0008)
    UObject* CachedFunction; // 0x0018(0x0008)
    uint8_t Pad_01[0x8]; // 0x0020(0x0008)
};

} // namespace SDK
