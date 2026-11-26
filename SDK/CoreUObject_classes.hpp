#pragma once
// Package: /Script/CoreUObject
#include "BasicTypes.hpp"
#include "CoreUObject_structs.hpp"

namespace SDK {

// Class /Script/CoreUObject.Class (Size=0x280, Align=0x8, Flags=0x00000000, StaticClass=0x118C14E0)
class UClass {
public:
    uint8_t Pad_00[0x280]; // 0x0000(0x0280)
};

// Class /Script/CoreUObject.Field (Size=0x30, Align=0x8, Flags=0x00000000, StaticClass=0x11332058)
class UField {
public:
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// Class /Script/CoreUObject.Enum (Size=0x60, Align=0x8, Flags=0x10000000, StaticClass=0x12255D38)
class UEnum : public UField {
public:
    uint8_t Pad_00[0x30]; // 0x0030(0x0030)
};

// Class /Script/CoreUObject.Function (Size=0xE0, Align=0x8, Flags=0x00000000, StaticClass=0xA19E9A4)
class UFunction {
public:
    uint8_t Pad_00[0xE0]; // 0x0000(0x00E0)
};

// Class /Script/CoreUObject.Object (Size=0x28, Align=0x8, Flags=0x000000A1, StaticClass=0x10930DF4)
class UObject {
public:
    uint8_t Pad_00[0x28]; // 0x0000(0x0028)

    void ExecuteUbergraph(int32_t EntryPoint); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x13218D7C
};

// Class /Script/CoreUObject.Interface (Size=0x28, Align=0x8, Flags=0x10004001, StaticClass=0x8916400)
class UInterface : public UObject {
public:
};

// Class /Script/CoreUObject.PackageMap (Size=0xE0, Align=0x8, Flags=0x00000000, StaticClass=0x11E974FC)
class UPackageMap {
public:
    uint8_t Pad_00[0xE0]; // 0x0000(0x00E0)
};

// Class /Script/CoreUObject.ScriptStruct (Size=0xC0, Align=0x8, Flags=0x00000000, StaticClass=0x118C07A8)
class UScriptStruct {
public:
    uint8_t Pad_00[0xC0]; // 0x0000(0x00C0)
};

} // namespace SDK
