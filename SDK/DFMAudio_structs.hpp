#pragma once
// Package: /Script/DFMAudio
#include "BasicTypes.hpp"

namespace SDK {

class ACharacter;
class UDFMCharacterAmbientAudioFSM;
class UDFMCharacterAudioComponent;
class UDFMListenerComponent;
class UGPAudioEventAsset;
class UObject;
class UShellDropAudioDataAsset;
class UWeaponFuncComponentAudio;
class UWeaponTypeAudioDataAsset;
struct FAvatarAudioOperateHandle;
struct FDescRowBase;
struct FGPAudio3PFireEvent;
struct FGPAudioMIDIEvent;
struct FTableRowBase;
enum class EAudioCharacterViewState : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;

// Enum /Script/DFMAudio.EAudioArea (Form=2)
enum class EAudioArea : uint8_t {
    EClsInView = 0,
    EClsOutView = 1,
    EFarInView = 2,
    EFarOutView = 3,
    ETeamMateInView = 4,
    ETeamMateOutView = 5,
};

// Enum /Script/DFMAudio.EBulletFlyTraceDistance (Form=2)
enum class EBulletFlyTraceDistance : uint8_t {
    ENear = 0,
    EMedium = 1,
    EFar = 2,
    EOutOfRange = 3,
};

// Enum /Script/DFMAudio.EDFMAudioAniNotifyType (Form=2)
enum class EDFMAudioAniNotifyType : uint8_t {
    EANI_CHANGLE_CLIP = 0,
    EANI_CHANGLE_1 = 1,
    EANI_CHANGLE_2 = 2,
    EANI_CHANGLE_3 = 3,
    EANI_CHANGLE_4 = 4,
    EANI_CHANGLE_5 = 5,
    EANI_CHANGLE_6 = 6,
    EANI_CHANGLE_7 = 7,
    EANI_CHANGLE_8 = 8,
    EANI_CHANGLE_9 = 9,
    EANI_CHANGLE_10 = 10,
    EANI_CHANGLE_11 = 11,
    EANI_CHANGLE_12 = 12,
    EANI_CHANGLE_13 = 13,
    EANI_CHANGLE_14 = 14,
    EANI_CHANGLE_15 = 15,
    EANI_CHANGLE_16 = 16,
    EANI_CHANGLE_17 = 17,
    EANI_CHANGLE_18 = 18,
    EANI_CHANGLE_19 = 19,
    EANI_CHANGLE_20 = 20,
    EANI_CHANGLE_21 = 21,
    EANI_CHANGLE_22 = 22,
    EANI_CHANGLE_23 = 23,
    EANI_CHANGLE_24 = 24,
    EANI_CHANGLE_25 = 25,
    EANI_CHANGLE_26 = 26,
    EANI_CHANGLE_27 = 27,
    EANI_CHANGLE_28 = 28,
    EANI_CHANGLE_29 = 29,
    EANI_CHANGLE_30 = 30,
    EANI_CHANGLE_31 = 31,
    EANI_CHANGLE_40 = 32,
    EANI_CHANGLE_41 = 33,
    EANI_CHANGLE_42 = 34,
    EANI_CHANGLE_43 = 35,
    EANI_CHANGLE_44 = 36,
    EANI_CHANGLE_45 = 37,
    EANI_CHANGLE_46 = 38,
    EANI_CHANGLE_47 = 39,
    EANI_CHANGLE_48 = 40,
    EANI_CHANGLE_49 = 41,
    EANI_CHANGLE_50 = 42,
    EANI_CHANGLE_51 = 43,
    EANI_CHANGLE_52 = 44,
    EANI_CHANGLE_53 = 45,
    EANI_CHANGLE_54 = 46,
    EANI_CHANGLE_55 = 47,
    EANI_CHANGLE_56 = 48,
    EANI_CHANGLE_57 = 49,
    EANI_CHANGLE_58 = 50,
    EANI_CHANGLE_59 = 51,
    EANI_CHANGLE_60 = 52,
    EANI_CHANGLE_61 = 53,
};

// Enum /Script/DFMAudio.EUIAudioEvent (Form=2)
enum class EUIAudioEvent : uint8_t {
    NONE = 0,
    EBGM_GlobalInit = 1,
    EBGM_Login = 2,
    EBGM_Lobby = 3,
    EBGM_NONE = 4,
    EUI_ClickNormal = 5,
    EUI_ItemSearchWhite = 6,
    EUI_ItemSearchBlue = 7,
    EUI_ItemSearchPurple = 8,
    EUI_ItemSearchOrange = 9,
    EUI_MoveInContainer = 10,
    EUI_MoveAcrossContainer = 11,
    EUI_MoveIntoSafeBox = 12,
    EUI_CommonItemClick = 13,
    EUI_Drop_Ammo = 14,
    EUI_Drop_Consumable = 15,
    EUI_Drop_Equipment = 16,
    EUI_Drop_Weapon = 17,
    EUI_Drop_Common = 18,
    EUI_Login_Vedio_Sound = 19,
    EUI_Lobby_Vedio_Sound = 20,
    EUI_ModeHall_Vedio_Sound = 21,
};

// Enum /Script/DFMAudio.EWeapon3PFireType (Form=2)
enum class EWeapon3PFireType : uint8_t {
    ENone = 0,
    ENear = 1,
    EMedium = 2,
    EFar = 3,
    EDist = 4,
};

// Enum /Script/DFMAudio.FCharacterAudioState (Form=2)
enum class FCharacterAudioState : uint8_t {
    EState_1P = 0,
    EState_3P = 1,
    EState_TEAMATE_3P = 2,
    EState_ENEMY_3P = 3,
    EState_AIM_1P = 4,
    EState_AIM_3P = 5,
};

// Enum /Script/DFMAudio.FWeaponAudioMode (Form=2)
enum class FWeaponAudioMode : uint8_t {
    EWeapMode_None = 0,
    EWeapMode_1P = 1,
    EWeapMode_3P = 2,
};

// ScriptStruct /Script/DFMAudio.AudioLevelSettingDataTableRow (Size=0x38, Align=0x8)
struct FAudioLevelSettingDataTableRow : public FDescRowBase {
    uint64_t AudioLevelSettingID; // 0x0010(0x0008)
    float ThreePWeaponFireAttenuationScalingFactor; // 0x0018(0x0004)
    float ThreePWeaponFireCloseDistance; // 0x001C(0x0004)
    float ThreePWeaponFireMedDistance; // 0x0020(0x0004)
    float ThreePWeaponFireFarDistance; // 0x0024(0x0004)
    float ThreePWeaponFireAttenuationScalingFactor_Silencer; // 0x0028(0x0004)
    float ThreePWeaponFireCloseDistance_Silencer; // 0x002C(0x0004)
    float ThreePWeaponFireMedDistance_Silencer; // 0x0030(0x0004)
    float ThreePWeaponFireFarDistance_Silencer; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMAudio.CharacterAudioComponents (Size=0x18, Align=0x8)
struct FCharacterAudioComponents {
    UDFMListenerComponent* ListenerComponent; // 0x0000(0x0008)
    UDFMCharacterAmbientAudioFSM* CharacterAmbientAudioFSM; // 0x0008(0x0008)
    UDFMCharacterAudioComponent* CharacterAudioComponent; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAudio.ClientAudioSettingsCommonReport (Size=0x58, Align=0x8)
struct FClientAudioSettingsCommonReport {
    float VolumeAll; // 0x0000(0x0004)
    float VolumeMusic; // 0x0004(0x0004)
    float VolumeSFX; // 0x0008(0x0004)
    float VolumeUI; // 0x000C(0x0004)
    float VolumeVO; // 0x0010(0x0004)
    float VolumeCG; // 0x0014(0x0004)
    float VoiceChatPlaybackVolume; // 0x0018(0x0004)
    float MicrophoneVolume; // 0x001C(0x0004)
    bool bCopyrightMusicPlayback; // 0x0020(0x0001)
    bool bSOLImmersion; // 0x0021(0x0001)
    uint8_t Pad_00[0x2]; // 0x0022(0x0002)
    int32_t ThreeDAudioType; // 0x0024(0x0004)
    bool bAITranslate; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    int32_t Timbre; // 0x002C(0x0004)
    FString AudioSettingsCode; // 0x0030(0x0010)
    int32_t AudioPreset; // 0x0040(0x0004)
    int32_t AudioUpstairsColoration; // 0x0044(0x0004)
    int32_t AudioDownstairsColoration; // 0x0048(0x0004)
    int32_t AudioVerticalOpt; // 0x004C(0x0004)
    int32_t AudioOcclusionOpt; // 0x0050(0x0004)
    int32_t AudioFrontBackOpt; // 0x0054(0x0004)
};

// ScriptStruct /Script/DFMAudio.ClientMobileAudioSettingsReport (Size=0x60, Align=0x8)
struct FClientMobileAudioSettingsReport {
    FClientAudioSettingsCommonReport Common; // 0x0000(0x0058)
    uint8_t MobileLODLevel; // 0x0058(0x0001)
    uint8_t MobileAudioPreset; // 0x0059(0x0001)
    uint8_t MobileAudioMasteringType; // 0x005A(0x0001)
    bool bMobileHRTFAudio; // 0x005B(0x0001)
    bool bMobile3DBeHitAudio; // 0x005C(0x0001)
    bool bMobileAudioToText; // 0x005D(0x0001)
    uint8_t Pad_00[0x2]; // 0x005E(0x0002)
};

// ScriptStruct /Script/DFMAudio.ClientPCAudioSettingsReport (Size=0x98, Align=0x8)
struct FClientPCAudioSettingsReport {
    FClientAudioSettingsCommonReport Common; // 0x0000(0x0058)
    float PCVolumeMark; // 0x0058(0x0004)
    float PCVolumeMemberList; // 0x005C(0x0004)
    int32_t PCAudioDynamicRange; // 0x0060(0x0004)
    int32_t PCAudioLevel; // 0x0064(0x0004)
    int32_t PCMicrophoneButtonType; // 0x0068(0x0004)
    int32_t PCSpeakingChannel; // 0x006C(0x0004)
    int32_t PCSpeakingChannelCommander; // 0x0070(0x0004)
    int32_t PCListeningChannel; // 0x0074(0x0004)
    int32_t PCListeningChannelCommander; // 0x0078(0x0004)
    int32_t PCBeHitAudioType; // 0x007C(0x0004)
    int32_t PCAudioMixModeSOL; // 0x0080(0x0004)
    int32_t PCAudioMixModeMP; // 0x0084(0x0004)
    bool bPCMuteBackground; // 0x0088(0x0001)
    bool bPCMultiOutput; // 0x0089(0x0001)
    bool bPCOpenWarTapeMode; // 0x008A(0x0001)
    bool bPCDefaultInputDevice; // 0x008B(0x0001)
    bool bPCDefaultOutputDevice; // 0x008C(0x0001)
    uint8_t Pad_00[0x3]; // 0x008D(0x0003)
    uint32_t PCAudioInputDeviceHash; // 0x0090(0x0004)
    uint32_t PCAudioOutputDeviceHash; // 0x0094(0x0004)
};

// ScriptStruct /Script/DFMAudio.DFMAudioEventData (Size=0x10, Align=0x8)
struct FDFMAudioEventData {
    UGPAudioEventAsset* BeginAudioEvent; // 0x0000(0x0008)
    UGPAudioEventAsset* EndAudioEvent; // 0x0008(0x0008)
};

// ScriptStruct /Script/DFMAudio.DFMAudioLoudnessTestConfigRow (Size=0x20, Align=0x8)
struct FDFMAudioLoudnessTestConfigRow : public FTableRowBase {
    float DistanceRatio; // 0x0008(0x0004)
    float HorizontalAngle; // 0x000C(0x0004)
    float VerticalAngle; // 0x0010(0x0004)
    int32_t Floor; // 0x0014(0x0004)
    float Diffraction; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAudio.DFMAudioLoudnessTestItem (Size=0x30, Align=0x8)
struct FDFMAudioLoudnessTestItem {
    FDFMAudioLoudnessTestConfigRow Config; // 0x0000(0x0020)
    bool bForceApplyFloorAndDiffraction; // 0x0020(0x0001)
    bool bHasNormalResult; // 0x0021(0x0001)
    uint8_t Pad_00[0x2]; // 0x0022(0x0002)
    float NormalLoudness; // 0x0024(0x0004)
    bool bHasCrispResult; // 0x0028(0x0001)
    uint8_t Pad_01[0x3]; // 0x0029(0x0003)
    float CrispLoudness; // 0x002C(0x0004)
};

// ScriptStruct /Script/DFMAudio.DFMCharacterAudioCompHandle (Size=0x1C, Align=0x4)
struct FDFMCharacterAudioCompHandle {
    uint32_t HandleIndex; // 0x0000(0x0004)
    FAvatarAudioOperateHandle Handle; // 0x0004(0x0018)
};

// ScriptStruct /Script/DFMAudio.GPAudioBulletFlyTraceParam (Size=0x78, Align=0x4)
struct FGPAudioBulletFlyTraceParam {
    uint8_t Pad_00[0x78]; // 0x0000(0x0078)
};

// ScriptStruct /Script/DFMAudio.GPAudioBulletFlyTraceResult (Size=0x50, Align=0x4)
struct FGPAudioBulletFlyTraceResult {
    uint8_t Pad_00[0x50]; // 0x0000(0x0050)
};

// ScriptStruct /Script/DFMAudio.SceneAudioLevelSettingRow (Size=0x20, Align=0x8)
struct FSceneAudioLevelSettingRow : public FDescRowBase {
    FName SceneName; // 0x0010(0x0008)
    float SceneFactor; // 0x0018(0x0004)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
};

// ScriptStruct /Script/DFMAudio.SeekAudioContext (Size=0x18, Align=0x8)
struct FSeekAudioContext {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    UGPAudioEventAsset* EventAsset; // 0x0008(0x0008)
    uint8_t Pad_01[0x8]; // 0x0010(0x0008)
};

// ScriptStruct /Script/DFMAudio.ShellDropAudioPriority (Size=0x10, Align=0x8)
struct FShellDropAudioPriority {
    UShellDropAudioDataAsset* ShellBounceAudioData; // 0x0000(0x0008)
    int32_t Priority; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAudio.UIAudioEvent (Size=0x18, Align=0x8)
struct FUIAudioEvent {
    EUIAudioEvent EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UGPAudioEventAsset* AudioEvent; // 0x0008(0x0008)
    int32_t EventPriority; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMAudio.Weapon1PFireCache (Size=0x20, Align=0x8)
struct FWeapon1PFireCache {
    TArray<UObject*> CacheAudioAssetsInUse; // 0x0000(0x0010)
    TArray<UObject*> CacheAudioAssetsNoInUse; // 0x0010(0x0010)
};

// ScriptStruct /Script/DFMAudio.WeaponAudioAssetSet (Size=0x1, Align=0x1)
struct FWeaponAudioAssetSet {
    uint8_t Pad_00[0x1]; // 0x0000(0x0001)
};

// ScriptStruct /Script/DFMAudio.WeaponAudioEvent (Size=0x38, Align=0x8)
struct FWeaponAudioEvent {
    EGPWeaponInnerEvent EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> AudioEvent; // 0x0008(0x0028)
    int32_t EventPriority; // 0x0030(0x0004)
    uint8_t Pad_01[0x4]; // 0x0034(0x0004)
};

// ScriptStruct /Script/DFMAudio.WeaponAudioConfig (Size=0x10, Align=0x8)
struct FWeaponAudioConfig {
    TArray<FWeaponAudioEvent> AudioEvent; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAudio.WeaponAudioEventAsset (Size=0x18, Align=0x8)
struct FWeaponAudioEventAsset {
    EGPWeaponInnerEvent EventType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UGPAudioEventAsset* AudioEvent; // 0x0008(0x0008)
    int32_t EventPriority; // 0x0010(0x0004)
    uint8_t Pad_01[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/DFMAudio.WeaponAudioConfigAsset (Size=0x10, Align=0x8)
struct FWeaponAudioConfigAsset {
    TArray<FWeaponAudioEventAsset> AudioEvent; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAudio.WeaponAudioPriority (Size=0x10, Align=0x8)
struct FWeaponAudioPriority {
    UGPAudioEventAsset* AudioEventAssetData; // 0x0000(0x0008)
    int32_t Priority; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

// ScriptStruct /Script/DFMAudio.WeaponControlAudioRow (Size=0x3E0, Align=0x8)
struct FWeaponControlAudioRow : public FTableRowBase {
    uint64_t ControlAudioID; // 0x0008(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> EnterAudio; // 0x0010(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ExitAudio; // 0x0038(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ZoomInAudio; // 0x0060(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ZoomOutAudio; // 0x0088(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> RotateEndHorizontalAudio; // 0x00B0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> RotateEndVerticalAudio; // 0x00D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> RotateStartAudio; // 0x0100(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> RotateStopAudio; // 0x0128(0x0028)
    float RotateHitCD; // 0x0150(0x0004)
    uint8_t Pad_00[0x4]; // 0x0154(0x0004)
    FString RotateHorizontalSpeed; // 0x0158(0x0010)
    FString RotateVerticalSpeed; // 0x0168(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> DestroyBeginAudio; // 0x0178(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> DestroyEndAudio; // 0x01A0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ExplodeAudio; // 0x01C8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LowHPStartAudio; // 0x01F0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LowHPStopAudio; // 0x0218(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BeginOverHeatAudio; // 0x0240(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EndOverHeatAudio; // 0x0268(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> CoolDownBeginAudio; // 0x0290(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> CoolDownEndOAudio; // 0x02B8(0x0028)
    FString OverHeatRTPC; // 0x02E0(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> AimAudio; // 0x02F0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StartLockLoopAudio; // 0x0318(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopLockLoopAudio; // 0x0340(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BeAimedAudio; // 0x0368(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StartBeLockedLoopAudio; // 0x0390(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> StopBeLockedLoopAudio; // 0x03B8(0x0028)
};

// ScriptStruct /Script/DFMAudio.WeaponFireAudioEventRecord (Size=0x20, Align=0x8)
struct FWeaponFireAudioEventRecord {
    UWeaponFuncComponentAudio* WeaponAudioSourse; // 0x0000(0x0008)
    uint8_t Pad_00[0x10]; // 0x0008(0x0010)
    ACharacter* Character; // 0x0018(0x0008)
};

// ScriptStruct /Script/DFMAudio.WeaponGameModeAudioEventRow (Size=0x68, Align=0x8)
struct FWeaponGameModeAudioEventRow : public FTableRowBase {
    EDFMGamePlayMode GameMode; // 0x0008(0x0001)
    uint8_t Pad_00[0x7]; // 0x0009(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> EventOfGameModeBegin; // 0x0010(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EventOfGameModeEnd; // 0x0038(0x0028)
    FName RTPCName; // 0x0060(0x0008)
};

// ScriptStruct /Script/DFMAudio.WeaponLoopEventConfig (Size=0x68, Align=0x8)
struct FWeaponLoopEventConfig {
    EGPWeaponInnerEvent WeaponEvent; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> LoopAudioEventStart; // 0x0008(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LoopAudioEventEnd; // 0x0030(0x0028)
    int32_t Priority; // 0x0058(0x0004)
    FName TypeName; // 0x005C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0064(0x0004)
};

// ScriptStruct /Script/DFMAudio.WeaponLoopEventConfigAsset (Size=0x30, Align=0x8)
struct FWeaponLoopEventConfigAsset {
    EGPWeaponInnerEvent WeaponEvent; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    UGPAudioEventAsset* LoopAudioEventStart; // 0x0008(0x0008)
    UGPAudioEventAsset* LoopAudioEventEnd; // 0x0010(0x0008)
    int32_t Priority; // 0x0018(0x0004)
    FName TypeName; // 0x001C(0x0008)
    uint32_t PlayingID; // 0x0024(0x0004)
    EAudioCharacterViewState LastPostedCharacterState; // 0x0028(0x0001)
    uint8_t Pad_01[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/DFMAudio.WeaponLoopEventConfigList (Size=0x10, Align=0x8)
struct FWeaponLoopEventConfigList {
    TArray<FWeaponLoopEventConfig> LoopEvents; // 0x0000(0x0010)
};

// ScriptStruct /Script/DFMAudio.WeaponMainAudioDataRow (Size=0x908, Align=0x8)
struct FWeaponMainAudioDataRow : public FTableRowBase {
    FName ResourceId; // 0x0008(0x0008)
    FString Desc; // 0x0010(0x0010)
    FGPAudioMIDIEvent MIDIFireEvent; // 0x0020(0x00B0)
    TSoftObjectPtr<UGPAudioEventAsset> LastFireOfClipAudioEvent; // 0x00D0(0x0028)
    TArray<FWeaponLoopEventConfig> LoopAudioEvent; // 0x00F8(0x0010)
    bool bForce3PSingleFire; // 0x0108(0x0001)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
    FGPAudio3PFireEvent Close3PFireEvent; // 0x0110(0x00C8)
    FGPAudio3PFireEvent Med3PFireEvent; // 0x01D8(0x00C8)
    FGPAudio3PFireEvent Far3PFireEvent; // 0x02A0(0x00C8)
    FGPAudio3PFireEvent Dist3PFireEvent; // 0x0368(0x00C8)
    bool CanUseDefault3PFire; // 0x0430(0x0001)
    bool bNeedFireModeRTPC; // 0x0431(0x0001)
    uint8_t Pad_01[0x6]; // 0x0432(0x0006)
    TSoftObjectPtr<UGPAudioEventAsset> DryfireAudioEvent; // 0x0438(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> RicochetEvent; // 0x0460(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> UnEquipEvent; // 0x0488(0x0028)
    float UnEquipDelay; // 0x04B0(0x0004)
    uint8_t Pad_02[0x4]; // 0x04B4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> EquipEvent; // 0x04B8(0x0028)
    float EquipDelay; // 0x04E0(0x0004)
    uint8_t Pad_03[0x4]; // 0x04E4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> SwitchFireModeEvent; // 0x04E8(0x0028)
    float SwitchFireModeDelay; // 0x0510(0x0004)
    bool SwitchFireMode_EnemyAudible; // 0x0514(0x0001)
    bool SwitchFireMode_FriendAudible; // 0x0515(0x0001)
    uint8_t Pad_04[0x2]; // 0x0516(0x0002)
    TSoftObjectPtr<UGPAudioEventAsset> SwitchScopeEvent; // 0x0518(0x0028)
    float SwitchScopeDelay; // 0x0540(0x0004)
    uint8_t Pad_05[0x4]; // 0x0544(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ZoomInEvent; // 0x0548(0x0028)
    float ZoomInDelay; // 0x0570(0x0004)
    uint8_t Pad_06[0x4]; // 0x0574(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ZoomOutEvent; // 0x0578(0x0028)
    float ZoomOutDelay; // 0x05A0(0x0004)
    bool ZoomInOrOut_EnemyAudible; // 0x05A4(0x0001)
    bool ZoomInOrOut_FriendAudible; // 0x05A5(0x0001)
    uint8_t Pad_07[0x2]; // 0x05A6(0x0002)
    TSoftObjectPtr<UGPAudioEventAsset> SwitchSildeAimEvent; // 0x05A8(0x0028)
    float SwitchSildeAimDelay; // 0x05D0(0x0004)
    uint8_t Pad_08[0x4]; // 0x05D4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> SwitchSecondaryAimEvent; // 0x05D8(0x0028)
    float SwitchSecondaryAimDelay; // 0x0600(0x0004)
    uint8_t Pad_09[0x4]; // 0x0604(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> SwitchZoomRateEvent; // 0x0608(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> SwitchTacticalEquipEvent; // 0x0630(0x0028)
    float SwitchTacticalEquipDelay; // 0x0658(0x0004)
    bool SwitchTacticalEquip_EnemyAudible; // 0x065C(0x0001)
    bool SwitchTacticalEquip_FriendAudible; // 0x065D(0x0001)
    uint8_t Pad_0A[0x2]; // 0x065E(0x0002)
    float PreThrowDelay; // 0x0660(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0664(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> PreThrowEvent; // 0x0668(0x0028)
    float ThrowDelay; // 0x0690(0x0004)
    uint8_t Pad_0C[0x4]; // 0x0694(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ThrowEvent; // 0x0698(0x0028)
    float FastThrowDelay; // 0x06C0(0x0004)
    uint8_t Pad_0D[0x4]; // 0x06C4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> FastThrowEvent; // 0x06C8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PrefireStartEvent; // 0x06F0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PrefireEndEvent; // 0x0718(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> HoldIdleStartEvent; // 0x0740(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> HoldIdleEndEvent; // 0x0768(0x0028)
    bool bSlowBulletFlyByFunc; // 0x0790(0x0001)
    uint8_t Pad_0E[0x7]; // 0x0791(0x0007)
    TSoftObjectPtr<UWeaponTypeAudioDataAsset> BulletAudioDataAsset; // 0x0798(0x0028)
    TMap<FName, TSoftObjectPtr<UGPAudioEventAsset>> AnimationAudios; // 0x07C0(0x0050)
    bool bEnableShellBounceAudioAfterfire; // 0x0810(0x0001)
    uint8_t Pad_0F[0x7]; // 0x0811(0x0007)
    TSoftObjectPtr<UShellDropAudioDataAsset> ShellBounceAudioDataAsset; // 0x0818(0x0028)
    TMap<uint64_t, TSoftObjectPtr<UShellDropAudioDataAsset>> BulletShellDropAudioMap; // 0x0840(0x0050)
    FWeaponAudioConfig WeaponAudio; // 0x0890(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> BulletWooshEvent; // 0x08A0(0x0028)
    bool bForceAISingleFire; // 0x08C8(0x0001)
    uint8_t Pad_10[0x3]; // 0x08C9(0x0003)
    float fAILoopTailTime; // 0x08CC(0x0004)
    bool bUseAIStableFire; // 0x08D0(0x0001)
    uint8_t Pad_11[0x3]; // 0x08D1(0x0003)
    float fAIStableFireTailTime; // 0x08D4(0x0004)
    float CustomAIFireInterval; // 0x08D8(0x0004)
    int32_t CustomContinuousFireNum; // 0x08DC(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> AutoAddAmmoEvent; // 0x08E0(0x0028)
};

// ScriptStruct /Script/DFMAudio.WeaponTypeAudioPriority (Size=0x10, Align=0x8)
struct FWeaponTypeAudioPriority {
    UWeaponTypeAudioDataAsset* BulletAudioDataAsset; // 0x0000(0x0008)
    int32_t Priority; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
};

} // namespace SDK
