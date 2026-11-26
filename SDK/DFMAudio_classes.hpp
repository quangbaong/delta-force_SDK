#pragma once
// Package: /Script/DFMAudio
#include "BasicTypes.hpp"
#include "DFMAudio_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class AController;
class ADFMCharacter;
class AGPCharacter;
class AGPCharacterBase;
class AIntCharacter;
class APawn;
class AWeaponBulletRPGSimulate;
class UActorComponent;
class UAkAudioEvent;
class UAnimNotify;
class UAnimNotifyState;
class UAnimNotifyState_AudioEventBase;
class UAnimNotify_GPAudioBase;
class UAnimSequenceBase;
class UBlueprintFunctionLibrary;
class UDFMFSMAction;
class UDamageType;
class UDataAsset;
class UDataTable;
class UDataTableSystemManagerBase;
class UEngineSubsystem;
class UGPAudioAnimationNotifyPlayer;
class UGPAudioEventAsset;
class UGPAudioPriorityMethod;
class UGPAudioSubsystem;
class UGPControllerAudioComponent;
class UGPEffectCueHandler;
class UGPWeaponDataComponentFiring;
class UGPWeaponViewComponentBase;
class UGameAkComponent;
class UGameInstanceSubsystem;
class UObject;
class UPhysicalMaterial;
class UPhysicalMaterialAudioDataAsset;
class USkeletalMeshComponent;
class UTravelerGameAk;
class UWeaponFuncComponentFiring;
class UWorldSubsystem;
struct FAmmoDataRow;
struct FAudioPreviewRow;
struct FCharacterAudioComponents;
struct FCharacterStateAudioEventConfig;
struct FClientMobileAudioSettingsReport;
struct FClientPCAudioSettingsReport;
struct FDFMAudioEventData;
struct FDFMAudioLoudnessTestItem;
struct FDFMCharacterAudioCompHandle;
struct FGPAudioCompositeParam;
struct FGPAudioEventAdditionalFunction;
struct FGPAudioFuturePlayingID;
struct FGPAudioLoopEvent;
struct FGPAudioMIDIEvent;
struct FGPAudioMIDIEventAsset;
struct FGPClippedWeaponFakeEventNeededInfo;
struct FHitResult;
struct FPVSAudioActorInfo;
struct FPVSAudioActorInfoArray;
struct FSeekAudioContext;
struct FServerPVSAudioActorInfo;
struct FShellDropAudioPriority;
struct FSoftObjectPath;
struct FTimerHandle;
struct FUIAudioEvent;
struct FVector;
struct FWeapon1PFireCache;
struct FWeaponAudioConfig;
struct FWeaponAudioConfigAsset;
struct FWeaponAudioPriority;
struct FWeaponControlAudioRow;
struct FWeaponFireAudioEventRecord;
struct FWeaponLoopEventConfig;
struct FWeaponLoopEventConfigAsset;
struct FWeaponMainAudioDataRow;
struct FWeaponTypeAudioPriority;
enum class EChracterPoseType : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EGPAudioActionOnEventType : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGPAudioFootSoundType : uint8_t;
enum class EGPEventCallbackType : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;
enum class EMatchOverReason : uint8_t;
enum class ESoundVisualizationType : uint8_t;
enum class EStateAudioEventType : uint8_t;
enum class EUIAudioPreloadState : uint8_t;
enum class EUIAudioStopType : uint8_t;

// Class /Script/DFMAudio.AnimNotifyState_DFMAudioEvent (Size=0x150, Align=0x8, Flags=0x001130A0, StaticClass=0x1369EE2C)
class UAnimNotifyState_DFMAudioEvent : public UAnimNotifyState_AudioEventBase {
public:
    TMap<FName, FDFMAudioEventData> AvatarEvents; // 0x0030(0x0050)
    bool bStopOnlyStateInterrupt; // 0x0080(0x0001)
    bool bConfigWithName; // 0x0081(0x0001)
    uint8_t Pad_00[0x6]; // 0x0082(0x0006)
    UGPAudioEventAsset* BeginAudioEvent; // 0x0088(0x0008)
    FName BeginAudioName; // 0x0090(0x0008)
    EGPAudioBlueprintType BeginAudioType; // 0x0098(0x0001)
    uint8_t Pad_01[0x57]; // 0x0099(0x0057)
    bool bStopAudioOnSeqExit; // 0x00F0(0x0001)
    uint8_t Pad_02[0x3]; // 0x00F1(0x0003)
    int32_t StopAudioFadeOutMS; // 0x00F4(0x0004)
    UGPAudioEventAsset* EndAudioEvent; // 0x00F8(0x0008)
    FName EndAudioName; // 0x0100(0x0008)
    EGPAudioBlueprintType EndAudioType; // 0x0108(0x0001)
    bool bOnlyFPP; // 0x0109(0x0001)
    bool bOnlyTPP; // 0x010A(0x0001)
    bool bMuteInBombDefusal; // 0x010B(0x0001)
    uint8_t Pad_03[0x4]; // 0x010C(0x0004)
    FString AttachSocketName; // 0x0110(0x0010)
    bool bNeedFollow; // 0x0120(0x0001)
    uint8_t Pad_04[0x7]; // 0x0121(0x0007)
    bool bVO_FPP; // 0x0128(0x0001)
    bool bVO_TPP; // 0x0129(0x0001)
    uint8_t Pad_05[0x6]; // 0x012A(0x0006)
    FString VO_String; // 0x0130(0x0010)
    FString VO_StopString; // 0x0140(0x0010)

    UGPAudioEventAsset* GetAvatarCharacterEndAudioEvent(AGPCharacter* GPOwner); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x12F7867C
    UGPAudioEventAsset* GetAvatarCharacterStartAudioEvent(AGPCharacter* GPOwner); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x12F786BC
    UGPAudioEventAsset* GetAvatarEndAudioEvent(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEvent); // Flags=0x44020401, ParamsSize=0x18, Z_Construct=0x12F786FC
    UGPAudioEventAsset* GetAvatarStartAudioEvent(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEvent); // Flags=0x44020401, ParamsSize=0x18, Z_Construct=0x12F7873C
};

// Class /Script/DFMAudio.AnimNotifyState_SlideAudio (Size=0x30, Align=0x8, Flags=0x001130A0, StaticClass=0x12BD191C)
class UAnimNotifyState_SlideAudio : public UAnimNotifyState {
public:
};

// Class /Script/DFMAudio.AnimNotify_CharacterVoice (Size=0x50, Align=0x8, Flags=0x001120A0, StaticClass=0x12BD17BC)
class UAnimNotify_CharacterVoice : public UAnimNotify {
public:
    FString CharacterVoiceTypeString; // 0x0038(0x0010)
    bool bIsLoopStopEvent; // 0x0048(0x0001)
    uint8_t Pad_00[0x7]; // 0x0049(0x0007)
};

