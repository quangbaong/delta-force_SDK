#pragma once
// Package: /Script/DFSafe
#include "BasicTypes.hpp"

namespace SDK {

class UObject;

// Class /Script/DFSafe.IDFSafe (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x11BDF3B4)
class UIDFSafe : public UObject {
public:

    UIDFSafe* GetInstance(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E3BCFC
    int32_t InstallBoot(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3BD3C
};

} // namespace SDK
