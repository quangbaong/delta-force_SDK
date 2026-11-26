#pragma once
// Package: /Script/GPEncryption
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// ScriptStruct /Script/GPEncryption.GPEncryptionInfo (Size=0x18, Align=0x8)
struct FGPEncryptionInfo {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPEncryption.GPEncryptionKey (Size=0x10, Align=0x8)
struct FGPEncryptionKey {
    UObject* Object; // 0x0000(0x0008)
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

} // namespace SDK
