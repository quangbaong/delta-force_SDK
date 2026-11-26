#pragma once
// Package: /Script/GPGameInput
#include "BasicTypes.hpp"
#include "GPGameInput_structs.hpp"

namespace SDK {

class UClientBaseSetting;
class UClientControlSetting;
class UClientSensitivitySetting;
class UClientSensitivitySettingHD;
class UClientVehicleSetting;
class UClientVehicleSettingHD;
class UCurveFloat;
class UGameInstance;
class UGameInstanceSubsystem;
class UObject;
class UPlayerInput;
struct FColor;
struct FControlButtonInfo;
struct FHDAimingDebugInfo;
struct FInputAxisSimulationData;
struct FKey;
struct FMobileButtonConfig;
struct FMobileButtonStyleConfig;
struct FMobileInputData;
struct FPointerEvent;
struct FSmoothTouchData;
struct FVector;
struct FVector2D;
enum class EGPGamepadInputType : uint8_t;
enum class EGPInputModeType : uint8_t;
enum class EGPInputType : uint8_t;
enum class EInputDeviceTriggerMask : uint8_t;
enum class EMobileControlButtonType : uint8_t;
enum class EMouseInputType : uint8_t;
enum class ERotationMethodType : uint8_t;
enum class EStickSimDPadType : uint8_t;
enum class ETouchIndex : uint8_t;

// Class /Script/GPGameInput.DualSenseDeviceManager (Size=0xF8, Align=0x8, Flags=0x001000A0, StaticClass=0x12721838)
class UDualSenseDeviceManager : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FVector MotionSensorTilt; // 0x0038(0x000C)
    FVector MotionSensorRotationRate; // 0x0044(0x000C)
    FVector MotionSensorGravity; // 0x0050(0x000C)
    FVector MotionSensorAcceleration; // 0x005C(0x000C)
    uint8_t Pad_01[0x8]; // 0x0068(0x0008)
    TMap<int32_t, FVector2D> TouchPadPositions; // 0x0070(0x0050)
    uint8_t Pad_02[0x38]; // 0x00C0(0x0038)