// Class /Script/DFMAudio.AnimNotify_FPPFootStepAudio (Size=0x40, Align=0x8, Flags=0x001120A0, StaticClass=0x12BD186C)
class UAnimNotify_FPPFootStepAudio : public UAnimNotify {
public:
    bool bIsLeftFootstep; // 0x0038(0x0001)
    bool bIsSkillFootstep; // 0x0039(0x0001)
    uint8_t Pad_00[0x6]; // 0x003A(0x0006)
};

// Class /Script/DFMAudio.AnimNotify_FootStepAudio (Size=0x40, Align=0x8, Flags=0x001120A0, StaticClass=0x12862440)
class UAnimNotify_FootStepAudio : public UAnimNotify_GPAudioBase {
public:

    void InnerProcessFPPFootstep(UAnimSequenceBase* Animation, ADFMCharacter* DFMCharacter, UPhysicalMaterial* BindPhysMat, UPhysicalMaterialAudioDataAsset* BindConfig, EGPAudioFootSoundType AudioType, bool bIsTPPNotify, bool bIsStopFootstep); // Flags=0x40082401, ParamsSize=0x28, Z_Construct=0x12F7837C
    void InnerProcessSimulatedCharacterFootstep(UAnimSequenceBase* Animation, ADFMCharacter* DFMCharacter, UPhysicalMaterial* BindPhysMat, UPhysicalMaterialAudioDataAsset* BindConfig, EGPAudioFootSoundType AudioType, bool bIsStopFootstep); // Flags=0x40082401, ParamsSize=0x28, Z_Construct=0x12F783BC
    void InnerProcessTPPFootstep(UAnimSequenceBase* Animation, ADFMCharacter* DFMCharacter, UPhysicalMaterial* BindPhysMat, UPhysicalMaterialAudioDataAsset* BindConfig, EGPAudioFootSoundType AudioType, bool bIsTPPNotify, bool bIsStopFootstep); // Flags=0x40082401, ParamsSize=0x28, Z_Construct=0x12F783FC
    void ReceivedNotifyFunc(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, UPhysicalMaterial* BindPhysMat, UPhysicalMaterialAudioDataAsset* BindConfig, EGPAudioFootSoundType AudioType, bool bIsStopFootstep); // Flags=0x44022401, ParamsSize=0x28, Z_Construct=0x12F7843C
};

// Class /Script/DFMAudio.AnimNotify_GPAudioEvent (Size=0x98, Align=0x8, Flags=0x001120A0, StaticClass=0x12862514)
class UAnimNotify_GPAudioEvent : public UAnimNotify_GPAudioBase {
public:
    TMap<FName, UGPAudioEventAsset*> AvatarEvents; // 0x0040(0x0050)
    bool bProcessNoOwnerNotify; // 0x0090(0x0001)
    bool bMuteInBombDefusal; // 0x0091(0x0001)
    uint8_t Pad_00[0x6]; // 0x0092(0x0006)

    UGPAudioEventAsset* GetAvatarAudioEvent(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEvent); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12F784BC
    UGPAudioEventAsset* GetAvatarAudioEventByCharacter(AGPCharacter* Character); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F784FC
    void ProcessNoOwnerEvent(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEventAsset, EGPAudioBlueprintType AudioType); // Flags=0x44020401, ParamsSize=0x18, Z_Construct=0x12F7853C
    void ReceivedGPAudioEventNotifyFunc(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEvent, bool bFollow, EGPAudioBlueprintType AudioType, FName NotifyName, bool bOnlyFPP, bool bOnlyTPP, FGPAudioEventAdditionalFunction AddFunc, FString AttachName); // Flags=0x44020401, ParamsSize=0x40, Z_Construct=0x12F7857C
};

// Class /Script/DFMAudio.AnimNotify_GPAudioEvent2D (Size=0x88, Align=0x8, Flags=0x001120A0, StaticClass=0x128625E8)
class UAnimNotify_GPAudioEvent2D : public UAnimNotify {
public:
    TMap<FName, UGPAudioEventAsset*> AvatarEvents; // 0x0038(0x0050)

    UGPAudioEventAsset* GetAvatarAudioEvent(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEvent); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12F785BC
    void ReceivedGPAudioEventNotifyFunc(USkeletalMeshComponent* MeshComp, UGPAudioEventAsset* AudioEvent); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x12F785FC
};

// Class /Script/DFMAudio.AudioFootStepAnimProxyDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD1A7C)
class UAudioFootStepAnimProxyDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.BulletSoundActor (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C56C58)
// Interfaces: ObjectPoolableInterface(+0x370)
class ABulletSoundActor : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    UGPAudioEventAsset* InFlybyAudioEvent; // 0x0380(0x0008)
    UGPAudioEventAsset* OutFlybyAudioEvent; // 0x0388(0x0008)
    float PlayInEventSeconds; // 0x0390(0x0004)
    float PlayOutEventSeconds; // 0x0394(0x0004)
    float KillSeconds; // 0x0398(0x0004)
    FVector SpeedPerSecond; // 0x039C(0x000C)
    UTravelerGameAk* TravelerAk; // 0x03A8(0x0008)
    uint8_t Pad_01[0x48]; // 0x03B0(0x0048)
};

// Class /Script/DFMAudio.DFAudioTrackHelper (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD19CC)
class UDFAudioTrackHelper : public UEngineSubsystem {
public:
    UDataTable* UIAudioDataAsset; // 0x0030(0x0008)
};

// Class /Script/DFMAudio.DFMAudioComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C56D0C)
class UDFMAudioComponent : public UActorComponent {
public:
};

// Class /Script/DFMAudio.DFMAudioComponentBase (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C56DC0)
class UDFMAudioComponentBase : public UActorComponent {
public:
};

// Class /Script/DFMAudio.DFMAudioGMStatic (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD1B2C)
class UDFMAudioGMStatic : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/DFMAudio.DFMAudioLevelSettingDataTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C56E74)
class UDFMAudioLevelSettingDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMAudio.DFMAudioLoudnessTestSubsystem (Size=0x118, Align=0x8, Flags=0x009000A0, StaticClass=0x128BF86C)
class UDFMAudioLoudnessTestSubsystem : public UWorldSubsystem {
public:
    UAkAudioEvent* CurrentAkEvent; // 0x0030(0x0008)
    UGameAkComponent* PreparedGameAk; // 0x0038(0x0008)
    TArray<FDFMAudioLoudnessTestItem> TestItems; // 0x0040(0x0010)
    uint8_t Pad_00[0xC8]; // 0x0050(0x00C8)
};

// Class /Script/DFMAudio.DFMAudioMastering (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128626BC)
class UDFMAudioMastering : public UBlueprintFunctionLibrary {
public:

