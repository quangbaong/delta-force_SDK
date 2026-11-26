#pragma once
// Package: /Script/GPGameFlow
#include "BasicTypes.hpp"
#include "GPGameFlow_structs.hpp"

namespace SDK {

class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UGameInstance;
class UGameInstanceSubsystem;
class UObject;
struct FLatentActionInfo;
enum class EGameFlowStageType : uint8_t;

// Class /Script/GPGameFlow.GPGameFlowGraphPlayer (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12849444)
class UGPGameFlowGraphPlayer : public UGameInstanceSubsystem {
public:
    UGameFlowGraph* CurrentGraph; // 0x0030(0x0008)

    UGameFlowGraph* Play(TSubclassOf<UGameFlowGraph> GFGraphClass); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E25DFC
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E25E3C
};

// Class /Script/GPGameFlow.GPGameFlowStagePlayerBase (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x13697B48)
class UGPGameFlowStagePlayerBase : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate OnFlowBranch; // 0x0030(0x0010)
};

// Class /Script/GPGameFlow.GPGameFlowStagePlayer (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x1271E778)
class UGPGameFlowStagePlayer : public UGPGameFlowStagePlayerBase {
public:

    UGPGameFlowStagePlayer* EnterGameFlowStage(UGameFlowGraph* GFGraph, TSubclassOf<UGameFlowStage> GFStageClass); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E25DBC
};

// Class /Script/GPGameFlow.GPGameFlowStringArg (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x126FC4F8)
class UGPGameFlowStringArg : public UObject {
public:
    FString RawString; // 0x0028(0x0010)

    UGPGameFlowStringArg* FromString(UObject* WorldContextObject, FString Value); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x12E255BC
    FString ToString(); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12E255FC
};

// Class /Script/GPGameFlow.GPGameFlowUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB5D80)
class UGPGameFlowUtils : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/GPGameFlow.GPLuaGameFlowEventListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12849370)
class UGPLuaGameFlowEventListener : public UBlueprintAsyncActionBase {
public:
    FMulticastInlineDelegate OnLuaGameFlowEvent; // 0x0030(0x0010)
    uint8_t Pad_00[0x28]; // 0x0040(0x0028)

    UGPLuaGameFlowEventListener* ListenLuaModuleEvent(UGameFlowStage* GFStage, FString ModuleEvent); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E25A3C
};

// Class /Script/GPGameFlow.GameFlowDelegates (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x1262E834)
class UGameFlowDelegates : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnPreEnterGameFlowStage; // 0x0038(0x0010)
    FMulticastInlineDelegate OnEnterGameFlowStage; // 0x0048(0x0010)
    FMulticastInlineDelegate OnPostEnterGameFlowStage; // 0x0058(0x0010)
    FMulticastInlineDelegate OnLeaveGameFlowStage; // 0x0068(0x0010)
    FMulticastInlineDelegate OnPostLeaveGameFlowStage; // 0x0078(0x0010)
    FMulticastInlineDelegate OnGameFlowGraphPlay; // 0x0088(0x0010)
    FMulticastInlineDelegate OnGameFlowGraphStop; // 0x0098(0x0010)

    EGameFlowStageType GetCurGameFlowStage(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E2563C
    UGameFlowDelegates* GetGameFlowDelegates(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2567C
    EGameFlowStageType GetPendingNextGameFlowStage(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E256BC
    EGameFlowStageType GetPreGameFlowStage(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E256FC
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E2573C
    void UpdatePendingNextFlowStage(EGameFlowStageType InGameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E2577C
};

// Class /Script/GPGameFlow.GameFlowGraph (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12809E98)
class UGameFlowGraph : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FString GFGraphName; // 0x0030(0x0010)
    UGameFlowStage* CurrentStage; // 0x0040(0x0008)
    TMap<TSubclassOf<UGameFlowStage>, UGameFlowStage*> AllStageMap; // 0x0048(0x0050)
    UGameInstance* OwningGameInstance; // 0x0098(0x0008)

    void BeginFlow(UGameInstance* GameInstance); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E257BC
    void EndFlow(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E257FC
    void GoToStage(TSubclassOf<UGameFlowStage> GFStageClass, UObject* Args); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E2583C
    void OnBeginFlow(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E2587C
    void OnEndFlow(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E258BC
    void OnLuaGameFlowEvent(UGameInstance* GameInst, FString MdlName, FString EvtName, FString ArgStr); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E258FC
};

// Class /Script/GPGameFlow.GameFlowStage (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12809F64)
class UGameFlowStage : public UObject {
public:
    TArray<UGPLuaGameFlowEventListener*> ListLuaGameFlowEventListeners; // 0x0028(0x0010)
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
    UObject* LastLeaveArgs; // 0x0050(0x0008)
    bool bEnableGlobalLuaModuleFuncAndEvent; // 0x0058(0x0001)
    EGameFlowStageType FlowStageType; // 0x0059(0x0001)
    EGameFlowStageType PendingNextFlowStage; // 0x005A(0x0001)
    uint8_t Pad_01[0x5]; // 0x005B(0x0005)
    FString GFStageName; // 0x0060(0x0010)
    TSubclassOf<UGameFlowStage> GFStageBackClass; // 0x0070(0x0008)
    UGameFlowGraph* Owner; // 0x0078(0x0008)
    UGPGameFlowStagePlayerBase* Player; // 0x0080(0x0008)

    void BeginStage(UObject* Args); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E25A7C
    void CallLuaGlobalFunction(FString FuncName); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x12E25ABC
    void CallLuaModuleFunction(FString ModuleFunc, FString ArgStr); // Flags=0x04080401, ParamsSize=0x20, Z_Construct=0x12E25AFC
    void Delay(float Duration, FLatentActionInfo LatentInfo); // Flags=0x04080401, ParamsSize=0x20, Z_Construct=0x12E25B3C
    void EndStage(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12E25B7C
    bool IsAsanOpen(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E25BBC
    void Leave(FString FlowBranch, UObject* Args); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x12E25BFC
    void LeaveToBack(UObject* Args); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E25C3C
    void LeaveToStage(TSubclassOf<UGameFlowStage> GFStageClass, UObject* Args); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x12E25C7C
    void OnBeginStage(UObject* Args); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12E25CBC
    void OnEndStage(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E25CFC
    void OnTick(float DeltaTime); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12E25D3C
};

} // namespace SDK
