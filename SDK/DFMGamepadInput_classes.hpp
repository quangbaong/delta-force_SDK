#pragma once
// Package: /Script/DFMGamepadInput
#include "BasicTypes.hpp"
#include "DFMGamepadInput_structs.hpp"

namespace SDK {

class AWeaponBase;
class UCurveFloat;
class UDFHDPlayerInput;
class UDataTableSystemManagerBase;
class UGameInstanceSubsystem;
class UHudManager;
class UInputComponent;
class UMobilePlayerInput;
class UObject;
struct FDFMInputKeyRebindingInfo;
struct FDFMInputMappingContext;
struct FDFMInputMappingRow;
struct FDFMInputPresetRow;
struct FDFMWeaponAdaptiveTriggerFireModeConfig;
struct FKey;
struct FSoftObjectPath;
struct FWeaponAdaptiveTriggerDetailInfo;
enum class EAutoSprintSettingType : uint8_t;
enum class EDFMGamepadPresetType : uint8_t;
enum class EDFMInputMappingTableType : uint8_t;
enum class EDFMInputSceneType : uint8_t;
enum class EGPInputModeType : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPWeaponFiringMode : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EGamepadReloadInteractMode : uint8_t;
enum class EGamepadSensitivityCurveType : uint8_t;
enum class EInputDeviceTriggerMask : uint8_t;
enum class EWeaponItemType : uint8_t;

// Class /Script/DFMGamepadInput.DFMAdaptiveTriggerDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF6A8)
class UDFMAdaptiveTriggerDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGamepadInput.DFMAdaptiveTriggerManager (Size=0x280, Align=0x8, Flags=0x001000A0, StaticClass=0x1272D388)
class UDFMAdaptiveTriggerManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x30]; // 0x0030(0x0030)
    FDFMWeaponAdaptiveTriggerFireModeConfig CurrentAdaptiveTriggerEffect; // 0x0060(0x0088)
    uint8_t Pad_01[0x14]; // 0x00E8(0x0014)
    float currentTriggerPressDepth; // 0x00FC(0x0004)
    float currentTriggerReleaseDepth; // 0x0100(0x0004)
    uint8_t Pad_02[0xD]; // 0x0104(0x000D)
    bool bAdaptiveTriggerEnabled; // 0x0111(0x0001)
    uint8_t Pad_03[0x6]; // 0x0112(0x0006)
    FDFMWeaponAdaptiveTriggerFireModeConfig DebugAdaptiveTriggerEffect; // 0x0118(0x0088)
    FDFMWeaponAdaptiveTriggerFireModeConfig DebugOriginalAdaptiveTriggerEffect; // 0x01A0(0x0088)
    FString DebugEffectConfigSource; // 0x0228(0x0010)
    float DebugTriggerDepth; // 0x0238(0x0004)
    uint8_t Pad_04[0x4]; // 0x023C(0x0004)
    TArray<FString> DebugWeaponEventHistory; // 0x0240(0x0010)
    uint32_t DebugMaxWeaponEventHistoryItem; // 0x0250(0x0004)
    uint8_t Pad_05[0x4]; // 0x0254(0x0004)
    TArray<FString> DebugWeaponStateHistory; // 0x0258(0x0010)
    uint32_t DebugMaxWeaponStateHistoryItem; // 0x0268(0x0004)
    uint8_t Pad_06[0x4]; // 0x026C(0x0004)
    FString DebugCurrentInputMode; // 0x0270(0x0010)

    void Debug_ClearWeaponEventHistory(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFCCFC
    void Debug_ClearWeaponStateHistory(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12FFCD3C
    EInputDeviceTriggerMask Debug_GetCurrentFireKeyCache(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFCD7C
    FWeaponAdaptiveTriggerDetailInfo Debug_GetWeaponDetailInfo(); // Flags=0x00040401, ParamsSize=0x30, Z_Construct=0x12FFCDBC
    bool Debug_LoadCurrentWeaponEffectToDebugEffect(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFCDFC
    bool Debug_RefreshAdaptiveTriggerEffect(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFCE3C
    bool Debug_SaveToAdaptiveTriggerConfig(EWeaponItemType WeaponType, EGPWeaponFiringMode FireMode); // Flags=0x00040401, ParamsSize=0x3, Z_Construct=0x12FFCE7C
    bool Debug_SaveToWeaponAdaptiveTriggerConfig(uint64_t WeaponId, EGPWeaponFiringMode FireMode); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12FFCEBC
    void Debug_SetMultiPositionFeedbackValue(int32_t index, uint8_t value); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12FFCEFC
    void Debug_SetMultiPositionVibrationValue(int32_t index, uint8_t value); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12FFCF3C
    UDFMAdaptiveTriggerManager* Get(UObject* InGameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12FFCF7C
    void HandleInputModeChanged(EGPInputModeType OldType, EGPInputModeType NewType); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12FFCFBC
    bool IsAdaptiveTriggerDeviceConnected(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12FFCFFC
    bool IsDebugEnabled(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFD03C
    void OnNotifyActiveWeaponChanged(AWeaponBase* PreWeapon, AWeaponBase* NewWeapon); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12FFD07C
    void SetDebugEnabled(bool value); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFD0BC
};

// Class /Script/DFMGamepadInput.DFMGamepadInputMappingsMgr (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BE01A8)
class UDFMGamepadInputMappingsMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMGamepadInput.DFMGamepadInputPresetMgr (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BE00F8)
class UDFMGamepadInputPresetMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMGamepadInput.DFMGameplayInputManager (Size=0x290, Align=0x8, Flags=0x009000A0, StaticClass=0x12887604)
class UDFMGameplayInputManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)
    TMap<EDFMInputMappingTableType, EDFMGamepadPresetType> ActivatedInputPresetTypes; // 0x0090(0x0050)
    FMulticastInlineDelegate NotifyKeyRebindingApplied; // 0x00E0(0x0010)
    UDFMInputKeyRebindingSaveGame* KeyRebindingSaveGame; // 0x00F0(0x0008)
    uint8_t Pad_01[0x58]; // 0x00F8(0x0058)
    FMulticastInlineDelegate GamepadReloadInteractModeChangeDelegate; // 0x0150(0x0010)
    uint8_t Pad_02[0x8]; // 0x0160(0x0008)
    FMulticastInlineDelegate ApplyGamepadActionLogicDelegate; // 0x0168(0x0010)
    FMulticastInlineDelegate ApplyGamepadAutoSprintSettingDelegate; // 0x0178(0x0010)
    FMulticastInlineDelegate ApplyGamepadAutoHoldBreathDelegate; // 0x0188(0x0010)
    FMulticastInlineDelegate ApplyGamepadAutoSlideAndProneTriggerTypeDelegate; // 0x0198(0x0010)
    FMulticastInlineDelegate ApplyGamepadSideAimingControlModeDelegate; // 0x01A8(0x0010)
    FMulticastInlineDelegate ApplyGamePadTriggerSuperSprintTypeDelegate; // 0x01B8(0x0010)
    uint8_t Pad_03[0xB0]; // 0x01C8(0x00B0)
    FMulticastInlineDelegate NotifyRefreshKeyIcons; // 0x0278(0x0010)
    bool bInSOLOpenBag; // 0x0288(0x0001)
    bool bInSOLOpenBagDisableMoveForward; // 0x0289(0x0001)
    uint8_t Pad_04[0x6]; // 0x028A(0x0006)

    void ApplyDeserializedKeySettings(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFD33C
    void ApplyGamePadSetting(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFD3BC
    void ApplyGamepadActionLogic(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFD37C
    void ApplyInputSettings(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFD3FC
    TMap<FName, bool> DiffCurKeyBindingsAgainstPreset(EDFMInputSceneType SceneType, EDFMGamepadPresetType PresetType, TArray<int32_t> KeyFunctionTypeList, TArray<FName> ActionOrAxisToIgnore); // Flags=0x00020401, ParamsSize=0x78, Z_Construct=0x12FFD43C
    UDFMGameplayInputManager* Get(UObject* InGameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12FFD47C
    TArray<FName> GetActionOrAxisNamesByKey(const FKey& InKey); // Flags=0x40420401, ParamsSize=0x28, Z_Construct=0x12FFD4BC
    void GetActionPossibleRedirectName(const FName InActionOrAxisName, FName& OutRedirectedName); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x12FFD4FC
    TMap<EDFMGamepadPresetType, FDFMInputPresetRow> GetAllInputPresetRows(); // Flags=0x40020401, ParamsSize=0x50, Z_Construct=0x12FFD53C
    UDFMInputTrigger* GetBestInputTriggerByName(const FName InActionOrAxisName, bool bForce); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFD57C
    FDFMInputMappingRow GetDefaultInputMappingRow(const EDFMGamepadPresetType PresetType, const EDFMInputMappingTableType InIMCId, const FName InActionOrAxisName); // Flags=0x40020401, ParamsSize=0x150, Z_Construct=0x12FFD5BC
    TArray<FDFMInputMappingRow> GetDefaultInputMappingRowsBySceneAndPresetType(EDFMInputSceneType SceneType, EDFMGamepadPresetType PresetType, TArray<int32_t> KeyFunctionTypeList); // Flags=0x40020401, ParamsSize=0x28, Z_Construct=0x12FFD5FC
    TArray<FDFMInputMappingRow> GetInputMappingRowCombinedRows(const FDFMInputMappingRow& TriggerData); // Flags=0x40420401, ParamsSize=0x150, Z_Construct=0x12FFD63C
    FText GetInputMappingRowDisplayName(const FDFMInputMappingRow& TriggerData); // Flags=0x40420401, ParamsSize=0x158, Z_Construct=0x12FFD67C
    UDFMInputTrigger* GetInputTrigger(const EDFMInputMappingTableType InIMCId, const FName InActionOrAxisName); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFD6BC
    TArray<UDFMInputTrigger*> GetInputTriggerCombinedTriggers(UDFMInputTrigger* InInputTrigger); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFD6FC
    TArray<UDFMInputTrigger*> GetInputTriggersByFunctionType(int32_t KeyFunctionType); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFD73C
    TArray<UDFMInputTrigger*> GetInputTriggersByKey(const FKey& InKey); // Flags=0x40420401, ParamsSize=0x28, Z_Construct=0x12FFD77C
    TArray<UDFMInputTrigger*> GetInputTriggersBySceneType(EDFMInputSceneType SceneType, TArray<int32_t> KeyFunctionTypeList); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x12FFD7BC
    TArray<UDFMInputTrigger*> GetInputTriggersCombinedDedublicatedByFunctionType(int32_t KeyFunctionType); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFD7FC
    EDFMInputSceneType GetSceneTypeByIMCType(const EDFMInputMappingTableType InIMCId); // Flags=0x00022401, ParamsSize=0x2, Z_Construct=0x12FFD83C
    bool HasAnyKeyRebindings(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFD87C
    bool HasKeyRebindings(EDFMInputSceneType SceneType); // Flags=0x40020401, ParamsSize=0x2, Z_Construct=0x12FFD8BC
    bool IsActionInjected(const FName InActionOrAxisName); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x12FFD8FC
    bool IsEnableAutoHoldBreath(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFD93C
    bool IsEnableForAnyKeyRebindings(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFD97C
    bool IsEnableForKeyRebindings(EDFMInputSceneType SceneType); // Flags=0x40020401, ParamsSize=0x2, Z_Construct=0x12FFD9BC
    bool IsEnableSwapL1L2AndR1R2(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFD9FC
    bool IsKeyRebindingPresetFixEnabled(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFDA3C
    bool IsRowAllowBindCombKeys(const FDFMInputMappingRow& InRow); // Flags=0x00420401, ParamsSize=0x148, Z_Construct=0x12FFDA7C
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFDABC
    void OnGameFlowLeave(EGameFlowStageType GameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFDAFC
    void OnGameHUDStateChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12FFDB3C
    void OnGameHUDStateChangedNew(UHudManager* InHudManager); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12FFDB7C
    void OnInputModeChanged(EGPInputModeType OldType, EGPInputModeType NewType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12FFDBBC
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12FFDBFC
    void OnSafeHouseInteractSecondaryTipsShow(bool bIsShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFDC3C
    void OnSafeHouseInteractTipsShow(bool bIsShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12FFDC7C
    void OnSetGamePadAutoSprintType(EAutoSprintSettingType InAutoSprintSettingType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFDCBC
    void OnSetGamePadKeyActionLogicByName(FName InSettingKeyName, int32_t InSettingValue); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12FFDCFC
    void OnSetGamePadSideAimingControlMode(int32_t InSideAimingControlMode); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12FFDD3C
    void OnSetGamePadSlideDiveTriggerType(int32_t InSlideAndProneTriggerType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12FFDD7C
    void OnSetGamePadTriggerSuperSprintType(int32_t InTriggerSuperSprintType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12FFDDBC
    void OnWeaponZoomStateChange(bool bZoom); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12FFDDFC
    void ReapplyKeyRebindings(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFDE3C
    void ResetKeyRebindingsByType(TArray<int32_t> InKeyFunctionTypes); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FFDE7C
    void SetEnableForAllKeyRebindings(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFDEBC
    void SetEnableForKeyRebindings(EDFMInputSceneType SceneType, bool bEnable); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12FFDEFC
    void SetGamepadReloadInteractMode(const EGamepadReloadInteractMode& Mode, const bool ChangeWithoutNotify); // Flags=0x00420401, ParamsSize=0x2, Z_Construct=0x12FFDF3C
    void SetInputPreset(EDFMInputSceneType IMCId, const EDFMGamepadPresetType PresetType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12FFDF7C
    void UpdateSOLOpenBagAutoMoveForward(bool bGoingToOpenBag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFDFBC
    void UpdateSOLOpenMapAutoMoveForward(bool bGoingToOpenMap); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12FFDFFC
};

// Class /Script/DFMGamepadInput.DFMInputComponent (Size=0x288, Align=0x8, Flags=0x00B000AC, StaticClass=0x12C5D3B4)
class UDFMInputComponent : public UInputComponent {
public:
    uint8_t Pad_00[0x20]; // 0x0180(0x0020)
    TMap<EDFMInputMappingTableType, FDFMInputMappingContext> InputMappingContexts; // 0x01A0(0x0050)
    TMap<EDFMInputMappingTableType, bool> InputMappingContextsEnableState; // 0x01F0(0x0050)
    TArray<UDFMInputTrigger*> InputTriggerPool; // 0x0240(0x0010)
    TArray<UDFMInputTrigger*> UsedInputTriggerPool; // 0x0250(0x0010)
    TArray<UDFMInputModifier*> InputModifierPool; // 0x0260(0x0010)
    uint8_t Pad_01[0x18]; // 0x0270(0x0018)
};

// Class /Script/DFMGamepadInput.DFMInputKeyRebindingSaveGame (Size=0x1A0, Align=0x8, Flags=0x001000A4, StaticClass=0x1270F184)
class UDFMInputKeyRebindingSaveGame : public UObject {
public:
    UDFMGameplayInputManager* GameplayInputManager; // 0x0028(0x0008)
    int32_t SavedVersion; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TMap<EDFMInputSceneType, EDFMGamepadPresetType> MapSceneType2SelectedInputPresetType; // 0x0038(0x0050)
    TMap<EDFMInputSceneType, EDFMGamepadPresetType> MapSceneType2KeyRebindingBasedPresetType; // 0x0088(0x0050)
    TMap<EDFMInputSceneType, bool> MapSceneType2bIsKeyRebindingEnabled; // 0x00D8(0x0050)
    TArray<FDFMInputKeyRebindingInfo> KeyRebindingInfos; // 0x0128(0x0010)
    FName SelectedPresetName; // 0x0138(0x0008)
    TMap<EDFMInputMappingTableType, FName> SelectedJoystickInputPresetNames; // 0x0140(0x0050)
    bool bIsKeyRebindingEnabled; // 0x0190(0x0001)
    uint8_t Pad_01[0x3]; // 0x0191(0x0003)
    FName KeyRebindingSelectedPresetName; // 0x0194(0x0008)
    uint8_t Pad_02[0x4]; // 0x019C(0x0004)

    void ReceiveCustomKeySetting(FString Value); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FFE0BC
    FString SerializeCustomKeySetting(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12FFE0FC
};

// Class /Script/DFMGamepadInput.DFMInputModifier (Size=0x188, Align=0x8, Flags=0x001000A1, StaticClass=0x1368E3BC)
class UDFMInputModifier : public UObject {
public:
    uint8_t Pad_00[0x160]; // 0x0028(0x0160)
};

// Class /Script/DFMGamepadInput.DFMInputModifierForAxisRestrict (Size=0x188, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFA18)
class UDFMInputModifierForAxisRestrict : public UDFMInputModifier {
public:
};

// Class /Script/DFMGamepadInput.DFMInputModifierForBusinessRestrict (Size=0x188, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFAC8)
class UDFMInputModifierForBusinessRestrict : public UDFMInputModifier {
public:
};

// Class /Script/DFMGamepadInput.DFMInputModifierForDeadZone (Size=0x188, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFB78)
class UDFMInputModifierForDeadZone : public UDFMInputModifier {
public:
};

// Class /Script/DFMGamepadInput.DFMInputModifierForDisableInput (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x136A7A98)
class UDFMInputModifierForDisableInput : public UDFMInputModifier {
public:
    uint8_t Pad_00[0x28]; // 0x0188(0x0028)
};

// Class /Script/DFMGamepadInput.DFMInputModifierForDisableInputV2 (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF8B8)
class UDFMInputModifierForDisableInputV2 : public UDFMInputModifierForDisableInput {
public:
};

// Class /Script/DFMGamepadInput.DFMInputModifierForGameHudState (Size=0x188, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF968)
class UDFMInputModifierForGameHudState : public UDFMInputModifier {
public:
};

// Class /Script/DFMGamepadInput.DFMInputModifierForScaleValue (Size=0x188, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF808)
class UDFMInputModifierForScaleValue : public UDFMInputModifier {
public:
};

// Class /Script/DFMGamepadInput.DFMInputModifierForSensitivity (Size=0x1D8, Align=0x8, Flags=0x001000A0, StaticClass=0x128876D8)
class UDFMInputModifierForSensitivity : public UDFMInputModifier {
public:
    TMap<EGamepadSensitivityCurveType, UCurveFloat*> CacheCurvesMap; // 0x0188(0x0050)

    void OnDataLoadComplete(const FSoftObjectPath& Asset, EGamepadSensitivityCurveType Type); // Flags=0x00C80401, ParamsSize=0x20, Z_Construct=0x12FFE3FC
};

// Class /Script/DFMGamepadInput.DFMInputModifierForSmooth (Size=0x288, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFCD8)
class UDFMInputModifierForSmooth : public UDFMInputModifier {
public:
    uint8_t Pad_00[0x100]; // 0x0188(0x0100)
};

// Class /Script/DFMGamepadInput.DFMInputTrigger (Size=0x1A8, Align=0x8, Flags=0x001000A1, StaticClass=0xFB63494)
class UDFMInputTrigger : public UObject {
public:
    uint8_t Pad_00[0x180]; // 0x0028(0x0180)

    FDFMInputMappingRow GetDefaultInputMappingData(); // Flags=0x40020401, ParamsSize=0x140, Z_Construct=0x12FFE47C
    FKey GetDefaultKey1(); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFE4BC
    FKey GetDefaultKey2(); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFE4FC
    FKey GetKey1(); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFE53C
    FKey GetKey2(); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x12FFE57C
    float GetSameKeyTriggersMaxWaitOtherCombKeyWaitTime(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12FFE5BC
    bool HasKeyRebinding(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12FFE5FC
};

// Class /Script/DFMGamepadInput.DFMInputTriggerBounce (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BE0048)
class UDFMInputTriggerBounce : public UDFMInputTrigger {
public:
    uint8_t Pad_00[0x8]; // 0x01A8(0x0008)
};

// Class /Script/DFMGamepadInput.DFMInputTriggerLongPressed (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x136A7B44)
class UDFMInputTriggerLongPressed : public UDFMInputTrigger {
public:
    uint8_t Pad_00[0x8]; // 0x01A8(0x0008)
};

// Class /Script/DFMGamepadInput.DFMInputTriggerBounceLongPressed (Size=0x1B8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFF98)
class UDFMInputTriggerBounceLongPressed : public UDFMInputTriggerLongPressed {
public:
    uint8_t Pad_00[0x8]; // 0x01B0(0x0008)
};

// Class /Script/DFMGamepadInput.DFMInputTriggerForAxis (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFD88)
class UDFMInputTriggerForAxis : public UDFMInputTrigger {
public:
    uint8_t Pad_00[0x8]; // 0x01A8(0x0008)
};

// Class /Script/DFMGamepadInput.DFMInputTriggerPressed (Size=0x1A8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFE38)
class UDFMInputTriggerPressed : public UDFMInputTrigger {
public:
};

// Class /Script/DFMGamepadInput.DFMInputTriggerReleased (Size=0x1A8, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFEE8)
class UDFMInputTriggerReleased : public UDFMInputTrigger {
public:
};

// Class /Script/DFMGamepadInput.DFMInputTriggerSingleKey (Size=0x1A8, Align=0x8, Flags=0x001000A1, StaticClass=0x12C5D468)
class UDFMInputTriggerSingleKey : public UDFMInputTrigger {
public:
};

// Class /Script/DFMGamepadInput.DFMPlayerInput (Size=0x800, Align=0x10, Flags=0x009000AC, StaticClass=0x128E816C)
class UDFMPlayerInput : public UDFHDPlayerInput {
public:
    uint8_t Pad_00[0x84]; // 0x0710(0x0084)
    float CachedFinalGamepadSensitivityX; // 0x0794(0x0004)
    float CachedFinalGamepadSensitivityY; // 0x0798(0x0004)
    uint8_t Pad_01[0x64]; // 0x079C(0x0064)

    float GetFinalKeyAxisValue(const FName& AxisName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12FFEBFC
    float GetKeyAxisValueAfterCurve(const FName& AxisName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12FFEC3C
    float GetKeyAxisValueAfterRestrict(const FName& AxisName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12FFEC7C
    TArray<float> GetSticksState(int32_t Type); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12FFECBC
};

// Class /Script/DFMGamepadInput.DFMWeaponAdaptiveTriggerDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDF758)
class UDFMWeaponAdaptiveTriggerDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGamepadInput.DFMobilePlayerInput (Size=0x680, Align=0x8, Flags=0x001000AC, StaticClass=0x128E8094)
class UDFMobilePlayerInput : public UMobilePlayerInput {
public:
    uint8_t Pad_00[0x8]; // 0x0678(0x0008)

    void SetTimerForRefreshButtonOverlap(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12FFEBBC
};

// Class /Script/DFMGamepadInput.GamepadSensitivityCurveManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BDFC28)
class UGamepadSensitivityCurveManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

} // namespace SDK