    bool DisableAdvanceVibration(int32_t DeviceId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9A9FC
    void DisableLightBar(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9AA3C
    void DisableMotionEvent(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9AA7C
    void DisableTouchEvent(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9AABC
    bool EnableAdvanceVibration(int32_t DeviceId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9AAFC
    void EnableLightBar(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9AB3C
    void EnableMotionEvent(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9AB7C
    void EnableTouchEvent(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E9ABBC
    UDualSenseDeviceManager* Get(UObject* InGameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9ABFC
    FString GetControllerNameByHandleId(int32_t Handle); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E9AC3C
    FString GetControllerNameByUserIndex(int32_t UserIndex); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E9AC7C
    int32_t GetControllerTypeByHandleId(int32_t Handle); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9ACBC
    int32_t GetControllerTypeByUserIndex(int32_t UserIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9ACFC
    int32_t GetHandleIdByUserIndex(int32_t UserIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9AD3C
    FColor GetLightBarColor(); // Flags=0x04820401, ParamsSize=0x4, Z_Construct=0x12E9AD7C
    int32_t GetLocalDualSenseDeviceId(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E9ADBC
    bool IsAnyDualSenseGamepadAttached(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E9ADFC
    bool IsLightBarEnabled(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9AE3C
    bool IsLocalDualSenseGamepadAttached(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E9AE7C
    bool IsMotionEventEnabled(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9AEBC
    bool IsTouchEventEnabled(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9AEFC
    void SetAdaptiveTriggerEffect_Feedback(EInputDeviceTriggerMask TriggerMask, uint8_t Position, uint8_t Strength, int32_t ControllerId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9AF3C
    void SetAdaptiveTriggerEffect_MultiPositionFeedback(EInputDeviceTriggerMask TriggerMask, TArray<uint8_t>& Strengths, int32_t ControllerId); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E9AF7C
    void SetAdaptiveTriggerEffect_MultiPositionVibration(EInputDeviceTriggerMask TriggerMask, uint8_t Frequency, TArray<uint8_t>& Amplitudes, int32_t ControllerId); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E9AFBC
    void SetAdaptiveTriggerEffect_Off(EInputDeviceTriggerMask TriggerMask, int32_t ControllerId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9AFFC
    void SetAdaptiveTriggerEffect_SlopeFeedback(EInputDeviceTriggerMask TriggerMask, uint8_t StartPosition, uint8_t StartStrength, uint8_t EndPosition, uint8_t EndStrength, int32_t ControllerId); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E9B03C
    void SetAdaptiveTriggerEffect_Vibration(EInputDeviceTriggerMask TriggerMask, uint8_t Position, uint8_t Frequency, uint8_t Amplitude, int32_t ControllerId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9B07C
    void SetAdaptiveTriggerEffect_Weapon(EInputDeviceTriggerMask TriggerMask, uint8_t StartPosition, uint8_t EndPosition, uint8_t Strength, int32_t ControllerId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E9B0BC
    void SetLightBarColor(FColor Color); // Flags=0x04820401, ParamsSize=0x4, Z_Construct=0x12E9B0FC
};

// Class /Script/GPGameInput.GPInputDelegates (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12162C0C)
class UGPInputDelegates : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnInputModeChanged; // 0x0030(0x0010)
    FMulticastInlineDelegate OnInputGateChanged; // 0x0040(0x0010)
    FMulticastInlineDelegate OnInputTypeChanged; // 0x0050(0x0010)
    FMulticastInlineDelegate OnGamepadChangeDetected; // 0x0060(0x0010)

    UGPInputDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9B53C
};

// Class /Script/GPGameInput.GPInputHelper (Size=0x120, Align=0x8, Flags=0x009000A0, StaticClass=0x127219E8)
class UGPInputHelper : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x30]; // 0x0030(0x0030)
    FMulticastInlineDelegate OnGameplayInputMappingRegistered; // 0x0060(0x0010)
    double Last2KMTimeSec; // 0x0070(0x0008)
    double Last2GamepadTimeSec; // 0x0078(0x0008)
    bool bThisInGameTipsNotAllowedUsingKM; // 0x0080(0x0001)
    uint8_t Pad_01[0x7F]; // 0x0081(0x007F)
    EGPGamepadInputType GamepadInputType; // 0x0100(0x0001)
    EGPInputType CurrentInputType; // 0x0101(0x0001)
    bool bGamepadToMouseSimulation; // 0x0102(0x0001)
    uint8_t Pad_02[0x1D]; // 0x0103(0x001D)

    void ClearInputMode(UObject* WorldContext, bool bIncludePersistent); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B57C
    void GameplayInputFinishedDelegate__DelegateSignature(FName ActionOrAxisName); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x12E9B3BC
    void GameplayInputHoldingDelegate__DelegateSignature(FName ActionOrAxisName, float InPercent); // Flags=0x00130000, ParamsSize=0xC, Z_Construct=0x12E9B37C
    void GameplayInputMappingRegistered__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x11324F8C
    UGPInputHelper* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9B5BC
    EGPGamepadInputType GetCurrentGamepadInputType(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B5FC
    EGPGamepadInputType GetCurrentGamepadInputTypeOrDefault(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B63C
    EGPInputModeType GetCurrentInputMode(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B67C
    EGPInputType GetCurrentInputType(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B6BC
    EGPInputType GetCurrentInputTypeOrDefault(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B6FC
    bool GetIsInObserverMode(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9B73C
    bool IsConsoleGamepadInput(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B77C
    bool IsConsoleKeyboardInput(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B7BC
    bool IsFakingTouch(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E9B7FC
    bool IsGamepadInputEnable(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B83C
    bool IsGamepadInputGamePlayModeEnable(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9B87C
    bool IsKeyPressed(UObject* WorldContext, const FKey& InKey); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E9B8BC
    bool IsTouchOrLMBEvent(const FPointerEvent& InPointerEvent); // Flags=0x00422401, ParamsSize=0x78, Z_Construct=0x12E9B8FC
    FKey MakeKeyByName(FName KeyName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E9B93C
    void NotifyAnalogCursorMoved(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0xAA084E0
    void OnStartGameInstance(UGameInstance* InGameInstance); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E9B97C
    void ReApplyInputMode(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E9B9BC
    void SetGamepadInputEnable(bool InbEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9B9FC
    void SetGamepadInputGamePlayModeEnable(bool InbEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9BA3C
    void SetInputGateEnabled(UObject* WorldContext, bool bEnable); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9BA7C
    void SetIsInObserverMode(UObject* WorldContext, bool IsOb); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9BABC
    void SetTempInputMode_GameAndUI(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E9BAFC
    void SetTempInputMode_GameOnly(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E9BB3C
    void SetTempInputMode_UIOnly(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E9BB7C
    void ToggleGamepadMouseSimulation(UObject* WorldContext, bool bInGamepadToMouseSimulation); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9BBBC
    void WantInputMode_Enum(UObject* WorldContext, EGPInputModeType EnumType, FName ID, bool bEnable, bool bPersistent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E9BBFC
    void WantInputMode_ForceUIOnly(UObject* WorldContext, FName ID, bool bEnable, bool bPersistent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E9BC3C
    void WantInputMode_GameAndUI(UObject* WorldContext, FName ID, bool bEnable, bool bPersistent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E9BC7C
    void WantInputMode_GameOnly(UObject* WorldContext, FName ID, bool bEnable, bool bPersistent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E9BCBC
    void WantInputMode_UIOnly(UObject* WorldContext, FName ID, bool bEnable, bool bPersistent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E9BCFC
};

// Class /Script/GPGameInput.GPPlayerInput (Size=0x448, Align=0x8, Flags=0x001000AC, StaticClass=0xAA08968)
class UGPPlayerInput : public UPlayerInput {
public:
    uint8_t Pad_00[0xA0]; // 0x03A8(0x00A0)
};

// Class /Script/GPGameInput.GamepadInputSimulationManager (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12721910)
class UGamepadInputSimulationManager : public UGameInstanceSubsystem {
public:
    TMap<int32_t, FInputAxisSimulationData> AxisSimulationDataMap; // 0x0030(0x0050)
    uint8_t Pad_00[0x18]; // 0x0080(0x0018)

    UGamepadInputSimulationManager* Get(UObject* GameInstanceContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9B1FC
    EStickSimDPadType GetStickSimDPadType(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12E9B23C
    bool IsGamepadAxisSimulationActive(int32_t InControllerId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9B27C
    void SetStickSimDPad(EStickSimDPadType type); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9B2BC
    void StartGamepadAxisSimulation(int32_t InControllerId, float InLeftStickAxisX, float InLeftStickAxisY, float InRightStickAxisX, float InRightStickAxisY); // Flags=0x00020401, ParamsSize=0x14, Z_Construct=0x12E9B2FC
    void StopGamepadAxisSimulation(int32_t InControllerId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9B33C
};

// Class /Script/GPGameInput.MobilePlayerInput (Size=0x678, Align=0x8, Flags=0x001000AC, StaticClass=0xAA0A3C0)
class UMobilePlayerInput : public UGPPlayerInput {
public:
    float NormalSensitivityX; // 0x0448(0x0004)
    float NormalSensitivityY; // 0x044C(0x0004)
    FVector2D LockSensitivity; // 0x0450(0x0008)
    float LockMoveAngle; // 0x0458(0x0004)
    float SprintTriggerDistFactorMax; // 0x045C(0x0004)
    float SprintTriggerDistFactorMin; // 0x0460(0x0004)
    float SprintTriggerSensitivityDivideNum; // 0x0464(0x0004)
    float SprintTriggerPhysicalSizeScalarMin; // 0x0468(0x0004)
    float SprintTriggerPhysicalSizeScalarMax; // 0x046C(0x0004)
    float SprintTriggerSizeStandard; // 0x0470(0x0004)
    float SprintTriggerSizeZooming; // 0x0474(0x0004)
    float SuperSprintTriggerSizeStandard; // 0x0478(0x0004)
    float SprintAnimTriggerSizeStandard; // 0x047C(0x0004)
    float SilentWalkTriggerSize; // 0x0480(0x0004)
    float AllowSprintAngle; // 0x0484(0x0004)
    float ShowLockMoveShowAngle; // 0x0488(0x0004)
    ERotationMethodType RotationMethod; // 0x048C(0x0001)
    uint8_t Pad_00[0x3]; // 0x048D(0x0003)
    float PhysicalSizeScalarMin; // 0x0490(0x0004)
    float PhysicalSizeScalarMax; // 0x0494(0x0004)
    float GyroRotationFactor; // 0x0498(0x0004)
    uint8_t Pad_01[0x4]; // 0x049C(0x0004)
    UCurveFloat* SmoothRotationByFrameCurve; // 0x04A0(0x0008)
    UCurveFloat* RotationSpeedAccelerationPiecewiseFunctionCurve_Normal; // 0x04A8(0x0008)
    UCurveFloat* RotationSpeedAccelerationPiecewiseFunctionCurve_Fire; // 0x04B0(0x0008)
    FVector2D StandardResolution; // 0x04B8(0x0008)
    FVector2D StandardScreenXYInch; // 0x04C0(0x0008)
    float StandardPPI; // 0x04C8(0x0004)
    float StandardRotationAngleHalfScreen; // 0x04CC(0x0004)
    float StandardPixelNumHalfScreen; // 0x04D0(0x0004)
    uint8_t Pad_02[0x4]; // 0x04D4(0x0004)
    TArray<FString> MobileInputAllowDisableInputReason; // 0x04D8(0x0010)
    TArray<float> HotFixArray; // 0x04E8(0x0010)
    TArray<EMobileControlButtonType> ButtonTypeForbidRotateInMovementArea; // 0x04F8(0x0010)
    TArray<FName> PanelConfigNames; // 0x0508(0x0010)
    FVector2D RotationInputLocation; // 0x0518(0x0008)
    uint8_t Pad_03[0x8]; // 0x0520(0x0008)
    UMobileGameHandle* GameHandle; // 0x0528(0x0008)
    uint8_t Pad_04[0x10]; // 0x0530(0x0010)
    TArray<FMobileInputData> MobileInputDataList; // 0x0540(0x0010)
    TArray<FMobileInputData> MobileInputDataList_Complete; // 0x0550(0x0010)
    uint8_t Pad_05[0x20]; // 0x0560(0x0020)
    TArray<FSmoothTouchData> SmoothTouchDataList; // 0x0580(0x0010)
    uint8_t Pad_06[0xE8]; // 0x0590(0x00E8)

    bool CheckWholeScreenRotationAreaReasonExist(FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9C97C
    int32_t GetMobileInputDataListLength(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9C9BC
    FVector2D GetSmoothedTouchPosition(TEnumAsByte<ETouchIndex> FingerIndex); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12E9C9FC
    void OnApplicationWillDeactive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9CA3C
    void RegisterInterestedTouchIndex(TEnumAsByte<ETouchIndex> FingerIndex); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9CA7C
    void RequestForbidTouchMoveRotate(bool bRequest, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9CABC
    void RequestHalfMoveHalfRotate(bool bRequest, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9CAFC
    void RequestWholeScreenRotationArea(bool bRequest, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9CB3C
    void UnRegisterInterestedTouchIndex(TEnumAsByte<ETouchIndex> FingerIndex); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9CB7C
};

// Class /Script/GPGameInput.HDPlayerInput (Size=0x6C8, Align=0x8, Flags=0x009000AC, StaticClass=0xAA09EF0)
class UHDPlayerInput : public UMobilePlayerInput {
public:
    float CachedFinalSensitivity; // 0x0678(0x0004)
    float CachedFinalSensitivityX; // 0x067C(0x0004)
    float CachedFinalSensitivityY; // 0x0680(0x0004)
    float CachedFinalGamepadSensitivity; // 0x0684(0x0004)
    FHDAimingDebugInfo CachedDebugInfo; // 0x0688(0x0010)
    FString LuaPath; // 0x0698(0x0010)
    UClientSensitivitySettingHD* ClientSensitivitySettingHD; // 0x06A8(0x0008)
    UClientVehicleSettingHD* ClientVehicleSettingHD; // 0x06B0(0x0008)
    FMulticastInlineDelegate OnHDAimingDebugInfo; // 0x06B8(0x0010)

    float GetCurADSSensitivity(float TarZoomRate); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9BFFC
    UHDPlayerInput* GetHDPlayerInput(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E9C03C
    bool GetIsInZoomInProcess(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9C07C
    float GetVehicleCurADSSensitivity(float TarZoomRate); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12E9C0BC
    float GetZoomingPercent(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9C0FC
    bool IsEntirelyZoomedIn(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9C13C
    void OnMouseAxisInput(EMouseInputType MouseInputType); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12E9C17C
    void OnZoomRateChanged(float NewRate); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x12E9C1BC
};

// Class /Script/GPGameInput.HapticFeedbackSubsystem (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x12721AC0)
class UHapticFeedbackSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0xC0]; // 0x0030(0x00C0)

    bool DebugPlayAudioWithName(FString AudioName); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x12E9BD7C
    void DisableHapticFeedback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9BDBC
    int32_t DisableHapticFeedbackForDevice(uint32_t deviceIndex); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E9BDFC
    void EnableHapticFeedback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E9BE3C
    int32_t EnableHapticFeedbackForDevice(uint32_t deviceIndex); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E9BE7C
    UHapticFeedbackSubsystem* Get(UObject* WorldContextObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E9BEBC
    uint64_t GetHapticFeedbackOutputId(uint32_t deviceIndex); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E9BEFC
    int32_t GetLocalControllerId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E9BF3C
};

// Class /Script/GPGameInput.MobileGameHandle (Size=0x500, Align=0x8, Flags=0x001000A0, StaticClass=0xAA0A47C)
class UMobileGameHandle : public UObject {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)
    UMobileMoveHandleImpl* MoveHandleImpl; // 0x0048(0x0008)
    UClientSensitivitySetting* ClientSensitivitySetting; // 0x0050(0x0008)
    UClientVehicleSetting* ClientVehicleSetting; // 0x0058(0x0008)
    UClientControlSetting* ClientControlSetting; // 0x0060(0x0008)
    UClientBaseSetting* ClientBaseSetting; // 0x0068(0x0008)
    uint8_t Pad_01[0x98]; // 0x0070(0x0098)
    TMap<EMobileControlButtonType, FControlButtonInfo> ControlButtons; // 0x0108(0x0050)
    uint8_t Pad_02[0x58]; // 0x0158(0x0058)
    TArray<EMobileControlButtonType> ReleaseButtonInfo; // 0x01B0(0x0010)
    uint8_t Pad_03[0x340]; // 0x01C0(0x0340)

    float CalcDist(float FOV); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E9C23C
    float CalcMDRadiansWithZoomRate(float BaseVFOV, float InMDV, float ZoomRate); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12E9C27C
    bool CheckWholeScreenRotationAreaReasonExist(FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9C2BC
    bool CurrentIsWholeScreenRotationArea(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9C2FC
    bool CurrentRequestForbidTouchMoveRotate(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9C33C
    bool CurrentRequestHalfMoveHalfRotate(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E9C37C
    void EnableMovementTouchArea(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9C3BC
    void EnableRotateTouchArea(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E9C3FC
    bool GetControlButtonAllowRotate(EMobileControlButtonType ControlButtonType); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12E9C43C
    float GetSensitivityFactor(bool bGyroScope); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12E9C47C
    float HDistToVDist(float HDist); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E9C4BC
    void RequestForbidTouchMoveRotate(bool bRequest, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9C4FC
    void RequestHalfMoveHalfRotate(bool bRequest, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9C53C
    void RequestWholeScreenRotationArea(bool bRequest, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12E9C57C
    void UpdateControlButtonRotateInfo(EMobileControlButtonType ControlButtonType, bool bAllowRotate); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12E9C5BC
    void UpdateControlButtonRotateLimit(EMobileControlButtonType ControlButtonType, bool bInRotateLimitArea); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12E9C5FC
    void UpdateControlButtonStatus(EMobileControlButtonType ControlButtonType, bool bIsPressed, int32_t FingerIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E9C63C
    void UpdateMoveFireModeSetting(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9C67C
    void UpdateSprintTriggerSensitivity(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E9C6BC
};

// Class /Script/GPGameInput.MobileFixedFireGameHandle (Size=0x500, Align=0x8, Flags=0x001000A0, StaticClass=0x12C4677C)
class UMobileFixedFireGameHandle : public UMobileGameHandle {
public:
};

// Class /Script/GPGameInput.MobileInputButton (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12A628B0)
class UMobileInputButton : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
};

// Class /Script/GPGameInput.MobileInputConfig (Size=0x228, Align=0x8, Flags=0x001000A4, StaticClass=0x12B99A34)
class UMobileInputConfig : public UObject {
public:
    FMobileButtonStyleConfig ButtonStyleConfig; // 0x0028(0x003C)
    FMobileButtonConfig DefaultButtonConfig; // 0x0064(0x00E0)
    FMobileButtonConfig CustomButtonConfig; // 0x0144(0x00E0)
    uint8_t Pad_00[0x4]; // 0x0224(0x0004)
};

// Class /Script/GPGameInput.MobileMoveHandleImpl (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x13679B10)
class UMobileMoveHandleImpl : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
};

// Class /Script/GPGameInput.MobileMoveJoystickHandleImpl (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C46830)
class UMobileMoveJoystickHandleImpl : public UMobileMoveHandleImpl {
public:
};

} // namespace SDK
