#pragma once
// Package: /Script/TextAsset
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/TextAsset.TextAsset (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1281C38C)
class UTextAsset : public UObject {
public:
    FText Text; // 0x0028(0x0018)
};

} // namespace SDK
