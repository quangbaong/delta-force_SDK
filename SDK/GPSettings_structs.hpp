#pragma once
// Package: /Script/GPSettings
#include "BasicTypes.hpp"

namespace SDK {

struct FDescRowBase;

// Enum /Script/GPSettings.EGPDriverCompatibilityConditionOpHD (Form=2)
enum class EGPDriverCompatibilityConditionOpHD : uint8_t {
    None = 0,
    G = 1,
    GE = 2,
    L = 3,
    LE = 4,
    E = 5,
};

// Enum /Script/GPSettings.EGPDriverCompatibilityConditionTypeHD (Form=2)
enum class EGPDriverCompatibilityConditionTypeHD : uint8_t {
    None = 0,
    Whitelist = 1,
    Blacklist = 2,
};

// Enum /Script/GPSettings.EGPDriverCompatibilityHandleMethod (Form=2)
enum class EGPDriverCompatibilityHandleMethod : uint8_t {
    Warning = 0,
    Block = 1,
};

// Enum /Script/GPSettings.EGPDriverCompatibilityVendorTypeHD (Form=2)
enum class EGPDriverCompatibilityVendorTypeHD : uint8_t {
    None = 0,
    Nvidia = 1,
    AMD = 2,
    Intel = 4,
};

// Enum /Script/GPSettings.EGPUDriverSectionTypeHD (Form=2)
enum class EGPUDriverSectionTypeHD : uint8_t {
    None = 0,
    WDDMVersion = 1,
    DXVersion = 2,
    BaseAndBuild = 3,
    FullVersion = 4,
    FullVersionV2 = 5,
    DriverDate = 6,
};

// Enum /Script/GPSettings.EGPUVendorHD (Form=2)
enum class EGPUVendorHD : uint8_t {
    Other = 0,
    Nvidia = 1,
    AMD = 2,
    Intel = 3,
};

// Enum /Script/GPSettings.EGraphicsQualityLevelHD (Form=2)
enum class EGraphicsQualityLevelHD : uint8_t {
    None = 0,
    INVALIDMEM = 1,
    INVALIDCPU = 2,
    INVALIDGPU = 3,
    BELOW = 4,
    LOW = 5,
    MID = 6,
    HIGH = 7,
    EPIC = 8,
    WILD = 9,
};

// Enum /Script/GPSettings.EHardwareTypeHD (Form=2)
enum class EHardwareTypeHD : uint8_t {
    None = 0,
    CPU = 1,
    GPU = 2,
    MEM = 3,
};

// Enum /Script/GPSettings.EMainFlowState (Form=2)
enum class EMainFlowState : uint8_t {
    Default = 0,
    Lobby = 1,
    Loading = 2,
    SafeHouse = 3,
    InGame = 4,
    LobbyBHD = 5,
};

// ScriptStruct /Script/GPSettings.CPUBenchmarkRowHD (Size=0x58, Align=0x8)
struct FCPUBenchmarkRowHD : public FDescRowBase {
    FString Brand; // 0x0010(0x0010)
    FString Model; // 0x0020(0x0010)
    EGraphicsQualityLevelHD RankValue; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    int32_t BenchmarkValue; // 0x0034(0x0004)
    int32_t SingleCoreScore; // 0x0038(0x0004)
    int32_t Platform; // 0x003C(0x0004)
    int32_t Cores; // 0x0040(0x0004)
    int32_t Threads; // 0x0044(0x0004)
    TArray<FString> OtherModels; // 0x0048(0x0010)
};

// ScriptStruct /Script/GPSettings.DeviceTempInfo (Size=0x10, Align=0x4)
struct FDeviceTempInfo {
    float CPUTemp; // 0x0000(0x0004)
    float MaxCPUTemp; // 0x0004(0x0004)
    float GPUTemp; // 0x0008(0x0004)
    float MaxGPUTemp; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPSettings.DisplayModeHD (Size=0x20, Align=0x8)
struct FDisplayModeHD {
    int32_t Width; // 0x0000(0x0004)
    int32_t Height; // 0x0004(0x0004)
    int32_t RefreshRate; // 0x0008(0x0004)
    int32_t AdapterID; // 0x000C(0x0004)
    FString MonitorID; // 0x0010(0x0010)
};

// ScriptStruct /Script/GPSettings.GPUBenchmarkRowHD (Size=0x68, Align=0x8)
struct FGPUBenchmarkRowHD : public FDescRowBase {
    FString Brand; // 0x0010(0x0010)
    FString Model; // 0x0020(0x0010)
    FString OfficialModel; // 0x0030(0x0010)
    EGraphicsQualityLevelHD RankValue; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    int32_t BenchmarkValue; // 0x0044(0x0004)
    int32_t VRam; // 0x0048(0x0004)
    int32_t Platform; // 0x004C(0x0004)
    bool bSupported; // 0x0050(0x0001)
    uint8_t Pad_01[0x7]; // 0x0051(0x0007)
    TArray<FString> OtherModels; // 0x0058(0x0010)
};

// ScriptStruct /Script/GPSettings.GPUDriverVersionHD (Size=0x10, Align=0x4)
struct FGPUDriverVersionHD {
    int32_t WDDM; // 0x0000(0x0004)
    int32_t DX; // 0x0004(0x0004)
    int32_t Base; // 0x0008(0x0004)
    int32_t Build; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPSettings.GPUDriverCompatibilityRowHD (Size=0x58, Align=0x8)
struct FGPUDriverCompatibilityRowHD : public FDescRowBase {
    EGPDriverCompatibilityConditionTypeHD ConditoinType; // 0x0010(0x0001)
    EGPUDriverSectionTypeHD SectionType; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    FGPUDriverVersionHD VersionValue; // 0x0014(0x0010)
    uint8_t Pad_01[0x4]; // 0x0024(0x0004)
    FString DriverDate; // 0x0028(0x0010)
    EGPDriverCompatibilityConditionOpHD ConditionOperator; // 0x0038(0x0001)
    uint8_t VendorType; // 0x0039(0x0001)
    uint8_t Pad_02[0x6]; // 0x003A(0x0006)
    TArray<FString> AdapterList; // 0x0040(0x0010)
    EGPDriverCompatibilityHandleMethod HandleMethod; // 0x0050(0x0001)
    bool bOnlyPrimaryGPU; // 0x0051(0x0001)
    uint8_t Pad_03[0x6]; // 0x0052(0x0006)
};

// ScriptStruct /Script/GPSettings.GraphicsQualityMappingRowHD (Size=0x30, Align=0x8)
struct FGraphicsQualityMappingRowHD : public FDescRowBase {
    FName SettingID; // 0x0010(0x0008)
    int32_t Below; // 0x0018(0x0004)
    int32_t Low; // 0x001C(0x0004)
    int32_t Mid; // 0x0020(0x0004)
    int32_t High; // 0x0024(0x0004)
    int32_t Epic; // 0x0028(0x0004)
    int32_t Wild; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPSettings.HardwareBenchmarkRowHD (Size=0x48, Align=0x8)
struct FHardwareBenchmarkRowHD : public FDescRowBase {
    EHardwareTypeHD Type; // 0x0010(0x0001)
    uint8_t Pad_00[0x7]; // 0x0011(0x0007)
    FString Brand; // 0x0018(0x0010)
    FString Model; // 0x0028(0x0010)
    EGraphicsQualityLevelHD RankValue; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    int32_t BenchmarkValue; // 0x003C(0x0004)
    int32_t Platform; // 0x0040(0x0004)
    uint8_t Pad_02[0x4]; // 0x0044(0x0004)
};

// ScriptStruct /Script/GPSettings.MemoryBenchmarkRowHD (Size=0x18, Align=0x8)
struct FMemoryBenchmarkRowHD : public FDescRowBase {
    int32_t GB; // 0x0010(0x0004)
    EGraphicsQualityLevelHD Level; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/GPSettings.MemoryDeviceInfo (Size=0x30, Align=0x8)
struct FMemoryDeviceInfo {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/GPSettings.MonitorInfoHD (Size=0x78, Align=0x8)
struct FMonitorInfoHD {
    FString MonitorID; // 0x0000(0x0010)
    FString MonitorName; // 0x0010(0x0010)
    bool bIsCurrent; // 0x0020(0x0001)
    uint8_t Pad_00[0x57]; // 0x0021(0x0057)
};

// ScriptStruct /Script/GPSettings.RamBenchmarkRowHD (Size=0x18, Align=0x8)
struct FRamBenchmarkRowHD : public FMemoryBenchmarkRowHD {
};

// ScriptStruct /Script/GPSettings.ResizableBarInfo (Size=0x2, Align=0x1)
struct FResizableBarInfo {
    bool bSupported; // 0x0000(0x0001)
    bool bEnabled; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPSettings.SystemInfoHD (Size=0x90, Align=0x8)
struct FSystemInfoHD {
    FString OperatingSystemName; // 0x0000(0x0010)
    int32_t Platform; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    FString CPUBrand; // 0x0018(0x0010)
    float CPUClockSpeed; // 0x0028(0x0004)
    int32_t CPUCores; // 0x002C(0x0004)
    int32_t CPUThreads; // 0x0030(0x0004)
    int32_t Ram; // 0x0034(0x0004)
    int32_t CurrentGPU; // 0x0038(0x0004)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    FString GPUBrand; // 0x0040(0x0010)
    FString GPUDeviceID; // 0x0050(0x0010)
    FString GPUSubSysID; // 0x0060(0x0010)
    FString GPURevision; // 0x0070(0x0010)
    EGPUVendorHD GPUVendor; // 0x0080(0x0001)
    uint8_t Pad_02[0x3]; // 0x0081(0x0003)
    int32_t VRam; // 0x0084(0x0004)
    bool bWithBattery; // 0x0088(0x0001)
    bool bIntegratedGPU; // 0x0089(0x0001)
    uint8_t Pad_03[0x6]; // 0x008A(0x0006)
};

// ScriptStruct /Script/GPSettings.VRamBenchmarkRowHD (Size=0x18, Align=0x8)
struct FVRamBenchmarkRowHD : public FMemoryBenchmarkRowHD {
};

} // namespace SDK
