#pragma once
// Package: /Script/DFMGamepadInput
#include "BasicTypes.hpp"

namespace SDK {

class UDFMInputModifier;
class UDFMInputTrigger;
struct FDescRowBase;
struct FKey;
enum class EGPWeaponFiringMode : uint8_t;
enum class EInputEvent : uint8_t;
enum class EKeyActionLogic : uint8_t;
enum class EWeaponItemType : uint8_t;
enum class GameHUDSate : uint8_t;

// Enum /Script/DFMGamepadInput.EAdaptiveTriggerEffectType (Form=2)
enum class EAdaptiveTriggerEffectType : uint8_t {
    Off = 0,
    Feedback = 1,
    MultiPositionFeedback = 2,
    SlopeFeedback = 3,
    Weapon = 4,
    Vibration = 5,
    MultiPositionVibration = 6,
};

// Enum /Script/DFMGamepadInput.EAutoSprintSettingType (Form=2)
enum class EAutoSprintSettingType : uint8_t {
    Close = 0,
    AutoSprint = 1,
    AutoSuperSprint = 2,
};

// Enum /Script/DFMGamepadInput.EDFMGamepadPresetType (Form=2)
enum class EDFMGamepadPresetType : uint8_t {
    Custom = 0,
    Default = 1,
    LeftHand = 2,
    Traditional = 3,
    Shooting = 4,
};

// Enum /Script/DFMGamepadInput.EDFMInputMappingTableType (Form=2)
enum class EDFMInputMappingTableType : uint8_t {
    BaseInput = 0,
    AimingInput = 1,
    VehicleBaseInput = 2,
    VehicleInput = 3,
    GroundVehicleInput = 4,
    HelicopterInput = 5,
    JetInput = 6,
    WatchFightInput = 7,
    MapInput = 8,
    DynamicInput = 9,
    OBInput = 10,
    COUNT = 11,
};

// Enum /Script/DFMGamepadInput.EDFMInputModifierPriority (Form=2)
enum class EDFMInputModifierPriority : uint8_t {
    EnableInput = 0,
    AxisRestrict = 1,
    DeadZone = 2,
    BusinessRestrict = 3,
    Smooth = 4,
    Sensitivity = 5,
    Scalar = 6,
    COUNT = 7,
};

// Enum /Script/DFMGamepadInput.EDFMInputModifierTargetKey (Form=2)
enum class EDFMInputModifierTargetKey : uint8_t {
    Key1 = 0,
    Key2 = 1,
    Both = 2,
};

// Enum /Script/DFMGamepadInput.EDFMInputPriority (Form=2)
enum class EDFMInputPriority : uint8_t {
    Low = 0,
    Middle = 1,
    High = 2,
    VeryHigh = 3,
};

// Enum /Script/DFMGamepadInput.EDFMInputSceneType (Form=2)
enum class EDFMInputSceneType : uint8_t {
    Foot = 0,
    Vehicle = 1,
    Helicopter = 2,
    Jet = 3,
    NumMax = 4,
};

// Enum /Script/DFMGamepadInput.EDFMInputTriggerState (Form=2)
enum class EDFMInputTriggerState : uint8_t {
    None = 0,
    Ongoing = 1,
    Triggered = 2,
    WaitingCombKey = 3,
    WaitingRelease = 4,
    WaitingReset = 5,
};

// Enum /Script/DFMGamepadInput.EInterceptKeyOccupiedReason (Form=2)
enum class EInterceptKeyOccupiedReason : uint8_t {
    ByWatingComb = 0,
    ByLongPressing = 1,
};

// Enum /Script/DFMGamepadInput.ESlideAndProneTriggerType (Form=2)
enum class ESlideAndProneTriggerType : uint8_t {
    TapSlideAndLongPressProne = 0,
    TapProneAndLongPressSlide = 1,
    OnlySlide = 2,
    OnlyProne = 3,
};

// Enum /Script/DFMGamepadInput.ETriggerSuperSprintType (Form=2)
enum class ETriggerSuperSprintType : uint8_t {
    TapWhenSprint = 0,
    TapWhenRun = 1,
    DoubleClickWhenSprint = 2,
};

// ScriptStruct /Script/DFMGamepadInput.AdaptiveTriggerPropertyTableRow (Size=0x68, Align=0x8)
struct FAdaptiveTriggerPropertyTableRow : public FDescRowBase {
    EWeaponItemType WeaponType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    float StrengthMultiplierWithSilencer; // 0x0014(0x0004)
    TMap<EGPWeaponFiringMode, FDFMWeaponAdaptiveTriggerFireModeConfig> ApplicableDeviceProperties; // 0x0018(0x0050)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectBase (Size=0x8, Align=0x8)
struct FDFMAdaptiveTriggerEffectBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectFeedback (Size=0x10, Align=0x8)
struct FDFMAdaptiveTriggerEffectFeedback : public FDFMAdaptiveTriggerEffectBase {
    uint8_t Position; // 0x0008(0x0001)
    uint8_t Strength; // 0x0009(0x0001)
    uint8_t Pad_00[0x6]; // 0x000A(0x0006)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectMultiPositionFeedback (Size=0x18, Align=0x8)
struct FDFMAdaptiveTriggerEffectMultiPositionFeedback : public FDFMAdaptiveTriggerEffectBase {
    TArray<uint8_t> Strengths; // 0x0008(0x0010)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectMultiPositionVibration (Size=0x20, Align=0x8)
struct FDFMAdaptiveTriggerEffectMultiPositionVibration : public FDFMAdaptiveTriggerEffectBase {
    bool bUseFrequencyBasedOnFireInternal; // 0x0008(0x0001)
    bool bAllowVibrationWhenEquipping; // 0x0009(0x0001)
    uint8_t Frequency; // 0x000A(0x0001)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
    TArray<uint8_t> Amplitudes; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectOff (Size=0x8, Align=0x8)
struct FDFMAdaptiveTriggerEffectOff : public FDFMAdaptiveTriggerEffectBase {
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectSlopeFeedback (Size=0x10, Align=0x8)
struct FDFMAdaptiveTriggerEffectSlopeFeedback : public FDFMAdaptiveTriggerEffectBase {
    uint8_t StartPosition; // 0x0008(0x0001)
    uint8_t EndPosition; // 0x0009(0x0001)
    uint8_t StartStrength; // 0x000A(0x0001)
    uint8_t EndStrength; // 0x000B(0x0001)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectVibration (Size=0x10, Align=0x8)
struct FDFMAdaptiveTriggerEffectVibration : public FDFMAdaptiveTriggerEffectBase {
    bool bUseFrequencyBasedOnFireInternal; // 0x0008(0x0001)
    bool bAllowVibrationWhenEquipping; // 0x0009(0x0001)
    uint8_t Position; // 0x000A(0x0001)
    uint8_t Amplitude; // 0x000B(0x0001)
    uint8_t Frequency; // 0x000C(0x0001)
    uint8_t Pad_00[0x3]; // 0x000D(0x0003)
};

// ScriptStruct /Script/DFMGamepadInput.DFMAdaptiveTriggerEffectWeapon (Size=0x10, Align=0x8)
struct FDFMAdaptiveTriggerEffectWeapon : public FDFMAdaptiveTriggerEffectBase {
    uint8_t StartPosition; // 0x0008(0x0001)
    uint8_t EndPosition; // 0x0009(0x0001)
    uint8_t Strength; // 0x000A(0x0001)
    uint8_t Pad_00[0x5]; // 0x000B(0x0005)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputKeyActionLogic (Size=0x20, Align=0x8)
struct FDFMInputKeyActionLogic : public FDescRowBase {
    FName ActionOrAxisName; // 0x0010(0x0008)
    EKeyActionLogic KeyActionLogic; // 0x0018(0x0001)
    uint8_t Pad_00[0x7]; // 0x0019(0x0007)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputKeyRebindingInfo (Size=0x88, Align=0x8)
struct FDFMInputKeyRebindingInfo {
    EDFMInputMappingTableType IMTableType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FName ActionOrAxisName; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    FKey Key1; // 0x0010(0x0018)
    FKey Key2; // 0x0028(0x0018)
    FKey RebindingKey1; // 0x0040(0x0018)
    FKey RebindingKey2; // 0x0058(0x0018)
    int32_t KeyFunctionType; // 0x0070(0x0004)
    uint8_t Pad_02[0x4]; // 0x0074(0x0004)
    TArray<int32_t> KeyFunctionTypeList; // 0x0078(0x0010)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputMappingContext (Size=0x58, Align=0x8)
struct FDFMInputMappingContext {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TMap<FName, FDFMInputMappingInstance> InputMappingInstances; // 0x0008(0x0050)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputMappingInstance (Size=0xC0, Align=0x8)
struct FDFMInputMappingInstance {
    UDFMInputTrigger* InputTrigger; // 0x0000(0x0008)
    TArray<UDFMInputModifier*> InputModifiers; // 0x0008(0x0010)
    uint8_t Pad_00[0x8]; // 0x0018(0x0008)
    TSet<int32_t> EnableReasons; // 0x0020(0x0050)
    TSet<int32_t> DisableReasons; // 0x0070(0x0050)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputMappingRow (Size=0x140, Align=0x8)
struct FDFMInputMappingRow : public FDescRowBase {
    EDFMInputMappingTableType InputMappingTableType; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FName ActionOrAxisName; // 0x0014(0x0008)
    bool bIndependentlyEnable; // 0x001C(0x0001)
    TEnumAsByte<EInputEvent> OldInputEvent; // 0x001D(0x0001)
    EDFMInputPriority InputPriority; // 0x001E(0x0001)
    uint8_t Pad_01[0x1]; // 0x001F(0x0001)
    TSubclassOf<UDFMInputTrigger> InputTrigger; // 0x0020(0x0008)
    FKey Key1; // 0x0028(0x0018)
    FKey Key2; // 0x0040(0x0018)
    TMap<EDFMGamepadPresetType, FDFMInputMappingRowPresetDiffKey> OtherPresetsDiffKey; // 0x0058(0x0050)
    bool bConsumeInput; // 0x00A8(0x0001)
    bool bAllowRebindCombKeys; // 0x00A9(0x0001)
    uint8_t Pad_02[0x2]; // 0x00AA(0x0002)
    float LongPressedHoldTime; // 0x00AC(0x0004)
    float WaitPairCombKeyTime; // 0x00B0(0x0004)
    float MaxWaitOtherCombKeyWaitTime; // 0x00B4(0x0004)
    TMap<TSubclassOf<UDFMInputModifier>, FDFMInputModifierData> InputModifiers; // 0x00B8(0x0050)
    uint8_t Pad_03[0x18]; // 0x0108(0x0018)
    FText FunctionName; // 0x0120(0x0018)
    int32_t KeyFunctionType; // 0x0138(0x0004)
    uint8_t Pad_04[0x4]; // 0x013C(0x0004)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputMappingRowPresetDiffKey (Size=0x30, Align=0x8)
struct FDFMInputMappingRowPresetDiffKey {
    FKey Key1; // 0x0000(0x0018)
    FKey Key2; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputModifierData (Size=0x150, Align=0x8)
struct FDFMInputModifierData {
    EDFMInputModifierTargetKey TargetKeySelector; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FKey TargetKey; // 0x0008(0x0018)
    TArray<GameHUDSate> GameHudStates_Disable; // 0x0020(0x0010)
    TArray<FName> HudStates_Disable; // 0x0030(0x0010)
    TArray<GameHUDSate> GameHudStates_Enable; // 0x0040(0x0010)
    TArray<FName> HudStates_Enable; // 0x0050(0x0010)
    TMap<FName, float> NameToOptionFloatValue; // 0x0060(0x0050)
    TMap<FName, FName> NameToOptionNameValue; // 0x00B0(0x0050)
    TMap<FName, EDFMInputMappingTableType> NameToOptionIMCId; // 0x0100(0x0050)
};

// ScriptStruct /Script/DFMGamepadInput.DFMInputPresetRow (Size=0x30, Align=0x8)
struct FDFMInputPresetRow : public FDescRowBase {
    EDFMGamepadPresetType PresetType; // 0x0010(0x0001)
    bool bIsDefaultEnabled; // 0x0011(0x0001)
    uint8_t Pad_00[0x6]; // 0x0012(0x0006)
    FText DisplayName; // 0x0018(0x0018)
};

// ScriptStruct /Script/DFMGamepadInput.DFMWeaponAdaptiveTriggerFireModeConfig (Size=0x88, Align=0x8)
struct FDFMWeaponAdaptiveTriggerFireModeConfig {
    float FireTriggerPressDepth; // 0x0000(0x0004)
    float FireTriggerReleaseDepth; // 0x0004(0x0004)
    EAdaptiveTriggerEffectType TriggerEffectType; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    FDFMAdaptiveTriggerEffectFeedback Feedback; // 0x0010(0x0010)
    FDFMAdaptiveTriggerEffectSlopeFeedback SlopeFeedback; // 0x0020(0x0010)
    FDFMAdaptiveTriggerEffectMultiPositionFeedback MultiPositionFeedback; // 0x0030(0x0018)
    FDFMAdaptiveTriggerEffectWeapon Weapon; // 0x0048(0x0010)
    FDFMAdaptiveTriggerEffectVibration Vibration; // 0x0058(0x0010)
    FDFMAdaptiveTriggerEffectMultiPositionVibration MultiPositionVibration; // 0x0068(0x0020)
};

// ScriptStruct /Script/DFMGamepadInput.WeaponAdaptiveTriggerDetailInfo (Size=0x30, Align=0x8)
struct FWeaponAdaptiveTriggerDetailInfo {
    uint64_t WeaponId; // 0x0000(0x0008)
    FString WeaponName; // 0x0008(0x0010)
    uint64_t WeaponGuid; // 0x0018(0x0008)
    EWeaponItemType WeaponType; // 0x0020(0x0001)
    EGPWeaponFiringMode FireType; // 0x0021(0x0001)
    uint8_t Pad_00[0x2]; // 0x0022(0x0002)
    float FireInterval; // 0x0024(0x0004)
    bool bIsSceneWeapon; // 0x0028(0x0001)
    bool bCanFire; // 0x0029(0x0001)
    bool bIsOverHeat; // 0x002A(0x0001)
    uint8_t Pad_01[0x5]; // 0x002B(0x0005)
};

// ScriptStruct /Script/DFMGamepadInput.WeaponAdaptiveTriggerPropertyTableRow (Size=0x70, Align=0x8)
struct FWeaponAdaptiveTriggerPropertyTableRow : public FDescRowBase {
    uint64_t RecId; // 0x0010(0x0008)
    float StrengthMultiplierWithSilencer; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    TMap<EGPWeaponFiringMode, FDFMWeaponAdaptiveTriggerFireModeConfig> ApplicableDeviceProperties; // 0x0020(0x0050)
};

} // namespace SDK
