#pragma once
// Package: /Script/slua_unreal
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/slua_unreal.ELuaDelegateType (Form=2)
enum class ELuaDelegateType : uint8_t {
    EDefault = 0,
    ELuaDelegate = 1,
    ELuaMultiDelegate = 2,
};

// Enum /Script/slua_unreal.EPropertyClass (Form=2)
enum class EPropertyClass : uint8_t {
    Byte = 0,
    Int8 = 1,
    Int16 = 2,
    Int = 3,
    Int64 = 4,
    UInt16 = 5,
    UInt32 = 6,
    UInt64 = 7,
    UnsizedInt = 8,
    UnsizedUInt = 9,
    Float = 10,
    Double = 11,
    Bool = 12,
    SoftClass = 13,
    WeakObject = 14,
    LazyObject = 15,
    SoftObject = 16,
    Class = 17,
    Object = 18,
    Interface = 19,
    Name = 20,
    Str = 21,
    Array = 22,
    Map = 23,
    Set = 24,
    Struct = 25,
    Delegate = 26,
    MulticastDelegate = 27,
    Text = 28,
    Enum = 29,
};

// ScriptStruct /Script/slua_unreal.LuaBPVar (Size=0x20, Align=0x8)
struct FLuaBPVar {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/slua_unreal.SluaGCCycleInfo (Size=0x10, Align=0x8)
struct FSluaGCCycleInfo {
    int64_t CycleIndex; // 0x0000(0x0008)
    int32_t TotalBytesAtEnd; // 0x0008(0x0004)
    float CycleCostTimeMs; // 0x000C(0x0004)
};

} // namespace SDK
