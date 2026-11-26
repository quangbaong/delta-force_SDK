#pragma once
// Package: /Script/DFMPSO
#include "BasicTypes.hpp"
#include "DFMPSO_structs.hpp"

namespace SDK {

class AActor;
class UDeveloperSettings;
class UGameInstanceSubsystem;
class UObject;
struct FPSOCollectDataTableInfo;
struct FRotator;
struct FSoftObjectPath;
struct FVector;
enum class EDFMPSOStage : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EPSOCachePrecompileState : uint8_t;

// Class /Script/DFMPSO.DFMPSOAutomation (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x12700118)
class UDFMPSOAutomation : public UObject {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)
    AActor* ViewTarget; // 0x0048(0x0008)
    bool bStartLoadProcess; // 0x0050(0x0001)
    bool bStartOpenWorld; // 0x0051(0x0001)
    EDFMPSOStage CurMaskState; // 0x0052(0x0001)
    uint8_t Pad_01[0x55]; // 0x0053(0x0055)

    void CreateNewLoadReq(const FSoftObjectPath& InPath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x131009FC
    void OnOpenWorldProfileEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13100A3C
    void OnOpenWorldProfileState(int32_t State); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13100A7C
};

// Class /Script/DFMPSO.DFMPSOCacheSystem (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x12730958)
class UDFMPSOCacheSystem : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnPrecompileAllPSOFinish; // 0x0030(0x0010)
    UDFMPSOAutomation* PSOAutomation; // 0x0040(0x0008)
    uint8_t Pad_00[0x148]; // 0x0048(0x0148)

    void EnterUsageMaskStage(EDFMPSOStage MaskStage, FString AreaName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13100B7C
    UDFMPSOCacheSystem* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13100BBC
    TArray<float> GetAllQualityWarmProgress(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13100BFC
    int32_t GetCurrentWarmingQuality(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13100C3C
    int32_t GetDXCacheSize(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x13100C7C
    float GetLoadingMapPrecompileProgress(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x13100CBC
    float GetLoadingToGameTimeLimits(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x13100CFC
    int32_t GetNVDriverCacheSizeMB(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x13100D3C
    FString GetNVDriverCacheState(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x13100D7C
    float GetOverallWarmProgress(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13100DBC
    int32_t GetPSOLibrarySize(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x13100E7C
    float GetPrecompileAllPercent(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x13100DFC
    EPSOCachePrecompileState GetPrecompileState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13100E3C
    float GetQualityWarmProgress(int32_t QualityLevel); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13100EBC
    FString GetRHIDeviceType(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x13100EFC
    bool IsBackgroundWarmEnable(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13100F3C
    bool IsBackgroundWarmFinished(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13100F7C
    bool IsBackgroundWarmRunning(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13100FBC
    bool IsEnablePSOAutomation(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x13100FFC
    bool IsPSOCacheRedirected(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1310103C
    bool IsWaitingForLoadingMapPrecompile(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1310107C
    bool IsWarmPSOWhenLoadMapEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x131010BC
    void OnBeginLoadingPrecompilePSOMobile(FString InAreaName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x162CB588
    void OnBeginMPLoadingPrecompilePSO(FString InAreaName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131010FC
    void OnBeginSOLLoadingPrecompilePSO(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310113C
    void OnEndLoadingPrecompilePSOMobile(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x162CB5CC
    void OnEndMPLoadingPrecompilePSO(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310117C
    void OnEndSOLLoadingPrecompilePSO(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131011BC
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131011FC
    bool PSOCacheFileValid(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x131012BC
    bool PrecompileAll(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310123C
    bool PrecompilePSOStartup(const TArray<FString>& InPrecompileAreaNames); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1310127C
    void ResetBackgroundWarmState(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x131012FC
    void ResumePSOBatching(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310133C
    void SetBackgroundBatchMode(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x1310137C
    bool ShouldPrecompileAll(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x131013BC
    void StartAutomation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131013FC
    void StartBackgroundWarm(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310143C
    void StopBackgroundWarm(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310147C
    void StopPrecompile(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131014BC
};

// Class /Script/DFMPSO.DFPSOCollecterActor (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6F348)
class ADFPSOCollecterActor : public AActor {
public:
    bool bEnableTick; // 0x0370(0x0001)
    uint8_t Pad_00[0x1B]; // 0x0371(0x001B)
    int32_t SpawnResourceStep; // 0x038C(0x0004)
    int32_t CollectPSODataTime; // 0x0390(0x0004)
    uint8_t Pad_01[0x10]; // 0x0394(0x0010)
    FVector CameraLocation; // 0x03A4(0x000C)
    FRotator CameraRotation; // 0x03B0(0x000C)
    int32_t SpaceX; // 0x03BC(0x0004)
    int32_t SpaceY; // 0x03C0(0x0004)
    int32_t BeginPostionX; // 0x03C4(0x0004)
    int32_t RowNum; // 0x03C8(0x0004)
    int32_t RowOffset; // 0x03CC(0x0004)
    uint8_t Pad_02[0x20]; // 0x03D0(0x0020)
};

// Class /Script/DFMPSO.PSOCollectDataTableInfosSettings (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x12C6F3FC)
class UPSOCollectDataTableInfosSettings : public UDeveloperSettings {
public:
    TArray<FPSOCollectDataTableInfo> LstPSOCollectDataTableInfos; // 0x0038(0x0010)
};

} // namespace SDK
