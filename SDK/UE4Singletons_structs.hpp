#pragma once
// Package: /Script/UE4Singletons
#include "BasicTypes.hpp"

namespace SDK {

// Enum /Script/UE4Singletons.ECompAttachedType (Form=1)
enum class ECompAttachedType : uint8_t {
    Default = 0,
    ServerSide = 1,
    ClientSide = 2,
    Replicated = 4,
    NameStable = 8,
    BothSide = 3,
};

// Enum /Script/UE4Singletons.ESystemAttachedType (Form=1)
enum class ESystemAttachedType : uint8_t {
    Default = 0,
    ServerSide = 1,
    ClientSide = 2,
    Replicated = 4,
    Instanced = 8,
    BothSide = 3,
};

// ScriptStruct /Script/UE4Singletons.ObjectRegistryType (Size=0x10, Align=0x8)
struct FObjectRegistryType {
    uint8_t Pad_00[0x10]; // 0x0000(0x0010)
};

} // namespace SDK
