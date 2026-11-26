#pragma once
// Package: /Script/PerfGear
#include "BasicTypes.hpp"

namespace SDK {

class UParticleSystem;
struct FParticleSysParam;
struct FTableRowBase;
enum class EPSCPoolMethod : uint8_t;
enum class ParticleSystemLODMethod : uint8_t;

// Enum /Script/PerfGear.EAndroidPadSizeType (Form=2)
enum class EAndroidPadSizeType : uint8_t {
    PADSIZE_SMALL = 0,
    PADSIZE_MID = 1,
    PADSIZE_BIG = 2,
};

// Enum /Script/PerfGear.EBlackVarPriority (Form=2)
enum class EBlackVarPriority : uint8_t {
    EBLACK_HIGHEST = 0,
    EBLACK_UNDER_SWITCH = 1,
};

// Enum /Script/PerfGear.EBlackVarType (Form=2)
enum class EBlackVarType : uint8_t {
    EBV_ALLLEVEL = 0,
    EBV_SUBLEVEL = 1,
};

// Enum /Script/PerfGear.EDeviceMemoryType (Form=2)
enum class EDeviceMemoryType : uint8_t {
    MEMORY_NORMAL = 0,
    MEMORY_LOW = 1,
    MEMORY_VERYLOW = 2,
    MEMORY_UNKNOWN = 3,
};

// Enum /Script/PerfGear.EFXQualityLevel (Form=2)
enum class EFXQualityLevel : uint8_t {
    None = 0,
    Low = 1,
    Middle = 2,
    High = 3,
    Num = 4,
};

// Enum /Script/PerfGear.EFXVisibleState (Form=2)
enum class EFXVisibleState : uint8_t {
    Override = 0,
    TOD = 1,
    DES = 2,
    Light = 3,
    Dynamic = 4,
    Significance = 5,
    TsunamiWave = 6,
    Num = 7,
};

// Enum /Script/PerfGear.ELowFpsOP (Form=2)
enum class ELowFpsOP : uint8_t {
    EHighToLow = 0,
    ELowToHigh = 1,
};

// Enum /Script/PerfGear.ELowFpsType (Form=2)
enum class ELowFpsType : uint8_t {
    EUI = 0,
    ECUTSCENE = 1,
    EIMPENDINGDEATH = 2,
    EDEATH = 3,
    ERedeploy = 4,
    ESetting = 5,
    EVideoMedia = 6,
};

// Enum /Script/PerfGear.ELowMemoryFeatureExecuteFlag (Form=2)
enum class ELowMemoryFeatureExecuteFlag : uint8_t {
    OVERRIDE = 0,
    NEW = 1,
};

// Enum /Script/PerfGear.EModeSwitchType (Form=2)
enum class EModeSwitchType : uint8_t {
    ESwitchOffCustom = 0,
    ESwitchOverride = 1,
};

// Enum /Script/PerfGear.EOpenHarmonyPadSizeType (Form=2)
enum class EOpenHarmonyPadSizeType : uint8_t {
    PADSIZE_SMALL = 0,
    PADSIZE_MID = 1,
    PADSIZE_BIG = 2,
};

// Enum /Script/PerfGear.EPerfGearCompareType (Form=2)
enum class EPerfGearCompareType : uint8_t {
    EQUAL = 0,
    NOT_EQUAL = 1,
    LESS = 2,
    GREATER = 3,
    LESS_OR_EQUALTO = 4,
    GREATER_OR_EQUALTO = 5,
};

// Enum /Script/PerfGear.EPerfGearInternalLevel (Form=2)
enum class EPerfGearInternalLevel : uint8_t {
    ELevel1 = 0,
    ELevel2 = 1,
    ELevel3 = 2,
    ELevel4 = 3,
    ELevel5 = 4,
    ELevel6 = 5,
    ELevel_TotalNum = 6,
    ELevelCustom90 = 7,
    ELevelCustom120 = 8,
    ELevelCustom144 = 9,
    ELevelCustom165 = 10,
    ELevelCustom185 = 11,
    ELevel_CustomTotal = 12,
};

// Enum /Script/PerfGear.EPerfGearLogicType (Form=2)
enum class EPerfGearLogicType : uint8_t {
    LOGICTYPE_OR = 0,
    LOGICTYPE_AND = 1,
};

// Enum /Script/PerfGear.EPerfGearOSType (Form=2)
enum class EPerfGearOSType : uint8_t {
    DontCare = 0,
    iOS = 1,
    Android = 2,
    OpenHarmony = 3,
    Switch = 4,
    Windows = 128,
    Linux = 129,
    MacOS = 130,
    XBox = 192,
    PlayStation = 193,
    WebOS = 194,
    Unknown = 255,
};

// Enum /Script/PerfGear.EPerfGearQualityLevel (Form=2)
enum class EPerfGearQualityLevel : uint8_t {
    EQuality_VeryLow = 0,
    EQuality_Low = 1,
    EQuality_Medium = 2,
    EQuality_High = 3,
    EQuality_VeryHigh = 4,
    EQuality_TotalNum = 5,
    EQuality_Custom90 = 6,
    EQuality_Custom120 = 7,
    EQuality_Custom144 = 8,
    EQuality_CustomQuality1 = 9,
    EQuality_Custom165 = 10,
    EQuality_Custom185 = 11,
    EQuality_CustomTotal = 12,
};

// Enum /Script/PerfGear.EPerfGearRHIType (Form=2)
enum class EPerfGearRHIType : uint8_t {
    Unknow = 0,
    Metal = 3,
    Vulkan = 4,
    OpenGLES = 5,
};

// Enum /Script/PerfGear.EQaulityFpsStatus (Form=2)
enum class EQaulityFpsStatus : uint8_t {
    ENABLE = 0,
    DISABLE = 1,
    UNSUPPORT = 2,
};

// Enum /Script/PerfGear.ERHIType (Form=2)
enum class ERHIType : uint8_t {
    Unknown = 0,
    D3D11 = 1,
    D3D12 = 2,
    Metal = 3,
    Vulkan = 4,
    OpenGLES = 5,
};

// Enum /Script/PerfGear.ESwitchStatus (Form=2)
enum class ESwitchStatus : uint8_t {
    ESwitchStatus_OFF = 0,
    ESwitchStatus_ON = 1,
};

// ScriptStruct /Script/PerfGear.PerfGearFeatureData (Size=0xC0, Align=0x8)
struct FPerfGearFeatureData {
    int32_t DefaultQualityLevel; // 0x0000(0x0004)
    int32_t DefaultFPSLevel; // 0x0004(0x0004)
    int32_t MaxQualityLevel; // 0x0008(0x0004)
    int32_t SuperQualityFPS; // 0x000C(0x0004)
    int32_t QualityVeryHighFPS; // 0x0010(0x0004)
    int32_t QualityHighFPS; // 0x0014(0x0004)
    int32_t QualityMediumFPS; // 0x0018(0x0004)
    int32_t QualityLowFPS; // 0x001C(0x0004)
    int32_t QualityVeryLowFPS; // 0x0020(0x0004)
    int32_t MSAACount; // 0x0024(0x0004)
    int32_t BackBufferResoution; // 0x0028(0x0004)
    int32_t QualitySuperResolution; // 0x002C(0x0004)
    int32_t QualityVeryHighResolution; // 0x0030(0x0004)
    int32_t QualityHighResolution; // 0x0034(0x0004)
    int32_t QualityMediumResolution; // 0x0038(0x0004)
    int32_t QualityLowResolution; // 0x003C(0x0004)
    int32_t QualityVeryLowResolution; // 0x0040(0x0004)
    int32_t QualitySuperFSR; // 0x0044(0x0004)
    int32_t QualityVeryHighFSR; // 0x0048(0x0004)
    int32_t QualityHighFSR; // 0x004C(0x0004)
    int32_t QualityMediumpFSR; // 0x0050(0x0004)
    int32_t QualityLowFSR; // 0x0054(0x0004)
    int32_t QualityVeryLowFSR; // 0x0058(0x0004)
    int32_t VRSDrawcall; // 0x005C(0x0004)
    int32_t VRSMask; // 0x0060(0x0004)
    int32_t VRRM; // 0x0064(0x0004)
    int32_t LowMemoryDeviceType; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    TMap<FString, FString> DeviceConsoleList; // 0x0070(0x0050)
};

// ScriptStruct /Script/PerfGear.AndroidGPUFeatureStructure (Size=0x108, Align=0x8)
struct FAndroidGPUFeatureStructure : public FTableRowBase {
    FString GPUName; // 0x0008(0x0010)
    FString VendorName; // 0x0018(0x0010)
    FString DeviceName; // 0x0028(0x0010)
    FString AndroidVersionName; // 0x0038(0x0010)
    FPerfGearFeatureData FeatureData; // 0x0048(0x00C0)
};

// ScriptStruct /Script/PerfGear.AndroidPadResolutionConfig (Size=0x1C, Align=0x4)
struct FAndroidPadResolutionConfig {
    int32_t BackBuffer; // 0x0000(0x0004)
    int32_t UltraLowResolution; // 0x0004(0x0004)
    int32_t LowResolution; // 0x0008(0x0004)
    int32_t MidResolution; // 0x000C(0x0004)
    int32_t HighResolution; // 0x0010(0x0004)
    int32_t UltraHighResolution; // 0x0014(0x0004)
    int32_t SuperResolution; // 0x0018(0x0004)
};

// ScriptStruct /Script/PerfGear.PerfGearConsoleItem (Size=0x80, Align=0x8)
struct FPerfGearConsoleItem {
    FString ConsoleItemName; // 0x0000(0x0010)
    FString UltraLowValue; // 0x0010(0x0010)
    FString LowValue; // 0x0020(0x0010)
    FString MidValue; // 0x0030(0x0010)
    FString HighValue; // 0x0040(0x0010)
    FString UltraHighValue; // 0x0050(0x0010)
    FString SuperValue; // 0x0060(0x0010)
    TArray<FString> ModeNames; // 0x0070(0x0010)
};

// ScriptStruct /Script/PerfGear.PerfGearConsoleCommand (Size=0x20, Align=0x8)
struct FPerfGearConsoleCommand {
    FString ConsoleName; // 0x0000(0x0010)
    FString ConsoleValue; // 0x0010(0x0010)
};

// ScriptStruct /Script/PerfGear.PerfGearVersion (Size=0xC, Align=0x4)
struct FPerfGearVersion {
    int32_t MajorVersion; // 0x0000(0x0004)
    int32_t MinorVersion; // 0x0004(0x0004)
    int32_t PatchVersion; // 0x0008(0x0004)
};

// ScriptStruct /Script/PerfGear.PerfGearCompareVersion (Size=0x10, Align=0x4)
struct FPerfGearCompareVersion {
    EPerfGearLogicType LogcType; // 0x0000(0x0001)
    EPerfGearCompareType CompareType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FPerfGearVersion Version; // 0x0004(0x000C)
};

// ScriptStruct /Script/PerfGear.PerfGearCompareMemory (Size=0x8, Align=0x4)
struct FPerfGearCompareMemory {
    EPerfGearLogicType LogcType; // 0x0000(0x0001)
    EPerfGearCompareType CompareType; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    int32_t MemoryInGB; // 0x0004(0x0004)
};

// ScriptStruct /Script/PerfGear.AndroidPerfGearBlackListStructure (Size=0x80, Align=0x8)
struct FAndroidPerfGearBlackListStructure : public FTableRowBase {
    FString GPUName; // 0x0008(0x0010)
    FString DeviceName; // 0x0018(0x0010)
    EPerfGearRHIType RHIType; // 0x0028(0x0001)
    EPerfGearOSType OSType; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    TArray<FPerfGearCompareVersion> CompareVersions; // 0x0030(0x0010)
    TArray<FPerfGearCompareMemory> CompareMemory; // 0x0040(0x0010)
    TArray<FPerfGearCompareVersion> CompareDriverVersions; // 0x0050(0x0010)
    TArray<FPerfGearConsoleCommand> ConsoleList; // 0x0060(0x0010)
    TArray<FPerfGearConsoleItem> PerfgearConsoleItems; // 0x0070(0x0010)
};

// ScriptStruct /Script/PerfGear.DeviceFeatureItem (Size=0x70, Align=0x8)
struct FDeviceFeatureItem {
    FString ConsoleName; // 0x0000(0x0010)
    FString UltraLowValue; // 0x0010(0x0010)
    FString LowValue; // 0x0020(0x0010)
    FString MediumValue; // 0x0030(0x0010)
    FString HighValue; // 0x0040(0x0010)
    FString VeryHighValue; // 0x0050(0x0010)
    FString SuperValue; // 0x0060(0x0010)
};

// ScriptStruct /Script/PerfGear.DeviceLevelFeatureStruct (Size=0x88, Align=0x8)
struct FDeviceLevelFeatureStruct {
    int32_t BackBufferResolution; // 0x0000(0x0004)
    int32_t MinLobbyQualityLevel; // 0x0004(0x0004)
    FDeviceFeatureItem SceneColorResolutionItem; // 0x0008(0x0070)
    TArray<FDeviceFeatureItem> FeatureItems; // 0x0078(0x0010)
};

// ScriptStruct /Script/PerfGear.EffectTODDataRow (Size=0x30, Align=0x8)
struct FEffectTODDataRow : public FTableRowBase {
    FString WeatherDesc; // 0x0008(0x0010)
    int32_t WeatherType; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TArray<int32_t> TODIDs; // 0x0020(0x0010)
};

// ScriptStruct /Script/PerfGear.FXInstanceParams (Size=0x20, Align=0x8)
struct FFXInstanceParams {
    TArray<FParticleSysParam> ParticleParams; // 0x0000(0x0010)
    EPSCPoolMethod PoolingMethod; // 0x0010(0x0001)
    bool bOverrideLod; // 0x0011(0x0001)
    uint8_t Pad_00[0x2]; // 0x0012(0x0002)
    int32_t TranslucencySortPriority; // 0x0014(0x0004)
    TEnumAsByte<ParticleSystemLODMethod> LODMethod; // 0x0018(0x0001)
    uint8_t Pad_01[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/PerfGear.FXInstance (Size=0x48, Align=0x8)
struct FFXInstance {
    TSoftObjectPtr<UParticleSystem> Template; // 0x0000(0x0028)
    FFXInstanceParams InstanceParams; // 0x0028(0x0020)
};

// ScriptStruct /Script/PerfGear.FakeQualityLevelSetting (Size=0x14, Align=0x4)
struct FFakeQualityLevelSetting {
    int32_t FakeQualityUlturalLow; // 0x0000(0x0004)
    int32_t FakeQualityVeryLow; // 0x0004(0x0004)
    int32_t FakeQualityMedium; // 0x0008(0x0004)
    int32_t FakeQualityHigh; // 0x000C(0x0004)
    int32_t FakeQualityVeryHigh; // 0x0010(0x0004)
};

// ScriptStruct /Script/PerfGear.FpsConfig (Size=0xA, Align=0x1)
struct FFpsConfig {
    EQaulityFpsStatus VeryLow; // 0x0000(0x0001)
    EQaulityFpsStatus Low; // 0x0001(0x0001)
    EQaulityFpsStatus Mid; // 0x0002(0x0001)
    EQaulityFpsStatus High; // 0x0003(0x0001)
    EQaulityFpsStatus VeryHigh; // 0x0004(0x0001)
    EQaulityFpsStatus Status90; // 0x0005(0x0001)
    EQaulityFpsStatus Status120; // 0x0006(0x0001)
    EQaulityFpsStatus Status144; // 0x0007(0x0001)
    EQaulityFpsStatus Status165; // 0x0008(0x0001)
    EQaulityFpsStatus Status185; // 0x0009(0x0001)
};

// ScriptStruct /Script/PerfGear.GPMAndroidPadSizeConfig (Size=0x8C, Align=0x4)
struct FGPMAndroidPadSizeConfig {
    FAndroidPadResolutionConfig Level1Config; // 0x0000(0x001C)
    FAndroidPadResolutionConfig Level2Config; // 0x001C(0x001C)
    FAndroidPadResolutionConfig Level3Config; // 0x0038(0x001C)
    FAndroidPadResolutionConfig Level4Config; // 0x0054(0x001C)
    FAndroidPadResolutionConfig Level5Config; // 0x0070(0x001C)
};

// ScriptStruct /Script/PerfGear.OpenHarmonyPadResolutionConfig (Size=0x1C, Align=0x4)
struct FOpenHarmonyPadResolutionConfig {
    int32_t BackBuffer; // 0x0000(0x0004)
    int32_t UltraLowResolution; // 0x0004(0x0004)
    int32_t LowResolution; // 0x0008(0x0004)
    int32_t MidResolution; // 0x000C(0x0004)
    int32_t HighResolution; // 0x0010(0x0004)
    int32_t UltraHighResolution; // 0x0014(0x0004)
    int32_t SuperResolution; // 0x0018(0x0004)
};

// ScriptStruct /Script/PerfGear.GPMOpenHarmonyPadSizeConfig (Size=0x8C, Align=0x4)
struct FGPMOpenHarmonyPadSizeConfig {
    FOpenHarmonyPadResolutionConfig Level1Config; // 0x0000(0x001C)
    FOpenHarmonyPadResolutionConfig Level2Config; // 0x001C(0x001C)
    FOpenHarmonyPadResolutionConfig Level3Config; // 0x0038(0x001C)
    FOpenHarmonyPadResolutionConfig Level4Config; // 0x0054(0x001C)
    FOpenHarmonyPadResolutionConfig Level5Config; // 0x0070(0x001C)
};

// ScriptStruct /Script/PerfGear.IOSPerfGearBlackListStructure (Size=0x58, Align=0x8)
struct FIOSPerfGearBlackListStructure : public FTableRowBase {
    FString DeviceName; // 0x0008(0x0010)
    TArray<FPerfGearCompareVersion> CompareVersions; // 0x0018(0x0010)
    TArray<FPerfGearCompareMemory> CompareMemory; // 0x0028(0x0010)
    TArray<FPerfGearConsoleCommand> ConsoleList; // 0x0038(0x0010)
    TArray<FPerfGearConsoleItem> PerfgearConsoleItems; // 0x0048(0x0010)
};

// ScriptStruct /Script/PerfGear.LowMemoryFeatureRow (Size=0x40, Align=0x8)
struct FLowMemoryFeatureRow : public FTableRowBase {
    FString ConsoleName; // 0x0008(0x0010)
    FString LowValue; // 0x0018(0x0010)
    FString NormalValue; // 0x0028(0x0010)
    ELowMemoryFeatureExecuteFlag ExecuteFlag; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
};

// ScriptStruct /Script/PerfGear.ModeSwitchItem (Size=0x30, Align=0x8)
struct FModeSwitchItem {
    EModeSwitchType SwitchType; // 0x0000(0x0001)
    ESwitchStatus DefaultSwitchStatus; // 0x0001(0x0001)
    uint8_t Pad_00[0x6]; // 0x0002(0x0006)
    FString DefaultOffSwitchValue; // 0x0008(0x0010)
    TArray<FString> CustomValue; // 0x0018(0x0010)
    uint8_t Pad_01[0x8]; // 0x0028(0x0008)
};

// ScriptStruct /Script/PerfGear.OpenHarmonyGPUFeatureStructure (Size=0x108, Align=0x8)
struct FOpenHarmonyGPUFeatureStructure : public FTableRowBase {
    FString GPUName; // 0x0008(0x0010)
    FString VendorName; // 0x0018(0x0010)
    FString DeviceName; // 0x0028(0x0010)
    FString OpenHarmonyVersionName; // 0x0038(0x0010)
    FPerfGearFeatureData FeatureData; // 0x0048(0x00C0)
};

// ScriptStruct /Script/PerfGear.OpenHarmonyPerfGearBlackListStructure (Size=0x80, Align=0x8)
struct FOpenHarmonyPerfGearBlackListStructure : public FTableRowBase {
    FString GPUName; // 0x0008(0x0010)
    FString DeviceName; // 0x0018(0x0010)
    EPerfGearRHIType RHIType; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TArray<FPerfGearCompareVersion> CompareVersions; // 0x0030(0x0010)
    TArray<FPerfGearCompareMemory> CompareMemory; // 0x0040(0x0010)
    TArray<FPerfGearCompareVersion> CompareDriverVersions; // 0x0050(0x0010)
    TArray<FPerfGearConsoleCommand> ConsoleList; // 0x0060(0x0010)
    TArray<FPerfGearConsoleItem> PerfgearConsoleItems; // 0x0070(0x0010)
};

// ScriptStruct /Script/PerfGear.PGPlatformInfoMsg (Size=0x70, Align=0x8)
struct FPGPlatformInfoMsg {
    FString EngineVer; // 0x0000(0x0010)
    FString GameVer; // 0x0010(0x0010)
    FString OsMajorVer; // 0x0020(0x0010)
    FString OsSubVer; // 0x0030(0x0010)
    FString CPUBrand; // 0x0040(0x0010)
    FString GPUBrand; // 0x0050(0x0010)
    uint32_t MemoryTotal; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
    uint64_t TotalPhysical; // 0x0068(0x0008)
};

// ScriptStruct /Script/PerfGear.PSClampSetting (Size=0x3, Align=0x1)
struct FPSClampSetting {
    EPerfGearQualityLevel QualityLevel; // 0x0000(0x0001)
    EPerfGearQualityLevel OriFPSLevel; // 0x0001(0x0001)
    EPerfGearQualityLevel OverrideFPSLevel; // 0x0002(0x0001)
};

// ScriptStruct /Script/PerfGear.PerfGearAndroidDeviceFeatureStructure (Size=0xF8, Align=0x8)
struct FPerfGearAndroidDeviceFeatureStructure : public FTableRowBase {
    FString DeviceName; // 0x0008(0x0010)
    FString VendorName; // 0x0018(0x0010)
    FString AndroidVersion; // 0x0028(0x0010)
    FPerfGearFeatureData FeatureData; // 0x0038(0x00C0)
};

// ScriptStruct /Script/PerfGear.PerfGearDefaultQualityAndFPS (Size=0x2, Align=0x1)
struct FPerfGearDefaultQualityAndFPS {
    EPerfGearQualityLevel DefaultQualityLevel; // 0x0000(0x0001)
    EPerfGearQualityLevel DefaultFPSLevel; // 0x0001(0x0001)
};

// ScriptStruct /Script/PerfGear.PerfGearDefaultQualityAndFPSStructure (Size=0x30, Align=0x8)
struct FPerfGearDefaultQualityAndFPSStructure : public FTableRowBase {
    FPerfGearDefaultQualityAndFPS DefaultQualityAndFPS; // 0x0008(0x0002)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
    TArray<FString> DeviceNames; // 0x0010(0x0010)
    TArray<FString> GPUNames; // 0x0020(0x0010)
};

// ScriptStruct /Script/PerfGear.PerfGearDeviceLevelFeature (Size=0x98, Align=0x8)
struct FPerfGearDeviceLevelFeature : public FTableRowBase {
    int32_t DeviceLevel; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    FDeviceLevelFeatureStruct DeviceLevelFeature; // 0x0010(0x0088)
};

// ScriptStruct /Script/PerfGear.PerfGearExternalMapWithGroup (Size=0x30, Align=0x8)
struct FPerfGearExternalMapWithGroup {
    FString ParamGroup; // 0x0000(0x0010)
    FString ConsoleName; // 0x0010(0x0010)
    FString Value; // 0x0020(0x0010)
};

// ScriptStruct /Script/PerfGear.PerfGearExternalStructure (Size=0x80, Align=0x8)
struct FPerfGearExternalStructure : public FTableRowBase {
    int32_t ExternalLevel; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TMap<FString, FString> ExternalMaps; // 0x0010(0x0050)
    TArray<FPerfGearExternalMapWithGroup> ExternalMapsWithGroup; // 0x0060(0x0010)
    FString Help; // 0x0070(0x0010)
};

// ScriptStruct /Script/PerfGear.PerfGearIOSDeviceFeatureStructure (Size=0xE8, Align=0x8)
struct FPerfGearIOSDeviceFeatureStructure : public FTableRowBase {
    FString DeviceName; // 0x0008(0x0010)
    FString IOSVersion; // 0x0018(0x0010)
    FPerfGearFeatureData FeatureData; // 0x0028(0x00C0)
};

// ScriptStruct /Script/PerfGear.PerfGearMemoryFeatureRow (Size=0x20, Align=0x8)
struct FPerfGearMemoryFeatureRow : public FTableRowBase {
    EDeviceMemoryType MemoryType; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    int32_t MaxQualityLevel; // 0x000C(0x0004)
    TArray<FDeviceFeatureItem> MemoryFeatureItems; // 0x0010(0x0010)
};

// ScriptStruct /Script/PerfGear.PerfGearOpenHarmonyDeviceFeatureStructure (Size=0xF8, Align=0x8)
struct FPerfGearOpenHarmonyDeviceFeatureStructure : public FTableRowBase {
    FString DeviceName; // 0x0008(0x0010)
    FString VendorName; // 0x0018(0x0010)
    FString OpenHarmonyVersion; // 0x0028(0x0010)
    FPerfGearFeatureData FeatureData; // 0x0038(0x00C0)
};

// ScriptStruct /Script/PerfGear.PerfGearStructure (Size=0x150, Align=0x8)
struct FPerfGearStructure : public FTableRowBase {
    FString ParamGroup; // 0x0008(0x0010)
    FString ConsoleName; // 0x0018(0x0010)
    FString Level1; // 0x0028(0x0010)
    FString Level2; // 0x0038(0x0010)
    FString Level3; // 0x0048(0x0010)
    FString Level4; // 0x0058(0x0010)
    FString Level5; // 0x0068(0x0010)
    FString Level6; // 0x0078(0x0010)
    bool bEditOnly; // 0x0088(0x0001)
    bool bPIEOnly; // 0x0089(0x0001)
    bool bRuntimeOnly; // 0x008A(0x0001)
    uint8_t Pad_00[0x1]; // 0x008B(0x0001)
    int32_t Priority; // 0x008C(0x0004)
    EPerfGearQualityLevel MinLevel; // 0x0090(0x0001)
    uint8_t Pad_01[0x7]; // 0x0091(0x0007)
    TMap<FString, FModeSwitchItem> SwitchMap; // 0x0098(0x0050)
    TMap<FString, FModeSwitchItem> MapSwitchMap; // 0x00E8(0x0050)
    bool bLobbyClampExempt; // 0x0138(0x0001)
    uint8_t Pad_02[0x7]; // 0x0139(0x0007)
    FString Help; // 0x0140(0x0010)
};

// ScriptStruct /Script/PerfGear.QualityFpsSetting (Size=0x36, Align=0x1)
struct FQualityFpsSetting {
    FFpsConfig QualityVeryLow; // 0x0000(0x000A)
    FFpsConfig QualityLow; // 0x000A(0x000A)
    FFpsConfig QualityMid; // 0x0014(0x000A)
    FFpsConfig QualityHigh; // 0x001E(0x000A)
    FFpsConfig QualityVeryHigh; // 0x0028(0x000A)
    EPerfGearQualityLevel DefaultQualityLevel; // 0x0032(0x0001)
    EPerfGearQualityLevel DefaultFPSLevel; // 0x0033(0x0001)
    EPerfGearQualityLevel InnerTestQualityLevel; // 0x0034(0x0001)
    EPerfGearQualityLevel InnerTestFPSLevel; // 0x0035(0x0001)
};

} // namespace SDK
