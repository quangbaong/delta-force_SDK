#pragma once
// Package: /Script/NZLuaRuntime
#include "BasicTypes.hpp"
#include "NZLuaRuntime_structs.hpp"

namespace SDK {

class AGameMode;
class UBlueprintFunctionLibrary;
class ULuaUserWidget;
class UObject;
struct FLuaBPVar;
struct FLuaFileTag;

// Class /Script/NZLuaRuntime.LuaBlueprintBridge (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128483B4)
class ULuaBlueprintBridge : public UBlueprintFunctionLibrary {
public:

    FLuaBPVar CreateVarFromObject(UObject* WorldContextObject, UObject* InTheObject); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E196FC
    void LuaCallFunction(UObject* WorldContextObject, FString funcname, const TArray<FLuaBPVar>& args, FString StateName); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E1973C
    void LuaCtorCallFunction(UObject* WorldContextObject, FString FileName, FString FuncName, const TArray<FLuaBPVar>& Args, FString StateName); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E1977C
};

// Class /Script/NZLuaRuntime.LuaScript (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12A602A0)
class ULuaScript : public UObject {
public:
    FString Code; // 0x0028(0x0010)
    FString ImportPath; // 0x0038(0x0010)
    TArray<uint8_t> CodeBuffer; // 0x0048(0x0010)
};

// Class /Script/NZLuaRuntime.NZLuaGameModeBase (Size=0x458, Align=0x8, Flags=0x008002AC, StaticClass=0x12C3C0D8)
class ANZLuaGameModeBase : public AGameMode {
public:
};

// Class /Script/NZLuaRuntime.NZLuaUIViewWithFileTag (Size=0x408, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BB58DC)
class UNZLuaUIViewWithFileTag : public ULuaUserWidget {
public:
    FLuaFileTag LuaFileTag; // 0x03F8(0x0010)
};

} // namespace SDK
