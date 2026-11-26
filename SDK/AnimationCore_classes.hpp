#pragma once
// Package: /Script/AnimationCore
#include "BasicTypes.hpp"
#include "AnimationCore_structs.hpp"

namespace SDK {

class UObject;

// Class /Script/AnimationCore.AnimationDataSourceRegistry (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12A67A10)
class UAnimationDataSourceRegistry : public UObject {
public:
    TMap<FName, UObject*> DataSources; // 0x0028(0x0050)
};

} // namespace SDK
