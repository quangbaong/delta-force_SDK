#pragma once
// Package: /Script/DataTableLoader
#include "BasicTypes.hpp"
#include "DataTableLoader_structs.hpp"

namespace SDK {

class UDataTableSystemManagerBase;
class UDeveloperSettings;
class UGPSubsystemBase;
class UObject;
class UWorld;
struct FCSVZipPkg;
struct FCSVZipTable;
struct FDataTableHotfixC2SParam;
struct FDataTableHotfixedData;
struct FDataTableUseSceneValue;
enum class EDataTableGameMode : uint8_t;
enum class EDataTableLoaderGameScene : uint8_t;
enum class EDataTableUseScene : uint8_t;
enum class EGameFlowStageType : uint8_t;

// Class /Script/DataTableLoader.DataTableGameFlow2SceneManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3DADC)
class UDataTableGameFlow2SceneManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DataTableLoader.DataTableHotfixer (Size=0x1C8, Align=0x8, Flags=0x009000A0, StaticClass=0x12163170)
class UDataTableHotfixer : public UGPSubsystemBase {
public:
    FMulticastInlineDelegate OnHotfixDatatableFinishCallback; // 0x0030(0x0010)
    FMulticastInlineDelegate OnHotfixDataTableCallback; // 0x0040(0x0010)
    uint8_t Pad_00[0x178]; // 0x0050(0x0178)

    int64_t AddHotfixCallback(const FName& DataTableKey, FScriptDelegate Callback); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12E3687C
    void BeginWriteTable(uint64_t Toekn, uint64_t Total, uint64_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E368BC
    TArray<FDataTableHotfixC2SParam> CollectC2SParam(uint64_t InToken); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E3693C
    void Debug4Write(const TArray<FString>& Args, UWorld* World); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x12E3697C
    void DebugWrite(uint64_t InToken, FString InName, FString InHash, FString InHeader, FString InKeys, FString InValues); // Flags=0x00020401, ParamsSize=0x58, Z_Construct=0x12E369BC
    void Dump(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E369FC
    void EndWriteTable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E36A3C
    UDataTableHotfixer* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E36A7C
    TArray<FName> GetHotFixedDataTableNames(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E36AFC
    FDataTableHotfixedData GetHotfixedDataFromTableName(const FName& DataTableKey, bool bContainedKeys); // Flags=0x00420401, ParamsSize=0x40, Z_Construct=0x12E36ABC
    void GetHotfixedKeysFromTableName(const FName& DataTableKey, TArray<FString>& Result); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E36B3C
    FString GetHotfixedMD5FromTableName(const FName& DataTableKey); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E36B7C
    TArray<FString> GetHotfixedPropertyKeysFromTableName(const FName& DataTableKey); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12E36BBC
    bool IsEnable(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E36BFC
    bool IsEnableDebug(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E36C3C
    bool IsOverrided(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E36C7C
    void ManualClear(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E36CBC
    void OnBeginLoadDataTable(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12E36CFC
    void OnFinishLoadDataTable(const FDataTableUseSceneValue& UseSceneValue, int32_t LoadedNum); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x12E36D3C
    void ProcessBegin(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E36D7C
    void RemoveHotfixCallback(int64_t Token); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E36DBC
    void Write(FCSVZipPkg& InParam); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x12E36E3C
    void WriteTable(FCSVZipTable& InParam); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x12E36E7C
};

// Class /Script/DataTableLoader.DataTableLoader (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x1271F198)
class UDataTableLoader : public UGPSubsystemBase {
public:
    uint8_t Pad_00[0x40]; // 0x0030(0x0040)

    UDataTableLoader* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E371BC
    void OnDeferredLoadAfterLevelEntered(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E371FC
    void OnProcessDataTableManagerLiteInitResourcesCallBack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E3723C
    void OnProcessPostLeaveGameFlowStage(EGameFlowStageType GameFlowStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E3727C
    void OnProcessPreEnterGameFlowStage(EGameFlowStageType GameFlowStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12E372BC
    void ReportsDataTableLoadingInfo(FString ReportsKey, FString ReportsInfo); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x12E372FC
    void SetClientGameScene(EDataTableLoaderGameScene inClientGameMode, UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3733C
    void SetMatchModeId(FString InMatchModeID, UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3737C
    void SetRunMainGameFlow(bool inbRunMainGameFlow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E373BC
};

// Class /Script/DataTableLoader.DatatableGameFlow2GameModeSettings (Size=0x88, Align=0x8, Flags=0x001000A6, StaticClass=0x12C96924)
class UDatatableGameFlow2GameModeSettings : public UDeveloperSettings {
public:
    TMap<EGameFlowStageType, EDataTableGameMode> GameFlow2GameMode; // 0x0038(0x0050)
};

// Class /Script/DataTableLoader.DatatableGameFlow2UseSceneSettings (Size=0x88, Align=0x8, Flags=0x001000A6, StaticClass=0x12C969DC)
class UDatatableGameFlow2UseSceneSettings : public UDeveloperSettings {
public:
    TMap<EGameFlowStageType, EDataTableUseScene> GameFlow2UseScene; // 0x0038(0x0050)
};

} // namespace SDK
