#pragma once
// Package: /Script/DFMQuest
#include "BasicTypes.hpp"
#include "DFMQuest_structs.hpp"

namespace SDK {

class AAIController;
class AAIGroupSpawnerBase;
class AActor;
class AAirDropGeneratorGroup;
class ABraveGame;
class ACharacter;
class AController;
class ADFMCharacter;
class ADFMPlayerCharacter;
class ADFMPlayerController;
class ADFMSubtitleSubSystem;
class ADFMVehicleBase;
class AGPCharacter;
class AGPCharacterBase;
class AGPQuest;
class AGPQuestActionContext;
class AGPQuestAudioSubsystem;
class AGPQuestClientProxy;
class AGPQuestCountdownBase;
class AGPQuestHUDSubsystem;
class AGPQuestMarkerBase;
class AGPQuestStage;
class AGPQuestVolume;
class AGPSequenceActor;
class AGPSequenceBaseActor;
class AGPSequenceMultiStageActor;
class AInteractorBase;
class AInteractor_EggEntranceDoor;
class AInteractor_ExitTrigger;
class AInteractor_Submission;
class AInventoryPickup;
class AInventoryPickup_DeadBody;
class AInventoryPickup_DeadBodyQuest;
class AInventoryPickup_EggGoldenNest;
class ALevelSubsystem;
class AMoveableSceneActor;
class APawn;
class APlayerController;
class APlayerExitBase;
class APlayerState;
class ASpawnJailBreakBody;
class ATriggerBox;
class ATriggerSphere;
class AVehicleSpawner;
class UAIGroupPatrolJob_BossEncounter;
class UActorComponent;
class UAnimSequenceBase;
class UBaseUIView;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UButton;
class UCameraModifier;
class UDFMPlayerNavGuideConfig;
class UDFMVehicleHealthComponent;
class UDamageType;
class UDataTable;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UGPBaseHudController;
class UGPBaseHudView;
class UGPCharacterMovementLimitDataAsset;
class UGPQuestActionAsyncReturnActionBase;
class UGPQuestActionLib_Basic;
class UGPQuestSystem;
class UHorizontalBox;
class UImage;
class UInteractorManningComponent;
class UObject;
class UPrimitiveComponent;
class UProgressBar;
class URichTextBlock;
class USOLPlayerQuestComponent;
class USaveGame;
class USceneComponent;
class UShapeComponent;
class USplineComponent;
class UTextBlock;
class UVerticalBox;
class UWorld;
class UWorldSubsystem;
struct FColor;
struct FContractBossData;
struct FDFMMapSignInfo;
struct FDamageResultInfo;
struct FGPAudioFuturePlayingID;
struct FGPQuestObjectiveHUDInfo;
struct FGPQuestObjectiveNoticeInfo;
struct FGPQuestText;
struct FGameplayTag;
struct FGamingAreaPlayerInfo;
struct FGamingAreaQuestSetting;
struct FHitResult;
struct FItemMoveCmd;
struct FLinearColor;
struct FMapQuestRangeData;
struct FMissionStateAction;
struct FNoticeInfos;
struct FOnGPAttributeChangeData;
struct FQMarkerSpawnParams;
struct FQuestAudioConfig;
struct FQuestFullID;
struct FQuestFxConfig;
struct FRotator;
struct FSOLQAObjectiveData;
struct FSOLQuestVehiclePhysicsRepEntry;
struct FSimpleActionArgument;
struct FSimpleActionArguments;
struct FSimpleActionExtArgument;
struct FSimpleObjectiveItemInfo;
struct FSimpleQuestArgument;
struct FSoloQuestData;
struct FSoloQuestMarkerInfo;
struct FSpawnAIListRes;
struct FSubtitleSequenceInfo;
struct FTeamInfo;
struct FTimerHandle;
struct FTransform;
struct FTutorialExitIconRep;
struct FVector;
struct FVector2D;
enum class EAIGroupPatrolJobBossEncounterState : uint8_t;
enum class EAIMsgType : uint8_t;
enum class EBuffDisableTag : uint8_t;
enum class ECampType : uint8_t;
enum class ECharacterPart : uint8_t;
enum class ECharingSlot : uint8_t;
enum class ECountDownHUDClassType : uint8_t;
enum class EDFMDeliveryZone_ConsumeMode : uint8_t;
enum class EEndInteractionType : uint8_t;
enum class EEndPlayReason : uint8_t;
enum class EExplosionType : uint8_t;
enum class EForbidMoveReason : uint8_t;
enum class EGPCharacterFightStateType : uint8_t;
enum class EGPQuestActionCompareOperator : uint8_t;
enum class EGPQuestActionMarkerType : uint8_t;
enum class EGPQuestActionScope : uint8_t;
enum class EGPQuestActionTriggerType : uint8_t;
enum class EGPQuestEndReason : uint8_t;
enum class EGPQuestObjectiveHUDType : uint8_t;
enum class EGPQuestOptionalObjectiveOperationType : uint8_t;
enum class EGPQuestStageState : uint8_t;
enum class EGPSequenceCustomEvent : uint8_t;
enum class EGPSequenceStage : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EInputActionType : uint8_t;
enum class EInteractorType : uint8_t;
enum class EItemMainType : uint8_t;
enum class ELootingStatus : uint8_t;
enum class EMatchOverReason : uint8_t;
enum class EOverrideMovementType : uint8_t;
enum class EPlayerPosition : uint8_t;
enum class EPlayersChaseTargetMode : uint8_t;
enum class EQADamageType : uint8_t;
enum class EQAForceDeathType : uint8_t;
enum class EQAInputActionType : uint8_t;
enum class EQAKillAIType : uint8_t;
enum class EQA_AITeamSizeListenerOption : uint8_t;
enum class EQA_CountdownAsyncReturnBranch : uint8_t;
enum class EQA_CountdownType : uint8_t;
enum class EQA_GPSequenceOption : uint8_t;
enum class EQA_InteractorControllerOption : uint8_t;
enum class EQA_PlayerSafePathListenerOption : uint8_t;
enum class EQA_SimplePathFollowerOption : uint8_t;
enum class EQA_TimerMode : uint8_t;
enum class EQA_TriggerListenerOption : uint8_t;
enum class EQA_VehiclePathFollowerOption : uint8_t;
enum class EQuestType : uint8_t;
enum class ERVLeaveBehaviour : uint8_t;
enum class ESOLUIIconType : uint8_t;
enum class ESkillUISlot : uint8_t;
enum class ESubtitleSequenceType : uint8_t;
enum class ESubtitleType : uint8_t;
enum class ETriggerTitleFlag : uint8_t;
enum class EWeaponItemType : uint8_t;
enum class GameHUDSate : uint8_t;
enum class VisibleGameHUDStateOperators : uint8_t;

// Class /Script/DFMQuest.BossEncounterQuest (Size=0x4E8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD724)
class ABossEncounterQuest : public AGPQuest {
public:

    void PlayVoToTeam(FName SubtitleSeqId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131016BC
};

// Class /Script/DFMQuest.BraveGameQuest (Size=0x4F8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6F4B0)
class ABraveGameQuest : public AGPQuest {
public:
    uint8_t Pad_00[0x8]; // 0x04E8(0x0008)
    ABraveGameQuestClientProxy* BraveGameProxy; // 0x04F0(0x0008)
};

// Class /Script/DFMQuest.DFMQuestClientProxy (Size=0x560, Align=0x8, Flags=0x009000A4, StaticClass=0x164CEE20)
class ADFMQuestClientProxy : public AGPQuestClientProxy {
public:
    uint8_t Pad_00[0x30]; // 0x0460(0x0030)
    TArray<FName> OnlyShowActorTags; // 0x0490(0x0010)
    TArray<FName> OnlyHideActorTags; // 0x04A0(0x0010)
    FString CurrentBannerText; // 0x04B0(0x0010)
    FString CurrentBannerText_OS; // 0x04C0(0x0010)
    int32_t CurrentTodId; // 0x04D0(0x0004)
    uint8_t Pad_01[0x4]; // 0x04D4(0x0004)
    AActor* CurrentBossActor; // 0x04D8(0x0008)
    FText CurrentStripText; // 0x04E0(0x0018)
    float StripHeightOffset; // 0x04F8(0x0004)
    FName QuestBGMEventName; // 0x04FC(0x0008)
    uint8_t Pad_02[0x4C]; // 0x0504(0x004C)
    FName QuestCutSceneHUDName; // 0x0550(0x0008)
    uint8_t Pad_03[0x8]; // 0x0558(0x0008)

