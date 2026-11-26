#pragma once
// Package: /Script/GPGameInput
#include "BasicTypes.hpp"

namespace SDK {

class UObject;
struct FInputEvent;
struct FKeyEvent;

// Enum /Script/GPGameInput.EGPGamepadInputType (Form=2)
enum class EGPGamepadInputType : uint8_t {
    XBox360 = 0,
    Sony = 1,
};

// Enum /Script/GPGameInput.EGPInputMode (Form=2)
enum class EGPInputMode : uint8_t {
    GameOnly = 0,
    GameAndUI = 1,
    UIOnly = 2,
};

// Enum /Script/GPGameInput.EGPInputModeType (Form=2)
enum class EGPInputModeType : uint8_t {
    None = 0,
    GameOnly = 1,
    UIOnly = 2,
    GameAndUI = 3,
    ForceUIOnly = 4,
    Count = 5,
};

// Enum /Script/GPGameInput.EGPInputType (Form=2)
enum class EGPInputType : uint8_t {
    MouseAndKeyboard = 0,
    Gamepad = 1,
    Touch = 2,
    Count = 3,
};

// Enum /Script/GPGameInput.EInputDeviceTriggerMask (Form=2)
enum class EInputDeviceTriggerMask : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
};

// Enum /Script/GPGameInput.EJoystickMode (Form=2)
enum class EJoystickMode : uint8_t {
    EJoystickMode_Character = 0,
    EJoystickMode_Vehicle = 1,
};

// Enum /Script/GPGameInput.EMobileControlButtonType (Form=2)
enum class EMobileControlButtonType : uint8_t {
    EControlButtonType_None = 0,
    EControlButtonType_Jump = 1,
    EControlButtonType_Crouch = 2,
    EControlButtonType_Prone = 3,
    EControlButtonType_Aim = 4,
    EControlButtonType_Fire = 5,
    EControlButtonType_LeftPeek = 6,
    EControlButtonType_RightPeek = 7,
    EControlButtonType_LeftFire = 8,
    EControlButtonType_Throw = 9,
    EControlButtonType_SilentWalk = 10,
    EControlButtonType_Eye = 11,
    EControlButtonType_FastMelee = 12,
    EControlButtonType_VaultClimb = 13,
    ControlButtonType_Zipline = 14,
    ControlButtonType_Parachute = 15,
    ControlButtonType_Assassinate = 16,
    ControlButtonType_CarryBody = 17,
    ControlButtonType_Interact0 = 18,
    ControlButtonType_Interact1 = 19,
    ControlButtonType_Interact2 = 20,
    ControlButtonType_PickUp = 21,
    ControlButtonType_ItemDetail = 22,
    EControlButtonType_SkillX = 23,
    EControlButtonType_SkillG = 24,
    EControlButtonType_SkillV = 25,
    EControlButtonType_Skill4 = 26,
    EControlButtonType_Skill5 = 27,
    EControlButtonType_SkillSelf = 28,
    EControlButtonType_SkillActiveMine = 29,
    EControlButtonType_SkillRecyleMine = 30,
    EControlButtonType_Relink = 31,
    EControlButtonType_Marking = 32,
    EControlButtonType_PropsInspect = 33,
    EControlButtonType_Commercialization = 34,
    EControlButtonType_SkillInspect = 35,
    EControlButtonType_Reload = 36,
    EControlButtonType_ChangeScope = 37,
    EControlButtonType_VehicleSkill1 = 38,
    EControlButtonType_VehicleSkill2 = 39,
    EControlButtonType_VehicleSkill3 = 40,
    EControlButtonType_VehicleSkill4 = 41,
    EControlButtonType_VehicleFire = 42,
    EControlButtonType_VehicleLeftFire = 43,
    EControlButtonType_VehicleJoystickFire = 44,
    EControlButtonType_VehicleJoystickLeftFire = 45,
    EControlButtonType_SuperSprint = 46,
    EControlButtonType_VehicleSecondWeaponFire = 47,
    EControlButtonType_SwimDown = 48,
    EControlButtonType_SwimUp = 49,
    EControlButtonType_VehicleSwitchWeaponFastFire = 50,
    EControlButtonType_VehicleFreeCamera = 51,
    EControlButtonType_VehicleSwitchWallType = 52,
    EControlButtonType_VehicleDroneSkill1 = 53,
    EControlButtonType_VehicleDroneSkill2 = 54,
    EControlButtonType_VehicleDroneSkill3 = 55,
    EControlButtonType_VehicleDroneSkill4 = 56,
    EControlButtonType_BirdSkill1 = 57,
    EControlButtonType_BirdSkill2 = 58,
};

// Enum /Script/GPGameInput.EMobileInputPhase (Form=0)
enum class EMobileInputPhase : uint8_t {
    MobileInputPhase_Began = 0,
    MobileInputPhase_Moved = 1,
    MobileInputPhase_Stationary = 2,
    MobileInputPhase_Ended = 3,
    MobileInputPhase_Canceled = 4,
};

// Enum /Script/GPGameInput.EMobileTouchType (Form=2)
enum class EMobileTouchType : uint8_t {
    Begin = 0,
    FirstMove = 1,
    Move = 2,
    End = 3,
};

// Enum /Script/GPGameInput.EMouseInputType (Form=2)
enum class EMouseInputType : uint8_t {
    ENormalWeapon = 0,
    EVehicleDriveWeapon = 1,
    EHelicopterDriveWeapon = 2,
    EVehicleWeapon = 3,
    EJet = 4,
};

