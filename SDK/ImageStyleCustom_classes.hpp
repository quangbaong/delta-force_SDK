#pragma once
// Package: /Script/ImageStyleCustom
#include "BasicTypes.hpp"
#include "ImageStyleCustom_structs.hpp"

namespace SDK {

class UObject;
struct FSoftObjectPath;

// Class /Script/ImageStyleCustom.ImageStyleConfig (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x134D5964)
class UImageStyleConfig : public UObject {
public:
    FSoftObjectPath ImageStyleTable; // 0x0028(0x0018)
    bool bSwitch; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
};

} // namespace SDK
