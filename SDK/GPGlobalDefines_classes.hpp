#pragma once
// Package: /Script/GPGlobalDefines
#include "BasicTypes.hpp"
#include "GPGlobalDefines_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class APlayerController;
class ATriggerBox;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UCurveFloat;
class UDataTable;
class UDataTableSystemManagerBase;
class UDeveloperSettings;
class UEngineSubsystem;
class UGameInstance;
class UGameInstanceSubsystem;
class UGameStatsOnFetchBaseSystem;
class UInterface;
class UObject;
class USplineComponent;
class UWorld;
class UWorldSubsystem;
struct FAdapterInfoHD;
struct FAxisSensitivitySettingHD;
struct FBox;
struct FCacheObjectInfo;
struct FColor;
struct FDisplayModeHD;
struct FFrameRateRecordResult;
struct FGPBuffAttributeFastArray;
struct FGPBuffRepFastArray;
struct FGPBuffRepItem;
struct FGPMarkingChargeModeConfig;
struct FGPMarkingChargeState;
struct FGPPlayerBasicInfo;
struct FGamepadExtraSensitivityDataHD;
struct FGamepadThumbRestrictDataHD;
struct FIntPoint;
struct FItemID;
struct FLinearColor;
struct FMatrix;
struct FMonitorInfoHD;
struct FPaintContext;
struct FSensitivityOuterSetting;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVehicleSensitivityOuterSetting;
struct FVehicleSensitivityOuterSettingHD;
struct FVehicleSensitivitySetting;
struct FWeaponZoomDataHD;
struct FZoomratedDataHD;
enum class EAirCraftScopeMode : uint8_t;
enum class EAudioMasteringPCType : uint8_t;
enum class EAudioPresetPCType : uint8_t;
enum class EAutoCrossMode : uint8_t;
enum class ECabinetMode : uint8_t;
enum class EClimbAssistMode : uint8_t;
enum class ECrossplayType : uint8_t;
enum class EDesktopRHIType : uint8_t;
enum class EDriveAngle : uint8_t;
enum class EFireBreakReload : uint8_t;
enum class EFireMode : uint8_t;
enum class EFunctionBtnRotationMode : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPTriggerAuth : uint8_t;
enum class EGPTriggerMode : uint8_t;
enum class EGamepadReloadInteractMode : uint8_t;
enum class EGamepadSensitivityCurveType : uint8_t;
enum class EGamepadSensitivityPresetType : uint8_t;
enum class EGyroScopeOpenMode : uint8_t;
enum class EHitEffectColor : uint8_t;
enum class EItemMainType : uint8_t;
enum class EJumpSplitMode : uint8_t;
enum class EKeyLayoutType : uint8_t;
enum class ELODLevel : uint8_t;
enum class ELeftJoystickMode : uint8_t;
enum class ELevel : uint8_t;
enum class ELootSharing : uint8_t;
enum class ELootingShare : uint8_t;
enum class EMarkerEdgeTrackType : uint8_t;
enum class EMarkerEdgeType : uint8_t;
enum class EMarkingLocationType : uint8_t;
enum class EMouseSensitivityMode : uint8_t;
enum class EMoveRunMode : uint8_t;
enum class ENetworkReplayStreamerType : uint8_t;
enum class ENumberIncreaseType : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EQuickScopeOpenMode : uint8_t;
enum class ERightFireMode : uint8_t;
enum class ERoletteItemNums : uint8_t;
enum class ERoletteStyle : uint8_t;
enum class ERollCameraMode : uint8_t;
enum class EScopeBreathMode : uint8_t;
enum class EScopeOpenMode : uint8_t;
enum class ESecondWeaponFireBtn : uint8_t;
enum class ESensitivityChangeMode : uint8_t;
enum class ESensitivityMode : uint8_t;
enum class ESensitivityModeHD : uint8_t;
enum class ESideAimingControlMode : uint8_t;
enum class ESilentWalkInputMode : uint8_t;
enum class ESuperSprintControlMode : uint8_t;
enum class EThrowMode : uint8_t;
enum class EVehicleAimAssistMode : uint8_t;
enum class EVehicleAimAssistType : uint8_t;
enum class EVehicleCannonLockMode : uint8_t;
enum class EVehicleMode : uint8_t;
enum class EVehicleSensitivityMode : uint8_t;
enum class EWeaponItemType : uint8_t;
enum class EWeaponVehicleMode : uint8_t;
enum class ThrowableWeaponBtnRotatedMode : uint8_t;

// Class /Script/GPGlobalDefines.AdvancedVideoSetting (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12723788)
class UAdvancedVideoSetting : public UEngineSubsystem {
public:
    uint8_t Pad_00[0x58]; // 0x0030(0x0058)
    UDataTable* ParamSettings; // 0x0088(0x0008)

    UAdvancedVideoSetting* Get(UObject* WorldContextObject); // Flags=0x04042401, ParamsSize=0x10, Z_Construct=0x12F21FBC
    FString GetParamQualityValue(FName RowName, int32_t Level); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x12F21FFC
    void SetParamGroupQuality(FString GroupName, int32_t Level); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F2203C
};

// Class /Script/GPGlobalDefines.BlueprintFunctionHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1285383C)
class UBlueprintFunctionHelper : public UBlueprintFunctionLibrary {
public:

    void RerunConstructionScripts(AActor* Actor); // Flags=0x04042401, ParamsSize=0x8, Z_Construct=0x12F1FB7C
    void SnapToFixedAngle(USplineComponent* SplineComp, TArray<float> AllowedAngles, bool bSnapToGround, TArray<FVector>& ResultPoints); // Flags=0x04442401, ParamsSize=0x30, Z_Construct=0x12F1FBBC
    void SnapToFixedAngleXY(USplineComponent* SplineComp, TArray<float> AllowedAngles, bool bSnapToGround, TArray<FVector>& ResultPoints); // Flags=0x04442401, ParamsSize=0x30, Z_Construct=0x12F1FBFC
    void SnapToGround(USplineComponent* SplineComp, bool bInAlign); // Flags=0x04042401, ParamsSize=0x10, Z_Construct=0x12F1FC3C
};