// Enum /Script/GPGameInput.EStickSimDPadType (Form=2)
enum class EStickSimDPadType : uint8_t {
    DontSimulate = 0,
    LeftStickSimulate = 1,
    RightStickSimulate = 2,
};

// ScriptStruct /Script/GPGameInput.ControlButtonInfo (Size=0x20, Align=0x8)
struct FControlButtonInfo {
    bool bAllowRotate; // 0x0000(0x0001)
    bool bInRotateLimitationArea; // 0x0001(0x0001)
    bool bIsPressed; // 0x0002(0x0001)
    uint8_t Pad_00[0x1]; // 0x0003(0x0001)
    int32_t FingerIndex; // 0x0004(0x0004)
    bool bAllowMove; // 0x0008(0x0001)
    uint8_t Pad_01[0x7]; // 0x0009(0x0007)
    UObject* DelegateOwner; // 0x0010(0x0008)
    uint8_t Pad_02[0x8]; // 0x0018(0x0008)
};

// ScriptStruct /Script/GPGameInput.FireAxesRecordData (Size=0x18, Align=0x8)
struct FFireAxesRecordData {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPGameInput.FireAxesRecordDataItem (Size=0x14, Align=0x4)
struct FFireAxesRecordDataItem {
    uint8_t Pad_00[0x14]; // 0x0000(0x0014)
};

// ScriptStruct /Script/GPGameInput.FireInputRecordData (Size=0x18, Align=0x8)
struct FFireInputRecordData {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPGameInput.FireInputRecordDataItem (Size=0x18, Align=0x4)
struct FFireInputRecordDataItem {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPGameInput.HDAimingDebugInfo (Size=0x10, Align=0x4)
struct FHDAimingDebugInfo {
    float DeltaMouseX; // 0x0000(0x0004)
    float DeltaMouseY; // 0x0004(0x0004)
    float ScopeZoomRate; // 0x0008(0x0004)
    int32_t ADSIndex; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPGameInput.InputAxisSimulationData (Size=0x10, Align=0x4)
struct FInputAxisSimulationData {
    float GamepadLeftStickAxisXSimValue; // 0x0000(0x0004)
    float GamepadLeftStickAxisYSimValue; // 0x0004(0x0004)
    float GamepadRightStickAxisXSimValue; // 0x0008(0x0004)
    float GamepadRightStickAxisYSimValue; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPGameInput.MirrorAnalogInputEvent (Size=0x40, Align=0x8)
struct FMirrorAnalogInputEvent : public FKeyEvent {
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// ScriptStruct /Script/GPGameInput.MirrorKeyEvent (Size=0x38, Align=0x8)
struct FMirrorKeyEvent : public FInputEvent {
    uint8_t Pad_00[0x20]; // 0x0018(0x0020)
};

// ScriptStruct /Script/GPGameInput.MobileButton (Size=0x1C, Align=0x4)
struct FMobileButton {
    float X; // 0x0000(0x0004)
    float Y; // 0x0004(0x0004)
    float Scale; // 0x0008(0x0004)
    float MinScale; // 0x000C(0x0004)
    float MaxScale; // 0x0010(0x0004)
    float Alpha; // 0x0014(0x0004)
    uint8_t AnchorType; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
};

// ScriptStruct /Script/GPGameInput.MobileButtonConfig (Size=0xE0, Align=0x4)
struct FMobileButtonConfig {
    FMobileButton MovementButton; // 0x0000(0x001C)
    FMobileButton RotationButton; // 0x001C(0x001C)
    FMobileButton FixedFireButton; // 0x0038(0x001C)
    FMobileButton FollowFireButton; // 0x0054(0x001C)
    FMobileButton MoveFireButton; // 0x0070(0x001C)
    FMobileButton JumpButton; // 0x008C(0x001C)
    FMobileButton CrouchButton; // 0x00A8(0x001C)
    FMobileButton RightHand; // 0x00C4(0x001C)
};

// ScriptStruct /Script/GPGameInput.MobileButtonStyle (Size=0xC, Align=0x4)
struct FMobileButtonStyle {
    float Width; // 0x0000(0x0004)
    float Height; // 0x0004(0x0004)
    uint8_t Type; // 0x0008(0x0001)
    bool bFixed; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
};

// ScriptStruct /Script/GPGameInput.MobileButtonStyleConfig (Size=0x3C, Align=0x4)
struct FMobileButtonStyleConfig {
    FMobileButtonStyle MovementButton; // 0x0000(0x000C)
    FMobileButtonStyle RotationButton; // 0x000C(0x000C)
    FMobileButtonStyle FireButton; // 0x0018(0x000C)
    FMobileButtonStyle JumpButton; // 0x0024(0x000C)
    FMobileButtonStyle CrouchButton; // 0x0030(0x000C)
};

// ScriptStruct /Script/GPGameInput.MobileInputData (Size=0x5C, Align=0x4)
struct FMobileInputData {
    uint8_t Pad_00[0x5C]; // 0x0000(0x005C)
};

// ScriptStruct /Script/GPGameInput.MobileTouchEvent (Size=0x18, Align=0x4)
struct FMobileTouchEvent {
    uint8_t Pad_00[0x18]; // 0x0000(0x0018)
};

// ScriptStruct /Script/GPGameInput.SmoothTouchData (Size=0x20, Align=0x4)
struct FSmoothTouchData {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

} // namespace SDK
