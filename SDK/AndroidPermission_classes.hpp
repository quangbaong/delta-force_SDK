#pragma once
// Package: /Script/AndroidPermission
#include "BasicTypes.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;

// Class /Script/AndroidPermission.AndroidPermissionCallbackProxy (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x126B7D88)
class UAndroidPermissionCallbackProxy : public UObject {
public:
    FMulticastInlineDelegate OnPermissionsGrantedDynamicDelegate; // 0x0028(0x0010)
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
};

// Class /Script/AndroidPermission.AndroidPermissionFunctionLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284F1D8)
class UAndroidPermissionFunctionLibrary : public UBlueprintFunctionLibrary {
public:

    UAndroidPermissionCallbackProxy* AcquirePermissions(const TArray<FString>& permissions); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E8A03C
    bool CheckPermission(FString permission); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E8A07C
};

} // namespace SDK
