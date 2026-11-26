#pragma once
// Package: /Script/MusicFest
#include "BasicTypes.hpp"
#include "MusicFest_structs.hpp"

namespace SDK {

class AActor;
class ADFMCharacter;
class ADFMGameMode;
class ADFMGameState;
class ADFMHUD;
class ADFMPlayerState;
class AGPCharacter;
class AGPCharacterBase;
class AGPSequenceActor;
class AGameMode_RuleBase;
class AGameMode_SOL;
class AGameState_SOL;
class AInteractorBaseProxy;
class ALevelSequenceActor;
class APlayerController;
class ASOLCharacter;
class ASpotLight;
class AWeaponBase;
class UActorComponent;
class UAnimNotify;
class UAnimationAsset;
class UBasePlayerSettlementComponent;
class UBinkMediaPlayer;
class UBinkMediaTexture;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UCurveFloat;
class UDataTable;
class UGPAudioEventAsset;
class UGPCameraModifier;
class UInteractorBaseExecutor;
class UInteractorOptInstantExecuteComponent;
class ULevelSequence;
class ULevelSequencePlayer;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UObject;
class UPrimitiveComponent;
class USOLGameRuleComponent;
class USceneComponent;
class USkeletalMeshComponent;
class USphereComponent;
class UStaticMeshComponent;
struct FBirdNestSequenceItem;
struct FCenterStageOriginalMaterialSlots;
struct FHitResult;
struct FMusicFestOrbitCameraTuneConfig;
struct FRotator;
struct FSoftObjectPath;
struct FStarInteractionData;
struct FStarInteractionRecord;
struct FTimelineEventConfig;
struct FTimelineEventStage;
struct FTimerHandle;
struct FTransform;
struct FVector;
enum class ECenterStageAppearFxStage : uint8_t;
enum class EDFLoadingFlowStepResult : uint8_t;
enum class EFSMCharacterState : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EMusicFestLastGameType : uint8_t;

// Class /Script/MusicFest.Act2RootPoint_MusicFest (Size=0x378, Align=0x8, Flags=0x008000A4, StaticClass=0x1293A6F4)
class AAct2RootPoint_MusicFest : public AActor {
public:
    ACharacter_MusicFest* Character; // 0x0370(0x0008)
};

// Class /Script/MusicFest.AnimNotify_MusicFestFootstepFX (Size=0x78, Align=0x8, Flags=0x000120A0, StaticClass=0x12C0AC00)
class UAnimNotify_MusicFestFootstepFX : public UAnimNotify {
public:
    FName FireworkFormFootstepFXId; // 0x0038(0x0008)
    FName NormalFormFootstepFXId; // 0x0040(0x0008)
    FName SocketName; // 0x0048(0x0008)
    FVector LocationOffset; // 0x0050(0x000C)
    FRotator RotationOffset; // 0x005C(0x000C)
    FVector Scale; // 0x0068(0x000C)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
};

// Class /Script/MusicFest.Character_MusicFest (Size=0x4100, Align=0x10, Flags=0x009000A4, StaticClass=0x1290769C)
// Interfaces: FireworkPerformInterface(+0x3F40)
class ACharacter_MusicFest : public ASOLCharacter {
public:
    uint8_t Pad_00[0x10]; // 0x3F40(0x0010)
    bool bAutoSwitchOnNextWeaponAdd; // 0x3F50(0x0001)
    bool bLimitedFreeLookEnabled; // 0x3F51(0x0001)
    uint8_t Pad_01[0x2]; // 0x3F52(0x0002)
    FRotator LimitedFreeLookCenter; // 0x3F54(0x000C)
    float LimitedFreeLookRange; // 0x3F60(0x0004)
    float SavedMouseSensitivityX; // 0x3F64(0x0004)
    float SavedMouseSensitivityY; // 0x3F68(0x0004)
    bool bLockCameraActive; // 0x3F6C(0x0001)
    uint8_t Pad_02[0x3]; // 0x3F6D(0x0003)
    FRotator LockCameraFromRot; // 0x3F70(0x000C)
    FRotator LockCameraTargetRot; // 0x3F7C(0x000C)
    float LockCameraLerpDuration; // 0x3F88(0x0004)
    float LockCameraHoldDuration; // 0x3F8C(0x0004)
    float LockCameraElapsed; // 0x3F90(0x0004)
    float LockCameraMaxFreeLookRange; // 0x3F94(0x0004)
    bool bLockCameraFreeLookStarted; // 0x3F98(0x0001)
    uint8_t Pad_03[0x3]; // 0x3F99(0x0003)
    float LockCameraSensitivityPercent; // 0x3F9C(0x0004)
    bool bDelaySettleInteract; // 0x3FA0(0x0001)
    uint8_t Pad_04[0xF]; // 0x3FA1(0x000F)
    float DelaySettleDuration; // 0x3FB0(0x0004)
    uint8_t Pad_05[0x4]; // 0x3FB4(0x0004)
    AWeaponBase* GrantedWeaponToAutoEquip; // 0x3FB8(0x0008)
    uint8_t Pad_06[0x8]; // 0x3FC0(0x0008)
    UMaterialInterface* CenterStageDissolveMaterial; // 0x3FC8(0x0008)
    float CenterStageAppearDelayMaxSeconds; // 0x3FD0(0x0004)
    float CenterStageAppearFxDurationSeconds; // 0x3FD4(0x0004)
    FName FireworkOrbitCenterActorTag; // 0x3FD8(0x0008)
    FVector FireworkOrbitFocusOffset; // 0x3FE0(0x000C)
    FName FireworkOrbitEnterTuneConfigTag; // 0x3FEC(0x0008)
    uint8_t Pad_07[0x4]; // 0x3FF4(0x0004)
    TArray<FMusicFestOrbitCameraTuneConfig> OrbitCameraTuneConfigs; // 0x3FF8(0x0010)
    TSubclassOf<AAct2RootPoint_MusicFest> FireworkRootActorClass; // 0x4008(0x0008)
    ECenterStageAppearFxStage CenterStageFxStage; // 0x4010(0x0001)
    uint8_t Pad_08[0xF]; // 0x4011(0x000F)
    TArray<UMeshComponent*> CenterStageFxAffectedMeshComps; // 0x4020(0x0010)
    TArray<FCenterStageOriginalMaterialSlots> CenterStageFxOriginalMaterials; // 0x4030(0x0010)
    TArray<UMaterialInstanceDynamic*> CenterStageFxStage1MIDs; // 0x4040(0x0010)
    TArray<UMaterialInstanceDynamic*> CenterStageFxStage2MIDs; // 0x4050(0x0010)
    UGPCameraModifier_OrbitTarget* FireworkOrbitModifier; // 0x4060(0x0008)
    bool bFireworkSequencePlaying; // 0x4068(0x0001)
    uint8_t Pad_09[0x7]; // 0x4069(0x0007)
    AActor* FireworkRootActor; // 0x4070(0x0008)
    ALevelSequenceActor* FireworkSequenceActor; // 0x4078(0x0008)
    FName FireworkRootBindingTag; // 0x4080(0x0008)
    FSoftObjectPath FireworkSequencePath; // 0x4088(0x0018)
    FSoftObjectPath MobileFireworkSequencePath; // 0x40A0(0x0018)
    FName StarPerformFXId; // 0x40B8(0x0008)
    FVector StarPerformOffset; // 0x40C0(0x000C)
    float StarPerformCooldown; // 0x40CC(0x0004)
    FText StarTransformKeyHintText; // 0x40D0(0x0018)
    float StarTransformKeyHintDuration; // 0x40E8(0x0004)
    bool EggTeleportSequenceForbiddenAction; // 0x40EC(0x0001)
    uint8_t Pad_0A[0x13]; // 0x40ED(0x0013)

