#pragma once
// Package: /Script/StructUtils
#include "BasicTypes.hpp"

namespace SDK {

// ScriptStruct /Script/StructUtils.ChunkedStructBuffer (Size=0x20, Align=0x8)
struct FChunkedStructBuffer {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/StructUtils.ConstSharedStruct (Size=0x10, Align=0x8)
struct FConstSharedStruct {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/StructUtils.InstancedStruct (Size=0x10, Align=0x8)
struct FInstancedStruct {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

// ScriptStruct /Script/StructUtils.InstancedStructStream (Size=0x20, Align=0x8)
struct FInstancedStructStream {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/StructUtils.SharedStruct (Size=0x10, Align=0x8)
struct FSharedStruct : public FConstSharedStruct {
};

} // namespace SDK
