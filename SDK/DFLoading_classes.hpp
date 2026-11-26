#pragma once
// Package: /Script/DFLoading
#include "BasicTypes.hpp"
#include "DFLoading_structs.hpp"

namespace SDK {

class UGameInstance;
class UGameInstanceSubsystem;
class UObject;
struct FDFLoadingFlowResult;
enum class EDFLoadingFlowStates : uint8_t;
enum class EDFLoadingFlowStepResult : uint8_t;

// Class /Script/DFLoading.DFLoadingFlowBase (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x8DD35D0)
class UDFLoadingFlowBase : public UObject {
public:
    TWeakObjectPtr<UDFLoadingFlowContext> Context; // 0x0028(0x0008)
    FName FlowID; // 0x0030(0x0008)
    bool bFlowFinished; // 0x0038(0x0001)
    uint8_t Pad_00[0xF]; // 0x0039(0x000F)

    void BP_Deinitialize(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E3227C
    void BP_Initialize(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E322BC
    bool BP_IsBreakFlowIfFailed(); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x12E322FC
    void BP_OnFinished(const EDFLoadingFlowStepResult Result, FString InExtraMsg); // Flags=0x0C020C00, ParamsSize=0x18, Z_Construct=0x12E3233C
    void BP_Run(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x12E3237C
    void Finished(const EDFLoadingFlowStepResult Result, FString InExtraMsg); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E323BC
    UGameInstance* GetGameInstance(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E323FC
    void UpdateProgress(const float InProgress); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3243C
};

// Class /Script/DFLoading.DFLoadingFlowContext (Size=0x248, Align=0x8, Flags=0x000000A0, StaticClass=0x129657FC)
class UDFLoadingFlowContext : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    UGameInstance* GameInstance; // 0x0038(0x0008)
    FName RunningFlowName; // 0x0040(0x0008)
    EDFLoadingFlowStates CurFlowState; // 0x0048(0x0001)
    uint8_t Pad_01[0x57]; // 0x0049(0x0057)
    int32_t CurRunningMainFlowIndex; // 0x00A0(0x0004)
    float CurRunningMainFlowMaxTime; // 0x00A4(0x0004)
    int32_t LoadingFlowNum; // 0x00A8(0x0004)
    float FinalLoadingProgress; // 0x00AC(0x0004)
    TMap<FName, UDFLoadingFlowBase*> RunningFlowIns; // 0x00B0(0x0050)
    TMap<FName, FDFLoadingFlowResult> FinishedFlows; // 0x0100(0x0050)
    TMap<FName, int32_t> CachedFlowProgress; // 0x0150(0x0050)
    float TotalLoadingFlowWeight; // 0x01A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x01A4(0x0004)
    TMap<FName, float> CachedFlowWeights; // 0x01A8(0x0050)
    TMap<FString, FString> RunningFlowCacheMsg; // 0x01F8(0x0050)
};

// Class /Script/DFLoading.DFLoadingFlowManager (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x1284A4D4)
class UDFLoadingFlowManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate OnLoadingFlowFinished; // 0x0038(0x0010)
    FMulticastInlineDelegate PreOnLoadingFlowFinished; // 0x0048(0x0010)
    FMulticastInlineDelegate OnLoadingFlowStateChanged; // 0x0058(0x0010)
    FMulticastInlineDelegate OnLoadingFlowProgressUpdate; // 0x0068(0x0010)
    FMulticastInlineDelegate OnLoadingFlowStepBegin; // 0x0078(0x0010)
    FMulticastInlineDelegate OnLoadingFlowStepEnd; // 0x0088(0x0010)
    uint8_t Pad_01[0x8]; // 0x0098(0x0008)
    UDFLoadingFlowContext* LoadingFlowContext; // 0x00A0(0x0008)

    void BreakFlowsInternal(FString Reason); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12E324FC
    void BreakRunningFlow(FString Reason); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E3253C
    void CalculateLoadingProgress(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3257C
    bool CheckFinishedFlowStateSuccess(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12E325BC
    bool CheckRunningFlowOutOfTime(float DeltaTime); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12E325FC
    void ClearFinishedFlowSteps(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3263C
    void ClearTimeOutFlowSteps(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E3267C
    FString DumpLoadingDebugInfo(bool bDumpToLog); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E326BC
    void EnqueueContextData(FString InKey, FString InValue); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E326FC
    bool GetContextData(FString InKey, FString& OutValue); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E3273C
    FName GetCurrentFlowName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E3277C
    EDFLoadingFlowStates GetCurrentState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E327BC
    UDFLoadingFlowManager* GetLoadingFlowManager(UGameInstance* GameInstance); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E327FC
    void InitLoadingFlowNum(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12E3283C
    void InspectorLoadingFlowConfig(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E3287C
    bool IsRunningFlow(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E328BC
    void NotifyFlowStepBegin(const FName& InStepName); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x8DD47D0
    void NotifyFlowStepEnd(const FName& InStepName, EDFLoadingFlowStepResult InStepResult); // Flags=0x00440401, ParamsSize=0xC, Z_Construct=0x8DD4814
    void ProcessFlowStepTick(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12E328FC
    void ResetRunningFlowState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E3293C
    void RunFlowByName(const FName& InFlowName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E3297C
    void RunNextFlowSteps(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E329BC
    void SwitchLoadingState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E329FC
};

// Class /Script/DFLoading.DFLoadingFlow_DefaultWaitFlow (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3D1B8)
class UDFLoadingFlow_DefaultWaitFlow : public UDFLoadingFlowBase {
public:
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
};

} // namespace SDK
