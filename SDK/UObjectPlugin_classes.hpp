#pragma once
// Package: /Script/UObjectPlugin
#include "BasicTypes.hpp"
#include "UObjectPlugin_structs.hpp"

namespace SDK {

class UObject;
struct FMyPluginStruct;

// Class /Script/UObjectPlugin.MyPluginObject (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x12A620D0)
class UMyPluginObject : public UObject {
public:
    FMyPluginStruct MyStruct; // 0x0028(0x0010)
};

} // namespace SDK
