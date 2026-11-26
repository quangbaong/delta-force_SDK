#pragma once
// Package: /Script/DFCharacterFashionTool
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// ScriptStruct /Script/DFCharacterFashionTool.HeroItemResLoaderHandle (Size=0x68, Align=0x8)
struct FHeroItemResLoaderHandle {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
    TArray<UObject*> BufferedObjects; // 0x0058(0x0010)
};

} // namespace SDK
