#pragma once
// Package: /Script/PerfGear
#include "BasicTypes.hpp"
#include "PerfGear_structs.hpp"

namespace SDK {

class AActor;
class UBlueprintFunctionLibrary;
class UDataTable;
class UDeveloperSettings;
class UObject;
class UParticleSystemComponent;
class UWorldSubsystem;
struct FFXInstance;
struct FFakeQualityLevelSetting;
struct FGPMAndroidPadSizeConfig;
struct FGPMOpenHarmonyPadSizeConfig;
struct FLinearColor;
struct FPSClampSetting;
struct FQualityFpsSetting;
struct FSoftObjectPath;
enum class EBlackVarPriority : uint8_t;
enum class EFXQualityLevel : uint8_t;
enum class EFXVisibleState : uint8_t;
enum class ELowFpsOP : uint8_t;
enum class ELowFpsType : uint8_t;
enum class EPerfGearOSType : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class ERHIType : uint8_t;
enum class ESwitchStatus : uint8_t;

// Class /Script/PerfGear.DeviceFakeQualityConfig (Size=0xB0, Align=0x8, Flags=0x000000A6, StaticClass=0x12C98F98)
class UDeviceFakeQualityConfig : public UDeveloperSettings {
public:
    FFakeQualityLevelSetting Device0FakeQualityConfig; // 0x0038(0x0014)
    FFakeQualityLevelSetting Device1FakeQualityConfig; // 0x004C(0x0014)
    FFakeQualityLevelSetting Device2FakeQualityConfig; // 0x0060(0x0014)
    FFakeQualityLevelSetting Device3FakeQualityConfig; // 0x0074(0x0014)
    FFakeQualityLevelSetting Device4FakeQualityConfig; // 0x0088(0x0014)
    FFakeQualityLevelSetting Device5FakeQualityConfig; // 0x009C(0x0014)
};

// Class /Script/PerfGear.DeviceFakeQualityConfigOverSeas (Size=0xB0, Align=0x8, Flags=0x000000A6, StaticClass=0x129CF4D0)
class UDeviceFakeQualityConfigOverSeas : public UDeveloperSettings {
public:
    FFakeQualityLevelSetting Device0FakeQualityConfig; // 0x0038(0x0014)
    FFakeQualityLevelSetting Device1FakeQualityConfig; // 0x004C(0x0014)
    FFakeQualityLevelSetting Device2FakeQualityConfig; // 0x0060(0x0014)
    FFakeQualityLevelSetting Device3FakeQualityConfig; // 0x0074(0x0014)
    FFakeQualityLevelSetting Device4FakeQualityConfig; // 0x0088(0x0014)
    FFakeQualityLevelSetting Device5FakeQualityConfig; // 0x009C(0x0014)
};

// Class /Script/PerfGear.FXProxyActor (Size=0x4B8, Align=0x8, Flags=0x009000A4, StaticClass=0x9E4CDE8)
class AFXProxyActor : public AActor {
public:
    UDataTable* EffectTODData; // 0x0370(0x0008)
    TArray<int32_t> TODTypes; // 0x0378(0x0010)
    bool bNeedTick; // 0x0388(0x0001)
    uint8_t Pad_00[0x27]; // 0x0389(0x0027)
    TMap<EFXQualityLevel, FFXInstance> Templates; // 0x03B0(0x0050)
    TMap<EFXQualityLevel, FFXInstance> HDTemplates; // 0x0400(0x0050)
    bool bAutoActivate; // 0x0450(0x0001)
    uint8_t bPostUpdateTickGroup : 1; // 0x0451 (bit 0, mask 0x01)
    uint8_t Pad_01[0x2]; // 0x0452(0x0002)
    float CullingDistance; // 0x0454(0x0004)
    bool bLimitTickRate; // 0x0458(0x0001)
    EFXQualityLevel CurrentQualityLevel; // 0x0459(0x0001)
    bool bEnableDSActivatePSC; // 0x045A(0x0001)
    uint8_t Pad_02[0x1]; // 0x045B(0x0001)
    float DistanceForTranslucencySort; // 0x045C(0x0004)
    UParticleSystemComponent* PSC; // 0x0460(0x0008)
    FName AudioResourceId; // 0x0468(0x0008)
    bool bDSActivatePSC; // 0x0470(0x0001)
    uint8_t Pad_03[0x47]; // 0x0471(0x0047)