// Class /Script/GPGlobalDefines.ClientSettingHelperHD (Size=0x40, Align=0x8, Flags=0x001000A1, StaticClass=0x136C0318)
class UClientSettingHelperHD : public UEngineSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    void AddOutOfGameApplySetting(FName ID); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F2207C
    void ClearOutOfGameApplySettings(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12F220BC
    FText GetDisplayNameByID(FName ID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F220FC
    TArray<FName> GetOutOfGameApplySettings(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2213C
    bool IsEditor(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F2217C
    void LoadFromSection(FString InSectionName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F221BC
    FString MergeJson(TMap<FString, FString> JsonMap); // Flags=0x00022401, ParamsSize=0x60, Z_Construct=0x12F221FC
    void RemoveOutOfGameApplySetting(FName ID); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F2223C
    void RemoveSection(FString InSectionName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2227C
    void ResetToDefault(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F222BC
    void SaveToDefault(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F222FC
    void SaveToSaved(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2233C
    void SaveToSection(FString InSectionName, const TArray<FName>& IgnoredPropertyNames); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12F2237C
};

// Class /Script/GPGlobalDefines.ClientAudioSettingHD (Size=0xF0, Align=0x8, Flags=0x001000A6, StaticClass=0x12758178)
class UClientAudioSettingHD : public UClientSettingHelperHD {
public:
    float VolumeAll; // 0x0040(0x0004)
    float Volume_Music; // 0x0044(0x0004)
    float Volume_SFX; // 0x0048(0x0004)
    float Volume_UI; // 0x004C(0x0004)
    float Volume_VO; // 0x0050(0x0004)
    float Volume_CG; // 0x0054(0x0004)
    float Volume_GVoice; // 0x0058(0x0004)
    float Volume_Microphone; // 0x005C(0x0004)
    float Volume_Mark; // 0x0060(0x0004)
    float Volume_MemberList; // 0x0064(0x0004)
    bool bCopyrightMusicPlayback; // 0x0068(0x0001)
    uint8_t Pad_00[0x3]; // 0x0069(0x0003)
    int32_t AudioDynamicRange; // 0x006C(0x0004)
    int32_t AudioLevel; // 0x0070(0x0004)
    int32_t MicrophoneButtonType; // 0x0074(0x0004)
    int32_t SpeakingChanel; // 0x0078(0x0004)
    int32_t SpeakingChanel_Commander; // 0x007C(0x0004)
    int32_t ListeningChanel; // 0x0080(0x0004)
    int32_t ListeningChanel_Commander; // 0x0084(0x0004)
    int32_t ThreeDAudioType; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    FString AudioInputDevice; // 0x0090(0x0010)
    FString AudioOutputDevice; // 0x00A0(0x0010)
    bool bMuteBackground; // 0x00B0(0x0001)
    bool bMultiOutput; // 0x00B1(0x0001)
    bool bOpenWarTapeMode; // 0x00B2(0x0001)
    bool bSOLImmersion; // 0x00B3(0x0001)
    int32_t BeHitAudioType; // 0x00B4(0x0004)
    int32_t AudioMixMode_SOL; // 0x00B8(0x0004)
    int32_t AudioMixMode_MP; // 0x00BC(0x0004)
    bool bAITranslate; // 0x00C0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00C1(0x0003)
    int32_t timbre; // 0x00C4(0x0004)
    FString AudioSettingsCode; // 0x00C8(0x0010)
    int32_t AudioPreset; // 0x00D8(0x0004)
    int32_t AudioUpstairsColoration; // 0x00DC(0x0004)
    int32_t AudioDownstairsColoration; // 0x00E0(0x0004)
    int32_t AudioVerticalOpt; // 0x00E4(0x0004)
    int32_t AudioOcclusionOpt; // 0x00E8(0x0004)
    int32_t AudioFrontBackOpt; // 0x00EC(0x0004)

    UClientAudioSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F233FC
};

// Class /Script/GPGlobalDefines.ClientBHDSetting (Size=0x1C0, Align=0x8, Flags=0x001000A6, StaticClass=0x12757804)
class UClientBHDSetting : public UClientSettingHelperHD {
public:
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
    bool bVaultTriggerMode; // 0x0050(0x0001)
    bool bCanMouseTurnMelee; // 0x0051(0x0001)
    bool bSeparateSideAiming; // 0x0052(0x0001)
    bool bScopeUseRT; // 0x0053(0x0001)
    bool bSceneFOVCalcOpenCameraFOV; // 0x0054(0x0001)
    EHitEffectColor HitEffectColor; // 0x0055(0x0001)
    uint8_t Pad_01[0x2]; // 0x0056(0x0002)
    float PassengerWeaponSensitivity; // 0x0058(0x0004)
    bool bOpenFlagVoice; // 0x005C(0x0001)
    uint8_t Pad_02[0x3]; // 0x005D(0x0003)
    float FlagColorA; // 0x0060(0x0004)
    float BaseSensitivity; // 0x0064(0x0004)
    float VerticalSensitivity; // 0x0068(0x0004)
    float HorizontalSensitivity; // 0x006C(0x0004)
    float BaseADSSensitivity; // 0x0070(0x0004)
    float AimVerticalSensitivity; // 0x0074(0x0004)
    float AimHorizontalSensitivity; // 0x0078(0x0004)
    ESensitivityModeHD SensitivityMode; // 0x007C(0x0001)
    uint8_t Pad_03[0x3]; // 0x007D(0x0003)
    TArray<FWeaponZoomDataHD> ZoomDataHD; // 0x0080(0x0010)
    TArray<FZoomratedDataHD> ZoomratedMDV; // 0x0090(0x0010)
    float MDV; // 0x00A0(0x0004)
    int32_t MDVSwitchingMode; // 0x00A4(0x0004)
    bool bAllVerticalMMReversed; // 0x00A8(0x0001)
    bool bInfantryVerticalMMReversed; // 0x00A9(0x0001)
    bool bGunnerVerticalMMReversed; // 0x00AA(0x0001)
    uint8_t Pad_04[0x1]; // 0x00AB(0x0001)
    float GamepadMDV; // 0x00AC(0x0004)
    TArray<FWeaponZoomDataHD> GamepadZoomDataHD; // 0x00B0(0x0010)
    bool bUseGamepadCustomADS; // 0x00C0(0x0001)
    uint8_t Pad_05[0x3]; // 0x00C1(0x0003)
    int32_t GamepadMDVSwitchingMode; // 0x00C4(0x0004)
    float HorizontalGamepadSensitivity; // 0x00C8(0x0004)
    float VerticalGamepadSensitivity; // 0x00CC(0x0004)
    float AimHorizontalGamepadSensitivity; // 0x00D0(0x0004)
    float AimVerticalGamepadSensitivity; // 0x00D4(0x0004)
    ESensitivityModeHD GamepadSensitivityMode; // 0x00D8(0x0001)
    uint8_t Pad_06[0x7]; // 0x00D9(0x0007)
    TArray<FZoomratedDataHD> GamepadZoomratedMDV; // 0x00E0(0x0010)
    bool bAllVerticalMMReversedGamepad; // 0x00F0(0x0001)
    bool bInfantryVerticalMMReversedGamepad; // 0x00F1(0x0001)
    bool bGunnerVerticalMMReversedGamepad; // 0x00F2(0x0001)
    EGamepadSensitivityCurveType GamepadSensitivityCurveType; // 0x00F3(0x0001)
    FGamepadExtraSensitivityDataHD ExtraSensitivityDataHD; // 0x00F4(0x0010)
    FGamepadExtraSensitivityDataHD ADSExtraSensitivityDataHD; // 0x0104(0x0010)
    FGamepadThumbRestrictDataHD GamepadRightThumbRestrictDataHD; // 0x0114(0x000C)
    FGamepadThumbRestrictDataHD GamepadLeftThumbRestrictDataHD; // 0x0120(0x000C)
    int32_t GamepadSensitivityPresetMode; // 0x012C(0x0004)
    bool bEnableScopeCustom; // 0x0130(0x0001)
    bool bDisplay_PerformanceStatus; // 0x0131(0x0001)
    bool bEnablePickupDetailHUD; // 0x0132(0x0001)
    bool bHurtCloseLootPanel; // 0x0133(0x0001)
    bool bMapAutoRotateSol; // 0x0134(0x0001)
    uint8_t Pad_07[0x3]; // 0x0135(0x0003)
    float InfantryVision; // 0x0138(0x0004)
    float VehicleVision; // 0x013C(0x0004)
    float AirPlaneVision; // 0x0140(0x0004)
    float MpMapScale; // 0x0144(0x0004)
    FString TextLanguage; // 0x0148(0x0010)
    FString VoiceLanguage; // 0x0158(0x0010)
    float VolumeAll; // 0x0168(0x0004)
    float Volume_Music; // 0x016C(0x0004)
    float Volume_SFX; // 0x0170(0x0004)
    float Volume_UI; // 0x0174(0x0004)
    float Volume_VO; // 0x0178(0x0004)
    float Volume_GVoice; // 0x017C(0x0004)
    float Volume_Microphone; // 0x0180(0x0004)
    int32_t AudioDynamicRange; // 0x0184(0x0004)
    int32_t AudioLevel; // 0x0188(0x0004)
    int32_t MicrophoneButtonType; // 0x018C(0x0004)
    int32_t ThreeDAudioType; // 0x0190(0x0004)
    uint8_t Pad_08[0x4]; // 0x0194(0x0004)
    FString AudioInputDevice; // 0x0198(0x0010)
    FString AudioOutputDevice; // 0x01A8(0x0010)
    int32_t SpeakingChanel; // 0x01B8(0x0004)
    int32_t ListeningChanel; // 0x01BC(0x0004)

    void CacheSettingJson(FString InJson); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F1FC7C
    UClientBHDSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F1FCBC
    float GetBHDPresetValueByType(const TMap<EGamepadSensitivityPresetType, float>& Map, EGamepadSensitivityPresetType Type); // Flags=0x00420401, ParamsSize=0x58, Z_Construct=0x12F1FCFC
    FString GetCachedSettingJson(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F1FD3C
    float GetCustomADSSensitivityByIndex(int32_t Index, int32_t SubIndex, bool bIsGamepad); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F1FD7C
    float GetZoomratedMDVByIndex(int32_t Index, bool bIsGamepad); // Flags=0x40020401, ParamsSize=0xC, Z_Construct=0x12F1FDBC
    void SetADSSensitivityByIndex(int32_t Index, int32_t SubIndex, float Value, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F1FDFC
    void SetZoomratedMDVByIndex(int32_t Index, float Value, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F1FE3C
};

// Class /Script/GPGlobalDefines.ClientBaseSetting (Size=0x200, Align=0x8, Flags=0x001000A4, StaticClass=0x128DE044)
class UClientBaseSetting : public UEngineSubsystem {
public:
    bool bIsAimAssistOpen; // 0x0030(0x0001)
    bool bIsAimMagnify; // 0x0031(0x0001)
    bool bIsInventoryAutoOrganize; // 0x0032(0x0001)
    EFireMode ShotGunFireMode; // 0x0033(0x0001)
    EFireMode SRFireMode; // 0x0034(0x0001)
    EFireMode CompoundBowFireMode; // 0x0035(0x0001)
    EFireMode AbilityItemFireMode; // 0x0036(0x0001)
    bool bSRInstantFire; // 0x0037(0x0001)
    EScopeOpenMode VehicleScopeOpenMode; // 0x0038(0x0001)
    EScopeOpenMode ScopeOpenMode; // 0x0039(0x0001)
    EScopeOpenMode SideAimOpenMode; // 0x003A(0x0001)
    EQuickScopeOpenMode QuickScopeOpen; // 0x003B(0x0001)
    bool bCanFireOnQuickScopeOpen; // 0x003C(0x0001)
    uint8_t Pad_00[0x3]; // 0x003D(0x0003)
    TMap<EWeaponItemType, bool> QuickScopeOpenMap; // 0x0040(0x0050)
    bool QuickScopeOpenAbilityItem; // 0x0090(0x0001)
    bool QuickScopeOpenFixedWeapon; // 0x0091(0x0001)
    EQuickScopeOpenMode QuickScopeOpen_MP; // 0x0092(0x0001)
    bool bCanFireOnQuickScopeOpen_MP; // 0x0093(0x0001)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    TMap<EWeaponItemType, bool> QuickScopeOpenMap_MP; // 0x0098(0x0050)
    bool QuickScopeOpenAbilityItem_MP; // 0x00E8(0x0001)
    bool QuickScopeOpenFixedWeapon_MP; // 0x00E9(0x0001)
    EFireMode ShotGunFireMode_MP; // 0x00EA(0x0001)
    EFireMode SRFireMode_MP; // 0x00EB(0x0001)
    EFireMode CompoundBowFireMode_MP; // 0x00EC(0x0001)
    EFireMode AbilityItemFireMode_MP; // 0x00ED(0x0001)
    EQuickScopeOpenMode QuickScopeOpen_Overseas; // 0x00EE(0x0001)
    bool QuickScopeOpenAbilityItem_Overseas; // 0x00EF(0x0001)
    bool QuickScopeOpenFixedWeapon_Overseas; // 0x00F0(0x0001)
    EQuickScopeOpenMode QuickScopeOpen_MP_Overseas; // 0x00F1(0x0001)
    bool QuickScopeOpenAbilityItem_MP_Overseas; // 0x00F2(0x0001)
    bool QuickScopeOpenFixedWeapon_MP_Overseas; // 0x00F3(0x0001)
    bool bEnableReloadOnAiming; // 0x00F4(0x0001)
    bool bReloadBreakMirror; // 0x00F5(0x0001)
    bool bCanSprintBreakZoom; // 0x00F6(0x0001)
    bool bCanSprintBreakZoomMP; // 0x00F7(0x0001)
    bool bCanSprintBreakUsingItem; // 0x00F8(0x0001)
    bool bAutoCancel; // 0x00F9(0x0001)
    bool bReloadOption; // 0x00FA(0x0001)
    bool bEnableStageReload; // 0x00FB(0x0001)
    bool bEnableMeleeInputCache; // 0x00FC(0x0001)
    bool bEnableShowRealTimeForUltimateSkill; // 0x00FD(0x0001)
    bool bRepairMerge; // 0x00FE(0x0001)
    bool bCompleteArmorFirst; // 0x00FF(0x0001)
    bool bEnableAutoFire; // 0x0100(0x0001)
    uint8_t Pad_02[0x3]; // 0x0101(0x0003)
    float FPPViewRange; // 0x0104(0x0004)
    float FPPViewRangeMin; // 0x0108(0x0004)
    float FPPViewRangeMax; // 0x010C(0x0004)
    float TPPViewRange; // 0x0110(0x0004)
    float TPPViewRangeMin; // 0x0114(0x0004)
    float TPPViewRangeMax; // 0x0118(0x0004)
    bool bCanSwitchXPP; // 0x011C(0x0001)
    EFireBreakReload FireBreakReload; // 0x011D(0x0001)
    EAutoCrossMode AutoCrossMode; // 0x011E(0x0001)
    bool bMixedLoading; // 0x011F(0x0001)
    bool bRunBreakReload; // 0x0120(0x0001)
    bool bAutoHoldBreathOnZoom; // 0x0121(0x0001)
    EScopeBreathMode ScopeBreathMode_SOL; // 0x0122(0x0001)
    EScopeBreathMode ScopeBreathMode_MP; // 0x0123(0x0001)
    uint8_t Pad_03[0x4]; // 0x0124(0x0004)
    TMap<EWeaponItemType, bool> AutoHoldBreathOnZoomOpenMap; // 0x0128(0x0050)
    TMap<EWeaponItemType, bool> AutoHoldBreathOnZoomOpenMap_MP; // 0x0178(0x0050)
    bool bSceneFOVCalcOpenCameraFOV; // 0x01C8(0x0001)
    bool OpenFlutter; // 0x01C9(0x0001)
    bool OpenQuicklySwitchButton; // 0x01CA(0x0001)
    bool bAutoDropGrenade; // 0x01CB(0x0001)
    EThrowMode SkillWeaponThrowMode_support; // 0x01CC(0x0001)
    EThrowMode SkillWeaponThrowMode_active; // 0x01CD(0x0001)
    EThrowMode SkillWeaponThrowMode_BattleField; // 0x01CE(0x0001)
    ERoletteItemNums SOLMarkingRouletteUseItem; // 0x01CF(0x0001)
    TArray<EMarkingLocationType> SOLMarkingItems; // 0x01D0(0x0010)
    TArray<EMarkingLocationType> SOLMarkingItemsFour; // 0x01E0(0x0010)
    uint8_t Pad_04[0x10]; // 0x01F0(0x0010)

    void ChangeMarkItem(int32_t index, EMarkingLocationType value); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F20A7C
    void DFHDSettingOverrideDefault(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F20ABC
    UClientBaseSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F20AFC
    void Lua_CameraModeChangeBroadcast(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F20B3C
    void NotifyCloseSystemSetting(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F20B7C
    void ResetChangeMarkItems(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F20BBC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F20BFC
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F20C3C
    void SetOpenFlutterVal(bool value); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F20C7C
    void SetScopeUseRT(bool InUseRT); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F20CBC
};

// Class /Script/GPGlobalDefines.ClientBaseSettingHD (Size=0x60, Align=0x8, Flags=0x009000A6, StaticClass=0x12757FC0)
class UClientBaseSettingHD : public UClientSettingHelperHD {
public:
    FString DataTableGUID; // 0x0040(0x0010)
    FMulticastInlineDelegate OnSettingHD; // 0x0050(0x0010)

    UClientBaseSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F223BC
    void SettingHD(const TArray<FString>& Args); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F223FC
};

// Class /Script/GPGlobalDefines.ClientCabinetSetting (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12757B74)
class UClientCabinetSetting : public UEngineSubsystem {
public:
    ECabinetMode cabinetMode; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)

    UClientCabinetSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F216FC
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2173C
};

// Class /Script/GPGlobalDefines.ClientCabinetSettingHD (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12758330)
class UClientCabinetSettingHD : public UEngineSubsystem {
public:
    ECabinetMode cabinetMode; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)

    UClientCabinetSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F234FC
};

// Class /Script/GPGlobalDefines.ClientCameraSettingHD (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x128DEB3C)
class UClientCameraSettingHD : public UClientSettingHelperHD {
public:
    float FPPViewRange; // 0x0040(0x0004)
    float BasicFovForScale; // 0x0044(0x0004)

    UClientCameraSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F226FC
};

// Class /Script/GPGlobalDefines.ClientChatSetting (Size=0x40, Align=0x8, Flags=0x001000A4, StaticClass=0x12757C50)
class UClientChatSetting : public UEngineSubsystem {
public:
    bool bShowWorld; // 0x0030(0x0001)
    bool bShowNear; // 0x0031(0x0001)
    bool bShowPrivate; // 0x0032(0x0001)
    bool bShowTeam; // 0x0033(0x0001)
    bool bShowUnion; // 0x0034(0x0001)
    bool bAutoPlayWorld; // 0x0035(0x0001)
    bool bAutoPlayCollege; // 0x0036(0x0001)
    bool bAutoPlayNear; // 0x0037(0x0001)
    bool bAutoPlayPrivate; // 0x0038(0x0001)
    bool bAutoPlayTeam; // 0x0039(0x0001)
    bool bAutoPlayUnion; // 0x003A(0x0001)
    bool bForbiddenStranger; // 0x003B(0x0001)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)

    UClientChatSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2177C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F217BC
};

// Class /Script/GPGlobalDefines.ClientComminicateSetting (Size=0x1F8, Align=0x8, Flags=0x001000A4, StaticClass=0x12757D2C)
class UClientComminicateSetting : public UEngineSubsystem {
public:
    TArray<int32_t> SolChatArray; // 0x0030(0x0010)
    TArray<int32_t> RaidChatArray; // 0x0040(0x0010)
    TArray<int32_t> BattleChatArray; // 0x0050(0x0010)
    TArray<int32_t> BlastingChatArray; // 0x0060(0x0010)
    TMap<uint8_t, bool> bOpenFlag; // 0x0070(0x0050)
    TMap<uint8_t, bool> bOpenFlagVoice; // 0x00C0(0x0050)
    bool bOpenTextChatInGame; // 0x0110(0x0001)
    bool bAutoMarkingTeammateWishItem; // 0x0111(0x0001)
    uint8_t Pad_00[0x6]; // 0x0112(0x0006)
    TMap<uint8_t, float> RouletteColorA; // 0x0118(0x0050)
    float RouletteColorAMax; // 0x0168(0x0004)
    float RouletteColorAMin; // 0x016C(0x0004)
    TMap<uint8_t, float> FlagColorA; // 0x0170(0x0050)
    float FlagColorAMax; // 0x01C0(0x0004)
    float FlagColorAMin; // 0x01C4(0x0004)
    bool bMPSingleClickCreateLocMark; // 0x01C8(0x0001)
    uint8_t Pad_01[0x3]; // 0x01C9(0x0003)
    float BattleFlagSize; // 0x01CC(0x0004)
    float BattleFlagSizeMin; // 0x01D0(0x0004)
    float BattleFlagSizeMax; // 0x01D4(0x0004)
    float BattleFlagColorA; // 0x01D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x01DC(0x0004)
    FString SecondLanguage; // 0x01E0(0x0010)
    bool bBlastingChatAll; // 0x01F0(0x0001)
    uint8_t Pad_03[0x7]; // 0x01F1(0x0007)

    UClientComminicateSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F217FC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F2183C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2187C
};

// Class /Script/GPGlobalDefines.ClientControlSetting (Size=0x108, Align=0x8, Flags=0x001000A4, StaticClass=0x128DE11C)
class UClientControlSetting : public UEngineSubsystem {
public:
    EKeyLayoutType LayoutType; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    TMap<uint8_t, EMoveRunMode> MoveRunModeMap; // 0x0038(0x0050)
    ELeftJoystickMode LeftJoyStickMode; // 0x0088(0x0001)
    ERightFireMode RightFireMode; // 0x0089(0x0001)
    EFunctionBtnRotationMode FunctionBtnRotationMode; // 0x008A(0x0001)
    bool bAutoUpRun; // 0x008B(0x0001)
    bool bAutoUpRunMP; // 0x008C(0x0001)
    bool bShowDamageHitHud; // 0x008D(0x0001)
    bool bCanLeanPeek; // 0x008E(0x0001)
    EScopeOpenMode PeekOpenMode; // 0x008F(0x0001)
    bool bPeekAutoScopeOpen; // 0x0090(0x0001)
    bool bScopeOpenAutoPeek; // 0x0091(0x0001)
    ESilentWalkInputMode SilentWalkInputMode; // 0x0092(0x0001)
    uint8_t Pad_01[0x1]; // 0x0093(0x0001)
    float SprintTriggerSensitivity; // 0x0094(0x0004)
    float SprintTriggerSensitivityMP; // 0x0098(0x0004)
    ESensitivityChangeMode SensitivityChangeMode; // 0x009C(0x0001)
    bool bFireBtnRotated; // 0x009D(0x0001)
    bool bAimBtnRotated; // 0x009E(0x0001)
    bool bPeekBtnRotated; // 0x009F(0x0001)
    bool bCrouchBtnRotated; // 0x00A0(0x0001)
    bool bKeyboardSteering; // 0x00A1(0x0001)
    bool bJumpSteering; // 0x00A2(0x0001)
    ThrowableWeaponBtnRotatedMode ThrowableWeaponBtnRotated; // 0x00A3(0x0001)
    bool bThrowableWeaponBtnRotated; // 0x00A4(0x0001)
    bool bSeparateVault; // 0x00A5(0x0001)
    bool bAutoParachute; // 0x00A6(0x0001)
    bool bVaultTriggerMode; // 0x00A7(0x0001)
    EJumpSplitMode JumpSplitMode; // 0x00A8(0x0001)
    EClimbAssistMode ClimbAssistModeSOL; // 0x00A9(0x0001)
    EClimbAssistMode ClimbAssistModeMP; // 0x00AA(0x0001)
    ELevel ClimeAssist_SOL; // 0x00AB(0x0001)
    ELevel ClimeAssist_MP; // 0x00AC(0x0001)
    bool bEnableSwipeSlidingTackleJump; // 0x00AD(0x0001)
    bool bCrouchToSteering; // 0x00AE(0x0001)
    EGyroScopeOpenMode GyroScopeOpenMode; // 0x00AF(0x0001)
    bool bGyroScopeReverseX; // 0x00B0(0x0001)
    bool bGyroScopeReverseY; // 0x00B1(0x0001)
    bool bGyroXYReverse; // 0x00B2(0x0001)
    ESuperSprintControlMode SuperSprintControlMode; // 0x00B3(0x0001)
    bool bMobileOpenBagKeepMove; // 0x00B4(0x0001)
    bool bMobileQuickSwitchMelee; // 0x00B5(0x0001)
    bool bMobileOpenMapKeepMove; // 0x00B6(0x0001)
    uint8_t Pad_02[0x51]; // 0x00B7(0x0051)

    void DFHDSettingOverrideDefault(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F20DBC
    UClientControlSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F20DFC
    bool GetBtnRotated(FString BtnName, bool& bRotated); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12F20E3C
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F20E7C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F20EBC
    bool SetBtnRotated(FString BtnName, bool bRotated); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F20EFC
};

// Class /Script/GPGlobalDefines.ClientCustomCrossHairSetting (Size=0x90, Align=0x8, Flags=0x001000A4, StaticClass=0x128DE98C)
class UClientCustomCrossHairSetting : public UEngineSubsystem {
public:
    bool bUseCustomCrossHair; // 0x0030(0x0001)
    bool bHideCustomCrossHairWhenRunning; // 0x0031(0x0001)
    uint8_t Pad_00[0x2]; // 0x0032(0x0002)
    int32_t CustomCrossHairStyle; // 0x0034(0x0004)
    bool bShowCustomCrossHairMoveDelta; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    float MoveDeltaCustomCrossHairFactor; // 0x003C(0x0004)
    bool bShowCustomCrossHairFireDelta; // 0x0040(0x0001)
    uint8_t Pad_02[0x3]; // 0x0041(0x0003)
    float FireDeltaCustomCrossHairFactor; // 0x0044(0x0004)
    bool bAffectedByWeapon; // 0x0048(0x0001)
    uint8_t Pad_03[0x3]; // 0x0049(0x0003)
    int32_t CustomCrossHairCategory; // 0x004C(0x0004)
    int32_t CustomCrossHairColor; // 0x0050(0x0004)
    float CustomCrossHairOuterLength; // 0x0054(0x0004)
    float CustomCrossHairOuterThickness; // 0x0058(0x0004)
    float CustomCrossHairOuterSpacing; // 0x005C(0x0004)
    float CustomCrossHairOuterOpacity; // 0x0060(0x0004)
    bool bCustomCrossHairOutline; // 0x0064(0x0001)
    uint8_t Pad_04[0x3]; // 0x0065(0x0003)
    float CustomCrossHairOutlineThickness; // 0x0068(0x0004)
    float CustomCrossHairOutlineOpacity; // 0x006C(0x0004)
    bool bCustomCrossHairCenterPoint; // 0x0070(0x0001)
    uint8_t Pad_05[0x3]; // 0x0071(0x0003)
    float CustomCrossHairCenterPointOpacity; // 0x0074(0x0004)
    float CustomCrossHairCenterPointThickness; // 0x0078(0x0004)
    float CustomCrossHairCenterPointOutlineOpacity; // 0x007C(0x0004)
    bool bUseCustomCrossHairForAbilityItem; // 0x0080(0x0001)
    uint8_t Pad_06[0x7]; // 0x0081(0x0007)
    int64_t LastUsedWeaponCrossHairId; // 0x0088(0x0008)

    UClientCustomCrossHairSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F21ABC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F21AFC
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F21B3C
};

// Class /Script/GPGlobalDefines.ClientCustomCrossHairSettingHD (Size=0x98, Align=0x8, Flags=0x001000A6, StaticClass=0x127584E8)
class UClientCustomCrossHairSettingHD : public UClientSettingHelperHD {
public:
    bool bUseCustomCrossHair; // 0x0040(0x0001)
    bool bHideCustomCrossHairWhenRunning; // 0x0041(0x0001)
    uint8_t Pad_00[0x2]; // 0x0042(0x0002)
    int32_t CustomCrossHairStyle; // 0x0044(0x0004)
    bool bShowCustomCrossHairMoveDelta; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    float MoveDeltaCustomCrossHairFactor; // 0x004C(0x0004)
    bool bShowCustomCrossHairFireDelta; // 0x0050(0x0001)
    uint8_t Pad_02[0x3]; // 0x0051(0x0003)
    float FireDeltaCustomCrossHairFactor; // 0x0054(0x0004)
    bool bAffectedByWeapon; // 0x0058(0x0001)
    uint8_t Pad_03[0x3]; // 0x0059(0x0003)
    int32_t CustomCrossHairCategory; // 0x005C(0x0004)
    int32_t CustomCrossHairColor; // 0x0060(0x0004)
    float CustomCrossHairOuterLength; // 0x0064(0x0004)
    float CustomCrossHairOuterThickness; // 0x0068(0x0004)
    float CustomCrossHairOuterSpacing; // 0x006C(0x0004)
    float CustomCrossHairOuterOpacity; // 0x0070(0x0004)
    bool bCustomCrossHairOutline; // 0x0074(0x0001)
    uint8_t Pad_04[0x3]; // 0x0075(0x0003)
    float CustomCrossHairOutlineThickness; // 0x0078(0x0004)
    float CustomCrossHairOutlineOpacity; // 0x007C(0x0004)
    bool bCustomCrossHairCenterPoint; // 0x0080(0x0001)
    uint8_t Pad_05[0x3]; // 0x0081(0x0003)
    float CustomCrossHairCenterPointOpacity; // 0x0084(0x0004)
    float CustomCrossHairCenterPointThickness; // 0x0088(0x0004)
    float CustomCrossHairCenterPointOutlineOpacity; // 0x008C(0x0004)
    bool bUseCustomCrossHairForAbilityItem; // 0x0090(0x0001)
    uint8_t Pad_06[0x7]; // 0x0091(0x0007)

    UClientCustomCrossHairSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F235FC
};

// Class /Script/GPGlobalDefines.ClientDebugSetting (Size=0x48, Align=0x8, Flags=0x001000A4, StaticClass=0x128DDE94)
class UClientDebugSetting : public UEngineSubsystem {
public:
    bool bOverrideWalkRunArea; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float Movement_RunValue; // 0x0034(0x0004)
    float Movement_SilentWalkXValue; // 0x0038(0x0004)
    float Movement_SilentWalkYValue; // 0x003C(0x0004)
    bool bShowWalkRunArea; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)

    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F1FEBC
};

// Class /Script/GPGlobalDefines.ClientDisplaySetting (Size=0x68, Align=0x8, Flags=0x001000A4, StaticClass=0x127578E0)
class UClientDisplaySetting : public UEngineSubsystem {
public:
    int32_t SafeZoneValue; // 0x0030(0x0004)
    bool bAutoOptimize; // 0x0034(0x0001)
    EPerfGearQualityLevel DisplayQuality; // 0x0035(0x0001)
    EPerfGearQualityLevel FrameQuality; // 0x0036(0x0001)
    uint8_t Pad_00[0x1]; // 0x0037(0x0001)
    FString DisplayStyle; // 0x0038(0x0010)
    float HudSafeZone; // 0x0048(0x0004)
    EHitEffectColor HitEffectColor; // 0x004C(0x0001)
    uint8_t Pad_01[0x3]; // 0x004D(0x0003)
    int32_t FrameStyle; // 0x0050(0x0004)
    bool bEyesProtection; // 0x0054(0x0001)
    bool bShowNickName; // 0x0055(0x0001)
    uint8_t Pad_02[0x2]; // 0x0056(0x0002)
    float ScreenVibrates; // 0x0058(0x0004)
    bool bUseDefaultMargin; // 0x005C(0x0001)
    uint8_t Pad_03[0x3]; // 0x005D(0x0003)
    int32_t ScreenMargin; // 0x0060(0x0004)
    ERoletteStyle SOLMarkingRouletteStyle; // 0x0064(0x0001)
    uint8_t Pad_04[0x3]; // 0x0065(0x0003)

    UClientDisplaySetting* Get(UObject* GameContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F208BC
    bool GetSafeZoneIsSet(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F208FC
    int32_t GetSafeZoneValue(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F2093C
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F2097C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F209BC
    void SaveFlushConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F209FC
    void SetSafeZoneValue(int32_t value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F20A3C
};

// Class /Script/GPGlobalDefines.ClientDisplaySettingHD (Size=0x138, Align=0x8, Flags=0x001000A6, StaticClass=0x1275809C)
class UClientDisplaySettingHD : public UClientSettingHelperHD {
public:
    TMap<FName, int32_t> OptionalHUDPanelGHS; // 0x0040(0x0050)
    TMap<FName, bool> OptionalHUDPanelSwitchers; // 0x0090(0x0050)
    bool bEnablePickupDetailHUD; // 0x00E0(0x0001)
    uint8_t Pad_00[0x3]; // 0x00E1(0x0003)
    int32_t BFHudVersion; // 0x00E4(0x0004)
    float InfantryVision; // 0x00E8(0x0004)
    float VehicleVision; // 0x00EC(0x0004)
    bool bShowNickName; // 0x00F0(0x0001)
    uint8_t Pad_01[0x3]; // 0x00F1(0x0003)
    int32_t RouletteStyle; // 0x00F4(0x0004)
    int32_t CustomLayoutPreset; // 0x00F8(0x0004)
    ERoletteStyle SOLMarkingRouletteStyle; // 0x00FC(0x0001)
    uint8_t Pad_02[0x3]; // 0x00FD(0x0003)
    float AirPlaneVision; // 0x0100(0x0004)
    float MpMapScale; // 0x0104(0x0004)
    bool bMapAutoRotateSol; // 0x0108(0x0001)
    bool bMapAutoRotateMp; // 0x0109(0x0001)
    bool bBombMiniMapCenter; // 0x010A(0x0001)
    bool bBombMiniMapRotate; // 0x010B(0x0001)
    float BombMiniMapScale; // 0x010C(0x0004)
    float BombMiniMapZoom; // 0x0110(0x0004)
    bool bBombMiniMapFactionFlip; // 0x0114(0x0001)
    bool bHurtCloseLootPanel; // 0x0115(0x0001)
    bool bSprintCloseLootPanel; // 0x0116(0x0001)
    uint8_t Pad_03[0x1]; // 0x0117(0x0001)
    int32_t ReverseMapAndScore; // 0x0118(0x0004)
    bool bReverseMapAndScoreWindowOpened; // 0x011C(0x0001)
    bool bGuideShowMPRankskill; // 0x011D(0x0001)
    bool bGuideShowMPAirVehicle; // 0x011E(0x0001)
    uint8_t Pad_04[0x1]; // 0x011F(0x0001)
    FString Culture; // 0x0120(0x0010)
    bool bBFNoHUD; // 0x0130(0x0001)
    uint8_t Pad_05[0x7]; // 0x0131(0x0007)

    void ApplyBFHudVersion(int32_t NewVersion); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F232FC
    void ApplyBFNoHUD(bool bNoHUD); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2333C
    UClientDisplaySettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2337C
};

// Class /Script/GPGlobalDefines.ClientDownloadSetting (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x127CF540)
class UClientDownloadSetting : public UEngineSubsystem {
public:
    uint8_t DownloadType; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)

    UClientDownloadSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F215FC
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2163C
};

// Class /Script/GPGlobalDefines.ClientGameSetting (Size=0xC0, Align=0x8, Flags=0x009000A4, StaticClass=0x128DDF6C)
class UClientGameSetting : public UWorldSubsystem {
public:
    bool bUnderFPPMode; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float SensibilityValue; // 0x0034(0x0004)
    float SensibilityValue_NoZooming; // 0x0038(0x0004)
    float SensibilityValue_MechanicalScope; // 0x003C(0x0004)
    float SensibilityValue_2XScope; // 0x0040(0x0004)
    float SensibilityMinValue; // 0x0044(0x0004)
    bool bUseMsaa; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    int32_t MobileMsaaCount; // 0x004C(0x0004)
    int32_t ScalabilityQualityLevel; // 0x0050(0x0004)
    bool bPhysicsDyingEnable; // 0x0054(0x0001)
    bool bPhysicsDyingAnimProfileEnable; // 0x0055(0x0001)
    bool bPhysicsDyingIgnoreBoneHitResponce; // 0x0056(0x0001)
    bool bShowXPPSwitchButton; // 0x0057(0x0001)
    bool bShowGMButton; // 0x0058(0x0001)
    bool bShowAimCamOffsetFovTest; // 0x0059(0x0001)
    bool bShowDebugInfo; // 0x005A(0x0001)
    uint8_t Pad_02[0x1]; // 0x005B(0x0001)
    int32_t ShowDebugInfoType; // 0x005C(0x0004)
    FMulticastInlineDelegate OnScopeUseRTChanged; // 0x0060(0x0010)
    FMulticastInlineDelegate OnReloadOpModeChanged; // 0x0070(0x0010)
    FMulticastInlineDelegate OnUseDofChanged; // 0x0080(0x0010)
    FMulticastInlineDelegate OnSeparateSideAimingChanged; // 0x0090(0x0010)
    uint8_t Pad_03[0x1]; // 0x00A0(0x0001)
    bool bUseRotationInputForDebug; // 0x00A1(0x0001)
    bool bSOLMarkingRouletteUse8Item; // 0x00A2(0x0001)
    uint8_t Pad_04[0x5]; // 0x00A3(0x0005)
    TArray<EMarkingLocationType> SOLMarkingItems; // 0x00A8(0x0010)
    bool bScopeUseRT; // 0x00B8(0x0001)
    bool bSeparateSideAiming; // 0x00B9(0x0001)
    bool bReloadOpModeSlide; // 0x00BA(0x0001)
    bool bUseDof; // 0x00BB(0x0001)
    uint8_t Pad_05[0x4]; // 0x00BC(0x0004)

    UClientGameSetting* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F1FEFC
    bool GetReloadOpMode(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F1FF3C
    bool GetScopeUseRT(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F1FF7C
    bool GetUseDof(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F1FFBC
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F1FFFC
    void SetReloadOpMode(bool bSlideMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2003C
    void SetScopeUseRT(bool InUseRT); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2007C
    void SetSeparateSideAiming(bool InSeparateSideAiming); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F200BC
    void SetUseDof(bool InUseDof); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F200FC
};

// Class /Script/GPGlobalDefines.ClientGameSettingHD (Size=0x140, Align=0x8, Flags=0x009000A6, StaticClass=0x128DEDC4)
class UClientGameSettingHD : public UClientSettingHelperHD {
public:
    bool bRunBreakReload; // 0x0040(0x0001)
    bool bAutoUpRun; // 0x0041(0x0001)
    bool bAutoUpRunMP; // 0x0042(0x0001)
    bool bSeparateVault; // 0x0043(0x0001)
    bool bShareSpoilTeam; // 0x0044(0x0001)
    bool bShareSpoilAll; // 0x0045(0x0001)
    bool bAutoParachute; // 0x0046(0x0001)
    EAirCraftScopeMode HelicopterScopeMode; // 0x0047(0x0001)
    EAirCraftScopeMode JetScopeMode; // 0x0048(0x0001)
    EAutoCrossMode AutoCrossMode; // 0x0049(0x0001)
    bool bReloadBreakMirror; // 0x004A(0x0001)
    bool bMixedLoading; // 0x004B(0x0001)
    bool bAutoCancel; // 0x004C(0x0001)
    bool bReloadOption; // 0x004D(0x0001)
    bool bEnableStageReload; // 0x004E(0x0001)
    bool bEnableMeleeInputCache; // 0x004F(0x0001)
    bool bEnableShowRealTimeForUltimateSkill; // 0x0050(0x0001)
    bool bAutoThrow; // 0x0051(0x0001)
    bool bVaultTriggerMode; // 0x0052(0x0001)
    bool bSprintCloseBag; // 0x0053(0x0001)
    bool bCanMouseTurnMelee; // 0x0054(0x0001)
    bool bCanMouseTurnMelee_GamePad; // 0x0055(0x0001)
    bool bSwitchWeaponsIncludingBattlefieldProps_GamePad; // 0x0056(0x0001)
    ESensitivityChangeMode SensitivityChangeMode; // 0x0057(0x0001)
    EHitEffectColor HitEffectColor; // 0x0058(0x0001)
    bool bOpenFlagVoice; // 0x0059(0x0001)
    bool bRepairMerge; // 0x005A(0x0001)
    bool bCompleteArmorFirst; // 0x005B(0x0001)
    bool bOpenTextChatInGame; // 0x005C(0x0001)
    bool bCrossplay; // 0x005D(0x0001)
    ECrossplayType CrossplayType; // 0x005E(0x0001)
    bool bAutoMarkingTeammateWishItem; // 0x005F(0x0001)
    float RouletteColorA; // 0x0060(0x0004)
    float FlagColorA; // 0x0064(0x0004)
    bool bDrugDurabilityLimited; // 0x0068(0x0001)
    uint8_t Pad_00[0x3]; // 0x0069(0x0003)
    int32_t DrugDuration; // 0x006C(0x0004)
    bool bBlastingChatAll; // 0x0070(0x0001)
    bool bCanDisassembleGun; // 0x0071(0x0001)
    uint8_t Pad_01[0x6]; // 0x0072(0x0006)
    FString SecondLanguage; // 0x0078(0x0010)
    bool bMPSingleClickCreateLocMark; // 0x0088(0x0001)
    bool bSafeBoxPreferMarkItem; // 0x0089(0x0001)
    bool bSafeBoxPreferHighValueItem; // 0x008A(0x0001)
    uint8_t Pad_02[0x1]; // 0x008B(0x0001)
    int32_t SafeBoxPriceThreshold; // 0x008C(0x0004)
    int32_t AutoPickupPriceThreshold; // 0x0090(0x0004)
    bool bShareSpoils; // 0x0094(0x0001)
    ELootSharing LootSharing; // 0x0095(0x0001)
    bool bInventoryAutoNewline; // 0x0096(0x0001)
    bool bInventorySortEveryEnter; // 0x0097(0x0001)
    bool bAutoHoldBreathOnZoom; // 0x0098(0x0001)
    EScopeOpenMode SideAimOpenMode; // 0x0099(0x0001)
    bool bSceneFOVCalcOpenCameraFOV; // 0x009A(0x0001)
    bool bAirVehicleAutoBalanceAssist; // 0x009B(0x0001)
    bool bFixedWingTPP; // 0x009C(0x0001)
    bool bFixedWingTPPForOsprey; // 0x009D(0x0001)
    bool bEnableGamepadRumble; // 0x009E(0x0001)
    bool bEnableAdaptiveTrigger; // 0x009F(0x0001)
    bool bEnablePS5AdaptiveTrigger; // 0x00A0(0x0001)
    uint8_t Pad_03[0x3]; // 0x00A1(0x0003)
    int32_t MovementTypeInBackpackUI; // 0x00A4(0x0004)
    int32_t MovementTypeInMapUI; // 0x00A8(0x0004)
    bool bAimAssistorGamepad; // 0x00AC(0x0001)
    bool bEnableLBRBtoRBRT; // 0x00AD(0x0001)
    bool bEnableBreath; // 0x00AE(0x0001)
    uint8_t Pad_04[0x1]; // 0x00AF(0x0001)
    FMulticastInlineDelegate OnCloseSystemSetting_HD; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnMixLoadingChange; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnReloadOptionChange; // 0x00D0(0x0010)
    bool bScopeOpenAutoPeek_Gamepad; // 0x00E0(0x0001)
    EScopeOpenMode PeekOpenMode_Gamepad; // 0x00E1(0x0001)
    uint8_t Pad_05[0x2]; // 0x00E2(0x0002)
    int32_t Sprint_ActionLogic_Gamepad; // 0x00E4(0x0004)
    int32_t ToggleAiming_ActionLogic_Gamepad; // 0x00E8(0x0004)
    int32_t Rescue_ActionLogic_Gamepad; // 0x00EC(0x0004)
    int32_t AbandonRescue_ActionLogic_Gamepad; // 0x00F0(0x0004)
    int32_t AutoSprintType_Gamepad; // 0x00F4(0x0004)
    int32_t SideAimType_Gamepad; // 0x00F8(0x0004)
    int32_t SuperSprintsSwitch_Gamepad; // 0x00FC(0x0004)
    int32_t SlideDiveTrigger_Gamepad; // 0x0100(0x0004)
    int32_t ToggleVehicleAiming_Gamepad; // 0x0104(0x0004)
    int32_t ToggleJetAiming_Gamepad; // 0x0108(0x0004)
    bool bSwitchWeaponContainMelee_Gamepad; // 0x010C(0x0001)
    EGamepadReloadInteractMode ReloadInteractMode_Gamepad; // 0x010D(0x0001)
    ERoletteItemNums SOLMarkingRouletteUseItem; // 0x010E(0x0001)
    ERoletteStyle SOLMarkingRouletteStyle; // 0x010F(0x0001)
    TArray<EMarkingLocationType> SOLMarkingItems; // 0x0110(0x0010)
    TArray<EMarkingLocationType> SOLMarkingItemsFour; // 0x0120(0x0010)
    int32_t GyroActivationMode; // 0x0130(0x0004)
    int32_t GyroRotationSpace; // 0x0134(0x0004)
    int32_t GyroResetButton; // 0x0138(0x0004)
    bool bConfirmSettingDiff; // 0x013C(0x0001)
    uint8_t Pad_06[0x3]; // 0x013D(0x0003)

    void ChangeMarkItem(int32_t index, EMarkingLocationType value); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2317C
    UClientGameSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F231BC
    void NotifyChangeMixLoading(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F231FC
    void NotifyChangeReloadOption(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2323C
    void NotifyCloseSystemSetting(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2327C
    void ResetChangeMarkItems(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F232BC
};

// Class /Script/GPGlobalDefines.ClientHeroPreferenceSetting (Size=0x50, Align=0x8, Flags=0x001000A4, StaticClass=0x12757EE4)
class UClientHeroPreferenceSetting : public UEngineSubsystem {
public:
    bool bC302_RushLimitedFourDirs; // 0x0030(0x0001)
    bool bC302_RushSkillInputDir; // 0x0031(0x0001)
    bool bEnableSwipeSlidingTackleJump; // 0x0032(0x0001)
    bool bReleaseSmokeScreenOnDoubleClick; // 0x0033(0x0001)
    bool bReleaseStreamOnDoubleClick; // 0x0034(0x0001)
    bool bTrapInteractionBasedScreenPos; // 0x0035(0x0001)
    uint8_t Pad_00[0x2]; // 0x0036(0x0002)
    float C402_MissleSensitivity; // 0x0038(0x0004)
    bool bGuardInteractionBasedScreenPos; // 0x003C(0x0001)
    bool bReleaseSmokeOnDoubleClick; // 0x003D(0x0001)
    bool bC304_RollLimitedFourDirs; // 0x003E(0x0001)
    bool bC304_RollSkillInputDir; // 0x003F(0x0001)
    float C203_DroneSensitivity; // 0x0040(0x0004)
    bool bC104_FollowActiveLockAIBot; // 0x0044(0x0001)
    bool bC104_FollowActiveLockPlayer; // 0x0045(0x0001)
    bool bC104_MoveToTargetActiveLockAIBot; // 0x0046(0x0001)
    bool bC104_MoveToTargetActiveLockPlayer; // 0x0047(0x0001)
    bool bC104_GuardTargetActiveLockAIBot; // 0x0048(0x0001)
    bool bC104_GuardTargetActiveLockPlayer; // 0x0049(0x0001)
    uint8_t Pad_01[0x6]; // 0x004A(0x0006)

    UClientHeroPreferenceSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F219FC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F21A3C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F21A7C
};

// Class /Script/GPGlobalDefines.ClientHeroPreferenceSettingHD (Size=0x58, Align=0x8, Flags=0x001000A6, StaticClass=0x1275840C)
class UClientHeroPreferenceSettingHD : public UClientSettingHelperHD {
public:
    bool bC302_RushLimitedFourDirs; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    float C402_MissleSensitivity; // 0x0044(0x0004)
    bool bC304_RollLimitedFourDirs; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    float C203_DroneSensitivity; // 0x004C(0x0004)
    bool bC104_FollowActiveLockAIBot; // 0x0050(0x0001)
    bool bC104_FollowActiveLockPlayer; // 0x0051(0x0001)
    bool bC104_MoveToTargetActiveLockAIBot; // 0x0052(0x0001)
    bool bC104_MoveToTargetActiveLockPlayer; // 0x0053(0x0001)
    bool bC104_GuardTargetActiveLockAIBot; // 0x0054(0x0001)
    bool bC104_GuardTargetActiveLockPlayer; // 0x0055(0x0001)
    uint8_t Pad_02[0x2]; // 0x0056(0x0002)

    UClientHeroPreferenceSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2357C
};

// Class /Script/GPGlobalDefines.ClientOtherSetting (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x127235F0)
class UClientOtherSetting : public UEngineSubsystem {
public:
    bool bDisableRuntimeAtlas; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)

    UClientOtherSetting* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12F20CFC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F20D3C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F20D7C
};

// Class /Script/GPGlobalDefines.ClientPrivacySetting (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12757A98)
class UClientPrivacySetting : public UEngineSubsystem {
public:
    bool bShowNickName; // 0x0030(0x0001)
    bool bInvisible; // 0x0031(0x0001)
    bool bLootingVisible; // 0x0032(0x0001)
    bool bSecondaryPassword; // 0x0033(0x0001)
    bool bFreeLimit; // 0x0034(0x0001)
    bool bOpenMerchanRecommand; // 0x0035(0x0001)
    uint8_t Pad_00[0x2]; // 0x0036(0x0002)

    UClientPrivacySetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2167C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F216BC
};

// Class /Script/GPGlobalDefines.ClientPrivacySettingHD (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x12758254)
class UClientPrivacySettingHD : public UClientSettingHelperHD {
public:
    bool bInvisible; // 0x0040(0x0001)
    bool bLootingVisible; // 0x0041(0x0001)
    bool bSecondaryPassword; // 0x0042(0x0001)
    bool bFreeLimit; // 0x0043(0x0001)
    bool bOpenMerchanRecommand; // 0x0044(0x0001)
    uint8_t Pad_00[0x3]; // 0x0045(0x0003)

    UClientPrivacySettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2347C
};

// Class /Script/GPGlobalDefines.ClientSensitivitySetting (Size=0x2D8, Align=0x8, Flags=0x001000A4, StaticClass=0x128DE7DC)
class UClientSensitivitySetting : public UEngineSubsystem {
public:
    ESensitivityMode RotationSensitivityMode; // 0x0030(0x0001)
    uint8_t CategoryLevel_Sensitivity; // 0x0031(0x0001)
    uint8_t CategoryLevel_GyroSensitivity; // 0x0032(0x0001)
    uint8_t Pad_00[0x5]; // 0x0033(0x0005)
    FSensitivityOuterSetting NormalSetting; // 0x0038(0x0150)
    FSensitivityOuterSetting FireSetting; // 0x0188(0x0150)

    UClientSensitivitySetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F211BC
    float GetCurrentCustomDefaultSensitivity(bool bIsFiring); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F211FC
    TArray<float> GetCurrentCustomSensitivityArray(bool bIsFiring); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12F2123C
    float GetCurrentGyroCustomDefaultSensitivity(bool bIsFiring); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F2127C
    TArray<float> GetCurrentGyroCustomSensitivityArray(bool bIsFiring); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12F212BC
    float GetCustomSpeedAccExtraAngle(bool bIsFiring); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F212FC
    void GetSensitivityFactor(bool bIsFiring, float InZoomRate, bool bGyroScope, float& SensitivityFactor, float& VerticalSensitivityFactor, float& HorizontalSensitivityFactor, float& MDVFactor); // Flags=0x40420401, ParamsSize=0x1C, Z_Construct=0x12F2133C
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F2137C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F213BC
    void SetCustomCurrentDefaultAccValue(bool bIsFiring, float NewValue); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F213FC
    void SetCustomCurrentDefaultSensitivity(bool bIsFiring, float NewValue); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F2143C
    void SetCustomCurrentSensitivityArray(bool bIsFiring, float NewValue, int32_t Index); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F2147C
    void SetGyroSensitivityValue(bool bIsFire, bool bIsAim, int32_t Index, float Value); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F214BC
    void SetMDVFactor(bool bIsFiring, bool bGyroScope, float MDVFactor, int32_t index); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F214FC
    void SetSensitivityFactor(bool bIsFiring, bool bGyroScope, float SensitivityFactor, float VerticalSensitivityFactor, float HorizontalSensitivityFactor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2153C
    void UpdateCustomGyroSensitivityValues(int32_t LevelNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F2157C
    void UpdateCustomSensitivityValues(int32_t LevelNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F215BC
};

// Class /Script/GPGlobalDefines.ClientSensitivitySettingHD (Size=0x1B8, Align=0x8, Flags=0x009000A6, StaticClass=0x128DEA64)
class UClientSensitivitySettingHD : public UClientSettingHelperHD {
public:
    float MDV; // 0x0040(0x0004)
    float BaseADSSensitivity; // 0x0044(0x0004)
    float BaseSensitivity; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    TArray<FWeaponZoomDataHD> ZoomDataHD; // 0x0050(0x0010)
    bool bUseCustomADS; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    int32_t MDVSwitchingMode; // 0x0064(0x0004)
    int32_t SideAimingSwitchMode; // 0x0068(0x0004)
    bool TestSwitcher; // 0x006C(0x0001)
    uint8_t Pad_02[0x3]; // 0x006D(0x0003)
    FString ZoomDataTableGUID; // 0x0070(0x0010)
    float UISensitivity; // 0x0080(0x0004)
    float HorizontalSensitivity; // 0x0084(0x0004)
    float VerticalSensitivity; // 0x0088(0x0004)
    float AimHorizontalSensitivity; // 0x008C(0x0004)
    float AimVerticalSensitivity; // 0x0090(0x0004)
    ESensitivityModeHD SensitivityMode; // 0x0094(0x0001)
    uint8_t Pad_03[0x3]; // 0x0095(0x0003)
    TArray<FZoomratedDataHD> ZoomratedMDV; // 0x0098(0x0010)
    ESideAimingControlMode SideAimingControlMode; // 0x00A8(0x0001)
    bool bAllVerticalMMReversed; // 0x00A9(0x0001)
    bool bInfantryVerticalMMReversed; // 0x00AA(0x0001)
    bool bVehicleVerticalMMReversed; // 0x00AB(0x0001)
    bool bHelicopterVerticalMMReversed; // 0x00AC(0x0001)
    bool bGunnerVerticalMMReversed; // 0x00AD(0x0001)
    bool bSceneFOVCalcOpenCameraFOV; // 0x00AE(0x0001)
    uint8_t Pad_04[0x1]; // 0x00AF(0x0001)
    float GamepadMDV; // 0x00B0(0x0004)
    float BaseGamepadADSSensitivity; // 0x00B4(0x0004)
    float BaseGamepadSensitivity; // 0x00B8(0x0004)
    uint8_t Pad_05[0x4]; // 0x00BC(0x0004)
    TArray<FWeaponZoomDataHD> GamepadZoomDataHD; // 0x00C0(0x0010)
    bool bUseGamepadCustomADS; // 0x00D0(0x0001)
    uint8_t Pad_06[0x3]; // 0x00D1(0x0003)
    int32_t GamepadMDVSwitchingMode; // 0x00D4(0x0004)
    FString GamepadZoomDataTableGUID; // 0x00D8(0x0010)
    float HorizontalGamepadSensitivity; // 0x00E8(0x0004)
    float VerticalGamepadSensitivity; // 0x00EC(0x0004)
    float AimHorizontalGamepadSensitivity; // 0x00F0(0x0004)
    float AimVerticalGamepadSensitivity; // 0x00F4(0x0004)
    ESensitivityModeHD GamepadSensitivityMode; // 0x00F8(0x0001)
    uint8_t Pad_07[0x7]; // 0x00F9(0x0007)
    TArray<FZoomratedDataHD> GamepadZoomratedMDV; // 0x0100(0x0010)
    bool bAllVerticalMMReversedGamepad; // 0x0110(0x0001)
    bool bInfantryVerticalMMReversedGamepad; // 0x0111(0x0001)
    bool bVehicleVerticalMMReversedGamepad; // 0x0112(0x0001)
    bool bHelicopterVerticalMMReversedGamepad; // 0x0113(0x0001)
    bool bGunnerVerticalMMReversedGamepad; // 0x0114(0x0001)
    EGamepadSensitivityCurveType GamepadSensitivityCurveType; // 0x0115(0x0001)
    uint8_t Pad_08[0x2]; // 0x0116(0x0002)
    FGamepadExtraSensitivityDataHD ExtraSensitivityDataHD; // 0x0118(0x0010)
    FGamepadExtraSensitivityDataHD ADSExtraSensitivityDataHD; // 0x0128(0x0010)
    FGamepadThumbRestrictDataHD GamepadRightThumbRestrictDataHD; // 0x0138(0x000C)
    FGamepadThumbRestrictDataHD GamepadLeftThumbRestrictDataHD; // 0x0144(0x000C)
    int32_t GamepadSensitivityPresetMode; // 0x0150(0x0004)
    bool bEnableScopeCustom; // 0x0154(0x0001)
    uint8_t Pad_09[0x3]; // 0x0155(0x0003)
    float GamepadTriggerThresholdLeft; // 0x0158(0x0004)
    float GamepadTriggerThresholdRight; // 0x015C(0x0004)
    ESideAimingControlMode SideAimingGamePadControlMode; // 0x0160(0x0001)
    EGPInputType CurrentInputType; // 0x0161(0x0001)
    uint8_t Pad_0A[0x6]; // 0x0162(0x0006)
    FMulticastInlineDelegate OnSideAimingControlModeChanged; // 0x0168(0x0010)
    float GyroHorizontalSensitivity; // 0x0178(0x0004)
    float GyroVerticalSensitivity; // 0x017C(0x0004)
    bool bGyroHorizontalInvert; // 0x0180(0x0001)
    bool bGyroVerticalInvert; // 0x0181(0x0001)
    bool bGyroFOVSensitivityScale; // 0x0182(0x0001)
    uint8_t Pad_0B[0x1]; // 0x0183(0x0001)
    float GyroBaseADSSensitivity; // 0x0184(0x0004)
    int32_t GyroMDVSwitchingMode; // 0x0188(0x0004)
    uint8_t Pad_0C[0x4]; // 0x018C(0x0004)
    TArray<FWeaponZoomDataHD> GyroZoomDataHD; // 0x0190(0x0010)
    bool bGyroEnableScopeCustom; // 0x01A0(0x0001)
    uint8_t Pad_0D[0x3]; // 0x01A1(0x0003)
    float GyroStabilizationThreshold; // 0x01A4(0x0004)
    float GyroStabilizationRatio; // 0x01A8(0x0004)
    float AnalogCursorDeadZone; // 0x01AC(0x0004)
    float AnalogCursorSpeed; // 0x01B0(0x0004)
    uint8_t Pad_0E[0x4]; // 0x01B4(0x0004)

    UClientSensitivitySettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2243C
    ESideAimingControlMode GetCurrentSideAimingControlMode(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F2247C
    float GetCustomADSSensitivityByIndex(int32_t Index, int32_t SubIndex, bool bIsGamepad); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F224BC
    float GetPresetValueByType(const TMap<EGamepadSensitivityPresetType, float>& Map, EGamepadSensitivityPresetType Type); // Flags=0x00420401, ParamsSize=0x58, Z_Construct=0x12F224FC
    float GetZoomratedMDVByIndex(int32_t Index, bool bIsGamepad); // Flags=0x40020401, ParamsSize=0xC, Z_Construct=0x12F2253C
    void SetADSSensitivityByIndex(int32_t Index, int32_t SubIndex, float Value, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2257C
    void SetCurrentInputType(EGPInputType InputType, bool bCallUpdateCallBack); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F225BC
    void SetSideAimingControlMode(ESideAimingControlMode InMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F225FC
    void SetSideAimingControlModeByInputType(ESideAimingControlMode InMode, EGPInputType InputType, bool bCallUpdateCallBack); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x12F2263C
    void SetZoomratedMDVByIndex(int32_t Index, float Value, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F2267C
};

// Class /Script/GPGlobalDefines.ClientSettingDelagate (Size=0x150, Align=0x8, Flags=0x009000A0, StaticClass=0x11F7E908)
class UClientSettingDelagate : public UEngineSubsystem {
public:
    FMulticastInlineDelegate OnSettingPanelReset; // 0x0030(0x0010)
    FMulticastInlineDelegate OnResetBaseSetting; // 0x0040(0x0010)
    FMulticastInlineDelegate OnResetDisplaySetting; // 0x0050(0x0010)
    FMulticastInlineDelegate OnCameraModeChange; // 0x0060(0x0010)
    FMulticastInlineDelegate OnCustomLayoutChange; // 0x0070(0x0010)
    FMulticastInlineDelegate OnCusmtomButtonChange; // 0x0080(0x0010)
    FMulticastInlineDelegate OnClientSettingLeanPeekChange; // 0x0090(0x0010)
    FMulticastInlineDelegate SilentWalkModeChangeDelegate; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnAfterSettingPanelReset; // 0x00B0(0x0010)
    FMulticastInlineDelegate MoveFireModeChangeDelegate; // 0x00C0(0x0010)
    FMulticastInlineDelegate SprintTriggerSensitivityChangeDelegate; // 0x00D0(0x0010)
    FMulticastInlineDelegate MarkingButtonChangeDelegate; // 0x00E0(0x0010)
    FMulticastInlineDelegate OnCloseSystemSetting; // 0x00F0(0x0010)
    FMulticastInlineDelegate OnAudioSettingSaved; // 0x0100(0x0010)
    FMulticastInlineDelegate OnControlSettingChange; // 0x0110(0x0010)
    FMulticastInlineDelegate OnReloadOptionChange; // 0x0120(0x0010)
    FMulticastInlineDelegate OnCrouchToSteeringChange; // 0x0130(0x0010)
    FMulticastInlineDelegate OnMixLoadingChange; // 0x0140(0x0010)

    UClientSettingDelagate* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2083C
    FString MergeJson(TMap<FString, FString> JsonMap); // Flags=0x00022401, ParamsSize=0x60, Z_Construct=0x12F2087C
};

// Class /Script/GPGlobalDefines.ClientSolSetting (Size=0x88, Align=0x8, Flags=0x001000A4, StaticClass=0x128DE8B4)
class UClientSolSetting : public UEngineSubsystem {
public:
    bool bSafeBoxPreferMarkItem; // 0x0030(0x0001)
    bool bSafeBoxPreferHighValueItem; // 0x0031(0x0001)
    ELootingShare LootingShare; // 0x0032(0x0001)
    bool bHurtCloseLootPanel; // 0x0033(0x0001)
    bool bEnableTreat; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    float SafeBoxPriceThreshold; // 0x0038(0x0004)
    float OpenRouletteTime; // 0x003C(0x0004)
    float MaxOpenRouletteTime; // 0x0040(0x0004)
    float MinOpenRouletteTime; // 0x0044(0x0004)
    bool bDrugDurabilityLimited; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    int32_t DrugDuration; // 0x004C(0x0004)
    bool bIsAuctionAutoOrganize; // 0x0050(0x0001)
    bool bInventoryAutoNewline; // 0x0051(0x0001)
    bool bInventorySortEveryEnter; // 0x0052(0x0001)
    bool bCanDisassembleGun; // 0x0053(0x0001)
    bool bShareSpoils; // 0x0054(0x0001)
    bool bShareSpoilTeam; // 0x0055(0x0001)
    bool bShareSpoilAll; // 0x0056(0x0001)
    uint8_t Pad_02[0x1]; // 0x0057(0x0001)
    float InfantryVision; // 0x0058(0x0004)
    float VehicleVision; // 0x005C(0x0004)
    float AirPlaneVision; // 0x0060(0x0004)
    float VisionMin; // 0x0064(0x0004)
    float VisionMax; // 0x0068(0x0004)
    float MpMapScale; // 0x006C(0x0004)
    float MpMapScaleMin; // 0x0070(0x0004)
    float MpMapScaleMax; // 0x0074(0x0004)
    bool bMapAutoRotateSol; // 0x0078(0x0001)
    bool bMapAutoRotateMp; // 0x0079(0x0001)
    bool bBombMiniMapCenter; // 0x007A(0x0001)
    bool bBombMiniMapRotate; // 0x007B(0x0001)
    float BombMiniMapZoom; // 0x007C(0x0004)
    bool bBombMiniMapFactionFlip; // 0x0080(0x0001)
    uint8_t Pad_03[0x7]; // 0x0081(0x0007)

    UClientSolSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F218BC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F218FC
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2193C
};

// Class /Script/GPGlobalDefines.ClientSystemSettingStats (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x12BC7F1C)
class UClientSystemSettingStats : public UGameStatsOnFetchBaseSystem {
public:
};

// Class /Script/GPGlobalDefines.ClientVehicleSetting (Size=0xF38, Align=0x8, Flags=0x001000A4, StaticClass=0x128DE704)
class UClientVehicleSetting : public UEngineSubsystem {
public:
    EVehicleMode VehicleMode; // 0x0030(0x0001)
    EWeaponVehicleMode WeaponVehicleMode; // 0x0031(0x0001)
    EDriveAngle DriveAngle; // 0x0032(0x0001)
    ESecondWeaponFireBtn SecondWeaponFireBtn; // 0x0033(0x0001)
    EVehicleMode JetMode; // 0x0034(0x0001)
    bool bJoyStickFollowing; // 0x0035(0x0001)
    ERollCameraMode RollCameraMode; // 0x0036(0x0001)
    EVehicleCannonLockMode VehicleCannonLockMode; // 0x0037(0x0001)
    EVehicleAimAssistMode VehicleAimAssistMode; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    TMap<EVehicleAimAssistType, bool> VehicleAimAssistModeMap; // 0x0040(0x0050)
    bool CannonCamFollow; // 0x0090(0x0001)
    bool TankCamFollow; // 0x0091(0x0001)
    bool TankDirection; // 0x0092(0x0001)
    bool bEnableFastSwitchVehicleWeapon; // 0x0093(0x0001)
    bool bFixedWingOption; // 0x0094(0x0001)
    bool bFixedWingVerticalFlip; // 0x0095(0x0001)
    bool bVehicleMusic; // 0x0096(0x0001)
    bool bGuideShowMPAirVehicle; // 0x0097(0x0001)
    FVehicleSensitivitySetting NormalSetting; // 0x0098(0x0750)
    FVehicleSensitivitySetting FireSetting; // 0x07E8(0x0750)

    UClientVehicleSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F20F3C
    void GetSensitivityFactor(bool IsFire, EVehicleSensitivityMode VehicleSensitivityMode, float InZoomRate, bool bGyroScope, float& SensitivityFactor, float& VerticalSensitivityFactor, float& HorizontalSensitivityFactor, float& MDVFactor); // Flags=0x40420401, ParamsSize=0x1C, Z_Construct=0x12F20F7C
    FVehicleSensitivityOuterSetting GetVehicleSensitivityOuterSetting(bool IsFire, EVehicleSensitivityMode VehicleSensitivityMode, bool IsGyro); // Flags=0x54020401, ParamsSize=0x98, Z_Construct=0x12F20FBC
    FVehicleSensitivityOuterSetting GetVehicleSensitivityOuterSettingRef(bool IsFire, EVehicleSensitivityMode VehicleSensitivityMode, bool IsGyro); // Flags=0x04020401, ParamsSize=0x98, Z_Construct=0x12F20FFC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F2103C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2107C
    void SetSensitivityFactor(bool IsFire, EVehicleSensitivityMode VehicleSensitivityMode, bool IsGyro, float SensitivityFactor, float VerticalSensitivityFactor, float HorizontalSensitivityFactor, TArray<float> RotationSensitivityArray_Custom); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F210BC
};

// Class /Script/GPGlobalDefines.ClientVehicleSettingHD (Size=0x3F8, Align=0x8, Flags=0x001000A6, StaticClass=0x128DECEC)
class UClientVehicleSettingHD : public UClientSettingHelperHD {
public:
    bool CannonCamFollow; // 0x0040(0x0001)
    bool VehiclePlaneMouseReverse; // 0x0041(0x0001)
    uint8_t Pad_00[0x6]; // 0x0042(0x0006)
    FVehicleSensitivityOuterSettingHD DriverWeaponSensitivity; // 0x0048(0x0058)
    FVehicleSensitivityOuterSettingHD HelicopterDriverWeaponSensitivity; // 0x00A0(0x0058)
    FVehicleSensitivityOuterSettingHD PassengerWeaponSensitivity; // 0x00F8(0x0058)
    FVehicleSensitivityOuterSettingHD JetSensitivity; // 0x0150(0x0058)
    FAxisSensitivitySettingHD JetAxisSensitivity; // 0x01A8(0x0018)
    float FOVRatioTPP; // 0x01C0(0x0004)
    uint8_t Pad_01[0x4]; // 0x01C4(0x0004)
    FString ZoomDataTableGUID; // 0x01C8(0x0010)
    FString ZoomDataTableGUID2; // 0x01D8(0x0010)
    FString ZoomDataTableGUID3; // 0x01E8(0x0010)
    FString ZoomDataTableGUID4; // 0x01F8(0x0010)
    FString GamepadZoomDataTableGUID; // 0x0208(0x0010)
    FString GamepadZoomDataTableGUID2; // 0x0218(0x0010)
    FString GamepadZoomDataTableGUID3; // 0x0228(0x0010)
    FString GamepadZoomDataTableGUID4; // 0x0238(0x0010)
    bool CannonCamFollowGamepad; // 0x0248(0x0001)
    uint8_t Pad_02[0x7]; // 0x0249(0x0007)
    FVehicleSensitivityOuterSettingHD DriverWeaponSensitivityGamepad; // 0x0250(0x0058)
    FVehicleSensitivityOuterSettingHD HelicopterDriverWeaponSensitivityGamepad; // 0x02A8(0x0058)
    FVehicleSensitivityOuterSettingHD PassengerWeaponSensitivityGamepad; // 0x0300(0x0058)
    FVehicleSensitivityOuterSettingHD JetSensitivityGamepad; // 0x0358(0x0058)
    FAxisSensitivitySettingHD JetAxisSensitivityGamepad; // 0x03B0(0x0018)
    FAxisSensitivitySettingHD HelicopterDriverWeaponAxisSensitivity; // 0x03C8(0x0018)
    FAxisSensitivitySettingHD HelicopterDriverWeaponAxisSensitivityGamepad; // 0x03E0(0x0018)

    void AddZoomDataHD(EMouseSensitivityMode MouseInputType, const FWeaponZoomDataHD& ZoomDataHD, bool bIsGamepad); // Flags=0x00420401, ParamsSize=0x38, Z_Construct=0x12F22F3C
    void AddZoomratedMDV(EMouseSensitivityMode MouseInputType, const FZoomratedDataHD& ZoomDataHD, bool bIsGamepad); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F22F7C
    void ClearZoomDataHD(EMouseSensitivityMode MouseInputType, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F22FBC
    void ClearZoomratedMDV(EMouseSensitivityMode MouseInputType, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F22FFC
    UClientVehicleSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2303C
    float GetCustomADSSensitivityByIndex(EMouseSensitivityMode MouseInputType, int32_t Index, int32_t SubIndex, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x14, Z_Construct=0x12F2307C
    float GetZoomratedMDVByIndex(EMouseSensitivityMode MouseInputType, int32_t Index, bool bIsGamepad); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F230BC
    void SetADSSensitivityByIndex(EMouseSensitivityMode MouseInputType, int32_t Index, int32_t SubIndex, float Value, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x14, Z_Construct=0x12F230FC
    void SetZoomratedMDVByIndex(EMouseSensitivityMode MouseInputType, int32_t Index, float Value, bool bIsGamepad); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2313C
};

// Class /Script/GPGlobalDefines.ClientVideoSettingHD (Size=0x1E0, Align=0x8, Flags=0x001000A6, StaticClass=0x128DEC14)
class UClientVideoSettingHD : public UClientSettingHelperHD {
public:
    uint8_t Pad_00[0x30]; // 0x0040(0x0030)
    int32_t DisplayMode; // 0x0070(0x0004)
    int32_t Resolution; // 0x0074(0x0004)
    int32_t ResolutionX; // 0x0078(0x0004)
    int32_t ResolutionY; // 0x007C(0x0004)
    int32_t AntiAliasingMethod; // 0x0080(0x0004)
    int32_t SuperResolutionMethod; // 0x0084(0x0004)
    int32_t SuperResolutionQualityDLSS; // 0x0088(0x0004)
    int32_t SuperResolutionQualityTSR; // 0x008C(0x0004)
    int32_t SuperResolutionQualityFSR2; // 0x0090(0x0004)
    int32_t SuperResolutionQualityFSR3; // 0x0094(0x0004)
    int32_t SuperResolutionQualityXESS; // 0x0098(0x0004)
    bool DLSSFrameGeneration; // 0x009C(0x0001)
    bool FSR3FrameGeneration; // 0x009D(0x0001)
    bool NVIDIAReflex; // 0x009E(0x0001)
    uint8_t Pad_01[0x1]; // 0x009F(0x0001)
    int32_t NVIDIAReflexMode; // 0x00A0(0x0004)
    bool FastSync; // 0x00A4(0x0001)
    bool bWorldMotionBlur; // 0x00A5(0x0001)
    bool bWeaponMotionBlur; // 0x00A6(0x0001)
    uint8_t Pad_02[0x1]; // 0x00A7(0x0001)
    int32_t MotionBlurQuality; // 0x00A8(0x0004)
    int32_t ReflectionQuality; // 0x00AC(0x0004)
    int32_t TextureFilteringQuality; // 0x00B0(0x0004)
    int32_t AmbientOcclusionQuality; // 0x00B4(0x0004)
    int32_t ParticleQuality; // 0x00B8(0x0004)
    int32_t DistortionQuality; // 0x00BC(0x0004)
    int32_t SceneDetailLevel; // 0x00C0(0x0004)
    int32_t ViewDistanceLevel; // 0x00C4(0x0004)
    bool VSync; // 0x00C8(0x0001)
    bool bDepthOfFieldADS; // 0x00C9(0x0001)
    bool bDepthOfFieldADSRuntime; // 0x00CA(0x0001)
    uint8_t Pad_03[0x1]; // 0x00CB(0x0001)
    int32_t Brightness; // 0x00CC(0x0004)
    int32_t ShadingQuality; // 0x00D0(0x0004)
    int32_t TextureQuality; // 0x00D4(0x0004)
    int32_t StreamingQuality; // 0x00D8(0x0004)
    int32_t ShadowQuality; // 0x00DC(0x0004)
    int32_t ShadowMapResolution; // 0x00E0(0x0004)
    int32_t PostProcessQuality; // 0x00E4(0x0004)
    int32_t FoliageQuality; // 0x00E8(0x0004)
    int32_t AnimationQuality; // 0x00EC(0x0004)
    int32_t GraphicsPreset; // 0x00F0(0x0004)
    uint8_t Pad_04[0x4]; // 0x00F4(0x0004)
    FString MonitorID; // 0x00F8(0x0010)
    int32_t AdapterID; // 0x0108(0x0004)
    int32_t RefreshRate; // 0x010C(0x0004)
    int32_t MaxFPS; // 0x0110(0x0004)
    int32_t MaxFPSFrontEnd; // 0x0114(0x0004)
    int32_t MaxFPSBackground; // 0x0118(0x0004)
    int32_t RenderScale; // 0x011C(0x0004)
    int32_t VolumetricFogQuality; // 0x0120(0x0004)
    uint8_t Pad_05[0x4]; // 0x0124(0x0004)
    FString RecommandVersion; // 0x0128(0x0010)
    int32_t ViewportRatio; // 0x0138(0x0004)
    FIntPoint ViewportRatioValue; // 0x013C(0x0008)
    int32_t GameplayQuality; // 0x0144(0x0004)
    int32_t Sharpen; // 0x0148(0x0004)
    int32_t GIQuality; // 0x014C(0x0004)
    int32_t ArtStyle; // 0x0150(0x0004)
    int32_t BenchmarkLevel; // 0x0154(0x0004)
    int32_t CPUBenchmarkLevel; // 0x0158(0x0004)
    int32_t GPUBenchmarkLevel; // 0x015C(0x0004)
    int32_t RamBenchmarkLevel; // 0x0160(0x0004)
    int32_t VRamBenchmarkLevel; // 0x0164(0x0004)
    float ScreenVibrates; // 0x0168(0x0004)
    FIntPoint RealViewportResolution; // 0x016C(0x0008)
    bool bOnceGPUDriverWarning; // 0x0174(0x0001)
    bool bScopeUseRT; // 0x0175(0x0001)
    bool bEyesProtection; // 0x0176(0x0001)
    bool bOnceReBarWarning; // 0x0177(0x0001)
    bool bOnceGPUCrashDebuggingWarning; // 0x0178(0x0001)
    bool bAutoGPUCrashDebugging; // 0x0179(0x0001)
    uint8_t Pad_06[0x2]; // 0x017A(0x0002)
    int32_t GPUCrashCount; // 0x017C(0x0004)
    int32_t GPUCrashReportCount; // 0x0180(0x0004)
    uint8_t Pad_07[0x4]; // 0x0184(0x0004)
    int64_t GPUCrashTimeFirstRecord; // 0x0188(0x0008)
    FString GPUCrashDebuggingVersion; // 0x0190(0x0010)
    bool bGPUCrashFallbackTriggered; // 0x01A0(0x0001)
    uint8_t Pad_08[0x3]; // 0x01A1(0x0003)
    float GPUCoreFrequency; // 0x01A4(0x0004)
    float GPUCoreTemperature; // 0x01A8(0x0004)
    uint8_t Pad_09[0x2]; // 0x01AC(0x0002)
    bool LowMemoryMode; // 0x01AE(0x0001)
    bool XESSFrameGeneration; // 0x01AF(0x0001)
    bool XELL; // 0x01B0(0x0001)
    uint8_t Pad_0A[0x3]; // 0x01B1(0x0003)
    int32_t DLSSFrameGenerationRange; // 0x01B4(0x0004)
    bool bUHD; // 0x01B8(0x0001)
    uint8_t Pad_0B[0x3]; // 0x01B9(0x0003)
    int32_t LumenQuality; // 0x01BC(0x0004)
    int32_t NaniteQuality; // 0x01C0(0x0004)
    int32_t VSMQuality; // 0x01C4(0x0004)
    int32_t LumenQualityV2; // 0x01C8(0x0004)
    EDesktopRHIType RHIConfig; // 0x01CC(0x0004)
    TArray<FString> CustomizedVideoSectionNames; // 0x01D0(0x0010)

    void AddCustomizedVideoSection(FString SectionName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F2273C
    void ChangeMonitorByID(FString MonitorID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2277C
    void ClearCachedDisplayModes(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12F227BC
    void GCAfterSeveralFrames(UObject* WorldContext, int32_t InFrames); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F227FC
    UClientVideoSettingHD* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2283C
    TArray<FAdapterInfoHD> GetAdapterInfos(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F2287C
    int32_t GetApmGlobalQuality(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F228BC
    FIntPoint GetAutoResolution(int32_t AdapterID, FString MonitorID, int32_t WindowMode); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x12F228FC
    int32_t GetAvailablePhysicalMemoryMB(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12F2293C
    FMonitorInfoHD GetCurrentMonitorInfo(); // Flags=0x00022401, ParamsSize=0x78, Z_Construct=0x12F2297C
    EDesktopRHIType GetCurrentRHIType(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F229BC
    TArray<FString> GetCustomizedVideoSections(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F229FC
    TArray<FDisplayModeHD> GetDisplayModes(int32_t AdapterID, FString MonitorID); // Flags=0x00022401, ParamsSize=0x28, Z_Construct=0x12F22A3C
    float GetMinVRamForCurrentResolution(const FIntPoint& CurrentRes); // Flags=0x00C20401, ParamsSize=0xC, Z_Construct=0x12F22A7C
    bool GetMonitorInfoByID(FString MonitorID, FMonitorInfoHD& OutInfo); // Flags=0x00422401, ParamsSize=0x90, Z_Construct=0x12F22ABC
    TArray<FMonitorInfoHD> GetMonitorInfos(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F22AFC
    TArray<FIntPoint> GetPureResolutionList(const TArray<FDisplayModeHD>& DisplayModes); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x12F22B3C
    TArray<int32_t> GetSupportedRefreshRateList(const TArray<FDisplayModeHD>& DisplayModes, int32_t Width, int32_t Height); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12F22B7C
    int32_t GetUsedPhysicalMemoryMB(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12F22BBC
    bool HasGPUCrashFallbackOccurred(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F22BFC
    bool IsGPUCrashDebuggingEnabled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F22C3C
    bool IsGPUCrashDebuggingRealEnabled(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F22C7C
    bool IsVideoSettingClampEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F22CBC
    bool IsVideoSettingUHDClampEnabled(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12F22CFC
    void NotifyUHDEnableChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F22D3C
    int32_t ParsePresetCommandLine(); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12F22D7C
    void RemoveCustomizedVideoSection(FString SectionName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F22DBC
    void ResetGPUCrashFallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F22DFC
    void SetGPUCrashDebuggingEnable(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F22E7C
    void SetGamma(UObject* WorldContext, float InGamma); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F22E3C
    void SetRHIType(EDesktopRHIType Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F22EFC
    void SetRefreshRate(FString MonitorID, int32_t InRate); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12F22EBC
};

// Class /Script/GPGlobalDefines.ClientVolumeSetting (Size=0x98, Align=0x8, Flags=0x001000A4, StaticClass=0x127579BC)
class UClientVolumeSetting : public UEngineSubsystem {
public:
    float VolumeAll; // 0x0030(0x0004)
    float VolumeMusic; // 0x0034(0x0004)
    float VolumeSFX; // 0x0038(0x0004)
    float VolumeUI; // 0x003C(0x0004)
    float Volume_CG; // 0x0040(0x0004)
    float VolumeVO; // 0x0044(0x0004)
    float EarpieceVolume; // 0x0048(0x0004)
    float MicrophoneVolume; // 0x004C(0x0004)
    float VolumeMin; // 0x0050(0x0004)
    float VolumeMax; // 0x0054(0x0004)
    ELODLevel LODLevel; // 0x0058(0x0001)
    bool bCopyrightMusicPlayback; // 0x0059(0x0001)
    bool bSOLImmersion; // 0x005A(0x0001)
    EAudioPresetPCType PCAudioPreset; // 0x005B(0x0001)
    EAudioMasteringPCType PCAudioMasteringType; // 0x005C(0x0001)
    uint8_t Pad_00[0x3]; // 0x005D(0x0003)
    int32_t ThreeDAudioType; // 0x0060(0x0004)
    bool bHRTFAudio; // 0x0064(0x0001)
    bool b3DBeHitAudio; // 0x0065(0x0001)
    bool bAudioTotext; // 0x0066(0x0001)
    bool bAITranslate; // 0x0067(0x0001)
    int32_t timbre; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FString AudioSettingsCode; // 0x0070(0x0010)
    int32_t AudioPreset; // 0x0080(0x0004)
    int32_t AudioUpstairsColoration; // 0x0084(0x0004)
    int32_t AudioDownstairsColoration; // 0x0088(0x0004)
    int32_t AudioVerticalOpt; // 0x008C(0x0004)
    int32_t AudioOcclusionOpt; // 0x0090(0x0004)
    int32_t AudioFrontBackOpt; // 0x0094(0x0004)

    UClientVolumeSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F210FC
    void ResetToDefault(const TArray<FString>& ResetPanelList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F2113C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2117C
};

// Class /Script/GPGlobalDefines.DFReplayBase (Size=0xD8, Align=0x8, Flags=0x001000A0, StaticClass=0xC74BAC4)
class UDFReplayBase : public UObject {
public:
    UWorld* WorldReference; // 0x0028(0x0008)
    FString ReplayName; // 0x0030(0x0010)
    ENetworkReplayStreamerType StreamerType; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)
    FString FriendlyName; // 0x0048(0x0010)
    uint8_t Pad_01[0x80]; // 0x0058(0x0080)

    bool PlayReplay(float StartTimeInSeconds); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F263FC
    bool PlayReplayForHighlight(TArray<FString> Options, float StartTimeInSeconds, bool bEnableSeamlessTravel); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F2643C
    bool PlayReplayWithOption(TArray<FString> Options, float StartTimeInSeconds); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F2647C
};

// Class /Script/GPGlobalDefines.DFReplayGlobalDefine (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A63234)
class UDFReplayGlobalDefine : public UObject {
public:
};

// Class /Script/GPGlobalDefines.FrameRateMonitorSettings (Size=0x40, Align=0x8, Flags=0x000000A4, StaticClass=0x12B9A6F8)
class UFrameRateMonitorSettings : public UObject {
public:
    float StandardDeviationMax; // 0x0028(0x0004)
    int32_t DeltaFpsMax; // 0x002C(0x0004)
    int32_t JankCountMax; // 0x0030(0x0004)
    int32_t JankTimeSeconds; // 0x0034(0x0004)
    int32_t JankThresholdMs; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/GPGlobalDefines.FrameRateMonitorSubsystem (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x12723890)
class UFrameRateMonitorSubsystem : public UGameInstanceSubsystem {
public:
    UClientVideoSettingHD* ClientVideoSetting; // 0x0030(0x0008)

    void BeginRecord(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F2377C
    void EndRecord(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F237BC
    UFrameRateMonitorSubsystem* Get(UGameInstance* GameInstance); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F237FC
    FFrameRateRecordResult GetResult(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F2383C
};

// Class /Script/GPGlobalDefines.GPBaseMoveInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12C9F54C)
class UGPBaseMoveInterface : public UInterface {
public:
};

// Class /Script/GPGlobalDefines.GPBuffAttributeRangeMgr (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C51258)
class UGPBuffAttributeRangeMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/GPGlobalDefines.GPBuffEntity (Size=0x108, Align=0x8, Flags=0x009000A0, StaticClass=0x1280D0CC)
class UGPBuffEntity : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    uint32_t BuffID; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
    uint64_t GUID; // 0x0038(0x0008)
    AActor* OwnerActor; // 0x0040(0x0008)
    AActor* MakerActor; // 0x0048(0x0008)
    float BuffStartTime; // 0x0050(0x0004)
    float BuffEndTime; // 0x0054(0x0004)
    bool bValid; // 0x0058(0x0001)
    uint8_t Pad_02[0x1F]; // 0x0059(0x001F)
    TWeakObjectPtr<UGPBuffSystemComponent> BuffSystemComponentPtr; // 0x0078(0x0008)
    uint8_t Pad_03[0x88]; // 0x0080(0x0088)

    float GetRemainSeconds(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F23BFC
    void OnBuffTimeOut(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F23C3C
    void OnPeriodBasicBuffProcess(int32_t BasicBuffIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F23C7C
};

// Class /Script/GPGlobalDefines.GPBuffOperateInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12934CA0)
class UGPBuffOperateInterface : public UInterface {
public:
};

// Class /Script/GPGlobalDefines.GPBuffSystemComponent (Size=0x4B8, Align=0x8, Flags=0x00B000A4, StaticClass=0xC73D7F0)
class UGPBuffSystemComponent : public UActorComponent {
public:
    TArray<UGPBuffEntity*> BuffEntityList; // 0x00F8(0x0010)
    TMap<uint64_t, UGPBuffEntity*> BuffGUIDMap; // 0x0108(0x0050)
    uint8_t Pad_00[0xA0]; // 0x0158(0x00A0)
    TMap<uint32_t, float> BuffCDRecords; // 0x01F8(0x0050)
    uint8_t Pad_01[0x10]; // 0x0248(0x0010)
    FGPBuffAttributeFastArray Attributes; // 0x0258(0x0120)
    uint8_t Pad_02[0xF0]; // 0x0378(0x00F0)
    FGPBuffRepFastArray BuffRepArray; // 0x0468(0x0028)
    FGPBuffRepFastArray OldBuffRepArray; // 0x0490(0x0028)

    bool AddBuff(uint32_t BuffID, AActor* MakerActor); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F23CFC
    void ClientOnAddBuff(const FGPBuffRepItem& Item); // Flags=0x00480401, ParamsSize=0x40, Z_Construct=0x12F23D3C
    void ClientOnRemoveBuff(const FGPBuffRepItem& Item); // Flags=0x00480401, ParamsSize=0x40, Z_Construct=0x12F23D7C
    void ClientOnUpdateBuff(const FGPBuffRepItem& Item); // Flags=0x00480401, ParamsSize=0x40, Z_Construct=0x12F23DBC
    void ClientTriggerInstantBuffEffect(const FGPBuffRepItem& ClientBuff); // Flags=0x01080C40, ParamsSize=0x40, Z_Construct=0x12F23DFC
    TArray<UGPBuffEntity*> GetAllBuffs(); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x12F23E3C
    UGPBuffEntity* GetBuffByGUID(uint64_t BuffGUID); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F23E7C
    int32_t GetBuffStackCount(uint32_t BuffID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F23EBC
    bool HasBuff(uint32_t BuffID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F23EFC
    void OnBuffTimeOutCallback(UGPBuffEntity* BuffEntity); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F23F3C
    void OnRep_BuffRepArray(const FGPBuffRepFastArray& OldArray); // Flags=0x00480401, ParamsSize=0x28, Z_Construct=0x12F23F7C
    int32_t RemoveBuffByBuffID(uint32_t BuffID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F23FBC
    bool RemoveBuffByGUID(uint64_t BuffGUID); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F23FFC
};

// Class /Script/GPGlobalDefines.GPBuffUtils (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12A6318C)
class UGPBuffUtils : public UObject {
public:
};

// Class /Script/GPGlobalDefines.GPCachePool (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D198)
class UGPCachePool : public UObject {
public:
    TArray<FCacheObjectInfo> CachedObjectArray; // 0x0028(0x0010)
    float CheckToDestroyTimeStep; // 0x0038(0x0004)
    float CheckElapsedTime; // 0x003C(0x0004)

    void AddWaitingDestroyObject(UObject* Obj, float WaitForDestroyTime, int32_t Priority); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F240BC
    void RemoveWaitingDestroyObject(UObject* Obj); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F240FC
};

// Class /Script/GPGlobalDefines.GPCatenaryUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12853910)
class UGPCatenaryUtil : public UBlueprintFunctionLibrary {
public:

    TArray<FVector> CreateCatenaryPoints(FVector Point1, FVector Point2, float Length, FVector Up, int32_t NumPoints); // Flags=0x04842401, ParamsSize=0x40, Z_Construct=0x12F2417C
};

// Class /Script/GPGlobalDefines.GPCharacterInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C9F604)
class UGPCharacterInterface : public UInterface {
public:
};

// Class /Script/GPGlobalDefines.GPDebugDrawComponent (Size=0x140, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C5130C)
class UGPDebugDrawComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x14]; // 0x00F8(0x0014)
    bool bDrawServerDebugBox; // 0x010C(0x0001)
    bool bDrawClientDebugBox; // 0x010D(0x0001)
    uint8_t Pad_01[0x2]; // 0x010E(0x0002)
    FTransform ServerDebugBox; // 0x0110(0x0030)
};

// Class /Script/GPGlobalDefines.GPTriggerBase (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0xA8CA4F0)
class AGPTriggerBase : public ATriggerBox {
public:
    EGPTriggerMode TriggerMode; // 0x0378(0x0001)
    EGPTriggerAuth TriggerAuth; // 0x0379(0x0001)
    uint8_t Pad_00[0x2]; // 0x037A(0x0002)
    FName LevelEnvEvent; // 0x037C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0384(0x0004)
    TSoftObjectPtr<AActor> SpecialTrigger; // 0x0388(0x0028)
    bool bWhenEndOverlap; // 0x03B0(0x0001)
    bool bTriggerMute; // 0x03B1(0x0001)
    bool bTriggerOnce; // 0x03B2(0x0001)
    bool bDebugDraw; // 0x03B3(0x0001)
    int32_t TriggerNum; // 0x03B4(0x0004)

    void BP_DoTrigger(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F2533C
    bool CheckTriggerMode(AActor* OverlapActor); // Flags=0x04080400, ParamsSize=0x10, Z_Construct=0x12F2537C
    void OnLevelEnvEvent(UObject* EventSourceObject, FName EventName); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12F253BC
    void OnRep_ReplicatedTriggerNum(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F253FC
    void OnTriggerBeginOverlapInternal(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F2543C
    void OnTriggerEndOverlapInternal(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F2547C
    void RPC_OnServerTriggered(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F254FC
    void Reset(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F254BC
    void TestReset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2553C
    void TestTrigger(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F2557C
    void TryTrigger(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F255BC
};

// Class /Script/GPGlobalDefines.GPEffectTriggerBase (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C513C0)
class AGPEffectTriggerBase : public AGPTriggerBase {
public:
    bool AutoSpawn; // 0x03B8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03B9(0x0003)
    float alpha; // 0x03BC(0x0004)
    float size; // 0x03C0(0x0004)
    FLinearColor color; // 0x03C4(0x0010)
    float BoxScale; // 0x03D4(0x0004)
    float SphereScale; // 0x03D8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03DC(0x0004)

    void CallBPFunction(int32_t code); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12F2433C
};

// Class /Script/GPGlobalDefines.GPGlobalConfig (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x128DEE9C)
class UGPGlobalConfig : public UDeveloperSettings {
public:
    bool bDebugDraw; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)

    bool IsDebugDrawEnabled(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12F24ABC
    void SetDebugDrawEnabled(bool bValue); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F24AFC
};

// Class /Script/GPGlobalDefines.GPGlobalUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128539E4)
class UGPGlobalUtil : public UBlueprintFunctionLibrary {
public:

    AActor* FindFirstActor(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, FName Tag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F2453C
    void GetActorBoundsWithoutRotation(AActor* Actor, FVector& OutCenter, FVector& OutExtents); // Flags=0x14C22401, ParamsSize=0x20, Z_Construct=0x12F2457C
    FBox GetActorLocalBounds(AActor* Actor); // Flags=0x14822401, ParamsSize=0x28, Z_Construct=0x12F245BC
    FString GetHostName(); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F245FC
    bool GetIsConsole(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12F2463C
    bool GetIsHD(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12F2467C
    FString GetLocalHostAddr(bool& bCanBindAll); // Flags=0x14422401, ParamsSize=0x18, Z_Construct=0x12F246BC
    APlayerController* GetLocalPlayerController(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F246FC
    int32_t GetPlayerCharacters(UObject* WorldContextObject, TArray<ACharacter*>& OutCharacters); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12F2473C
    int32_t GetPlayerCharactersByClass(UObject* WorldContextObject, TArray<ACharacter*>& OutCharacters, TSubclassOf<ACharacter> Class); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12F2477C
    bool HasLocalPlayer(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F247BC
    bool IsClient(UObject* WorldContextObject, bool bIncludeStandalone); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F247FC
    bool IsEditor(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F2483C
    bool IsServer(UObject* WorldContextObject, bool bIncludeStandalone); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F2487C
    bool IsStandalone(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F248BC
    bool IsTSRSupported(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12F248FC
};

// Class /Script/GPGlobalDefines.GPLevelEnvEvents (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x12853B8C)
class UGPLevelEnvEvents : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnEnvEvent; // 0x0030(0x0010)

    void FireEnvEvent(UObject* EventSourceObject, FName EventName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F24BBC
};

// Class /Script/GPGlobalDefines.GPMarkingChargeCooldownComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x127585C4)
class UGPMarkingChargeCooldownComponent : public UActorComponent {
public:
    FGPMarkingChargeState ChargeState; // 0x00F8(0x0008)
    uint8_t Pad_00[0x10]; // 0x0100(0x0010)

    bool CanConsume(const FGPMarkingChargeModeConfig& Config, float CurrentServerTimeSeconds); // Flags=0x04420401, ParamsSize=0x14, Z_Construct=0x12F24C3C
    bool PassServerRateLimit(const FGPMarkingChargeModeConfig& Config, float CurrentServerTimeSeconds); // Flags=0x04420401, ParamsSize=0x14, Z_Construct=0x12F24C7C
    void RefillCharges(const FGPMarkingChargeModeConfig& Config, float CurrentServerTimeSeconds); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F24CBC
    bool TryConsume(const FGPMarkingChargeModeConfig& Config, float CurrentServerTimeSeconds); // Flags=0x04420401, ParamsSize=0x14, Z_Construct=0x12F24CFC
};

// Class /Script/GPGlobalDefines.GPPlayerInfoUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12853C60)
class UGPPlayerInfoUtils : public UBlueprintFunctionLibrary {
public:

    bool DecodePlayerBasicInfoList(FString Infos, TArray<FGPPlayerBasicInfo>& OutList); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12F24EFC
    FString EncodePlayerBasicInfoList(const TArray<FGPPlayerBasicInfo>& List); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12F24F3C
    void FromString(FString InStr, FGPPlayerBasicInfo& OutInfo); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x12F24F7C
    FString ToString(const FGPPlayerBasicInfo& InInfo); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12F24FBC
};

// Class /Script/GPGlobalDefines.GPShowActorTags (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x128DEF74)
class AGPShowActorTags : public AActor {
public:
    FColor TagsColor; // 0x0370(0x0004)
    bool bShowTagsInEditor; // 0x0374(0x0001)
    uint8_t Pad_00[0x3]; // 0x0375(0x0003)
    FString FinalString; // 0x0378(0x0010)

    FVector GetEditorCameraLocation(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F24FFC
    bool ShouldTick(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2503C
    bool ShowTagsInEditor(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F2507C
};

// Class /Script/GPGlobalDefines.GPSpawnPool (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BC7FF8)
class UGPSpawnPool : public UWorldSubsystem {
public:
    TArray<AActor*> AllChars; // 0x0030(0x0010)
    uint8_t Pad_00[0xB0]; // 0x0040(0x00B0)
};

// Class /Script/GPGlobalDefines.GPSpawnerBase (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x136C0478)
class AGPSpawnerBase : public AActor {
public:

    AActor* GetDefaultSpawnedActor(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F250BC
    AActor* GetSpawnedActorByTag(FName ActorTag); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x12F250FC
    bool IsAllSpawnEnd(); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F2513C
    void SpawnActors(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F2517C
};

// Class /Script/GPGlobalDefines.GPSplineUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12853D34)
class UGPSplineUtil : public UBlueprintFunctionLibrary {
public:

    void SnapToFixedAngle(USplineComponent* SplineComp, TArray<float> AllowedAngles, bool bSnapToGround, TArray<FVector>& ResultPoints); // Flags=0x04442401, ParamsSize=0x30, Z_Construct=0x12F251FC
    void SnapToFixedAngleXY(USplineComponent* SplineComp, TArray<float> AllowedAngles, bool bSnapToGround, TArray<FVector>& ResultPoints); // Flags=0x04442401, ParamsSize=0x30, Z_Construct=0x12F2523C
    void SnapToGround(USplineComponent* SplineComp, bool bInAlign); // Flags=0x04042401, ParamsSize=0x10, Z_Construct=0x12F2527C
};

// Class /Script/GPGlobalDefines.GPVehicleInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1097C6CC)
class UGPVehicleInterface : public UInterface {
public:
};

// Class /Script/GPGlobalDefines.GPVehiclePushedTargetInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x136C0528)
class UGPVehiclePushedTargetInterface : public UInterface {
public:
};

// Class /Script/GPGlobalDefines.GPWidgetUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12853AB8)
class UGPWidgetUtil : public UBlueprintFunctionLibrary {
public:

    void DrawCircle(FPaintContext& Context, const FVector2D& Base, const FVector2D& Rotate, const FLinearColor& Color, float Radius, int32_t NumSides, bool bAntiAlias, float Thickness); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x12F2493C
    void DrawOval(FPaintContext& Context, const FVector2D& Base, const FVector2D& Rotate, float LongRadius, float ShortRadius, const FLinearColor& Color, int32_t NumSides, bool bAntiAlias, float Thickness); // Flags=0x00C22401, ParamsSize=0x68, Z_Construct=0x12F2497C
    FVector2D GetIntersecPointOfVectorAndRectangle(FVector2D Vec, FVector2D RectangleSize); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x12F249BC
    FVector2D GetIntersecPointOfVectorAndStandEllipse(FVector2D Vector, FVector2D VectorStartToEllipseCenter, FVector2D EllipseSize); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x12F249FC
    float GetNumberIncreaseByTime(ENumberIncreaseType IncreaseType, float FinalNumber, float TimePerc, float Param1, UCurveFloat* Curve); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F24A3C
    void TransformFromWorldToScreenMarker(EMarkerEdgeType MarkerEdgeType, FVector2D CustomMarkerCircleScale, EMarkerEdgeTrackType MarkerEdgeTrackType, FMatrix ViewProjectMatrix, FVector CameraDir, FVector CameraLoc, FVector2D ViewportSize, float ViewportScale, FVector MarkerWorldLoc, FVector2D MarkerAnchor2CenterOffset, FVector2D& MarkerScreenPos, bool& bOnCameraBack, bool& bTrackOnEdge, FVector2D& OutEdgeDir); // Flags=0x04C22401, ParamsSize=0xA0, Z_Construct=0x12F24A7C
};

// Class /Script/GPGlobalDefines.GPWidgetUtil_OS (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xC743AE4)
class UGPWidgetUtil_OS : public UBlueprintFunctionLibrary {
public:

    FVector2D GetRenderScaleCompensatedPosition(FVector2D InPosition, FVector2D WidgetDesiredSize, FVector2D RenderScale, FVector2D Alignment, FVector2D Pivot, FVector2D RenderSize, bool bOnEdge, FString DebugKey); // Flags=0x04822401, ParamsSize=0x50, Z_Construct=0xC744320
    void TransformFromWorldToScreenMarkerWithRenderScale(EMarkerEdgeType MarkerEdgeType, FVector2D CustomMarkerCircleScale, EMarkerEdgeTrackType MarkerEdgeTrackType, FMatrix ViewProjectMatrix, FVector CameraDir, FVector CameraLoc, FVector2D ViewportSize, float ViewportScale, FVector MarkerWorldLoc, FVector2D MarkerAnchor2CenterOffset, FVector EdgeTrackingOffset, FVector2D RenderScale, FVector2D WidgetDesiredSize, FString DebugKey, FVector2D& MarkerScreenPos, bool& bOnCameraBack, bool& bTrackOnEdge, FVector2D& OutEdgeDir); // Flags=0x04C22401, ParamsSize=0xD0, Z_Construct=0xC74437C
};

// Class /Script/GPGlobalDefines.HeavyTaskScheduler (Size=0x80, Align=0x10, Flags=0x001000A0, StaticClass=0x12BC80A8)
class UHeavyTaskScheduler : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x50]; // 0x0030(0x0050)
};

// Class /Script/GPGlobalDefines.ItemIDUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280D264)
class UItemIDUtil : public UObject {
public:

    TEnumAsByte<EItemMainType> GetMainType(FItemID ItemID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F2593C
    uint8_t GetSubType(FItemID ItemID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F2597C
    uint64_t GetUnSearchedID(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12F259BC
    FItemID GetZero(); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F259FC
    FName Int64ToFName(int64_t ItemId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F25A3C
    bool IsEqual(FItemID left, FItemID right); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12F25A7C
    bool IsMainWeapon(EWeaponItemType WeaponItemType); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12F25ABC
    bool IsMandelBrick(uint64_t Itemid); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F25AFC
    bool IsMeleeWeapon(EWeaponItemType WeaponItemType); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12F25B3C
    bool IsMysticalWeaponSkin(uint64_t Itemid); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F25B7C
    bool IsPistolWeapon(EWeaponItemType WeaponItemType); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12F25BBC
    bool IsZero(FItemID ItemID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F25BFC
    FName ToFName(FItemID ItemID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F25C3C
    int64_t ToInt64(FItemID ItemID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F25C7C
    uint64_t ToUint64(FItemID ItemID); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x12F25CBC
};

// Class /Script/GPGlobalDefines.ItemInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x127586A0)
class UItemInterface : public UInterface {
public:

    FSoftObjectPath GetItemMesh1PPath(uint64_t ItemID); // Flags=0x00820400, ParamsSize=0x20, Z_Construct=0x12F25CFC
    FSoftObjectPath GetItemMesh3PPath(uint64_t ItemID); // Flags=0x00820400, ParamsSize=0x20, Z_Construct=0x12F25D3C
};

// Class /Script/GPGlobalDefines.RankingListSetting (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12757E08)
class URankingListSetting : public UEngineSubsystem {
public:
    bool bIsShowRedPoint; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)

    URankingListSetting* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F2197C
    void SaveDataConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F219BC
};

} // namespace SDK