    void ClientAddOrRemoveScreenEffect(FName EffectName, bool bAdd); // Flags=0x00024CC0, ParamsSize=0xC, Z_Construct=0x131057BC
    void ClientApplyCameraModifier(AGPCharacter* Character, TSubclassOf<UCameraModifier> ModifierClass, bool bAdd, bool bImmediately); // Flags=0x04024CC0, ParamsSize=0x18, Z_Construct=0x131057FC
    void ClientChangeTodId(int32_t WeatherId); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310583C
    void ClientCloseGuideClickUI(int32_t GuideClickId); // Flags=0x04024CC0, ParamsSize=0x4, Z_Construct=0x1310587C
    void ClientCloseGuideDialogUI(); // Flags=0x04024CC0, ParamsSize=0x0, Z_Construct=0x131058BC
    void ClientCreateExitIcon(uint64_t PlayerUin, FName Tag, bool bShow); // Flags=0x01024CC0, ParamsSize=0x18, Z_Construct=0x131058FC
    void ClientCutScenePreload(FName CSTag); // Flags=0x01024CC0, ParamsSize=0x8, Z_Construct=0x1310593C
    void ClientDisplayGuideClickUI(int32_t GuideClickId, bool bForceClick); // Flags=0x04024CC0, ParamsSize=0x8, Z_Construct=0x1310597C
    void ClientEnableMoveAndFire(bool bCanMoveAndFire); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131059BC
    void ClientFreezeStreamingLayers(const TArray<FString>& InLayerWildcard, bool bFreeze); // Flags=0x01024CC0, ParamsSize=0x18, Z_Construct=0x131059FC
    void ClientHUDViewsShowed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13105AFC
    void ClientHUDViewsShowedWithDelegate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13105B3C
    void ClientHideAllPlayerCharacter(bool bHide); // Flags=0x01024CC0, ParamsSize=0x1, Z_Construct=0x13105A3C
    void ClientHudViewLoaded(FName ViewName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13105A7C
    void ClientHudViewLoadedWithDelegate(FName ViewName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13105ABC
    void ClientListenHudLoad(bool bStart, const TArray<FName>& ViewNames); // Flags=0x00024CC0, ParamsSize=0x18, Z_Construct=0x13105B7C
    void ClientListenInteractorButton(bool bStart, FName ActorTag); // Flags=0x04024CC0, ParamsSize=0xC, Z_Construct=0x13105BBC
    void ClientMarkExit(uint64_t PlayerUin, FName Tag); // Flags=0x01024CC0, ParamsSize=0x10, Z_Construct=0x13105BFC
    void ClientPlayBannerOSAnimation(); // Flags=0x04024CC0, ParamsSize=0x0, Z_Construct=0x164E98D0
    void ClientPlayFxEffect(FName EffectName, AGPCharacter* FxInstigator, FVector Location); // Flags=0x00824CC0, ParamsSize=0x20, Z_Construct=0x13105C3C
    void ClientPlayGuideDialogUI(int32_t DialogId); // Flags=0x04024CC0, ParamsSize=0x4, Z_Construct=0x13105C7C
    void ClientPlayGuideNounExplainUI(int32_t GuidePopWindowId, float AutoCloseTime); // Flags=0x04024CC0, ParamsSize=0x8, Z_Construct=0x13105CBC
    void ClientPlayHudPanelAnimation(FName HudPanelName, FName AnimationName, bool bReverse, float PlaybackSpeed, int32_t LoopCount); // Flags=0x04024CC0, ParamsSize=0x1C, Z_Construct=0x164E9920
    void ClientPlayMusic(FName MusicEventName); // Flags=0x04024CC0, ParamsSize=0x8, Z_Construct=0x13105CFC
    void ClientPlaySequence(FName CSTag); // Flags=0x01024CC0, ParamsSize=0x8, Z_Construct=0x13105D3C
    void ClientPlayUiAudio(FName AudioEventName); // Flags=0x04024CC0, ParamsSize=0x8, Z_Construct=0x13105D7C
    void ClientPreloadMedia(FName MediaName); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x13105DBC
    void ClientPrepareToPlayQuestCutScene(FName CSTag); // Flags=0x01024CC0, ParamsSize=0x8, Z_Construct=0x13105DFC
    void ClientQuitGame(EMatchOverReason Reason); // Flags=0x04024CC0, ParamsSize=0x1, Z_Construct=0x13105E3C
    void ClientReplayCurStage(); // Flags=0x01024CC0, ParamsSize=0x0, Z_Construct=0x13105E7C
    void ClientResetPlayerMeshRelativeLoc(); // Flags=0x01024CC0, ParamsSize=0x0, Z_Construct=0x13105EBC
    void ClientResetSequence(FName CSTag); // Flags=0x01024CC0, ParamsSize=0x8, Z_Construct=0x13105EFC
    void ClientSendCommonEventLog(int32_t EventId); // Flags=0x04024CC0, ParamsSize=0x4, Z_Construct=0x13105F3C
    void ClientSequencePreSpawn(FName CSTag); // Flags=0x01024CC0, ParamsSize=0x8, Z_Construct=0x13105F7C
    void ClientSetRotateLimit(AGPCharacter* Player, bool bEnableLimite, FVector2D YawLimit, FVector2D PitchLimit); // Flags=0x00824CC0, ParamsSize=0x20, Z_Construct=0x13105FBC
    void ClientShowCommonTips(const FText& TipsText, float ShowTime, int64_t SpecifyPlayerUin); // Flags=0x04024CC0, ParamsSize=0x28, Z_Construct=0x13105FFC
    void ClientShowExitIcon(uint64_t PlayerUin, FName Tag, bool bShow); // Flags=0x01024CC0, ParamsSize=0x18, Z_Construct=0x1310603C
    void ClientShowHeadMarker(AActor* Actor, bool bShow); // Flags=0x04024CC0, ParamsSize=0x10, Z_Construct=0x1310607C
    void ClientStartMedia(FName MediaName, float ClientTimeOut); // Flags=0x00024CC0, ParamsSize=0xC, Z_Construct=0x131060BC
    void ClientStopMedia(FName MediaName); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x131060FC
    void ClientStreammingFocusLocation(FVector AbsoluteLoc, bool bFocus); // Flags=0x01824CC0, ParamsSize=0x10, Z_Construct=0x1310613C
    void DisplayBossStrip(bool bDisplay, AActor* BossActor, const FText& StripText, float HeightOffset); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1310617C
    void HideAllPlayerCharacter(bool bHide); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131061BC
    void OnCgScreenViewDisplayed(FString FunctionName, UBaseUIView* View); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131061FC
    void OnEndMediaInternal(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310623C
    void OnRep_BannerText(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x1310627C
    void OnRep_BannerText_OS(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x164E99AC
    void OnRep_BossActor(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x131062BC
    void OnRep_OnlyHideActorTags(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131062FC
    void OnRep_OnlyShowActorTags(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310633C
    void OnRep_QuestBGMEventName(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x1310637C
    void OnRep_TodId(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x131063BC
    void OnSequenceBeginPlay(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131063FC
    void OnSequenceEndPlay(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310643C
    void PlayerForbidMoveAndRotate(EForbidMoveReason Reason, bool bEnable, bool bForAllPlayers, AGPCharacter* Player); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x1310647C
    void ServerSkipQuestCutScene(FName CSTag); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131064BC
    void ServerStartMedia(FName MediaName, float TotalTime, float DelayOutTime); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131064FC
    void ServerStopMedia(FName MediaName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310653C
    void SetPlayerCanInteract(bool bCanInteract, bool bCanUseItem, bool bCanDrive, bool bForAllPlayers, AGPCharacter* Player); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x1310657C
    void SetPlayerCanMove(bool bCanMove, bool bForAllPlayers, AGPCharacter* Player); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x131065BC
    void SetPlayerCanSwitchWeapon(bool bCanSwitch, bool bForAllPlayers, AGPCharacter* Player); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x131065FC
    void UpdateBannerText(const FText& BannerText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1310663C
    void UpdateBannerText_OS(const FText& BannerText); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x164E9A68
    void UpdateOnlyHideActorTags(TArray<FName>& ActorTags); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1310667C
    void UpdateOnlyShowActorTags(TArray<FName>& ActorTags); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131066BC
};

// Class /Script/DFMQuest.BraveGameQuestClientProxy (Size=0x568, Align=0x8, Flags=0x009000A4, StaticClass=0x12939320)
// Interfaces: UEReplicationGraphInterface(+0x560)
class ABraveGameQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x8]; // 0x0560(0x0008)
};

// Class /Script/DFMQuest.ClientPerformanceTrigger (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD7FC)
class AClientPerformanceTrigger : public AActor {
public:
    bool bCanOnlyTriggerOnce; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    FName ScreenEffectName; // 0x0374(0x0008)
    bool bNeedToDisableSkills; // 0x037C(0x0001)
    bool bWithTimeDilation; // 0x037D(0x0001)
    uint8_t Pad_01[0x2]; // 0x037E(0x0002)
    float TimeDilationRate; // 0x0380(0x0004)
    float TimeDilationDuration; // 0x0384(0x0004)
    uint8_t Pad_02[0x1]; // 0x0388(0x0001)
    bool bPlayAudio; // 0x0389(0x0001)
    uint8_t Pad_03[0x6]; // 0x038A(0x0006)
    UGPAudioEventAsset* InAudioAsset; // 0x0390(0x0008)
    UGPAudioEventAsset* OutAudioAsset; // 0x0398(0x0008)
    bool bAudio3D; // 0x03A0(0x0001)
    uint8_t Pad_04[0xF]; // 0x03A1(0x000F)
    float CheckDuration; // 0x03B0(0x0004)
    uint8_t Pad_05[0x14]; // 0x03B4(0x0014)
    USceneComponent* SceneComponent; // 0x03C8(0x0008)
    UBoxComponent* TriggerVolumn; // 0x03D0(0x0008)
    USceneComponent* Audio3DPosition; // 0x03D8(0x0008)

    void AddEffects(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310177C
    void CheckPlayerStillInTrigger(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131017BC
    void OnTriggerOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420400, ParamsSize=0xA8, Z_Construct=0x131017FC
    void OnTriggerOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x1310183C
    void RemoveEffects(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310187C
    void ResetTrigger(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131018BC
    void SetAudioEvent(bool bAddOrRemove); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131018FC
    void SetDisableSkills(bool bAddOrRemove); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310193C
    void SetScreenEffect(bool bAddOrRemove); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310197C
    void SetTimeDilation(bool bAddOrRemove); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131019BC
};

// Class /Script/DFMQuest.DFMDeliveryQuestZone (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD8D4)
class ADFMDeliveryQuestZone : public AActor {
public:
    USceneComponent* SceneRoot; // 0x0370(0x0008)
    UBoxComponent* DetectionBox; // 0x0378(0x0008)
    float IntervalFindPickup; // 0x0380(0x0004)
    float ValidDistance; // 0x0384(0x0004)
    EDFMDeliveryZone_ConsumeMode ConsumeMode; // 0x0388(0x0001)
    uint8_t Pad_00[0x3]; // 0x0389(0x0003)
    int32_t RequiredDeliveryCount; // 0x038C(0x0004)
    bool bEnabled; // 0x0390(0x0001)
    uint8_t Pad_01[0x7]; // 0x0391(0x0007)
    TArray<int64_t> ExpectedItemGids; // 0x0398(0x0010)
    TArray<int64_t> DeliveredItemGids; // 0x03A8(0x0010)
    FMulticastInlineDelegate OnItemDelivered; // 0x03B8(0x0010)
    uint8_t Pad_02[0x8]; // 0x03C8(0x0008)

    void BP_OnItemDelivered(int64_t DelivererUin, int64_t ItemGid); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x13101A7C
    void BP_OnItemFixed(int64_t DelivererUin, int64_t ItemGid, AInventoryPickup* FixedPickup); // Flags=0x08080800, ParamsSize=0x18, Z_Construct=0x13101ABC
    void BP_OnZoneDisabled(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x13101AFC
    void BP_OnZoneEnabled(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x13101B3C
    bool IsEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13101B7C
    void MulticastNotifyItemDelivered(int64_t DelivererUin, int64_t ItemGid); // Flags=0x00084C40, ParamsSize=0x10, Z_Construct=0x13101BBC
    void MulticastNotifyItemFixed(int64_t DelivererUin, int64_t ItemGid, AInventoryPickup* FixedPickup); // Flags=0x00084C40, ParamsSize=0x18, Z_Construct=0x13101BFC
    void OnRep_Enabled(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13101C3C
    void ServerActivate(const TArray<int64_t>& InExpectedItemGids); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13101C7C
    void ServerDeactivate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13101CBC
};

// Class /Script/DFMQuest.DFMMissionActionLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128985A4)
class UDFMMissionActionLib : public UBlueprintFunctionLibrary {
public:

    void QA_AddCarryBodyTag(AGPQuestActionContext* QAContext, FString name, FString tag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310D37C
    void QA_AddGameStateAction(AGPQuestActionContext* QAContext, FMissionStateAction action); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310D3BC
    void QA_DoCarraySomeBody(AGPQuestActionContext* QAContext, FName Name); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310D3FC
    void QA_EndAllListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310D43C
    void QA_GetGameStateAction(AGPQuestActionContext* QAContext, int32_t Actionid, int32_t& num); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x1310D47C
    void QA_GetMissionListener(AGPQuestActionContext* QAContext, FString name, UQASimpleQuestProxy*& Listeners); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x1310D4BC
    void QA_GetMissionListeners(AGPQuestActionContext* QAContext, TArray<UQASimpleQuestProxy*>& Listeners); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310D4FC
    AGPCharacter* QA_GetMissionPlayerCharacter(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310D53C
    void QA_GetMissionPlayerCharacters(AGPQuestActionContext* QAContext, TArray<AGPCharacter*>& outActors); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310D57C
    void QA_GetMissionSideListeners(AGPQuestActionContext* QAContext, TArray<UQASimpleQuestProxy*>& Listeners); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310D5BC
    void QA_GetMissionTeamCharacter(AGPQuestActionContext* QAContext, FString name, TArray<AGPCharacter*>& outActors); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x1310D5FC
    void QA_GetMissionTeamListeners(AGPQuestActionContext* QAContext, TArray<UQASimpleQuestProxy*>& Listeners); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310D63C
    void QA_IsSomeOneCarraySomeBody(AGPQuestActionContext* QAContext, ACharacter* character, FName Name, bool& carry); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x1310D67C
    void QA_PlayAbility(AGPQuestActionContext* QAContext, int32_t skillid); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310D6BC
    void QA_PlayPlayerDialog(AGPQuestActionContext* QAContext, ACharacter* character, int32_t groupid); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D6FC
    void QA_RemoveItem(AGPQuestActionContext* QAContext, int64_t ItemID, int32_t num); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D73C
    void QA_SetGameStateAction(AGPQuestActionContext* QAContext, FMissionStateAction action, int32_t value); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310D77C
    void QA_SetMissionTotalTime(AGPQuestActionContext* QAContext, float time); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310D7BC
    void QA_SomeOneCarraySomeBody(AGPQuestActionContext* QAContext, ACharacter* character, FName Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D7FC
};

// Class /Script/DFMQuest.DFMQuestAIManager (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12761020)
class ADFMQuestAIManager : public ALevelSubsystem {
public:
    TMap<FName, UDFMQuestAITeamChecker*> TeamCheckers; // 0x0370(0x0050)

    UDFMQuestAITeamChecker* GetQuestAITeamChecker(UObject* WorldContextObject, FName TeamName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131056BC
    ADFMQuestAIManager* QuestAIManager(UObject* WorldContextObject); // Flags=0x14082401, ParamsSize=0x10, Z_Construct=0x131056FC
};

// Class /Script/DFMQuest.DFMQuestAISettings (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12B9C330)
class UDFMQuestAISettings : public UObject {
public:
    FName BBKey_QuestCommand_QuestTargetLocation; // 0x0028(0x0008)
    FName BBKey_QuestCommand_WanderCenter; // 0x0030(0x0008)
    TSubclassOf<AGPQuestMarkerBase> QuestAIDefaultMarkerClass; // 0x0038(0x0008)
};

// Class /Script/DFMQuest.DFMQuestAITeamChecker (Size=0x100, Align=0x8, Flags=0x001000A0, StaticClass=0x12810E28)
class UDFMQuestAITeamChecker : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)
    FName TeamName; // 0x0058(0x0008)
    uint8_t Pad_01[0xA0]; // 0x0060(0x00A0)

    void AddQuestMarker(TSubclassOf<AGPQuestMarkerBase> MarkerClass); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131053BC
    TArray<APawn*> GetAllAIPawns(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131053FC
    APawn* GetFirstAIPawn(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310543C
    int32_t GetLivingPawnsNum(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1310547C
    int32_t GetTotalPawnsNum(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131054BC
    bool IsAllAIPawnsDied(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131054FC
    bool IsAllSpawnersEnd(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1310553C
    void MoveToLocation(FName SpotTag, bool bWander); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1310557C
    void OnActorDied(AGPCharacterBase* InCharacter, AController* Killer, UDamageType* DamageType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131055BC
    void OnGroupSpawnEnd(AAIGroupSpawnerBase* Spawner); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131055FC
};

// Class /Script/DFMQuest.DFMQuestActionLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x136AB664)
class UDFMQuestActionLib : public UGPQuestActionLib_Basic {
public:

    void QA_AIGiveExpertSkill(AGPQuestActionContext* QAContext, FName AISpawnTag, int64_t ExpertID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164DC688
    void QA_AIMoveToTagActor(AGPQuestActionContext* QAContext, FName AISpawnTag, FName TargetActorTag, float AcceptanceRadius, float Delay, bool bCrouchOnArrival, AActor* TargetActor, int32_t MaxCheckCount, float CrouchAcceptanceRadius, AActor* FaceTargetActor); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x164DC6D8
    void QA_AIRescueTarget(AGPQuestActionContext* QAContext, FName AISpawnTag, ADFMCharacter* TargetChar, bool bMoveToTarget, float Delay, float AcceptanceRadius, float RescueDistThreshold, int32_t MaxCheckCount); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x164DC728
    void QA_AIStartDramaArea(AGPQuestActionContext* QAContext, FName AISpawnTag, FName DramaTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13101EBC
    void QA_AIUseUltimateAtTarget(AGPQuestActionContext* QAContext, FName AISpawnTag, FName TargetTag, ESkillUISlot InUISlot, float WeaponReadyDelay, float SkillActivateDelay); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x164DC76C
    void QA_ActivateFXProxyActors(AGPQuestActionContext* QAContext, FName ActorTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13101D3C
    void QA_AddAllPlayerWeapon(AGPQuestActionContext* QAContext, int64_t WeaponItemId, int32_t AmmoNum, int32_t AttachPos, bool SwitchToThisWeapon); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13101D7C
    void QA_AddBuff(AGPQuestActionContext* QAContext, int32_t BuffID, TArray<AActor*> PlayerCharacters, AActor* BuffMaker); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13101DBC
    void QA_AddCharacterBuffDisableTag(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, EBuffDisableTag BuffDisableTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13101DFC
    void QA_AddDamageToCharacterOnSpecifyPart(AGPQuestActionContext* QAContext, AActor* Character, float HealthDamage, ECharacterPart DamagePart); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13101E3C
    bool QA_AddItemToPlayerBackpack(AGPQuestActionContext* QAContext, ADFMCharacter* Player, int64_t ItemId, int32_t Count, int32_t Pos); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x164DC600
    void QA_AddLegFractureBuff(AGPQuestActionContext* QAContext, AGPCharacter* Player, ECharacterPart LegPart); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164DC644
    void QA_AddWeaponOrAddCarrierAmmo(AGPQuestActionContext* QAContext, AActor* CharacterActor, int64_t WeaponItemId, int32_t AttachPos); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13101E7C
    void QA_CallBPActorEvent(AGPQuestActionContext* QAContext, FName QATag, FString EventName, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13101EFC
    void QA_ChangeMatchInfoWeatherId(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13101F3C
    void QA_ChangeTodType(AGPQuestActionContext* QAContext, int32_t WeatherId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13101F7C
    void QA_CharacterApplyCameraModifier(AGPQuestActionContext* QAContext, AGPCharacter* Character, TSubclassOf<UCameraModifier> ModifierClass, bool bAdd, bool bImmediately); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13101FBC
    void QA_CharacterRemoveBuffs(AGPQuestActionContext* QAContext, AGPCharacter* Character, TArray<int32_t> ClearBuffs); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13101FFC
    bool QA_CheckCharacterHasItem(AGPQuestActionContext* QAContext, ADFMCharacter* Target, FName ItemID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310203C
    void QA_CleanVehicleAIDrama(AGPQuestActionContext* QAContext, FName VehicleTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310207C
    void QA_ClearSpeedAndPoseOverride(AGPQuestActionContext* QAContext, APlayerController* PlayerController, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131020BC
    void QA_ClearZiplineCandidators(AGPQuestActionContext* QAContext, FName Tag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131020FC
    void QA_ClientAddGameHudState(AGPQuestActionContext* QAContext, GameHUDSate State, bool bForceRefresh); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310213C
    void QA_ClientCutScenePreload(AGPQuestActionContext* QAContext, FName CSTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310217C
    void QA_ClientFreezeStreamingLayers(AGPQuestActionContext* QAContext, const TArray<FString>& InLayerWildcard, bool bFreeze); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x131021BC
    void QA_ClientHUDPanelsOperateGameHudState(AGPQuestActionContext* QAContext, const TArray<FName>& PanelConfigNames, GameHUDSate State, VisibleGameHUDStateOperators Operator); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x1310227C
    void QA_ClientHideActorInGame(AGPQuestActionContext* QAContext, TSubclassOf<UObject> ActorClass, FName ActorTag, bool bHideInGame); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131021FC
    void QA_ClientHideHUDPanel(AGPQuestActionContext* QAContext, FName PanelConfigName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310223C
    void QA_ClientPlayHudPanelAnimation(AGPQuestActionContext* QAContext, FName HudPanelName, FName AnimationName, bool bReverse, float PlaybackSpeed, int32_t LoopCount); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x164DC810
    void QA_ClientPlaySequence(AGPQuestActionContext* QAContext, FName CSTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131022BC
    void QA_ClientRemoveGameHudState(AGPQuestActionContext* QAContext, GameHUDSate State, bool bForceRefresh); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131022FC
    void QA_ClientResetPlayerMesh(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310233C
    void QA_ClientResetSequence(AGPQuestActionContext* QAContext, FName CSTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310237C
    void QA_ClientSendCommonEventLog(AGPQuestActionContext* QAContext, int32_t EventId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131023BC
    void QA_ClientSendEventLogPlatform(AGPQuestActionContext* QAContext, int32_t PCEventId, int32_t MobileEventId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131023FC
    void QA_ClientSequencePreSpawn(AGPQuestActionContext* QAContext, FName CSTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310243C
    void QA_ClientShowHUDPanel(AGPQuestActionContext* QAContext, FName PanelConfigName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131024BC
    void QA_ClientShowHeadMarker(AGPQuestActionContext* QAContext, FName ActorTag, bool bShow); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310247C
    void QA_ClientStreammingFocusLoc(AGPQuestActionContext* QAContext, FVector AbsoluteLoc, bool bFocus); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x131024FC
    void QA_ClientStreammingFocusPoint(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FName Tag, FString Name, bool bFocus, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310253C
    void QA_CloseGuideClickUI(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310257C
    void QA_CommonTips(AGPQuestActionContext* QAContext, FText InTipsText, float ShowTime, int64_t SpecifyPlayerUin); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x131025BC
    void QA_DeactivateFXProxyActors(AGPQuestActionContext* QAContext, FName ActorTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131025FC
    void QA_DestroyAIVehicle(AGPQuestActionContext* QAContext, FName VehicleTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310263C
    void QA_DisableActorVisualAndCollision(AGPQuestActionContext* QAContext, TSubclassOf<UObject> ActorClass, FName ActorTag, bool bDisable); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310267C
    void QA_DisplayBossBloodStrip(AGPQuestActionContext* QAContext, bool bDisplay, AActor* BossActor, const FText& StripText, float HeightOffset); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x131026BC
    void QA_DisplayGuideClickUI(AGPQuestActionContext* QAContext, int32_t GuideClickId, bool bForceClick); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131026FC
    void QA_EggClientEnterOrLeaveEggLevel(AGPQuestActionContext* QAContext, bool bEnter); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310273C
    void QA_EggDisableInputAction(AGPQuestActionContext* QAContext, EQAInputActionType ActionType, bool bDisable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310277C
    void QA_EggLockHudPanels(AGPQuestActionContext* QAContext, TArray<FName> HUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131027BC
    void QA_EggLockLuaHudPanels(AGPQuestActionContext* QAContext, TArray<FString> LuaHUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131027FC
    AInventoryPickup_EggGoldenNest* QA_EggSpawnGoldenNestForPlayer(AGPQuestActionContext* QAContext, TSubclassOf<AInventoryPickup_EggGoldenNest> GoldenNestClass, FName ItemId, FString ItemUniqueId, FVector Location, FRotator Rotation, AGPCharacter* OwnerPlayer, FName TagToAdd); // Flags=0x04822401, ParamsSize=0x58, Z_Construct=0x1310283C
    void QA_EggUnLockHudPanels(AGPQuestActionContext* QAContext, TArray<FName> HUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310287C
    void QA_EggUnLockLuaHudPanels(AGPQuestActionContext* QAContext, TArray<FString> LuaHUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131028BC
    bool QA_FillContainerWithFixedItems(AGPQuestActionContext* QAContext, FName ContainerTag, TArray<int64_t> ItemIds, TArray<int32_t> ItemCounts, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x164DC8CC
    void QA_FocusPlayerLocation(AGPQuestActionContext* QAContext, const FVector& InAbsoluteLocation); // Flags=0x04C22401, ParamsSize=0x18, Z_Construct=0x131028FC
    bool QA_ForcePlayerDeath(AGPQuestActionContext* QAContext, AGPCharacter* Player, EQAForceDeathType DeathType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164DC91C
    AInventoryPickup_DeadBody* QA_GetCarryBodyBoxOfCharacter(AGPQuestActionContext* QAContext, FName DeadCharacterTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310293C
    TArray<FString> QA_GetCharacterItemTypeOnAttachPosition(AGPQuestActionContext* QAContext, ADFMCharacter* Target, TEnumAsByte<EItemMainType> ItemType, int32_t Pos); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310297C
    AInventoryPickup_DeadBody* QA_GetDeadBodyBoxOfCharacter(AGPQuestActionContext* QAContext, FName DeadCharacterTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131029BC
    AActor* QA_GetSocketAttachmentFromActor(AGPQuestActionContext* QAContext, AActor* Actor, FName SocketName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131029FC
    int32_t QA_GetWeaponCountsFromPlayer(AGPQuestActionContext* QAContext, int64_t WeaponItemId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102A3C
    bool QA_GivePlayerRewardByUID(AGPQuestActionContext* QAContext, int64_t PlayerUID, int64_t RewardID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13102A7C
    void QA_HelicopterChangePathState(AGPQuestActionContext* QAContext, int32_t PathState, FName Tag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102ABC
    void QA_HideAIFromTeamHUD(AGPQuestActionContext* QAContext, FName AISpawnTag, bool bHidePawn); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164DC978
    void QA_HideOrShowActorByTag(AGPQuestActionContext* QAContext, TArray<FName> ActorTags, bool bHide); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13102AFC
    void QA_IntroClientShowPanel(AGPQuestActionContext* QAContext, TArray<FName> HUDPanelNames, bool bDisplay); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13102B3C
    void QA_KillAI(AGPQuestActionContext* QAContext, FName AISpawnTag, EQAKillAIType QAType, int32_t MaxKilledNumPerFrame); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102B7C
    void QA_KillVehicle(AGPQuestActionContext* QAContext, FName VehicleTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13102BBC
    void QA_MulticastAddOrRemoveScreenEffect(AGPQuestActionContext* QAContext, FName EffectName, bool bAdd); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102BFC
    void QA_MulticastPlayFxEffect(AGPQuestActionContext* QAContext, AGPCharacter* Instigator, FName EffectName, FVector Location); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x13102C3C
    void QA_OpenInteractorByTag(AGPQuestActionContext* QAContext, FName ActorTag, FGameplayTag TriggerTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164DC9E0
    void QA_OverridePlayerSpeedAndPose(AGPQuestActionContext* QAContext, APlayerController* PlayerController, EOverrideMovementType Pose, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102C7C
    void QA_PlayAudio2D(AGPQuestActionContext* QAContext, FName AudioName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13102CBC
    void QA_PlayAudio3D(AGPQuestActionContext* QAContext, FName AudioName, FVector PlayingLocation); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x13102CFC
    void QA_PlayBannerOSAnimation(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x164DCA30
    void QA_PlayExplosionEffect(AGPQuestActionContext* QAContext, AGPCharacter* GPCharacter, EExplosionType ExplosionType, FVector ExplosionLocation); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x13102EBC
    void QA_PlayMusic(AGPQuestActionContext* QAContext, FName MusicEventName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13102EFC
    void QA_PlayMusic_New(AGPQuestActionContext* QAContext, FName MusicEventName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13102F3C
    void QA_PlaySubtitleNotice(AGPQuestActionContext* QAContext, ESubtitleSequenceType SubtitleSequenceType, FName SubtitleSequenceId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102F7C
    void QA_PlaySubtitleNoticeToNonContractTeams(AGPQuestActionContext* QAContext, ESubtitleSequenceType SubtitleSequenceType, FName SubtitleSequenceId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102FBC
    void QA_PlaySubtitleNoticeWithTeamIds(AGPQuestActionContext* QAContext, ESubtitleSequenceType SubtitleSequenceType, FName SubtitleSequenceId, TArray<int32_t> TeamIds); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13102FFC
    void QA_PlayUiAudio(AGPQuestActionContext* QAContext, FName AudioEventName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310303C
    void QA_PlayerModifyAmmo(AGPQuestActionContext* QAContext, AGPCharacter* Player, float Val); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102D3C
    void QA_PlayerTryStandUp(AGPQuestActionContext* QAContext, ADFMCharacter* Character); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13102E3C
    void QA_PlayerTryToStopSkill(AGPQuestActionContext* QAContext, AGPCharacter* Player, int32_t SkillID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102E7C
    void QA_PlayersAttachToActor(AGPQuestActionContext* QAContext, FName QATag, TSubclassOf<AActor> ActorClass); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102D7C
    void QA_PlayersDetachFromActor(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13102DBC
    void QA_PlayersGetOffFromVehicle(AGPQuestActionContext* QAContext, APlayerController* PlayerController, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13102DFC
    void QA_RaidNewStartPlayerAll(AGPQuestActionContext* QAContext, FName StartSpotName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310307C
    void QA_RaidStopStageTimeLimit(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131030BC
    void QA_RebornAllPlayer(AGPQuestActionContext* QAContext, bool ResetAlivePlayerPosition); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131030FC
    void QA_ReleasePlayerLocation(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310313C
    void QA_RemoveAllPlayerWeapon(AGPQuestActionContext* QAContext, int64_t WeaponItemId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310317C
    void QA_RemoveBuff(AGPQuestActionContext* QAContext, int32_t BuffID, TArray<AActor*> PlayerCharacters); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131031BC
    void QA_RemoveCharacterBuffDisableTag(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, EBuffDisableTag BuffDisableTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131031FC
    void QA_RemoveInteractCandidatorAndLock(AGPQuestActionContext* QAContext, AInteractorBase* Interactor, int64_t PlayerUin); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310323C
    void QA_ResetAllAI(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310327C
    void QA_ResetAllAliveAiAndLabAi(AGPQuestActionContext* QAContext, EGPQuestActionScope Scope, bool bResetRobortAi, bool bResetLabAi, bool bResetPlayerAi); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131032BC
    void QA_ResetAllPlayer(AGPQuestActionContext* QAContext, FGameplayTag FSMGlobalEvent, bool bDetachFromActor); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131032FC
    void QA_ResetAllPlayerIdleState(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310333C
    void QA_ResetAllSubtitles(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310337C
    void QA_ResetAllVehicle(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131033BC
    void QA_ResetForReplayStage(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131033FC
    void QA_ResetMulticast(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310343C
    void QA_ResetPlayerAbility(AGPQuestActionContext* QAContext, ADFMCharacter* Character); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310347C
    void QA_ResetQLevel(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131034BC
    void QA_ReviveFromImpendingDeath(AGPQuestActionContext* QAContext, AGPCharacter* Player, float HealthPercent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164DCABC
    void QA_SendInteractionTag(AGPQuestActionContext* QAContext, APlayerController* PlayerController, FGameplayTag OperatorTag, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131034FC
    void QA_SendStartAutoDriveEventToAllPlayers(AGPQuestActionContext* QAContext, float ExpectVelocity, float ExpectDuration); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310353C
    void QA_SetAITeamSameAsPlayer(AGPQuestActionContext* QAContext, FName AISpawnTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164DCB0C
    void QA_SetCarryBodyBoxLooted(AGPQuestActionContext* QAContext, AInventoryPickup_DeadBody* CarryBodyBox, bool bLooted); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310357C
    void QA_SetCurrentAITemplateTable(AGPQuestActionContext* QAContext, UDataTable* npcTemplateTable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131035BC
    void QA_SetGamingAreaActivate(AGPQuestActionContext* QAContext, FName GamingAreaTag, bool bActivate, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131035FC
    void QA_SetMissionController(AGPQuestActionContext* QAContext, AActor* MissionController); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310363C
    void QA_SetNetWorkForVehicleAutoDriving(AGPQuestActionContext* QAContext, bool bEnable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310367C
    void QA_SetObjectiveTitleWithHealthBar(AGPQuestActionContext* QAContext, FText ObjectiveTitle, EGPQuestObjectiveHUDType InMissionType, TSubclassOf<AActor> ActorClass, FName QATag_TargetTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x131036BC
    void QA_SetObjectiveTitleWithTimeOut(AGPQuestActionContext* QAContext, FText InText, EGPQuestObjectiveHUDType InMissionHUDType, const ESubtitleSequenceType SubtitleSeqType, TArray<FName> SubtitleSeqIds, AActor* SpeakerActor, float TimeOutSeconds, bool bLoop); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x131036FC
    void QA_SetPlayerCameraRotationScale(AGPQuestActionContext* QAContext, APlayerController* PlayerController, float Ratio, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310373C
    void QA_SetPlayerCanFire(AGPQuestActionContext* QAContext, APlayerController* PlayerController, bool bEnable, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310377C
    void QA_SetPlayerCanInteract(AGPQuestActionContext* QAContext, AGPCharacter* SpecialPlayer, bool bCanInteract, bool bCanUseItem, bool bCanDrive, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131037BC
    void QA_SetPlayerCanMove(AGPQuestActionContext* QAContext, AGPCharacter* SpecialPlayer, bool bCanMove, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131037FC
    void QA_SetPlayerCanSwitchWeapon(AGPQuestActionContext* QAContext, AGPCharacter* SpecialPlayer, bool bCanSwitchWeapon, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310383C
    void QA_SetPlayerForbidMoveAndRotate(AGPQuestActionContext* QAContext, AGPCharacter* SpecialPlayer, EForbidMoveReason Reason, bool bEnable, bool bOnAllPlayers); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310387C
    void QA_SetPlayerHealthAndArmorPercent(AGPQuestActionContext* QAContext, AGPCharacter* Player, float NewHealthPercent, float NewArmorPercent); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131038BC
    void QA_SetPlayerRelaxIdleState(AGPQuestActionContext* QAContext, AGPCharacter* Player, bool bIsRelaxIdle); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131038FC
    void QA_SetPlayerRotateLimit(AGPQuestActionContext* QAContext, AGPCharacter* Player, bool bEnableLimit, FVector2D YawLimit, FVector2D PitchLimit); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1310393C
    void QA_SetVehicleCampAndTeam(AGPQuestActionContext* QAContext, FName VehicleTag, int32_t NewCampId, int32_t NewTeamId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310397C
    void QA_SetVehicleCanDrive(AGPQuestActionContext* QAContext, FName VehicleTag, bool bCanDrive); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131039BC
    void QA_SetZiplineCandidators(AGPQuestActionContext* QAContext, FName Tag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131039FC
    void QA_ShowBanner(AGPQuestActionContext* QAContext, FText BannerText); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13103A3C
    void QA_ShowBanner_OS(AGPQuestActionContext* QAContext, FText BannerText); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164DCC40
    void QA_SpawnAIDirectly(AGPQuestActionContext* QAContext, FName AISpawnTag, FName NpcName, int32_t Style, FText AIName); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x164DCC84
    AInventoryPickup_DeadBody* QA_SpawnDeadBodyQuest(AGPQuestActionContext* QAContext, FName SpawnPointTag, TSubclassOf<AInventoryPickup_DeadBodyQuest> DeadBodyQuestClass); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164DCCC8
    AInventoryPickup* QA_SpawnGroundPickup(AGPQuestActionContext* QAContext, int64_t ItemId, FVector Location, FRotator Rotation, const FName& TagToAdd); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x164DCD0C
    AInteractorBase* QA_SpawnInteractor(AGPQuestActionContext* QAContext, FName Tag, TSubclassOf<AInteractorBase> InteractorClass, FName TargetTag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13103A7C
    AInventoryPickup* QA_SpawnPickupAtLocation(AGPQuestActionContext* QAContext, int64_t ItemId, FVector Location, FRotator Rotation, const FName& TagToAdd); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x164DCD50
    void QA_SpawnProxSensorArrow(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ArrowClass, AGPCharacter* OwnerPlayer, FVector SpawnLocation, FRotator SpawnRotation, float Speed); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x164DCD94
    void QA_SpawnVehicle(AGPQuestActionContext* QAContext, FName SpawnerTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103ABC
    void QA_SpawnVehicleByDramaArea(AGPQuestActionContext* QAContext, FName DramaTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103AFC
    FName QA_StartDramaArea(AGPQuestActionContext* QAContext, FName DramaTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13103B3C
    void QA_StopAudio(AGPQuestActionContext* QAContext, FName AudioName, int32_t TransitionMS); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13103B7C
    void QA_StopListenChaseTarget(AGPQuestActionContext* QAContext, TSubclassOf<AActor> TargetClass, FName QATag_TargetTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13103BBC
    void QA_StopTaggedTimer(AGPQuestActionContext* QAContext, FName TimerTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103BFC
    void QA_TeleportAllPlayersOnVehicle(AGPQuestActionContext* QAContext, FName VehicleTag, float ExpectVelocity, float ExpectDuration, bool IsLeaderDrive); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13103C3C
    void QA_TeleportCharacterToTargetSpot(AGPQuestActionContext* QAContext, AGPCharacter* InCharacter, FName TargetSpotTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13103C7C
    void QA_TeleportOneCharacterOnVehicle(AGPQuestActionContext* QAContext, FName VehicleTag, FName SeatName, AGPCharacter* TargetCharacter, bool isTeleport); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13103CBC
    void QA_TeleportOnePlayerOnVehicle(AGPQuestActionContext* QAContext, FName VehicleTag, FName SeatName, int32_t PlayerIndex); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13103CFC
    void QA_TeleportVehicleToTargetSpot(AGPQuestActionContext* QAContext, FName VehicleTag, FName TargetSpotTag, float SpeedImpulse); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13103D3C
    void QA_TryKnockBackCharacter(AGPQuestActionContext* QAContext, ADFMCharacter* Maker, ADFMCharacter* Taker, bool bOveridePosition, FVector WeaponPosition); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x13103D7C
    void QA_TutorialChangeGuidePopButtonUIStrengh(AGPQuestActionContext* QAContext, bool bStrong); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103DBC
    void QA_TutorialDisableInputAction(AGPQuestActionContext* QAContext, EQAInputActionType ActionType, bool bDisable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103DFC
    void QA_TutorialLockHudPanels(AGPQuestActionContext* QAContext, TArray<FName> HUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13103E3C
    void QA_TutorialLockLuaHudPanels(AGPQuestActionContext* QAContext, TArray<FString> LuaHUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13103E7C
    void QA_TutorialRemindEscape(AGPQuestActionContext* QAContext, bool bOpenRemind); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103EBC
    void QA_TutorialSetCustomRooleteeMedItem(AGPQuestActionContext* QAContext, int64_t MedItemId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103EFC
    void QA_TutorialSetListenMapTargetClick(AGPQuestActionContext* QAContext, bool bListen); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103F3C
    void QA_TutorialSetPlayerStart(AGPQuestActionContext* QAContext, FName QATag_NewPlayerStartTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103F7C
    void QA_TutorialShowGuideClickUI(AGPQuestActionContext* QAContext, int32_t GuideClickId, bool bForceClick); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103FBC
    void QA_TutorialShowGuideDialogUI(AGPQuestActionContext* QAContext, int32_t DialogId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13103FFC
    void QA_TutorialShowGuidePopButtonUI(AGPQuestActionContext* QAContext, FString ButtonWord); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310403C
    void QA_TutorialShowGuidePopTipsUI(AGPQuestActionContext* QAContext, int32_t GuidePopTipsId, FName GuideAudio); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310407C
    void QA_TutorialShowGuidePopWindowUI(AGPQuestActionContext* QAContext, int32_t GuidePopWindowId, FName GuideAudio); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131040BC
    void QA_TutorialStartGuideStage(AGPQuestActionContext* QAContext, int32_t GuideStageId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164DCE38
    void QA_TutorialSwitchToDefaultKeySettings(AGPQuestActionContext* QAContext, bool bUseDefault); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131040FC
    void QA_TutorialUnLockHudPanels(AGPQuestActionContext* QAContext, TArray<FName> HUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310413C
    void QA_TutorialUnLockLuaHudPanels(AGPQuestActionContext* QAContext, TArray<FString> LuaHUDPanelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310417C
    void QA_TutorialUpdateOnlyHideActorTags(AGPQuestActionContext* QAContext, TArray<FName> ActorTags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131041BC
    void QA_TutorialUpdateOnlyShowActorTags(AGPQuestActionContext* QAContext, TArray<FName> ActorTags); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131041FC
    void QA_UpdateOptionalObjectiveHUD(AGPQuestActionContext* QAContext, FText ObjectiveTitle, EGPQuestObjectiveHUDType InMissionType, int32_t OptionalObjecitveIndex, EGPQuestOptionalObjectiveOperationType ObjectiveState); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310423C
    void QA_VehicleAIStartDramaArea(AGPQuestActionContext* QAContext, FName VehicleTag, FName DramaTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131042BC
    void QA_VehicleAddImpulse(AGPQuestActionContext* QAContext, FName VehicleTag, float SpeedImpulse, FVector SpeedDirection); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x1310427C
    void QA_VehicleStartAutoDrive(AGPQuestActionContext* QAContext, FName VehicleTag, float ExpectVelocity, float ExpectDuration); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131042FC
};

// Class /Script/DFMQuest.DFMQuestActionLib_OS (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x164E2898)
class UDFMQuestActionLib_OS : public UGPQuestActionLib_Basic {
public:

    bool QA_AddItemsToDeadBodyContainer(AGPQuestActionContext* QAContext, AInventoryPickup_DeadBody* DeadBody, int32_t ContainerPos, TArray<int64_t> ItemIds, TArray<int32_t> ItemCounts); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x164E42A0
    void QA_AddTargetBuff(AGPQuestActionContext* QAContext, AGPCharacter* Player, ECharacterPart BodyPart, int32_t BuffID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E42E4
    bool QA_ClearDeadBodyContainer(AGPQuestActionContext* QAContext, AInventoryPickup_DeadBody* DeadBody, int32_t ContainerPos); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E4334
    void QA_ClientSetHudPanelSuppressed(AGPQuestActionContext* QAContext, FName PanelConfigName, bool bSuppressed); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E4384
    void QA_FreezeEscapePointCountDown(AGPQuestActionContext* QAContext, AInteractor_ExitTrigger* ExitTrigger); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164E43C8
    void QA_KillAIDirectly(AGPQuestActionContext* QAContext, FName AISpawnTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164E440C
    void QA_ReceiveSOLQuest(AGPQuestActionContext* QAContext, int64_t SOLQuestId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164E4450
    bool QA_RemoveItemFromOpenBox(AGPQuestActionContext* QAContext, FName ContainerTag, int64_t ItemId, int32_t Count, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164E44A0
    bool QA_RemoveItemFromPlayerBackpack(AGPQuestActionContext* QAContext, ADFMCharacter* Player, int64_t ItemId, int32_t Count); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164E44F0
    void QA_RemoveSOLQuest(AGPQuestActionContext* QAContext, int64_t SOLQuestId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164E4534
    void QA_ServerNotifyClientEnterMedVolume(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x164E4578
    void QA_SetAIKeepCorpseNoBox(AGPQuestActionContext* QAContext, FName AISpawnTag, bool bKeepCorpse); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E45C8
    void QA_SetCharacterTeamInfo(AGPQuestActionContext* QAContext, ADFMCharacter* Character, int32_t CampId, int32_t TeamId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E460C
    void QA_SetInteractEnable(AGPQuestActionContext* QAContext, AInteractorBase* InteractorBase, bool Enable); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E465C
    void QA_SetPlayerForbidMove(AGPQuestActionContext* QAContext, bool bForbid, bool bForbidRotate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x164E46B8
    void QA_SimulatePullExitTrigger(AGPQuestActionContext* QAContext, AInteractor_ExitTrigger* ExitTrigger, ADFMCharacter* Player, FGameplayTag OpenTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164E46FC
    int32_t QA_StartNavGuide(AGPQuestActionContext* QAContext, ADFMCharacter* Player, FName TargetTag, FVector TargetPos, float Duration, UDFMPlayerNavGuideConfig* Config, int32_t FindPathTypes); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x164E4740
    int32_t QA_StartNavGuideByEventId(AGPQuestActionContext* QAContext, ADFMCharacter* Player, TSubclassOf<AActor> ActorClass, FName TargetTag, int32_t EventId, UDFMPlayerNavGuideConfig* MobileConfig, UDFMPlayerNavGuideConfig* HDConfig, int32_t FindPathTypes, AActor* TargetActor, bool bDirectConnectToTarget); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x164E4790
    void QA_StopNavGuide(AGPQuestActionContext* QAContext, ADFMCharacter* Player, int32_t GuideID); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E47D4
    void QA_TeleportCharacterToActor(AGPQuestActionContext* QAContext, AGPCharacter* InCharacter, FName TargetActorTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x164E4818
};

// Class /Script/DFMQuest.DFMQuestAddItemListener_OS (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x164E499C)
class UDFMQuestAddItemListener_OS : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnQuestAddItemDelegate; // 0x0058(0x0010)
    uint8_t Pad_01[0x18]; // 0x0068(0x0018)

    UDFMQuestAddItemListener_OS* QA_AddItemListener(AGPQuestActionContext* QAContext, AGPCharacter* Player, int64_t ListenedItemId, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x164E4CA0
};

// Class /Script/DFMQuest.DFMQuestAudioSubsystem (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD9AC)
class ADFMQuestAudioSubsystem : public AGPQuestAudioSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x03E8(0x0010)

    ADFMQuestAudioSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310577C
};

// Class /Script/DFMQuest.DFMQuestContainerLoseItemListener (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x164EB448)
class UDFMQuestContainerLoseItemListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnQuestContainerLoseItemDelegate; // 0x0058(0x0010)
    uint8_t Pad_01[0x18]; // 0x0068(0x0018)

    UDFMQuestContainerLoseItemListener* QA_ContainerLoseItemListener(AGPQuestActionContext* QAContext, FName ContainerTag, int64_t ListenedItemId, EGPQuestActionScope Scope, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x164EB788
};

// Class /Script/DFMQuest.DFMQuestGamingArea (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FDA84)
class ADFMQuestGamingArea : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    int32_t PunishCountdownSeconds; // 0x0388(0x0004)
    bool OutGamingAreaWouldSuicide; // 0x038C(0x0001)
    bool bAutoFollowQuestActivate; // 0x038D(0x0001)
    uint8_t Pad_01[0x2]; // 0x038E(0x0002)
    TArray<FGamingAreaQuestSetting> ActivationQuestSettings; // 0x0390(0x0010)
    FMulticastInlineDelegate OnGamingAreaActivateChange; // 0x03A0(0x0010)

    bool CheckWorldLocationInsideSpline2D(USplineComponent* SplineComp, const FVector& WorldLocation); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x131067FC
    TArray<FGamingAreaPlayerInfo> GetPlayersOutsideSpline2D(USplineComponent* SplineComp); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1310683C
    void OnQuestBegin(AGPQuest* Quest); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1310687C
    void OnQuestEnd(AGPQuest* Quest); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131068BC
    void OnQuestObjectiveBegin(int32_t QuestObjectiveId); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x131068FC
    void OnQuestObjectiveEnd(int32_t QuestObjectiveId); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1310693C
    void OnQuestStageBegin(AGPQuestStage* QuestStage); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1310697C
    void OnQuestStageEnd(AGPQuestStage* QuestStage); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131069BC
};

// Class /Script/DFMQuest.DFMQuestGamingAreaPlayerComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FDB5C)
class UDFMQuestGamingAreaPlayerComponent : public UActorComponent {
public:
    int64_t CountdownEndTicks; // 0x00F8(0x0008)
    bool bIsOutGamingArea; // 0x0100(0x0001)
    uint8_t Pad_00[0x3]; // 0x0101(0x0003)
    FName OutGamingAreaWarningHUDName; // 0x0104(0x0008)
    bool OutGamingAreaWouldSuicide; // 0x010C(0x0001)
    uint8_t Pad_01[0xB]; // 0x010D(0x000B)
    FMulticastInlineDelegate PlayerLeaveGameingAreaSignature; // 0x0118(0x0010)

    void CountdownEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13106A3C
    int32_t GetRemainingSeconds(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13106A7C
    void OnRep_OutGamingArea(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13106ABC
    void ResetCountdown(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13106AFC
    void StartCountdown(int32_t CountdownSeconds, bool bOutGamingAreaWouldSuicide); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13106B3C
};

// Class /Script/DFMQuest.DFMQuestGetItemListener (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x12730A30)
class UDFMQuestGetItemListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
    FMulticastInlineDelegate OnQuestGetItemDelegate; // 0x0050(0x0010)
    uint8_t Pad_01[0x60]; // 0x0060(0x0060)

    UDFMQuestGetItemListener* QA_GetItemListener(AGPQuestActionContext* QAContext, int64_t ListenedItemId, int32_t ItemNum, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13106BFC
};

// Class /Script/DFMQuest.DFMQuestGetItemTypeListener (Size=0xC8, Align=0x8, Flags=0x009000A0, StaticClass=0x164EC248)
class UDFMQuestGetItemTypeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnQuestGetItemTypeDelegate; // 0x0058(0x0010)
    uint8_t Pad_01[0x60]; // 0x0068(0x0060)

    UDFMQuestGetItemTypeListener* QA_GetItemMainTypeListener(AGPQuestActionContext* QAContext, TEnumAsByte<EItemMainType> ListenedMainType, int32_t ItemNum, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164EC804
    UDFMQuestGetItemTypeListener* QA_GetMedicineItemListener(AGPQuestActionContext* QAContext, uint8_t MedicineType, int32_t ItemNum, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164EC854
    UDFMQuestGetItemTypeListener* QA_GetWeaponItemListener(AGPQuestActionContext* QAContext, EWeaponItemType WeaponType, int32_t ItemNum, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x164EC8A4
};

// Class /Script/DFMQuest.DFMQuestHUDSubsystem (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x128FDC34)
class ADFMQuestHUDSubsystem : public AGPQuestHUDSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0430(0x0010)
    FMulticastInlineDelegate OnUpdateOptionalObjectiveEvent; // 0x0440(0x0010)

    ADFMQuestHUDSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13106C7C
    ADFMQuestHUDSubsystem* GetQuestHUDSubsystem(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x13106CBC
};

// Class /Script/DFMQuest.DFMQuestMarker (Size=0x440, Align=0x8, Flags=0x009000A4, StaticClass=0x128FDD0C)
class ADFMQuestMarker : public AGPQuestMarkerBase {
public:

    bool GetCountdownTimeString(FString& OutTimeStr, float& OutRemainingSeconds); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x164ECCB4
    void OnLoadedAllControllerClass(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13106D3C
};

// Class /Script/DFMQuest.DFMQuestPlayersChaseTargetComponent (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FDDE4)
class UDFMQuestPlayersChaseTargetComponent : public UActorComponent {
public:
    EPlayerPosition CurrentPosition; // 0x00F8(0x0001)
    uint8_t Pad_00[0xF]; // 0x00F9(0x000F)
    FName WarningHudName; // 0x0108(0x0008)
    FName FailHudName; // 0x0110(0x0008)
    FMulticastInlineDelegate OnPlayerInTargetZone; // 0x0118(0x0010)
    FMulticastInlineDelegate OnPlayerInSafeZone; // 0x0128(0x0010)
    FMulticastInlineDelegate OnPlayerInWarningZone; // 0x0138(0x0010)
    FMulticastInlineDelegate OnPlayerInFailZone; // 0x0148(0x0010)

    void OnRep_CurrentPosition(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13106E3C
};

// Class /Script/DFMQuest.DFMQuestSubtitleSubsystem (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x128FDEBC)
class ADFMQuestSubtitleSubsystem : public ADFMSubtitleSubSystem {
public:
    TArray<FNoticeInfos> AllNoticeArray; // 0x0370(0x0010)
    FTimerHandle PopNoticeTimerHandle; // 0x0380(0x0008)
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)

    void AddSubtitle(const FGPQuestObjectiveNoticeInfo& NoticeInfo); // Flags=0x00480401, ParamsSize=0x80, Z_Construct=0x13106EFC
    void OnSequenceBeginSubtitle(const FText& SubtitleContent, bool bNoticeAudio, int32_t Priority); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x13106F3C
    void OnSequenceEndSubtitle(int32_t Priority); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13106F7C
    void RemoveSubtitle(const ESubtitleType& SubtitleType); // Flags=0x00480401, ParamsSize=0x1, Z_Construct=0x13106FBC
};

// Class /Script/DFMQuest.DFMQuestSystem (Size=0x1D8, Align=0x8, Flags=0x009000A0, StaticClass=0x12730B08)
class UDFMQuestSystem : public UGPQuestSystem {
public:
    TSubclassOf<UQASimpleQuestProxy> QASimpleQuestProxyClass; // 0x00F0(0x0008)
    TSubclassOf<UQASimpleActionProxy> QASimpleActionProxyClass; // 0x00F8(0x0008)
    uint8_t Pad_00[0xD8]; // 0x0100(0x00D8)

    UGPAudioEventAsset* GetAudioOfText(const FGPQuestText& Text); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1310703C
    int32_t GetCurrentQuestStagesCount(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1310707C
    int32_t GetCurrentStageObjectivesCount(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131070BC
    bool IsValidQuest(UObject* WorldContextObject, FString QuestFolder, FString QuestName, int32_t QuestID); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x131070FC
    void LoadQuestAudioTable(int32_t QuestId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1310713C
    bool LoadQuestEx(UObject* WorldContextObject, FString QuestFolder, FString QuestName, int32_t QuestID, AGPQuestVolume* GPQuestVolume); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x1310717C
    FGPAudioFuturePlayingID PlayAudioOfText(const FGPQuestText& Text); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x131071BC
    void SpawnQuestAudioChannel(UObject* WorldContextObject, TSubclassOf<ADFMQuestAudioSubsystem> AudioSysClass); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131071FC
    void SpawnQuestHUDChannel(UObject* WorldContextObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310723C
};

// Class /Script/DFMQuest.DFMQuestTimerActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x129393DC)
class ADFMQuestTimerActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
};

// Class /Script/DFMQuest.DFMQuestUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12897938)
class UDFMQuestUtils : public UBlueprintFunctionLibrary {
public:

    int32_t GetCurrentQObjectiveId(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131072BC
    AGPQuestStage* GetCurrentQStage(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131072FC
    AGPQuest* GetCurrentQuest(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310733C
};

// Class /Script/DFMQuest.DFMQuestVolume (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x136C8EA8)
class ADFMQuestVolume : public AGPQuestVolume {
public:
    TArray<FSOLQAObjectiveData> ObjectiveDataArray; // 0x0428(0x0010)
    uint8_t Pad_00[0x14]; // 0x0438(0x0014)
    ECampType ContractExclusiveCamp; // 0x044C(0x0001)
    bool bNeverDisplayInBigMap; // 0x044D(0x0001)
    uint8_t Pad_01[0x2]; // 0x044E(0x0002)

    void CheckShouldCharacterDoEnterVolume(AGPCharacter* GPCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310737C
    void OnLocalFocusChange(AActor* OldTarget, AActor* NewTarget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131073BC
};

// Class /Script/DFMQuest.DFMSoloQuest (Size=0x530, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE144)
class ADFMSoloQuest : public AGPQuest {
public:
    FMulticastInlineDelegate OnTemporarySoloQuestComplete; // 0x04E8(0x0010)
    uint64_t OwnerPlayerId; // 0x04F8(0x0008)
    int32_t OwnerTeamId; // 0x0500(0x0004)
    TWeakObjectPtr<AGPCharacter> OwnerCharacter; // 0x0504(0x0008)
    uint8_t Pad_00[0x4]; // 0x050C(0x0004)
    FSoloQuestData SoloQuestData; // 0x0510(0x0020)

    void BindOwnerPlayer(AGPCharacter* InCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131075BC
    AGPCharacter* GetOwnerCharacter(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131075FC
    uint64_t GetOwnerPlayerId(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x1310763C
    USOLPlayerQuestComponent* GetOwnerPlayerQuestComponent(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310767C
    int32_t GetOwnerTeamId(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x131076BC
    FQuestFullID GetQuestFullID(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131076FC
    bool IsOwnedBy(AGPCharacter* InCharacter); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1310773C
    bool IsOwnedByUin(uint64_t InUin); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x1310777C
    void OnOwnerCharacterDied(ACharacter* DeadCharacter, AActor* KillerActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131077BC
    void OnRep_OwnerPlayerId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131077FC
};

// Class /Script/DFMQuest.DFMSoloQuestActionLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12898820)
class UDFMSoloQuestActionLib : public UBlueprintFunctionLibrary {
public:

    void QA_AddSoloQuestCurrentProgress(AGPQuestActionContext* QAContext, int32_t DeltaProgress); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310EABC
    void QA_AddSoloQuestMarker(AGPQuestActionContext* QAContext, TSubclassOf<AActor> TargetActorClass, FName TargetTag, FVector OffsetLocation, float RangeRadius, bool bIgnoreGlitchVolume, EGPQuestActionScope Scope); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x1310EAFC
    void QA_AddSoloQuestMarkerByLocation(AGPQuestActionContext* QAContext, FVector Location, float RangeRadius, bool bIgnoreGlitchVolume); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x1310EB3C
    void QA_BreakOtherPlayerSoloQuest(AGPQuestActionContext* QAContext, bool bIncludeTeammate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310EB7C
    AActor* QA_FindNearestActor(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FName TagStartWith); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310EBBC
    void QA_PauseSoloQuestTimer(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310EBFC
    void QA_RemoveSoloQuestMarker(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310EC3C
};

// Class /Script/DFMQuest.DFMSoloQuestClientProxy (Size=0x5A0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE21C)
class ADFMSoloQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x4]; // 0x0560(0x0004)
    FName HudName_Mobile; // 0x0564(0x0008)
    uint8_t Pad_01[0x4]; // 0x056C(0x0004)
    FSoloQuestMarkerInfo MarkerInfo; // 0x0570(0x0030)

    void OnClientEndQuest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310783C
    void OnLoadedAllControllerClass(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310787C
    void OnPlayerMarkMapIcon(uint64_t InPlayerUin, const FDFMMapSignInfo& MapSignInfo); // Flags=0x00480401, ParamsSize=0x40, Z_Construct=0x131078BC
    void OnRep_MarkerInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131078FC
    void OnServerEndQuest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310793C
    void OnSolRefreshSoloQuestMarker(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310797C
    void ServerAddSoloQuestMarker(const FSoloQuestMarkerInfo& InMarker); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x131079BC
    void ServerRemoveSoloQuestMarker(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131079FC
    void UpdateMarkerTrack(bool bTrack); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x13107A3C
    void UpdateQuestTipUI(bool bTrack); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x13107A7C
};

// Class /Script/DFMQuest.DFMSoloQuestManager (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x12897A0C)
class UDFMSoloQuestManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0xA0]; // 0x0030(0x00A0)

    void BreakOtherPlayerSoloQuest(uint64_t PlayerUin, int32_t ObjectiveID, bool bIncludeTeammate); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13107ABC
    void NtfServerQuestEnd(uint64_t InPlayerUin, uint64_t QuestID, int32_t ObjectiveID, EGPQuestEndReason EndReason, int32_t Step); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x13107AFC
    void OnDelaySetInteractorEnable(AActor* inActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13107B3C
    void OnMatchRealStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13107B7C
    void OnPlayerAcceptSoloQuest(APlayerState* PlayerState, UActorComponent* SOLPlayerQuestComp, int64_t QuestObjectiveID); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x13107BBC
};

// Class /Script/DFMQuest.DFMSoloQuestVolume (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6F564)
class ADFMSoloQuestVolume : public ADFMQuestVolume {
public:
};

// Class /Script/DFMQuest.DisplayHUDVolume (Size=0x3D8, Align=0x8, Flags=0x008000A4, StaticClass=0x128FDF94)
class ADisplayHUDVolume : public ATriggerSphere {
public:
    TArray<GameHUDSate> AddGlobalHUDStates_OnEnter; // 0x0378(0x0010)
    TArray<GameHUDSate> RemoveGlobalHUDStates_OnLeave; // 0x0388(0x0010)
    TArray<FName> DisplayHUDNames; // 0x0398(0x0010)
    TArray<FName> HideHUDNamesOnLeave; // 0x03A8(0x0010)
    TArray<FString> DisplayLuaHUDNames; // 0x03B8(0x0010)
    TArray<GameHUDSate> RemoveSpecialHUDStates; // 0x03C8(0x0010)

    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310743C
    void OnVolumeEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310747C
};

// Class /Script/DFMQuest.EggQuest (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE2F4)
class AEggQuest : public AGPQuest {
public:
    uint8_t Pad_00[0x10]; // 0x04E8(0x0010)
    ADFMCharacter* CurrentCharacter; // 0x04F8(0x0008)
    int32_t InstanceIndex; // 0x0500(0x0004)
    uint8_t Pad_01[0x4]; // 0x0504(0x0004)
    AEggQuestClientProxy* EggProxy; // 0x0508(0x0008)

    void BP_ResetQuest(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13107C3C
    void InitEggQuestInfo(ADFMCharacter* ToggleCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13107C7C
    void OnCurrentCharacterDied(ACharacter* DeadCharacter, AActor* KillerActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13107CBC
    void ResetQuest(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13107CFC
    void ResetQuestCount(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x13107D3C
    FName TagAllocator(TArray<FName> InTags); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13107D7C
};

// Class /Script/DFMQuest.EggQuestClientProxy (Size=0x610, Align=0x8, Flags=0x009000A4, StaticClass=0x127610F8)
// Interfaces: UEReplicationGraphInterface(+0x560)
class AEggQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x8]; // 0x0560(0x0008)
    TArray<FName> LockedHUDNames; // 0x0568(0x0010)
    TArray<FString> LockedLuaHUDNames; // 0x0578(0x0010)
    TArray<EInputActionType> DisabledInputActions; // 0x0588(0x0010)
    uint8_t Pad_01[0x30]; // 0x0598(0x0030)
    TArray<FString> RelevantLevels_Mobile; // 0x05C8(0x0010)
    TArray<FString> RelevantLevels_HD; // 0x05D8(0x0010)
    TArray<FString> RelevantLevels_MP_Mobile; // 0x05E8(0x0010)
    TArray<FString> RelevantLevels_MP_HD; // 0x05F8(0x0010)
    uint8_t Pad_02[0x8]; // 0x0608(0x0008)

    void ClientEnterOrLeaveEggLevel(bool bEnter); // Flags=0x01024CC0, ParamsSize=0x1, Z_Construct=0x13107DBC
    void DisableInputAction(EInputActionType ActionType, bool bDisable); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13107DFC
    void LoadRelevantLevels(const TArray<FString>& LoadLevels); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x13107E3C
    void LockHUDPanels(TArray<FName>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13107E7C
    void LockLuaHUDPanels(TArray<FString>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13107EBC
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13107EFC
    void OnRep_DisabledInputActions(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13107F3C
    void OnRep_LockedHUDNames(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13107F7C
    void OnRep_LockedLuaHUDNames(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13107FBC
    void UnLoadRelevantLevels(const TArray<FString>& UnLoadLevels); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x13107FFC
    void UnlockHUDPanels(TArray<FName>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1310803C
    void UnlockLuaHUDPanels(TArray<FString>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1310807C
};

// Class /Script/DFMQuest.ForestEggEntrance (Size=0x478, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE3CC)
class AForestEggEntrance : public AActor {
public:
    TArray<TSoftObjectPtr<AInteractor_Submission>> ListeningSubmission; // 0x0370(0x0010)
    int32_t QuestId; // 0x0380(0x0004)
    uint8_t Pad_00[0x4]; // 0x0384(0x0004)
    TSoftObjectPtr<AInteractor_EggEntranceDoor> EntranceDoor; // 0x0388(0x0028)
    float TimeOutSecond; // 0x03B0(0x0004)
    float EntranceResetSecond; // 0x03B4(0x0004)
    int32_t LockTeamId; // 0x03B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03BC(0x0004)
    TArray<FString> PreloadLevels_Mobile_Client; // 0x03C0(0x0010)
    TArray<FString> PreloadLevels_Mobile_DS; // 0x03D0(0x0010)
    TArray<FString> PreloadLevels_HD_Client; // 0x03E0(0x0010)
    TArray<FString> PreloadLevels_HD_DS; // 0x03F0(0x0010)
    TArray<TSoftObjectPtr<AGPQuest>> RunningQuests; // 0x0400(0x0010)
    float QALevelLoadTimeOut; // 0x0410(0x0004)
    uint8_t Pad_02[0x14]; // 0x0414(0x0014)
    float LevelCompletePercentage; // 0x0428(0x0004)
    float LevelLoadTimeOut; // 0x042C(0x0004)
    bool bSubmitFinished; // 0x0430(0x0001)
    uint8_t Pad_03[0x2F]; // 0x0431(0x002F)
    USceneComponent* SceneComponent; // 0x0460(0x0008)
    UShapeComponent* CollisionComp; // 0x0468(0x0008)
    bool bClientHasLoadedReleventLevels; // 0x0470(0x0001)
    uint8_t Pad_04[0x7]; // 0x0471(0x0007)

    void BP_OnAllSubmissionComplete(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131080BC
    void BP_OnClientAllSubmissionComplete(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131080FC
    bool CheckAllSubmissionHasCompleted(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310813C
    bool CheckHaveRunningQuest(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310817C
    void ClientBroadcastAllSubmissionComplete(); // Flags=0x01024CC0, ParamsSize=0x0, Z_Construct=0x131081BC
    void LaunchEggQuests(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131081FC
    void LoadRelevantLevels(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x1310823C
    void OnAllSubmissionComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310827C
    void OnOneCharacterEntered(ACharacter* InCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131082BC
    void OnOneQuestComplete(AGPQuest* InQuest); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131082FC
    void OnOneSubmissionComplete(ACharacter* OperatePlayer, AInteractor_Submission* SubmissionInteractor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310833C
    void OnPreloadOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480400, ParamsSize=0xA8, Z_Construct=0x1310837C
    void OnPreloadOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080400, ParamsSize=0x20, Z_Construct=0x131083BC
    void OnRelevantLevelsLoadTimeOut(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131083FC
    void OnRep_SubmitFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310843C
    void OnRep_TeamID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310847C
    void OnResetEntranceTimeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131084BC
    void OnStreamingLoadingPercentage(int32_t Percentage); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131084FC
    void OnSubmissionTimeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310853C
    void RelevantLevelsLoaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310857C
    void ResetEggEntrance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131085BC
};

// Class /Script/DFMQuest.ForestEggTunnel (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE4A4)
class AForestEggTunnel : public AActor {
public:
    USceneComponent* SceneComponent; // 0x0370(0x0008)
    UBoxComponent* TriggerBox; // 0x0378(0x0008)
    bool bShouldFinishFalling; // 0x0380(0x0001)
    uint8_t Pad_00[0x3]; // 0x0381(0x0003)
    float DistanceMax; // 0x0384(0x0004)
    ADFMCharacter* FallingPlayer; // 0x0388(0x0008)

    void BP_OnBoxOverlap(AActor* OtherActor); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131085FC
    void OnBoxOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x1310863C
};

// Class /Script/DFMQuest.IntroQuestClientProxy (Size=0x570, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE57C)
class AIntroQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x10]; // 0x0560(0x0010)

    void ClientButtonClicked(FName ButtonName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131087FC
    void Intro_ClientShowPanel(const TArray<FName>& HUDNames, bool bDisplay); // Flags=0x00024CC0, ParamsSize=0x18, Z_Construct=0x1310883C
    bool LoadGame(AGPQuestActionContext* QAContext); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1310887C
    void NtfServerSpecialButtonClicked(FString ButtonName); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131088BC
    void SaveGame(AGPQuestActionContext* QAContext, FName CheckPointTag); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131088FC
};

// Class /Script/DFMQuest.IntroSaveGameSetting (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x12C6F618)
class UIntroSaveGameSetting : public USaveGame {
public:
    int32_t PlayerID; // 0x0028(0x0004)
    FName StageName; // 0x002C(0x0008)
    uint32_t ObjectiveId; // 0x0034(0x0004)
    FName CheckPointTag; // 0x0038(0x0008)
};

// Class /Script/DFMQuest.MovementRestrictionVolume (Size=0x390, Align=0x8, Flags=0x008000A4, StaticClass=0x128FE06C)
class AMovementRestrictionVolume : public ATriggerBox {
public:
    ERVLeaveBehaviour LeaveBehaviour; // 0x0378(0x0001)
    uint8_t Pad_00[0x7]; // 0x0379(0x0007)
    UGPCharacterMovementLimitDataAsset* RestrictionData_OnEnter; // 0x0380(0x0008)
    UGPCharacterMovementLimitDataAsset* RestrictionData_OnLeave; // 0x0388(0x0008)

    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131074BC
    void OnVolumeEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131074FC
};

// Class /Script/DFMQuest.ObjectiveContentView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x12897AE0)
class UObjectiveContentView : public UBaseUIView {
public:
    UTextBlock* ObjectiveTitle; // 0x03F8(0x0008)
    UTextBlock* ObjectiveProgressText; // 0x0400(0x0008)
    UProgressBar* CommonPorgressBar; // 0x0408(0x0008)
    FText CurObjectTitle; // 0x0410(0x0018)
    FColor ProgressColor_H; // 0x0428(0x0004)
    FColor ProgressColor_M; // 0x042C(0x0004)
    FColor ProgressColor_L; // 0x0430(0x0004)
    float ObjectiveTimeLimit; // 0x0434(0x0004)
    uint8_t Pad_00[0x10]; // 0x0438(0x0010)

    void BP_OnShowView(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1310893C
    void BP_SetObjectiveIcon(EGPQuestObjectiveHUDType InObjectiveHUDType); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x1310897C
    void BP_TraceTargetHealth(AActor* TargetActor); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131089BC
    FText GetObjectiveTitle(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131089FC
    void SetCommomProgressHeathPercent(float Percent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13108A3C
    void SetCommonProgressBarPercent(float Percent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13108A7C
    void SetObjectiveTitle(const FText& NewTitle); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13108ABC
    void SetTimeLimit(float TimeLimit); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13108AFC
    void SetTraceActor(AActor* TargetActor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13108B3C
};

// Class /Script/DFMQuest.ObjectiveHintView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x12897BB4)
class UObjectiveHintView : public UBaseUIView {
public:
    UTextBlock* HintText; // 0x03F8(0x0008)
    float ShowHintTime; // 0x0400(0x0004)
    float FadeoutTime; // 0x0404(0x0004)
    uint8_t Pad_00[0x28]; // 0x0408(0x0028)

    void BP_FadeinView(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x13108B7C
    void BP_FadeoutView(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x13108BBC
    void BP_SetObjectiveIconType(EGPQuestObjectiveHUDType InObjectiveHUDType); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x13108BFC
    void BP_UpdateObjectiveType(int32_t Type); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x13108C3C
    FText GetHintText(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13108C7C
    void SetHintText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13108CBC
    void SetObjectiveIconType(EGPQuestObjectiveHUDType InObjectiveHUDType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13108CFC
    void SetObjectiveType(bool bMainObjective); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13108D3C
};

// Class /Script/DFMQuest.ObjectiveTipsView (Size=0x400, Align=0x8, Flags=0x00B010A0, StaticClass=0x12897C88)
class UObjectiveTipsView : public UBaseUIView {
public:
    URichTextBlock* GuideTips; // 0x03F8(0x0008)

    void BP_OnHideTips(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x13108D7C
    void BP_OnShowTips(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x13108DBC
    void SetTips(FText Tips); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13108DFC
};

// Class /Script/DFMQuest.PushVehicleQuest (Size=0x4E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6F6CC)
class APushVehicleQuest : public AGPQuest {
public:
};

// Class /Script/DFMQuest.QASimpleActionProxy (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x127001E8)
class UQASimpleActionProxy : public UObject {
public:
    uint8_t Pad_00[0x20]; // 0x0028(0x0020)

    void DoDestroy(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1310D8FC
    int32_t GetCompletedRaidFrontLevelNum(AGPQuest* InArg); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1310D93C
    UQASimpleQuestProxy* GetMainTrigger(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x1310D97C
    APlayerController* GetPlayer(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x1310D9BC
    TArray<APlayerController*> GetPlayers(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1310D9FC
    void Init(FSimpleActionArguments& InArg1, FSimpleActionExtArgument& InArg2); // Flags=0x00420400, ParamsSize=0xB0, Z_Construct=0x1310DA3C
};

// Class /Script/DFMQuest.QASimpleQuestProxy (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12810EF4)
class UQASimpleQuestProxy : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FString LisName; // 0x0030(0x0010)
    FMulticastInlineDelegate OnTrigger; // 0x0040(0x0010)
    FMulticastInlineDelegate OnUnTrigger; // 0x0050(0x0010)
    FMulticastInlineDelegate OnSingleTrigger; // 0x0060(0x0010)
    FMulticastInlineDelegate OnUnSingleTrigger; // 0x0070(0x0010)
    FMulticastInlineDelegate OnTimeTickTrigger; // 0x0080(0x0010)

    void BP_AddObjectiveItem(FSimpleObjectiveItemInfo item); // Flags=0x04020400, ParamsSize=0x50, Z_Construct=0x1310DE3C
    void BP_BindHealth(int32_t index, bool enable); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310DE7C
    void BP_EnableLimitTime(bool enable); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1310DEBC
    void BP_EnableListener(int32_t index, bool enable); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310DEFC
    void BP_EndListener(bool success); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1310DF3C
    void BP_EndOneListener(int32_t index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1310DF7C
    void BP_GetArgs(FSimpleQuestArgument& args); // Flags=0x04420400, ParamsSize=0x40, Z_Construct=0x1310DFBC
    int32_t BP_GetCompleteResult(); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310DFFC
    float BP_GetCurrentLeftTime(); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E03C
    FString BP_GetName(); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1310E07C
    int32_t BP_GetProgress(int32_t index); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E0BC
    void BP_GetTargetNum(int32_t index, int32_t& num); // Flags=0x04420400, ParamsSize=0x8, Z_Construct=0x1310E0FC
    int32_t BP_GetTotalProgress(); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E13C
    void BP_GetTotalTargetNum(int32_t& num); // Flags=0x04420400, ParamsSize=0x4, Z_Construct=0x1310E17C
    TArray<AActor*> BP_GetTotalValidTargetActor(); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1310E1BC
    int32_t BP_GetTotalValidTargetNum(); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E1FC
    ACharacter* BP_GetTriggerCharacter(int32_t index); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1310E23C
    TArray<AActor*> BP_GetValidTargetActor(int32_t index); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x1310E27C
    int32_t BP_GetValidTargetNum(int32_t index); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E2BC
    void BP_HideMarker(int32_t index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1310E2FC
    bool BP_IsComplete(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1310E33C
    bool BP_IsTriggerComplete(int32_t index); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E37C
    void BP_Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310E3BC
    void BP_ResetLitmitTime(float time); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E3FC
    void BP_Resume(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1310E43C
    void BP_SetAnyOne(int32_t index, bool enable); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E47C
    void BP_SetDoTriggerNow(bool enable); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1310E4BC
    void BP_SetGameStateAction(int32_t index, FMissionStateAction action, bool fire); // Flags=0x04020400, ParamsSize=0x28, Z_Construct=0x1310E4FC
    void BP_SetHintType(int32_t type); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E53C
    void BP_SetMapMarkerType(int32_t index, EGPQuestActionMarkerType MarkerType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310E57C
    void BP_SetMarkCircleOffset(int32_t index, FVector offset); // Flags=0x04820400, ParamsSize=0x10, Z_Construct=0x1310E5BC
    void BP_SetMarkerMaxNum(int32_t num); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E5FC
    void BP_SetMarkerOffset(int32_t index, FVector offset); // Flags=0x04820400, ParamsSize=0x10, Z_Construct=0x1310E63C
    void BP_SetMarkerType(int32_t index, EGPQuestActionMarkerType MarkerType, bool Now, float Delay); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1310E67C
    void BP_SetName(FString name); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1310E6BC
    void BP_SetOutArea(int32_t index, FString tag, FString title, bool anim); // Flags=0x04020400, ParamsSize=0x30, Z_Construct=0x1310E6FC
    void BP_SetPublicWhenEmpty(bool isPublic); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1310E73C
    void BP_SetSingleTimeLimit(int32_t index, float time); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E77C
    void BP_SetTimeRateTick(float rate); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x1310E7BC
    void BP_SetTitle(int32_t index, FString title, bool anim); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x1310E7FC
    void BP_SetTitleFlag(int32_t index, ETriggerTitleFlag fag); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E83C
    void BP_SetTraceBody(int32_t index, bool enable); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E87C
    void BP_SetTraceClass(int32_t index, TSubclassOf<AActor> TraceClass); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1310E8BC
    void BP_SetTriggerTime(int32_t index, float time); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310E8FC
    void BP_ShowComplete(int32_t index, bool enable); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310E93C
    void BP_ShowMarkCircle(int32_t index, bool enable); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1310E97C
    void BP_ShowMarker(int32_t index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1310E9BC
    void BP_ShowTitle(int32_t index, bool enable); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310E9FC
};

// Class /Script/DFMQuest.QA_AIDeathListener (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12897D5C)
class UQA_AIDeathListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrigger; // 0x0038(0x0010)
    uint8_t Pad_00[0x58]; // 0x0048(0x0058)

    void OnCharacterDied(ACharacter* DeadCharactet, AActor* KillerActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13108EFC
    UQA_AIDeathListener* QA_AIDeathListener(AGPQuestActionContext* QAContext, FName AITag, int32_t AINum, bool bShowMarker, FQMarkerSpawnParams QMarkerParams); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x13108F3C
    void QA_AISendFightStateEvent(AGPQuestActionContext* QAContext, FName AITag, EGPCharacterFightStateType StateType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13108F7C
    void QA_AISendKillEvent(AGPQuestActionContext* QAContext, FName AITag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13108FBC
    UQA_AIDeathListener* QA_MultiAIDeathListener(AGPQuestActionContext* QAContext, TArray<FName> AITags, int32_t AINum, bool bShowMarker, FQMarkerSpawnParams QMarkerParams); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x13108FFC
};

// Class /Script/DFMQuest.QA_AIFightMeListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12730E68)
class UQA_AIFightMeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnFight; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void OnAIMesgReceive(ADFMCharacter* AI, EAIMsgType MsgType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310913C
    UQA_AIFightMeListener* QA_AIFightMeListener(AGPQuestActionContext* QAContext, FName Tag, ADFMPlayerController* Player); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310917C
};

// Class /Script/DFMQuest.QA_AIJob_BossEncounter_JobStateChangeListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12730F40)
class UQA_AIJob_BossEncounter_JobStateChangeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBossEncounter_JobStateChange; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnJobStateChangeDelegate(UAIGroupPatrolJob_BossEncounter* Job, EAIGroupPatrolJobBossEncounterState OldState, EAIGroupPatrolJobBossEncounterState NewState); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131091FC
    void QA_AIJob_BossEncounter_ChangeJobOwner(AGPQuestActionContext* QAContext, FString JobName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310923C
    void QA_AIJob_BossEncounter_ChangeJobState(AGPQuestActionContext* QAContext, FString JobName, EAIGroupPatrolJobBossEncounterState JobState); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310927C
    UAIGroupPatrolJob_BossEncounter* QA_AIJob_BossEncounter_GetJob(AGPQuestActionContext* QAContext, FString JobName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131092BC
    UQA_AIJob_BossEncounter_JobStateChangeListener* QA_AIJob_BossEncounter_JobStateChangeListender(AGPQuestActionContext* QAContext, FString JobName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131092FC
    void QA_AIJob_BossEncounter_OnEndQuest(AGPQuestActionContext* QAContext, FString JobName, int32_t DelayTimeResetCamp); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310933C
    void QA_AIJob_BossEncounter_OnPlunder(AGPQuestActionContext* QAContext, FString JobName, ECampType CampID, int32_t EnemyContractID, FString EnemyJobName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310937C
    void QA_AIJob_BossEncounter_StartJob(AGPQuestActionContext* QAContext, FString JobName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131093BC
    bool QA_AIJob_BossEncounter_StartJob_OnTimeFinish(AGPQuestActionContext* QAContext, FString JobName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131093FC
};

// Class /Script/DFMQuest.QA_AISkillTaskListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12730D90)
class UQA_AISkillTaskListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnStartSkill; // 0x0038(0x0010)
    FMulticastInlineDelegate OnFinishSkill; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnAIFinishSkillTask(AGPCharacter* GPAICharacter, const FName CustomStateName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310903C
    void OnAIStartSkillTask(AGPCharacter* GPAICharacter, const FName CustomStateName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310907C
    UQA_AISkillTaskListener* QA_AISkillTaskListener(AGPQuestActionContext* QAContext, FName AITag, FName ListenStateName, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131090BC
};

// Class /Script/DFMQuest.QA_AITeamSizeListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12731018)
class UQA_AITeamSizeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSizeChanged; // 0x0038(0x0010)
    FMulticastInlineDelegate OnComparePass; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnTeamPawnDied(UDFMQuestAITeamChecker* Checker); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131094FC
    UQA_AITeamSizeListener* QA_AITeamSizeListener(AGPQuestActionContext* QAContext, EQA_AITeamSizeListenerOption Option, FName QATag_AIGroupSpawnerBase_TeamName, EGPQuestActionCompareOperator Compare, int32_t Size); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310953C
};

// Class /Script/DFMQuest.QA_ActivateTimeBomb (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12730CB8)
class UQA_ActivateTimeBomb : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
    FMulticastInlineDelegate OnBombExploded; // 0x0050(0x0010)
    FMulticastInlineDelegate OnBombDisabled; // 0x0060(0x0010)

    void OnBombStateChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13108E7C
    UQA_ActivateTimeBomb* QA_ActivateTimeBomb(AGPQuestActionContext* QAContext, FName QATag_Interactor_TimeBomb_TimeBombActor, int32_t ExplodeDuration, int32_t RandomWiresNum, int32_t WrongWirePunishTime); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13108EBC
};

// Class /Script/DFMQuest.QA_AllClientLoadingCompletedListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x127310F0)
class UQA_AllClientLoadingCompletedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnCompleted; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
    AGPQuestActionContext* QA_Context; // 0x0050(0x0008)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131095BC
    UQA_AllClientLoadingCompletedListener* QA_AllClientLoadingCompletedListener(AGPQuestActionContext* QAContext, bool bOnce); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131095FC
};

// Class /Script/DFMQuest.QA_BindMoveableSceneAttachActor (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x127311C8)
class UQA_BindMoveableSceneAttachActor : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x38]; // 0x0038(0x0038)

    UQA_BindMoveableSceneAttachActor* QA_BindMoveableSceneAttachActor(AGPQuestActionContext* QAContext, FName MoveableSceneActorTag, FName AttachActorTag, TSubclassOf<AActor> ActorClass, FName AttachTargetComponentTag, FName AttachSocketName, bool bDetach); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x1310967C
};

// Class /Script/DFMQuest.QA_BraveGame_OnTeamFuelCountChangeListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x127312A0)
class UQA_BraveGame_OnTeamFuelCountChangeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTeamFuelCountChange; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void OnBraveGameTeamFuelCountChangeDelegate(ABraveGame* BraveGame, int32_t TeamFuelCount, bool TeamFuelEnough); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131096FC
    UQA_BraveGame_OnTeamFuelCountChangeListener* QA_BraveGame_OnTeamFuelCountChangeListener(AGPQuestActionContext* QAContext, ABraveGame* BraveGame); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310973C
};

// Class /Script/DFMQuest.QA_BreakItem_BreakListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12731378)
class UQA_BreakItem_BreakListener : public UGPQuestActionAsyncReturnActionBase {
public:
    AGPQuestActionContext* QAContext; // 0x0038(0x0008)
    uint8_t Pad_00[0x10]; // 0x0040(0x0010)
    FMulticastInlineDelegate OnBreak; // 0x0050(0x0010)

    void NtfBreakItemBroken(AActor* BreakableItem); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131097BC
    UQA_BreakItem_BreakListener* QA_BreakItem_BreakListener(AGPQuestActionContext* QAContext, FName SourceTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131097FC
};

// Class /Script/DFMQuest.QA_ButtonClickedListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12731450)
class UQA_ButtonClickedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnClicked; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void OnSpecialButtonClicked(FName ButtonName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310983C
    UQA_ButtonClickedListener* QA_ButtonClickedListener(AGPQuestActionContext* QAContext, FName ButtonName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310987C
};

// Class /Script/DFMQuest.QA_CarryBodyListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12731600)
class UQA_CarryBodyListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnDoInteractDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireOnDoInteract(AActor* actor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131099BC
    UQA_CarryBodyListener* QA_CarryBodyListener(AGPQuestActionContext* InQAContext, ACharacter* character, FName Name); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131099FC
};

// Class /Script/DFMQuest.QA_CarryBodySpawnListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127316D8)
class UQA_CarryBodySpawnListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSpawnDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnCarryBodySpawn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13109A7C
    UQA_CarryBodySpawnListener* QA_OnCarryBodySpawnListener(AGPQuestActionContext* InQAContext, FName Tag, bool Once); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x13109ABC
};

// Class /Script/DFMQuest.QA_CharacterBuffListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127322A8)
class UQA_CharacterBuffListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnCharacterBuffChanged; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void FireReturnAction(uint32_t BuffId, ECharacterPart CharacterPart); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310AAFC
    UQA_CharacterBuffListener* QA_CharacterBuffListener(AGPQuestActionContext* QAContext, AActor* Character, int32_t BuffId, bool bListenAdd); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310AB3C
};

// Class /Script/DFMQuest.QA_CheckNpcStatuslistener (Size=0xD0, Align=0x10, Flags=0x009000A0, StaticClass=0x127317B0)
class UQA_CheckNpcStatuslistener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTimeOut; // 0x0038(0x0010)
    FMulticastInlineDelegate OnListenBegin; // 0x0048(0x0010)
    uint8_t Pad_00[0x78]; // 0x0058(0x0078)

    void OnNpcStatusTimeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13109AFC
    void OnStopCheckNpcStatus(int32_t InHandle); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13109B3C
    UQA_CheckNpcStatuslistener* QA_CheckNpcStatuslistener(AGPQuestActionContext* QAContext, FName NPCTag, const FTransform& ResetToTrans, float TimeOut, int32_t ResetToPhase, FName TargetTag); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x13109B7C
};

// Class /Script/DFMQuest.QA_ClientHudLoadListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12731888)
class UQA_ClientHudLoadListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnClientHudsLoaded; // 0x0038(0x0010)
    FMulticastInlineDelegate OnTimeOut; // 0x0048(0x0010)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)

    void FireReturnActionLoaded(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13109BBC
    void FireReturnActionTimeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13109BFC
    UQA_ClientHudLoadListener* QA_ClientHudLoadListener(AGPQuestActionContext* QAContext, TArray<FName> HudNames, float TimeOutSeconds); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13109C3C
};

// Class /Script/DFMQuest.QA_Countdown (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12897E30)
class UQA_Countdown : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnFinished; // 0x0038(0x0010)
    FMulticastInlineDelegate OnStoped; // 0x0048(0x0010)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)

    void FireReturnAction(EQA_CountdownAsyncReturnBranch Branch); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13109CBC
    AGPQuestCountdownBase* GetCountdownBaseObj(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13109CFC
    void OnCountdownFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13109D3C
    UQA_Countdown* QA_StartCountdown(AGPQuestActionContext* QAContext, EQA_CountdownType CountdownType, TSubclassOf<AGPQuestCountdownBase> CountdownClass, ECountDownHUDClassType CountdownHUDClassType, const FText Title, int32_t Duration, UQA_Countdown*& QACountdownOut); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x13109D7C
    UQA_Countdown* QA_StartStageCountdown(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestCountdownBase> CountdownClass, ECountDownHUDClassType CountdownHUDClassType, const FText& Title, int32_t Duration, UQA_Countdown*& QACountdownOut); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x13109DBC
    void QA_StopCountdown(AGPQuestActionContext* QAContext, UQA_Countdown* QACountdown); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13109DFC
    void QA_StopStageCountdown(AGPQuestActionContext* QAContext, UQA_Countdown* QACountdown); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13109E3C
};

// Class /Script/DFMQuest.QA_CutSceneViewTargetListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127336E8)
class UQA_CutSceneViewTargetListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrigger; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnGameplayToSequence(AActor* LastViewTarget, AActor* NewViewTarget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310C77C
    void OnSequenceToGameplay(AActor* LastViewTarget, AActor* NewViewTarget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310C7BC
    UQA_CutSceneViewTargetListener* QA_SequenceToPlayerCameraListener(AGPQuestActionContext* QAContext, APlayerController* Player, float TransitionSpeed, bool bCopyLocAndRot); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C7FC
};

// Class /Script/DFMQuest.QA_Delay (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12731960)
class UQA_Delay : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnDelay; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13109EBC
    UQA_Delay* QA_Delay(AGPQuestActionContext* QAContext, float Delay); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13109EFC
};

// Class /Script/DFMQuest.QA_DeliverItemToZone (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12731A38)
class UQA_DeliverItemToZone : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnItemDelivered; // 0x0058(0x0010)
    uint8_t Pad_01[0x8]; // 0x0068(0x0008)

    void HandleItemDelivered(ADFMDeliveryQuestZone* Zone, int64_t DelivererUin, int64_t ItemGid, AInventoryPickup* Pickup); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x13109F7C
    UQA_DeliverItemToZone* QA_DeliverItemToZone(AGPQuestActionContext* QAContext, ADFMDeliveryQuestZone* TargetZone, const TArray<int64_t>& ExpectedItemGids); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x13109FBC
};

// Class /Script/DFMQuest.QA_DetectorArrowFireListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12733388)
class UQA_DetectorArrowFireListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBowBeginFire; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void OnSkillBeginFire(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310C07C
    UQA_DetectorArrowFireListener* QA_DetectorArrowFireListener(AGPQuestActionContext* QAContext, AGPCharacter* Player); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310C0BC
};

// Class /Script/DFMQuest.QA_DireWolfCannonFireListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x16507D94)
class UQA_DireWolfCannonFireListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnFire; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void OnCannonFire(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x16507F74
    UQA_DireWolfCannonFireListener* QA_DireWolfCannonFireListener(AGPQuestActionContext* QAContext, AGPCharacter* Player); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x16508064
};

// Class /Script/DFMQuest.QA_DireWolfExoskeletonListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x16507970)
class UQA_DireWolfExoskeletonListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnActivate; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void OnExoskeletonActivate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x16507B50
    UQA_DireWolfExoskeletonListener* QA_DireWolfExoskeletonListener(AGPQuestActionContext* QAContext, AGPCharacter* Player); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x16507C40
};

// Class /Script/DFMQuest.QA_DramaAreaAISpawnListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x165081B8)
class UQA_DramaAreaAISpawnListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSpawned; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void OnAIBound(AAIController* AIController); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x16508428
    UQA_DramaAreaAISpawnListener* QA_DramaAreaAISpawnListener(AGPQuestActionContext* QAContext, FName Tag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x16508518
};

// Class /Script/DFMQuest.QA_EnableManningListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12731B10)
class UQA_EnableManningListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnManningCompleted; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnServerManningCompleted(UInteractorManningComponent* ManningComponent); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A03C
    UQA_EnableManningListener* QA_ManningListener(AGPQuestActionContext* QAContext, FName SourceTag, AGPCharacter* Operator, int32_t TeamID, bool Once, AActor* TargetActor); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310A07C
};

// Class /Script/DFMQuest.QA_EnterParachuteListener (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x12731BE8)
class UQA_EnterParachuteListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x78]; // 0x0038(0x0078)

    void EnterParachute(AGPCharacter* ParachuteCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1310A0BC
    void OnContinuousCheckTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310A0FC
    UQA_EnterParachuteListener* QA_EnterParachuteListener(AGPQuestActionContext* QAContext, FName ContinuousEnterParachuteVolumeTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A13C
};

// Class /Script/DFMQuest.QA_FadeOutListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12731CC0)
class UQA_FadeOutListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnFadeOut; // 0x0038(0x0010)
    FMulticastInlineDelegate OnClientRealFadeOut; // 0x0048(0x0010)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310A17C
    UQA_FadeOutListener* QA_FadeOutListener(AGPQuestActionContext* QAContext, bool bOnce); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A1BC
};

// Class /Script/DFMQuest.QA_FirstPlayerSeamLessEnterListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12731D98)
class UQA_FirstPlayerSeamLessEnterListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnCompleted; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
    AGPQuestActionContext* QA_Context; // 0x0050(0x0008)
    uint8_t Pad_01[0x8]; // 0x0058(0x0008)

    void FireReturnAction(uint64_t Uin); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A23C
    UQA_FirstPlayerSeamLessEnterListener* QA_FirstPlayerSeamLessEnterListener(AGPQuestActionContext* QAContext, bool bOnce); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A27C
};

// Class /Script/DFMQuest.QA_FixedRocketExplodeListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12731E70)
class UQA_FixedRocketExplodeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnExplode; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void FireReturnAction(FName QATag); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A2FC
    UQA_FixedRocketExplodeListener* QA_FixedRocketExplodeListener(AGPQuestActionContext* QAContext, bool bOnce); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A33C
};

// Class /Script/DFMQuest.QA_GPCommonMediaPlayer (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12732020)
class UQA_GPCommonMediaPlayer : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBeginMedia; // 0x0038(0x0010)
    FMulticastInlineDelegate OnEndMedia; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnBeginMediaInternal(FString OpenedUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310A77C
    void OnEndMediaInternal(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310A7BC
    UQA_GPCommonMediaPlayer* QA_PlayCommonMedia(AGPQuestActionContext* QAContext, FName MediaName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A7FC
};

// Class /Script/DFMQuest.QA_GPCommonMediaPlayer_Server (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x127320F8)
class UQA_GPCommonMediaPlayer_Server : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnEndMedia; // 0x0038(0x0010)
    uint8_t Pad_00[0x48]; // 0x0048(0x0048)

    void OnEndMediaInternal(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310A83C
    void OnNotifyPlayerMediaEnd(uint32_t MediaNameCrc, uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310A87C
    void OnTimeout(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310A8BC
    UQA_GPCommonMediaPlayer_Server* QA_PlayCommonMedia_Server(AGPQuestActionContext* QAContext, FName MediaName, float MediaLength, float Timeout, float DelayOutTime); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310A8FC
};

// Class /Script/DFMQuest.QA_GPSequence (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12897F04)
class UQA_GPSequence : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBeginSequence; // 0x0038(0x0010)
    FMulticastInlineDelegate OnSkipSequence; // 0x0048(0x0010)
    FMulticastInlineDelegate OnPreEndSequence; // 0x0058(0x0010)
    FMulticastInlineDelegate OnEndSequence; // 0x0068(0x0010)
    uint8_t Pad_00[0x20]; // 0x0078(0x0020)

    void OnBeginSequenceInternal(AGPSequenceBaseActor* SequencePlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A3FC
    void OnEndSequenceInternal(AGPSequenceBaseActor* SequencePlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A43C
    void OnPreEndSequenceInternal(AGPSequenceBaseActor* SequencePlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A47C
    void OnSkipSequenceInternal(AGPSequenceBaseActor* SequencePlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310A4BC
    void QA_BreakSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A4FC
    UQA_GPSequence* QA_CutScene(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_CutScene, EQA_GPSequenceOption Option, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310A53C
    float QA_GetSequenceLength(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A57C
    UQA_GPSequence* QA_ListenSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPQuestActionScope Scope, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310A5BC
    UQA_GPSequence* QA_PlaySequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310A5FC
    UQA_GPSequence* QA_PlaySequenceExtra(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, float PreEndRestTime, bool bPreEndStartFade, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310A63C
    void QA_ResetSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310A67C
};

// Class /Script/DFMQuest.QA_GPSequenceEventListener (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12731F48)
class UQA_GPSequenceEventListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSequenceEvent; // 0x0038(0x0010)
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)

    void OnSequenceEventInternal(AGPSequenceActor* SequencePlayer, EGPSequenceCustomEvent EventName, FName EventSubName, FString EventArgs); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1310A6BC
    void QA_FireSequenceEvent(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPSequenceCustomEvent EventName, FName EventSubName, FString EventArgs, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310A6FC
    UQA_GPSequenceEventListener* QA_ListenSequenceEvent(AGPQuestActionContext* QAContext, FName QATag_GPSequenceActor_GPSequence, EGPSequenceCustomEvent EventName, FName EventSubName, EGPQuestActionScope Scope, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310A73C
};

// Class /Script/DFMQuest.QA_GPSubtitleSequence (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12897FD8)
class UQA_GPSubtitleSequence : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBeginSubtitleSeq; // 0x0038(0x0010)
    FMulticastInlineDelegate OnEndSubtitleSeq; // 0x0048(0x0010)
    uint8_t Pad_00[0x10]; // 0x0058(0x0010)

    void OnBeginSubtitleSeqInternal(const FSubtitleSequenceInfo& SubtitleSeqInfo); // Flags=0x00420401, ParamsSize=0xC0, Z_Construct=0x1310A93C
    void OnEndSubtitleSeqInternal(const FSubtitleSequenceInfo& SubtitleSeqInfo); // Flags=0x00420401, ParamsSize=0xC0, Z_Construct=0x1310A97C
    UQA_GPSubtitleSequence* QA_GPSubtitleSequence(AGPQuestActionContext* QAContext, const FName& SubtitleSeqId, const ESubtitleSequenceType SubtitleSeqType, AActor* SpeakerActor); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x1310A9BC
    UQA_GPSubtitleSequence* QA_GPSubtitleSequenceWithTeamIds(AGPQuestActionContext* QAContext, const FName& SubtitleSeqId, const ESubtitleSequenceType SubtitleSeqType, TArray<int32_t> TeamIds, AActor* SpeakerActor); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x1310A9FC
};

// Class /Script/DFMQuest.QA_HUDLoadListener (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12730BE0)
class UQA_HUDLoadListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnHUDLoadComplete; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void OnHUDViewsAsyncLoad(float Progress, const TArray<FName> BlockGameFlowViewNameArray); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1310877C
    UQA_HUDLoadListener* QA_HUDLoadListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131087BC
};

// Class /Script/DFMQuest.QA_HackPcOperationWillEnableTimeFinishListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12732B18)
class UQA_HackPcOperationWillEnableTimeFinishListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnHackPcOperationWillEnableTimeFinishDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void OnBraveGameHackPcTimeFinish(AActor* Actor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310B1FC
    UQA_HackPcOperationWillEnableTimeFinishListener* QA_HackPcOperationWillEnableTimeFinishListener(AGPQuestActionContext* InQAContext, FName InteractorTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310B23C
};

// Class /Script/DFMQuest.QA_HealthListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127321D0)
class UQA_HealthListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnHealthChanged; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void FireReturnAction(AActor* Owner, int32_t CurrentValue, int32_t MaxValue); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310AA7C
    UQA_HealthListener* QA_HealthListener(AGPQuestActionContext* QAContext, FName QATag_, EGPQuestActionCompareOperator Compare, float Percent); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310AABC
};

// Class /Script/DFMQuest.QA_InAreaPlayerListener (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x12732380)
class UQA_InAreaPlayerListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnFailed; // 0x0038(0x0010)
    FMulticastInlineDelegate NtfDFMPlayerCharacters; // 0x0048(0x0010)
    uint8_t Pad_00[0x30]; // 0x0058(0x0030)

    void NtfListenerFailed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310AB7C
    void NtfStatInAreaPlayers(TArray<ADFMPlayerCharacter*> DFMPlayerCharacters); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310ABBC
    UQA_InAreaPlayerListener* QA_InAreaPlayerListener(AGPQuestActionContext* QAContext, FName QATag, float FailedTimeLimit, float FixedNtfTimeStep, bool bOnceForFailed); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310ABFC
};

// Class /Script/DFMQuest.QA_InteractorButtonShownListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x127326E0)
class UQA_InteractorButtonShownListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnButtonShow; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void OnInteractorButtonShown(ELootingStatus Status); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310AF3C
    void QA_InteractorButtonListenerStop(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310AF7C
    UQA_InteractorButtonShownListener* QA_InteractorButtonShownListener(AGPQuestActionContext* QAContext, FName InteractorTag, bool Once); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310AFBC
};

// Class /Script/DFMQuest.QA_InteractorController (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12732530)
class UQA_InteractorController : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnActivated; // 0x0038(0x0010)
    FMulticastInlineDelegate OnDeactivated; // 0x0048(0x0010)
    FMulticastInlineDelegate OnSucceed; // 0x0058(0x0010)
    FMulticastInlineDelegate OnFailed; // 0x0068(0x0010)
    uint8_t Pad_00[0x20]; // 0x0078(0x0020)

    void OnInteractorStatusChanged(TScriptInterface<IGPQuestInteractorInterface> Interactor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310AD3C
    UQA_InteractorController* QA_InteractorController(AGPQuestActionContext* QAContext, FName QATag_GPQuestInteractorInterface_InteractorTag, EQA_InteractorControllerOption Option, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310AD7C
};

// Class /Script/DFMQuest.QA_InteractorStatusListener (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12732608)
class UQA_InteractorStatusListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnStartInteractAnimDelegate; // 0x0038(0x0010)
    FMulticastInlineDelegate OnDoInteractDelegate; // 0x0048(0x0010)
    uint8_t Pad_00[0x28]; // 0x0058(0x0028)

    void FireOnDoInteract(uint64_t Uin, AActor* actor, EInteractorType InteractorType, FString params); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1310AE7C
    void FireOnStartInteractAnim(uint64_t Uin, AActor* actor, EInteractorType InteractorType, FString params); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1310AEBC
    UQA_InteractorStatusListener* QA_InteractorStatusListener(AGPQuestActionContext* InQAContext, FName InteractorTag, FName ReleaseParams, bool Once, bool OnlyTemateCanInteract, bool OnlyReceiveContractTeamInteract); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310AEFC
};

// Class /Script/DFMQuest.QA_InteractorStatusListenerWithSafeBoxID (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x16501F44)
class UQA_InteractorStatusListenerWithSafeBoxID : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnStartInteractAnimDelegate; // 0x0038(0x0010)
    FMulticastInlineDelegate OnDoInteractDelegate; // 0x0048(0x0010)
    uint8_t Pad_00[0x28]; // 0x0058(0x0028)

    void FireOnDoInteract(uint64_t Uin, AActor* actor, EInteractorType InteractorType, FString params); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x16502598
    void FireOnStartInteractAnim(uint64_t Uin, AActor* actor, EInteractorType InteractorType, FString params); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x165025DC
    UQA_InteractorStatusListenerWithSafeBoxID* QA_InteractorStatusListenerWithSafeBoxID(AGPQuestActionContext* InQAContext, FName InteractorTag, FName ReleaseParams, bool Once, bool OnlyTemateCanInteract, bool OnlyReceiveContractTeamInteract); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x165026F0
};

// Class /Script/DFMQuest.QA_ItemInBagListener (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12732BF0)
class UQA_ItemInBagListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnAnyReached; // 0x0058(0x0010)
    FMulticastInlineDelegate OnAllBelow; // 0x0068(0x0010)
    uint8_t Pad_01[0x28]; // 0x0078(0x0028)

    void HandleInventoryItemAddOrRemove(uint64_t ItemId, uint64_t Gid, bool bAdd); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1310B2FC
    UQA_ItemInBagListener* QA_ItemInBagListener(AGPQuestActionContext* QAContext, int64_t ListenedItemId, int32_t TeamId, int32_t ThresholdNum); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B33C
};

// Class /Script/DFMQuest.QA_LegFractureBuffListener (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x16501288)
class UQA_LegFractureBuffListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnLegFractureDetected; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void OnLegFractureNotified(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x16501430
    UQA_LegFractureBuffListener* QA_LegFractureBuffListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x16501520
};

// Class /Script/DFMQuest.QA_LevelActionListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12898678)
class UQA_LevelActionListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrigger; // 0x0038(0x0010)
    FMulticastInlineDelegate OnUnTrigger; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnTriggerCallback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310D83C
    UQA_LevelActionListener* QA_EnterOpenWorld(AGPQuest* GPQuest, TArray<TSoftObjectPtr<UWorld>> Levels, bool New); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310D87C
    UQA_LevelActionListener* QA_EnterRaidWorld(AGPQuest* GPQuest, TArray<TSoftObjectPtr<UWorld>> Levels, bool New); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310D8BC
};

// Class /Script/DFMQuest.QA_LevelSequenceActingOnPauseTrigger (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12732CC8)
class UQA_LevelSequenceActingOnPauseTrigger : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnTriggerPause; // 0x0058(0x0010)

    void OnPauseTriggered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310B37C
    UQA_LevelSequenceActingOnPauseTrigger* QA_LevelSequenceActingOnPauseTrigger(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FName ActorTag, bool bOnce, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310B3BC
};

// Class /Script/DFMQuest.QA_ListenPlayerOffBattle (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x12732DA0)
class UQA_ListenPlayerOffBattle : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OffBattle; // 0x0038(0x0010)
    FMulticastInlineDelegate OnBattle; // 0x0048(0x0010)
    uint8_t Pad_00[0x30]; // 0x0058(0x0030)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310B3FC
    UQA_ListenPlayerOffBattle* QA_ListenPlayerOffBattle(AGPQuestActionContext* QAContext, AGPCharacter* GPCharacter, float OffBattleTime); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B43C
};

// Class /Script/DFMQuest.QA_LootingDeadBodyListener (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12732E78)
class UQA_LootingDeadBodyListener : public UGPQuestActionAsyncReturnActionBase {
public:
    AGPQuestActionContext* QAContext; // 0x0038(0x0008)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
    TArray<AActor*> DeadBodyActors; // 0x0048(0x0010)
    uint8_t Pad_01[0x8]; // 0x0058(0x0008)
    FMulticastInlineDelegate OnLootingDeadBody; // 0x0060(0x0010)

    void NtfOwnerSearchDeadBody(uint64_t Uin, AActor* actor, EInteractorType InteractorType, FString params); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1310B4BC
    UQA_LootingDeadBodyListener* QA_LootingDeadBodyListener(AGPQuestActionContext* QAContext, FName SourceTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310B4FC
};

// Class /Script/DFMQuest.QA_LootingListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x128980AC)
class UQA_LootingListener : public UGPQuestActionAsyncReturnActionBase {
public:
    AGPQuestActionContext* QAContext; // 0x0038(0x0008)
    uint8_t Pad_00[0x8]; // 0x0040(0x0008)
    AGPCharacter* ListenPlayer; // 0x0048(0x0008)
    uint8_t Pad_01[0x8]; // 0x0050(0x0008)
    FMulticastInlineDelegate OnLooting; // 0x0058(0x0010)

    void OnServerItemMoveCmd(FItemMoveCmd ItemMoveCmd); // Flags=0x00020401, ParamsSize=0x148, Z_Construct=0x1310B57C
    UQA_LootingListener* QA_LootingListener(AGPQuestActionContext* QAContext, FName SourceTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310B5BC
    UQA_LootingListener* QA_PlayerLootingItemListener(AGPQuestActionContext* QAContext, AGPCharacter* ListenPlayer, FName SourceTag, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310B5FC
};

// Class /Script/DFMQuest.QA_MandelBrickListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12731528)
class UQA_MandelBrickListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnPickedUp; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void OnClientSimulateInteraction(ACharacter* OperatorCharacter, bool bStartSimulate); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131098BC
    void OnServerSimulateInteraction(ACharacter* OperatorCharacter, EEndInteractionType EndReason); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131098FC
    UQA_MandelBrickListener* QA_MandelBrickListener(AGPQuestActionContext* QAContext, ACharacter* OperatorCharacter, FName MandelBrickTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310993C
};

// Class /Script/DFMQuest.QA_MorseCodeSuccessListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12732968)
class UQA_MorseCodeSuccessListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnMorseCodeSuccessDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireMorseCodeSuccess(bool bSuccess, AActor* actor, uint64_t Uin); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1310B0FC
    UQA_MorseCodeSuccessListener* QA_MorseCodeSuccessListener(AGPQuestActionContext* InQAContext, FName InteractorTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310B13C
};

// Class /Script/DFMQuest.QA_MultiStageSequence (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12898180)
class UQA_MultiStageSequence : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnStartStageBegin; // 0x0038(0x0010)
    FMulticastInlineDelegate OnLoopStageBegin; // 0x0048(0x0010)
    FMulticastInlineDelegate OnEndStageBegin; // 0x0058(0x0010)
    FMulticastInlineDelegate OnStageChanged; // 0x0068(0x0010)
    FMulticastInlineDelegate OnAllStagesComplete; // 0x0078(0x0010)
    uint8_t Pad_00[0x20]; // 0x0088(0x0020)

    void OnAllStagesCompleteInternal(AGPSequenceMultiStageActor* MultiStageActor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B67C
    void OnEndStageBeginInternal(AGPSequenceMultiStageActor* MultiStageActor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B6BC
    void OnLoopStageBeginInternal(AGPSequenceMultiStageActor* MultiStageActor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B6FC
    void OnStageChangedInternal(AGPSequenceMultiStageActor* MultiStageActor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B73C
    void OnStartStageBeginInternal(AGPSequenceMultiStageActor* MultiStageActor, EGPSequenceStage Stage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B77C
    EGPSequenceStage QA_MultiStageGetCurrentStage(AGPQuestActionContext* QAContext, FName QATag_GPSequenceMultiStageActor, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310B7BC
    UQA_MultiStageSequence* QA_MultiStageListenSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceMultiStageActor, EGPQuestActionScope Scope, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B7FC
    UQA_MultiStageSequence* QA_MultiStagePlayEndSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceMultiStageActor, EGPQuestActionScope Scope, bool bCatchUp); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B83C
    UQA_MultiStageSequence* QA_MultiStagePlayLoopSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceMultiStageActor, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B87C
    UQA_MultiStageSequence* QA_MultiStagePlayStartSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceMultiStageActor, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B8BC
    void QA_MultiStageStopSequence(AGPQuestActionContext* QAContext, FName QATag_GPSequenceMultiStageActor, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310B8FC
};

// Class /Script/DFMQuest.QA_MultiTriggerListener (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12732F50)
class UQA_MultiTriggerListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTriggerActorTypeA; // 0x0038(0x0010)
    FMulticastInlineDelegate OnTriggerActorTypeB; // 0x0048(0x0010)
    uint8_t Pad_00[0x38]; // 0x0058(0x0038)

    void FireReturnAction_Hit(AActor* Trigger, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C20401, ParamsSize=0xA8, Z_Construct=0x1310B93C
    void FireReturnAction_Overlap(AActor* Trigger, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B97C
    UQA_MultiTriggerListener* QA_MultiTriggerListener(AGPQuestActionContext* QAContext, EGPQuestActionTriggerType Type, FName QATag_, TSubclassOf<AActor> ActorTypeA, TSubclassOf<AActor> ActorTypeB, EQA_TriggerListenerOption Option, EGPQuestActionScope Scope, bool bOnce); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310B9BC
};

// Class /Script/DFMQuest.QA_OnTargetAreaInstallBombCompleteListener (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12732458)
class UQA_OnTargetAreaInstallBombCompleteListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTargetAreaInstallBombComplete; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void FireOnTargetAreaInstallBombComplete(int32_t Num); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1310AC7C
    UQA_OnTargetAreaInstallBombCompleteListener* QA_OnTargetAreaInstallBombCompleteListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310ACBC
};

// Class /Script/DFMQuest.QA_PlayerDeathListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12733028)
class UQA_PlayerDeathListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnPlayerDied; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void FireReturnAction(ADFMPlayerController* PlayerController); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310BA3C
    UQA_PlayerDeathListener* QA_PlayerDeathListener(AGPQuestActionContext* QAContext, bool bOnce); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310BA7C
};

// Class /Script/DFMQuest.QA_PlayerExitListener (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12733100)
class UQA_PlayerExitListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnStart; // 0x0038(0x0010)
    FMulticastInlineDelegate OnCancel; // 0x0048(0x0010)
    FMulticastInlineDelegate OnEscaping; // 0x0058(0x0010)
    FMulticastInlineDelegate OnEscaped; // 0x0068(0x0010)
    uint8_t Pad_00[0x20]; // 0x0078(0x0020)

    void OnPlayerCancelEscape(ACharacter* Player); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310BABC
    void OnPlayerEscaped(ACharacter* Player, AController* Controller); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310BAFC
    void OnPlayerEscaping(ACharacter* Character, AController* Controller, APlayerExitBase* PlayerExitBase); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1310BB3C
    void OnPlayerStartEscape(ACharacter* Player); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310BB7C
    void QA_ActivePlayerExit(AGPQuestActionContext* QAContext, FName QATag, bool bActive); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310BBBC
    UQA_PlayerExitListener* QA_PlayerExitListener(AGPQuestActionContext* QAContext, ACharacter* Player, FName QATag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310BBFC
};

// Class /Script/DFMQuest.QA_PlayerMakeSoloQuestChoiceListener (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12733CD0)
class UQA_PlayerMakeSoloQuestChoiceListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnPlayerMakeSoloQuestChoice; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void OnPlayerMakeSoloQuestChoiceDelegate(AGPCharacter* GPCharacter, int64_t QuestObjectiveID, int32_t Choice); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1310ECFC
    UQA_PlayerMakeSoloQuestChoiceListener* QA_PlayerMakeSoloQuestChoiceListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310ED3C
};

// Class /Script/DFMQuest.QA_PlayerRescuedListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x16501A80)
class UQA_PlayerRescuedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnPlayerRescued; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void HandlePlayerRescued(AGPCharacter* BeRescuedPlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x16501CFC
    UQA_PlayerRescuedListener* QA_PlayerRescuedListener(AGPQuestActionContext* QAContext, bool bOnce); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x16501DF8
};

// Class /Script/DFMQuest.QA_PlayerSafePathListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x127331D8)
class UQA_PlayerSafePathListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnEnterSafePath; // 0x0038(0x0010)
    FMulticastInlineDelegate OnLeaveSafePath; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnEnterSafePathInternal(ACharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310BC7C
    void OnLeaveSafePathInternal(ACharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310BCBC
    UQA_PlayerSafePathListener* QA_PlayerSafePathListener(AGPQuestActionContext* QAContext, EQA_PlayerSafePathListenerOption Option, FName QATag_GPPlayerSafePathListener_PlayerSafePathListener, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310BCFC
};

// Class /Script/DFMQuest.QA_PlayerSkillListener (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12898254)
class UQA_PlayerSkillListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSwitchToBow; // 0x0038(0x0010)
    FMulticastInlineDelegate OnTrigger; // 0x0048(0x0010)
    FMulticastInlineDelegate OnFailed; // 0x0058(0x0010)
    uint8_t Pad_00[0x18]; // 0x0068(0x0018)

    void OnAnySkillCast(ECharingSlot Slot, int32_t SkillID, bool CastOrEnd); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x16507664
    void OnChargeGunStateChanged(bool bIsCharging); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1310BE7C
    void OnSkillCast(ECharingSlot Slot, int32_t SkillID, bool CastOrEnd); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x1310BEBC
    void OnSkillEnd(int64_t EffectNum); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310BEFC
    void OnSkillSucceed(int64_t EffectNum); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310BF3C
    void OnWeaponSwitchToBow(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310BF7C
    UQA_PlayerSkillListener* QA_OnAnySkillBeginTrigger(AGPQuestActionContext* QAContext, AGPCharacter* Player); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1650776C
    UQA_PlayerSkillListener* QA_OnDetectorArrowSucceed(AGPQuestActionContext* QAContext, AGPCharacter* Player, bool bUntilSuccess); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310BFBC
    UQA_PlayerSkillListener* QA_OnSkillBeginTrigger(AGPQuestActionContext* QAContext, int32_t SkillId, AGPCharacter* Player); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310BFFC
    UQA_PlayerSkillListener* QA_OnWeaponBowBeginFire(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310C03C
};

// Class /Script/DFMQuest.QA_PlayerTransitionMove (Size=0x78, Align=0x8, Flags=0x008000A0, StaticClass=0x12898328)
class UQA_PlayerTransitionMove : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTransitionMoveBegin; // 0x0038(0x0010)
    FMulticastInlineDelegate OnTransitionMoveEnd; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnPlayerAccurateInteract(ACharacter* Player, AActor* Interactor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310C0FC
    void OnPlayerTransitionMoveBegin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310C13C
    void OnPlayerTransitionMoveEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1310C17C
    UQA_PlayerTransitionMove* QA_AccurateInteractListener(AGPQuestActionContext* QAContext, AGPCharacter* Player, FName QATag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310C1BC
    UQA_PlayerTransitionMove* QA_StartTransitionMove(AGPQuestActionContext* QAContext, AGPCharacter* Player, FName QATag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310C1FC
};

// Class /Script/DFMQuest.QA_PlayerValueExceedListener (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x16501664)
class UQA_PlayerValueExceedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnValueExceeded; // 0x0038(0x0010)
    uint8_t Pad_00[0x28]; // 0x0048(0x0028)

    UQA_PlayerValueExceedListener* QA_PlayerValueExceedListener(AGPQuestActionContext* QAContext, AGPCharacter* Player, int64_t ValueThreshold); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x16501918
};

// Class /Script/DFMQuest.QA_PlayersChaseTargetListener (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x127332B0)
class UQA_PlayersChaseTargetListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
    FMulticastInlineDelegate OnEnterTargetZone; // 0x0050(0x0010)
    FMulticastInlineDelegate OnEnterSafeZone; // 0x0060(0x0010)
    FMulticastInlineDelegate OnEnterWarningZone; // 0x0070(0x0010)
    FMulticastInlineDelegate OnEnterFailZone; // 0x0080(0x0010)

    void OnPlayerEnterFailZone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310BD3C
    void OnPlayerEnterSafeZone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310BD7C
    void OnPlayerEnterTargetZone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310BDBC
    void OnPlayerEnterWarningZone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310BDFC
    UQA_PlayersChaseTargetListener* QA_PlayersChaseTargetListener(AGPQuestActionContext* QAContext, TSubclassOf<AActor> TargetClass, EPlayersChaseTargetMode CheckMode, FName QATag_TargetTag, float TargetThreshold, float WarningThreshold, float FailThreshold); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310BE3C
};

// Class /Script/DFMQuest.QA_PortalDoorListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12732A40)
class UQA_PortalDoorListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTogglePortalDoorDelegate; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void FirePortalDoorToggled(AActor* PortalDoor, AGPCharacter* PlayerChara); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310B17C
    UQA_PortalDoorListener* QA_PortalDoorListener(AGPQuestActionContext* QAContext, FName PortalDoorTag, bool bListenMultiTimes); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B1BC
};

// Class /Script/DFMQuest.QA_PushOverListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12733460)
class UQA_PushOverListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x30]; // 0x0038(0x0030)
    FMulticastInlineDelegate CharacterExitPushOver; // 0x0068(0x0010)

    void OnPlayerExitPushOver(AGPCharacter* PushOverCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310C27C
    UQA_PushOverListener* QA_PushOverListener(AGPQuestActionContext* QAContext, FName VolumeTag, AGPCharacter* ExcludePlayer, bool bPlayerMustHasContract); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310C2BC
};

// Class /Script/DFMQuest.QA_RandomRangeExec (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12733538)
class UQA_RandomRangeExec : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate Range1; // 0x0038(0x0010)
    FMulticastInlineDelegate Range2; // 0x0048(0x0010)
    FMulticastInlineDelegate Range3; // 0x0058(0x0010)
    FMulticastInlineDelegate Range4; // 0x0068(0x0010)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)

    void OnRange1Exec(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310C2FC
    void OnRange2Exec(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310C33C
    void OnRange3Exec(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310C37C
    void OnRange4Exec(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310C3BC
    UQA_RandomRangeExec* QA_RandomNumber(AGPQuestActionContext* QAContext, float Weight1, float Weight2, float Weight3, float Weight4); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C3FC
};

// Class /Script/DFMQuest.QA_RestResurrectCoin (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12733610)
class UQA_RestResurrectCoin : public UGPQuestActionAsyncReturnActionBase {
public:

    UQA_RestResurrectCoin* QA_ResetResurrectCoin(AGPQuestActionContext* QAContext, APlayerController* TargetPlayerCtrl); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310C47C
};

// Class /Script/DFMQuest.QA_SequenceStream (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x128983FC)
class UQA_SequenceStream : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSectionBegin; // 0x0038(0x0010)
    FMulticastInlineDelegate OnSectionEnd; // 0x0048(0x0010)
    uint8_t Pad_00[0x28]; // 0x0058(0x0028)

    void OnSequenceSectionBegin(FName Key); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310C4FC
    void OnSequenceSectionEnd(FName Key); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310C53C
    UQA_SequenceStream* QA_GotoNextSection(AGPQuestActionContext* QAContext, FName SequenceStreamTag, FName SectionTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C57C
    UQA_SequenceStream* QA_GotoSequenceSection(AGPQuestActionContext* QAContext, FName SequenceStreamTag, FName SectionTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C5BC
    UQA_SequenceStream* QA_ListenSequenceAnySection(AGPQuestActionContext* QAContext, FName SequenceStreamTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310C5FC
    UQA_SequenceStream* QA_ListenSequenceSection(AGPQuestActionContext* QAContext, FName SequenceStreamTag, FName SectionTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C63C
    UQA_SequenceStream* QA_PreloadSequenceStream(AGPQuestActionContext* QAContext, FName SequenceStreamTag, int32_t PreloadNums); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C67C
    UQA_SequenceStream* QA_SetNextSection(AGPQuestActionContext* QAContext, FName SequenceStreamTag, FName NextSection); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C6BC
    UQA_SequenceStream* QA_StartSequenceStream(AGPQuestActionContext* QAContext, FName SequenceStreamTag, FName SectionTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C6FC
    UQA_SequenceStream* QA_StopSequenceStream(AGPQuestActionContext* QAContext, FName SequenceStreamTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310C73C
};

// Class /Script/DFMQuest.QA_SetVehicleLockHealth (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x127337C0)
class UQA_SetVehicleLockHealth : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)

    UQA_SetVehicleLockHealth* QA_SetVehicleLockHealth(AGPQuestActionContext* QAContext, FName VehicleTag, bool bLockHealth); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C87C
};

// Class /Script/DFMQuest.QA_SetVehiclePhysics (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12733898)
class UQA_SetVehiclePhysics : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)

    UQA_SetVehiclePhysics* QA_SetVehiclePhysics(AGPQuestActionContext* QAContext, FName VehicleTag, bool bEnablePhysics); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C8FC
};

// Class /Script/DFMQuest.QA_ShowGuidePopWindowListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12733970)
class UQA_ShowGuidePopWindowListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnClosed; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void FireReturnAction(int32_t GuideID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1310C93C
    UQA_ShowGuidePopWindowListener* QA_ShowGuidePopWindowListener(AGPQuestActionContext* QAContext, int32_t GuideID, FName GuideAudio); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310C97C
};

// Class /Script/DFMQuest.QA_SimpleActionBase (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6F780)
class UQA_SimpleActionBase : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
};

// Class /Script/DFMQuest.QA_SimpleActionListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x128984D0)
class UQA_SimpleActionListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrigger; // 0x0038(0x0010)
    FMulticastInlineDelegate OnUnTrigger; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)

    void OnTriggerCallback(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1310CCFC
    void OnUnTriggerCallback(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1310CD3C
    UQA_SimpleActionBase* QAS_GetCompletedRaidFrontLevelNum(AGPQuestActionContext* QAContext, int32_t& num); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310D2FC
    UQA_SimpleActionBase* QAS_PlayCustomAnim(AGPQuestActionContext* QAContext, UAnimSequenceBase* AnimSequenceToPlay1P, UAnimSequenceBase* AnimSequenceToPlay3P, float playRate); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310D33C
    UQA_SimpleActionListener* QA_AddBigWordMapMarker(AGPQuestActionContext* QAContext, FName Name, EGPQuestActionMarkerType type, bool bindRotate); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310CD7C
    UQA_SimpleActionListener* QA_CarraySomeBody(AGPQuestActionContext* QAContext, FName Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310CDBC
    UQA_SimpleActionBase* QA_DisableEffectTrigger(AGPQuestActionContext* QAContext, FString tag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310CDFC
    UQA_SimpleActionBase* QA_EnableEffectTrigger(AGPQuestActionContext* QAContext, FString tag, FLinearColor color, float alpha); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x1310CE3C
    UQA_SimpleActionBase* QA_GetMainTrigger(AGPQuestActionContext* QAContext, UQASimpleQuestProxy*& MainTrigger); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310CE7C
    UQA_SimpleActionBase* QA_GetMissionPlayer(AGPQuestActionContext* QAContext, APlayerController*& TargetPlayerCtrl); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x1310CEBC
    UQA_SimpleActionBase* QA_GetMissionPlayers(AGPQuestActionContext* QAContext, TArray<APlayerController*>& TargetPlayerCtrl); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x1310CEFC
    UQA_SimpleActionListener* QA_LoadMissionBindPersistLevel(AGPQuestActionContext* QAContext, TSoftObjectPtr<UWorld> Level); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310CF3C
    UQA_SimpleActionListener* QA_LoadMissionBindPersistLevels(AGPQuestActionContext* QAContext, TArray<TSoftObjectPtr<UWorld>> Levels); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310CF7C
    UQA_SimpleActionListener* QA_LoadMissionPersistLevel(AGPQuestActionContext* QAContext, TSoftObjectPtr<UWorld> Level); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310CFBC
    UQA_SimpleActionListener* QA_LoadMissionPersistLevels(AGPQuestActionContext* QAContext, TArray<TSoftObjectPtr<UWorld>> Levels); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310CFFC
    UQA_SimpleActionListener* QA_RemoveBigWordMapMarker(AGPQuestActionContext* QAContext, FName Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D03C
    UQA_SimpleActionListener* QA_ShowTeamScore(AGPQuestActionContext* QAContext, bool show); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D07C
    UQA_SimpleActionListener* QA_SimpleAction(AGPQuestActionContext* QAContext, TArray<FSimpleActionArgument> args); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310D0BC
    UQA_SimpleActionListener* QA_SimpleSingleAction(AGPQuestActionContext* QAContext, FSimpleActionArgument args); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310D0FC
    UQA_SimpleActionListener* QA_SimpleStageAction(AGPQuestStage* QAContext, TArray<FSimpleActionArgument> args); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310D13C
    void QA_TriggerTimeLineEventByName(AGPQuestActionContext* QAContext, FString Name); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D17C
    void QA_TriggerTimeLineEventByTag(AGPQuestActionContext* QAContext, FString Tag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310D1BC
    UQA_SimpleActionListener* QA_UnLoadMissionBindPersistLevel(AGPQuestActionContext* QAContext, TSoftObjectPtr<UWorld> Level); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310D1FC
    UQA_SimpleActionListener* QA_UnLoadMissionBindPersistLevels(AGPQuestActionContext* QAContext, TArray<TSoftObjectPtr<UWorld>> Levels); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310D23C
    UQA_SimpleActionListener* QA_UnLoadMissionPersistLevel(AGPQuestActionContext* QAContext, TSoftObjectPtr<UWorld> Level); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310D27C
    UQA_SimpleActionListener* QA_UnLoadMissionPersistLevels(AGPQuestActionContext* QAContext, TArray<TSoftObjectPtr<UWorld>> Levels); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310D2BC
};

// Class /Script/DFMQuest.QA_SimplePathFollower (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12733A48)
class UQA_SimplePathFollower : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBeginFollow; // 0x0038(0x0010)
    FMulticastInlineDelegate OnEndFollow; // 0x0048(0x0010)
    uint8_t Pad_00[0x28]; // 0x0058(0x0028)

    void OnBeginFollowInternal(AActor* PathFollower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310CA3C
    void OnEndFollowInternal(AActor* PathFollower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310CA7C
    UQA_SimplePathFollower* QA_SimplePathFollower(AGPQuestActionContext* QAContext, EQA_SimplePathFollowerOption Option, FName QATag_GPPathFollower_PathFollower, FName PathTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310CABC
};

// Class /Script/DFMQuest.QA_SimplePathFollowerCustomEvent (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12733B20)
class UQA_SimplePathFollowerCustomEvent : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnCustomEvent; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)

    void OnCustomEventInternal(AActor* PathFollower, FName EventName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310CAFC
    UQA_SimplePathFollowerCustomEvent* QA_SimplePathFollowerCustomEvent(AGPQuestActionContext* QAContext, FName FollowerTag, FName EventName, bool bOnce, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310CB3C
};

// Class /Script/DFMQuest.QA_SimpleQuestListener (Size=0xF0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289874C)
class UQA_SimpleQuestListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrigger; // 0x0038(0x0010)
    FMulticastInlineDelegate OnUnTrigger; // 0x0048(0x0010)
    FMulticastInlineDelegate OnSingleTrigger; // 0x0058(0x0010)
    FMulticastInlineDelegate OnUnSingleTrigger; // 0x0068(0x0010)
    FMulticastInlineDelegate OnTimeTickTrigger; // 0x0078(0x0010)
    uint8_t Pad_00[0x68]; // 0x0088(0x0068)

    void OnSingleTriggerCallback(const int32_t& i, const float& leftTime); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x1310DC3C
    void OnTimeTickTriggerCallback(const int32_t& i, const float& leftTime); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x1310DC7C
    void OnTriggerCallback(const int32_t& i, const float& leftTime); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x1310DCBC
    void OnUnSingleTriggerCallback(const int32_t& i, const float& leftTime); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x1310DCFC
    void OnUnTriggerCallback(const int32_t& i, const float& leftTime); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x1310DD3C
    UQA_SimpleQuestListener* QAS_CheckServerDone(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310DDFC
    UQA_SimpleQuestListener* QA_SimpleQuestListener(AGPQuestActionContext* QAContext, TArray<FSimpleObjectiveItemInfo> ObjectiveItems, UQASimpleQuestProxy*& retsult, bool Side, bool showObjective, FString TaskGroup, float TimeLimit, int32_t ExcuteNum); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x1310DD7C
    UQA_SimpleQuestListener* QA_SimpleSingleQuestListener(AGPQuestActionContext* QAContext, FSimpleObjectiveItemInfo ObjectiveItem, UQASimpleQuestProxy*& retsult, bool Side, bool showObjective, FString TaskGroup, float TimeLimit, int32_t ExcuteNum); // Flags=0x04422401, ParamsSize=0x88, Z_Construct=0x1310DDBC
};

// Class /Script/DFMQuest.QA_SpawnAI (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12733DA8)
class UQA_SpawnAI : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnSpawned; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnSpawnTeamEnd(UDFMQuestAITeamChecker* Checker); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310EDBC
    UQA_SpawnAI* QA_SpawnAI(AGPQuestActionContext* QAContext, FName QATag_AIGroupSpawnerBase_TeamName, FName QATag_MoveToSpotTag, bool bWander, bool bAddDefaultMarker); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310EDFC
};

// Class /Script/DFMQuest.QA_SpawnAIByDrama (Size=0x70, Align=0x8, Flags=0x009000A0, StaticClass=0x12733E80)
class UQA_SpawnAIByDrama : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
    FMulticastInlineDelegate OnSpawnEnd; // 0x0048(0x0010)
    uint8_t Pad_01[0x18]; // 0x0058(0x0018)

    void OnDramaAreaSpawnEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310EE3C
    void OnDramaAreaSpawnEnd_sync(const FSpawnAIListRes& AIList); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x1310EE7C
    UQA_SpawnAIByDrama* QA_SpawnAIByDrama(AGPQuestActionContext* QAContext, FName DramaTag, uint8_t DifficultyLevel, bool bUseBPSpawnAI); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310EEBC
};

// Class /Script/DFMQuest.QA_SpawnAndTrackPickup (Size=0x1A8, Align=0x8, Flags=0x009000A0, StaticClass=0x12733F58)
class UQA_SpawnAndTrackPickup : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x58]; // 0x0038(0x0058)
    FMulticastInlineDelegate OnItemsBatchSpawned; // 0x0090(0x0010)
    FMulticastInlineDelegate OnMarkerAttached; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnMarkerReleased; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnItemPickedUp; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnItemDropped; // 0x00D0(0x0010)
    FMulticastInlineDelegate OnAllPickedUp; // 0x00E0(0x0010)
    FMulticastInlineDelegate OnPickedUpByOutsider; // 0x00F0(0x0010)
    uint8_t Pad_01[0xA8]; // 0x0100(0x00A8)

    void HandlePickupEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310F0FC
    void HandlePickupSpawned(AActor* SpawnedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310F13C
    UQA_SpawnAndTrackPickup* QA_SpawnAndTrackPickup(AGPQuestActionContext* QAContext, int64_t SpawnItemId, const TArray<FTransform>& CandidateSpawnTransforms, int32_t SpawnCount, int32_t RequiredPickupCount, bool bTrackSpawnedPickupMarker, TSubclassOf<AGPQuestMarkerBase> MarkerClass, FVector MarkerOffsetLocation, float MarkerDistanceThreshold, EGPQuestActionMarkerType MarkerType, FName MarkerSocketName, bool bMarkerShowInBigMap); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x1310F17C
};

// Class /Script/DFMQuest.QA_SpawnedAIAliveSizeListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12734030)
class UQA_SpawnedAIAliveSizeListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x10]; // 0x0038(0x0010)
    FMulticastInlineDelegate OnAIAliveSizeChanged; // 0x0048(0x0010)

    void OnSpawnedAIAliveSizeChanged(FName AISpawnTag, int32_t AIAliveSize); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1310F1FC
    UQA_SpawnedAIAliveSizeListener* QA_SpawnedAIAliveSizeListener(AGPQuestActionContext* QAContext, FName AITeamTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310F23C
};

// Class /Script/DFMQuest.QA_StartMoveableSceneActor (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12734108)
class UQA_StartMoveableSceneActor : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
    FMulticastInlineDelegate OnFinished; // 0x0050(0x0010)

    void HandleMoveableSceneAnimFinished(AMoveableSceneActor* MoveableActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310F2BC
    UQA_StartMoveableSceneActor* QA_StartMoveableSceneActor(AGPQuestActionContext* QAContext, FName MoveableSceneActorTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310F2FC
};

// Class /Script/DFMQuest.QA_StartNewTemporarySoloQuest (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12733BF8)
class UQA_StartNewTemporarySoloQuest : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTemporarySoloQuestComplete; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void OnTemporarySoloQuestCompleteDelegate(FSoloQuestData SoloQuestData); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x1310EC7C
    UQA_StartNewTemporarySoloQuest* QA_StartNewTemporarySoloQuest(AGPQuestActionContext* QAContext, FName TemporarySoloQuestName, int32_t RequiredCount, FText ObjectionDes); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x1310ECBC
};

// Class /Script/DFMQuest.QA_SubmitItemToInteractor (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x127341E0)
class UQA_SubmitItemToInteractor : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnSubmitted; // 0x0058(0x0010)

    void HandleItemSubmitted(AGPCharacter* Player, AActor* Interactor, FName ItemID, int32_t Count, int64_t ItemGid); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x1310F37C
    UQA_SubmitItemToInteractor* QA_SubmitItemToInteractor(AGPQuestActionContext* QAContext, FName ExpectedItemID, AActor* ExpectedInteractor, int32_t TeamId); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310F3BC
};

// Class /Script/DFMQuest.QA_TaggedTimer (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x127342B8)
class UQA_TaggedTimer : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTimer; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)
    ADFMQuestTimerActor* TimerActor; // 0x0078(0x0008)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310F3FC
    void OnTimerTrigger(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310F43C
    UQA_TaggedTimer* QA_TaggedTimer(AGPQuestActionContext* QAContext, EQA_TimerMode Mode, FName QA_TimerTag, float TriggerInterval, int32_t TriggerCount); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310F47C
};

// Class /Script/DFMQuest.QA_TargetHealthListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12734390)
class UQA_TargetHealthListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnHealthPercentTriggered; // 0x0058(0x0010)

    void OnTargetActorTakeDamage(UDFMVehicleHealthComponent* TargetComponent, float NormalizedHpPercent); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1310F4BC
    UQA_TargetHealthListener* QA_TargetHealthListener(AGPQuestActionContext* QAContext, TSubclassOf<AActor> TargetClass, FName QATag_TargetTag, float HealthPercent, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310F4FC
};

// Class /Script/DFMQuest.QA_TargetTakeDamageListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12734468)
class UQA_TargetTakeDamageListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x18]; // 0x0038(0x0018)
    FMulticastInlineDelegate OnTargetTakenDamage; // 0x0050(0x0010)

    void OnTargetActorTakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x1310F57C
    UQA_TargetTakeDamageListener* QA_TargetTakeDamageListener(AGPQuestActionContext* QAContext, TSubclassOf<AActor> TargetClass, FName QATag_TargetTag, EQADamageType DamageType, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310F5BC
};

// Class /Script/DFMQuest.QA_TeamAllDiedListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12734540)
class UQA_TeamAllDiedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTeamAllDied; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void FireTeamAllDied(FTeamInfo TeamInfo); // Flags=0x00020401, ParamsSize=0x150, Z_Construct=0x1310F63C
    UQA_TeamAllDiedListener* QA_TeamAllDiedListener(AGPQuestActionContext* QAContext, bool EnableResurrectCoin); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310F67C
};

// Class /Script/DFMQuest.QA_TeamBuyBackListener (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12734618)
class UQA_TeamBuyBackListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate BuyBack; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void OnBuyBack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310F6FC
    UQA_TeamBuyBackListener* QA_TeamBuyBackListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310F73C
};

// Class /Script/DFMQuest.QA_TeamDeathListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x127346F0)
class UQA_TeamDeathListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTeamDied; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void FireReturnAction(FTeamInfo TeamInfo); // Flags=0x00020401, ParamsSize=0x150, Z_Construct=0x1310F7BC
    UQA_TeamDeathListener* QA_TeamDeathListener(AGPQuestActionContext* QAContext, int32_t QTeamId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310F7FC
};

// Class /Script/DFMQuest.QA_TeammateRebornListener (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x127347C8)
class UQA_TeammateRebornListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTeammateReborn; // 0x0038(0x0010)
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)

    void FireTeammateReborn(AGPCharacterBase* GPCharacterBase); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310F87C
    UQA_TeammateRebornListener* QA_TeammateRebornListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310F8BC
};

// Class /Script/DFMQuest.QA_TeleportPlayerAsync (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x128988F4)
class UQA_TeleportPlayerAsync : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTeleportFinished; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310F93C
    UQA_TeleportPlayerAsync* QA_TeleportAllPlayerLocAndRot(AGPQuestActionContext* QAContext, FVector AbsoluteLoc, FRotator Rotation); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1310F97C
    UQA_TeleportPlayerAsync* QA_TeleportAllPlayersAsync(AGPQuestActionContext* QAContext, FName QATag_PlayerStartTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310F9BC
};

// Class /Script/DFMQuest.QA_Timer (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x127348A0)
class UQA_Timer : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTimer; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)

    void FireReturnAction(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310F9FC
    void OnTimerTrigger(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310FA3C
    UQA_Timer* QA_Timer(AGPQuestActionContext* QAContext, EQA_TimerMode Mode, float TriggerInterval, int32_t TriggerCount, FName Tag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310FA7C
};

// Class /Script/DFMQuest.QA_Tips (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12734978)
class UQA_Tips : public UGPQuestActionAsyncReturnActionBase {
public:

    UQA_Tips* QA_Tips(AGPQuestActionContext* QAContext, FText sMessage, float time); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310FAFC
};

// Class /Script/DFMQuest.QA_TrackInventoryPickupMarker (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x12734A50)
class UQA_TrackInventoryPickupMarker : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x38]; // 0x0038(0x0038)
    FMulticastInlineDelegate OnMarkerAttached; // 0x0070(0x0010)
    FMulticastInlineDelegate OnMarkerReleased; // 0x0080(0x0010)
    FMulticastInlineDelegate OnPickedUpByOutsider; // 0x0090(0x0010)
    uint8_t Pad_01[0x58]; // 0x00A0(0x0058)

    void HandlePickupEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310FBFC
    void HandlePickupSpawned(AActor* SpawnedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310FC3C
    UQA_TrackInventoryPickupMarker* QA_TrackInventoryPickupMarker(AGPQuestActionContext* QAContext, int64_t TargetItemId, TSubclassOf<AGPQuestMarkerBase> MarkerClass, FVector OffsetLocation, float DistanceThreshold, EGPQuestActionMarkerType MarkerType, FName SocketName, bool bShowInBigMap); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x1310FC7C
};

// Class /Script/DFMQuest.QA_TrackPickupByGid (Size=0x148, Align=0x8, Flags=0x009000A0, StaticClass=0x12734B28)
class UQA_TrackPickupByGid : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x38]; // 0x0038(0x0038)
    FMulticastInlineDelegate OnMarkerAttached; // 0x0070(0x0010)
    FMulticastInlineDelegate OnMarkerReleased; // 0x0080(0x0010)
    FMulticastInlineDelegate OnPickedUpByOutsider; // 0x0090(0x0010)
    uint8_t Pad_01[0xA8]; // 0x00A0(0x00A8)

    void HandlePickupEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1310FD7C
    void HandlePickupSpawned(AActor* SpawnedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1310FDBC
    UQA_TrackPickupByGid* QA_TrackPickupByGid(AGPQuestActionContext* QAContext, const TArray<int64_t>& TrackedItemGids, bool bKeepAtTopLevel, bool bTrackDroppedPickupMarker, TSubclassOf<AGPQuestMarkerBase> MarkerClass, FVector MarkerOffsetLocation, float MarkerDistanceThreshold, EGPQuestActionMarkerType MarkerType, FName MarkerSocketName, bool bMarkerShowInBigMap); // Flags=0x04C22401, ParamsSize=0x50, Z_Construct=0x1310FDFC
};

// Class /Script/DFMQuest.QA_TrainStatusListener (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12734C00)
class UQA_TrainStatusListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrainBreakStatusChange; // 0x0038(0x0010)
    FMulticastInlineDelegate OnTrainStatusChange; // 0x0048(0x0010)
    FMulticastInlineDelegate OnTrainPlateRotateComplete; // 0x0058(0x0010)
    uint8_t Pad_00[0x18]; // 0x0068(0x0018)

    void FireBreakStatusChange(int32_t nDestruct, int32_t nTotal); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1310FE7C
    void FireTrainStatusChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310FEBC
    UQA_TrainStatusListener* QA_TrainStatusListener(AGPQuestActionContext* InQAContext, FName InTrainTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310FEFC
    void TrainPlateRotateComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1310FF3C
};

// Class /Script/DFMQuest.QA_TriggerAISpawnUnit (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x128989C8)
class UQA_TriggerAISpawnUnit : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x40]; // 0x0038(0x0040)
    FMulticastInlineDelegate OnSpawnEnd; // 0x0078(0x0010)
    uint8_t Pad_01[0x10]; // 0x0088(0x0010)

    UQA_TriggerAISpawnUnit* QA_ResetAISpawnUnit(AGPQuestActionContext* QAContext, TArray<FName> ResetUnitTags); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310FF7C
    UQA_TriggerAISpawnUnit* QA_StopTriggerAISpawnUnit(AGPQuestActionContext* QAContext, TArray<FName> StoppedUnitTags); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310FFBC
    UQA_TriggerAISpawnUnit* QA_TriggerAISpawnUnit(AGPQuestActionContext* QAContext, FName UnitTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310FFFC
};

// Class /Script/DFMQuest.QA_TriggerListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12734CD8)
class UQA_TriggerListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTrigger; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)

    void DelayFireReturnAction_Overlap(AActor* Trigger, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311007C
    void FireReturnAction_Hit(AActor* Trigger, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C20401, ParamsSize=0xA8, Z_Construct=0x131100BC
    void FireReturnAction_Overlap(AActor* Trigger, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131100FC
    void OnQuestPlundered(int32_t TeamID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311013C
    UQA_TriggerListener* QA_TriggerListener(AGPQuestActionContext* QAContext, EGPQuestActionTriggerType Type, FName QATag_, EQA_TriggerListenerOption Option, EGPQuestActionScope Scope, bool bOnce, bool bCheckOverlaping, bool PlayerMustHasContract, FName TargetTag); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1311017C
};

// Class /Script/DFMQuest.QA_TutorialLootingListener (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x127327B8)
class UQA_TutorialLootingListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnButtonShow; // 0x0038(0x0010)
    FMulticastInlineDelegate OnLootingBegin; // 0x0048(0x0010)
    FMulticastInlineDelegate OnLootingEnd; // 0x0058(0x0010)
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)

    void OnTutorialLootingStatusChanged(ELootingStatus Status); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310AFFC
    UQA_TutorialLootingListener* QA_TutorialLootingListener(AGPQuestActionContext* QAContext, AActor* InteractorActor, int32_t LootingAiIndex); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310B03C
};

// Class /Script/DFMQuest.QA_TutorialMapGuideListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12732890)
class UQA_TutorialMapGuideListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnMiniMapGuideFinished; // 0x0038(0x0010)
    FMulticastInlineDelegate OnBigMapGuideFinished; // 0x0048(0x0010)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)

    void OnTutorialMapGuideChanged(bool bBigMapGuideFinished); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1310B07C
    UQA_TutorialMapGuideListener* QA_TutorialMapGuideListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310B0BC
};

// Class /Script/DFMQuest.QA_UseItemListener_OS (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x1651CA6C)
class UQA_UseItemListener_OS : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x20]; // 0x0038(0x0020)
    FMulticastInlineDelegate OnTriggered; // 0x0058(0x0010)

    void OnServerUseItemFinished(uint64_t PlayerUin, uint64_t ItemUin, bool bSucceed); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x1651D01C
    void OnServerUseItemStart(uint64_t PlayerUin, uint64_t ItemUin); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1651D060
    UQA_UseItemListener_OS* QA_ListenUseItemSucceeded(AGPQuestActionContext* QAContext, int64_t ItemId, AGPCharacter* Player, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1651D15C
    UQA_UseItemListener_OS* QA_ListenUseSpecificItemStarted(AGPQuestActionContext* QAContext, int64_t ItemId, AGPCharacter* Player, bool bOnce); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1651D1AC
};

// Class /Script/DFMQuest.QA_VehicleDeathListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12734DB0)
class UQA_VehicleDeathListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnVehicleDied; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireReturnAction(AActor* DFMVehicle); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131101FC
    UQA_VehicleDeathListener* QA_VehicleDeathListener(AGPQuestActionContext* QAContext, FName VehicleTag, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1311023C
};

// Class /Script/DFMQuest.QA_VehicleDramaPathFinishedListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12734E88)
class UQA_VehicleDramaPathFinishedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnVehicleDramaPathFinished; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireReturnAction(AActor* DFMVehicle); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131102BC
    UQA_VehicleDramaPathFinishedListener* QA_VehicleDramaPathFinishedListener(AGPQuestActionContext* QAContext, FName VehicleTag, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131102FC
};

// Class /Script/DFMQuest.QA_VehicleDriverDiedListener (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12734F60)
class UQA_VehicleDriverDiedListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnDriverDied; // 0x0038(0x0010)
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void FireReturnAction(ADFMCharacter* DFMVehicleDriver); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311037C
    UQA_VehicleDriverDiedListener* QA_VehicleDriverDiedListener(AGPQuestActionContext* QAContext, FName VehicleTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131103BC
};

// Class /Script/DFMQuest.QA_VehicleOnBoardListener (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x12735038)
class UQA_VehicleOnBoardListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnTeamMemberGotOn; // 0x0038(0x0010)
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)

    void OnVehicleCharacterGetOn(AActor* Character, FName SeatName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311043C
    UQA_VehicleOnBoardListener* QA_VehicleOnBoardListener(AGPQuestActionContext* QAContext, FName VehicleTag, int32_t TeamID, bool bOnce); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1311047C
};

// Class /Script/DFMQuest.QA_VehiclePathFollower (Size=0xB0, Align=0x8, Flags=0x009000A0, StaticClass=0x12898A9C)
class UQA_VehiclePathFollower : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnBeginFollow; // 0x0038(0x0010)
    FMulticastInlineDelegate OnEndFollow; // 0x0048(0x0010)
    FMulticastInlineDelegate OnPauseFollow; // 0x0058(0x0010)
    FMulticastInlineDelegate OnResumeFollow; // 0x0068(0x0010)
    uint8_t Pad_00[0x38]; // 0x0078(0x0038)

    void OnBeginFollowInternal(AActor* PathFollower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311053C
    void OnEndFollowInternal(AActor* PathFollower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1311057C
    void OnPauseFollowInternal(AActor* PathFollower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131105BC
    void OnResumeFollowInternal(AActor* PathFollower); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131105FC
    void QA_VehiclePathFollowCustomSpeedOff(AGPQuestActionContext* QAContext, FName VehicleTag, float NewSpeed, float FadingDistance, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1311063C
    void QA_VehiclePathFollowCustomSpeedOn(AGPQuestActionContext* QAContext, FName VehicleTag, float NewSpeed, float FadingDistance, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1311067C
    UQA_VehiclePathFollower* QA_VehiclePathFollowListen(AGPQuestActionContext* QAContext, FName VehicleTag, bool bOnce, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131106FC
    void QA_VehiclePathFollowPause(AGPQuestActionContext* QAContext, FName VehicleTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311073C
    void QA_VehiclePathFollowPlay(AGPQuestActionContext* QAContext, FName VehicleTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1311077C
    void QA_VehiclePathFollowResume(AGPQuestActionContext* QAContext, FName VehicleTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131107BC
    void QA_VehiclePathFollowStop(AGPQuestActionContext* QAContext, FName VehicleTag, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131107FC
    UQA_VehiclePathFollower* QA_VehiclePathFollower(AGPQuestActionContext* QAContext, EQA_VehiclePathFollowerOption Option, FName VehicleTag, FName PathTag, bool bOnce, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131106BC
};

// Class /Script/DFMQuest.QA_VehiclePathFollowerCustomEvent (Size=0x78, Align=0x8, Flags=0x009000A0, StaticClass=0x12735110)
class UQA_VehiclePathFollowerCustomEvent : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnCustomEvent; // 0x0038(0x0010)
    uint8_t Pad_00[0x30]; // 0x0048(0x0030)

    void OnCustomEventInternal(AActor* PathFollower, FName EventName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1311083C
    UQA_VehiclePathFollowerCustomEvent* QA_VehiclePathFollowListenCustomEvent(AGPQuestActionContext* QAContext, FName VehicleTag, FName EventName, bool bOnce, EGPQuestActionScope Scope); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1311087C
};

// Class /Script/DFMQuest.QA_VehicleSpawnListener (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x127351E8)
class UQA_VehicleSpawnListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnVehicleSpawned; // 0x0038(0x0010)
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)

    void FireReturnAction(AVehicleSpawner* Spawner, ADFMVehicleBase* Vehicle); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131108FC
    UQA_VehicleSpawnListener* QA_VehicleSpawnListener(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1311093C
};

// Class /Script/DFMQuest.QA_WaitingEndParachuteListener (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x127352C0)
class UQA_WaitingEndParachuteListener : public UGPQuestActionAsyncReturnActionBase {
public:
    uint8_t Pad_00[0x78]; // 0x0038(0x0078)

    UQA_WaitingEndParachuteListener* QA_WaitingEndParachuteListener(AGPQuestActionContext* QAContext, FName VolumeTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131109BC
};

// Class /Script/DFMQuest.QuestAudioActor (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x127611D4)
class AQuestAudioActor : public AActor {
public:
    FQuestAudioConfig QuestAudioConfig; // 0x0370(0x0020)
    USceneComponent* Root; // 0x0390(0x0008)
    bool bIsClientPlayed; // 0x0398(0x0001)
    uint8_t Pad_00[0x17]; // 0x0399(0x0017)

    void OnRep_QuestAudioConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110A7C
    void PlayAudioOnClient(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110ABC
    void PlayAudioOnServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13110AFC
    void StopAudioOnClient(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110B3C
    void StopAudioOnServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13110B7C
};

// Class /Script/DFMQuest.QuestAudioPlacingActor (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE654)
class AQuestAudioPlacingActor : public AActor {
public:
    FQuestAudioConfig QuestAudioConfig; // 0x0370(0x0020)
    TSubclassOf<AQuestAudioActor> AudioActorClass; // 0x0390(0x0008)
    USceneComponent* Root; // 0x0398(0x0008)

    void PlayAudioOnServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13110A3C
};

// Class /Script/DFMQuest.QuestCutSceneHUD (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x12898B70)
class UQuestCutSceneHUD : public UBaseUIView {
public:
    float DelayEnableTouchTime; // 0x03F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03FC(0x0004)
    UButton* Btn_SkipCS; // 0x0400(0x0008)
    UHorizontalBox* Txt_SkipTips; // 0x0408(0x0008)
    UImage* Img_SkipTips; // 0x0410(0x0008)
    uint8_t Pad_01[0x20]; // 0x0418(0x0020)

    void DelayEnableTouchSkip(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13110BBC
    void OnClieckSkipButton(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110BFC
    void OnSequenceBeginPlay(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13110C3C
    void OnSequenceEndPlay(AGPSequenceBaseActor* SeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13110C7C
    void TouchTimeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110CBC
};

// Class /Script/DFMQuest.QuestFxActor (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x127612B0)
class AQuestFxActor : public AActor {
public:
    FQuestFxConfig QuestFxConfig; // 0x0370(0x001C)
    uint8_t Pad_00[0x4]; // 0x038C(0x0004)
    USceneComponent* Root; // 0x0390(0x0008)
    bool bIsClientPlayed; // 0x0398(0x0001)
    uint8_t Pad_01[0x7]; // 0x0399(0x0007)
    UFXResourceContainerComponent* EffectContainer; // 0x03A0(0x0008)
    uint8_t Pad_02[0x8]; // 0x03A8(0x0008)

    void OnRep_QuestFxConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110D7C
    void PlayFxOnClient(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110DBC
    void PlayFxOnServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13110DFC
    void StopFxOnClient(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13110E3C
};

// Class /Script/DFMQuest.QuestFxPlacingActor (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE72C)
class AQuestFxPlacingActor : public AActor {
public:
    float Delay; // 0x0370(0x0004)
    FQuestFxConfig QuestFxConfig; // 0x0374(0x001C)
    TSubclassOf<AQuestFxActor> FxActorClass; // 0x0390(0x0008)
    uint8_t Pad_00[0x8]; // 0x0398(0x0008)
    USceneComponent* Root; // 0x03A0(0x0008)

    void OnDelayFinish(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13110CFC
    void PlayFxOnServer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13110D3C
};

// Class /Script/DFMQuest.QuestHUDController (Size=0x158, Align=0x8, Flags=0x001000A0, StaticClass=0x12898C44)
class UQuestHUDController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0xD0]; // 0x0088(0x00D0)

    void OnObjectiveUpdate(const FGPQuestObjectiveHUDInfo& InObjective); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x13110EBC
    void OnOptionalObjectiveUpdate(const FGPQuestObjectiveHUDInfo& InObjective); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x13110EFC
    void OnQuestStateUpdate(const FText PopText, const EGPQuestStageState& QuestState); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x13110F3C
};

// Class /Script/DFMQuest.QuestHUDPanelView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C00154)
class UQuestHUDPanelView : public UGPBaseHudView {
public:
    UQuestObjectiveView* ObjectiveTitle; // 0x0410(0x0008)
    UQuestStatusTipsView* QuestState; // 0x0418(0x0008)
};

// Class /Script/DFMQuest.QuestObjectiveView (Size=0x4B0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735394)
class UQuestObjectiveView : public UGPBaseHudView {
public:
    UTextBlock* StageTitle; // 0x0410(0x0008)
    UTextBlock* RemainTimeText; // 0x0418(0x0008)
    UObjectiveContentView* MainObjective; // 0x0420(0x0008)
    UVerticalBox* OptionalObjectiveWidgets; // 0x0428(0x0008)
    TSubclassOf<UObjectiveContentView> ClassObjectiveItemView; // 0x0430(0x0008)
    int32_t StartWarningSeconds; // 0x0438(0x0004)
    float InterpSpeed; // 0x043C(0x0004)
    uint8_t Pad_00[0x1C]; // 0x0440(0x001C)
    bool bInWarning; // 0x045C(0x0001)
    uint8_t Pad_01[0x3]; // 0x045D(0x0003)
    TMap<int32_t, UObjectiveContentView*> OptionalObjectiveItems; // 0x0460(0x0050)

    void BP_OnShowView(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13110FBC
    void BP_ShowRemainTimeText(bool bShow); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13110FFC
    void BP_StartWarning(bool bStartWarning); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1311103C
    void BP_UpdateStageTitle(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1311107C
    UObjectiveContentView* GetOptionalObjective(int32_t ObjectiveIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131110BC
    FText GetStageTitle(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131110FC
    void NewOptionalObjective(FText ObjectiveTitle, int32_t ObjectiveIndex); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x1311113C
    void RemoveObjectiveItem(int32_t ObjectiveId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311117C
    void RemoveOptionalObjectives(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131111BC
    void SetStageRemainTime(float RemainTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131111FC
    void SetStageTitle(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1311123C
    void ShowOptionalObjective(FGPQuestText QuestText, int32_t ObjectiveIndex); // Flags=0x04020401, ParamsSize=0x30, Z_Construct=0x1311127C
};

// Class /Script/DFMQuest.QuestStatusTipsView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273546C)
class UQuestStatusTipsView : public UBaseUIView {
public:
    UTextBlock* TextQuestTitle; // 0x03F8(0x0008)
    float ShowTipsTime; // 0x0400(0x0004)
    float FadeoutTime; // 0x0404(0x0004)
    uint8_t Pad_00[0x28]; // 0x0408(0x0028)

    void BP_FadeinView(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131112BC
    void BP_FadeoutView(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131112FC
    void BP_UpdateQuestStatus(int32_t Status); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x1311133C
    FText GetQuestTitle(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1311137C
    void SetQuestStatus(int32_t Status); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131113BC
    void SetQuestText(FText InText); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131113FC
};

// Class /Script/DFMQuest.RaidQuestClientProxy (Size=0x5B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE804)
// Interfaces: UEReplicationGraphInterface(+0x560)
class ARaidQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x38]; // 0x0560(0x0038)
    TArray<FString> DependentLevels; // 0x0598(0x0010)
    uint8_t Pad_01[0x8]; // 0x05A8(0x0008)

    void ClientPlayQuestEnd(EGPQuestEndReason EndReason); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x1311147C
    void ClientUnLoadLevels(const TArray<FString>& RequestUnLoadLevels); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x131114BC
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131114FC
    void OnRep_DependentLevels(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311153C
};

// Class /Script/DFMQuest.SOLQuestActionLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12897864)
class USOLQuestActionLib : public UDFMQuestActionLib {
public:

    void QA_ActivateDeadBodyMarker(AGPQuestActionContext* QAContext, ADFMCharacter* DFMCharacter, ASpawnJailBreakBody* JailBreakBody); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310433C
    void QA_ActivateTeamAllDeadBodyMarker(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310437C
    void QA_AddMarkerOnAllActors_SOL(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, TSubclassOf<AActor> TargetActorClass, FName TargetTag, FVector OffsetLocation, const float DistanceThreshold, const float MarkerTimeLimit, const bool AlwaysTop, EGPQuestActionMarkerType MarkerType, EGPQuestActionScope Scope, bool ShowInBigMap, FName SocketName); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x131043FC
    AGPQuestMarkerBase* QA_AddMarker_SOL(AGPQuestActionContext* QAContext, TSubclassOf<AGPQuestMarkerBase> MarkerClass, TSubclassOf<AActor> TargetActorClass, FName QATag_TargetTag, FVector OffsetLocation, const float DistanceThreshold, const float MarkerTimeLimit, const bool AlwaysTop, EGPQuestActionMarkerType MarkerType, EGPQuestActionScope Scope, bool ShowInBigMap, FName SocketName, bool bIsManningMarker, bool bReverseManningProgress, AActor* TargetActor); // Flags=0x04822401, ParamsSize=0x58, Z_Construct=0x131043BC
    void QA_AddQualifiedTeam(AGPQuestActionContext* QAContext, FName Tag, int32_t TeamId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310443C
    void QA_AutoMarkExit(AGPQuestActionContext* QAContext, AGPCharacter* Character, FName Tag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310447C
    void QA_BreakC4DoorInRange(AGPQuestActionContext* QAContext, TSubclassOf<AActor> ActorClass, FVector Center, float Range); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x131044BC
    void QA_ChangeContractCamp(AGPQuestActionContext* QAContext, ECampType CampID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131044FC
    void QA_ClearInteractCandidators(AGPQuestActionContext* QAContext, FName Tag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310453C
    void QA_ClearInteractCandidatorsByTeam(AGPQuestActionContext* QAContext, FName Tag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310457C
    void QA_ClientCreateExitIcon(AGPQuestActionContext* QAContext, AGPCharacter* Character, FName Tag, bool bShow); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131045BC
    void QA_ClientShowExitIcon(AGPQuestActionContext* QAContext, AGPCharacter* Character, FName Tag, bool bShow); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131045FC
    void QA_CommitMissionResult(AGPQuestActionContext* QAContext, EGPQuestEndReason GPQuestEndReason, AGPCharacter* LastOperatePlayer); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310463C
    void QA_DoWaterUp(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1310467C
    int32_t QA_GetAIAliveCount(AGPQuestActionContext* QAContext, FName AITag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131046BC
    TArray<ACharacter*> QA_GetContractOtherCharacters(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131046FC
    TArray<ACharacter*> QA_GetContractTeammates(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1310473C
    bool QA_GetIsContractQuest_SOL(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310477C
    bool QA_GetIsQuest_SOL(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131047BC
    bool QA_GetIsSeasonQuest_SOL(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131047FC
    EQuestType QA_GetQuestType(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310483C
    FName QA_GetSiegeQuestPickupItemIdByIndex(AGPQuestActionContext* QAContext, FString QuestIDString, int32_t Index); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x1310487C
    FName QA_GetSiegeQuestPickupItemIdByQuestIDString(AGPQuestActionContext* QAContext, FString QuestIDString); // Flags=0x14022401, ParamsSize=0x20, Z_Construct=0x131048BC
    TArray<FName> QA_GetSiegeQuestPickupItemIdsByQuestIDString(AGPQuestActionContext* QAContext, FString QuestIDString); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x131048FC
    void QA_LaunchMissile(AGPQuestActionContext* QAContext, FName Tag, FRotator BulletFireRot, FVector TargetLoc); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x1310493C
    void QA_LoadDynamicRequestLevels(AGPQuestActionContext* QAContext, FName DynamicRequestLevelGroupID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310497C
    void QA_MultiCastLoadLevels(AGPQuestActionContext* QAContext, TArray<FString> LevelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131049BC
    void QA_MultiCastPreLoadLevels(AGPQuestActionContext* QAContext, TArray<FString> LevelNames); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131049FC
    void QA_NewPlayer_SetQuestObjectionDesc(AGPQuestActionContext* QAContext, AGPCharacter* GPCharacter, FText ObjectionDes, bool IsBrief); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x13104A3C
    void QA_NotifyAIEvent(AGPQuestActionContext* QAContext, FName EventName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104ABC
    void QA_NotifyAIEventWithOneParam(AGPQuestActionContext* QAContext, FName EventName, AActor* Actor); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104AFC
    void QA_NotifyActivateTutorialAIEvent(AGPQuestActionContext* QAContext, FName NPCTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104A7C
    void QA_NotifySpawnAIEvent(AGPQuestActionContext* QAContext, FName NPCTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104B3C
    void QA_NotifySpawnAIListEvent(AGPQuestActionContext* QAContext, TArray<AActor*> ActorList); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104B7C
    void QA_NtfDoorDestroyedForAILab(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13104BBC
    void QA_NtfInterruptInteract(AGPQuestActionContext* QAContext, AInteractorBase* InteractorBase); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104BFC
    void QA_PlayRocketCutscene(AGPQuestActionContext* QAContext, FName HackPCTag, FName CutSceneTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104C7C
    void QA_PlayerExitByFakePayment(AGPQuestActionContext* QAContext, AGPCharacter* GPCharacter, FName ExitTag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104C3C
    void QA_PreEnterPlayerParachute(AGPQuestActionContext* QAContext, AGPCharacter* ParachuteCharacter); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104CBC
    void QA_PreloadMedia(AGPQuestActionContext* QAContext, FName MediaName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104CFC
    void QA_PreloadSubWorld(AGPQuestActionContext* QAContext, FName SOLEventVolumeTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104D3C
    void QA_RemoveInteractCandidatorByPlayer(AGPQuestActionContext* QAContext, FName Tag, AGPCharacter* TargetCharacter); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104D7C
    void QA_ResetContractCamp(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13104DBC
    void QA_ResetContractPlayersAllowEnterParachute(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13104DFC
    void QA_ResetQuestMapRange(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x13104E3C
    void QA_SetAZReactorPower(AGPQuestActionContext* QAContext, float InPower); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104E7C
    void QA_SetContractBoss(AGPQuestActionContext* QAContext, FName BossTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104EBC
    void QA_SetContractNpcCloseTime(AGPQuestActionContext* QAContext, int32_t ContractID, int32_t CloseTime); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104EFC
    void QA_SetContractTimeOut(AGPQuestActionContext* QAContext, float TimeLimit); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13104F3C
    void QA_SetEnableEscapePoint(AGPQuestActionContext* QAContext, FName Tag, bool Enable, float OpenCountDown); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104F7C
    void QA_SetInteractEnable(AGPQuestActionContext* QAContext, FName Tag, bool Enable); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x13104FBC
    void QA_SetInteractorTransform(AGPQuestActionContext* QAContext, FName Tag, FTransform Transform); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x13104FFC
    void QA_SetLightData(AGPQuestActionContext* QAContext, FName Tag, bool SwitchOn, FColor Color); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x1310503C
    void QA_SetOriginalPushOverDirection(AGPQuestActionContext* QAContext, FName VolumeTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310507C
    void QA_SetQuestMapRange(AGPQuestActionContext* QAContext, float ObjectiveRange, AActor* TargetActor); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131050BC
    void QA_SetQuestObjectionDesc(AGPQuestActionContext* QAContext, FText ObjectionDes, bool IsBrief); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131050FC
    void QA_ShowExitPreparationCutScene(AGPQuestActionContext* QAContext, FName Tag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1310513C
    void QA_ShowTipToClient(AGPQuestActionContext* QAContext, FText TipDes, float Duration); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1310517C
    void QA_StopNPCStatusCheck(AGPQuestActionContext* QAContext, FName NPCTag, int32_t Handle); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131051BC
    void QA_TLogOperatePoint(AGPQuestActionContext* QAContext, FName OperatePointName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131051FC
    void QA_ToggleExitOpenBanner(AGPQuestActionContext* QAContext, FName Tag, FText ExitOpenText, ESOLUIIconType SOLUIIconType, float ExitOpenTextDuration); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x1310523C
    AAirDropGeneratorGroup* QA_TriggerAirDrop(AGPQuestActionContext* QAContext, FName AirDropGroupTag, int32_t AirDropIndex); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x1310527C
    void QA_TriggerSOLEvent(AGPQuestActionContext* QAContext, FName EventTag, float Delay); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131052BC
    void QA_UnloadQuestLevel(AGPQuestActionContext* QAContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131052FC
};

// Class /Script/DFMQuest.SOLQuestClientProxy (Size=0x5B0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE8DC)
// Interfaces: UEReplicationGraphInterface(+0x560)
class ASOLQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x8]; // 0x0560(0x0008)
    FContractBossData ContractBossData; // 0x0568(0x0010)
    FMapQuestRangeData MapQuestRangeData; // 0x0578(0x0018)
    TArray<FSOLQuestVehiclePhysicsRepEntry> ReplicatedVehiclePhysicsStates; // 0x0590(0x0010)
    TWeakObjectPtr<ADFMCharacter> Boss; // 0x05A0(0x0008)
    uint8_t Pad_01[0x8]; // 0x05A8(0x0008)

    void OnBossAttributeChanged(AActor* ChangeActor, const FOnGPAttributeChangeData& ChangeData); // Flags=0x00480401, ParamsSize=0x68, Z_Construct=0x1311163C
    void OnRep_ContractBossData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311167C
    void OnRep_MapQuestRangeData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131116BC
    void OnRep_ReplicatedVehiclePhysicsStates(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x131116FC
};

// Class /Script/DFMQuest.TutorialQuestClientProxy (Size=0x6C8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FE9B4)
// Interfaces: UEReplicationGraphInterface(+0x560)
class ATutorialQuestClientProxy : public ADFMQuestClientProxy {
public:
    uint8_t Pad_00[0x28]; // 0x0560(0x0028)
    TArray<FTutorialExitIconRep> ExitIconReps; // 0x0588(0x0010)
    TArray<FName> LockedHUDNames; // 0x0598(0x0010)
    TArray<FString> LockedLuaHUDNames; // 0x05A8(0x0010)
    TArray<EInputActionType> DisabledInputActions; // 0x05B8(0x0010)
    int32_t CurrentGuideClickId; // 0x05C8(0x0004)
    bool CurrentForceClick; // 0x05CC(0x0001)
    uint8_t Pad_01[0x3]; // 0x05CD(0x0003)
    int32_t CurrentDialogId; // 0x05D0(0x0004)
    int32_t CurrentGuidePopWindowId; // 0x05D4(0x0004)
    int32_t CurrentGuidePopTipsId; // 0x05D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x05DC(0x0004)
    FString CurrentGuidePopButtonWord; // 0x05E0(0x0010)
    bool CurrentGuidePopButtonStrengh; // 0x05F0(0x0001)
    uint8_t Pad_03[0x3]; // 0x05F1(0x0003)
    FName CurrentGuideAudioName; // 0x05F4(0x0008)
    uint8_t Pad_04[0x4]; // 0x05FC(0x0004)
    int64_t CurrentCustomRooleteeMedItem; // 0x0600(0x0008)
    bool IsListeningLooting; // 0x0608(0x0001)
    uint8_t Pad_05[0x7]; // 0x0609(0x0007)
    int64_t ListeningNetGuid; // 0x0610(0x0008)
    int64_t LootingAiIndex; // 0x0618(0x0008)
    bool IsListeningMapHud; // 0x0620(0x0001)
    bool IsRemindEscape; // 0x0621(0x0001)
    bool ListenMapTargetClick; // 0x0622(0x0001)
    bool UsingDefaultKeySetting; // 0x0623(0x0001)
    uint8_t Pad_06[0x14]; // 0x0624(0x0014)
    int32_t QAGuideStageId; // 0x0638(0x0004)
    bool bForbidPlayerMove; // 0x063C(0x0001)
    bool bForbidPlayerRotate; // 0x063D(0x0001)
    uint8_t Pad_07[0x1A]; // 0x063E(0x001A)
    bool bListenInteractorButton; // 0x0658(0x0001)
    uint8_t Pad_08[0x7]; // 0x0659(0x0007)
    int64_t ListenInteractorNetGUID; // 0x0660(0x0008)
    uint8_t Pad_09[0x18]; // 0x0668(0x0018)
    bool bCompleteMiniMapGuide; // 0x0680(0x0001)
    bool bCompleteBigMapGuide; // 0x0681(0x0001)
    uint8_t Pad_0A[0x46]; // 0x0682(0x0046)

    void BP_DisableInputAction(int32_t ActionType, bool bDisable); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1311177C
    void BP_HideBigMapExtraInfo(bool bHide); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131117BC
    void ClientBroadcastRemindEscape(bool bOpen); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x131117FC
    void ClientSetHudPanelSuppressed(FName PanelConfigName, bool bSuppressed); // Flags=0x04024CC0, ParamsSize=0xC, Z_Construct=0x16523FE0
    void DisableInputAction(EInputActionType ActionType, bool bDisable); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1311183C
    void LockHUDPanels(TArray<FName>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1311187C
    void LockLuaHUDPanels(TArray<FString>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131118BC
    void OnClientBuffAdded_LegFracture(int32_t BuffID); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x16524030
    void OnForbidPlayerMoveRetry(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x16524074
    void OnGameFlowEnter(EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131118FC
    void OnMarkBigMapTarget(uint8_t MapSignTypeInt, const FName& TargetName, const FVector& Location, bool bIsAdd); // Flags=0x00C20401, ParamsSize=0x1C, Z_Construct=0x1311193C
    void OnRep_CustomRooleteeMedItem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1311197C
    void OnRep_DialogId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131119BC
    void OnRep_DisabledInputActions(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131119FC
    void OnRep_ExitIconReps(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x165240C4
    void OnRep_ForbidPlayerMove(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x16524108
    void OnRep_GuideClickId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111A3C
    void OnRep_GuidePopButtonStrengh(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111A7C
    void OnRep_GuidePopButtonWord(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111ABC
    void OnRep_GuidePopTipsId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111AFC
    void OnRep_GuidePopWindowId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111B3C
    void OnRep_IsListenInteractorButton(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1652414C
    void OnRep_IsListeningLooting(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111B7C
    void OnRep_IsListeningMapHud(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111BBC
    void OnRep_ListenMapTargetClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111BFC
    void OnRep_LockedHUDNames(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111C3C
    void OnRep_LockedLuaHUDNames(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111C7C
    void OnRep_QAGuideStageId(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x16524190
    void OnRep_RemindEscape(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111CBC
    void OnRep_SwitchToDefaultKeySetting(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13111CFC
    void OnSeamlessTravelEnd(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13111D3C
    void PopWindowClosed(int32_t GuidePopWindowID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13111D7C
    void ServerNotifyClientEnterMedVolume(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x165241E0
    void ServerNotifyInteractorButtonShown(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x16524224
    void ServerNotifyLegFractureBuffAdded(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x16524268
    void ServerNotifyLootingStatusChanged(ELootingStatus Status); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13111DBC
    void ServerNotifyMapStatusChanged(bool bOpenBigMap); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13111DFC
    void ServerNotifyPopWindowClosed(int32_t GuidePopWindowID); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13111E3C
    void ServerNotifySeamlessTravelEnd(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x13111E7C
    void ServerRequestInteractorNetGUID(int64_t ClientInteractorNetGUID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x165242B8
    void ServerRequestLootingNetGUID(int64_t ClientLootingNetGUID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x165242FC
    void SetCustomRooleteeMedItem(int64_t MedItemId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13111EBC
    void SetForbidPlayerMove(bool bForbid, bool bForbidRotate); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x16524358
    void SetGuideButtonUIStrengh(bool bStrong); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13111EFC
    void SetListenLootingStatus(bool bStart, int64_t NetGuid, int32_t AiIndex); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x13111F3C
    void SetListenMapHudStatus(bool bStart); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x13111F7C
    void SetListenMapTargetClick(bool bListen); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x13111FBC
    void SetQAGuideStageId(int32_t GuideStageId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x165243CC
    void ShowGuideButtonUI(FString GuideButtonWord); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13111FFC
    void ShowGuideClickUI(int32_t GuideClickId, bool bForceClick); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1311203C
    void ShowGuideDialogUI(int32_t DialogId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1311207C
    void ShowGuidePopTipsUI(int32_t GuidePopTipsId, FName GuideAudio); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131120BC
    void ShowGuidePopWindowUI(int32_t GuidePopWindowId, FName GuideAudio); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131120FC
    void SwitchToDefaultKeySetting(bool bSwitchToDefault); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1311213C
    void UnlockHUDPanels(TArray<FName>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1311217C
    void UnlockLuaHUDPanels(TArray<FString>& PanelNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131121BC
};

} // namespace SDK
