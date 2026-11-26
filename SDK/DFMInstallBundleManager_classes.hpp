#pragma once
// Package: /Script/DFMInstallBundleManager
#include "BasicTypes.hpp"
#include "DFMInstallBundleManager_structs.hpp"

namespace SDK {

class UObject;
struct FPakMountShaderCodeLibraryRule;

// Class /Script/DFMInstallBundleManager.PakMountListenerSettings (Size=0x38, Align=0x8, Flags=0x001000A6, StaticClass=0x11E0FC7C)
class UPakMountListenerSettings : public UObject {
public:
    TArray<FPakMountShaderCodeLibraryRule> ShaderCodeLibraryRules; // 0x0028(0x0010)
};

} // namespace SDK
