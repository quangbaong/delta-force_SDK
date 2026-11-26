#pragma once
// Package: /Script/GPNetNotice
#include "BasicTypes.hpp"
#include "GPNetNotice_structs.hpp"

namespace SDK {

class UInterface;
class UWorldSubsystem;

// Class /Script/GPNetNotice.GPNetNoticeInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12931358)
class UGPNetNoticeInterface : public UInterface {
public:
};

// Class /Script/GPNetNotice.GPNetNoticeWorld (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12C426CC)
// Interfaces: GPNetNoticeInterface(+0x30)
class UGPNetNoticeWorld : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x58]; // 0x0030(0x0058)
};

} // namespace SDK
