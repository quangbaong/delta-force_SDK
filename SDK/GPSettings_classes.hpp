#pragma once
// Package: /Script/GPSettings
#include "BasicTypes.hpp"
#include "GPSettings_structs.hpp"

namespace SDK {

class UBlueprintFunctionLibrary;
class UObject;
struct FDateTime;
struct FDeviceTempInfo;
struct FDisplayModeHD;
struct FGPUDriverVersionHD;
struct FIntPoint;
struct FMemoryDeviceInfo;
struct FMonitorInfoHD;
struct FResizableBarInfo;
struct FSystemInfoHD;
enum class EGPDriverCompatibilityHandleMethod : uint8_t;
enum class EGraphicsQualityLevelHD : uint8_t;
enum class EMainFlowState : uint8_t;

// Class /Script/GPSettings.GPConfigSaveBlueprintLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12853EDC)
class UGPConfigSaveBlueprintLibrary : public UBlueprintFunctionLibrary {
public:

    void FlushSaveConfig(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12F2A1FC
};

// Class /Script/GPSettings.GPScalabilityBlueprintTools (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12853FB0)
class UGPScalabilityBlueprintTools : public UBlueprintFunctionLibrary {
public:

    int32_t GetGameMode(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A23C
    int32_t GetGameQuality(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A27C
    EMainFlowState GetMainFlowState(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2A2BC
    void SetGameMode(int32_t InGameMode); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A2FC
    void SetGameModeName(FString InGameModeName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2A33C
    void SetGameQuality(int32_t InGameQualityLevel); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A37C
    void SetGameQualityForMap(FString InMap); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2A3BC
    void SetMainFlowState(EMainFlowState InCurrentMainFlowState); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2A3FC
    void SetMaxFPS(float InMaxFPS); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A43C
};

// Class /Script/GPSettings.HardwareParamHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D4C8)
class UHardwareParamHelper : public UObject {
public:

    void AddXMemTransferMemory(int32_t var); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12F2A47C
    void AddXMemTransferMemoryOnlyOnce(int32_t var); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12F2A4BC
    void ApplyCVarSettings(FString InSectionBaseName, FString InIniFilename, uint32_t SetBy, bool bAllowCheating); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12F2A4FC
    bool CheckHardDriveType(bool& isHDD); // Flags=0x04422401, ParamsSize=0x2, Z_Construct=0x12F2A53C
    void CrashSightSetCustomKeyVal(FString CustomKey, FString CustomValue); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F2A57C
    void CrashSightSetCustomKeyValTypeI(FString CustomKey, FString CustomValue); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F2A5BC
    void Error(FString InMessage); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2A5FC
    void GetAllImagesMemorySizeMB(bool isPrintLog, float& OutCommittedMB, float& OutWorkingsetMB); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0x12F2A63C
    void GetAllMappedFileMemorySizeMB(bool isPrintLog, float& OutCommittedMB, float& OutWorkingsetMB); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0x12F2A67C
    int32_t GetAvailablePageFileMB(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A6BC
    bool GetCommittedVideoMemoryMB(float& OutSystemCommittedMB, float& OutGameCommittedMB); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0xC86F3B4
    bool GetConsoleVariableRefBoolValue(FString VariableName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F2A6FC
    float GetConsoleVariableRefFloatValue(FString VariableName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F2A73C
    int32_t GetConsoleVariableRefIntValue(FString VariableName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F2A77C
    float GetCurrentUsedVideoMemory(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A7BC
    float GetCurrentUsedVideoMemoryOnLogin(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A83C
    float GetCurrentUsedVideoMemory_Deprecated(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A7FC
    float GetGameUsedVideoMemory(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A87C
    TArray<FMemoryDeviceInfo> GetMemoryInfoInterface(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2A8BC
    int32_t GetMemoryMiniSpeed(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A8FC
    int32_t GetNumberOfCores(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A93C
    float GetPlatformCommittedMemoryLeft(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A97C
    float GetPlatformPhysicalMemoryLeft(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2A9BC
    uint64_t GetSystemHandleCount(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F2A9FC
    int32_t GetTotalBudgetVideoMemoryMB(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2AA3C
    int32_t GetTotalDedicatedVideoMemoryMB(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2AA7C
    bool HasNVIDIADevice(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2AABC
    bool IsFirstLaunchSinceBoot(FString InLastLaunchUnixTimeUTC, FString& OutNowUnixTimeUTC); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12F2AAFC
    bool IsHardDriveHDD(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2AB3C
    bool IsMeetMemoryStandards(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2AB7C
    bool IsMemoryBandWidthEnough(const TArray<FMemoryDeviceInfo> MemoryArray); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F2ABBC
    bool IsMemoryEnough(int32_t MemorySizeMB); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F2ABFC
    void Log(FString InMessage); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2AC3C
    void LogMemoryStat(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12F2AC7C
    void PrintCurrentVideoMemoryInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12F2ACBC
    void SetMemoryMiniSpeed(int32_t Speed); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12F2ACFC
    void SetWorkingSetSize(int32_t MiniWorkingSetSizeGB, int32_t MaxWorkingSetSizeGB); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F2AD3C
    void Warning(FString InMessage); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2AD7C
};

// Class /Script/GPSettings.NvidiaDRSSetting (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A632DC)
class UNvidiaDRSSetting : public UObject {
public:
};

// Class /Script/GPSettings.VideoSettingHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D594)
class UVideoSettingHelper : public UObject {
public:

    bool AnyGPUSupportedHD(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F2B1FC
    bool CheckGPUDriverVersionV2(bool bBHD, EGPDriverCompatibilityHandleMethod& OutHandleMethod, FString& OutAdapterName, FString& OutDriverVersion, FString& OutDriverDate); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12F2B23C
    bool DoesMapSupportUHD(const FName InMapName); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12F2B27C
    void EnableMinimize(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12F2B2BC
    void FetchDisplayModes(int32_t ChosenAdapter); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12F2B2FC
    EGraphicsQualityLevelHD GetBenchmarkLevelHD(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F2B33C
    EGraphicsQualityLevelHD GetCPUBenchmarkLevelHD(FString CPUBrand); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F2B37C
    FDeviceTempInfo GetDeviceTempInfo(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2B3BC
    TArray<FDisplayModeHD> GetDisplayModes(int32_t AdapterID, FString MonitorID); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12F2B3FC
    FName GetEditorWorldName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F2B43C
    int64_t GetGFrame(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F2B47C
    EGraphicsQualityLevelHD GetGPUBenchmarkLevelHD(FString GPUBrand, bool bIntegratedGPU); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F2B4BC
    FString GetGPUDriverDateHD(FString AdapterName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F2B4FC
    FString GetGPUDriverVersionHD(FString AdapterName); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F2B53C
    bool GetMonitorInfoByID(FString MonitorID, FMonitorInfoHD& OutInfo); // Flags=0x00422401, ParamsSize=0x90, Z_Construct=0x12F2B57C
    TArray<FMonitorInfoHD> GetMonitorInfos(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2B5BC
    TArray<FIntPoint> GetPureResolutionList(const TArray<FDisplayModeHD>& DisplayModes); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x12F2B5FC
    EGraphicsQualityLevelHD GetRamBenchmarkLevelHD(int32_t RamGB); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F2B63C
    FResizableBarInfo GetResizableBarInfo(); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12F2B67C
    FString GetStartupHint(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2B6BC
    FSystemInfoHD GetSystemInfoHD(); // Flags=0x00022401, ParamsSize=0x90, Z_Construct=0x12F2B6FC
    EGraphicsQualityLevelHD GetVRamBenchmarkLevelHD(int32_t VRam); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F2B73C
    bool IsFeatureLevelSM6(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2B77C
    bool IsLumenSupported(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2B7BC
    bool IsRHIUseDualGPU(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2B7FC
    bool IsSystemConfigEpic(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F2B83C
    bool IsUHDDevice(FString InAdapterName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F2B87C
    bool IsUHDSupported(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2B8BC
    bool IsUHDSupportedStatic(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2B8FC
    bool IsValidGPUDriverVersionHD(FString VersionStr, FString DateStr, FString AdapterName, bool bBHD, EGPDriverCompatibilityHandleMethod& OutHandleMethod); // Flags=0x00422401, ParamsSize=0x38, Z_Construct=0x12F2B93C
    bool IsWindows11OrGreater(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F2B97C
    bool IsWindowsVerOrGreater(int32_t InMajorVer, int32_t InMinorVer, int32_t InBuildVer); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2B9BC
    void LogSystemInfo(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12F2B9FC
    void MarkResolutionForceRefresh(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12F2BA3C
    bool OnlyOneIntegratedAdapter(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F2BA7C
    FGPUDriverVersionHD ParseGPUDriverHD(FString VersionStr); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F2BABC
    FDateTime ParseMonthDayYearDate(FString DateString); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12F2BAFC
    void RemoveStartupHintPart(FString InPart); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2BB3C
    bool UsingIntegratedIntelGPU(FString InAdatpterName, TArray<FString> InNameList); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F2BB7C
    bool WithACLine(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F2BBBC
};

} // namespace SDK