    void BP_TriggerStarPerform(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131B6E3C
    void ClientReconcileStateAfterReconnect(bool bShouldBeFireworkTransform, bool bShouldBeStarTransform); // Flags=0x01020CC0, ParamsSize=0x2, Z_Construct=0x131B6E7C
    void MulticastPlayFireworkSequence(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x131B6EBC
    void OnDelaySettle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B6EFC
    void OnFSMCharacterStateRemoved_AutoEquip(EFSMCharacterState RemovedState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B6F7C
    void OnFireworkSequenceEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B6F3C
    void OnGPGameLoadingEndHandler(EDFLoadingFlowStepResult Result, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131B6FBC
    void OnMusicFestGameLoadingEnd(EDFLoadingFlowStepResult Result, FString Reason); // Flags=0x08020800, ParamsSize=0x18, Z_Construct=0x131B6FFC
    void OnWeaponListChanged_AutoSwitch(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B703C
    void PlaySettleEffect(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131B707C
    void ServerKnockbackSomeone(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131B70BC
    void ServerPlayFireworkSequence(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131B70FC
    void ServerRequestSKUInspect(const FName& SKUId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131B713C
    void ServerSetGravity(float Gravity); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131B717C
    void SetDisableAllSwimFXAndOxygen(bool bDisable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131B71BC
};

// Class /Script/MusicFest.GPCameraModifier_OrbitTarget (Size=0x110, Align=0x8, Flags=0x000000A0, StaticClass=0x12C75EDC)
class UGPCameraModifier_OrbitTarget : public UGPCameraModifier {
public:
    AActor* FocusTarget; // 0x0048(0x0008)
    float OrbitDistance; // 0x0050(0x0004)
    FVector FocusOffset; // 0x0054(0x000C)
    float OverrideFOV; // 0x0060(0x0004)
    float MinPitch; // 0x0064(0x0004)
    float MaxPitch; // 0x0068(0x0004)
    bool bDoCollisionTest; // 0x006C(0x0001)
    uint8_t Pad_00[0x3]; // 0x006D(0x0003)
    float ProbeSize; // 0x0070(0x0004)
    bool bEnableLocationLag; // 0x0074(0x0001)
    uint8_t Pad_01[0x3]; // 0x0075(0x0003)
    float LocationLagSpeed; // 0x0078(0x0004)
    float LocationLagMaxDistance; // 0x007C(0x0004)
    bool bEnableRotationLag; // 0x0080(0x0001)
    uint8_t Pad_02[0x3]; // 0x0081(0x0003)
    float RotationLagSpeed; // 0x0084(0x0004)
    uint8_t Pad_03[0x30]; // 0x0088(0x0030)
    UCurveFloat* DistanceTransitionCurve; // 0x00B8(0x0008)
    uint8_t Pad_04[0x18]; // 0x00C0(0x0018)
    UCurveFloat* FOVTransitionCurve; // 0x00D8(0x0008)
    uint8_t Pad_05[0x28]; // 0x00E0(0x0028)
    UCurveFloat* RotationTransitionCurve; // 0x0108(0x0008)
};

// Class /Script/MusicFest.GameMode_MusicFest (Size=0x8E0, Align=0x10, Flags=0x009002AC, StaticClass=0x12C75D74)
class AGameMode_MusicFest : public AGameMode_SOL {
public:
};

// Class /Script/MusicFest.GameRuleComponent_MusicFest (Size=0x350, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C75E28)
class UGameRuleComponent_MusicFest : public USOLGameRuleComponent {
public:
    AGameState_MusicFest* GameState_MusicFest; // 0x0348(0x0008)
};

// Class /Script/MusicFest.GameState_MusicFest (Size=0x1410, Align=0x10, Flags=0x009002A4, StaticClass=0x127642D0)
class AGameState_MusicFest : public AGameState_SOL {
public:
    FMulticastInlineDelegate OnLocalLastGameTypeReady; // 0x1290(0x0010)
    UInteractor_StarManager_MusicFest* StarManager; // 0x12A0(0x0008)
    TSubclassOf<UTimelineEventManager> TimelineEventManager; // 0x12A8(0x0008)
    TArray<int32_t> DeviceMapPawnConfig; // 0x12B0(0x0010)
    int32_t XBOXPawnNum; // 0x12C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x12C4(0x0004)
    TArray<int32_t> PCDeviceMapPawnConfig; // 0x12C8(0x0010)
    UGPAudioEventAsset* WeaponAudioReset; // 0x12D8(0x0008)
    UGPAudioEventAsset* FootstepsAudioReset; // 0x12E0(0x0008)
    uint8_t Pad_01[0x50]; // 0x12E8(0x0050)
    UTimelineEventManager* TimelineEventManagerInstance; // 0x1338(0x0008)
    uint8_t Pad_02[0xD0]; // 0x1340(0x00D0)

    int32_t GetDeviceMapPawnValueByLevel(int32_t DeviceLevel); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131B733C
};

// Class /Script/MusicFest.HUD_MusicFest (Size=0x4C8, Align=0x8, Flags=0x009002AC, StaticClass=0x12907774)
class AHUD_MusicFest : public ADFMHUD {
public:

    void HandleHUDShowCompletedAtStartInGame(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131B73FC
};

// Class /Script/MusicFest.IneractorExecutor_Egg_MusicFest (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0ACB0)
class UIneractorExecutor_Egg_MusicFest : public UInteractorBaseExecutor {
public:
};

// Class /Script/MusicFest.InteractorExecutor_EggExit_MusicFest (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0AE10)
class UInteractorExecutor_EggExit_MusicFest : public UInteractorBaseExecutor {
public:
};

// Class /Script/MusicFest.InteractorExecutor_SKU_MusicFest (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0AEC0)
class UInteractorExecutor_SKU_MusicFest : public UInteractorBaseExecutor {
public:
};

// Class /Script/MusicFest.InteractorOptEggExitExecuteComponent (Size=0x178, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C76044)
class UInteractorOptEggExitExecuteComponent : public UInteractorOptInstantExecuteComponent {
public:
};

// Class /Script/MusicFest.Interactor_SKU_MusicFest (Size=0x11A0, Align=0x10, Flags=0x009000A4, StaticClass=0x136CAE48)
class AInteractor_SKU_MusicFest : public AInteractorBaseProxy {
public:
    bool bLocallyInteracted; // 0x1190(0x0001)
    uint8_t Pad_00[0xF]; // 0x1191(0x000F)
};

// Class /Script/MusicFest.Interactor_ArenaSKU_MusicFest (Size=0x11F0, Align=0x10, Flags=0x009000A4, StaticClass=0x1293A7B0)
class AInteractor_ArenaSKU_MusicFest : public AInteractor_SKU_MusicFest {
public:
    uint8_t Pad_00[0x20]; // 0x11A0(0x0020)
    TSoftObjectPtr<UGPAudioEventAsset> ArenaVO; // 0x11C0(0x0028)
    USkeletalMeshComponent* AnimTargetMeshComp; // 0x11E8(0x0008)
};

// Class /Script/MusicFest.Interactor_EggExit_MusicFest (Size=0x1190, Align=0x10, Flags=0x009000A4, StaticClass=0x12C75F90)
class AInteractor_EggExit_MusicFest : public AInteractorBaseProxy {
public:
};

// Class /Script/MusicFest.Interactor_Egg_MusicFest (Size=0x1240, Align=0x10, Flags=0x008000A4, StaticClass=0x1290784C)
class AInteractor_Egg_MusicFest : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x8]; // 0x1190(0x0008)
    FMulticastInlineDelegate OnAllSequenceFinishedDelegate; // 0x1198(0x0010)
    TArray<FBirdNestSequenceItem> SequenceArray; // 0x11A8(0x0010)
    bool bLoopWholeArray; // 0x11B8(0x0001)
    uint8_t Pad_01[0x3]; // 0x11B9(0x0003)
    FName BirdNestBindingTag; // 0x11BC(0x0008)
    FName FinishCutSceneActorTag; // 0x11C4(0x0008)
    uint8_t Pad_02[0x4]; // 0x11CC(0x0004)
    FSoftObjectPath FinishSequencePath; // 0x11D0(0x0018)
    FName FinishTeleportPointName; // 0x11E8(0x0008)
    FName FinishCheckTag; // 0x11F0(0x0008)
    FName FinishForbiddenTag; // 0x11F8(0x0008)
    float FinishTeleportDelay; // 0x1200(0x0004)
    uint8_t Pad_03[0x4]; // 0x1204(0x0004)
    ALevelSequenceActor* CurrentSequenceActor; // 0x1208(0x0008)
    TArray<ALevelSequenceActor*> FinishedSequenceActors; // 0x1210(0x0010)
    int32_t CurrentSequenceIndex; // 0x1220(0x0004)
    bool bIsPlaying; // 0x1224(0x0001)
    bool bHasEverPlayed; // 0x1225(0x0001)
    bool bHasFinished; // 0x1226(0x0001)
    uint8_t Pad_04[0x19]; // 0x1227(0x0019)

    void OnCurrentSequenceFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B75BC
};

// Class /Script/MusicFest.Interactor_SOLSKU_MusicFest (Size=0x11A0, Align=0x10, Flags=0x009000A4, StaticClass=0x1293A86C)
class AInteractor_SOLSKU_MusicFest : public AInteractor_SKU_MusicFest {
public:
};

// Class /Script/MusicFest.Interactor_StarManager_MusicFest (Size=0x188, Align=0x8, Flags=0x00B000A4, StaticClass=0x129C1BEC)
class UInteractor_StarManager_MusicFest : public UActorComponent {
public:
    UDataTable* StarInteractionDataTable; // 0x00F8(0x0008)
    int32_t MaxStarExitCount; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    TMap<AInteractor_Star_MusicFest*, FStarInteractionRecord> StarInteractionRecords; // 0x0108(0x0050)
    uint8_t Pad_01[0x30]; // 0x0158(0x0030)

    void MulticastCloseStar(AInteractor_Star_MusicFest* Star); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x131B77BC
    void MulticastStartInteract(AInteractor_Star_MusicFest* Star, APlayerState_MusicFest* PlayerState, int32_t StarContentID); // Flags=0x00024CC0, ParamsSize=0x18, Z_Construct=0x131B77FC
    void TryMulticastStartInteract(AInteractor_Star_MusicFest* Star, APlayerState_MusicFest* PlayerState); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B783C
};

// Class /Script/MusicFest.Interactor_Star_MusicFest (Size=0x11D0, Align=0x10, Flags=0x009000A4, StaticClass=0x12907924)
class AInteractor_Star_MusicFest : public AInteractorBaseProxy {
public:
    USceneComponent* SceneRoot; // 0x1190(0x0008)
    USceneComponent* StarDisplayPoint; // 0x1198(0x0008)
    TSubclassOf<AStarDisplay_MusicFest> DisplayActorClass; // 0x11A0(0x0008)
    float DisplayLockTime; // 0x11A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x11AC(0x0004)
    AStarDisplay_MusicFest* SpawnedDisplayActor; // 0x11B0(0x0008)
    uint8_t Pad_01[0x18]; // 0x11B8(0x0018)

    void BP_ClientStarInteracted(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131B76BC
    void DisplayStar(APlayerState_MusicFest* PS, int32_t StartContentID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B76FC
    int32_t GetStarContentID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131B773C
};

// Class /Script/MusicFest.MultiMusicFestArea (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x129079FC)
class AMultiMusicFestArea : public AActor {
public:
    USphereComponent* AreaSphere; // 0x0370(0x0008)
    float SphereRadius; // 0x0378(0x0004)
    uint8_t Pad_00[0x4]; // 0x037C(0x0004)
    TSet<TWeakObjectPtr<AGPCharacter>> PlayersInArea; // 0x0380(0x0050)

    void OnAreaBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131B793C
    void OnAreaEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131B797C
};

// Class /Script/MusicFest.MusicFestFunctionLibrary (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x128ABF80)
class UMusicFestFunctionLibrary : public UBlueprintFunctionLibrary {
public:
    int32_t UHTRegenPad_DoNotUse; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)

    void ApplyOrbitCameraTuneByTagLocal(UObject* WorldContextObject, FName InConfigTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B79BC
    void ChangeTODLocal(UObject* WorldContextObject, int64_t WeatherId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B79FC
    void DisableFireworkAbility(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7A3C
    void EndFireworkTransform(AGPCharacterBase* OwnerCharacter); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7A7C
    void EndStarTransform(AGPCharacterBase* OwnerCharacter); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7ABC
    void EnterFireworkTransform(AGPCharacterBase* OwnerCharacter); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7AFC
    void EnterStarTransform(AGPCharacterBase* OwnerCharacter); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7B3C
    UObject* FindBindObjectByTag(ULevelSequencePlayer* LevelSequencePlayer, FName Tag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131B7B7C
    void ForbiddenLocalPlayerAction(UObject* WorldContextObject, bool Enable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7BBC
    void ForceGarbageCollection(UObject* WorldContextObject, bool bFullPurge); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7BFC
    void HiddenCharacter(ACharacter_MusicFest* Character, bool InHidden); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7C3C
    void HideCrosshairHudLocal(UObject* WorldContextObject, bool bHide); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7C7C
    bool IsNormalFormFootstepFXEnabled(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x131B7CBC
    void KnockdownAllPlayers(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7CFC
    void LocalHiddenTeammateMarker(UObject* WorldContextObject, bool Hidden); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7D3C
    void LockPlayerCameraRotationLocal(UObject* WorldContextObject, FRotator TargetRotation, float LerpDuration, float HoldDuration, float MaxFreeLookRange, float MouseSensitivityPercent); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x131B7D7C
    void PreCalculatePlayerTeleportLocation(UObject* WorldContextObject, const FName& TeleportPointName); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x131B7DBC
    void RequestGiveWeaponForMusicFest(UObject* WorldContextObject, int64_t WeaponPresetId, int32_t AmmoCount, int32_t EquipPosition, int32_t SwitchType, int64_t AmmoItemId); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131B7DFC
    void RequestRemoveWeaponForMusicFest(UObject* WorldContextObject, int32_t EquipPosition); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7E3C
    void SetAllPlayersGravityScale(UObject* WorldContextObject, float InScale); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7E7C
    void SetDisableAllSwimFXAndOxygen(UObject* WorldContextObject, bool bDisable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7EBC
    void SetLocalPlayerHiddenLocal(UObject* WorldContextObject, bool bHidden); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7EFC
    void SetNormalFormFootstepFXEnabled(bool bEnabled); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x131B7F3C
    void StarSpawnSku(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131B7F7C
    void SwitchToWeapon(ADFMCharacter* DFMCharacter, int32_t EquipPosition); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131B7FBC
    void TeleportAllPlayer(UObject* WorldContextObject, const FName& TeleportPointName, const FName& InCheckTag); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x131B7FFC
    void TeleportPlayer(UObject* WorldContextObject, const FName& TeleportPointName, APlayerState_MusicFest* PlayerState); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x131B803C
    void UnlockFireworkAbility(UObject* WorldContextObject, FText TipText); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131B807C
};

// Class /Script/MusicFest.MusicFestPlayerSettlementComponent (Size=0x760, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C760F8)
class UMusicFestPlayerSettlementComponent : public UBasePlayerSettlementComponent {
public:
    APlayerController* PlayerController; // 0x0628(0x0008)
    AGameMode_RuleBase* GameMode; // 0x0630(0x0008)
    ADFMGameState* GameState; // 0x0638(0x0008)
    uint8_t Pad_00[0x120]; // 0x0640(0x0120)
};

// Class /Script/MusicFest.PlayerState_MusicFest (Size=0x1EA0, Align=0x10, Flags=0x009002A4, StaticClass=0x12907AD4)
class APlayerState_MusicFest : public ADFMPlayerState {
public:
    uint8_t Pad_00[0x4]; // 0x1D90(0x0004)
    bool bHasEnteredCenterStage; // 0x1D94(0x0001)
    bool bFireworkAbilityUnlocked; // 0x1D95(0x0001)
    EMusicFestLastGameType LastGameType; // 0x1D96(0x0001)
    uint8_t Pad_01[0x1]; // 0x1D97(0x0001)
    ULevelSequence* LevelSequence; // 0x1D98(0x0008)
    FSoftObjectPath SequencePath; // 0x1DA0(0x0018)
    uint8_t Pad_02[0x60]; // 0x1DB8(0x0060)
    TArray<FName> TimelineEventForbiddenTags; // 0x1E18(0x0010)
    ALevelSequenceActor* CutSceneActor; // 0x1E28(0x0008)
    uint8_t Pad_03[0x8]; // 0x1E30(0x0008)
    FVector PendingTeleportLocation; // 0x1E38(0x000C)
    FRotator PendingTeleportRotation; // 0x1E44(0x000C)
    FName CacheDynamicSequenceRootTag; // 0x1E50(0x0008)
    uint8_t Pad_04[0x8]; // 0x1E58(0x0008)
    FTransform CacheSceneRootTransform; // 0x1E60(0x0030)
    bool IsLocalNeedHiddenFriendMark; // 0x1E90(0x0001)
    bool HasPickedUpSKU; // 0x1E91(0x0001)
    uint8_t Pad_05[0xE]; // 0x1E92(0x000E)

    void AddTimelineEventForbiddenTag(const FName& InTag); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x131B80FC
    void ClientPlayCutScene(const FName& InDynamicSequenceRootTag, const FSoftObjectPath& InSequencePath, const FTransform& DynamicRootTransform); // Flags=0x01820CC0, ParamsSize=0x50, Z_Construct=0x131B813C
    void ClientShowFireworkUnlockTip(const FText& TipText); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131B817C
    EMusicFestLastGameType GetLastGameType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131B81BC
    void OnBaseLevelSequenceFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B81FC
    void OnRep_CheckTag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B823C
    void OnRep_HasEnteredCenterStage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B827C
    void OnRep_LastGameType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B82BC
    void PlayBaseLevelSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B82FC
    void PlayCutScene(const FName& InDynamicSequenceRootTag, const FSoftObjectPath& InSequencePath, const FTransform& DynamicRootTransform); // Flags=0x00C20401, ParamsSize=0x50, Z_Construct=0x131B833C
    void ReportDeviceInfo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131B837C
    void ServerAdvanceJumpToNextScene(const FName& InDynamicSequenceRootTag, const FSoftObjectPath& InSequencePath, const FName& InTeleportPointName, const FName& InCheckTag, const FName& InForbiddenTag, float DelayTeleportTime); // Flags=0x00A20CC0, ParamsSize=0x40, Z_Construct=0x131B83BC
    void ServerCompleteMusicFestAchievement(int64_t GoalID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131B83FC
    void ServerGiveWeaponForMusicFest(int64_t WeaponPresetId, int32_t AmmoCount, int32_t EquipPosition, int32_t SwitchType, int64_t AmmoItemId); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131B843C
    void ServerRemoveWeaponForMusicFest(int32_t EquipPosition); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131B847C
    void ServerReportClientDeviceLevel(int32_t DeviceLevel); // Flags=0x04220CC0, ParamsSize=0x4, Z_Construct=0x131B84BC
    void ServerStarInteract(AInteractor_Star_MusicFest* InInteractor, APlayerState_MusicFest* Player); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131B84FC
    void TryPlayBaseLevelSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B853C
};

// Class /Script/MusicFest.SKUSpawner_MusicFest (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x12907BAC)
class ASKUSpawner_MusicFest : public AActor {
public:
    TSubclassOf<AInteractor_SOLSKU_MusicFest> SOLSKUClass; // 0x0370(0x0008)
    TSubclassOf<AInteractor_ArenaSKU_MusicFest> ArenaSKUClass; // 0x0378(0x0008)
    int32_t DelaySpawnSKUSeconds; // 0x0380(0x0004)
    bool bAlreadySpawned; // 0x0384(0x0001)
    uint8_t Pad_00[0x3]; // 0x0385(0x0003)
    TWeakObjectPtr<AInteractor_SKU_MusicFest> SpawnedSKU; // 0x0388(0x0008)
    bool bBoundToGameStateDelegate; // 0x0390(0x0001)
    uint8_t Pad_01[0xF]; // 0x0391(0x000F)

    void HandleLocalLastGameTypeReady(EMusicFestLastGameType InType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B857C
    void SpawnSKU(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B85BC
};

// Class /Script/MusicFest.StarDisplay_MusicFest (Size=0x480, Align=0x8, Flags=0x009000A4, StaticClass=0x12907C84)
class AStarDisplay_MusicFest : public AActor {
public:
    int32_t StarContentID; // 0x0370(0x0004)
    uint8_t Pad_00[0x24]; // 0x0374(0x0024)
    UBinkMediaPlayer* MediaPlayer; // 0x0398(0x0008)
    UMaterialInterface* Material; // 0x03A0(0x0008)
    UStaticMeshComponent* VideoMeshComp; // 0x03A8(0x0008)
    bool CanPlayVideoInMobile; // 0x03B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x03B1(0x0007)
    UMaterialInstanceDynamic* MediaMID; // 0x03B8(0x0008)
    UBinkMediaPlayer* RuntimeMediaPlayer; // 0x03C0(0x0008)
    UBinkMediaTexture* RuntimeBinkTex; // 0x03C8(0x0008)
    uint8_t Pad_02[0x20]; // 0x03D0(0x0020)
    FStarInteractionData CachedConfig; // 0x03F0(0x0090)

    void BP_OnApplyStarDisplay(int32_t InStarContentID, const FStarInteractionData& InData); // Flags=0x08480800, ParamsSize=0x98, Z_Construct=0x131B85FC
    void OnRep_StarContentID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B863C
    void StartVideoPlaybackWithConfig(FString InVideoRowName, const FStarInteractionData& InData); // Flags=0x04480401, ParamsSize=0xA0, Z_Construct=0x131B867C
    void StopVideoPlayback(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x131B86BC
};

// Class /Script/MusicFest.TeleportPoint_MusicFest (Size=0x370, Align=0x8, Flags=0x008000A4, StaticClass=0x12C761AC)
class ATeleportPoint_MusicFest : public AActor {
public:
};

// Class /Script/MusicFest.TimelineEventBase (Size=0x40, Align=0x8, Flags=0x009010A0, StaticClass=0x1367DF9C)
class UTimelineEventBase : public UObject {
public:
    int32_t PreWarmTime; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    UTimelineEventManager* TimelineManager; // 0x0030(0x0008)
    uint8_t Pad_01[0x8]; // 0x0038(0x0008)

    void Execute(UTimelineEventManager* InTimelineManager); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x131B8AFC
    UTimelineEventManager* GetTimelineManager(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B8B3C
    bool HasAuthority(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B8B7C
    void Prewarm(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x131B8BBC
    ADFMGameMode* TryGetGameMode(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131B8BFC
};

// Class /Script/MusicFest.TimelienEvent_ChangeTOD (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0AF70)
class UTimelienEvent_ChangeTOD : public UTimelineEventBase {
public:
    int64_t TargetWeatherId; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelienEvent_MarkConditionTag (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B020)
class UTimelienEvent_MarkConditionTag : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelineEventManager (Size=0x1B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12907D5C)
class UTimelineEventManager : public UActorComponent {
public:
    TArray<FTimelineEventStage> TimelineEventStages; // 0x00F8(0x0010)
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    int32_t CurStageIntTimeForRep; // 0x0110(0x0004)
    int32_t CurStageIndex; // 0x0114(0x0004)
    uint8_t Pad_01[0x4]; // 0x0118(0x0004)
    float MatchRealStartWaitTimeout; // 0x011C(0x0004)
    bool bEnablePrewarm; // 0x0120(0x0001)
    uint8_t Pad_02[0x7]; // 0x0121(0x0007)
    FTimerHandle MatchRealStartWaitHandle; // 0x0128(0x0008)
    TArray<FTimelineEventConfig> PendingTimelineEvents; // 0x0130(0x0010)
    uint8_t Pad_03[0x68]; // 0x0140(0x0068)
    FTimerHandle DebugPrintTimerHandle; // 0x01A8(0x0008)

    void ClearLastStageAsset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B8CFC
    void Multicast_ExecuteEvent(int32_t StageIndex, int32_t EventIndex); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x131B8D3C
    void OnRep_CurStageIndex(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B8D7C
    void OnRep_CurStageIntTimeForRep(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B8DBC
    void OnRep_CurStageTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B8DFC
    void PrewarmNextStageAsset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B8E3C
    void RetryPlay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B8E7C
    void SetEnablePrewarm(bool bInEnablePrewarm); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131B8EBC
};

// Class /Script/MusicFest.TimelineEvent_EndFireworkTransform (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B0D0)
class UTimelineEvent_EndFireworkTransform : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelineEvent_EndStarTransform (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B180)
class UTimelineEvent_EndStarTransform : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelineEvent_EnterFireworkTransform (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B230)
class UTimelineEvent_EnterFireworkTransform : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelineEvent_EnterStarTransform (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B2E0)
class UTimelineEvent_EnterStarTransform : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelineEvent_ForceSync (Size=0x40, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B390)
class UTimelineEvent_ForceSync : public UTimelineEventBase {
public:
};

// Class /Script/MusicFest.TimelineEvent_MoveAct2RootToPlayer (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B440)
class UTimelineEvent_MoveAct2RootToPlayer : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x4]; // 0x0040(0x0004)
    bool bApplyPlayerRotation; // 0x0044(0x0001)
    uint8_t Pad_01[0x3]; // 0x0045(0x0003)
};

// Class /Script/MusicFest.TimelineEvent_PlaySequence (Size=0x100, Align=0x8, Flags=0x008010A0, StaticClass=0x128AC054)
class UTimelineEvent_PlaySequence : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
    FSoftObjectPath SequencePath; // 0x0048(0x0018)
    FSoftObjectPath MobileSequencePath; // 0x0060(0x0018)
    bool CanRunOnDS; // 0x0078(0x0001)
    bool ReceiveStopFromSync; // 0x0079(0x0001)
    uint8_t Pad_01[0x2]; // 0x007A(0x0002)
    FName CheckTag; // 0x007C(0x0008)
    FName ForbiddenTag; // 0x0084(0x0008)
    bool ForbiddenPlayeAction; // 0x008C(0x0001)
    uint8_t Pad_02[0x3]; // 0x008D(0x0003)
    AGPSequenceActor* CutSceneActor; // 0x0090(0x0008)
    ULevelSequence* LevelSequence; // 0x0098(0x0008)
    bool bEnableOrbitCamera; // 0x00A0(0x0001)
    uint8_t Pad_03[0x3]; // 0x00A1(0x0003)
    FName OrbitCenterActorTag; // 0x00A4(0x0008)
    float OrbitDistance; // 0x00AC(0x0004)
    FVector OrbitFocusOffset; // 0x00B0(0x000C)
    float OrbitFOV; // 0x00BC(0x0004)
    FName OrbitCameraTuneConfigTag; // 0x00C0(0x0008)
    bool bUseCameraLag; // 0x00C8(0x0001)
    bool UseDynmicSequenceRoot; // 0x00C9(0x0001)
    uint8_t Pad_04[0x2]; // 0x00CA(0x0002)
    FName DynmicSequenceRootTag; // 0x00CC(0x0008)
    uint8_t Pad_05[0x4]; // 0x00D4(0x0004)
    UGPCameraModifier_OrbitTarget* OrbitModifier; // 0x00D8(0x0008)
    TWeakObjectPtr<ULevelSequencePlayer> BoundSequencePlayer; // 0x00E0(0x0008)
    TWeakObjectPtr<AGPCharacter> RestrictedCharacter; // 0x00E8(0x0008)
    uint8_t Pad_06[0x10]; // 0x00F0(0x0010)

    void OnLevelSequenceFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B897C
};

// Class /Script/MusicFest.TimelineEvent_PreCalcTeleportLocation (Size=0x48, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B4F0)
class UTimelineEvent_PreCalcTeleportLocation : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
};

// Class /Script/MusicFest.TimelineEvent_ShowAllPlayer (Size=0x40, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B5A0)
class UTimelineEvent_ShowAllPlayer : public UTimelineEventBase {
public:
};

// Class /Script/MusicFest.TimelineEvent_TeleportPlayer (Size=0x50, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B650)
class UTimelineEvent_TeleportPlayer : public UTimelineEventBase {
public:
    uint8_t Pad_00[0x4]; // 0x0040(0x0004)
    FName CheckTag; // 0x0044(0x0008)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
};

// Class /Script/MusicFest.TimelineEvent_ToggleFireworkAbility (Size=0x60, Align=0x8, Flags=0x008010A0, StaticClass=0x12C0B700)
class UTimelineEvent_ToggleFireworkAbility : public UTimelineEventBase {
public:
    FText UnlockTipText; // 0x0040(0x0018)
    FName CheckTag; // 0x0058(0x0008)
};

// Class /Script/MusicFest.TransformButterfly (Size=0x3D8, Align=0x8, Flags=0x008000A4, StaticClass=0x1293A928)
class ATransformButterfly : public AActor {
public:
    TArray<TSoftObjectPtr<ATrigger_Butterfly>> TriggerButterflies; // 0x0370(0x0010)
    TSoftObjectPtr<AActor> RootActor; // 0x0380(0x0028)
    bool bYawOnly; // 0x03A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03A9(0x0003)
    FRotator RotationOffset; // 0x03AC(0x000C)
    AActor* CachedRootActor; // 0x03B8(0x0008)
    TArray<ATrigger_Butterfly*> ButterflyQueue; // 0x03C0(0x0010)
    uint8_t Pad_01[0x8]; // 0x03D0(0x0008)
};

// Class /Script/MusicFest.TriggerLightVolume (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12907F0C)
class ATriggerLightVolume : public AActor {
public:
    UBoxComponent* TriggerBox; // 0x0370(0x0008)
    TArray<ASpotLight*> TargetSpotLights; // 0x0378(0x0010)
    bool bDefaultLightOn; // 0x0388(0x0001)
    uint8_t Pad_00[0x7]; // 0x0389(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> LightOnAudioEvent; // 0x0390(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LightOffAudioEvent; // 0x03B8(0x0028)
    EGPAudioBlueprintType AudioType; // 0x03E0(0x0001)
    uint8_t Pad_01[0x7]; // 0x03E1(0x0007)

    void OnVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131B8FFC
    void OnVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131B903C
};

// Class /Script/MusicFest.Trigger_Butterfly (Size=0x400, Align=0x8, Flags=0x008000A4, StaticClass=0x12907E34)
class ATrigger_Butterfly : public AActor {
public:
    USceneComponent* SceneRoot; // 0x0370(0x0008)
    USphereComponent* TriggerSphere; // 0x0378(0x0008)
    FSoftObjectPath SequencePath; // 0x0380(0x0018)
    FSoftObjectPath LoopSequencePath; // 0x0398(0x0018)
    bool bSecondSequenceLoop; // 0x03B0(0x0001)
    bool bTriggerOnce; // 0x03B1(0x0001)
    bool bTriggered; // 0x03B2(0x0001)
    uint8_t Pad_00[0x5]; // 0x03B3(0x0005)
    ULevelSequence* CachedLevelSequence; // 0x03B8(0x0008)
    ULevelSequence* CachedLoopLevelSequence; // 0x03C0(0x0008)
    ALevelSequenceActor* SpawnedSequenceActor; // 0x03C8(0x0008)
    ULevelSequencePlayer* SpawnedSequencePlayer; // 0x03D0(0x0008)
    ALevelSequenceActor* SpawnedLoopSequenceActor; // 0x03D8(0x0008)
    ULevelSequencePlayer* SpawnedLoopSequencePlayer; // 0x03E0(0x0008)
    uint8_t Pad_01[0x8]; // 0x03E8(0x0008)
    ATransformButterfly* ButterflyManager; // 0x03F0(0x0008)
    uint8_t Pad_02[0x8]; // 0x03F8(0x0008)

    void OnFirstSequenceFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B8F3C
    void OnLoopSequenceFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B8F7C
    void OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131B8FBC
};

} // namespace SDK
