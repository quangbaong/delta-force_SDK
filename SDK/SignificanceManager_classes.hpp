#pragma once
// Package: /Script/SignificanceManager
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FSoftClassPath;

// Class /Script/SignificanceManager.SignificanceManager (Size=0x118, Align=0x8, Flags=0x001000A6, StaticClass=0x12691284)
class USignificanceManager : public UObject {
public:
    uint8_t Pad_00[0xD8]; // 0x0028(0x00D8)
    FSoftClassPath SignificanceManagerClassName; // 0x0100(0x0018)
};

} // namespace SDK