    void OnParticleSystemFinished(UParticleSystemComponent* FinishedComponent); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E6FAFC
    void OnParticleSystemLoaded(const FSoftObjectPath& FXPathRef); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12E6FB3C
    void OnRep_DSActivatePSC(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12E6FB7C
    void SetDSActivatePSC(bool bValue); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x12E6FBBC
    void SetFxProxyVisible(bool bVisible, EFXVisibleState State); // Flags=0x04020400, ParamsSize=0x2, Z_Construct=0x12E6FBFC
    void SetManagingSignificance(bool bManaged); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E6FC3C
    void SetParticleSystemColorParam(FName ParamName, FLinearColor Color); // Flags=0x0C820C00, ParamsSize=0x18, Z_Construct=0x12E6FC7C
    void SetParticleSystemFloatParam(FName ParamName, float Value); // Flags=0x0C020C00, ParamsSize=0xC, Z_Construct=0x12E6FCBC
    void SetTemplateTransSortPriority(int32_t sortLayer); // Flags=0x0C020C00, ParamsSize=0x4, Z_Construct=0x12E6FCFC
    void Test_SetDSActivatePSC_False(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6FD3C
    void Test_SetDSActivatePSC_True(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E6FD7C
    void UpdatePlatformAssetSign(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E6FDBC
};

// Class /Script/PerfGear.FXProxyActorManager (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D408)
class UFXProxyActorManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0xB8]; // 0x0030(0x00B8)

    void SetEffectTOD(int32_t TODID); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E6FE3C
};

// Class /Script/PerfGear.LowMemoryQualityManager (Size=0xE0, Align=0x8, Flags=0x001000A0, StaticClass=0x126FC9D8)
class ULowMemoryQualityManager : public UObject {
public:
    uint8_t Pad_00[0xB8]; // 0x0028(0x00B8)

    bool CanOpenLowMemoryMode(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E719FC
    void ExecuteAllLowMemoryConsoleCommand(bool isLowMemory); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E71A3C
    void ExecuteConsoleCommandOverride(FString ConsoleName, FString ConsoleValue); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12E71A7C
    bool FindConsoleValueLowMemoryOverride(FString ConsoleName, FString& InOutConsoleValue); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x12E71ABC
    ULowMemoryQualityManager* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E71AFC
    bool IsLowMemoryModeOpen(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E71B3C
    void SetLowMemoryMode(int32_t value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E71B7C
};

// Class /Script/PerfGear.PerfGearAndroidPadSizeConfig (Size=0x1E0, Align=0x8, Flags=0x000000A6, StaticClass=0x12C432C0)
class UPerfGearAndroidPadSizeConfig : public UDeveloperSettings {
public:
    FGPMAndroidPadSizeConfig SmallPadConfig; // 0x0038(0x008C)
    FGPMAndroidPadSizeConfig MidPadConfig; // 0x00C4(0x008C)
    FGPMAndroidPadSizeConfig BigPadConfig; // 0x0150(0x008C)
    uint8_t Pad_00[0x4]; // 0x01DC(0x0004)
};

// Class /Script/PerfGear.PerfGearFuncLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284D4DC)
class UPerfGearFuncLib : public UBlueprintFunctionLibrary {
public:

    UPerfGearPipeline* GetPerfGearInst(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E7163C
    FPSClampSetting MakeFPSClampSetting(EPerfGearQualityLevel InQualityLevel, EPerfGearQualityLevel InOriFpsLevel, EPerfGearQualityLevel InOverrideFpsLevel); // Flags=0x04022401, ParamsSize=0x6, Z_Construct=0x12E7167C
};

// Class /Script/PerfGear.PerfGearMode (Size=0x48, Align=0x8, Flags=0x000000A6, StaticClass=0x12C99050)
class UPerfGearMode : public UDeveloperSettings {
public:
    TArray<FString> ModeNames; // 0x0038(0x0010)
};

// Class /Script/PerfGear.PerfGearOpenHarmonyPadSizeConfig (Size=0x1E0, Align=0x8, Flags=0x000000A6, StaticClass=0x12C43374)
class UPerfGearOpenHarmonyPadSizeConfig : public UDeveloperSettings {
public:
    FGPMOpenHarmonyPadSizeConfig SmallPadConfig; // 0x0038(0x008C)
    FGPMOpenHarmonyPadSizeConfig MidPadConfig; // 0x00C4(0x008C)
    FGPMOpenHarmonyPadSizeConfig BigPadConfig; // 0x0150(0x008C)
    uint8_t Pad_00[0x4]; // 0x01DC(0x0004)
};

// Class /Script/PerfGear.PerfGearPipeline (Size=0x808, Align=0x8, Flags=0x009000A0, StaticClass=0x129F5214)
class UPerfGearPipeline : public UObject {
public:
    FMulticastInlineDelegate OnQualityChanged; // 0x0028(0x0010)
    FMulticastInlineDelegate OnFPSChanged; // 0x0038(0x0010)
    FMulticastInlineDelegate OnQualityApplied; // 0x0048(0x0010)
    FMulticastInlineDelegate OnDeviceLevelSet; // 0x0058(0x0010)
    uint8_t Pad_00[0x7A0]; // 0x0068(0x07A0)

    void AddBlackVarListAllLevel(FString InParamName, FString ConsoleValue, const EBlackVarPriority& Priority, const TArray<FString>& InModeArray); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x12E7053C
    void AddBlackVarListSubLevel(FString InParamName, const TMap<EPerfGearQualityLevel, FString>& LevelValues, const EBlackVarPriority& Priority, const TArray<FString>& InModeArray); // Flags=0x04420401, ParamsSize=0x78, Z_Construct=0x12E7057C
    void AddForceUpdateConsoleName(FString& ConsoleName); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E705BC
    void Apply(bool bSlient, bool bFPSOnly, bool bForceQualityLevel); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x12E705FC
    void ChangeFpsOp(ELowFpsType FpsType, ELowFpsOP FpsOP); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E7063C
    void ClearCurMapName(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7067C
    UPerfGearPipeline* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E706BC
    FString GetAndroidVersoin(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E706FC
    EPerfGearQualityLevel GetCurApplyQuality(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7073C
    EPerfGearQualityLevel GetCurFPSLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7077C
    EPerfGearQualityLevel GetCurGroupQualityLevel(FString GroupName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E707BC
    FString GetCurMode(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E707FC
    EPerfGearQualityLevel GetCurQualityLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7083C
    int32_t GetCurrentRefreshRate(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7087C
    int32_t GetDebugApplyQuality(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E708BC
    int32_t GetDeviceLevel(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E708FC
    FString GetDeviceName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E7093C
    EPerfGearQualityLevel GetDeviceRecommendFPSLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7097C
    EPerfGearQualityLevel GetDeviceRecommendQualityLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E709BC
    TArray<EPerfGearQualityLevel> GetDeviceUnSupportFPSLevel(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E709FC
    TArray<int32_t> GetDeviceUnSupportMaterialQualityLevel(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70A3C
    TArray<EPerfGearQualityLevel> GetDeviceUnSupportQualityLevel(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70A7C
    FString GetDriverVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70ABC
    EPerfGearQualityLevel GetFPSLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E70AFC
    int32_t GetGLMaxPixelUniformComponents(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70B3C
    int32_t GetGLMaxVertexUniformComponents(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70B7C
    FString GetGLVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70BBC
    int32_t GetGMCurQualityLevel(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70BFC
    FString GetGPUBrand(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70C3C
    bool GetIsDeviceCheck(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E70C7C
    int32_t GetLobbyClampedLevel(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70CBC
    float GetLowMemoryThresholdMB(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70CFC
    int32_t GetMaterialQualityByDeviceLevel(int32_t InDeviceLevel); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E70D3C
    EPerfGearQualityLevel GetMaxFPSLevelByQulaity(EPerfGearQualityLevel QualityLevel); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E70D7C
    EPerfGearQualityLevel GetMaxQualityLevelByFPS(EPerfGearQualityLevel FPSLevel); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E70DBC
    int32_t GetMaxSupportRefreshRate(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70DFC
    int32_t GetMemoryTotal(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70E3C
    int32_t GetMemoryType(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70E7C
    int32_t GetOSMajorVersion(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E70F7C
    EPerfGearOSType GetOSType(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E70FBC
    FString GetOSVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70FFC
    FString GetOpenHarmonyVersoin(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E70EBC
    EPerfGearQualityLevel GetOriFpsLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E70EFC
    EPerfGearQualityLevel GetOriQualityLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E70F3C
    EPerfGearQualityLevel GetParticleQualityLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7103C
    FString GetPlatformName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E7107C
    EPerfGearQualityLevel GetQualityLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E710BC
    int32_t GetRHIInfo(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E710FC
    ERHIType GetRHIType(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E7113C
    EPerfGearQualityLevel GetScreenEffectQualityLevel(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E7117C
    EPerfGearQualityLevel GetSwitchMinLevel(FString InParamName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E711BC
    ESwitchStatus GetSwitchStatus(FString InParamName, FString InMode); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x12E711FC
    int64_t GetTotalPhysical(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E7123C
    FString GetVulkanVersion(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E7127C
    bool IsParamInBlackList(FString InParamName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E712BC
    bool IsSwitchEnable(FString InParamName, const EPerfGearQualityLevel& InLevel); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E712FC
    void MarkForceReloadMaterials(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x9E651C8
    FString PerfQualityToString(const EPerfGearQualityLevel& InLevel); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E7133C
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E7137C
    void SetCurMapName(const FName& InMapName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12E713BC
    bool SetCurMode(FString InMode); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E713FC
    void SetDeviceLevel(int32_t APMDeviceLevel); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7143C
    void SetDeviceLevelHD(int32_t InLevel); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E7147C
    void SetFPSLevel(const EPerfGearQualityLevel& InLevel); // Flags=0x04420401, ParamsSize=0x1, Z_Construct=0x12E714BC
    void SetMPOverrideSetting(TArray<FPSClampSetting>& ClampSettings); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12E714FC
    void SetQualityAndFPSLevel(const EPerfGearQualityLevel& InQualityLevel, const EPerfGearQualityLevel& InFpsLevel); // Flags=0x04420401, ParamsSize=0x2, Z_Construct=0x12E7153C
    void SetQualityLevel(const EPerfGearQualityLevel& InLevel); // Flags=0x04420401, ParamsSize=0x1, Z_Construct=0x12E7157C
    void SetRecommendLevel(const EPerfGearQualityLevel& InQualityLevel, const EPerfGearQualityLevel& InFPSLevel); // Flags=0x04420401, ParamsSize=0x2, Z_Construct=0x12E715BC
    void SetSwitchStatus(FString InParamName, FString InMode, const ESwitchStatus& InStatus); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E715FC
};

// Class /Script/PerfGear.PerfGearPlatformConfig (Size=0x78, Align=0x8, Flags=0x000000A6, StaticClass=0x12C99108)
class UPerfGearPlatformConfig : public UDeveloperSettings {
public:
    TArray<FQualityFpsSetting> AndroidSettings; // 0x0038(0x0010)
    TArray<FQualityFpsSetting> OpenHarmonySettings; // 0x0048(0x0010)
    TArray<FQualityFpsSetting> IOSSettings; // 0x0058(0x0010)
    TArray<FQualityFpsSetting> PCSettings; // 0x0068(0x0010)
};

// Class /Script/PerfGear.PerfGearPlatformConfigOverSeas (Size=0x78, Align=0x8, Flags=0x000000A6, StaticClass=0x12785934)
class UPerfGearPlatformConfigOverSeas : public UDeveloperSettings {
public:
    TArray<FQualityFpsSetting> AndroidSettings; // 0x0038(0x0010)
    TArray<FQualityFpsSetting> OpenHarmonySettings; // 0x0048(0x0010)
    TArray<FQualityFpsSetting> IOSSettings; // 0x0058(0x0010)
    TArray<FQualityFpsSetting> PCSettings; // 0x0068(0x0010)
};

// Class /Script/PerfGear.PerfGearQualityFPSManager (Size=0x1E8, Align=0x8, Flags=0x001000A0, StaticClass=0x12786950)
class UPerfGearQualityFPSManager : public UObject {
public:
    uint8_t Pad_00[0x1C0]; // 0x0028(0x01C0)
};

} // namespace SDK
