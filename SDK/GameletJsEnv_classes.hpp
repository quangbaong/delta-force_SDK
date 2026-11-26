#pragma once
// Package: /Script/GameletJsEnv
#include "BasicTypes.hpp"
#include "GameletJsEnv_structs.hpp"

namespace SDK {

class UBlueprint;
class UBlueprintFunctionLibrary;
class UBlueprintGeneratedClass;
class UFunction;
class UInterface;
class UObject;
class UWidgetBlueprintGeneratedClass;

// Class /Script/GameletJsEnv.GameletDynamicDelegateProxy (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x1280ADBC)
class UGameletDynamicDelegateProxy : public UObject {
public:
    uint8_t Pad_00[0x48]; // 0x0028(0x0048)

    void Fire(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E73ABC
};

// Class /Script/GameletJsEnv.GameletExtensionMethods (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BBDFC8)
class UGameletExtensionMethods : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/GameletJsEnv.GameletJSGeneratedClass (Size=0x3E0, Align=0x8, Flags=0x008000A0, StaticClass=0x12BBE078)
class UGameletJSGeneratedClass : public UBlueprintGeneratedClass {
public:
    uint8_t Pad_00[0x60]; // 0x0380(0x0060)
};

// Class /Script/GameletJsEnv.GameletJSGeneratedFunction (Size=0x140, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBE128)
class UGameletJSGeneratedFunction : public UFunction {
public:
    uint8_t Pad_00[0x48]; // 0x00E0(0x0048)
    UObject* Original; // 0x0128(0x0008)
    uint8_t Pad_01[0x10]; // 0x0130(0x0010)
};

// Class /Script/GameletJsEnv.GameletJSWidgetGeneratedClass (Size=0x438, Align=0x8, Flags=0x008000A0, StaticClass=0x12BBE1D8)
class UGameletJSWidgetGeneratedClass : public UWidgetBlueprintGeneratedClass {
public:
    uint8_t Pad_00[0x60]; // 0x03D8(0x0060)
};

// Class /Script/GameletJsEnv.GameletTypeScriptBlueprint (Size=0xA0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C43914)
class UGameletTypeScriptBlueprint : public UBlueprint {
public:
};

// Class /Script/GameletJsEnv.GameletTypeScriptGeneratedClass (Size=0x420, Align=0x8, Flags=0x009000A0, StaticClass=0x12BBE288)
class UGameletTypeScriptGeneratedClass : public UBlueprintGeneratedClass {
public:
    uint8_t Pad_00[0x99]; // 0x0380(0x0099)
    bool HasConstructor; // 0x0419(0x0001)
    uint8_t Pad_01[0x6]; // 0x041A(0x0006)
};

// Class /Script/GameletJsEnv.GameletTypeScriptObject (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C439C8)
class UGameletTypeScriptObject : public UInterface {
public:
};

} // namespace SDK
