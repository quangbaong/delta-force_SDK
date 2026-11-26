#pragma once
// Package: /Script/slua_unreal
#include "BasicTypes.hpp"
#include "slua_unreal_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class AController;
class AGameModeBase;
class AHUD;
class APawn;
class APlayerController;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UInterface;
class UObject;
class UUserWidget;
struct FLuaBPVar;
struct FSluaGCCycleInfo;

// Class /Script/slua_unreal.LatentDelegate (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x1165420C)
class ULatentDelegate : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)

    void OnLatentCallback(int32_t threadRef); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E1883C
};

// Class /Script/slua_unreal.LuaActor (Size=0x420, Align=0x8, Flags=0x009000A4, StaticClass=0x128CF764)
// Interfaces: LuaTableObjectInterface(+0x3F8)
class ALuaActor : public AActor {
public:
    uint8_t Pad_00[0x90]; // 0x0370(0x0090)
    FString LuaFilePath; // 0x0400(0x0010)
    FString LuaStateName; // 0x0410(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E188BC
};

// Class /Script/slua_unreal.LuaActorComponent (Size=0x1B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128CFB9C)
// Interfaces: LuaTableObjectInterface(+0x180)
class ULuaActorComponent : public UActorComponent {
public:
    uint8_t Pad_00[0xA0]; // 0x00F8(0x00A0)
    FString LuaFilePath; // 0x0198(0x0010)
    FString LuaStateName; // 0x01A8(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E18B3C
};

// Class /Script/slua_unreal.LuaBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284820C)
class ULuaBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    FLuaBPVar CallToLua(UObject* WorldContextObject, FString FunctionName, FString StateName); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12E18CBC
    FLuaBPVar CallToLuaWithArgs(UObject* WorldContextObject, FString FunctionName, const TArray<FLuaBPVar>& Args, FString StateName); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E18CFC
    FLuaBPVar CreateVarFromBool(bool Value); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18D3C
    FLuaBPVar CreateVarFromInt(int32_t Value); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18D7C
    FLuaBPVar CreateVarFromInt64(int64_t Value); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18DBC
    FLuaBPVar CreateVarFromNumber(float Value); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18DFC
    FLuaBPVar CreateVarFromObject(UObject* WorldContextObject, UObject* Value); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E18E3C
    FLuaBPVar CreateVarFromString(FString Value); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E18E7C
    bool GetBoolFromVar(FLuaBPVar Value, int32_t Index); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18EBC
    int32_t GetIntFromVar(FLuaBPVar Value, int32_t Index); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18EFC
    float GetNumberFromVar(FLuaBPVar Value, int32_t Index); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E18F3C
    UObject* GetObjectFromVar(FLuaBPVar Value, int32_t Index); // Flags=0x14022401, ParamsSize=0x30, Z_Construct=0x12E18F7C
    FString GetStringFromVar(FLuaBPVar Value, int32_t Index); // Flags=0x14022401, ParamsSize=0x38, Z_Construct=0x12E18FBC
};

// Class /Script/slua_unreal.LuaCharacter (Size=0x840, Align=0x10, Flags=0x009000A4, StaticClass=0x128CF914)
// Interfaces: LuaTableObjectInterface(+0x810)
class ALuaCharacter : public ACharacter {
public:
    uint8_t Pad_00[0x88]; // 0x0790(0x0088)
    FString LuaFilePath; // 0x0818(0x0010)
    FString LuaStateName; // 0x0828(0x0010)
    uint8_t Pad_01[0x8]; // 0x0838(0x0008)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E189BC
};

// Class /Script/slua_unreal.LuaController (Size=0x498, Align=0x8, Flags=0x009002A4, StaticClass=0x128CF9EC)
// Interfaces: LuaTableObjectInterface(+0x470)
class ALuaController : public AController {
public:
    uint8_t Pad_00[0x90]; // 0x03E8(0x0090)
    FString LuaFilePath; // 0x0478(0x0010)
    FString LuaStateName; // 0x0488(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E18A3C
};

// Class /Script/slua_unreal.LuaDelegateWrap (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x13677544)
class ULuaDelegateWrap : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
};

// Class /Script/slua_unreal.LuaDelegate (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x128482E0)
class ULuaDelegate : public ULuaDelegateWrap {
public:
    uint8_t Pad_00[0x48]; // 0x0040(0x0048)

    void EventTrigger(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E1903C
};

// Class /Script/slua_unreal.LuaDynamicGCProcessorConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12809A9C)
class ULuaDynamicGCProcessorConfig : public UObject {
public:

    bool GetUseDynamicGC(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E190FC
    void SetIsSlabCompactCheckFragRatioWhenGC(bool InIsSlabCompactCheckFragRatioWhenGC); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1913C
    void SetIsSlabCompactWhenPendingFromGC(bool InIsSlabCompactWhenPendingFromGC); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1917C
    void SetIsSlabCompactWhenPendingFromMark(bool InIsSlabCompactWhenPendingFromMark); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E191BC
    void SetIsWorkOnPauseState(bool InIsWorkOnPauseState); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E191FC
    void SetSpeedupGCSpropagateRatio(int32_t InSpeedupGCSpropagateRatio); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E1923C
    void SetStepGCCountLimit(int32_t InStepGCCountLimit); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E1927C
    void SetStepGCTimeLimit(float InStepGCTimeLimit); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E192BC
    void SetStepTickTimeLimit(float InStepTickTimeLimit); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E192FC
    void SetUseDynamicGC(int32_t InUseDynamicGC); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E1933C
};

// Class /Script/slua_unreal.LuaGameModeBase (Size=0x4C0, Align=0x8, Flags=0x009002AC, StaticClass=0x128CFC74)
// Interfaces: LuaTableObjectInterface(+0x498)
class ALuaGameModeBase : public AGameModeBase {
public:
    uint8_t Pad_00[0x90]; // 0x0410(0x0090)
    FString LuaFilePath; // 0x04A0(0x0010)
    FString LuaStateName; // 0x04B0(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E18BBC
};

// Class /Script/slua_unreal.LuaHUD (Size=0x510, Align=0x8, Flags=0x009002AC, StaticClass=0x128CFD4C)
// Interfaces: LuaTableObjectInterface(+0x4E8)
class ALuaHUD : public AHUD {
public:
    uint8_t Pad_00[0x90]; // 0x0460(0x0090)
    FString LuaFilePath; // 0x04F0(0x0010)
    FString LuaStateName; // 0x0500(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E18C3C
};

// Class /Script/slua_unreal.LuaPawn (Size=0x480, Align=0x8, Flags=0x009000A4, StaticClass=0x128CF83C)
// Interfaces: LuaTableObjectInterface(+0x458)
class ALuaPawn : public APawn {
public:
    uint8_t Pad_00[0x90]; // 0x03D0(0x0090)
    FString LuaFilePath; // 0x0460(0x0010)
    FString LuaStateName; // 0x0470(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E1893C
};

// Class /Script/slua_unreal.LuaPlayerController (Size=0x770, Align=0x8, Flags=0x009002A4, StaticClass=0x128CFAC4)
// Interfaces: LuaTableObjectInterface(+0x748)
class ALuaPlayerController : public APlayerController {
public:
    uint8_t Pad_00[0x90]; // 0x06C0(0x0090)
    FString LuaFilePath; // 0x0750(0x0010)
    FString LuaStateName; // 0x0760(0x0010)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E18ABC
};

// Class /Script/slua_unreal.LuaTableObjectInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C96250)
class ULuaTableObjectInterface : public UInterface {
public:
};

// Class /Script/slua_unreal.LuaUserWidget (Size=0x3F8, Align=0x8, Flags=0x00B010A0, StaticClass=0x136977EC)
// Interfaces: LuaTableObjectInterface(+0x388)
class ULuaUserWidget : public UUserWidget {
public:
    uint8_t Pad_00[0x90]; // 0x0300(0x0090)
    FString LuaFilePath; // 0x0390(0x0010)
    FString LuaStateName; // 0x03A0(0x0010)
    uint8_t Pad_01[0x48]; // 0x03B0(0x0048)

    FLuaBPVar CallLuaMember(FString FunctionName, const TArray<FLuaBPVar>& Args); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x12E1937C
};

// Class /Script/slua_unreal.SluaEnvBridge (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12809B68)
class USluaEnvBridge : public UObject {
public:

    bool GetIsEnableLuaNativeTable(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E193FC
    bool GetIsEnableLuaProtoPageOut(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1943C
    bool GetIsLuaSnapshotOnEnterGame(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1947C
    void LuaVMProtoCallPagein(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E194BC
    void LuaVMProtoEmptyPageinProtosString(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E194FC
    FString LuaVMProtoGetPageinProtosString(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E1953C
    void LuaVMProtoLogPageinProtosString(bool verbose); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1957C
    int32_t LuaVMProtoLogPageinProtosStringCount(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E195BC
    void LuaVMProtoMarkPagein(int32_t inMark); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E195FC
    void LuaVMProtoStats(bool verbose); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1963C
    bool SnapshotLua(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E1967C
};

// Class /Script/slua_unreal.SluaGCEventHub (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x8ABFB78)
class USluaGCEventHub : public UObject {
public:
    FSluaGCCycleInfo LastInfo; // 0x0028(0x0010)
    FMulticastInlineDelegate OnCycleFinished; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    USluaGCEventHub* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x8ABFD38
};

} // namespace SDK