    bool SetMobileHeadphones(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F78AFC
    bool SetMobileMobileSpeakers(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F78B3C
    bool SetPCHeadphones(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F78B7C
    bool SetPCHomeCinema(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F78BBC
    bool SetPCNightMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F78BFC
};

// Class /Script/DFMAudio.DFMAudioPreviewActor (Size=0x448, Align=0x8, Flags=0x009002AC, StaticClass=0x128E6EDC)
class ADFMAudioPreviewActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    UGameAkComponent* PreviewEmitter; // 0x0378(0x0008)
    FAudioPreviewRow ActiveConfig; // 0x0380(0x0090)
    TArray<UGPAudioEventAsset*> ActiveUnconditionalEvents; // 0x0410(0x0010)
    uint8_t Pad_01[0x28]; // 0x0420(0x0028)

    bool Play(const TArray<UGPAudioEventAsset*>& Events, FVector RelativeOffset); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12F78C3C
    bool PlayPreview(FName RowName, FVector RelativePosition); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F78C7C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F78CBC
};

// Class /Script/DFMAudio.DFMAudioSubsystem (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x127258D0)
class UDFMAudioSubsystem : public UGPAudioSubsystem {
public:

    UDFMAudioSubsystem* GetDFMAudioSubsystem(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F78D3C
};

// Class /Script/DFMAudio.DFMBattlefieldFoliageAmbientAudioSubsystem (Size=0x278, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1C8C)
class UDFMBattlefieldFoliageAmbientAudioSubsystem : public UWorldSubsystem {
public:
    TArray<UGameAkComponent*> HeldAkComponents; // 0x0030(0x0010)
    uint8_t Pad_00[0x40]; // 0x0040(0x0040)
    UGPAudioEventAsset* TreeAmbientAudioAsset; // 0x0080(0x0008)
    uint8_t Pad_01[0xD8]; // 0x0088(0x00D8)
    UGPAudioEventAsset* BushAmbientAudioAsset; // 0x0160(0x0008)
    uint8_t Pad_02[0x110]; // 0x0168(0x0110)
};

// Class /Script/DFMAudio.DFMBuffPlayUIAudio (Size=0x150, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1D3C)
class UDFMBuffPlayUIAudio : public UGPEffectCueHandler {
public:
    FName EnterAudioName; // 0x0148(0x0008)
};

// Class /Script/DFMAudio.DFMCharacterAudioComponent (Size=0x290, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E6FB4)
class UDFMCharacterAudioComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x4]; // 0x00F8(0x0004)
    float NextUpdateAudioHandleTime; // 0x00FC(0x0004)
    float UpdateAudioHandleInterval; // 0x0100(0x0004)
    uint8_t Pad_01[0x4]; // 0x0104(0x0004)
    TArray<FDFMCharacterAudioCompHandle> AudioHandleList; // 0x0108(0x0010)
    TSoftObjectPtr<UObject> PlayTypeRTPC; // 0x0118(0x0028)
    TSoftObjectPtr<UObject> CameraModeRTPC; // 0x0140(0x0028)
    TSoftObjectPtr<UObject> ADSRTPC; // 0x0168(0x0028)
    UGPAudioEventAsset* BornAudioEvent; // 0x0190(0x0008)
    float FoliageOverlapCD; // 0x0198(0x0004)
    uint8_t Pad_02[0x4]; // 0x019C(0x0004)
    TArray<UGPAudioEventAsset*> PreLoadEvents; // 0x01A0(0x0010)
    uint8_t Pad_03[0x50]; // 0x01B0(0x0050)
    TArray<UGPAudioEventAsset*> FootstepAudioAssetCache; // 0x0200(0x0010)
    uint8_t Pad_04[0x10]; // 0x0210(0x0010)
    TScriptInterface<IGPWeaponInterface> LastFireWeapon; // 0x0220(0x0010)
    uint8_t Pad_05[0x60]; // 0x0230(0x0060)

    void ChangeUnderWaterMasking(bool bUnderWater, bool bNeedCheckAlive, AGPCharacter* FocusedCharacter); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F78E7C
    void OnCharacterDead(AGPCharacterBase* Character, AController* Killer, UDamageType* DamageType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F78EBC
    void OnCharacterPVSVisibilityChanged(bool bNewVisibility); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F78EFC
    void OnCharacterReborn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F78F3C
    void OnClientBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F78F7C
    void OnCrispModeChanged(bool bEnable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F78FBC
    void OnFootstepEventsLoadedFinished(TArray<FSoftObjectPath> ObjectPaths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F78FFC
    void OnLocalCharacterPlayUIAudio(const FName& AudioName, uint32_t AudioIndex); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7903C
    void OnLocalCharacterStopUIAudio(const FName& AudioName, uint32_t AudioIndex); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7907C
    void OnLocalPlayerPawnChanged(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F790BC
    void OnPickupAmmoSucc(int32_t AmmoNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F790FC
    void OnRangeCharacterExpertChanged(ADFMCharacter* TargetCharacter, int64_t HeroID); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0xE7726E4
    void OnUnderWaterStateChanged(bool bUnderWater); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F7913C
    void OnXPPChange(bool bNewFPP); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F7917C
    void RefreshHearingBuffIconOnReborn(AGPCharacterBase* RebornCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F791BC
    void SetSameCamp_AI(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F791FC
    void TryUpdateAudioHandle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7923C
    void UpdateUnderWaterMaskingByOnwer(bool bNeedCheckAlive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F7927C
};

// Class /Script/DFMAudio.DFMControllerAudioComponent (Size=0xA20, Align=0x10, Flags=0x00B000A4, StaticClass=0x128E708C)
class UDFMControllerAudioComponent : public UGPControllerAudioComponent {
public:
    uint8_t Pad_00[0x3C0]; // 0x0330(0x03C0)
    TMap<AIntCharacter*, FPVSAudioActorInfo> ServerPVSActorInfo; // 0x06F0(0x0050)
    TMap<uint64_t, FPVSAudioActorInfo> ClientPVSActorInfo; // 0x0740(0x0050)
    uint8_t Pad_01[0xD8]; // 0x0790(0x00D8)
    TMap<TWeakObjectPtr<AIntCharacter>, FServerPVSAudioActorInfo> PVSActorInfoMap; // 0x0868(0x0050)
    uint8_t Pad_02[0x68]; // 0x08B8(0x0068)
    FPVSAudioActorInfoArray PVSActorInfoArray; // 0x0920(0x0060)
    bool bObfuscationEnabled; // 0x0980(0x0001)
    uint8_t Pad_03[0x2F]; // 0x0981(0x002F)
    TMap<EStateAudioEventType, FCharacterStateAudioEventConfig> StateAudioEventConfigMap; // 0x09B0(0x0050)
    uint8_t Pad_04[0x8]; // 0x0A00(0x0008)
    FString PlayerStateGroupName; // 0x0A08(0x0010)
    uint8_t Pad_05[0x8]; // 0x0A18(0x0008)

    void AsyncLoadAssetDataFinished(TArray<FSoftObjectPath> OutPaths, FGPClippedWeaponFakeEventNeededInfo FakeEventInfo); // Flags=0x00020401, ParamsSize=0x58, Z_Construct=0x12F7933C
    void ClientReceiveDPVSInvisibleAudioReportCheckResult(uint32_t MarkerID, bool bNeedReport); // Flags=0x01080C40, ParamsSize=0x8, Z_Construct=0x12F7937C
    void OnClientAudioSettingSaved(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F793BC
    void OnGamePlayModeChanged(EDFMGamePlayMode NewGamePlayMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F793FC
    void OnLocalPlayerPawnChanged(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F7943C
    void OnMatchOver(const EMatchOverReason& MatchOverReason); // Flags=0x00420401, ParamsSize=0x1, Z_Construct=0x12F7947C
    void OnRep_PVSActorInfoArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F794BC
    void OnStartLocalFocus(AActor* TargetActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F794FC
    void OnStateAudioTypeChanged(EStateAudioEventType InType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F7953C
    void OnStopLocalFocus(AActor* TargetActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7957C
    void ServerCheckDPVSInvisibleAudioLightReport(uint64_t CharacterUin, uint32_t EventID, float PropagationRadius); // Flags=0x80280C40, ParamsSize=0x10, Z_Construct=0x12F795BC
    void ServerCheckDPVSInvisibleAudioReport(uint32_t MarkerID, uint64_t CharacterUin, float PropagationRadius); // Flags=0x80280C40, ParamsSize=0x18, Z_Construct=0x12F795FC
    void ServerReportClientMobileAudioSettings(const FClientMobileAudioSettingsReport& Report); // Flags=0x00240C41, ParamsSize=0x60, Z_Construct=0x12F7963C
    void ServerReportClientPCAudioSettings(const FClientPCAudioSettingsReport& Report); // Flags=0x00240C41, ParamsSize=0x98, Z_Construct=0x12F7967C
    void ServerReportFootstepHearingScale(float InScale); // Flags=0x80280C40, ParamsSize=0x4, Z_Construct=0x12F796BC
    void SetUseListenerLocationForPlayerAudio(bool bEnable, float TimeoutSeconds); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F796FC
    void UpdateClientPVSActorInfo(uint64_t CharacterUin, FPVSAudioActorInfo PVSAudioActorInfo); // Flags=0x01080C40, ParamsSize=0x58, Z_Construct=0x12F7973C
};

// Class /Script/DFMAudio.DFMFSM_SpecialStateAudioControlAction (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1DEC)
class UDFMFSM_SpecialStateAudioControlAction : public UDFMFSMAction {
public:
    bool isDeath; // 0x0108(0x0001)
    bool isImpendingDeath; // 0x0109(0x0001)
    uint8_t Pad_00[0x6]; // 0x010A(0x0006)
};

// Class /Script/DFMAudio.DFMListenerComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x129359D8)
class UDFMListenerComponent : public UActorComponent {
public:
    TArray<FWeaponFireAudioEventRecord> LeftNearAudioWeapon; // 0x00F8(0x0010)
    TArray<FWeaponFireAudioEventRecord> LeftMedAudioWeapon; // 0x0108(0x0010)
    TArray<FWeaponFireAudioEventRecord> LeftFarAudioWeapon; // 0x0118(0x0010)
    TArray<FWeaponFireAudioEventRecord> LeftSuperFarAudioWeapon; // 0x0128(0x0010)
    TArray<FWeaponFireAudioEventRecord> RightNearAudioWeapon; // 0x0138(0x0010)
    TArray<FWeaponFireAudioEventRecord> RightMedAudioWeapon; // 0x0148(0x0010)
    TArray<FWeaponFireAudioEventRecord> RightFarAudioWeapon; // 0x0158(0x0010)
    TArray<FWeaponFireAudioEventRecord> RightSuperFarAudioWeapon; // 0x0168(0x0010)
    TArray<FWeaponFireAudioEventRecord> MiddleNearAudioWeapon; // 0x0178(0x0010)
    TArray<FWeaponFireAudioEventRecord> MiddleMedAudioWeapon; // 0x0188(0x0010)
    TArray<FWeaponFireAudioEventRecord> MiddleFarAudioWeapon; // 0x0198(0x0010)
    TArray<FWeaponFireAudioEventRecord> MiddleSuperFarAudioWeapon; // 0x01A8(0x0010)
    ACharacter* OwnerCharacter; // 0x01B8(0x0008)
    FTimerHandle ClearDirtyDataTimerHandle; // 0x01C0(0x0008)
};

// Class /Script/DFMAudio.DFMSceneAudioLevelSettingManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD1BDC)
class UDFMSceneAudioLevelSettingManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMAudio.DFMUIAudioPlayer (Size=0x2D0, Align=0x8, Flags=0x009000A0, StaticClass=0x12A2D658)
class UDFMUIAudioPlayer : public UEngineSubsystem {
public:
    TMap<FName, uint64_t> OnLoadCompletedFrameCounterMap; // 0x0030(0x0050)
    FMulticastInlineDelegate OnUIAudioPlayEnd; // 0x0080(0x0010)
    FMulticastInlineDelegate OnUIAudioBeginPlay; // 0x0090(0x0010)
    FScriptDelegate OnGPAudioFinished; // 0x00A0(0x0010)
    uint8_t Pad_00[0xA0]; // 0x00B0(0x00A0)
    TMap<FName, FSeekAudioContext> SeekAudioMap; // 0x0150(0x0050)
    uint8_t Pad_01[0x50]; // 0x01A0(0x0050)
    bool bIsPreloading; // 0x01F0(0x0001)
    uint8_t Pad_02[0x7]; // 0x01F1(0x0007)
    uint64_t PreloadHandle; // 0x01F8(0x0008)
    FMulticastInlineDelegate OnUIAudioPreloadFinished; // 0x0200(0x0010)
    TMap<FString, UGPAudioEventAsset*> AudioAssetCache; // 0x0210(0x0050)
    TMap<FString, uint64_t> AudioLoadingMap; // 0x0260(0x0050)
    uint8_t Pad_03[0x20]; // 0x02B0(0x0020)

    bool AsyncPlay2DGlobalAudio(TSoftObjectPtr<UGPAudioEventAsset> AssetSoftPtr, const FName& EvtName, bool bIsStopEvent, bool bNeedGetPosion, bool bMayNeedStop, EUIAudioStopType StopType); // Flags=0x00420401, ParamsSize=0x38, Z_Construct=0x12F7993C
    bool AsyncPlayUIAudioWithEndCallback(const FName& EvtName, const TSoftObjectPtr<UGPAudioEventAsset> AssetSoftPtr, bool bMayNeedStop); // Flags=0x00420401, ParamsSize=0x38, Z_Construct=0x12F7997C
    void CancelLoading(FString InAssetPath); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F799BC
    void ClearLoadingAsset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F799FC
    void DumpCachedAudioInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F79A3C
    UDFMUIAudioPlayer* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F79A7C
    bool GetIsAssetInit(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F79ABC
    float GetUIAudioDuration(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F79AFC
    int32_t GetUIEventPlayPosition(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F79B3C
    void Init(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F79B7C
    void InitAudioAsset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F79BBC
    void OnAudioPreloadFinished(TArray<FSoftObjectPath> PreloadedAssets, EUIAudioPreloadState UIAudioPreloadState); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F79BFC
    void OnGPAudioPlayFinishEnd(EGPEventCallbackType EventCallbackType, int32_t PlayingId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F79C3C
    void OnPlayUIEventByName(const FName& EvtName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F79C7C
    void OnSingleAudioPreloadFinished(const FSoftObjectPath& AudioPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F79CBC
    void OnStopUIEventByName(const FName& EvtName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F79CFC
    void PauseUIAudio(const FName& EvtName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F79D3C
    int32_t PlayAudioWithEndCallback(UGPAudioEventAsset* InAudioAsset); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F79D7C
    void PlayIngameMusicByName(const FString MusicEventName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F79DBC
    void PlayMusicByName(const FName& MusicEventName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12F79DFC
    bool PlayUIAudio(UObject* WorldContext, FString EvtName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F79E3C
    void PlayUIAudioWithCallback(const FSoftObjectPath& AudioSoftPath, bool bMayNeedStop); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12F79E7C
    bool PlayUIAudioWithEndCallback(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F79EBC
    bool PlayUIEventByName(const FName& EvtName, bool bNeedGetPosion); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F79EFC
    bool PlayUIEventByNameWrapper(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F79F3C
    void PlayUIEventWithSeek(const FName& EvtName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F79F7C
    void PreloadAssetsByName(const FName& EvtName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12F79FBC
    void PreloadAudioAssets(EUIAudioPreloadState UIAudioPreloadState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F79FFC
    void ProcessUIAudioAction(const FName& EvtName, EGPAudioActionOnEventType InType); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7A03C
    void ReleaseCachedAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7A07C
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7A0BC
    void ResumeUIAudio(const FName& EvtName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x12F7A0FC
    void SeekUIAudioToPercent(const FName& EvtName, const float Percent); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7A13C
    void SeekUIAudioToTimeMs(const FName& EvtName, int32_t TimeMs); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0xE776BBC
    void StopMusicByName(const FName InMusicName, int32_t TransitionMs); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F7A17C
    bool StopUIAudio(UObject* WorldContext, FString EvtName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F7A1BC
    bool StopUIEventByName(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7A1FC
};

// Class /Script/DFMAudio.DFMusicPlayWrapper (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x126FE648)
class UDFMusicPlayWrapper : public UObject {
public:
    uint8_t Pad_00[0x60]; // 0x0028(0x0060)

    void CancelLoading(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7A6FC
    void OnDependencyAudioBeginPlay(EGPEventCallbackType EventCallbackType, int32_t PlayingId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7A73C
    void UpdateLoadingId(uint64_t InLoadingId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7A77C
};

// Class /Script/DFMAudio.DFMusicPlayer (Size=0x1E0, Align=0x8, Flags=0x009000A0, StaticClass=0x127259D8)
class UDFMusicPlayer : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnMainMusicPlayBegin; // 0x0030(0x0010)
    TMap<FSoftObjectPath, UDFMusicPlayWrapper*> LoadingMusicAsset; // 0x0040(0x0050)
    TMap<FSoftObjectPath, FGPAudioFuturePlayingID> DependenciesMusicPlayingMap; // 0x0090(0x0050)
    TMap<FSoftObjectPath, FGPAudioFuturePlayingID> PlayingMusic; // 0x00E0(0x0050)
    TMap<FSoftObjectPath, bool> SkipForceStopMusic; // 0x0130(0x0050)
    TMap<FSoftObjectPath, UGPAudioEventAsset*> PlayingMusicAsset; // 0x0180(0x0050)
    AActor* LobbyMusicPlayerActor; // 0x01D0(0x0008)
    uint8_t Pad_00[0x8]; // 0x01D8(0x0008)

    void AsyncPlayMusic(const FSoftObjectPath& InAudioAssetPath, const bool bIs3DPlay); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F7A27C
    AActor* GetLobbyMusicPlayerActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7A2BC
    float GetMusicDuration(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7A2FC
    float GetMusicPlayPercent(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7A37C
    UDFMusicPlayer* GetMusicPlayer(UObject* Context); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F7A33C
    void InitAudioAsset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7A3BC
    bool IsMusicPlaying(const FName& EvtName); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x12F7A3FC
    void OnDelayPlayMusic(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7A43C
    void OnDependedMusicBeginPlay(const FSoftObjectPath& AudioAssetPath, int32_t PlayingID); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F7A47C
    void OnMusicAssetLoadCompleted(const FSoftObjectPath& InAudioAssetPath, const bool bIs3DPlay); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F7A4BC
    void PlayLobbyMusicByName(const FName InMusicName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F7A4FC
    void PlayMusicByName(const FName InMusicName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F7A53C
    void PlayMusicWithDependencyAsset(const FSoftObjectPath& InDependencyMusicAssetPath, const FSoftObjectPath& InAudioMusicAssetPath, const bool bIs3DPlay); // Flags=0x00C40401, ParamsSize=0x38, Z_Construct=0x12F7A57C
    void Reset(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7A5BC
    bool SeekMusicToPercent(const FName& EvtName, float InPercent); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F7A5FC
    void StopAllMusicForce(int32_t TransitionMs); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F7A63C
    void StopMusicByName(const FName InMusicName, int32_t TransitionMs); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F7A67C
    void StopSkipedMusicForce(int32_t TransitionMs); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F7A6BC
};

// Class /Script/DFMAudio.WeaponFuncComponentAudio (Size=0x1B40, Align=0x8, Flags=0x00B000A4, StaticClass=0xE6EEAA4)
// Interfaces: GPWeaponAudioInterface(+0x1C0), WeaponFallbackInterface(+0x1C8)
class UWeaponFuncComponentAudio : public UGPWeaponViewComponentBase {
public:
    uint8_t Pad_00[0x30]; // 0x01C0(0x0030)
    FAmmoDataRow CurrentAmmoDataRow; // 0x01F0(0x02D0)
    float BulletFlyDistance; // 0x04C0(0x0004)
    uint8_t Pad_01[0x14]; // 0x04C4(0x0014)
    FWeaponControlAudioRow WeaponControlAudioData; // 0x04D8(0x03E0)
    uint8_t Pad_02[0x8]; // 0x08B8(0x0008)
    FWeaponMainAudioDataRow AudioData; // 0x08C0(0x0908)
    uint8_t Pad_03[0xC8]; // 0x11C8(0x00C8)
    TScriptInterface<IGPWeaponInterface> LastFireWeapon; // 0x1290(0x0010)
    uint8_t Pad_04[0x198]; // 0x12A0(0x0198)
    FTimerHandle WeaponFireTimerHandle; // 0x1438(0x0008)
    FTimerHandle Start3PWeaponLoopFireTimerHandle; // 0x1440(0x0008)
    FTimerHandle End3PWeaponLoopFireTimerHandle; // 0x1448(0x0008)
    FTimerHandle Check3PWeaponLoopFireTimerHandle; // 0x1450(0x0008)
    FTimerHandle LoopFireCheckTimerHandle; // 0x1458(0x0008)
    FTimerHandle LoopFireCountTimerHandle; // 0x1460(0x0008)
    FGPAudioMIDIEventAsset MIDIFireEvent; // 0x1468(0x0040)
    UGPAudioEventAsset* CandidateFireAudio; // 0x14A8(0x0008)
    FGPAudioMIDIEventAsset FinalMIDIFireEvent3P; // 0x14B0(0x0040)
    uint8_t Pad_05[0x8]; // 0x14F0(0x0008)
    TArray<UGPAudioEventAsset*> Fire3PLoopWaitToEndArray; // 0x14F8(0x0010)
    UGPAudioEventAsset* CommonFire3PLoopEndEvent; // 0x1508(0x0008)
    FGPAudioMIDIEventAsset DefaultFireEvent3P; // 0x1510(0x0040)
    TArray<FWeaponLoopEventConfigAsset> LoopAudioEvent; // 0x1550(0x0010)
    TArray<FWeaponLoopEventConfigAsset> PostedLoopEvents; // 0x1560(0x0010)
    TMap<FSoftObjectPath, FWeaponAudioPriority> LoadedAudioEventData; // 0x1570(0x0050)
    TArray<UObject*> WeaponControlAudioCache; // 0x15C0(0x0010)
    TMap<EGPWeaponInnerEvent, FWeaponLoopEventConfigAsset> WeaponLoopEventConfig; // 0x15D0(0x0050)
    FWeaponAudioConfigAsset WeaponAudio; // 0x1620(0x0010)
    TWeakObjectPtr<UDFMCharacterAudioComponent> CharacterAudioComponent; // 0x1630(0x0008)
    FGPAudioCompositeParam CompositeParam; // 0x1638(0x0058)
    TWeakObjectPtr<UGPAudioAnimationNotifyPlayer> AnimationNotifyPlayer; // 0x1690(0x0008)
    UWeaponTypeAudioDataAsset* BulletAudioData; // 0x1698(0x0008)
    FGPAudioMIDIEventAsset CloseMIDIFireEvent; // 0x16A0(0x0040)
    FGPAudioMIDIEventAsset MedMIDIFireEvent; // 0x16E0(0x0040)
    FGPAudioMIDIEventAsset FarMIDIFireEvent; // 0x1720(0x0040)
    FGPAudioMIDIEventAsset DistMIDIFireEvent; // 0x1760(0x0040)
    uint8_t Pad_06[0x8]; // 0x17A0(0x0008)
    TMap<FSoftObjectPath, FWeaponTypeAudioPriority> LoadedBulletAudioData; // 0x17A8(0x0050)
    UShellDropAudioDataAsset* ShellBounceAudioData; // 0x17F8(0x0008)
    TMap<uint64_t, UShellDropAudioDataAsset*> BulletShellDropAudioCache; // 0x1800(0x0050)
    TMap<FName, UGPAudioEventAsset*> AnimationAudios; // 0x1850(0x0050)
    TMap<FSoftObjectPath, FShellDropAudioPriority> LoadedShellBounceAudioData; // 0x18A0(0x0050)
    FTimerHandle AIStableFireEndTimerHandle; // 0x18F0(0x0008)
    FTimerHandle AIStableFireTimerHandle; // 0x18F8(0x0008)
    FTimerHandle ThirdPlayerStableFireTimerHandle; // 0x1900(0x0008)
    FTimerHandle CheckLoopAudioNotStopTimerHandle; // 0x1908(0x0008)
    FTimerHandle OutFlybyAudioTimerHandle; // 0x1910(0x0008)
    float fCheckLoopAudioNotStopTickTime; // 0x1918(0x0004)
    uint8_t Pad_07[0x18]; // 0x191C(0x0018)
    bool bEnableMagazineDropAudio; // 0x1934(0x0001)
    uint8_t Pad_08[0x3]; // 0x1935(0x0003)
    UGPAudioEventAsset* DefaultMagazineDropEvent; // 0x1938(0x0008)
    TMap<UPhysicalMaterial*, UGPAudioEventAsset*> MagazineDropMap; // 0x1940(0x0050)
    FVector MagazineDropDeltaPos; // 0x1990(0x000C)
    uint8_t Pad_09[0x4]; // 0x199C(0x0004)
    TMap<EChracterPoseType, float> DropMagazineAudioDelay; // 0x19A0(0x0050)
    float MagazineDropAudioDisSqr; // 0x19F0(0x0004)
    uint8_t Pad_0A[0xC]; // 0x19F4(0x000C)
    TMap<AGPCharacter*, FCharacterAudioComponents> CharacterAudioComponents; // 0x1A00(0x0050)
    bool IsSoundSuppressorTriggerBulletCrack; // 0x1A50(0x0001)
    uint8_t Pad_0B[0x37]; // 0x1A51(0x0037)
    TArray<UObject*> Cached3PAudioNear; // 0x1A88(0x0010)
    TArray<UObject*> Cached3PAudioMed; // 0x1A98(0x0010)
    TArray<UObject*> Cached3PAudioFar; // 0x1AA8(0x0010)
    TArray<UObject*> Cached3PAudioDist; // 0x1AB8(0x0010)
    FWeapon1PFireCache FireAudio1pCache; // 0x1AC8(0x0020)
    uint8_t Pad_0C[0x8]; // 0x1AE8(0x0008)
    float FireIcon3PCDTime; // 0x1AF0(0x0004)
    uint8_t Pad_0D[0x14]; // 0x1AF4(0x0014)
    UGPWeaponDataComponentFiring* WeaponDCFiring; // 0x1B08(0x0008)
    UWeaponFuncComponentFiring* WeaponFcFiring; // 0x1B10(0x0008)
    uint8_t Pad_0E[0x28]; // 0x1B18(0x0028)

    void CheckStop1pReflFire(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7B1FC
    void CheckStopLoopFire(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7B23C
    bool IsTriggerBulletCrack(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7B27C
    void OnGameAkMoved(float DistanceFromListener); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F7B2BC
    void OnGameStateBegin(EDFMGamePlayMode NewGamePlayMode); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F7B2FC
    void OnOpenWarTapeModeChange(bool IsOpen); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7B33C
    void OnPlay3PWeaponChangeClipAudio(UAnimSequenceBase* AnimSeq, float PlayRate); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F7B37C
    void OnPlaySwitchZoomRateAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7B3BC
    void OnProjectileHited(APawn* SourcePawn, FHitResult& HitReslut); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F7B3FC
    void OnRoleLoadChanged(uint8_t CurrentRoleLoadValue); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7B43C
    void OnTimeDilationChanged(float InNewTimeDilation); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F7B47C
    void OnWeaponStartFireFailed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7B4BC
    void SendAudioListenerEvent(EGPWeaponInnerEvent WeaponEvent); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F7B4FC
    bool ShouldUseSkillAudioType(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F7B53C
    void UpdateMagazineDropConfig(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7B57C
};

// Class /Script/DFMAudio.FixedWeaponFuncComponentAudio (Size=0x1B60, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C56F28)
// Interfaces: WeaponFixedAudioInterface(+0x1B40)
class UFixedWeaponFuncComponentAudio : public UWeaponFuncComponentAudio {
public:
    uint8_t Pad_00[0x10]; // 0x1B40(0x0010)
    float InitSpeed; // 0x1B50(0x0004)
    uint8_t Pad_01[0xC]; // 0x1B54(0x000C)
};

// Class /Script/DFMAudio.GPAudioPriorityMethod_Fire (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x12BD20D8)
class UGPAudioPriorityMethod_Fire : public UGPAudioPriorityMethod {
public:
};

// Class /Script/DFMAudio.MusicAudioTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C57144)
class UMusicAudioTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMAudio.ShadowFootStepActor (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C56FDC)
// Interfaces: AkEmitterInterface(+0x370)
class AShadowFootStepActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    UGameAkComponent* AkEmitter; // 0x0378(0x0008)
    uint8_t Pad_01[0x10]; // 0x0380(0x0010)
    FPVSAudioActorInfo PVSInfoCache; // 0x0390(0x0050)
    uint8_t Pad_02[0x10]; // 0x03E0(0x0010)
};

// Class /Script/DFMAudio.ShellDropAudioDataAsset (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C571F8)
class UShellDropAudioDataAsset : public UDataAsset {
public:
    TMap<EChracterPoseType, float> DropShellAudioDelay; // 0x0030(0x0050)
    float DropAudioDisSqr; // 0x0080(0x0004)
    uint8_t Pad_00[0x4]; // 0x0084(0x0004)
    UGPAudioEventAsset* DefaultBulletDropEvent; // 0x0088(0x0008)
    TMap<UPhysicalMaterial*, UGPAudioEventAsset*> OneShotBulletDropMap; // 0x0090(0x0050)
    FVector ShellDropDeltaPos; // 0x00E0(0x000C)
    uint8_t Pad_01[0x4]; // 0x00EC(0x0004)
};

// Class /Script/DFMAudio.SlowBulletAudioComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E7164)
class USlowBulletAudioComponent : public UActorComponent {
public:
    UGPAudioEventAsset* InFlybyAudioEvent; // 0x00F8(0x0008)
    ADFMCharacter* LocalPlayerCharacter; // 0x0100(0x0008)
    AWeaponBulletRPGSimulate* BulletOwner; // 0x0108(0x0008)
    uint8_t Pad_00[0x10]; // 0x0110(0x0010)
    UTravelerGameAk* TravelerAk; // 0x0120(0x0008)

    void OnBulletUsed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7A87C
};

// Class /Script/DFMAudio.ThrowableWeaponFuncComponentAudio (Size=0x1B70, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E723C)
class UThrowableWeaponFuncComponentAudio : public UWeaponFuncComponentAudio {
public:
    UGPAudioEventAsset* PrefireStartEvent; // 0x1B40(0x0008)
    UGPAudioEventAsset* PrefireEndEvent; // 0x1B48(0x0008)
    UGPAudioEventAsset* HoldIdleStartEvent; // 0x1B50(0x0008)
    UGPAudioEventAsset* HoldIdleEndEvent; // 0x1B58(0x0008)
    bool bIsPlayIdleAudio; // 0x1B60(0x0001)
    bool bIsPlayPrefireAudio; // 0x1B61(0x0001)
    uint8_t Pad_00[0xE]; // 0x1B62(0x000E)

    bool IsAutonomousOrObserve(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7A8BC
    void PlayIdleLoopAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7A8FC
    void PlayPrefireLoopAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7A93C
    void RefreshCacheByAddDataAsset(int32_t InPriority); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F7A97C
};

// Class /Script/DFMAudio.UIAudioDataAsset (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD1E9C)
class UUIAudioDataAsset : public UDataAsset {
public:
    TArray<FUIAudioEvent> UIAudioEvents; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.UIAudioResourceManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C57090)
class UUIAudioResourceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMAudio.WeaponAudioDataAsset (Size=0x2C0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD1F4C)
class UWeaponAudioDataAsset : public UDataAsset {
public:
    FGPAudioMIDIEvent MIDIFireEvent; // 0x0030(0x00B0)
    FWeaponAudioConfig WeaponAudio; // 0x00E0(0x0010)
    UGPAudioEventAsset* CloseAudioEvent; // 0x00F0(0x0008)
    UGPAudioEventAsset* MedAudioEvent; // 0x00F8(0x0008)
    UGPAudioEventAsset* FarAudioEvent; // 0x0100(0x0008)
    UGPAudioEventAsset* DistAudioEvent; // 0x0108(0x0008)
    TArray<FWeaponLoopEventConfig> LoopAudioEvent; // 0x0110(0x0010)
    TMap<UPhysicalMaterial*, FGPAudioLoopEvent> LoopBulletDropMap; // 0x0120(0x0050)
    UGPAudioEventAsset* DefaultBulletDropEvent; // 0x0170(0x0008)
    TMap<UPhysicalMaterial*, UGPAudioEventAsset*> OneShotBulletDropMap; // 0x0178(0x0050)
    FVector ShellDropDeltaPos; // 0x01C8(0x000C)
    uint8_t Pad_00[0x4]; // 0x01D4(0x0004)
    UGPAudioEventAsset* BulletWooshEvent; // 0x01D8(0x0008)
    UGPAudioEventAsset* DryfireAudioEvent; // 0x01E0(0x0008)
    UGPAudioEventAsset* LastFireOfClipAudioEvent; // 0x01E8(0x0008)
    bool bForceAISingleFire; // 0x01F0(0x0001)
    uint8_t Pad_01[0x3]; // 0x01F1(0x0003)
    float fAILoopTailTime; // 0x01F4(0x0004)
    bool bUseAIStableFire; // 0x01F8(0x0001)
    uint8_t Pad_02[0x3]; // 0x01F9(0x0003)
    float fAIStableFireTailTime; // 0x01FC(0x0004)
    float CustomAIFireInterval; // 0x0200(0x0004)
    int32_t CustomContinuousFireNum; // 0x0204(0x0004)
    UGPAudioEventAsset* UnEquipEvent; // 0x0208(0x0008)
    float UnEquipDelay; // 0x0210(0x0004)
    uint8_t Pad_03[0x4]; // 0x0214(0x0004)
    UGPAudioEventAsset* EquipEvent; // 0x0218(0x0008)
    float EquipDelay; // 0x0220(0x0004)
    uint8_t Pad_04[0x4]; // 0x0224(0x0004)
    UGPAudioEventAsset* SwitchFireModeEvent; // 0x0228(0x0008)
    float SwitchFireModeDelay; // 0x0230(0x0004)
    uint8_t Pad_05[0x4]; // 0x0234(0x0004)
    UGPAudioEventAsset* SwitchScopeEvent; // 0x0238(0x0008)
    float SwitchScopeDelay; // 0x0240(0x0004)
    uint8_t Pad_06[0x4]; // 0x0244(0x0004)
    UGPAudioEventAsset* ZoomInEvent; // 0x0248(0x0008)
    float ZoomInDelay; // 0x0250(0x0004)
    uint8_t Pad_07[0x4]; // 0x0254(0x0004)
    UGPAudioEventAsset* ZoomOutEvent; // 0x0258(0x0008)
    float ZoomOutDelay; // 0x0260(0x0004)
    uint8_t Pad_08[0x4]; // 0x0264(0x0004)
    TMap<FName, UGPAudioEventAsset*> AnimationAudios; // 0x0268(0x0050)
    UWeaponTypeAudioDataAsset* BulletAudioDataAsset; // 0x02B8(0x0008)
};

// Class /Script/DFMAudio.WeaponCompositeAudioManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C57360)
class UWeaponCompositeAudioManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.WeaponControlAudioManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C574C8)
class UWeaponControlAudioManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.WeaponFuncComponentAudioElectricShock (Size=0x1B78, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E73EC)
class UWeaponFuncComponentAudioElectricShock : public UWeaponFuncComponentAudio {
public:
    UGPAudioEventAsset* LoopAudioEventStart; // 0x1B40(0x0008)
    UGPAudioEventAsset* LoopAudioEventEnd; // 0x1B48(0x0008)
    UGPAudioEventAsset* LoopAudioEventPreFire; // 0x1B50(0x0008)
    float DelayEndTime3P; // 0x1B58(0x0004)
    bool bIsFiring; // 0x1B5C(0x0001)
    uint8_t Pad_00[0x3]; // 0x1B5D(0x0003)
    FGPAudioFuturePlayingID playingID; // 0x1B60(0x0008)
    bool SoundEnable1P; // 0x1B68(0x0001)
    bool SoundEnable3P; // 0x1B69(0x0001)
    bool b3PPlayEndFire; // 0x1B6A(0x0001)
    uint8_t Pad_01[0x5]; // 0x1B6B(0x0005)
    FTimerHandle DelayEndFireHandle; // 0x1B70(0x0008)

    void DoEndFire1P(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B5FC
    void DoEndFire3P(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B63C
    void ElectricShockBeginFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B67C
    void ElectricShockEndFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B6BC
    void ElectricShockPreFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B6FC
};

// Class /Script/DFMAudio.WeaponFuncComponentAudioFlameThrower (Size=0x1B78, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E74C4)
class UWeaponFuncComponentAudioFlameThrower : public UWeaponFuncComponentAudio {
public:
    UGPAudioEventAsset* LoopAudioEventStart; // 0x1B40(0x0008)
    UGPAudioEventAsset* LoopAudioEventEnd; // 0x1B48(0x0008)
    UGPAudioEventAsset* LoopAudioEventPreFire; // 0x1B50(0x0008)
    float DelayEndTime3P; // 0x1B58(0x0004)
    bool bIsFiring; // 0x1B5C(0x0001)
    uint8_t Pad_00[0x3]; // 0x1B5D(0x0003)
    FGPAudioFuturePlayingID playingID; // 0x1B60(0x0008)
    bool SoundEnable1P; // 0x1B68(0x0001)
    bool SoundEnable3P; // 0x1B69(0x0001)
    bool b3PPlayEndFire; // 0x1B6A(0x0001)
    uint8_t Pad_01[0x5]; // 0x1B6B(0x0005)
    FTimerHandle DelayEndFireHandle; // 0x1B70(0x0008)

    void DoEndFire1P(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B73C
    void DoEndFire3P(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B77C
    void FlameThrowerBeginFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B7BC
    void FlameThrowerEndFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B7FC
    void FlameThrowerPreFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7B83C
};

// Class /Script/DFMAudio.WeaponFuncComponentAudio_C103Smoke (Size=0x1B40, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C5757C)
class UWeaponFuncComponentAudio_C103Smoke : public UWeaponFuncComponentAudio {
public:
};

// Class /Script/DFMAudio.WeaponGameModeAudioEventManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C57414)
class UWeaponGameModeAudioEventManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.WeaponMainAudioManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C572AC)
class UWeaponMainAudioManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.WeaponMeleeMainAudioManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD1FFC)
class UWeaponMeleeMainAudioManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAudio.WeaponTypeAudioDataAsset (Size=0x128, Align=0x8, Flags=0x001000A0, StaticClass=0x12C57630)
class UWeaponTypeAudioDataAsset : public UDataAsset {
public:
    float BulletCrackMaxTriggerDistance; // 0x0030(0x0004)
    float BulletCrackMuteDistance; // 0x0034(0x0004)
    float BulletCrackNearDistance; // 0x0038(0x0004)
    float BulletCrackMedDistance; // 0x003C(0x0004)
    float CrackOutsideCircleRadius; // 0x0040(0x0004)
    float CrackInsideCircleRadius; // 0x0044(0x0004)
    UGPAudioEventAsset* BulletCrackNear; // 0x0048(0x0008)
    UGPAudioEventAsset* BulletCrackMed; // 0x0050(0x0008)
    UGPAudioEventAsset* BulletCrackFar; // 0x0058(0x0008)
    float BulletFlyByMaxTriggerDistance; // 0x0060(0x0004)
    float BulletFlyByMuteDistance; // 0x0064(0x0004)
    float BulletFlyByNearDistance; // 0x0068(0x0004)
    float BulletFlyByMedDistance; // 0x006C(0x0004)
    float BulletFlyByNearRadius; // 0x0070(0x0004)
    float BulletFlyByMedRadius; // 0x0074(0x0004)
    float BulletFlyByFarRadius; // 0x0078(0x0004)
    uint8_t Pad_00[0x4]; // 0x007C(0x0004)
    UGPAudioEventAsset* BulletFlyByFarFarIn; // 0x0080(0x0008)
    UGPAudioEventAsset* BulletFlyByMedFarIn; // 0x0088(0x0008)
    UGPAudioEventAsset* BulletFlyByNearFarIn; // 0x0090(0x0008)
    UGPAudioEventAsset* BulletFlyByFarMedIn; // 0x0098(0x0008)
    UGPAudioEventAsset* BulletFlyByMedMedIn; // 0x00A0(0x0008)
    UGPAudioEventAsset* BulletFlyByNearMedIn; // 0x00A8(0x0008)
    UGPAudioEventAsset* BulletFlyByFarNearIn; // 0x00B0(0x0008)
    UGPAudioEventAsset* BulletFlyByMedNearIn; // 0x00B8(0x0008)
    UGPAudioEventAsset* BulletFlyByNearNearIn; // 0x00C0(0x0008)
    UGPAudioEventAsset* BulletFlyByFarFarOut; // 0x00C8(0x0008)
    UGPAudioEventAsset* BulletFlyByMedFarOut; // 0x00D0(0x0008)
    UGPAudioEventAsset* BulletFlyByNearFarOut; // 0x00D8(0x0008)
    UGPAudioEventAsset* BulletFlyByFarMedOut; // 0x00E0(0x0008)
    UGPAudioEventAsset* BulletFlyByMedMedOut; // 0x00E8(0x0008)
    UGPAudioEventAsset* BulletFlyByNearMedOut; // 0x00F0(0x0008)
    UGPAudioEventAsset* BulletFlyByFarNearOut; // 0x00F8(0x0008)
    UGPAudioEventAsset* BulletFlyByMedNearOut; // 0x0100(0x0008)
    UGPAudioEventAsset* BulletFlyByNearNearOut; // 0x0108(0x0008)
    float BulletSpeedPerSecond; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
    TArray<EDFMGamePlayMode> AllowCrackGameModeArray; // 0x0118(0x0010)
};

} // namespace SDK
