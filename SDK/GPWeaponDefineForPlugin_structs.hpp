#pragma once
// Package: /Script/GPWeaponDefineForPlugin
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UAnimInstance;
struct FHitResult;
struct FRotator;
struct FSoftObjectPath;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize;
struct FVector_NetQuantize100;

// Enum /Script/GPWeaponDefineForPlugin.EFireCrackerType (Form=2)
enum class EFireCrackerType : uint8_t {
    None = 0,
    HoldPerform = 1,
    SettleStill = 2,
    SettleLaunch = 3,
    SettleLaunch_Real = 4,
    SettleLaunch_Rank = 5,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPComponentSpawnCondition (Form=2)
enum class EGPComponentSpawnCondition : uint8_t {
    ECompInitCond_AlwaysSpawn = 0,
    ECompInitCond_Logic = 1,
    ECompInitCond_Client = 2,
    ECompInitCond_Server = 3,
    ECompInitCond_NotOwned_Tpp_Client = 4,
    ECompInitCond_Fpp_Client = 5,
    ECompInitCond_LocalFocus_Client = 6,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPThrowableWeaponTypeForADS (Form=2)
enum class EGPThrowableWeaponTypeForADS : uint8_t {
    Damage = 0,
    Special = 1,
    Placement = 2,
    Max = 3,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponAppearanceAttachType (Form=2)
enum class EGPWeaponAppearanceAttachType : uint8_t {
    None = 0,
    Primary = 1,
    Assistant = 2,
    Grenade = 3,
    MeleeWeapon = 4,
    Pistol = 5,
    SecondaryWeapon = 6,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponAppearanceMeshType (Form=2)
enum class EGPWeaponAppearanceMeshType : uint8_t {
    ThirdPersonMesh = 0,
    FirstPersonMesh = 1,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponAttachBackConflict (Form=2)
enum class EGPWeaponAttachBackConflict : uint8_t {
    None = 0,
    LunaDoubleBow = 1,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponAttachBackSocket (Form=2)
enum class EGPWeaponAttachBackSocket : uint8_t {
    None = 0,
    Left = 1,
    Right = 2,
    Middle = 3,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponChangeClipMode (Form=2)
enum class EGPWeaponChangeClipMode : uint8_t {
    Replace = 0,
    OneByOne = 1,
    TooHotToReload = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponFireSocketMode (Form=2)
enum class EGPWeaponFireSocketMode : uint8_t {
    Single = 0,
    Loop = 1,
    Random = 2,
    MeshOrder = 3,
    Custom = 4,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponFiringMode (Form=2)
enum class EGPWeaponFiringMode : uint8_t {
    Auto = 0,
    Single = 1,
    AutoBurst = 2,
    SinglePump = 3,
    Burst = 4,
    ThrowHigh = 5,
    ThrowLow = 6,
    Max = 7,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponFiringRateMode (Form=2)
enum class EGPWeaponFiringRateMode : uint8_t {
    Auto = 0,
    Burst = 1,
    Max = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponInnerEvent (Form=2)
enum class EGPWeaponInnerEvent : uint8_t {
    EInnerEvent_None = 0,
    EStateEvent_SwitchToIdle = 1,
    EStateEvent_BeginEquip = 2,
    EStateEvent_EndEquip = 3,
    EStateEvent_PreFire = 4,
    EStateEvent_BeginKeepPreFire = 5,
    EStateEvent_EndKeepPreFire = 6,
    EStateEvent_BeginLeftHold = 7,
    EStateEvent_EndLeftHold = 8,
    EStateEvent_TimeoutAutoFire = 9,
    EStateEvent_CancelFire = 10,
    EStateEvent_BeginFire = 11,
    EStateEvent_AutoBurstGroupEnd = 12,
    EStateEvent_NoDelayEndFire = 13,
    EStateEvent_EndFire = 14,
    EStateEvent_FireModeProxyStateDirty = 15,
    EStateEvent_MeleeRealFire = 16,
    EStateEvent_SawAttackFire = 17,
    EStateEvent_PlugAfterFire = 18,
    EStateEvent_AfterFire = 19,
    EStateEvent_ZoomAfterPlug = 20,
    EStateEvent_BeginJumpFire = 21,
    EStateEvent_BeginZoom = 22,
    EStateEvent_BeginZoomAction = 23,
    EStateEvent_EndZoom = 24,
    EStateEvent_BeginChangeClip = 25,
    EStateEvent_CancelChangeClip = 26,
    EStateEvent_BeginChangeClipLogic = 27,
    EStateEvent_BeginChangeClip_Single = 28,
    EStateEvent_BeginChangeClip_Single_End = 29,
    EStateEvent_BeginChangeClip_FirstPartalSingle = 30,
    EStateEvent_BeginChangeClip_ContinuePartalSingle = 31,
    EStateEvent_BeginChangeClip_EmptyReload = 32,
    EStateEvent_BeginChangeClip_Normal = 33,
    EStateEvent_EndChangeClip = 34,
    EStateEvent_SwitchToInactive = 35,
    EStateEvent_BeginInteraction = 36,
    EStateEvent_EndInteraction = 37,
    EStateEvent_SwitchToInteraction = 38,
    EStateEvent_BeginSwitchPot = 39,
    EStateEvent_DoSwitchPot = 40,
    EStateEvent_EmptyClip = 41,
    EStateEvent_DryFire = 42,
    EStateEvent_StandToCrouch = 43,
    EStateEvent_StandToProne = 44,
    EStateEvent_CrouchToStand = 45,
    EStateEvent_CrouchToProne = 46,
    EStateEvent_ProneToStand = 47,
    EStateEvent_ProneToCrouch = 48,
    EStateEvent_InstantHit = 49,
    EStateEvent_SprayHit = 50,
    EStateEvent_BulletEffect = 51,
    EStateEvent_PenetratingMedium = 52,
    EStateEvent_BeginSwitchFireMode = 53,
    EStateEvent_EndSwitchFireMode = 54,
    EStateEvent_BeginSawAttack = 55,
    EStateEvent_EndSawAttack = 56,
    EStateEvent_ConfigBecomeEffective = 57,
    EStateEvent_DoFire = 58,
    EStateEvent_ReEquip = 59,
    EStateEvent_StateCacheBeginFire = 60,
    EStateEvent_StateCacheEndFire = 61,
    EStateEvent_PutBackWeaponNotUnEquip = 62,
    EStateEvent_PutBackWeapon = 63,
    EStateEvent_BeginControlFire = 64,
    EStateEvent_BeginDetonate = 65,
    EStateEvent_DetonateExecute = 66,
    EStateEvent_EndDetonate = 67,
    EStateEvent_Max = 68,
    EStateEvent_NotifyBreak = 69,
    EStateEvent_BreakEquip = 70,
    EStateEvent_BeginBayonetFire = 71,
    EStateEvent_BayonetMakeDamage = 72,
    EStateEvent_EndBayonetFire = 73,
    EInnerEvent_DoBeginZoom = 74,
    EInnerEvent_DoEndZoom = 75,
    EInnerEvent_OverHeat = 76,
    EInnerEvent_CoolDown = 77,
    EInnerEvent_CompoleteCoolDown = 78,
    EInnerEvent_CompleteLocking = 79,
    EInnerEvent_ModifyFireModeSlot = 80,
    EInnerEvent_ModifyFiringModeType = 81,
    EInnerEvent_NextFiringModeType = 82,
    EInnerEvent_FiringModeTypeChanged = 83,
    EInnerEvent_ModifyWeaponParts = 84,
    EInnerEvent_ModifyWeaponPartsReady = 85,
    EInnerEvent_InitModularWeaponParts = 86,
    EInnerEvent_ShowFullAmmoMag = 87,
    EInnerEvent_WeaponPartsDynamicAttrModifed = 88,
    EInnerEvent_WeaponAmmoDynamicAttrModifed = 89,
    EInnerEvent_WriteWeaponPartsDynamicAttr = 90,
    EInnerEvent_RotationBegin = 91,
    EInnerEvent_RotationEnd = 92,
    EInnerEvent_EquipPerk = 93,
    EInnerEvent_UnEquipPerk = 94,
    EInnerEvent_ClearState = 95,
    EInnerEvent_OwnerReplicated = 96,
    EInnerEvent_OnInitAbilityActorInfo = 97,
    EInnerEvent_3PExtraDataReplicated = 98,
    EInnerEvent_StateChanged = 99,
    EInnerEvent_BeginInspect = 100,
    EInnerEvent_EndInspect = 101,
    EInnerEvent_MakeDamage = 102,
    EInnerEvent_BulletHit = 103,
    EInnerEvent_BeginChamber = 104,
    EInnerEvent_ChamberMax = 105,
    EInnerEvent_CancelChamber = 106,
    EInnerEvent_EndChamber = 107,
    EInnerEvent_AnimShellDrop = 108,
    EInnerEvent_Charging = 109,
    EInnerEvent_CancelCharge = 110,
    EInnerEvent_ChargeComplete = 111,
    EInnerEvent_AnimEndFire = 112,
    EInnerEvent_ScopeParamOverrideChanged = 113,
    EInnerEvent_ResetWeaponState = 114,
    EInnerEvent_OBPendingBeginFire = 115,
    EInnerEvent_FastFire = 116,
    EInnerEvent_Max = 117,
    EStateEvent_Extend01 = 118,
    EInnerEvent_WeaponMeshAttached = 119,
    EInnerEvent_BipodUp = 120,
    EInnerEvent_BipodDown = 121,
    EInnerEvent_PowerFlashOn = 122,
    EInnerEvent_TacticalEquipUOn = 123,
    EInnerEvent_TacticalEquipUOff = 124,
    EInnerEvent_TacticalEquipU1On = 125,
    EInnerEvent_TacticalEquipU1Off = 126,
    EInnerEvent_TacticalEquipU2On = 127,
    EInnerEvent_TacticalEquipU2Off = 128,
    EInnerEvent_TacticalEquipROn = 129,
    EInnerEvent_TacticalEquipROff = 130,
    EInnerEvent_TacticalEquipR1On = 131,
    EInnerEvent_TacticalEquipR1Off = 132,
    EInnerEvent_TacticalEquipR2On = 133,
    EInnerEvent_TacticalEquipR2Off = 134,
    EInnerEvent_TacticalEquipDOn = 135,
    EInnerEvent_TacticalEquipDOff = 136,
    EInnerEvent_TacticalEquipD1On = 137,
    EInnerEvent_TacticalEquipD1Off = 138,
    EInnerEvent_TacticalEquipD2On = 139,
    EInnerEvent_TacticalEquipD2Off = 140,
    EInnerEvent_TacticalEquipLOn = 141,
    EInnerEvent_TacticalEquipLOff = 142,
    EInnerEvent_TacticalEquipL1On = 143,
    EInnerEvent_TacticalEquipL1Off = 144,
    EInnerEvent_TacticalEquipL2On = 145,
    EInnerEvent_TacticalEquipL2Off = 146,
    EInnerEvent_SwitchRangeScope = 147,
    EInnerEvent_BeginSideAiming = 148,
    EInnerEvent_EndSideAiming = 149,
    EInnerEvent_SwitchLaser = 150,
    EInnerEvent_ToggleRangeFinder = 151,
    EInnerEvent_CharacterOwnerChanged = 152,
    ENZAdapterEvent_Extend01 = 153,
    EInnerEvent_AutoAddAmmoComplete = 154,
    EStateEvent_LauncherBeginFire = 155,
    EInnerEvent_ChainHook_HitTarget = 156,
    EInnerEvent_ChainHook_PullBackLoop = 157,
    EInnerEvent_ChainHook_PullBackSuccess = 158,
    EInnerEvent_ChainHook_PullBackBreak = 159,
    EInnerEvent_ChainHook_PullBackNoneLoop = 160,
    EInnerEvent_ChainHook_PullBackNoneSuccess = 161,
    EInnerEvent_ChainHook_ChargeFull = 162,
    EInnerEvent_ToggleSkillWeaponExtraFunc = 163,
    EInnerEvent_InstantHitFor1P = 164,
    EInnerEvent_RefeshWeaponAttach = 165,
    EInnerEvent_KillOrKnockDown = 166,
    EInnerEvent_KillOrKnockDownPlayerOnly = 167,
    EInnerEvent_SetFullAmmo = 168,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponMode (Form=2)
enum class EGPWeaponMode : uint8_t {
    EWeapMode_None = 0,
    EWeapMode_OwnerFirstPerson = 1,
    EWeapMode_OwnerThirdPerson = 2,
    EWeapMode_ObserverFirstPerson = 3,
    EWeapMode_ThirdPerson = 4,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponStateEvent (Form=2)
enum class EGPWeaponStateEvent : uint8_t {
    EStateEvent_None = 0,
    EStateEvent_Activate = 1,
    EStateEvent_ActivateNotEquip = 2,
    EStateEvent_BeginFire = 3,
    EStateEvent_BeginZoomAndFire = 4,
    EStateEvent_EndFire = 5,
    EStateEvent_BeginAltFire = 6,
    EStateEvent_EndAltFire = 7,
    EStateEvent_BeginChangeClip = 8,
    EStateEvent_CancelChangeClip = 9,
    EStateEvent_CancelChangeClipSingle = 10,
    EStateEvent_Deactivate = 11,
    EStateEvent_PutBackWeapon = 12,
    EStateEvent_PutBackWeaponNotUnEquip = 13,
    EStateEvent_BeginZooming = 14,
    EStateEvent_EndZooming = 15,
    EStateEvent_Pickup = 16,
    EStateEvent_StopShootAiming = 17,
    EStateEvent_BeginSwitchFireMode = 18,
    EStateEvent_NotifyBreak = 19,
    EStateEvent_CancelFire = 20,
    EStateEvent_CancelCurrentState = 21,
    EStateEvent_BeginInteraction = 22,
    EStateEvent_EndInteraction = 23,
    EStateEvent_BeginSwitchPot = 24,
    EStateEvent_BeginLeftHold = 25,
    EStateEvent_EndLeftHold = 26,
    EStateEvent_BeginSawAttack = 27,
    EStateEvent_EndSawAttack = 28,
    EStateEvent_BeginDetonate = 29,
    EStateEvent_CancelCharging = 30,
    EStateEvent_BeginBayonetFire = 31,
    EStateEvent_BayonetMakeDamage = 32,
    EStateEvent_EndBayonetFire = 33,
    EStateEvent_Max = 34,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponStateType (Form=2)
enum class EGPWeaponStateType : uint8_t {
    EWeapState_None = 0,
    EWeapState_Active = 1,
    EWeapState_Inactive = 2,
    EWeapState_Equipping = 3,
    EWeapState_Unequipping = 4,
    EWeapState_PreFire = 5,
    EWeapState_KeepPreFire = 6,
    EWeapState_Firing = 7,
    EWeapState_PostFire = 8,
    EWeapState_ChangingClip = 9,
    EWeapState_Chamber = 10,
    EWeapState_Interaction = 11,
    EWeapState_Zoom = 12,
    EWeapState_AltFiring = 13,
    EWeapState_ZoomTransition = 14,
    EWeapState_SwitchFireMode = 15,
    EWeapState_BeginingInteraction = 16,
    EWeapState_CancelPreFire = 17,
    EWeapState_EndingInteraction = 18,
    EWeapState_SwitchPot = 19,
    EWeapState_LeftHold = 20,
    EWeapState_SawAttackState = 21,
    EWeapState_Detonating = 22,
    EWeapState_BayonetFire = 23,
};

// Enum /Script/GPWeaponDefineForPlugin.EGPWeaponTickFrequency (Form=2)
enum class EGPWeaponTickFrequency : uint8_t {
    Normal = 0,
    High = 1,
    Middle = 2,
    Low = 3,
    NotTick = 4,
};

// Enum /Script/GPWeaponDefineForPlugin.EHeadDetailType (Form=2)
enum class EHeadDetailType : uint8_t {
    None = 0,
    Head = 1,
    FrontHead = 2,
    FrontHeadDown = 3,
    LeftHead = 4,
    RightHead = 5,
    BackHead = 6,
    TopHead = 7,
};

// Enum /Script/GPWeaponDefineForPlugin.EInteractiveGetWeaponType (Form=2)
enum class EInteractiveGetWeaponType : uint8_t {
    FastEquip = 1,
    NomalEquip = 2,
    QuietEquip = 3,
};

// Enum /Script/GPWeaponDefineForPlugin.EInteractivePutWeaponType (Form=2)
enum class EInteractivePutWeaponType : uint8_t {
    FastUnEquip = 1,
    NomalUnEquip = 2,
    QuietUnEquip = 3,
};

// Enum /Script/GPWeaponDefineForPlugin.EPenetrateAttenuationType (Form=2)
enum class EPenetrateAttenuationType : uint8_t {
    Never = 0,
    Always = 1,
    WithHandArmor = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.EProjectileMedium (Form=2)
enum class EProjectileMedium : uint8_t {
    None = 0,
    Air = 1,
    Water = 2,
    Character = 3,
    Solid__Default = 4,
    Solid_1 = 5,
    Solid_2 = 6,
    Solid_3 = 7,
    Solid_4 = 8,
    Solid_5 = 9,
    Solid_6 = 10,
    Solid_7 = 11,
    Solid_8 = 12,
    Solid_9 = 13,
    Solid_10 = 14,
    Solid_11 = 15,
    Solid_12 = 16,
    Solid_13 = 17,
    Solid_14 = 18,
    Solid_15 = 19,
    Solid_16 = 20,
    Solid_17 = 21,
    Solid_18 = 22,
    Solid_19 = 23,
    Solid_20 = 24,
    Solid_21 = 25,
    Solid_22 = 26,
    Solid_23 = 27,
    Solid_24 = 28,
    Solid_25 = 29,
    Solid_26 = 30,
    Solid_27 = 31,
    Solid_28 = 32,
    Solid_29 = 33,
    Solid_30 = 34,
    Solid_31 = 35,
    Solid_32 = 36,
    Solid_33 = 37,
    Solid_34 = 38,
    Solid_35 = 39,
    Solid_36 = 40,
    Solid_37 = 41,
    Solid_38 = 42,
    Solid_39 = 43,
    Solid_40 = 44,
    Solid_41 = 45,
    Solid_42 = 46,
    Solid_43 = 47,
    Solid_44 = 48,
    Solid_45 = 49,
    Solid_46 = 50,
    Solid_47 = 51,
    Solid_48 = 52,
    Solid_49 = 53,
    Solid_50 = 54,
    Solid_51 = 55,
    Solid_52 = 56,
    Solid_53 = 57,
    Solid_54 = 58,
    Solid_55 = 59,
    Solid_56 = 60,
    Solid_57 = 61,
    Solid_58 = 62,
    Solid_59 = 63,
    Solid_60 = 64,
    Solid_61 = 65,
    Solid_62 = 66,
    Solid_Max = 67,
};

// Enum /Script/GPWeaponDefineForPlugin.EStateDepFrameCheckMode (Form=2)
enum class EStateDepFrameCheckMode : uint8_t {
    NONE = 0,
    NORMAL_MODE = 1,
    STRICT_MODE = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.ESwitchWeaponContext (Form=2)
enum class ESwitchWeaponContext : uint8_t {
    Default = 0,
    Client = 1,
    Init = 2,
    Input = 3,
    Interact = 4,
    Preview = 5,
    AIController = 6,
    AILab = 7,
    AITask = 8,
    SafeHouse = 9,
    DSLogic = 10,
    InventoryManager = 11,
    BattleFieldCharacter = 12,
    Ability = 13,
    AIDifficulty = 14,
    Skill = 15,
    Looting = 16,
    FuncPVE = 17,
    RemoveWeapon = 18,
    Character = 19,
    MachineGun = 20,
    Vehicle = 21,
    SkillEnd = 22,
    Reborn = 23,
    WeaponBlueprint = 24,
    WeaponBase = 25,
    InitDefWeapon = 26,
    CharacterBase = 27,
    ImpendingDeathAction = 28,
    DeathAction = 29,
    SOLEscapedStateAction = 30,
    SwitchEmptyHandComponent = 31,
    OnHelicopterAction = 32,
    GM = 33,
    CancelSwitchWeapon = 34,
    FastFire = 35,
    JailBreak = 36,
    SwimmingSprintBegin = 37,
    SwimmingSprintEnd = 38,
    ReconnectPutBackLeftWeapon = 39,
    NewYearEggs = 40,
    FireworkTransform = 41,
    SitDown = 42,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponAddAmmoType (Form=2)
enum class EWeaponAddAmmoType : uint8_t {
    AddWithNum = 0,
    AddWithPercent = 1,
    AddToFull = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponAmmoDamageType (Form=2)
enum class EWeaponAmmoDamageType : uint8_t {
    HitFirst = 0,
    PassHand = 1,
    PassHand_IncludeHand = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponAutoReloadOption (Form=2)
enum class EWeaponAutoReloadOption : uint8_t {
    OncePerState = 0,
    Always = 1,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponCancelCurrentStateReason (Form=2)
enum class EWeaponCancelCurrentStateReason : uint8_t {
    GM = 0,
    Knockback = 1,
    CancelWeaponReload = 2,
    InteractivePutWeapon = 3,
    TwoHandedGestureAction = 4,
    VaultAndClimb = 5,
    ApplySprayAction = 6,
    AssassinateGlobalAction = 7,
    OneHandedGestureAction = 8,
    RescueOperateAction = 9,
    SwitchClickSkillWeapon = 10,
    EnterSkillState = 11,
    WeaponBlueprintLibrary = 12,
    BowCancelCharging = 13,
    AbilityStopFire = 14,
    CancelPreFire = 15,
    VehicleStateChange = 16,
    Parachute = 17,
    Emote = 18,
    Helmet = 19,
    SlidingTackle = 20,
    SkillCharacterStateConflict = 21,
    EMPBuff = 22,
    SwimmingSprint = 23,
    NetBuff = 24,
    Frozen = 25,
    Zipline = 26,
    NarcotizeFallDown = 27,
    SkillQANode = 28,
    BombDefusalRoundReset = 29,
    SwitchWeapon = 30,
    TsunamiImpact = 31,
    BayonetFire = 32,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponConsumeAmmoType (Form=2)
enum class EWeaponConsumeAmmoType : uint8_t {
    Normal = 0,
    FireFreeAmmo = 1,
    RloadFreeAmmo = 2,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponMeshHideReason (Form=2)
enum class EWeaponMeshHideReason : uint8_t {
    FuncAppearance = 0,
    FireThrowableWeapon = 1,
    FPPInteraction = 2,
    ThrowableWeaponAnimNotify = 3,
    SocketNotExist = 4,
};

// Enum /Script/GPWeaponDefineForPlugin.EWeaponSwitchType (Form=2)
enum class EWeaponSwitchType : uint8_t {
    Default = 0,
    Quiet = 1,
    Instant = 2,
    GetWeaponQuiet = 3,
    PutWeaponQuiet = 4,
    GetWeaponFast = 5,
    PutWeaponFast = 6,
    GetAndPutWeaponFast = 7,
    PutQuietAndGetWeaponFast = 8,
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.BeginFireEventParam (Size=0x10, Align=0x8)
struct FBeginFireEventParam {
    uint64_t FireId; // 0x0000(0x0008)
    float LastFireTime; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.BulletHitRepInfo (Size=0xB0, Align=0x8)
struct FBulletHitRepInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint64_t BulletGuid; // 0x0008(0x0008)
    uint64_t AmmoId; // 0x0010(0x0008)
    FHitResult HitResult; // 0x0018(0x0088)
    float InitSpeedFor3P; // 0x00A0(0x0004)
    bool bAfterRPCOpt; // 0x00A4(0x0001)
    bool bHitLandScape; // 0x00A5(0x0001)
    bool bHitCharacterMesh; // 0x00A6(0x0001)
    bool bClientHitStaticSceneObject; // 0x00A7(0x0001)
    bool bClientHitStaticSceneLandScape; // 0x00A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x00A9(0x0007)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.BulletHitInfo (Size=0xD0, Align=0x8)
struct FBulletHitInfo : public FBulletHitRepInfo {
    uint64_t BulletIndex; // 0x00B0(0x0008)
    FVector SpawnLocation; // 0x00B8(0x000C)
    float TimeStamp; // 0x00C4(0x0004)
    uint8_t Pad_00[0x8]; // 0x00C8(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.BulletModeConfig (Size=0x18, Align=0x4)
struct FBulletModeConfig {
    bool b1PSpawnBullet; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MaxPingFor1PSpawnBullet; // 0x0004(0x0004)
    bool b1PMakeDamage; // 0x0008(0x0001)
    bool bDSSpawnBullet; // 0x0009(0x0001)
    bool bDSMakeDamage; // 0x000A(0x0001)
    bool bReplicateTo1P; // 0x000B(0x0001)
    bool bReplicateTo3P; // 0x000C(0x0001)
    bool bEnableCustomReplication; // 0x000D(0x0001)
    uint8_t Pad_01[0x2]; // 0x000E(0x0002)
    float NetRelevantDistance; // 0x0010(0x0004)
    bool bEnablePoolOnDS; // 0x0014(0x0001)
    bool b3PSpawnBullet; // 0x0015(0x0001)
    uint8_t Pad_02[0x2]; // 0x0016(0x0002)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.FireFromViewConfig (Size=0xC, Align=0x4)
struct FFireFromViewConfig {
    bool bOverrideConfig; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float TolerantAngle; // 0x0004(0x0004)
    bool UseLogicAsBasic; // 0x0008(0x0001)
    uint8_t Pad_01[0x3]; // 0x0009(0x0003)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.FireModeCycleItem (Size=0x2, Align=0x1)
struct FFireModeCycleItem {
    uint8_t SlotIndex; // 0x0000(0x0001)
    EGPWeaponFiringMode SubMode; // 0x0001(0x0001)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPAntiCheatVehicleFireParam (Size=0x8, Align=0x4)
struct FGPAntiCheatVehicleFireParam {
    float FireGeometryBaseline; // 0x0000(0x0004)
    float ExtraPositionThreshold; // 0x0004(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPAntiCheatWeaponFireDefines (Size=0x68, Align=0x8)
struct FGPAntiCheatWeaponFireDefines {
    TArray<int32_t> EnabledVehicleIds; // 0x0000(0x0010)
    FGPAntiCheatVehicleFireParam DefaultVehicleParam; // 0x0010(0x0008)
    TMap<int32_t, FGPAntiCheatVehicleFireParam> VehicleParams; // 0x0018(0x0050)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponAttachInfo (Size=0x40, Align=0x10)
struct FGPWeaponAttachInfo {
    EGPWeaponAppearanceAttachType AttachType; // 0x0000(0x0001)
    uint8_t Pad_00[0xF]; // 0x0001(0x000F)
    FTransform AttachOffset; // 0x0010(0x0030)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponEventDataBase (Size=0x8, Align=0x8)
struct FGPWeaponEventDataBase {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponEventObject (Size=0x1, Align=0x1)
struct FGPWeaponEventObject {
    uint8_t bNoNeedPlayAnim : 1; // 0x0000 (bit 0, mask 0x01)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponHitInfo (Size=0x1B0, Align=0x8)
struct FGPWeaponHitInfo {
    uint8_t DamageType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    uint64_t FireId; // 0x0008(0x0008)
    uint64_t ProjectileGuid; // 0x0010(0x0008)
    FHitResult HitResult; // 0x0018(0x0088)
    uint16_t BulletIndex; // 0x00A0(0x0002)
    uint8_t Pad_01[0x2]; // 0x00A2(0x0002)
    FVector StartLocation; // 0x00A4(0x000C)
    FVector BulletSpawnLocation; // 0x00B0(0x000C)
    FVector StartDirection; // 0x00BC(0x000C)
    float FireTime; // 0x00C8(0x0004)
    float InWaterTime; // 0x00CC(0x0004)
    TWeakObjectPtr<AActor> BulletActor; // 0x00D0(0x0008)
    TWeakObjectPtr<AActor> CharacterOwner; // 0x00D8(0x0008)
    bool bPenetratedLimbs; // 0x00E0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00E1(0x0003)
    FHitResult LimbsHitResult; // 0x00E4(0x0088)
    int32_t MediumSecIndex; // 0x016C(0x0004)
    int32_t MediumBorderIndex; // 0x0170(0x0004)
    uint8_t CharPenetrateIndex; // 0x0174(0x0001)
    uint8_t Pad_03[0x3]; // 0x0175(0x0003)
    TWeakObjectPtr<AActor> HomingTargetActor; // 0x0178(0x0008)
    FVector RadialLocation; // 0x0180(0x000C)
    uint8_t Pad_04[0x4]; // 0x018C(0x0004)
    TArray<AActor*> IgnoreActors; // 0x0190(0x0010)
    uint32_t VehicleId; // 0x01A0(0x0004)
    bool bIsInVehicleLeanOut; // 0x01A4(0x0001)
    uint8_t Pad_05[0x3]; // 0x01A5(0x0003)
    uint64_t FireIdForVehicle; // 0x01A8(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponMeleeComboData (Size=0x40, Align=0x8)
struct FGPWeaponMeleeComboData {
    FName AnimSectionName; // 0x0000(0x0008)
    float AttackTime; // 0x0008(0x0004)
    float AttackCastTime; // 0x000C(0x0004)
    float AttackBackswingTime; // 0x0010(0x0004)
    float AttackWaitTime; // 0x0014(0x0004)
    float AttackRange; // 0x0018(0x0004)
    float AttackRadius; // 0x001C(0x0004)
    int64_t AttackId; // 0x0020(0x0008)
    int32_t SameTimeAttackNumber; // 0x0028(0x0004)
    float AttackCastBeforeTime; // 0x002C(0x0004)
    float AttackCastAfterTime; // 0x0030(0x0004)
    float AttackWidth; // 0x0034(0x0004)
    float AttackHeight; // 0x0038(0x0004)
    float AttackForceBreak; // 0x003C(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponMesh (Size=0xB0, Align=0x10)
struct FGPWeaponMesh {
    EGPWeaponAppearanceMeshType MeshType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    FSoftObjectPath MeshObjectPath; // 0x0008(0x0018)
    TSoftClassPtr<UAnimInstance> MeshAnimClass; // 0x0020(0x0028)
    bool bEnablePhyicals; // 0x0048(0x0001)
    uint8_t Pad_01[0x3]; // 0x0049(0x0003)
    FName CollisionProfileName; // 0x004C(0x0008)
    bool bNeedBlockBullet; // 0x0054(0x0001)
    uint8_t Pad_02[0xB]; // 0x0055(0x000B)
    FGPWeaponAttachInfo HangBackInfo; // 0x0060(0x0040)
    float HangBackDelaySeconds; // 0x00A0(0x0004)
    float HangFrontDelaySeconds; // 0x00A4(0x0004)
    uint8_t Pad_03[0x8]; // 0x00A8(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponPenTrationHitResult (Size=0x90, Align=0x4)
struct FGPWeaponPenTrationHitResult {
    uint8_t Pad_00[0x90]; // 0x0000(0x0090)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponPenetrateParam (Size=0x14, Align=0x4)
struct FGPWeaponPenetrateParam {
    bool bIsValid; // 0x0000(0x0001)
    EWeaponAmmoDamageType AmmoDamageType; // 0x0001(0x0001)
    int8_t AmmoArmorLevelDiff; // 0x0002(0x0001)
    EPenetrateAttenuationType PenetrateAttenuationType; // 0x0003(0x0001)
    float PenetrateAttenuationRatio; // 0x0004(0x0004)
    int8_t PenetrateAmmoLevelDecrease; // 0x0008(0x0001)
    uint8_t Pad_00[0x3]; // 0x0009(0x0003)
    float PenetrationCoefficient; // 0x000C(0x0004)
    bool bBreakArmor; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.GPWeaponPenetrationModifier (Size=0xC, Align=0x4)
struct FGPWeaponPenetrationModifier {
    float DamageModifier; // 0x0000(0x0004)
    float DistanceModifier; // 0x0004(0x0004)
    float StaggerForceModifier; // 0x0008(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.PenetratingMediumParam (Size=0x48, Align=0x8)
struct FPenetratingMediumParam {
    uint64_t BulletGuid; // 0x0000(0x0008)
    FVector BulletVelocity; // 0x0008(0x000C)
    FVector Position; // 0x0014(0x000C)
    FVector EndPosition; // 0x0020(0x000C)
    uint8_t Pad_00[0xC]; // 0x002C(0x000C)
    TWeakObjectPtr<AActor> Owner; // 0x0038(0x0008)
    uint8_t Pad_01[0x8]; // 0x0040(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponBulletLandingInfo (Size=0x30, Align=0x4)
struct FWeaponBulletLandingInfo {
    bool bValid; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector LaunchLocation; // 0x0004(0x000C)
    FVector_NetQuantize LandingLocation; // 0x0010(0x000C)
    FVector_NetQuantize ApexLocation; // 0x001C(0x000C)
    float TimeToApex; // 0x0028(0x0004)
    float TotalFlightTime; // 0x002C(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponBulletMediumInfo (Size=0x14, Align=0x4)
struct FWeaponBulletMediumInfo {
    EProjectileMedium InitMedium; // 0x0000(0x0001)
    bool bPenetrateMedium; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    FVector BorderLoc; // 0x0004(0x000C)
    EProjectileMedium NewMedium; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_BeginChangeClip (Size=0x10, Align=0x8)
struct FWeaponEventData_BeginChangeClip : public FGPWeaponEventDataBase {
    bool bResumeFromStageReload; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_BeginFire (Size=0x18, Align=0x8)
struct FWeaponEventData_BeginFire : public FGPWeaponEventDataBase {
    uint64_t FireId; // 0x0008(0x0008)
    float LastFireTime; // 0x0010(0x0004)
    bool bFakeFire; // 0x0014(0x0001)
    uint8_t Pad_00[0x3]; // 0x0015(0x0003)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_CancelChangeClip (Size=0x10, Align=0x8)
struct FWeaponEventData_CancelChangeClip : public FGPWeaponEventDataBase {
    bool bStop; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_DoFire (Size=0x10, Align=0x8)
struct FWeaponEventData_DoFire : public FGPWeaponEventDataBase {
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_FireModeProxyStateDirty (Size=0x10, Align=0x8)
struct FWeaponEventData_FireModeProxyStateDirty : public FGPWeaponEventDataBase {
    bool bWaitingFirstFire; // 0x0008(0x0001)
    bool bWaitingBurstCD; // 0x0009(0x0001)
    uint8_t Pad_00[0x2]; // 0x000A(0x0002)
    float BurstCDEndTime; // 0x000C(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_InstantHit (Size=0x10, Align=0x8)
struct FWeaponEventData_InstantHit : public FGPWeaponEventDataBase {
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_ModifyFiringModeType (Size=0x10, Align=0x8)
struct FWeaponEventData_ModifyFiringModeType : public FGPWeaponEventDataBase {
    uint8_t NewFiringModeValue; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_NeedPlayAnim (Size=0x10, Align=0x8)
struct FWeaponEventData_NeedPlayAnim : public FGPWeaponEventDataBase {
    uint8_t bNoNeedPlayAnim : 1; // 0x0008 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_NotifyBreak (Size=0x10, Align=0x8)
struct FWeaponEventData_NotifyBreak : public FGPWeaponEventDataBase {
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_OBPendingBeginFire (Size=0x10, Align=0x8)
struct FWeaponEventData_OBPendingBeginFire : public FGPWeaponEventDataBase {
    uint8_t Pad_00[0x8]; // 0x0008(0x0008)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponEventData_TimeOut (Size=0x18, Align=0x8)
struct FWeaponEventData_TimeOut : public FGPWeaponEventDataBase {
    float Timeout; // 0x0008(0x0004)
    FName NewStateName; // 0x000C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponFeatureOptions (Size=0x20, Align=0x4)
struct FWeaponFeatureOptions {
    bool bShowWeaponMesh; // 0x0000(0x0001)
    bool bWeaponMeshCastShadow; // 0x0001(0x0001)
    bool bEnableWeaponAnim; // 0x0002(0x0001)
    bool bEnableCharacterAnim; // 0x0003(0x0001)
    bool bEnableCharacterFireAnim; // 0x0004(0x0001)
    bool bEnableEffect; // 0x0005(0x0001)
    bool bEnableMuzzleFlashEffect; // 0x0006(0x0001)
    bool bEnableShellDropEffect; // 0x0007(0x0001)
    bool bEnableMuzzleTrailEffect; // 0x0008(0x0001)
    bool bEnableFireAudio; // 0x0009(0x0001)
    bool bEnableOtherAudio_Mobile; // 0x000A(0x0001)
    bool bEnableOtherAudio_HD; // 0x000B(0x0001)
    bool bEnableFireEvent; // 0x000C(0x0001)
    bool bEnableReloadEvent; // 0x000D(0x0001)
    bool bEnableOtherEvents; // 0x000E(0x0001)
    bool bWeaponSpawnDelay; // 0x000F(0x0001)
    float SwitchWeaponRetryInterval; // 0x0010(0x0004)
    EGPWeaponTickFrequency WeaponDataCompAnimTickFrequency; // 0x0014(0x0001)
    EGPWeaponTickFrequency WeaponSkeletalMeshCompTickFrequency; // 0x0015(0x0001)
    EGPWeaponTickFrequency WeaponFuncCompAppearanceTickFrequency; // 0x0016(0x0001)
    EGPWeaponTickFrequency NormalWeaponPartTickFrequency; // 0x0017(0x0001)
    EGPWeaponTickFrequency HighlightWeaponPartTickFrequency; // 0x0018(0x0001)
    uint8_t Pad_00[0x3]; // 0x0019(0x0003)
    float LaserAdapterTickInterval; // 0x001C(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponFireBulletInfo (Size=0x128, Align=0x8)
struct FWeaponFireBulletInfo {
    uint64_t BulletGuid; // 0x0000(0x0008)
    uint64_t BulletId; // 0x0008(0x0008)
    bool bRotAccurate; // 0x0010(0x0001)
    uint8_t Pad_00[0x3]; // 0x0011(0x0003)
    FVector_NetQuantize SpawnLocation; // 0x0014(0x000C)
    FRotator SpawnRotation; // 0x0020(0x000C)
    FRotator FireRotation; // 0x002C(0x000C)
    FVector OwnerVelocity; // 0x0038(0x000C)
    FWeaponBulletMediumInfo MediumInfo; // 0x0044(0x0014)
    FWeaponBulletLandingInfo LandingInfo; // 0x0058(0x0030)
    AActor* HomingTarget; // 0x0088(0x0008)
    FHitResult PredictHitResult; // 0x0090(0x0088)
    bool bHasPenetrateEnd; // 0x0118(0x0001)
    bool bPenetrateEndBlocking; // 0x0119(0x0001)
    uint8_t Pad_01[0x2]; // 0x011A(0x0002)
    FVector_NetQuantize PenetrateEndLocation; // 0x011C(0x000C)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponFireOptionalData (Size=0x38, Align=0x4)
struct FWeaponFireOptionalData {
    uint8_t DataOption; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    float MovementTimeStamp; // 0x0004(0x0004)
    FVector_NetQuantize100 CameraLoc; // 0x0008(0x000C)
    FVector2D CameraRot; // 0x0014(0x0008)
    FVector2D FireAimRot; // 0x001C(0x0008)
    int32_t CurrentSeed; // 0x0024(0x0004)
    float KickDeltaTime; // 0x0028(0x0004)
    FVector2D KickTargetRot; // 0x002C(0x0008)
    int32_t Kick_TransRandIndex; // 0x0034(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponFireMulticastInfo (Size=0x78, Align=0x8)
struct FWeaponFireMulticastInfo {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    uint64_t FireId; // 0x0008(0x0008)
    uint8_t BulletIndex; // 0x0010(0x0001)
    uint8_t Pad_01[0x3]; // 0x0011(0x0003)
    float InitSpeedFor3P; // 0x0014(0x0004)
    uint16_t NewAmmoCount; // 0x0018(0x0002)
    uint8_t Pad_02[0x6]; // 0x001A(0x0006)
    uint64_t AmmoId; // 0x0020(0x0008)
    uint8_t ComboNumber; // 0x0028(0x0001)
    uint8_t Pad_03[0x1]; // 0x0029(0x0001)
    uint16_t Sim3PContinueFireCount; // 0x002A(0x0002)
    uint16_t Sim3PContinueSingleFireCount; // 0x002C(0x0002)
    uint8_t Pad_04[0x2]; // 0x002E(0x0002)
    TArray<FWeaponFireBulletInfo> BulletInfos; // 0x0030(0x0010)
    FWeaponFireOptionalData OptionalData; // 0x0040(0x0038)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponFireRepInfo (Size=0xB8, Align=0x8)
struct FWeaponFireRepInfo : public FWeaponFireMulticastInfo {
    float InitSpeed; // 0x0078(0x0004)
    uint32_t VehicleId; // 0x007C(0x0004)
    bool bIsVehicleLeanOut; // 0x0080(0x0001)
    bool bHeavyAttack; // 0x0081(0x0001)
    uint8_t Pad_00[0x2]; // 0x0082(0x0002)
    int32_t FireStateFrameNo; // 0x0084(0x0004)
    float FireTimeStamp; // 0x0088(0x0004)
    float FTCT; // 0x008C(0x0004)
    float ClientLogicFireTimeStamp; // 0x0090(0x0004)
    float ServerDeltaTime; // 0x0094(0x0004)
    bool ForceMakeDamageOnDS; // 0x0098(0x0001)
    uint8_t Pad_01[0x3]; // 0x0099(0x0003)
    FVector CharacterOwnerLoc; // 0x009C(0x000C)
    uint8_t CustomValue; // 0x00A8(0x0001)
    uint8_t Pad_02[0x1]; // 0x00A9(0x0001)
    uint16_t ClientContinueFireCount; // 0x00AA(0x0002)
    uint16_t ClientContinueSingleFireCount; // 0x00AC(0x0002)
    uint8_t Pad_03[0x2]; // 0x00AE(0x0002)
    float ClientCurHeat; // 0x00B0(0x0004)
    uint8_t Pad_04[0x4]; // 0x00B4(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponHeadDefine (Size=0x1, Align=0x1)
struct FWeaponHeadDefine {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponIdentity (Size=0x4, Align=0x4)
struct FWeaponIdentity {
    uint32_t UniqueId; // 0x0000(0x0004)
};

// ScriptStruct /Script/GPWeaponDefineForPlugin.WeaponMeleeHeavyAttackData (Size=0x2C, Align=0x4)
struct FWeaponMeleeHeavyAttackData {
    int32_t AttackerId; // 0x0000(0x0004)
    float AttackTime; // 0x0004(0x0004)
    float AttackCastTime; // 0x0008(0x0004)
    float AttackBackSwingTime; // 0x000C(0x0004)
    float AttackTraceInterval; // 0x0010(0x0004)
    float AttackTraceDelay; // 0x0014(0x0004)
    float AttackTraceTime; // 0x0018(0x0004)
    float AttackLockMoveTime; // 0x001C(0x0004)
    float AttackRange; // 0x0020(0x0004)
    FName AttackAnimSection; // 0x0024(0x0008)
};

} // namespace SDK
