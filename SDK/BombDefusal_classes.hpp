#pragma once
// Package: /Script/BombDefusal
#include "BasicTypes.hpp"
#include "BombDefusal_structs.hpp"

namespace SDK {

class AActor;
class ABlockWallBase;
class ABreakablePawn;
class ACharacter;
class ACineCameraActor;
class ADFMCharacter;
class ADFMGameMode;
class ADFMGameState;
class ADFMHUD;
class ADFMPlayerCharacter;
class ADFMPlayerState;
class AGPCharacter;
class AGPCharacterBase;
class AGPPlayerState;
class AImGuiPanel;
class AInteractorBaseProxy;
class AInventoryPickup_DeadBody;
class AInventoryPickup_WeaponModule;
class ALevelSubsystem;
class APOITriggerActor;
class APOITriggerActorBase;
class APickupManager;
class APlayerController;
class APlayerStart;
class ATeamSystem;
class UActorComponent;
class UAdjustableMapItemBase;
class UAnimInstance;
class UAnimNotify;
class UBaseGameRuleComponent;
class UBasePlayerSettlementComponent;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UButton;
class UCanvasPanel;
class UCanvasPanelSlot;
class UDFBigMapHUDView;
class UDFButton;
class UDFCanvasPanel;
class UDFCheckBox;
class UDFCommonButton;
class UDFHDKeyIconBoxTextWidget;
class UDFHorizontalBox;
class UDFImage;
class UDFInteractableComponentBase;
class UDFMBattleCharacterAppearanceProxyComponent;
class UDFMCommonHover;
class UDFMCommonIconImage;
class UDFMDSLogic;
class UDFMHealthDataComponent;
class UDFMImage;
class UDFMPlayerGMComponent;
class UDFMRebornComponent;
class UDFMSOLStatisticsComponent;
class UDFMSettlementComponent;
class UDFMapBombDefusalHUDController;
class UDFMiniMapHUDView;
class UDFNamedSlot;
class UDFRadialImage;
class UDFScrollBox;
class UDFSizeBox;
class UDFTeamInfoDetailUIHudView;
class UDFTeamPlayerModeIconBase;
class UDFTextBlock;
class UDFTipsAnchor;
class UDataAsset;
class UDataTableSystemManagerBase;
class UFXResourceContainerComponent;
class UGPAudioEventAsset;
class UGPBaseHudController;
class UGPBaseHudView;
class UGPHudDataCenter;
class UGPMarkerItemBase;
class UGPModularWeaponDesc;
class UGPSkeletalMeshComponent;
class UGPUINavigationGroup;
class UGameAkComponent;
class UGameMarkerBaseWidget;
class UHDKeyIconBoxWidget;
class UHeroCardLuaWidget_TeamInfo;
class UImage;
class UInteractExecutor;
class UInteractorBaseExecutor;
class UInteractorBombDefusalPickupHudView;
class UInteractorBombDefusalPickupItemHudView;
class UInteractorComponent;
class UItemDetailLuaBaseWidget;
class ULuaUIBaseView;
class UMapIconViewController;
class UMapItemHUDView;
class UMapItemRangeViewController;
class UMapLocationNameViewController;
class UMaterialInstanceDynamic;
class UObject;
class UPanelWidget;
class UPaperSprite;
class UPlayerBaseIconViewController;
class UPlayerBaseItemView;
class UPrimitiveComponent;
class UProgressBar;
class UProjectileMovementComponent;
class URichTextBlock;
class URuntimeTile;
class USaveGame;
class UScaleBox;
class USelectableMapIconController;
class USettlementHudNewHudController;
class USettlementHudNewHudView;
class USettlementWatchFightHDNew;
class USettlementWatchFightNew;
class USizeBox;
class USphereComponent;
class UTextBlock;
class UUserWidget;
class UWeaponAppearanceProxy;
class UWidget;
class UWidgetAnimation;
class UWorldSubsystem;
struct FActorProjectileParams;
struct FArmorInfo;
struct FBDBombEventFlow;
struct FBDKillEventFlowItemList;
struct FBDRoundEventFlowItemList;
struct FBDRoundFlow;
struct FBombDefusalAnnounceCountdown;
struct FBombDefusalAnnounceMessage;
struct FBombDefusalAntiCheatRedScreenState;
struct FBombDefusalArmorDurabilitySync;
struct FBombDefusalArmorPurchaseTransaction;
struct FBombDefusalBigMapPingDisplayDurationConfig;
struct FBombDefusalBigMapPingIconControllerPool;
struct FBombDefusalBigMapPingInfo;
struct FBombDefusalBigMapPingInputConfig;
struct FBombDefusalBombRuleInfo;
struct FBombDefusalCombatDataRoundCache;
struct FBombDefusalComboData;
struct FBombDefusalDroppedItemRecord;
struct FBombDefusalItemInfo;
struct FBombDefusalItemSlotComp;
struct FBombDefusalPendingFundsSupportRecord;
struct FBombDefusalPlayerStatItem;
struct FBombDefusalPlayerVoteInfo;
struct FBombDefusalRecommendItemData;
struct FBombDefusalRecommendPlanData;
struct FBombDefusalRoundBroadcastData;
struct FBombDefusalRoundEconomySnapshot;
struct FBombDefusalRoundStatus;
struct FBombDefusalRuntimeIconCacheEntry;
struct FBombDefusalScoreboardPlatformIconOverride;
struct FBombDefusalSettlementRoundStatus;
struct FBombDefusalSkillInfo;
struct FBombDefusalSoundRangeModifierConfig;
struct FBombDefusalStageCountdownAudio;
struct FBombDefusalTeamInfo;
struct FBombDefusalTeamSharedSightEntries;
struct FBombDefusalTeamVoteData;
struct FBombDefusalTeammateBuyRequest;
struct FBombDefusalWeaponInfo;
struct FBombDefusalWeaponPickupOutlineConfig;
struct FDamageResultInfo;
struct FDoorInitialState;
struct FHitResult;
struct FInventoryItemInfo;
struct FKillInfo;
struct FLinearColor;
struct FRotator;
struct FSoftObjectPath;
struct FTimerHandle;
struct FVector;
struct FVector2D;
enum class EAttachPosition : uint8_t;
enum class EBombDefusalAnnounceEvent : uint8_t;
enum class EBombDefusalAnnounceVoiceChannel : uint8_t;
enum class EBombDefusalBigMapPingType : uint8_t;
enum class EBombDefusalBombAudioType : uint8_t;
enum class EBombDefusalBombIconMarkState : uint8_t;
enum class EBombDefusalBombInteractType : uint8_t;
enum class EBombDefusalBombState : uint8_t;
enum class EBombDefusalBuyMenuAudioType : uint8_t;
enum class EBombDefusalBuyMenuCommonItemHoverViewType : uint8_t;
enum class EBombDefusalBuyMenuCommonItemViewType : uint8_t;
enum class EBombDefusalCombatDataRelation : uint8_t;
enum class EBombDefusalGameModeMarkerType : uint8_t;
enum class EBombDefusalGameResult : uint8_t;
enum class EBombDefusalIdentityType : uint8_t;
enum class EBombDefusalItemAudioType : uint8_t;
enum class EBombDefusalItemSkillNumberIconType : uint8_t;
enum class EBombDefusalItemSlotCompType : uint8_t;
enum class EBombDefusalItemSlotType : uint8_t;
enum class EBombDefusalItemType : uint8_t;
enum class EBombDefusalItemViewTipsLine : uint8_t;
enum class EBombDefusalOvertimeVoteResultType : uint8_t;
enum class EBombDefusalOvertimeVoteType : uint8_t;
enum class EBombDefusalPickupItemIconType : uint8_t;
enum class EBombDefusalPickupItemPriceType : uint8_t;
enum class EBombDefusalPlayerNetworkStatus : uint8_t;
enum class EBombDefusalPlayerScoreRank : uint8_t;
enum class EBombDefusalRecommendDisableReason : uint8_t;
enum class EBombDefusalRecommendPlanType : uint8_t;
enum class EBombDefusalRequestBroadcastStyle : uint8_t;
enum class EBombDefusalRequestBroadcastType : uint8_t;
enum class EBombDefusalRoundBroadcastType : uint8_t;
enum class EBombDefusalRoundPrepareSubPhase : uint8_t;
enum class EBombDefusalRoundResultCamp : uint8_t;
enum class EBombDefusalRoundResultIconType : uint8_t;
enum class EBombDefusalRoundResultNodeState : uint8_t;
enum class EBombDefusalRoundSwtichSideType : uint8_t;
enum class EBombDefusalScoreChangeEvent : uint8_t;
enum class EBombDefusalScoreboardPlayerStatus : uint8_t;
enum class EBombDefusalScoreboardSkillState : uint8_t;
enum class EBombDefusalSiteType : uint8_t;
enum class EBombDefusalSoundRangeModifierReason : uint8_t;
enum class EBombDefusalStage : uint8_t;
enum class EBombDefusalSurrenderForbidReason : uint8_t;
enum class EBombDefusalSurrenderVoteChoice : uint8_t;
enum class EBombDefusalSurrenderVoteState : uint8_t;
enum class EBombDefusalTeammateItemViewType : uint8_t;
enum class EBombDefusalTutorialStage : uint8_t;
enum class EBombDefusalTutorialStep : uint8_t;
enum class EBombDefusalVoteChannel : uint8_t;
enum class EBombDefusalWarReparationsNodeState : uint8_t;
enum class ECharacterLiveStatus : uint8_t;
enum class ECharingSlot : uint8_t;
enum class EDFLoadingFlowStepResult : uint8_t;
enum class EDFMMapIconType : uint8_t;
enum class EEventTipsState : uint8_t;
enum class EFlowResult : uint8_t;
enum class EGPEventCallbackType : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPMarkerClassType : uint8_t;
enum class EMapPlayerIconState : uint8_t;
enum class ESlotChargingEventType : uint8_t;
enum class ETipsTriggerReason : uint8_t;

// Class /Script/BombDefusal.ActorProjectileLaunchComponent (Size=0x1A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290058C)
class UActorProjectileLaunchComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnProjectileLanded; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnClientProjectileBounce; // 0x0108(0x0010)
    FMulticastInlineDelegate OnClientProjectileStop; // 0x0118(0x0010)
    FActorProjectileParams Params; // 0x0128(0x0020)
    FActorProjectileParams DeathDropParams; // 0x0148(0x0020)
    UActorReplicatedProjectileMovementComponent* MovementComp; // 0x0168(0x0008)
    UPrimitiveComponent* CollisionComp; // 0x0170(0x0008)
    uint8_t Pad_00[0x1C]; // 0x0178(0x001C)
    float ClientRepVelocityBounceDirDotThreshold; // 0x0194(0x0004)
    uint8_t Pad_01[0x8]; // 0x0198(0x0008)

    void HandleProjectileStop(const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x88, Z_Construct=0x1313FB7C
};

// Class /Script/BombDefusal.ActorReplicatedProjectileMovementComponent (Size=0x210, Align=0x10, Flags=0x00B000A4, StaticClass=0x12CA559C)
class UActorReplicatedProjectileMovementComponent : public UProjectileMovementComponent {
public:
};

// Class /Script/BombDefusal.AnimNotify_BombDefusalPlantBomb (Size=0x38, Align=0x8, Flags=0x000120A0, StaticClass=0x12C03250)
class UAnimNotify_BombDefusalPlantBomb : public UAnimNotify {
public:
};

// Class /Script/BombDefusal.BombDefusalAnalyticsComponent (Size=0xA58, Align=0x8, Flags=0x00B000A4, StaticClass=0x12761B4C)
class UBombDefusalAnalyticsComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x20]; // 0x00F8(0x0020)
    FBDBombEventFlow BDBombEventFlowData; // 0x0118(0x0048)
    TMap<uint64_t, FBDRoundFlow> BDRoundFlowMap; // 0x0160(0x0050)
    TMap<uint64_t, FBDKillEventFlowItemList> BDKillEventsPerPlayer; // 0x01B0(0x0050)
    TMap<uint64_t, FBDRoundEventFlowItemList> BDRoundEventsPerPlayer; // 0x0200(0x0050)
    uint8_t Pad_01[0x808]; // 0x0250(0x0808)

    void HandleStageBeginChange(EBombDefusalStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313FC3C
    void HandleStageChanged(EBombDefusalStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313FC7C
    void OnBDSkillUsageEvent(int32_t EventType, uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313FCBC
    void OnBombDefusalBombStateChanged(EBombDefusalBombState NewBombState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313FCFC
    void OnBombDefusalRebornAllPlayerFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313FD3C
    void OnBombDefusalServerBombHolderChanged(ADFMCharacter* OldHolder, ADFMCharacter* NewHolder); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313FD7C
    void OnBombDefusalServerBombInteractInterrupted(EBombDefusalBombInteractType InteractType, ADFMCharacter* Interactor, int32_t FailReason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1313FDBC
    void OnPlayerKilledServerNotify(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00420401, ParamsSize=0x240, Z_Construct=0x1313FDFC
    void OnPostMakeDamageNtf(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x1313FE3C
};

// Class /Script/BombDefusal.BombDefusalAnnounceTriggerSource (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x176CC8A0)
class UBombDefusalAnnounceTriggerSource : public UObject {
public:
    ABombDefusalAnnounceSubsystem* OwnerSubsystem; // 0x0028(0x0008)
};

// Class /Script/BombDefusal.BombDefusalAnnounceAliveRemainingTriggerSource (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1289BAA4)
class UBombDefusalAnnounceAliveRemainingTriggerSource : public UBombDefusalAnnounceTriggerSource {
public:
    int32_t AliveTargetRemainingCount; // 0x0030(0x0004)
    uint8_t Pad_00[0x54]; // 0x0034(0x0054)

    void OnPlayerKilledServerNotify(const FKillInfo& KillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00440401, ParamsSize=0x240, Z_Construct=0x131400BC
};

// Class /Script/BombDefusal.BombDefusalAnnounceBombStateTriggerSource (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1289BB78)
class UBombDefusalAnnounceBombStateTriggerSource : public UBombDefusalAnnounceTriggerSource {
public:
    float BombNotPickedDelaySeconds; // 0x0030(0x0004)
    bool bBombNotPickedOnlyInRoundPlaying; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    float BombExplodeCountdownSeconds; // 0x0038(0x0004)
    uint8_t Pad_01[0x14]; // 0x003C(0x0014)

    void OnBombDefusalBombStateChanged(EBombDefusalBombState NewState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131400FC
    void OnBombDefusalServerBombHolderChanged(ADFMCharacter* OldHolder, ADFMCharacter* NewHolder); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1314013C
};

// Class /Script/BombDefusal.BombDefusalAnnounceCountdownTriggerSource (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1289BC4C)
class UBombDefusalAnnounceCountdownTriggerSource : public UBombDefusalAnnounceTriggerSource {
public:
    TArray<FBombDefusalAnnounceCountdown> Countdowns; // 0x0030(0x0010)
    uint8_t Pad_00[0x18]; // 0x0040(0x0018)

    void OnBombDefusalBombStateChanged(EBombDefusalBombState NewState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131401BC
    void OnServerBombDefusalRoundPrepareFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131401FC
};

// Class /Script/BombDefusal.BombDefusalAnnounceEventDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C70F68)
class UBombDefusalAnnounceEventDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BombDefusal.BombDefusalAnnounceMusicDataManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C710D0)
class UBombDefusalAnnounceMusicDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/BombDefusal.BombDefusalAnnounceProcessorBase (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x1368F6C4)
class UBombDefusalAnnounceProcessorBase : public UObject {
public:
    ABombDefusalAnnounceSubsystem* OwnerSubsystem; // 0x0028(0x0008)
};

// Class /Script/BombDefusal.BombDefusalAnnounceMusicProcessor (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12C70E00)
class UBombDefusalAnnounceMusicProcessor : public UBombDefusalAnnounceProcessorBase {
public:
};

// Class /Script/BombDefusal.BombDefusalAnnounceRoundPhaseTriggerSource (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12C033B0)
class UBombDefusalAnnounceRoundPhaseTriggerSource : public UBombDefusalAnnounceTriggerSource {
public:
    uint8_t Pad_00[0x58]; // 0x0030(0x0058)
};

// Class /Script/BombDefusal.BombDefusalAnnounceSettlementTriggerSource (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1289BD20)
class UBombDefusalAnnounceSettlementTriggerSource : public UBombDefusalAnnounceTriggerSource {
public:
    int32_t FlawlessEcoWinnerAvgFundsMax; // 0x0030(0x0004)
    bool bFlawlessEcoRequireBelowLoserAvg; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    float ClutchTRoundTimeThresholdSeconds; // 0x0038(0x0004)
    float ClutchCTBombTimeThresholdSeconds; // 0x003C(0x0004)
    uint8_t Pad_01[0x18]; // 0x0040(0x0018)

    void OnBombDefusalBombStateChanged(EBombDefusalBombState NewState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131402BC
    void OnPlayerKilledServerNotify(const FKillInfo& KillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00440401, ParamsSize=0x240, Z_Construct=0x131402FC
};

// Class /Script/BombDefusal.BombDefusalAnnounceSfxDataManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C71184)
class UBombDefusalAnnounceSfxDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/BombDefusal.BombDefusalAnnounceSfxProcessor (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12C70EB4)
class UBombDefusalAnnounceSfxProcessor : public UBombDefusalAnnounceProcessorBase {
public:
};

// Class /Script/BombDefusal.BombDefusalAnnounceSpotTriggerSource (Size=0xF8, Align=0x8, Flags=0x001000A0, StaticClass=0x1289BDF4)
class UBombDefusalAnnounceSpotTriggerSource : public UBombDefusalAnnounceTriggerSource {
public:
    float GroundBombSpotMinInterval; // 0x0030(0x0004)
    float PlantSiteSpotRadius; // 0x0034(0x0004)
    float PlantSiteSpotDwellSeconds; // 0x0038(0x0004)
    float PlantSiteScanInterval; // 0x003C(0x0004)
    uint8_t Pad_00[0xB8]; // 0x0040(0x00B8)

    void OnBombDefusalBombStateChanged(EBombDefusalBombState NewState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314037C
    void OnCarrierSpotted(EBombDefusalIdentityType SpotterCamp, uint64_t CarrierUin, int32_t CarrierTeamId); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x131403BC
};

// Class /Script/BombDefusal.BombDefusalAnnounceSubsystem (Size=0x458, Align=0x8, Flags=0x009000A4, StaticClass=0x12900664)
class ABombDefusalAnnounceSubsystem : public ALevelSubsystem {
public:
    FMulticastInlineDelegate OnAnnounceReceived; // 0x0370(0x0010)
    TArray<TSubclassOf<UBombDefusalAnnounceTriggerSource>> TriggerSourceClasses; // 0x0380(0x0010)
    TArray<UBombDefusalAnnounceTriggerSource*> TriggerSources; // 0x0390(0x0010)
    TArray<UBombDefusalAnnounceProcessorBase*> Processors; // 0x03A0(0x0010)
    uint8_t Pad_00[0xA8]; // 0x03B0(0x00A8)

    ABombDefusalAnnounceSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1314043C
    void OnBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314047C
    bool Trigger(EBombDefusalAnnounceEvent EventKey, int64_t SubjectUin, int32_t SubjectTeamId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131404BC
};

// Class /Script/BombDefusal.BombDefusalAnnounceVoiceChannel (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12700388)
class UBombDefusalAnnounceVoiceChannel : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)

    void OnVoicePlayFinished(EGPEventCallbackType CbType, int32_t PlayingId); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131408BC
};

// Class /Script/BombDefusal.BombDefusalAnnounceVoiceDataManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C7101C)
class UBombDefusalAnnounceVoiceDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/BombDefusal.BombDefusalAnnounceVoiceProcessor (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C71238)
class UBombDefusalAnnounceVoiceProcessor : public UBombDefusalAnnounceProcessorBase {
public:
    TMap<EBombDefusalAnnounceVoiceChannel, UBombDefusalAnnounceVoiceChannel*> Channels; // 0x0030(0x0050)
};

// Class /Script/BombDefusal.BombDefusalAntiCheatComponent (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x12761C28)
class UBombDefusalAntiCheatComponent : public UActorComponent {
public:
    float AntiCheatRedScreenCountdownSeconds; // 0x00F8(0x0004)
    float AntiCheatRedScreenServerEndMatchDelaySeconds; // 0x00FC(0x0004)
    uint8_t Pad_00[0x20]; // 0x0100(0x0020)

    void OnBlastAntiCheatRedScreen(uint64_t Uin, uint64_t RoomId); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1314097C
};

// Class /Script/BombDefusal.BombDefusalMapHUDControllerBase (Size=0x4C0, Align=0x8, Flags=0x009000A1, StaticClass=0x136C98F8)
class UBombDefusalMapHUDControllerBase : public UDFMapBombDefusalHUDController {
public:
    float EnemyShowDuration; // 0x0360(0x0004)
    float EnterMissingDelay; // 0x0364(0x0004)
    float SiteScanFrequency; // 0x0368(0x0004)
    uint8_t Pad_00[0xF4]; // 0x036C(0x00F4)
    TSet<TWeakObjectPtr<ABombDefusalSiteGroupActor>> RegisteredSiteActors; // 0x0460(0x0050)
    uint8_t Pad_01[0x8]; // 0x04B0(0x0008)
    float PlayerIconCampScanInterval; // 0x04B8(0x0004)
    uint8_t Pad_02[0x4]; // 0x04BC(0x0004)

    void OnAnyPlayerLiveStatusChanged(AGPPlayerState* PlayerState, const int32_t CharacterLiveStatus); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131470FC
    void OnAnyPlayerReborn(AGPCharacterBase* GPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314713C
    void OnBombDefusalGameStateChangeForWall(int32_t NewStage); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1314717C
    void OnBombDefusalSharedSightChanged(int32_t ChangedTeamId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131471BC
    void OnResetSharedSight(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131471FC
};

// Class /Script/BombDefusal.BombDefusalBigMapHUDController (Size=0x540, Align=0x8, Flags=0x009000A0, StaticClass=0x176CE4B8)
class UBombDefusalBigMapHUDController : public UBombDefusalMapHUDControllerBase {
public:
    UBombDefusalBigMapHUDView* OwnerHudView; // 0x04C0(0x0008)
    int32_t BigMapPingIconControllerPoolInitSize; // 0x04C8(0x0004)
    uint8_t Pad_00[0xC]; // 0x04CC(0x000C)
    FBombDefusalBigMapPingIconControllerPool BigMapPingIconPool; // 0x04D8(0x0068)

    void OnClientBigMapPingsChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131409FC
    void OnClientBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x13140A3C
    void OnClientSelfDied(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13140A7C
    void OnFlashBlockMapChanged(bool bBlockMap); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13140ABC
};

// Class /Script/BombDefusal.BombDefusalBigMapHUDControllerMobile (Size=0x540, Align=0x8, Flags=0x009000A0, StaticClass=0x12C03460)
class UBombDefusalBigMapHUDControllerMobile : public UBombDefusalBigMapHUDController {
public:
};

// Class /Script/BombDefusal.BombDefusalBigMapHUDControllerPC (Size=0x540, Align=0x8, Flags=0x009000A0, StaticClass=0x12C03510)
class UBombDefusalBigMapHUDControllerPC : public UBombDefusalBigMapHUDController {
public:
};

// Class /Script/BombDefusal.BombDefusalBigMapHUDView (Size=0xD18, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735DB8)
class UBombDefusalBigMapHUDView : public UDFBigMapHUDView {
public:
    uint8_t Pad_00[0x8]; // 0x0BC0(0x0008)
    UScaleBox* BigMapCanvasPanelRef; // 0x0BC8(0x0008)
    UCanvasPanel* MapBasePanel; // 0x0BD0(0x0008)
    float SnapBorderIntersectionRatio; // 0x0BD8(0x0004)
    FVector2D SnapBorderMarginSize; // 0x0BDC(0x0008)
    uint8_t Pad_01[0x4]; // 0x0BE4(0x0004)
    UDFCommonButton* CommonButton_Self; // 0x0BE8(0x0008)
    UDFButton* DFButton_Close; // 0x0BF0(0x0008)
    UDFImage* DFImage_Bg; // 0x0BF8(0x0008)
    uint8_t Pad_02[0x18]; // 0x0C00(0x0018)
    UDFCommonButton* CommonButton_SignClear; // 0x0C18(0x0008)
    UDFCommonButton* CommonButton_Up; // 0x0C20(0x0008)
    UDFCommonButton* CommonButton_Down; // 0x0C28(0x0008)
    UDFTextBlock* MapNameText; // 0x0C30(0x0008)
    uint8_t Pad_03[0x4]; // 0x0C38(0x0004)
    FName MapNameTextName; // 0x0C3C(0x0008)
    uint8_t Pad_04[0x4]; // 0x0C44(0x0004)
    UDFTextBlock* LeftTimeText; // 0x0C48(0x0008)
    FName LeftTimeTextName; // 0x0C50(0x0008)
    FName MapBaseImageName; // 0x0C58(0x0008)
    FName BigMapCanvasName; // 0x0C60(0x0008)
    uint8_t Pad_05[0x68]; // 0x0C68(0x0068)
    TArray<TWeakObjectPtr<APOITriggerActorBase>> ActivePOIStack; // 0x0CD0(0x0010)
    TArray<UMapLocationNameViewController*> POINameViewControllerCache; // 0x0CE0(0x0010)
    uint8_t Pad_06[0x8]; // 0x0CF0(0x0008)
    FString BigMapOpenSoundName; // 0x0CF8(0x0010)
    FString BigMapCloseSoundName; // 0x0D08(0x0010)

    void BP_RefreshInputTypeVisibility(bool bIsGamepad); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x13140B7C
    void BP_SetAreaName(const FText& AreaName, bool bVisible); // Flags=0x0C480800, ParamsSize=0x20, Z_Construct=0x13140BBC
    void CommonButton_SelfClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13140BFC
    void OnLocalPlayerEnterExitPOI(bool bEnter, APOITriggerActorBase* POIActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13140C3C
};

// Class /Script/BombDefusal.BombDefusalBigMapPingIconView (Size=0x468, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C035C0)
class UBombDefusalBigMapPingIconView : public UMapItemHUDView {
public:

    void BP_SetPingType(EBombDefusalBigMapPingType PingType, bool bIsLocalPlayerPing); // Flags=0x08080800, ParamsSize=0x2, Z_Construct=0x13140CBC
};

// Class /Script/BombDefusal.BombDefusalBigMapPingIconViewController (Size=0x310, Align=0x10, Flags=0x009000A0, StaticClass=0x1289BEC8)
class UBombDefusalBigMapPingIconViewController : public UMapIconViewController {
public:
    uint8_t Pad_00[0x20]; // 0x02F0(0x0020)

    EBombDefusalBigMapPingType GetPingType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13140D3C
};

// Class /Script/BombDefusal.BombDefusalBigMapPingSubsystem (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12761D04)
class ABombDefusalBigMapPingSubsystem : public ALevelSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0370(0x0020)
    int32_t MaxPlayerPingCount; // 0x0390(0x0004)
    FBombDefusalBigMapPingInputConfig InputConfig; // 0x0394(0x0014)
    float BigMapPingDefaultDisplayDurationSeconds; // 0x03A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03AC(0x0004)
    TArray<FBombDefusalBigMapPingDisplayDurationConfig> BigMapPingDisplayDurationConfigs; // 0x03B0(0x0010)

    ABombDefusalBigMapPingSubsystem* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13140D7C
    void OnBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13140DBC
    bool RequestAddBigMapPing(EBombDefusalBigMapPingType PingType, const FVector& WorldLocation); // Flags=0x04C20401, ParamsSize=0x14, Z_Construct=0x13140DFC
};

// Class /Script/BombDefusal.BombDefusalBlockWall (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x176D1978)
class ABombDefusalBlockWall : public ABlockWallBase {
public:
    UGPAudioEventAsset* DissolveAudioEvent; // 0x0380(0x0008)
    bool bActivateBlock; // 0x0388(0x0001)
    uint8_t Pad_00[0x7]; // 0x0389(0x0007)
    UMaterialInstanceDynamic* DissolveMID; // 0x0390(0x0008)

    void HandleOnBlockWallsActivate(bool bActivate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x13140EFC
    void OnBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x13140F3C
};

// Class /Script/BombDefusal.BombDefusalBlockWallIconView (Size=0x4C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C03670)
class UBombDefusalBlockWallIconView : public UMapItemHUDView {
public:
    FLinearColor ColorNone; // 0x0468(0x0010)
    FLinearColor ColorT; // 0x0478(0x0010)
    FLinearColor ColorCT; // 0x0488(0x0010)
    float DisplayThicknessCm; // 0x0498(0x0004)
    FVector2D WorldOriginOffsetCm; // 0x049C(0x0008)
    FVector2D MapPixelOffset; // 0x04A4(0x0008)
    uint8_t Pad_00[0x4]; // 0x04AC(0x0004)
    USizeBox* SizeBox_Wall; // 0x04B0(0x0008)
    uint8_t Pad_01[0x8]; // 0x04B8(0x0008)
};

// Class /Script/BombDefusal.BombDefusalBlockWallIconViewController (Size=0x310, Align=0x10, Flags=0x009000A0, StaticClass=0x12C712EC)
class UBombDefusalBlockWallIconViewController : public UMapIconViewController {
public:
    uint8_t Pad_00[0x20]; // 0x02F0(0x0020)
};

// Class /Script/BombDefusal.BombDefusalBombActor (Size=0x13E0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290073C)
class ABombDefusalBombActor : public AInteractorBaseProxy {
public:
    TWeakObjectPtr<UWeaponAppearanceProxy> ClientDefuseHiddenAppearance; // 0x1190(0x0008)
    uint8_t Pad_00[0x8]; // 0x1198(0x0008)
    UGPSkeletalMeshComponent* GPSkeletalMesh; // 0x11A0(0x0008)
    USphereComponent* SphereComponent; // 0x11A8(0x0008)
    UBoxComponent* ProjectileCollisionBox; // 0x11B0(0x0008)
    UActorReplicatedProjectileMovementComponent* ProjectileMovement; // 0x11B8(0x0008)
    UActorProjectileLaunchComponent* LaunchComp; // 0x11C0(0x0008)
    UGameAkComponent* GameAkComponent; // 0x11C8(0x0008)
    float PickupCollisionSphereRadius; // 0x11D0(0x0004)
    float BombExplosionDamageRadius; // 0x11D4(0x0004)
    FName BombExplosionParticleSystemID; // 0x11D8(0x0008)
    float BombExplosionParticleSystemLifeTime; // 0x11E0(0x0004)
    FName BombScreenEffectInfoID; // 0x11E4(0x0008)
    float BombScreenEffectInfoLifeTime; // 0x11EC(0x0004)
    float BombSoundTimerInterval; // 0x11F0(0x0004)
    float BombEarlyStageInterval; // 0x11F4(0x0004)
    float BombMidStageInterval; // 0x11F8(0x0004)
    float BombLateStageInterval; // 0x11FC(0x0004)
    float BombLastStageInterval; // 0x1200(0x0004)
    float BombLastHighFreqDuration; // 0x1204(0x0004)
    FSoftObjectPath BombTickAudioPath; // 0x1208(0x0018)
    FSoftObjectPath BombBeepLastAudioPath; // 0x1220(0x0018)
    float BombBeepLastDuration; // 0x1238(0x0004)
    FName BombTickRateRTPCName; // 0x123C(0x0008)
    float BombTickRateDefaultRTPCValue; // 0x1244(0x0004)
    float BombTickRateDefaultRTPCValueRatio; // 0x1248(0x0004)
    FName BombEarlyStageLightFXId; // 0x124C(0x0008)
    FName BombMidStageLightFXId; // 0x1254(0x0008)
    FName BombLateStageLightFXId; // 0x125C(0x0008)
    FName BombLastStageLightFXId; // 0x1264(0x0008)
    FName BombLightFXSocketName; // 0x126C(0x0008)
    FVector BombLightFXSocketOffset; // 0x1274(0x000C)
    FName BombLightMaterialSlotName; // 0x1280(0x0008)
    FName BombLightColorParamName; // 0x1288(0x0008)
    FName BombLightIntensityParamName; // 0x1290(0x0008)
    FLinearColor BombLightYellowColor; // 0x1298(0x0010)
    FLinearColor BombLightRedColor; // 0x12A8(0x0010)
    float BombLightMaxIntensity; // 0x12B8(0x0004)
    float BombLightMinIntensity; // 0x12BC(0x0004)
    TArray<ADFMCharacter*> OverlappingActors; // 0x12C0(0x0010)
    uint8_t Pad_01[0x20]; // 0x12D0(0x0020)
    TMap<FSoftObjectPath, UGPAudioEventAsset*> CachedAudioAssetMap; // 0x12F0(0x0050)
    uint8_t Pad_02[0x20]; // 0x1340(0x0020)
    UMaterialInstanceDynamic* BombLightMaterialMID; // 0x1360(0x0008)
    uint8_t Pad_03[0x10]; // 0x1368(0x0010)
    UFXResourceContainerComponent* BombLightFXComp; // 0x1378(0x0008)
    uint8_t Pad_04[0x10]; // 0x1380(0x0010)
    UBombDefusalBombIconViewController* BombMapIconCtrl; // 0x1390(0x0008)
    UMapItemRangeViewController* BombRangeIconCtrl; // 0x1398(0x0008)
    uint8_t Pad_05[0x38]; // 0x13A0(0x0038)
    EGPMarkerClassType MarkerClassType; // 0x13D8(0x0001)
    EBombDefusalGameModeMarkerType MarkerSubType; // 0x13D9(0x0001)
    uint8_t Pad_06[0x6]; // 0x13DA(0x0006)

    void BP_OnClientBombStateChanged(EBombDefusalBombState NewState); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x13140FFC
    float GetBombExplosionDamageRadius(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1314103C
    bool IsActorInOverlappingActors(AActor* Actor); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314107C
    bool IsCharacterInDefuseRangeForAI(ACharacter* InCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131410BC
    void OnBombAudioEventsLoadedFinished(TArray<FSoftObjectPath> ObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131410FC
    void OnBombSoundTimerTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314113C
    void OnClientBombDefused(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314117C
    void OnClientBombExploded(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131411BC
    void OnClientBombPlanted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131411FC
    void OnClientBombStateChanged(EBombDefusalBombState NewBombState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314123C
    void OnClientProjectileBounce(const FHitResult& HitResult, const FVector& ImpactVelocity); // Flags=0x00C20401, ParamsSize=0x94, Z_Construct=0x1314127C
    void OnClientProjectileStop(const FHitResult& HitResult); // Flags=0x00420401, ParamsSize=0x88, Z_Construct=0x131412BC
    void OnLocalPlayerIdentityTypeChanged(ABombDefusalPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131412FC
    void OnLocalPlayerPawnReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314133C
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480400, ParamsSize=0xA8, Z_Construct=0x1314137C
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080400, ParamsSize=0x20, Z_Construct=0x131413BC
    void OnProjectileBounced(const FHitResult& HitResult, const FVector& ImpactVelocity); // Flags=0x00C20401, ParamsSize=0x94, Z_Construct=0x131413FC
    void OnProjectileLanded(const FHitResult& HitResult); // Flags=0x00420401, ParamsSize=0x88, Z_Construct=0x1314143C
    void OnServerBasePoseChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314147C
    void OnServerFiring(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131414BC
    void OnServerInADS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131414FC
    void OnServerJumpStatusChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314153C
    void PlayParticleSystem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314157C
    void PlayScreenEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131415BC
    void StopScreenEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131415FC
};

// Class /Script/BombDefusal.BombDefusalBombAnimInstance (Size=0x280, Align=0x10, Flags=0x009000A8, StaticClass=0x12C713A0)
class UBombDefusalBombAnimInstance : public UAnimInstance {
public:
    ABombDefusalBombSubsystem* CachedBombSubsystem; // 0x0270(0x0008)
    uint8_t Pad_00[0x8]; // 0x0278(0x0008)
};

// Class /Script/BombDefusal.BombDefusalBombAudioComponent (Size=0x148, Align=0x8, Flags=0x00A000A4, StaticClass=0x12761DE0)
class UBombDefusalBombAudioComponent : public UActorComponent {
public:
    TMap<EBombDefusalBombAudioType, UGPAudioEventAsset*> AudioAssetConfig; // 0x00F8(0x0050)

    void Multicast_PlayBombActionAudio(EBombDefusalBombAudioType AudioType, uint64_t OperatorUin); // Flags=0x00044CC1, ParamsSize=0x10, Z_Construct=0x1314167C
    void Multicast_PlayBombGlobalAudio(EBombDefusalBombAudioType AudioType); // Flags=0x00044CC1, ParamsSize=0x1, Z_Construct=0x131416BC
};

// Class /Script/BombDefusal.BombDefusalBombForbiddenAreaActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12900814)
class ABombDefusalBombForbiddenAreaActor : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)

    UBoxComponent* GetBoxComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131416FC
    bool IsLocationInside(const FVector& WorldLocation); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x1314173C
    void OnForbiddenAreaOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x1314177C
};

// Class /Script/BombDefusal.BombDefusalBombIconView (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289BF9C)
class UBombDefusalBombIconView : public UMapItemHUDView {
public:
    UDFImage* BombIcon; // 0x0468(0x0008)
    int32_t BombIconZOrder; // 0x0470(0x0004)
    uint8_t Pad_00[0x4]; // 0x0474(0x0004)

    void HandleBombStateChanged(EBombDefusalBombState NewBombState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131417FC
    void HandleItemMarkingInfoArrayChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314183C
    void SetState(EBombDefusalBombIconMarkState State); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314187C
};

// Class /Script/BombDefusal.BombDefusalBombIconViewController (Size=0x350, Align=0x10, Flags=0x009000A0, StaticClass=0x128C729C)
class UBombDefusalBombIconViewController : public USelectableMapIconController {
public:
    uint8_t Pad_00[0x10]; // 0x0330(0x0010)
    float GroundBombReportMinInterval; // 0x0340(0x0004)
    float CTVisibilityScanInterval; // 0x0344(0x0004)
    float RecentlyRenderedTolerance; // 0x0348(0x0004)
    float CTHoldDuration; // 0x034C(0x0004)
};

// Class /Script/BombDefusal.BombDefusalBombInteractableComponent (Size=0x6E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C71454)
class UBombDefusalBombInteractableComponent : public UDFInteractableComponentBase {
public:
};

// Class /Script/BombDefusal.BombDefusalBombMarkerItem (Size=0x460, Align=0x10, Flags=0x009000A0, StaticClass=0x12C03720)
class UBombDefusalBombMarkerItem : public UGPMarkerItemBase {
public:
};

// Class /Script/BombDefusal.BombDefusalBombRebornSpawnPointActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C71508)
class ABombDefusalBombRebornSpawnPointActor : public AActor {
public:
};

// Class /Script/BombDefusal.BombDefusalBombSpawnPointActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12939788)
class ABombDefusalBombSpawnPointActor : public AActor {
public:
};

// Class /Script/BombDefusal.BombDefusalBombSubsystem (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x129008EC)
class ABombDefusalBombSubsystem : public ALevelSubsystem {
public:
    int32_t BombKillerDamagePhysicalValueID; // 0x0370(0x0004)
    int32_t BombPlantSkillID; // 0x0374(0x0004)
    float BombPlantForwardOffset; // 0x0378(0x0004)
    float BombPlantForwardZTolerance; // 0x037C(0x0004)
    float BombPlantProbeRadius; // 0x0380(0x0004)
    float BombPlantMaxGroundProbeDist; // 0x0384(0x0004)
    float BombPlantSurfaceZOffset; // 0x0388(0x0004)
    bool bBombPlantAlignToGroundNormal; // 0x038C(0x0001)
    uint8_t Pad_00[0x3]; // 0x038D(0x0003)
    float BombPlantMaxAlignAngleDegree; // 0x0390(0x0004)
    float BombThrowSpawnForwardOffset; // 0x0394(0x0004)
    float BombThrowSpawnHeightOffset; // 0x0398(0x0004)
    float BombThrowSpawnDeathDropForwardOffset; // 0x039C(0x0004)
    float BombThrowSpawnDeathDropHeightOffset; // 0x03A0(0x0004)
    float BombForbiddenAreaScanInterval; // 0x03A4(0x0004)
    FText BombRebornTipText; // 0x03A8(0x0018)
    float BombRebornDuplicateProtectTime; // 0x03C0(0x0004)
    FRotator BombPlantRotationOffset; // 0x03C4(0x000C)
    UBombDefusalBombAudioComponent* BombAudioComponent; // 0x03D0(0x0008)
    TSoftObjectPtr<UPaperSprite> SiteIconA; // 0x03D8(0x0028)
    TSoftObjectPtr<UPaperSprite> SiteIconB; // 0x0400(0x0028)
    TSoftObjectPtr<UPaperSprite> SiteBgIcon; // 0x0428(0x0028)
    TMap<FSoftObjectPath, UGPAudioEventAsset*> PersistentAudioAssetMap; // 0x0450(0x0050)
    ABombDefusalBombActor* BombDefusalBombActor; // 0x04A0(0x0008)
    EBombDefusalBombState BombDefusalBombState; // 0x04A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x04A9(0x0007)
    ADFMCharacter* BombDefusalBombHolder; // 0x04B0(0x0008)
    uint8_t Pad_02[0x8]; // 0x04B8(0x0008)
    ADFMCharacter* BombDefusalBombPlacer; // 0x04C0(0x0008)
    ADFMCharacter* BombDefusalBombDefuser; // 0x04C8(0x0008)
    uint8_t Pad_03[0x48]; // 0x04D0(0x0048)

    ABombDefusalBombSubsystem* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131419FC
    ABombDefusalBombActor* GetBombDefusalBombActor(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13141A3C
    ADFMCharacter* GetBombDefusalBombDefuser(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13141A7C
    ADFMCharacter* GetBombDefusalBombHolder(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13141ABC
    ADFMCharacter* GetBombDefusalBombPlacer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x13141AFC
    EBombDefusalBombState GetBombDefusalBombState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13141B3C
    int32_t GetBombKillerDamagePhysicalValueID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x13141B7C
    void OnBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13141BBC
    void OnRep_BombDefusalBombActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13141BFC
    void OnRep_BombDefusalBombDefuser(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13141C3C
    void OnRep_BombDefusalBombHolder(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13141C7C
    void OnRep_BombDefusalBombPlacer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13141CBC
    void OnRep_BombDefusalBombState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13141CFC
};

// Class /Script/BombDefusal.BombDefusalBuyEntryHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1289C070)
class UBombDefusalBuyEntryHudController : public UGPBaseHudController {
public:

    void OnClientBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x13141D7C
};

// Class /Script/BombDefusal.BombDefusalBuyEntryHudView (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C144)
class UBombDefusalBuyEntryHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x8]; // 0x0410(0x0008)
    UWidgetAnimation* LoopAnim; // 0x0418(0x0008)
    UButton* OpenBuyMenuButton; // 0x0420(0x0008)

    UButton* BP_GetOpenBuyMenuButton(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13141DBC
    void BP_OnStopLoopAnim(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x13141DFC
    void OnOpenBuyMenuButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13141E3C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuArmorStatusItem (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C218)
class UBombDefusalBuyMenuArmorStatusItem : public UUserWidget {
public:
    float DurabilityBoundary; // 0x0300(0x0004)
    uint8_t Pad_00[0x4]; // 0x0304(0x0004)
    UDFImage* DFImage_Armor_Icon; // 0x0308(0x0008)
    UDFRadialImage* DFProgressBar_Base; // 0x0310(0x0008)
    UDFRadialImage* DFProgressBar_Extra; // 0x0318(0x0008)

    void SetArmorValue(float InCurHP, float InMaxHP); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13141EBC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuAutoRecommendSaveGame (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12C037D0)
class UBombDefusalBuyMenuAutoRecommendSaveGame : public USaveGame {
public:
    bool bHasSuppressAutoRecommend; // 0x0028(0x0001)
    bool bSuppressAutoRecommend; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
};

// Class /Script/BombDefusal.BombDefusalBuyMenuBaseHudController (Size=0x1F8, Align=0x8, Flags=0x009000A0, StaticClass=0x176D4E64)
class UBombDefusalBuyMenuBaseHudController : public UGPBaseHudController {
public:
    TMap<EBombDefusalBuyMenuAudioType, FString> BuyMenuAudioConfig; // 0x0088(0x0050)
    TMap<EBombDefusalBuyMenuAudioType, FSoftObjectPath> BuyWeaponObjectAudioConfig; // 0x00D8(0x0050)
    float TeammateBuyRequestDuration; // 0x0128(0x0004)
    float TeammateBuyRequestCooldown; // 0x012C(0x0004)
    int32_t TeammateBuyRequestChanceMax; // 0x0130(0x0004)
    float TeammateBuyRequestChanceRegenInterval; // 0x0134(0x0004)
    FText ArmorFillBreastPlateTipsText; // 0x0138(0x0018)
    FText ArmorFillHelmetTipsText; // 0x0150(0x0018)
    UBombDefusalBuyMenuBaseHudView* OwnerHudView; // 0x0168(0x0008)
    UBombDefusalRuntimeIconCache* RuntimeIconCache; // 0x0170(0x0008)
    TMap<uint64_t, FBombDefusalTeammateBuyRequest> TeammateBuyRequests; // 0x0178(0x0050)
    uint8_t Pad_00[0x30]; // 0x01C8(0x0030)

    void CloseHudView(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13141EFC
    bool HasHudView(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x13141F3C
    void OnArmorDurabilitySyncChanged(uint64_t Uin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13141F7C
    void OnBombDefusalCancelTeammateWantBuyItem(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13141FBC
    void OnBombDefusalHelpTeammateBuyItem(uint64_t RequesterUin, uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13141FFC
    void OnBombDefusalInputShowBuyMenu(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314203C
    void OnBombDefusalTeammateWantBuyItem(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314207C
    void OnBombDefusalTeammateWantBuyNotify(const FBombDefusalTeammateBuyRequest& NewBuyRequest); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x131420BC
    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131420FC
    void OnEquipmentStoreItemsChanged(uint64_t Uin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314213C
    void OnEscHotKeyCloseBuyMenu(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314217C
    void OnPlayerFundsChanged(uint64_t Uin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131421BC
    void OnPlayerInventoryItemChanged(uint64_t Uin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131421FC
    void OnSkillStoreItemsChanged(uint64_t Uin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314223C
    void OnTeammateBuyRequestChanceRegen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314227C
    void OnWantBuyItem(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131422BC
    void OnWantRevertItem(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131422FC
    void OnWantSellItem(uint64_t ItemGID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314233C
    void OnWeaponStoreItemsChanged(uint64_t Uin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314237C
    void OpenOrCloseHudView(bool bOpen); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131423BC
    void PlayBuyMenuAudio(EBombDefusalBuyMenuAudioType AudioType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131423FC
    void PlayBuyMenuObjectAudio(EBombDefusalItemType ItemType, uint64_t BuyerUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1314243C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuBaseHudView (Size=0x588, Align=0x8, Flags=0x00B010A0, StaticClass=0x176D5530)
class UBombDefusalBuyMenuBaseHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x4]; // 0x0410(0x0004)
    bool bHoveredItemCanSell; // 0x0414(0x0001)
    uint8_t Pad_01[0x3]; // 0x0415(0x0003)
    TSubclassOf<UBombDefusalBuyMenuTeammateItemView> TeammateItemWidgetClass; // 0x0418(0x0008)
    TSoftClassPtr<UBombDefusalBuyMenuItemDetailView> ItemDetailShellClass; // 0x0420(0x0028)
    UPanelWidget* ItemDetailPanel; // 0x0448(0x0008)
    float ItemDetailRefreshInterval; // 0x0450(0x0004)
    uint8_t Pad_02[0x4]; // 0x0454(0x0004)
    UBombDefusalBuyMenuTeammateItemView* SelfItemWidget; // 0x0458(0x0008)
    UPanelWidget* TeammateItemContainer; // 0x0460(0x0008)
    FText HelpTipsTitleText; // 0x0468(0x0018)
    FText HelpTipsContentText; // 0x0480(0x0018)
    UDFTipsAnchor* HelpTipsAnchor; // 0x0498(0x0008)
    UButton* RecommendButton; // 0x04A0(0x0008)
    uint8_t Pad_03[0x8]; // 0x04A8(0x0008)
    TArray<UBombDefusalBuyMenuCommonItemView*> WeaponItemWidgets; // 0x04B0(0x0010)
    TArray<UBombDefusalBuyMenuCommonItemView*> EquipmentItemWidgets; // 0x04C0(0x0010)
    TArray<UBombDefusalBuyMenuCommonItemView*> SkillItemWidgets; // 0x04D0(0x0010)
    TArray<UBombDefusalBuyMenuCommonItemView*> OtherPlayerItemWidgets; // 0x04E0(0x0010)
    TArray<UBombDefusalBuyMenuTeammateItemView*> TeammateItemWidgets; // 0x04F0(0x0010)
    TMap<EBombDefusalItemSlotType, uint64_t> PlayerInventoryItems; // 0x0500(0x0050)
    uint8_t Pad_04[0x8]; // 0x0550(0x0008)
    UBombDefusalBuyMenuItemDetailView* ItemDetailShell; // 0x0558(0x0008)
    uint8_t Pad_05[0x28]; // 0x0560(0x0028)

    TArray<UBombDefusalBuyMenuCommonItemView*> BP_CollectEquipmentItemWidgets(); // Flags=0x0C080800, ParamsSize=0x10, Z_Construct=0x1314247C
    TArray<UBombDefusalBuyMenuCommonItemView*> BP_CollectOtherPlayerItemWidgets(); // Flags=0x0C080800, ParamsSize=0x10, Z_Construct=0x131424BC
    TArray<UBombDefusalBuyMenuCommonItemView*> BP_CollectSkillItemWidgets(); // Flags=0x0C080800, ParamsSize=0x10, Z_Construct=0x131424FC
    TArray<UBombDefusalBuyMenuTeammateItemView*> BP_CollectTeammateItemWidgets(); // Flags=0x0C080800, ParamsSize=0x10, Z_Construct=0x1314253C
    TArray<UBombDefusalBuyMenuCommonItemView*> BP_CollectWeaponItemWidgets(); // Flags=0x0C080800, ParamsSize=0x10, Z_Construct=0x1314257C
    void BP_DrawBuyMenuItemHoverState(bool bIsHovered, bool bIsEnoughFunds, bool bIsRequesting, bool bIsCanSell, bool bIsWeapon); // Flags=0x0C080800, ParamsSize=0x5, Z_Construct=0x131425BC
    void BP_DrawBuyMenuItemSelectState(bool bIsSelected, bool bIsEnoughFunds, bool bIsRequesting, bool bIsCanSell); // Flags=0x0C080800, ParamsSize=0x4, Z_Construct=0x131425FC
    void BP_DrawBuyMenuTimeCountdown(float Countdown); // Flags=0x0C080800, ParamsSize=0x4, Z_Construct=0x1314263C
    void BP_DrawNextRoundMinFunds(int32_t MinFunds); // Flags=0x0C080800, ParamsSize=0x4, Z_Construct=0x1314267C
    void BP_DrawPlayerFunds(int32_t Funds); // Flags=0x0C080800, ParamsSize=0x4, Z_Construct=0x131426BC
    UDFTipsAnchor* BP_GetHelpTipsAnchor(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131426FC
    UButton* BP_RecommendButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314273C
    void ClearSelectedItem(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1314277C
    TArray<UBombDefusalBuyMenuCommonItemView*> GetOtherPlayerItemWidgets(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131427BC
    void OnBuyMenuItemHovered(uint64_t ItemID, uint64_t ItemGID, bool bIsEnoughFunds, bool bIsRequesting, bool bIsCanSell); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131427FC
    void OnBuyMenuItemSelected(UBombDefusalBuyMenuCommonItemView* ItemView); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314283C
    void OnBuyMenuItemUnhovered(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314287C
    void OnHelpTipsHide(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131428BC
    void OnHelpTipsShow(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131428FC
    void OnRecommendButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314293C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuCommonItemArmorStatus (Size=0x310, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735E90)
class UBombDefusalBuyMenuCommonItemArmorStatus : public UUserWidget {
public:
    UBombDefusalBuyMenuArmorStatusItem* ArmorStatus; // 0x0300(0x0008)
    UBombDefusalBuyMenuArmorStatusItem* HelmetStatus; // 0x0308(0x0008)

    void SetArmorStatus(float InHelmetHP, float InHelmetMaxHP, float InBreastPlateHP, float InBreastPlateMaxHP); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1314297C
    void SetArmorStatusByLocalCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131429BC
    void SetArmorStatusFull(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131429FC
    void SetBreastPlateSlotVisible(bool bVisible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13142A3C
    void SetHelmetSlotVisible(bool bVisible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13142A7C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuCommonItemHoverView (Size=0x310, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C715BC)
class UBombDefusalBuyMenuCommonItemHoverView : public UUserWidget {
public:
    UDFButton* RevertButton; // 0x0300(0x0008)
    uint8_t Pad_00[0x8]; // 0x0308(0x0008)

    void BP_PlayBuyAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13142AFC
    void BP_PlaySelectInAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x13142B3C
    UDFButton* BP_RevertButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x13142B7C
    void BP_SetItemHoverViewType(EBombDefusalBuyMenuCommonItemHoverViewType InItemHoverViewType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13142BBC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuCommonItemSkillNumber (Size=0x378, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C2EC)
class UBombDefusalBuyMenuCommonItemSkillNumber : public UUserWidget {
public:
    UDFImage* ImageCount1; // 0x0300(0x0008)
    UDFImage* ImageCount2; // 0x0308(0x0008)
    UDFImage* ImageCount3; // 0x0310(0x0008)
    TMap<EBombDefusalItemSkillNumberIconType, FSoftObjectPath> SkillNumberIconPathMap; // 0x0318(0x0050)
    uint8_t Pad_00[0x10]; // 0x0368(0x0010)

    void BP_SetSkillCountState(int32_t InOwnedCount, int32_t InReserveCount, int32_t InMaxCount, bool bInCanBuyMore); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x13142BFC
    void BP_SetSkillNumberHoverState(bool bInHoverOrSelected); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x13142C3C
    void SetSkillCountState(int32_t InOwnedCount, int32_t InReserveCount, int32_t InMaxCount, bool bInCanBuyMore); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13142C7C
    void SetSkillNumber(int32_t InCount, int32_t InMinCount, int32_t InMaxCount); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x13142CBC
    void SetSkillNumberHoverState(bool bInHoverOrSelected); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13142CFC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuCommonItemView (Size=0x1828, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C3C0)
class UBombDefusalBuyMenuCommonItemView : public UGPBaseHudView {
public:
    FSoftObjectPath BreastPlateIconPath; // 0x0410(0x0018)
    FText BreastPlateIconText; // 0x0428(0x0018)
    FSoftObjectPath HelmetIconPath; // 0x0440(0x0018)
    FText HelmetIconText; // 0x0458(0x0018)
    FText WeaponNameSuffixSeparatorText; // 0x0470(0x0018)
    FSoftObjectPath DefaultPistolWeaponIconPath; // 0x0488(0x0018)
    FSoftObjectPath DefaultMainWeaponIconPath; // 0x04A0(0x0018)
    TMap<EBombDefusalItemSlotCompType, FBombDefusalItemSlotComp> ItemSlotCompInfoConfig; // 0x04B8(0x0050)
    UCanvasPanel* ItemViewPanel; // 0x0508(0x0008)
    UCanvasPanel* SlotCanvasPanel; // 0x0510(0x0008)
    UDFButton* BuyItemButton; // 0x0518(0x0008)
    UDFMCommonHover* WBP_ItemHoverBg; // 0x0520(0x0008)
    UWidget* TipsAnchor; // 0x0528(0x0008)
    float HasItemPriceOpacity; // 0x0530(0x0004)
    float NormalPriceOpacity; // 0x0534(0x0004)
    EBombDefusalItemType ItemWidgetType; // 0x0538(0x0001)
    uint8_t Pad_00[0x7]; // 0x0539(0x0007)
    FBombDefusalItemInfo ItemInfo; // 0x0540(0x0930)
    FBombDefusalItemInfo ExtraItemInfo; // 0x0E70(0x0930)
    UDFMImage* ItemIcon; // 0x17A0(0x0008)
    UUserWidget* PriceWidget; // 0x17A8(0x0008)
    TMap<EBombDefusalItemSlotCompType, UUserWidget*> ItemSlotCompsMap; // 0x17B0(0x0050)
    uint8_t Pad_01[0x28]; // 0x1800(0x0028)

    UDFMImage* BP_ItemIconGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x13142D7C
    void BP_OnItemActivated(bool bIsEnoughFunds, bool bHasItemAlready, bool bIsCanSell, bool bIsCanRevert); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x13142DBC
    void BP_OnItemDeactivated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x13142DFC
    void BP_PlayDiscardAnim(UUserWidget* DiscardView); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13142E3C
    UUserWidget* BP_PriceWidgetGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x13142E7C
    void BP_SetItemName(UUserWidget* Widget, const FText& InItemName); // Flags=0x0C480800, ParamsSize=0x20, Z_Construct=0x13142EBC
    void BP_SetItemPrice(int32_t InItemSalePrice); // Flags=0x0C080800, ParamsSize=0x4, Z_Construct=0x13142EFC
    void BP_SetItemSalePrice(int32_t InItemSalePrice, int32_t InItemPrice); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x13142F3C
    void BP_SetItemViewType(EBombDefusalBuyMenuCommonItemViewType InItemViewType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13142F7C
    void BP_SetItemWidgetType(EBombDefusalItemType InItemWidgetType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13142FBC
    bool GetIsOtherPlayerItem(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13142FFC
    UUserWidget* GetItemNameWidget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1314303C
    int32_t GetItemPrice(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1314307C
    EBombDefusalBuyMenuCommonItemViewType GetItemViewType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131430BC
    EBombDefusalItemType GetItemWidgetType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131430FC
    void OnItemClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314313C
    void OnItemHovered(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314317C
    void OnItemRevertClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131431BC
    void OnItemRightClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131431FC
    void OnItemUnhovered(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314323C
    void SetItemPrice(int32_t InItemPrice); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1314327C
    void SetItemSalePrice(int32_t InItemSalePrice, int32_t InItemPrice); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131432BC
    void SetItemWidgetType(EBombDefusalItemType InItemWidgetType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131432FC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuHudController (Size=0x1F8, Align=0x8, Flags=0x009000A0, StaticClass=0x1289C494)
class UBombDefusalBuyMenuHudController : public UBombDefusalBuyMenuBaseHudController {
public:

    void OnMobileRequestClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314343C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuHudView (Size=0x5D0, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C568)
class UBombDefusalBuyMenuHudView : public UBombDefusalBuyMenuBaseHudView {
public:
    FText RequestNeedSelectWeaponTipsText; // 0x0588(0x0018)
    UDFImage* Image_Line_1; // 0x05A0(0x0008)
    UDFButton* ViewDetailButton; // 0x05A8(0x0008)
    UDFButton* RequestButton; // 0x05B0(0x0008)
    TArray<UDFButton*> CloseButtons; // 0x05B8(0x0010)
    uint8_t Pad_00[0x8]; // 0x05C8(0x0008)

    TArray<UDFButton*> BP_GetCloseButtons(); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1314347C
    UDFButton* BP_GetRequestButton(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131434BC
    UDFButton* BP_GetViewDetailButton(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131434FC
    void BP_SetDetailBtnStyle(bool bShowDetail); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314353C
    void BP_SetRequestBtnStyle(bool bCanRequest); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314357C
    void OnCloseButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131435BC
    void OnRequestButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131435FC
    void OnViewDetailButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314363C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuItemDetailView (Size=0x358, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C63C)
class UBombDefusalBuyMenuItemDetailView : public UUserWidget {
public:
    UItemDetailLuaBaseWidget* ItemDetailContentWeapon; // 0x0300(0x0008)
    UItemDetailLuaBaseWidget* ItemDetailContentArmor; // 0x0308(0x0008)
    UItemDetailLuaBaseWidget* ItemDetailContentSkill; // 0x0310(0x0008)
    UDFScrollBox* ItemDetailScrollBox; // 0x0318(0x0008)
    UWidgetAnimation* PlayingAnimOut; // 0x0320(0x0008)
    uint8_t Pad_00[0x30]; // 0x0328(0x0030)

    UWidgetAnimation* BP_GetAnimIn(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314367C
    UWidgetAnimation* BP_GetAnimOut(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131436BC
    UDFScrollBox* BP_GetItemDetailScrollBox(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131436FC
    void OnAnimOutFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314373C
    void OnBuyMenuItemMouseWheel(float WheelDelta); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1314377C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuItemViewTips (Size=0x318, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C7354)
class UBombDefusalBuyMenuItemViewTips : public UUserWidget {
public:
    UWidgetAnimation* Anim_In; // 0x0300(0x0008)
    uint8_t Pad_00[0x10]; // 0x0308(0x0010)

    void OnItemChanged(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131437BC
    void PlayWarnAnim(EBombDefusalItemViewTipsLine Line); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131437FC
    void SetBuyTipsState(bool bShow); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314383C
    void SetRequestTipsState(bool bShow, bool bCancel); // Flags=0x08080800, ParamsSize=0x2, Z_Construct=0x1314387C
    void SetSaleTipState(bool bShow); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131438BC
    void SetTipGrey(EBombDefusalItemViewTipsLine Line, bool bGrey); // Flags=0x08080800, ParamsSize=0x2, Z_Construct=0x131438FC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuPCHudController (Size=0x1F8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C03880)
class UBombDefusalBuyMenuPCHudController : public UBombDefusalBuyMenuBaseHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalBuyMenuPCHudView (Size=0x5D0, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C710)
class UBombDefusalBuyMenuPCHudView : public UBombDefusalBuyMenuBaseHudView {
public:
    UDFTextBlock* LoadoutName; // 0x0588(0x0008)
    UWidget* GamepadNavigationRoot; // 0x0590(0x0008)
    UBombDefusalBuyMenuItemViewTips* ItemViewTips; // 0x0598(0x0008)
    FName StateName_BuyMenuGamepad; // 0x05A0(0x0008)
    FName DisplayInputActionName_Secondary; // 0x05A8(0x0008)
    FName DisplayInputActionName_OpenRecommend; // 0x05B0(0x0008)
    uint8_t Pad_00[0x18]; // 0x05B8(0x0018)

    void BP_OnInputTypeChanged(bool bIsGamepad); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x1314397C
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131439BC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuRequestBroadcast (Size=0x468, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C03930)
class UBombDefusalBuyMenuRequestBroadcast : public UGPBaseHudView {
public:
    UCanvasPanel* RootPanel; // 0x0410(0x0008)
    UDFImage* HeadIconImage; // 0x0418(0x0008)
    UBombDefusalBuyMenuWeaponIcon* WeaponIcon; // 0x0420(0x0008)
    float RequestBroadcastDuration; // 0x0428(0x0004)
    float ThanksBroadcastDuration; // 0x042C(0x0004)
    uint8_t Pad_00[0x8]; // 0x0430(0x0008)
    UBombDefusalBuyMenuBaseHudView* OwnerView; // 0x0438(0x0008)
    uint8_t Pad_01[0x28]; // 0x0440(0x0028)

    void BP_SetRequestBroadcastInfo(const FText& InPlayerName, const FText& InWeaponName, EBombDefusalItemType InWeaponType); // Flags=0x0C480800, ParamsSize=0x38, Z_Construct=0x131439FC
    void BP_SetRequestBroadcastType(EBombDefusalRequestBroadcastType InBroadcastType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13143A3C
};

// Class /Script/BombDefusal.BombDefusalBuyMenuTeammateItemView (Size=0x4A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289C7E4)
class UBombDefusalBuyMenuTeammateItemView : public UGPBaseHudView {
public:
    UImage* AvatarImage; // 0x0410(0x0008)
    UTextBlock* NameTextBlock; // 0x0418(0x0008)
    UTextBlock* MoneyTextBlock; // 0x0420(0x0008)
    UImage* PlatformImage; // 0x0428(0x0008)
    UDFRadialImage* DFProgressBar_Base_Helmet; // 0x0430(0x0008)
    UDFRadialImage* DFProgressBar_BreastPlate; // 0x0438(0x0008)
    UDFCanvasPanel* HelmetPanel; // 0x0440(0x0008)
    UDFCanvasPanel* BreastPlatePanel; // 0x0448(0x0008)
    UImage* SeparatorImage; // 0x0450(0x0008)
    UDFCanvasPanel* InfoPanel; // 0x0458(0x0008)
    UDFCanvasPanel* RequestPanel; // 0x0460(0x0008)
    UBombDefusalBuyMenuWeaponIcon* WeaponIcon; // 0x0468(0x0008)
    UBombDefusalBuyMenuWeaponIcon* RequestWeaponIcon; // 0x0470(0x0008)
    UBombDefusalCommonButtonBase* RequestWeaponButton; // 0x0478(0x0008)
    uint8_t Pad_00[0x28]; // 0x0480(0x0028)

    void BP_EndRequestAnim(bool bConfirmed); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13143ABC
    void BP_PlayRequestAnim(); // Flags=0x0C080800, ParamsSize=0x0, Z_Construct=0x13143AFC
    UBombDefusalCommonButtonBase* BP_RequestWeaponButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x13143B3C
    void BP_SetItemType(EBombDefusalTeammateItemViewType InItemType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13143B7C
    void OnRequestWeaponButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13143BBC
};

// Class /Script/BombDefusal.BombDefusalBuyMenuWeaponIcon (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C71670)
class UBombDefusalBuyMenuWeaponIcon : public UGPBaseHudView {
public:
    UDFImage* WeaponIconImage; // 0x0410(0x0008)
    uint8_t Pad_00[0x10]; // 0x0418(0x0010)

    void BP_SetWeaponType(EBombDefusalItemType InWeaponType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13143C3C
};

// Class /Script/BombDefusal.BombDefusalBuyStatusBannerHudController (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x1289C8B8)
class UBombDefusalBuyStatusBannerHudController : public UGPBaseHudController {
public:
    ABombDefusalPlayerState* BoundLocalPlayerState; // 0x0088(0x0008)
    int32_t LastAnimRoundKey; // 0x0090(0x0004)
    uint8_t Pad_00[0x4]; // 0x0094(0x0004)

    void OnClientBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13143C7C
    void OnLocalIdentityChanged(ABombDefusalPlayerState* PlayerState); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13143CBC
    void OnRoundPrepareSubPhaseChanged(EBombDefusalRoundPrepareSubPhase NewSubPhase); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x13143CFC
};

// Class /Script/BombDefusal.BombDefusalBuyStatusBannerHudView (Size=0x4D0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C71724)
class UBombDefusalBuyStatusBannerHudView : public UGPBaseHudView {
public:
    UTextBlock* CachedTipText; // 0x0410(0x0008)
    FText BuyingStatusText; // 0x0418(0x0018)
    FText MatchPointStatusText; // 0x0430(0x0018)
    FText OverTimeStatusText; // 0x0448(0x0018)
    FText OverTimeMatchPointStatusText; // 0x0460(0x0018)
    FText NextRoundSideSwitchStatusText; // 0x0478(0x0018)
    FString ShowSoundName; // 0x0490(0x0010)
    FString MatchPointSoundName; // 0x04A0(0x0010)
    FString OverTimeSoundName; // 0x04B0(0x0010)
    FString OverTimeMatchPointSoundName; // 0x04C0(0x0010)

    UWidgetAnimation* BP_GetFadeInAnimation(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13143D3C
    UWidgetAnimation* BP_GetFadeOutAnimation(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13143D7C
    UTextBlock* BP_GetTipText(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13143DBC
    void BP_SetBannerIdentity(EBombDefusalIdentityType Identity, bool bNextRoundSideSwitch); // Flags=0x08080800, ParamsSize=0x2, Z_Construct=0x13143DFC
    void BP_SetPlayAnim(bool bPlay); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13143E3C
};

// Class /Script/BombDefusal.BombDefusalCharacter (Size=0x3E00, Align=0x10, Flags=0x009000A4, StaticClass=0x129009C4)
class ABombDefusalCharacter : public ADFMPlayerCharacter {
public:
    UBombDefusalCharacterStageFlowComponent* BombDefusalCharacterStageFlowComponent; // 0x3D90(0x0008)
    UBombDefusalHealthDataComponent* BombDefusalHealthDataComponent; // 0x3D98(0x0008)
    uint8_t Pad_00[0x60]; // 0x3DA0(0x0060)

    void Client_ClearAllScreenEffects(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x13143E7C
    void Client_OnBombDefusalRoundRebornFinished(uint8_t RoundCount); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x13143EBC
    void Client_ResetLocalStateOnRoundReset(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x13143EFC
    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13143F3C
};

// Class /Script/BombDefusal.BombDefusalCharacterStageFlowComponent (Size=0x118, Align=0x8, Flags=0x00B000A4, StaticClass=0x12761EB8)
class UBombDefusalCharacterStageFlowComponent : public UActorComponent {
public:
    bool bClientReadyToPlay; // 0x00F8(0x0001)
    bool bClientLoadingFinish; // 0x00F9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00FA(0x0006)
    FTimerHandle WaitLoadingTimerHandle; // 0x0100(0x0008)
    float WaitLoadingTimerOut; // 0x0108(0x0004)
    uint8_t Pad_01[0x4]; // 0x010C(0x0004)
    FTimerHandle TimerHandleDelayFinish; // 0x0110(0x0008)

    void NotifyClientReady(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13143F7C
    void OnClientGameLoadingFinished(EFlowResult Result); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13143FBC
    void OnClientGameLoadingFinishedNew(EDFLoadingFlowStepResult Result, FString Reason); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13143FFC
};

// Class /Script/BombDefusal.BombDefusalCharacterVoiceSubsystem (Size=0x4B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12900A9C)
class ABombDefusalCharacterVoiceSubsystem : public ALevelSubsystem {
public:
    uint8_t Pad_00[0xBC]; // 0x0370(0x00BC)
    float C4NotPickWaitSec; // 0x042C(0x0004)
    uint8_t Pad_01[0x80]; // 0x0430(0x0080)

    void OnBombStateChanged(EBombDefusalBombState NewState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314403C
    void OnClientAbilityCastFailed(ECharingSlot Slot, int32_t SkillID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314407C
    void OnClientMarkItem(uint8_t ItemType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131440BC
    void OnClientTeammateWantBuyItem(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131440FC
    void OnClientWantBuyItem(uint64_t ItemID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314413C
    void OnGameStageChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314417C
    void OnPlayerKilledServerNotify(const FKillInfo& KillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00480401, ParamsSize=0x240, Z_Construct=0x131441BC
    void OnServerBombHolderChanged(ADFMCharacter* OldHolder, ADFMCharacter* NewHolder); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131441FC
    void OnServerBombInteractStarted(EBombDefusalBombInteractType InteractType, ADFMCharacter* Interactor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1314423C
    void OnServerHelpTeammateBuyItem(uint64_t RequesterUin, uint64_t ResponderUin); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1314427C
};

// Class /Script/BombDefusal.BombDefusalCombatDataBodyItemView (Size=0x338, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C717D8)
class UBombDefusalCombatDataBodyItemView : public UUserWidget {
public:
    UDFImage* HeadImg; // 0x0300(0x0008)
    UDFImage* ThroaxImg; // 0x0308(0x0008)
    UDFImage* StomachImg; // 0x0310(0x0008)
    UDFImage* LeftArmImg; // 0x0318(0x0008)
    UDFImage* RightArmImg; // 0x0320(0x0008)
    UDFImage* LeftLegImg; // 0x0328(0x0008)
    UDFImage* RightLegImg; // 0x0330(0x0008)

    void BP_SetHitPartStyle(bool bIsLocalPlayer); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131442FC
};

// Class /Script/BombDefusal.BombDefusalCombatDataComponent (Size=0x150, Align=0x8, Flags=0x00B000A4, StaticClass=0x176DB4F0)
class UBombDefusalCombatDataComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x58]; // 0x00F8(0x0058)

    void OnBombDefusalGameStatusBeginChange(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x176DB688
};

// Class /Script/BombDefusal.BombDefusalCombatDataEntryButtonMobileHudController (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x1289C98C)
class UBombDefusalCombatDataEntryButtonMobileHudController : public UGPBaseHudController {
public:
    UBombDefusalCombatDataEntryButtonMobileHudView* OwnerHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x8]; // 0x0090(0x0008)

    void OnCombatDataEntryStateChanged(bool bShow, bool bSpectating, bool bPanelOpen); // Flags=0x00040401, ParamsSize=0x3, Z_Construct=0x1314437C
};

// Class /Script/BombDefusal.BombDefusalCombatDataEntryButtonMobileHudView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x12735F64)
class UBombDefusalCombatDataEntryButtonMobileHudView : public UGPBaseHudView {
public:
    UButton* EntryButton; // 0x0410(0x0008)
    uint8_t Pad_00[0x8]; // 0x0418(0x0008)

    UButton* BP_GetEntryButton(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131443BC
    void OnEntryButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131443FC
};

// Class /Script/BombDefusal.BombDefusalCombatDataHudController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x136AC730)
class UBombDefusalCombatDataHudController : public UGPBaseHudController {
public:
    UBombDefusalCombatDataHudView* OwnerHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x18]; // 0x0090(0x0018)

    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314443C
    void OnCombatDataArrived(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314447C
    void OnSelfDied(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131444BC
    void OnSelfReborn(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131444FC
    void OnToggleCombatRecord(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314453C
};

// Class /Script/BombDefusal.BombDefusalCombatDataHudView (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x176DBA80)
class UBombDefusalCombatDataHudView : public UGPBaseHudView {
public:
    int32_t PrewarmItemCount; // 0x0410(0x0004)
    uint8_t Pad_00[0x4]; // 0x0414(0x0004)
    TArray<UBombDefusalCombatDataItemView*> CachedItems; // 0x0418(0x0010)

    TSubclassOf<UBombDefusalCombatDataItemView> BP_GetItemClass(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314457C
    UPanelWidget* BP_GetItemContainer(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131445BC
    void BP_OnRecordCountChanged(int32_t TotalCount, int32_t DisplayedCount, bool bHasMore); // Flags=0x08080800, ParamsSize=0xC, Z_Construct=0x131445FC
};

// Class /Script/BombDefusal.BombDefusalCombatDataItemView (Size=0x380, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C71940)
class UBombDefusalCombatDataItemView : public UUserWidget {
public:
    uint8_t Pad_00[0x80]; // 0x0300(0x0080)

    UImage* BP_GetAvatarImg(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314463C
    UBombDefusalCombatDataBodyItemView* BP_GetEnemyBodyItem(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314467C
    UDFImage* BP_GetKillSourceImg(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131446BC
    UBombDefusalCombatDataBodyItemView* BP_GetLocalBodyItem(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131446FC
    void BP_SetDamageFromOther(int32_t InValue); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314473C
    void BP_SetDamageToOther(int32_t InValue); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314477C
    void BP_SetDidKillOther(bool bActive, bool bIsAssistKill); // Flags=0x08080800, ParamsSize=0x2, Z_Construct=0x131447BC
    void BP_SetIsBombSource(bool bIsBomb); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131447FC
    void BP_SetKillSourceIconType(EBombDefusalItemType ItemType); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314487C
    void BP_SetKilledByOther(bool bActive); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314483C
    void BP_SetRelationShow(EBombDefusalCombatDataRelation Relation); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131448BC
};

// Class /Script/BombDefusal.BombDefusalCombatDataMobileHudController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C039E0)
class UBombDefusalCombatDataMobileHudController : public UBombDefusalCombatDataHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalCombatDataMobileHudView (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289CA60)
class UBombDefusalCombatDataMobileHudView : public UBombDefusalCombatDataHudView {
public:
    TArray<UDFButton*> CachedCloseButtons; // 0x0428(0x0010)

    TArray<UDFButton*> GetCloseButtons(); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1314493C
    void OnCloseButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314497C
};

// Class /Script/BombDefusal.BombDefusalCombatDataPCHudController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C03A90)
class UBombDefusalCombatDataPCHudController : public UBombDefusalCombatDataHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalCombatDataPCHudView (Size=0x4A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C03B40)
class UBombDefusalCombatDataPCHudView : public UBombDefusalCombatDataHudView {
public:
    FName ScrollBoxWidgetName; // 0x0428(0x0008)
    FName ScrollHintWidgetName; // 0x0430(0x0008)
    FName DisplayInputActionName_ScrollUp; // 0x0438(0x0008)
    FName DisplayInputActionName_ScrollDown; // 0x0440(0x0008)
    FName DisplayInputActionName_DpadLeft; // 0x0448(0x0008)
    FName DisplayInputActionName_RightStickY; // 0x0450(0x0008)
    FName DisplayInputActionName_LeftShoulder; // 0x0458(0x0008)
    float ScrollStep; // 0x0460(0x0004)
    float AnalogScrollSpeed; // 0x0464(0x0004)
    float AnalogScrollDeadZone; // 0x0468(0x0004)
    uint8_t Pad_00[0x4]; // 0x046C(0x0004)
    UDFScrollBox* CombatDataScrollBox; // 0x0470(0x0008)
    UDFHDKeyIconBoxTextWidget* ScrollHintWidget; // 0x0478(0x0008)
    uint8_t Pad_01[0x20]; // 0x0480(0x0020)
};

// Class /Script/BombDefusal.BombDefusalCombatDataSpectateEntryButtonMobileHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1289CB34)
class UBombDefusalCombatDataSpectateEntryButtonMobileHudController : public UGPBaseHudController {
public:

    void OnCombatDataEntryStateChanged(bool bShow, bool bSpectating, bool bPanelOpen); // Flags=0x00040401, ParamsSize=0x3, Z_Construct=0x13144A7C
};

// Class /Script/BombDefusal.BombDefusalCombatDataSpectateEntryButtonMobileHudView (Size=0x418, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289CC08)
class UBombDefusalCombatDataSpectateEntryButtonMobileHudView : public UGPBaseHudView {
public:
    UButton* EntryButton; // 0x0410(0x0008)

    UButton* BP_GetEntryButton(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13144ABC
    void OnEntryButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13144AFC
};

// Class /Script/BombDefusal.BombDefusalCommonButtonBase (Size=0x28D8, Align=0x8, Flags=0x00B010A0, StaticClass=0x176DE27C)
class UBombDefusalCommonButtonBase : public UDFCommonButton {
public:
};

// Class /Script/BombDefusal.BombDefusalCommonButtonMobile (Size=0x28E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C03BF0)
class UBombDefusalCommonButtonMobile : public UBombDefusalCommonButtonBase {
public:
    UDFNamedSlot* NamedSlotContent; // 0x28D8(0x0008)
};

// Class /Script/BombDefusal.BombDefusalCommonButtonPC (Size=0x28E8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C03CA0)
class UBombDefusalCommonButtonPC : public UBombDefusalCommonButtonBase {
public:
    UHDKeyIconBoxWidget* KeyIcon; // 0x28D8(0x0008)
    UDFNamedSlot* NamedSlotContent; // 0x28E0(0x0008)
};

// Class /Script/BombDefusal.BombDefusalCommonTipsHudController (Size=0x130, Align=0x8, Flags=0x009000A0, StaticClass=0x1289CCDC)
class UBombDefusalCommonTipsHudController : public UGPBaseHudController {
public:
    TArray<FName> RoundResultSoundPreloadNames; // 0x0088(0x0010)
    uint8_t Pad_00[0x8]; // 0x0098(0x0008)
    UBombDefusalCommonTipsHudView* OwnerHudView; // 0x00A0(0x0008)
    uint8_t Pad_01[0x88]; // 0x00A8(0x0088)

    void OnClientBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13144CBC
    void OnRoundBroadcast(const FBombDefusalRoundBroadcastData& Data); // Flags=0x00480401, ParamsSize=0x18, Z_Construct=0x13144CFC
};

// Class /Script/BombDefusal.BombDefusalCommonTipsHudView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273603C)
class UBombDefusalCommonTipsHudView : public UGPBaseHudView {
public:
    FString RoundWinSoundName; // 0x0410(0x0010)
    FString RoundLoseSoundName; // 0x0420(0x0010)

    float BPGetFadeOutAnimTime(); // Flags=0x5C020C00, ParamsSize=0x4, Z_Construct=0x13144DFC
    void BP_PlayFadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x13144D3C
    void BP_ShowRoundBroadcast(EBombDefusalRoundBroadcastType BroadcastType, bool bIsWin, const FText& TitleText, const FText& ResultText, const FText& DetailText, const FText& PlayerName); // Flags=0x0C420800, ParamsSize=0x68, Z_Construct=0x13144D7C
    void BP_ShowTips(bool bIsWin, const FText& WinLoseText, const FText& ReasonText, const FText& DetailText); // Flags=0x0C420800, ParamsSize=0x50, Z_Construct=0x13144DBC
    void HideCommonTips(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13144E3C
};

// Class /Script/BombDefusal.BombDefusalDSLogic (Size=0x800, Align=0x10, Flags=0x001000A0, StaticClass=0x12C03E00)
class UBombDefusalDSLogic : public UDFMDSLogic {
public:
};

// Class /Script/BombDefusal.BombDefusalDataComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C719F4)
class UBombDefusalDataComponent : public UActorComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalDefuseBombInteractorExecutor (Size=0x190, Align=0x8, Flags=0x002010A0, StaticClass=0x12C03D50)
class UBombDefusalDefuseBombInteractorExecutor : public UInteractorBaseExecutor {
public:
    FText DefaultTitle_Gamepad; // 0x0120(0x0018)
    bool bUseDSServerExecuteThrottle; // 0x0138(0x0001)
    uint8_t Pad_00[0x3]; // 0x0139(0x0003)
    float DSServerExecuteThrottleInterval; // 0x013C(0x0004)
    uint8_t Pad_01[0x50]; // 0x0140(0x0050)
};

// Class /Script/BombDefusal.BombDefusalDynamicMusicComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C71B5C)
class UBombDefusalDynamicMusicComponent : public UActorComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalEventTipsHudController (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x1289CDB0)
class UBombDefusalEventTipsHudController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
    ABombDefusalPlayerState* LocalPlayerState; // 0x0090(0x0008)

    void OnClientBombDefusalBombStateChanged(EBombDefusalBombState NewBombState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131457FC
    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314583C
    void OnClientBombHolderChanged(int64_t InPlayerUin); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1314587C
};

// Class /Script/BombDefusal.BombDefusalEventTipsHudView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289CE84)
class UBombDefusalEventTipsHudView : public UGPBaseHudView {
public:
    FString PickupBombSoundName; // 0x0410(0x0010)

    void BP_SetEventTipsText(const FText& inText); // Flags=0x0C420800, ParamsSize=0x18, Z_Construct=0x131458BC
    void HideEventTips(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131458FC
    bool IsFirstShow(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1314593C
    void RefreshEventTipsText(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314597C
    void SetBombHolderEventTipsText(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131459BC
    void SetEventTipsText(const FText& inText); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131459FC
    void SetPlantBombEventTipsText(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13145A3C
};

// Class /Script/BombDefusal.BombDefusalFundChangeItemView (Size=0x3E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289CF58)
class UBombDefusalFundChangeItemView : public UUserWidget {
public:
    float WaitTime; // 0x0300(0x0004)
    float ItemHeight; // 0x0304(0x0004)
    float RowGap; // 0x0308(0x0004)
    float MoveDistanceTime; // 0x030C(0x0004)
    float OpacityStepPerMove; // 0x0310(0x0004)
    float ShowKeepTime; // 0x0314(0x0004)
    UGPAudioEventAsset* ShowSound; // 0x0318(0x0008)
    UWidgetAnimation* Anima_ScoreIn; // 0x0320(0x0008)
    UWidgetAnimation* Anima_FadeOut_100_0; // 0x0328(0x0008)
    UWidgetAnimation* Anima_FadeOut_75_0; // 0x0330(0x0008)
    UWidgetAnimation* Anima_FadeOut_50_0; // 0x0338(0x0008)
    FName CurrentBehavior; // 0x0340(0x0008)
    int32_t MoveCount; // 0x0348(0x0004)
    int32_t MaxMoves; // 0x034C(0x0004)
    TMap<FName, float> BehaviorTimeRecord; // 0x0350(0x0050)
    UTextBlock* SignText; // 0x03A0(0x0008)
    UTextBlock* ScoreNumberText; // 0x03A8(0x0008)
    UTextBlock* DescText; // 0x03B0(0x0008)
    uint8_t Pad_00[0x10]; // 0x03B8(0x0010)
    UCanvasPanelSlot* CanvasPanelSlot; // 0x03C8(0x0008)
    uint8_t Pad_01[0x10]; // 0x03D0(0x0010)

    void OnFadeOutAnimFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13145A7C
    void OnScoreInAnimFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13145ABC
};

// Class /Script/BombDefusal.BombDefusalGPSubsystem (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12761F98)
class ABombDefusalGPSubsystem : public ALevelSubsystem {
public:

    ABombDefusalGPSubsystem* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131466BC
};

// Class /Script/BombDefusal.BombDefusalGameMode (Size=0x880, Align=0x10, Flags=0x009002AC, StaticClass=0x12CA5654)
class ABombDefusalGameMode : public ADFMGameMode {
public:
    UBombDefusalGameRuleComponent* GameRuleComponent; // 0x0860(0x0008)
    uint8_t Pad_00[0x18]; // 0x0868(0x0018)
};

// Class /Script/BombDefusal.BombDefusalGameRuleComponent (Size=0x360, Align=0x8, Flags=0x00B000A4, StaticClass=0x176E7214)
class UBombDefusalGameRuleComponent : public UBaseGameRuleComponent {
public:
    ABombDefusalGameState* GameState; // 0x0100(0x0008)
    ABombDefusalGameMode* GameMode; // 0x0108(0x0008)
    UDFMDSLogic* DFMDSLogic; // 0x0110(0x0008)
    uint8_t Pad_00[0xF0]; // 0x0118(0x00F0)
    float WaitingForPlayersStartTime; // 0x0208(0x0004)
    uint8_t Pad_01[0x4]; // 0x020C(0x0004)
    FTimerHandle WaitingForPlayersTimerHandle; // 0x0210(0x0008)
    uint8_t Pad_02[0x98]; // 0x0218(0x0098)
    float DelayDieDuration; // 0x02B0(0x0004)
    uint8_t Pad_03[0x4]; // 0x02B4(0x0004)
    TSet<TWeakObjectPtr<ADFMCharacter>> PilotCharacters; // 0x02B8(0x0050)
    uint8_t Pad_04[0x58]; // 0x0308(0x0058)

    void DoPilotVerify(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13145C7C
    void OnGameStageBeginChange(EBombDefusalStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13145CBC
    void OnWaitClientReadyToPlayNotifyTimeout(uint64_t PlayerID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13145CFC
    void RemoveWaitClientReadyToPlayNotifyTimer(uint64_t PlayerID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13145D3C
    void WaitAllPlayerLoadingFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13145D7C
};

// Class /Script/BombDefusal.BombDefusalGameSettlementHudController (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1289D100)
class UBombDefusalGameSettlementHudController : public UGPBaseHudController {
public:
    UBombDefusalGameSettlementHudView* OwnerHudView; // 0x0088(0x0008)

    void OpenOrCloseHudView(bool bOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13145DFC
};

// Class /Script/BombDefusal.BombDefusalGameSettlementHudView (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C740C)
class UBombDefusalGameSettlementHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x4]; // 0x0410(0x0004)
    FName DefeatAudioName; // 0x0414(0x0008)
    FName DrawAudioName; // 0x041C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0424(0x0004)
    UDFTextBlock* wtResultTB; // 0x0428(0x0008)
    UDFTextBlock* wtResultTipTB; // 0x0430(0x0008)

    void BPSetType(EBombDefusalGameResult Result); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x13145E7C
};

// Class /Script/BombDefusal.BombDefusalGameState (Size=0x16D0, Align=0x10, Flags=0x009002A4, StaticClass=0x12900C4C)
class ABombDefusalGameState : public ADFMGameState {
public:
    UBombDefusalNotifyComponent* BombDefusalNotifyComponent; // 0x0FF0(0x0008)
    UBombDefusalNotifyReceiveComponent* BombDefusalNotifyReceiveComponent; // 0x0FF8(0x0008)
    UBombDefusalAnalyticsComponent* BombDefusalAnalyticsComponent; // 0x1000(0x0008)
    UBombDefusalNegativeBehaviorComponent* NegativeBehaviorComponent; // 0x1008(0x0008)
    UBombDefusalVoteComponent* VoteComponent; // 0x1010(0x0008)
    UBombDefusalAntiCheatComponent* AntiCheatComponent; // 0x1018(0x0008)
    TArray<uint64_t> PlayerIDsInGame; // 0x1020(0x0010)
    TArray<uint64_t> RealPlayerIDsInGame; // 0x1030(0x0010)
    int32_t GameMatchType; // 0x1040(0x0004)
    float WaitingForPlayersLeftTime; // 0x1044(0x0004)
    float FinishLoadPlayerCount; // 0x1048(0x0004)
    float ConfigWaitingForPlayersTime; // 0x104C(0x0004)
    float ConfigWaitingForPlayersTimeMutate; // 0x1050(0x0004)
    float ConfigWaitingForPlayersTimerTickInterval; // 0x1054(0x0004)
    float ConfigLoadingMutateThreshold; // 0x1058(0x0004)
    uint8_t GameTotalRoundCount; // 0x105C(0x0001)
    uint8_t GameMaxPlayerCount; // 0x105D(0x0001)
    uint8_t GameEndTargetRoundCount; // 0x105E(0x0001)
    uint8_t Pad_00[0x1]; // 0x105F(0x0001)
    int32_t GameOverTimeConfigId; // 0x1060(0x0004)
    float GamePrepareDuration; // 0x1064(0x0004)
    float RoundPrepareDuration; // 0x1068(0x0004)
    float RoundPrepareObjectivePeriodDuration; // 0x106C(0x0004)
    float FirstRoundPrepareExtraDuration; // 0x1070(0x0004)
    float RoundMaxDuration; // 0x1074(0x0004)
    float RoundSettlementDuration; // 0x1078(0x0004)
    float FinalRoundSettlementDuration; // 0x107C(0x0004)
    float BombDefusalMaxDuration; // 0x1080(0x0004)
    int32_t MaxtFunds; // 0x1084(0x0004)
    int32_t NoRecommendCalculatePrice; // 0x1088(0x0004)
    uint8_t Pad_01[0x4]; // 0x108C(0x0004)
    FBombDefusalBombRuleInfo BombDefusalBombRuleInfo; // 0x1090(0x0078)
    uint8_t OverTimeTurnCount; // 0x1108(0x0001)
    uint8_t OverTimeAddRoundCount; // 0x1109(0x0001)
    uint8_t Pad_02[0x2]; // 0x110A(0x0002)
    float RoundOverTimeVotingDuration; // 0x110C(0x0004)
    float RoundOverTimeVoteResultDuration; // 0x1110(0x0004)
    bool OverTimeLoopFlag; // 0x1114(0x0001)
    bool BombDefusalOverTimeFlag; // 0x1115(0x0001)
    uint8_t Pad_03[0x2]; // 0x1116(0x0002)
    int32_t TeamOfflineEndThreshold; // 0x1118(0x0004)
    float GamePrepareNoOnlinePlayerRecheckDelay; // 0x111C(0x0004)
    float OfflineMidWithdrawalSeconds; // 0x1120(0x0004)
    uint8_t Pad_04[0x4]; // 0x1124(0x0004)
    float CheckTeamOfflineInterval; // 0x1128(0x0004)
    uint8_t Pad_05[0x14]; // 0x112C(0x0014)
    FBombDefusalAntiCheatRedScreenState AntiCheatRedScreenState; // 0x1140(0x0020)
    uint8_t Pad_06[0x78]; // 0x1160(0x0078)
    UBombDefusalIconCache* IconCache; // 0x11D8(0x0008)
    uint8_t Pad_07[0x80]; // 0x11E0(0x0080)
    EBombDefusalStage CurrentGameStage; // 0x1260(0x0001)
    EBombDefusalRoundPrepareSubPhase RoundPrepareSubPhase; // 0x1261(0x0001)
    uint8_t Pad_08[0x2]; // 0x1262(0x0002)
    float GameStageStartTime; // 0x1264(0x0004)
    uint8_t Pad_09[0xD0]; // 0x1268(0x00D0)
    TArray<FBombDefusalPendingFundsSupportRecord> PendingFundsSupportRecords; // 0x1338(0x0010)
    uint8_t Pad_0A[0xF1]; // 0x1348(0x00F1)
    EBombDefusalRoundSwtichSideType CurrentRoundSwitchSideType; // 0x1439(0x0001)
    EBombDefusalRoundSwtichSideType CurrentRoundSideType; // 0x143A(0x0001)
    uint8_t Pad_0B[0x5]; // 0x143B(0x0005)
    TArray<FBombDefusalTeamInfo> BombDefusalTeamInfosArray; // 0x1440(0x0010)
    TArray<FBombDefusalPlayerStatItem> PlayerStatItemsArray; // 0x1450(0x0010)
    FBombDefusalRoundStatus CurrentRoundStatus; // 0x1460(0x0020)
    TArray<FBombDefusalSettlementRoundStatus> RoundSettlementDataArray; // 0x1480(0x0010)
    uint8_t Pad_0C[0x8]; // 0x1490(0x0008)
    uint64_t BreastPlateItemID; // 0x1498(0x0008)
    uint64_t HelmetItemID; // 0x14A0(0x0008)
    uint64_t MeleeWeaponItemID; // 0x14A8(0x0008)
    TArray<FBombDefusalPlayerVoteInfo> VoteDataArray; // 0x14B0(0x0010)
    EBombDefusalOvertimeVoteResultType VoteResult; // 0x14C0(0x0001)
    uint8_t Pad_0D[0x7]; // 0x14C1(0x0007)
    TArray<FBombDefusalComboData> ComboDataArray; // 0x14C8(0x0010)
    float ComboIntervalTime; // 0x14D8(0x0004)
    uint8_t Pad_0E[0xB4]; // 0x14DC(0x00B4)
    UBombDefusalStatisticsComponent* BombDefusalStatisticsComponent; // 0x1590(0x0008)
    UBombDefusalCombatDataComponent* BombDefusalCombatDataComponent; // 0x1598(0x0008)
    int64_t GameCompetitionTime; // 0x15A0(0x0008)
    float GameMatchDuration; // 0x15A8(0x0004)
    uint8_t Pad_0F[0x4]; // 0x15AC(0x0004)
    int64_t GameMatchStartUnixTime; // 0x15B0(0x0008)
    float GameMatchStartTime; // 0x15B8(0x0004)
    uint8_t Pad_10[0x9C]; // 0x15BC(0x009C)
    bool bIsTutorialMatch; // 0x1658(0x0001)
    uint8_t Pad_11[0x7]; // 0x1659(0x0007)
    UBombDefusalTutorialComponent* TutorialComponent; // 0x1660(0x0008)
    TWeakObjectPtr<ABombDefusalBombSubsystem> CachedBombSubsystem; // 0x1668(0x0008)
    uint8_t Pad_12[0x14]; // 0x1670(0x0014)
    FName BreakableRestoreBlacklistTag; // 0x1684(0x0008)
    uint8_t Pad_13[0x4]; // 0x168C(0x0004)
    FText SkillWeaponForbidFireTipsText; // 0x1690(0x0018)
    float SkillWeaponForbidFireTipsTime; // 0x16A8(0x0004)
    uint8_t Pad_14[0x24]; // 0x16AC(0x0024)

    void ClientReadyToPlayNotify(uint64_t PlayerID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13145EBC
    FBombDefusalComboData GetComboData(uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x70, Z_Construct=0x13145EFC
    EBombDefusalStage GetCurrentGameStage(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13145F3C
    TArray<FBombDefusalTeamVoteData> GetRemakeVoteData(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13145F7C
    EBombDefusalRoundPrepareSubPhase GetRoundPrepareSubPhase(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13145FBC
    TArray<FBombDefusalTeamVoteData> GetSurrenderVoteData(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13145FFC
    void HandleBombDefusalVoiceAvatarIDsChanged(uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1314603C
    void HandleBombDefusalVoiceHeroIDChanged(uint64_t PlayerUin, uint64_t HeroID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1314607C
    void HandleGameStatus_RoundPrepare_BeforeReborn(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131460BC
    void HandleGameStatus_RoundPrepare_PostReborn(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131460FC
    bool IsBombDefusalTutorialMatch(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1314613C
    bool IsPlayerInGame(uint64_t PlayerID); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x1314617C
    void Multicast_ReceiveAnnounce(const TArray<FBombDefusalAnnounceMessage>& Candidates); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x131461BC
    void OnBombDefusalBombStateChanged(EBombDefusalBombState NewBombState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131461FC
    void OnCharacterLiveStatusChanged(AGPCharacterBase* CharacterBase, ECharacterLiveStatus OldStatus, ECharacterLiveStatus NewStatus); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1314623C
    void OnGPPlayerAbilityCast(AGPCharacter* Player, ECharingSlot Slot, int32_t SkillID, bool CastOrEnd); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x131462BC
    void OnGameStatePlayerKnockDownInfoNotify(const FKillInfo& NewKnockDownInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x1314627C
    void OnPlayerKilledServerNotify(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00420401, ParamsSize=0x240, Z_Construct=0x131462FC
    void OnRep_AntiCheatRedScreen(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314633C
    void OnRep_BombDefusalTeamInfosArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314637C
    void OnRep_ComboDataArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131463BC
    void OnRep_CurGameStage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131463FC
    void OnRep_CurrentRoundStatus(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314643C
    void OnRep_FinishLoadPlayerCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314647C
    void OnRep_PlayerStatItemsArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131464BC
    void OnRep_RoundPrepareSubPhase(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131464FC
    void OnRep_RoundSettlementDataArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314653C
    void OnRep_VoteDataArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314657C
    void OnRep_VoteResult(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131465BC
    void OnSlotChargingDataNumChanged(uint64_t CharUin, ECharingSlot Slot); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131465FC
    void SetCurStage(EBombDefusalStage Stage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314663C
};

// Class /Script/BombDefusal.BombDefusalGameplayBlueprintHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1289D02C)
class UBombDefusalGameplayBlueprintHelper : public UBlueprintFunctionLibrary {
public:

    FText GetLocalizedString(FString InStr); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x13145B3C
    EBombDefusalPlayerScoreRank GetPlayerScoreRank(ABombDefusalGameState* GS, int32_t GlobalRank); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13145B7C
};

// Class /Script/BombDefusal.BombDefusalGameplayDelegates (Size=0x460, Align=0x8, Flags=0x009000A0, StaticClass=0x12736118)
class UBombDefusalGameplayDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnBombDefusalCharacterBeginPlay; // 0x0030(0x0010)
    FMulticastInlineDelegate OnBombDefusalGameStatusChanged; // 0x0040(0x0010)
    FMulticastInlineDelegate OnServerBombDefusalRoundPrepareFinished; // 0x0050(0x0010)
    FMulticastInlineDelegate OnBombDefusalGameStatusBeginChange; // 0x0060(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalGameStatusChanged; // 0x0070(0x0010)
    FMulticastInlineDelegate OnShowAntiCheatRedScreen; // 0x0080(0x0010)
    FMulticastInlineDelegate OnRoundPrepareSubPhaseChanged; // 0x0090(0x0010)
    FMulticastInlineDelegate OnBombDefusalTutorialStageChanged; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnBombDefusalTutorialStepChanged; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnBombDefusalTutorialBlockWallsDisabled; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnBombDefusalWeaponStoreItemsChanged; // 0x00D0(0x0010)
    FMulticastInlineDelegate OnBombDefusalEquipmentStoreItemsChanged; // 0x00E0(0x0010)
    FMulticastInlineDelegate OnBombDefusalSkillStoreItemsChanged; // 0x00F0(0x0010)
    FMulticastInlineDelegate OnBombDefusalShowBuyMenu; // 0x0100(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyFlowPageSwitched; // 0x0110(0x0010)
    FMulticastInlineDelegate OnBombDefusalPlayerFundsChanged; // 0x0120(0x0010)
    FMulticastInlineDelegate OnBombDefusalArmorDurabilitySyncChanged; // 0x0130(0x0010)
    FMulticastInlineDelegate OnBombDefusalFundEventNotify; // 0x0140(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalRoundEconomySummaryChanged; // 0x0150(0x0010)
    FMulticastInlineDelegate OnBombDefusalPlayerInventoryItemChanged; // 0x0160(0x0010)
    FMulticastInlineDelegate OnBombDefusalWantBuyItem; // 0x0170(0x0010)
    FMulticastInlineDelegate OnBombDefusalWantRevertItem; // 0x0180(0x0010)
    FMulticastInlineDelegate OnBombDefusalWantSellItem; // 0x0190(0x0010)
    FMulticastInlineDelegate OnBombDefusalTeammateWantBuyItem; // 0x01A0(0x0010)
    FMulticastInlineDelegate OnBombDefusalCancelTeammateWantBuyItem; // 0x01B0(0x0010)
    FMulticastInlineDelegate OnBombDefusalHelpTeammateBuyItem; // 0x01C0(0x0010)
    FMulticastInlineDelegate OnBombDefusalServerHelpTeammateBuyItem; // 0x01D0(0x0010)
    FMulticastInlineDelegate OnBombDefusalTeammateWantBuyNotify; // 0x01E0(0x0010)
    FMulticastInlineDelegate OnBombDefusalBombStateChanged; // 0x01F0(0x0010)
    FMulticastInlineDelegate OnBombDefusalServerBombHolderChanged; // 0x0200(0x0010)
    FMulticastInlineDelegate OnBombDefusalServerBombInteractStarted; // 0x0210(0x0010)
    FMulticastInlineDelegate OnBombDefusalServerBombInteractInterrupted; // 0x0220(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalBombStateChanged; // 0x0230(0x0010)
    FMulticastInlineDelegate OnBombDefusalDefuseAvailableChanged; // 0x0240(0x0010)
    FMulticastInlineDelegate OnBombInteractStarted; // 0x0250(0x0010)
    FMulticastInlineDelegate OnBombInteractStopped; // 0x0260(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalRoundStateChanged; // 0x0270(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalCombatDataArrived; // 0x0280(0x0010)
    FMulticastInlineDelegate OnBombDefusalCombatDataEntryStateChanged; // 0x0290(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalScoreboardSortSnapshotChanged; // 0x02A0(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalTeamInfosChanged; // 0x02B0(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalBigMapPingsChanged; // 0x02C0(0x0010)
    FMulticastInlineDelegate OnClientBombDefusalSettlementRoundDataChanged; // 0x02D0(0x0010)
    FMulticastInlineDelegate OnClientBombHolderChanged; // 0x02E0(0x0010)
    FMulticastInlineDelegate OnClientBombPlantedTickSound; // 0x02F0(0x0010)
    FMulticastInlineDelegate OnBombDefusalShowOvertimeVote; // 0x0300(0x0010)
    FMulticastInlineDelegate OnBombDefusalShowGameSettlement; // 0x0310(0x0010)
    FMulticastInlineDelegate OnBombDefusalShowScoreboard; // 0x0320(0x0010)
    FMulticastInlineDelegate OnBombDefusalOvertimeVoteDataChanged; // 0x0330(0x0010)
    FMulticastInlineDelegate OnBombDefusalVoteResultChanged; // 0x0340(0x0010)
    FMulticastInlineDelegate OnBombDefusalVoteDataChanged; // 0x0350(0x0010)
    FMulticastInlineDelegate OnBombDefusalShowVote; // 0x0360(0x0010)
    FMulticastInlineDelegate OnBombDefusalVoteStateChanged; // 0x0370(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyMenuItemHovered; // 0x0380(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyMenuItemUnhovered; // 0x0390(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyMenuItemMouseWheel; // 0x03A0(0x0010)
    FMulticastInlineDelegate OnBombDefusalPlayBuyMenuAudio; // 0x03B0(0x0010)
    FMulticastInlineDelegate OnBombDefusalPlayBuyMenuObjectAudio; // 0x03C0(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyMenuViewDetailClicked; // 0x03D0(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyMenuRequestClicked; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnBombDefusalBuyMenuItemSelected; // 0x03F0(0x0010)
    FMulticastInlineDelegate OnDrawOtherPlayerItemWidgetFinished; // 0x0400(0x0010)
    FMulticastInlineDelegate OnBombDefusalSharedSightChanged; // 0x0410(0x0010)
    FMulticastInlineDelegate OnBombDefusalCarrierSpotted; // 0x0420(0x0010)
    FMulticastInlineDelegate OnBombDefusalServerAttackerWipedAfterPlant; // 0x0430(0x0010)
    FMulticastInlineDelegate OnBombDefusalRebornAllPlayerFinished; // 0x0440(0x0010)
    FMulticastInlineDelegate OnBombDefusalRoundBroadcast; // 0x0450(0x0010)

    UBombDefusalGameplayDelegates* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13145BBC
    void InvokeBombDefusalShowGameSettlement(bool IsShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13145BFC
    void OnBombDefusalArmorDurabilitySyncChanged__DelegateSignature(uint64_t Uin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A5A8
    void OnBombDefusalBombStateChanged__DelegateSignature(EBombDefusalBombState NewBombState); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A278
    void OnBombDefusalBuyFlowPageSwitched__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x176E56BC
    void OnBombDefusalBuyMenuItemHovered__DelegateSignature(uint64_t ItemID, uint64_t ItemGID, bool bIsEnoughFunds, bool bIsRequesting, bool bIsCanSell); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x13339BD4
    void OnBombDefusalBuyMenuItemMouseWheel__DelegateSignature(float WheelDelta); // Flags=0x00130000, ParamsSize=0x4, Z_Construct=0x13339B4C
    void OnBombDefusalBuyMenuItemSelected__DelegateSignature(UBombDefusalBuyMenuCommonItemView* ItemView); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x133399F8
    void OnBombDefusalBuyMenuItemUnhovered__DelegateSignature(uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x13339B90
    void OnBombDefusalBuyMenuRequestClicked__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13339A3C
    void OnBombDefusalBuyMenuViewDetailClicked__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13339A80
    void OnBombDefusalCancelTeammateWantBuyItem__DelegateSignature(uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A388
    void OnBombDefusalCarrierSpotted__DelegateSignature(EBombDefusalIdentityType SpotterCamp, uint64_t CarrierUin, int32_t CarrierTeamId); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x1333992C
    void OnBombDefusalCharacterBeginPlay__DelegateSignature(ABombDefusalCharacter* Character); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1294B220
    void OnBombDefusalCombatDataEntryStateChanged__DelegateSignature(bool bShow, bool bSpectating, bool bPanelOpen); // Flags=0x00130000, ParamsSize=0x3, Z_Construct=0x13339FD0
    void OnBombDefusalDefuseAvailableChanged__DelegateSignature(bool bIsAvailable); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A124
    void OnBombDefusalEquipmentStoreItemsChanged__DelegateSignature(uint64_t Uin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A6B8
    void OnBombDefusalFundEventNotify__DelegateSignature(EBombDefusalScoreChangeEvent EventType, int32_t FundDelta, uint64_t SourceUin); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1333A564
    void OnBombDefusalGameStatusBeginChange__DelegateSignature(EBombDefusalStage NewStage); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A8D8
    void OnBombDefusalGameStatusChanged__DelegateSignature(EBombDefusalStage NewStage); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A960
    void OnBombDefusalHelpTeammateBuyItem__DelegateSignature(uint64_t RequesterUin, uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1333A344
    void OnBombDefusalOvertimeVoteDataChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13339D28
    void OnBombDefusalPlayBuyMenuAudio__DelegateSignature(EBombDefusalBuyMenuAudioType AudioType); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x13339B08
    void OnBombDefusalPlayBuyMenuObjectAudio__DelegateSignature(EBombDefusalItemType ItemType, uint64_t PlayerUin); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x13339AC4
    void OnBombDefusalPlayerFundsChanged__DelegateSignature(uint64_t Uin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A5EC
    void OnBombDefusalPlayerInventoryItemChanged__DelegateSignature(uint64_t Uin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A4DC
    void OnBombDefusalRebornAllPlayerFinished__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x133398A4
    void OnBombDefusalRoundBroadcast__DelegateSignature(const FBombDefusalRoundBroadcastData& BroadcastData); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x13339860
    void OnBombDefusalServerAttackerWipedAfterPlant__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x133398E8
    void OnBombDefusalServerBombHolderChanged__DelegateSignature(ADFMCharacter* OldHolder, ADFMCharacter* NewHolder); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1333A234
    void OnBombDefusalServerBombInteractInterrupted__DelegateSignature(EBombDefusalBombInteractType InteractType, ADFMCharacter* Interactor, int32_t FailReason); // Flags=0x00130000, ParamsSize=0x18, Z_Construct=0x1333A1AC
    void OnBombDefusalServerBombInteractStarted__DelegateSignature(EBombDefusalBombInteractType InteractType, ADFMCharacter* Interactor); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1333A1F0
    void OnBombDefusalServerHelpTeammateBuyItem__DelegateSignature(uint64_t RequesterUin, uint64_t ResponderUin); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1333A300
    void OnBombDefusalSharedSightChanged__DelegateSignature(int32_t TeamId); // Flags=0x00130000, ParamsSize=0x4, Z_Construct=0x13339970
    void OnBombDefusalShowAntiCheatRedScreen__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1333A850
    void OnBombDefusalShowBuyMenu__DelegateSignature(bool bShow); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A630
    void OnBombDefusalShowGameSettlement__DelegateSignature(bool bShow); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x13339DB0
    void OnBombDefusalShowOvertimeVote__DelegateSignature(bool bShow); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x13339DF4
    void OnBombDefusalShowScoreboard__DelegateSignature(bool bShow); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x13339D6C
    void OnBombDefusalShowVote__DelegateSignature(EBombDefusalVoteChannel Channel, int32_t TeamId, bool bShow); // Flags=0x00130000, ParamsSize=0xC, Z_Construct=0x13339C5C
    void OnBombDefusalSkillStoreItemsChanged__DelegateSignature(uint64_t Uin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A674
    void OnBombDefusalTeammateWantBuyItem__DelegateSignature(uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A3CC
    void OnBombDefusalTeammateWantBuyNotify__DelegateSignature(const FBombDefusalTeammateBuyRequest& BuyRequest); // Flags=0x00530000, ParamsSize=0x20, Z_Construct=0x1333A2BC
    void OnBombDefusalTutorialBlockWallsDisabled__DelegateSignature(bool bDisabled); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A740
    void OnBombDefusalTutorialStageChanged__DelegateSignature(EBombDefusalTutorialStage OldStage, EBombDefusalTutorialStage NewStage); // Flags=0x00130000, ParamsSize=0x2, Z_Construct=0x1333A7C8
    void OnBombDefusalTutorialStepChanged__DelegateSignature(EBombDefusalTutorialStep OldStep, EBombDefusalTutorialStep NewStep); // Flags=0x00130000, ParamsSize=0x2, Z_Construct=0x1333A784
    void OnBombDefusalVoteDataChanged__DelegateSignature(EBombDefusalVoteChannel Channel, int32_t TeamId); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x13339CA0
    void OnBombDefusalVoteResultChanged__DelegateSignature(EBombDefusalOvertimeVoteResultType VoteResult); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x13339CE4
    void OnBombDefusalVoteStateChanged__DelegateSignature(EBombDefusalVoteChannel Channel, int32_t TeamId, EBombDefusalSurrenderVoteState State); // Flags=0x00130000, ParamsSize=0xC, Z_Construct=0x13339C18
    void OnBombDefusalWantBuyItem__DelegateSignature(uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A498
    void OnBombDefusalWantRevertItem__DelegateSignature(uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A454
    void OnBombDefusalWantSellItem__DelegateSignature(uint64_t ItemID); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A410
    void OnBombDefusalWeaponStoreItemsChanged__DelegateSignature(uint64_t Uin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1333A6FC
    void OnBombInteractStarted__DelegateSignature(EBombDefusalBombInteractType InteractType); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A0E0
    void OnBombInteractStopped__DelegateSignature(bool bInterrupt); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A09C
    void OnClientBombDefusalBigMapPingsChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13339F04
    void OnClientBombDefusalBombStateChanged__DelegateSignature(EBombDefusalBombState NewBombState); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A168
    void OnClientBombDefusalCombatDataArrived__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1333A014
    void OnClientBombDefusalGameStatusChanged__DelegateSignature(EBombDefusalStage NewStage); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A894
    void OnClientBombDefusalRoundEconomySummaryChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1333A520
    void OnClientBombDefusalRoundStateChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1333A058
    void OnClientBombDefusalScoreboardSortSnapshotChanged__DelegateSignature(int32_t RoundKey); // Flags=0x00130000, ParamsSize=0x4, Z_Construct=0x13339F8C
    void OnClientBombDefusalSettlementRoundDataChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13339EC0
    void OnClientBombDefusalTeamInfosChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13339F48
    void OnClientBombHolderChanged__DelegateSignature(int64_t InPlayerUin); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x13339E7C
    void OnClientBombPlantedTickSound__DelegateSignature(float InTime, bool bIsFinalStage); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x13339E38
    void OnDrawOtherPlayerItemWidgetFinished__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x133399B4
    void OnRoundPrepareSubPhaseChanged__DelegateSignature(EBombDefusalRoundPrepareSubPhase NewSubPhase); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1333A80C
    void OnServerBombDefusalRoundPrepareFinished__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1333A91C
};

// Class /Script/BombDefusal.BombDefusalHUD (Size=0x4C8, Align=0x8, Flags=0x009002AC, StaticClass=0x12900D24)
class ABombDefusalHUD : public ADFMHUD {
public:

    void OnBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314673C
    void OnClientSelfReborn(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1314677C
};

// Class /Script/BombDefusal.BombDefusalHealthDataComponent (Size=0xF00, Align=0x10, Flags=0x00B000A4, StaticClass=0x12939844)
class UBombDefusalHealthDataComponent : public UDFMHealthDataComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalHudDataCenter (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C03EB0)
class UBombDefusalHudDataCenter : public UGPHudDataCenter {
public:
};

// Class /Script/BombDefusal.BombDefusalIconCache (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12821C3C)
class UBombDefusalIconCache : public UObject {
public:
    FVector2D RTIRequestSizeHDWeaponNormal; // 0x0028(0x0008)
    FVector2D RTIRequestSizeHDWeaponStandard; // 0x0030(0x0008)
    FVector2D RTIRequestSizeMobileWeaponNormal; // 0x0038(0x0008)
    FVector2D RTIRequestSizeMobileWeaponStandard; // 0x0040(0x0008)
    TMap<uint64_t, UBombDefusalIconCacheItem*> IconCacheItems; // 0x0048(0x0050)
};

// Class /Script/BombDefusal.BombDefusalIconCacheItem (Size=0xB50, Align=0x8, Flags=0x001000A0, StaticClass=0x12700458)
class UBombDefusalIconCacheItem : public UObject {
public:
    uint8_t Pad_00[0xB20]; // 0x0028(0x0B20)
    URuntimeTile* RuntimeTile; // 0x0B48(0x0008)

    void OnRTIIconLoaded(URuntimeTile* Tile); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1314687C
};

// Class /Script/BombDefusal.BombDefusalInputProgressBarHudController (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x1289D1D4)
class UBombDefusalInputProgressBarHudController : public UGPBaseHudController {
public:
    UBombDefusalInputProgressBarHudView* OwnerHudView; // 0x0088(0x0008)
    EBombDefusalBombInteractType InteractType; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)

    void CloseHudView(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131468FC
    bool HasHudView(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314693C
    void OnBombInteractStarted(EBombDefusalBombInteractType InInteractType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314697C
    void OnBombInteractStopped(bool bInterrupt); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131469BC
    void OpenHudView(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131469FC
};

// Class /Script/BombDefusal.BombDefusalInputProgressBarHudView (Size=0x458, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C74C4)
class UBombDefusalInputProgressBarHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x8]; // 0x0410(0x0008)
    UTextBlock* TextAction; // 0x0418(0x0008)
    FName TextElapseTimeName; // 0x0420(0x0008)
    UTextBlock* TextElapseTime; // 0x0428(0x0008)
    FName ProgressBarName; // 0x0430(0x0008)
    UProgressBar* ProgressBar; // 0x0438(0x0008)
    uint8_t Pad_01[0x18]; // 0x0440(0x0018)
};

// Class /Script/BombDefusal.BombDefusalInteractorComponent (Size=0xBA0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12CA570C)
class UBombDefusalInteractorComponent : public UInteractorComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalInteractorDeadBodyExecutor (Size=0x118, Align=0x8, Flags=0x002010A0, StaticClass=0x12C03F60)
class UBombDefusalInteractorDeadBodyExecutor : public UInteractExecutor {
public:
    AActor* InteractorDeadBody; // 0x0110(0x0008)
};

// Class /Script/BombDefusal.BombDefusalInteractorSinglePickupExecutor (Size=0x118, Align=0x8, Flags=0x002010A0, StaticClass=0x12C04010)
class UBombDefusalInteractorSinglePickupExecutor : public UInteractExecutor {
public:
    AActor* InteractorSinglePickup; // 0x0110(0x0008)
};

// Class /Script/BombDefusal.BombDefusalItemAudioComponent (Size=0x148, Align=0x8, Flags=0x00A000A4, StaticClass=0x12762074)
class UBombDefusalItemAudioComponent : public UActorComponent {
public:
    TMap<EBombDefusalItemAudioType, UGPAudioEventAsset*> AudioAssetConfig; // 0x00F8(0x0050)

    void Multicast_PlayDropImpactAudio(EBombDefusalItemAudioType AudioType, uint64_t DropperUin); // Flags=0x00044CC1, ParamsSize=0x10, Z_Construct=0x13146B3C
    void Multicast_PlayPickupHUDAudio(EBombDefusalItemAudioType AudioType, uint64_t PickupPlayerUin); // Flags=0x00044CC1, ParamsSize=0x10, Z_Construct=0x13146B7C
};

// Class /Script/BombDefusal.BombDefusalItemSubsystem (Size=0x428, Align=0x8, Flags=0x009000A4, StaticClass=0x12762150)
class ABombDefusalItemSubsystem : public ALevelSubsystem {
public:
    UBombDefusalItemAudioComponent* ItemAudioComponent; // 0x0370(0x0008)
    int32_t DefaultWeaponSpawnLimitCount; // 0x0378(0x0004)
    int32_t WeaponSpawnLimitCount; // 0x037C(0x0004)
    TArray<FBombDefusalDroppedItemRecord> DroppedItemsRecords; // 0x0380(0x0010)
    TArray<AInventoryPickup_DeadBody*> DeadBodyRecords; // 0x0390(0x0010)
    TSoftObjectPtr<UBombDefusalWeaponPickupOutlineConfigAsset> WeaponPickupOutlineConfigAsset; // 0x03A0(0x0028)
    UBombDefusalWeaponPickupOutlineConfigAsset* CachedOutlineConfigAsset; // 0x03C8(0x0008)
    FName XRayScreenEffectName; // 0x03D0(0x0008)
    uint8_t Pad_00[0x50]; // 0x03D8(0x0050)

    ABombDefusalItemSubsystem* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x13146CBC
    void OnDropItemBySlotPressed(uint32_t WeaponAttachPosition); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x13146CFC
    void OnDropItemPressed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13146D3C
};

// Class /Script/BombDefusal.BombDefusalKillFeedBackHudController (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x1289D2A8)
class UBombDefusalKillFeedBackHudController : public UGPBaseHudController {
public:
    UBombDefusalKillFeedBackMainHudView* OwnerHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x68]; // 0x0090(0x0068)

    void ClearKillFeedBack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13146D7C
    void OnGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x13146DBC
    void OnKillFeedBackFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13146DFC
    void OnKillStatisticsNtf(int32_t InScoreName, uint32_t InDis, FText VictimName, uint64_t VictimPlayerID, FString WeaponName, bool InKillTeam, bool InCanSelfRescue, int32_t ScoreOfPerKill); // Flags=0x00080401, ParamsSize=0x40, Z_Construct=0x13146E3C
};

// Class /Script/BombDefusal.BombDefusalKillFeedBackInfoWidget (Size=0x310, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289D37C)
class UBombDefusalKillFeedBackInfoWidget : public UUserWidget {
public:
    UDFTextBlock* KillDescText; // 0x0300(0x0008)
    UDFTextBlock* VictimNameText; // 0x0308(0x0008)

    void SetKillDesc(const FText& InDesc); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13146E7C
    void SetVictimName(const FText& InName); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x13146EBC
};

// Class /Script/BombDefusal.BombDefusalKillFeedBackMainHudView (Size=0x450, Align=0x8, Flags=0x00B010A0, StaticClass=0x127361EC)
class UBombDefusalKillFeedBackMainHudView : public UGPBaseHudView {
public:
    FMulticastInlineDelegate OnFeedbackFinished; // 0x0410(0x0010)
    float DelayAfterAnimIn; // 0x0420(0x0004)
    bool bOverrideKillDesc; // 0x0424(0x0001)
    uint8_t Pad_00[0x3]; // 0x0425(0x0003)
    int32_t CurrentKillAnimIndex; // 0x0428(0x0004)
    uint8_t Pad_01[0x4]; // 0x042C(0x0004)
    UBombDefusalKillFeedBackInfoWidget* WBP_Blasting_KillFeedBackInfo; // 0x0430(0x0008)
    UBombDefusalKillFeedBackInfoWidget* InfoWidget; // 0x0438(0x0008)
    uint8_t Pad_02[0x10]; // 0x0440(0x0010)

    UWidgetAnimation* BP_GetFadeInAnimation(int32_t KillCount); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x13146F3C
    UWidgetAnimation* BP_GetFadeOutAnimation(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x13146F7C
    void BP_SetIsHeadShot(bool bIsHeadShot); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x13146FBC
    void BP_SetNumberOfKills(int32_t KillCount); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x13146FFC
    UBombDefusalKillFeedBackInfoWidget* GetInfoWidget(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x1314703C
    void OnDelayAfterAnimInElapsed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314707C
};

// Class /Script/BombDefusal.BombDefusalMapSubsystem (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x1276222C)
class ABombDefusalMapSubsystem : public ALevelSubsystem {
public:
    TArray<FBombDefusalTeamSharedSightEntries> TeamVisibleEnemies; // 0x0370(0x0010)
    uint8_t Pad_00[0xB0]; // 0x0380(0x00B0)
    float ClientScanInterval; // 0x0430(0x0004)
    float RecentlyRenderedTolerance; // 0x0434(0x0004)
    float MaxShareSightDistance; // 0x0438(0x0004)
    float ViewConeAngleScale; // 0x043C(0x0004)
    float ServerViewConeHalfAngle; // 0x0440(0x0004)
    float ServerReporterSightTimeout; // 0x0444(0x0004)
    float ServerCleanupInterval; // 0x0448(0x0004)
    uint8_t Pad_01[0x4]; // 0x044C(0x0004)

    ABombDefusalMapSubsystem* Get(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131472BC
    void OnBombDefusalGameStatusBeginChange_Server(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131472FC
    void OnRep_TeamVisibleEnemies(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314733C
};

// Class /Script/BombDefusal.BombDefusalMiniMapHUDController (Size=0x550, Align=0x8, Flags=0x009000A0, StaticClass=0x136AC888)
class UBombDefusalMiniMapHUDController : public UBombDefusalMapHUDControllerBase {
public:
    uint8_t Pad_00[0x50]; // 0x04C0(0x0050)
    UBombDefusalSoundRangeIconViewController* SoundRangeController; // 0x0510(0x0008)
    uint8_t Pad_01[0x38]; // 0x0518(0x0038)

    void OnCharacterEnterExitPOI(uint64_t PlayerUin, bool bEnter, APOITriggerActorBase* POIActor); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1314737C
    void OnFlashBlockMapChanged(bool bBlockMap); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131473BC
    void OnLocalFocusChangedForAreaName(AActor* OldTarget, AActor* NewTarget); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131473FC
};

// Class /Script/BombDefusal.BombDefusalMiniMapHUDControllerMobile (Size=0x550, Align=0x8, Flags=0x009000A0, StaticClass=0x12C040C0)
class UBombDefusalMiniMapHUDControllerMobile : public UBombDefusalMiniMapHUDController {
public:
};

// Class /Script/BombDefusal.BombDefusalMiniMapHUDControllerPC (Size=0x550, Align=0x8, Flags=0x009000A0, StaticClass=0x12C04170)
class UBombDefusalMiniMapHUDControllerPC : public UBombDefusalMiniMapHUDController {
public:
};

// Class /Script/BombDefusal.BombDefusalMiniMapHUDView (Size=0xE30, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289D450)
class UBombDefusalMiniMapHUDView : public UDFMiniMapHUDView {
public:
    uint8_t Pad_00[0x18]; // 0x0E18(0x0018)

    void BP_ChangeStyleByMode(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131474BC
    void BP_PlayShootSoundRangeFadeIn(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131474FC
    void BP_PlayShootSoundRangeFadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314753C
    void BP_SetAreaName(const FText& AreaName, bool bVisible); // Flags=0x0C420800, ParamsSize=0x20, Z_Construct=0x1314757C
    void OnFlashBlockMapChanged(bool bBlockMap); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131475BC
};

// Class /Script/BombDefusal.BombDefusalNegativeBehaviorComponent (Size=0x420, Align=0x8, Flags=0x00B000A4, StaticClass=0x12762308)
class UBombDefusalNegativeBehaviorComponent : public UActorComponent {
public:
    int32_t NegativeDisconnectRecordSeconds; // 0x00F8(0x0004)
    int32_t NegativeDisconnectCountThreshold; // 0x00FC(0x0004)
    int32_t NegativeDisconnectSingleTimeoutSeconds; // 0x0100(0x0004)
    int32_t OfflineDeadAndCompensateSeconds; // 0x0104(0x0004)
    int32_t DisconnectPenaltyTier7MaxSeconds; // 0x0108(0x0004)
    int32_t DisconnectPenaltyTier8MaxSeconds; // 0x010C(0x0004)
    int32_t DisconnectPenaltyTier9MaxSeconds; // 0x0110(0x0004)
    int32_t DisconnectPenaltyTier1MaxSeconds; // 0x0114(0x0004)
    int32_t DisconnectPenaltyTier2MaxSeconds; // 0x0118(0x0004)
    float TimeOfHangingUpTriggerWarnings; // 0x011C(0x0004)
    int32_t AFKWarningRound; // 0x0120(0x0004)
    int32_t AFKTier4MinRound; // 0x0124(0x0004)
    int32_t AFKTier5MinRound; // 0x0128(0x0004)
    int32_t AFKTier1MinRound; // 0x012C(0x0004)
    int32_t AFKTier2MinRound; // 0x0130(0x0004)
    int32_t AFKTier3MinRound; // 0x0134(0x0004)
    float TimeOfHangingUpDirectlyKickOut; // 0x0138(0x0004)
    int32_t NumberOfTriggerWarningsToKickOut; // 0x013C(0x0004)
    float DelayHowLongToKickOut; // 0x0140(0x0004)
    uint8_t Pad_00[0x2DC]; // 0x0144(0x02DC)

    void OnGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131475FC
    void OnPlayerDiscardMatchHandler(uint64_t Uin, uint64_t RoomId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1314763C
    void OnPlayerMarkingHandler(uint64_t PlayerUin, int32_t OperationType, FVector MarkLocation, int32_t MarkingType); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x1314767C
};

// Class /Script/BombDefusal.BombDefusalNotifyComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12939900)
class UBombDefusalNotifyComponent : public UActorComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalNotifyReceiveComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x129399BC)
class UBombDefusalNotifyReceiveComponent : public UActorComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalObjectiveBannerHudController (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x1289D524)
class UBombDefusalObjectiveBannerHudController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0x4]; // 0x0088(0x0004)
    FName CloseSoundEvent; // 0x008C(0x0008)
    bool bIsInitialized; // 0x0094(0x0001)
    bool bObjectivePeriodActive; // 0x0095(0x0001)
    uint8_t Pad_01[0x2]; // 0x0096(0x0002)

    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314773C
    void OnRoundPrepareSubPhaseChanged(EBombDefusalRoundPrepareSubPhase NewSubPhase); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314777C
};

// Class /Script/BombDefusal.BombDefusalObjectiveBannerHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289D5F8)
class UBombDefusalObjectiveBannerHudView : public UGPBaseHudView {
public:

    void BP_SetRoundTargetText(EBombDefusalIdentityType Identity); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131477BC
    void OnLocalIdentityChanged(ABombDefusalPlayerState* PlayerState); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131477FC
};

// Class /Script/BombDefusal.BombDefusalOvertimeVoteHudController (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x1289D6CC)
class UBombDefusalOvertimeVoteHudController : public UGPBaseHudController {
public:
    UBombDefusalOvertimeVoteHudView* OwnerHudView; // 0x0088(0x0008)
    ABombDefusalPlayerState* LocalPlayerState; // 0x0090(0x0008)

    void OnVoteDataChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314783C
    void OnVoteResultChanged(EBombDefusalOvertimeVoteResultType VoteResult); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314787C
    void OpenOrCloseHudView(bool bOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131478BC
};

// Class /Script/BombDefusal.BombDefusalOvertimeVoteHudView (Size=0x470, Align=0x8, Flags=0x00B010A0, StaticClass=0x127362C8)
class UBombDefusalOvertimeVoteHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x18]; // 0x0410(0x0018)
    FName DrawButtonWidgetName; // 0x0428(0x0008)
    FName ContinueButtonWidgetName; // 0x0430(0x0008)
    FName DisplayInputActionName_Draw; // 0x0438(0x0008)
    FName DisplayInputActionName_Continue; // 0x0440(0x0008)
    UDFTextBlock* VoteTitle; // 0x0448(0x0008)
    UDFTextBlock* VoteText; // 0x0450(0x0008)
    UProgressBar* TimerSlider; // 0x0458(0x0008)
    uint8_t Pad_01[0x10]; // 0x0460(0x0010)

    void BP_CustomOnPostShow(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131478FC
    void BP_OnInputTypeChanged(bool bIsGamepad); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x1314793C
    void BP_OnLocalPlayerVoted(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314797C
    void BP_OnVoteResultShow(EBombDefusalOvertimeVoteResultType Result, bool bHasVoted); // Flags=0x0C020800, ParamsSize=0x2, Z_Construct=0x131479BC
    void BP_SetRrawGameCount(int32_t count); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x131479FC
    void BP_SetSelfVote(bool bHasVoted); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x13147A3C
    void BP_SetVoteData(int32_t DrawCount, int32_t NoneCount, int32_t ContinueCount); // Flags=0x0C020800, ParamsSize=0xC, Z_Construct=0x13147A7C
    void BP_SetVoteResult(EBombDefusalOvertimeVoteResultType Result); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x13147ABC
    void OnContinueButtonClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13147AFC
    void OnDrawButtonClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13147B3C
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13147B7C
};

// Class /Script/BombDefusal.BombDefusalPickupBaseHudView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x136AC934)
class UBombDefusalPickupBaseHudView : public UInteractorBombDefusalPickupHudView {
public:
    UBombDefusalPickupItemBaseHudView* PickupDogTag; // 0x0420(0x0008)
    UBombDefusalPickupItemBaseHudView* PickupItem1; // 0x0428(0x0008)
    UBombDefusalPickupItemBaseHudView* PickupItem2; // 0x0430(0x0008)
    UCanvasPanel* RootCanvasPanel; // 0x0438(0x0008)
    bool bIsPlayFadeIn; // 0x0440(0x0001)
    uint8_t Pad_00[0x7]; // 0x0441(0x0007)

    void BP_PlayFadeAnim(bool bIsFadeIn); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147BBC
};

// Class /Script/BombDefusal.BombDefusalPickupBombInteractorExecutor (Size=0x178, Align=0x8, Flags=0x002010A0, StaticClass=0x12C04220)
class UBombDefusalPickupBombInteractorExecutor : public UInteractorBaseExecutor {
public:
    bool bUseDSServerExecuteThrottle; // 0x0120(0x0001)
    uint8_t Pad_00[0x3]; // 0x0121(0x0003)
    float DSServerExecuteThrottleInterval; // 0x0124(0x0004)
    uint8_t Pad_01[0x50]; // 0x0128(0x0050)
};

// Class /Script/BombDefusal.BombDefusalPickupHudView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C042D0)
class UBombDefusalPickupHudView : public UBombDefusalPickupBaseHudView {
public:
};

// Class /Script/BombDefusal.BombDefusalPickupItemBaseHudView (Size=0xD48, Align=0x8, Flags=0x00B010A0, StaticClass=0x176EEA34)
class UBombDefusalPickupItemBaseHudView : public UInteractorBombDefusalPickupItemHudView {
public:
    UDFSizeBox* RootSizeBox; // 0x0420(0x0008)
    UDFMCommonIconImage* SlotCompIconImage; // 0x0428(0x0008)
    UDFTextBlock* NameText; // 0x0430(0x0008)
    uint8_t Pad_00[0x900]; // 0x0438(0x0900)
    uint64_t RenderItemGID; // 0x0D38(0x0008)
    bool bIsPlayFadeIn; // 0x0D40(0x0001)
    uint8_t Pad_01[0x7]; // 0x0D41(0x0007)

    void BP_PlayFadeAnim(bool bIsFadeIn); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147C7C
    void BP_SetDogTagQualityType(EBombDefusalScoreChangeEvent InScoreChangeType); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147CBC
    void BP_SetItemDurability(int32_t InDurability, int32_t InMaxDurability); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x13147CFC
    void BP_SetItemIconType(EBombDefusalPickupItemIconType InItemIconType); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147D7C
    void BP_SetItemPrice(int32_t InPrice); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x13147DBC
    void BP_SetItemPriceType(EBombDefusalPickupItemPriceType InPriceType); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147E3C
    void BP_SetItemQualityType(EBombDefusalItemType InItemType); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147E7C
    void BP_SetMask(bool bShowMask); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13147EBC
};

// Class /Script/BombDefusal.BombDefusalPickupItemHudView (Size=0xD50, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289D7A0)
class UBombDefusalPickupItemHudView : public UBombDefusalPickupItemBaseHudView {
public:
    UButton* OperatorButton; // 0x0D48(0x0008)

    void OnOperatorButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13147F3C
};

// Class /Script/BombDefusal.BombDefusalPickupItemPCHudView (Size=0xD48, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04380)
class UBombDefusalPickupItemPCHudView : public UBombDefusalPickupItemBaseHudView {
public:
};

// Class /Script/BombDefusal.BombDefusalPickupManager (Size=0x540, Align=0x8, Flags=0x009000A4, StaticClass=0x12C71CC4)
class ABombDefusalPickupManager : public APickupManager {
public:
};

// Class /Script/BombDefusal.BombDefusalPickupPCHudView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04430)
class UBombDefusalPickupPCHudView : public UBombDefusalPickupBaseHudView {
public:
};

// Class /Script/BombDefusal.BombDefusalPlantBombAreaActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12C71D78)
// Interfaces: GPMarkableActorInterface(+0x370), UEReplicationGraphInterface(+0x380)
class ABombDefusalPlantBombAreaActor : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    EGPMarkerClassType MarkerClassType; // 0x0388(0x0001)
    uint8_t MarkerSubType; // 0x0389(0x0001)
    uint8_t Pad_01[0x6]; // 0x038A(0x0006)
};

// Class /Script/BombDefusal.BombDefusalPlantBombAreaComponent (Size=0x6E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C71E2C)
class UBombDefusalPlantBombAreaComponent : public UDFInteractableComponentBase {
public:
};

// Class /Script/BombDefusal.BombDefusalPlantBombInteractorExecutor (Size=0x190, Align=0x8, Flags=0x002010A0, StaticClass=0x12C044E0)
class UBombDefusalPlantBombInteractorExecutor : public UInteractorBaseExecutor {
public:
    FText DefaultTitle_Gamepad; // 0x0120(0x0018)
    bool bUseDSServerExecuteThrottle; // 0x0138(0x0001)
    uint8_t Pad_00[0x3]; // 0x0139(0x0003)
    float DSServerExecuteThrottleInterval; // 0x013C(0x0004)
    uint8_t Pad_01[0x50]; // 0x0140(0x0050)
};

// Class /Script/BombDefusal.BombDefusalPlayerGMComponent (Size=0xAE8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12900DFC)
class UBombDefusalPlayerGMComponent : public UDFMPlayerGMComponent {
public:

    void BDAdvanceStage(int32_t StageIndex); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131480FC
    void BDClearNegativeRecords(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x1314813C
    void BDDefuseBomb(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x1314817C
    void BDDisableHangUpDetecte(int32_t bDisable); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131481BC
    void BDDumpTutorial(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131481FC
    void BDEndGame(int32_t WinnerType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x1314823C
    void BDEndRound(int32_t WinnerType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x1314827C
    void BDExplodeBomb(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131482BC
    void BDGiveEquipment(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x131482FC
    void BDPlantBomb(int32_t SiteType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x1314833C
    void BDRemoveTutorialWalls(int32_t bDisabled); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x1314837C
    void BDSetRoundTime(float NewDuration); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131483BC
    void BDSetTutorialStep(int32_t StepIndex); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x131483FC
    void BDShowAISvrSiteAreas(); // Flags=0x00020601, ParamsSize=0x0, Z_Construct=0x1314843C
    void BDTeleportToSpawn(int32_t IdentityType); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x1314847C
    void Server_GM_AddFunds(int32_t AddFunds); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x131484BC
    void Server_GM_AddFundsToTeam(int32_t AddFunds, bool bEnemyTeam); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131484FC
    void Server_GM_AddSkillChargingPercent(ECharingSlot Slot, float Percent); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x1314853C
    void Server_GM_AdvanceGameStage(EBombDefusalStage NextStage); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x1314857C
    void Server_GM_BuySkill(ECharingSlot Slot); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131485BC
    void Server_GM_ClearNegativeRecords(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131485FC
    void Server_GM_ClearSurrenderRecord(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314863C
    void Server_GM_DefuseBombImmediately(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314867C
    void Server_GM_DumpFirstRoundParticipation(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131486BC
    void Server_GM_DumpTutorialState(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131486FC
    void Server_GM_EndGame_ForceWin(EBombDefusalIdentityType WinnerIdentityType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x1314873C
    void Server_GM_EvaluateNegativeBehavior(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314877C
    void Server_GM_ExplodeBombImmediately(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131487BC
    void Server_GM_ForceEquipItem(uint64_t ItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131487FC
    void Server_GM_ForceOvertime(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314883C
    void Server_GM_GivePresetEquipment(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314887C
    void Server_GM_GrantFundsByEvent(EBombDefusalScoreChangeEvent EventType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131488BC
    void Server_GM_HandleGameStatus_CheckRoundEnd(EBombDefusalIdentityType WinnerIdentityType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131488FC
    void Server_GM_PauseSkill(ECharingSlot Slot); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x1314893C
    void Server_GM_PickupBombImmediately(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314897C
    void Server_GM_PlantBombImmediately(EBombDefusalSiteType SiteType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131489BC
    void Server_GM_PrintShootStat(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131489FC
    void Server_GM_RebornAllPlayer(bool bResetAlivePlayerPosition); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13148A3C
    void Server_GM_RemoveEquipmentByPos(EAttachPosition Position); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13148A7C
    void Server_GM_RemoveFunds(int32_t RemoveFunds); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13148ABC
    void Server_GM_ResumeSkill(ECharingSlot Slot); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13148AFC
    void Server_GM_SetDisableHangUpDetecte(bool bDisable); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13148B3C
    void Server_GM_SetFunds(int32_t NewFunds); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13148B7C
    void Server_GM_SetRoundMaxDuration(float NewDuration); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13148BBC
    void Server_GM_SetRoundPrepareDuration(float NewDuration); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13148BFC
    void Server_GM_SetTutorialBlockWallsDisabled(bool bDisabled); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13148C3C
    void Server_GM_SetTutorialStep(EBombDefusalTutorialStep NewStep, bool bForce); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x13148C7C
    void Server_GM_SetZeroParticipation(bool bZeroParticipation); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13148CBC
    void Server_GM_SimulateAFK(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x13148CFC
    void Server_GM_SimulateDisconnect(float DurationSeconds); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13148D3C
    void Server_GM_SimulateFirstRoundRemake(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x13148D7C
    void Server_GM_SimulateQuitMatch(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x13148DBC
    void Server_GM_StartSurrenderVote(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x13148DFC
    void Server_GM_TeamVoteAll(EBombDefusalVoteChannel Channel, bool bAgree); // Flags=0x00220CC0, ParamsSize=0x2, Z_Construct=0x13148E3C
    void Server_GM_TeleportToCampSpawn(EBombDefusalIdentityType IdentityType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x13148E7C
    void Server_GM_TriggerAntiCheatRedScreen(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x13148EBC
};

// Class /Script/BombDefusal.BombDefusalPlayerIconViewController (Size=0x3B0, Align=0x10, Flags=0x009000A0, StaticClass=0x128C757C)
class UBombDefusalPlayerIconViewController : public UPlayerBaseIconViewController {
public:
    uint8_t Pad_00[0x10]; // 0x03A0(0x0010)
};

// Class /Script/BombDefusal.BombDefusalPlayerItemView (Size=0x568, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04590)
class UBombDefusalPlayerItemView : public UPlayerBaseItemView {
public:
    uint8_t Pad_00[0x8]; // 0x04C0(0x0008)
    UDFImage* Avatar; // 0x04C8(0x0008)
    UDFImage* CarryIcon; // 0x04D0(0x0008)
    TMap<EDFMMapIconType, FName> ImageStyleIDConfig; // 0x04D8(0x0050)
    UBombDefusalPlayerIconViewController* BombDefusalPlayerIconCtrl; // 0x0528(0x0008)
    uint8_t Pad_01[0x38]; // 0x0530(0x0038)

    void BP_SetMapPlayerIconColor(FName InStyleID); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x13148F3C
    void BP_SetMapPlayerIconState(EMapPlayerIconState InState); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x13148F7C
};

// Class /Script/BombDefusal.BombDefusalPlayerSettlementComponent (Size=0x778, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C71EE0)
class UBombDefusalPlayerSettlementComponent : public UBasePlayerSettlementComponent {
public:
    APlayerController* PlayerController; // 0x0628(0x0008)
    ADFMGameState* GameState; // 0x0630(0x0008)
    ABombDefusalGameMode* GameMode; // 0x0638(0x0008)
    ABombDefusalGameState* GameState_BombDefusal; // 0x0640(0x0008)
    UDFMSettlementComponent* SettlementComponent; // 0x0648(0x0008)
    ATeamSystem* TeamSystem; // 0x0650(0x0008)
    uint8_t Pad_00[0x120]; // 0x0658(0x0120)
};

// Class /Script/BombDefusal.BombDefusalPlayerStart (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C71F94)
class ABombDefusalPlayerStart : public APlayerStart {
public:
};

// Class /Script/BombDefusal.BombDefusalPlayerStateBase (Size=0x1D90, Align=0x8, Flags=0x009002A4, StaticClass=0x136C9A58)
class ABombDefusalPlayerStateBase : public ADFMPlayerState {
public:
};

// Class /Script/BombDefusal.BombDefusalPlayerState (Size=0x29C0, Align=0x8, Flags=0x009002A4, StaticClass=0x12900ED4)
class ABombDefusalPlayerState : public ABombDefusalPlayerStateBase {
public:
    TArray<FName> Demo0DefaultWeaponItemIDs; // 0x1D90(0x0010)
    int32_t Demo0DefaultPlayerInitialFunds; // 0x1DA0(0x0004)
    uint8_t Pad_00[0x4]; // 0x1DA4(0x0004)
    TMap<int64_t, EBombDefusalScoreChangeEvent> HeroAssistScoreEventMap; // 0x1DA8(0x0050)
    EBombDefusalIdentityType BombDefusalIdentityType; // 0x1DF8(0x0001)
    uint8_t Pad_01[0x7]; // 0x1DF9(0x0007)
    TMap<EBombDefusalItemType, int32_t> DiscountSaleWeaponPriceMap; // 0x1E00(0x0050)
    int32_t PlayerFunds; // 0x1E50(0x0004)
    uint8_t Pad_02[0x4]; // 0x1E54(0x0004)
    FBombDefusalArmorDurabilitySync ArmorDurabilitySync; // 0x1E58(0x0020)
    FString BlastOutfitName; // 0x1E78(0x0010)
    TArray<FBombDefusalWeaponInfo> WeaponStoreItems; // 0x1E88(0x0010)
    uint8_t Pad_03[0x8]; // 0x1E98(0x0008)
    TArray<FBombDefusalItemInfo> EquipmentStoreItems; // 0x1EA0(0x0010)
    TArray<FBombDefusalArmorPurchaseTransaction> ArmorPurchaseTransactions; // 0x1EB0(0x0010)
    TArray<FBombDefusalSkillInfo> SkillStoreItems; // 0x1EC0(0x0010)
    FBombDefusalWeaponInfo MeleeWeaponStoreItem; // 0x1ED0(0x0940)
    FBombDefusalTeammateBuyRequest CachedBuyRequest; // 0x2810(0x0020)
    uint8_t Pad_04[0x4]; // 0x2830(0x0004)
    float RequestTeammateBuyForMeMinInterval; // 0x2834(0x0004)
    TArray<FBombDefusalWeaponInfo> PlayerInventoryItems; // 0x2838(0x0010)
    uint64_t RoundStartBreastPlateGid; // 0x2848(0x0008)
    uint64_t RoundStartHelmetGid; // 0x2850(0x0008)
    uint8_t Pad_05[0x120]; // 0x2858(0x0120)
    FBombDefusalCombatDataRoundCache LastRoundCombatData; // 0x2978(0x0018)
    FBombDefusalRoundEconomySnapshot RoundEconomySnapshot; // 0x2990(0x0018)
    TArray<FBombDefusalBigMapPingInfo> BigMapPings; // 0x29A8(0x0010)
    uint8_t Pad_06[0x4]; // 0x29B8(0x0004)
    float ReportSeeGroundBombMinInterval; // 0x29BC(0x0004)

    bool CanLocalPlayerStartSurrenderVote(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1314913C
    void Client_NotifyBuyWeaponAudio(EBombDefusalItemType ItemType, uint64_t BuyerUin); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x1314917C
    void Client_NotifyFundEvent(EBombDefusalScoreChangeEvent EventType, int32_t FundDelta, uint64_t SourceUin); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131491BC
    void Client_NotifySurrenderVoteQueued(const FText& TipText); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131491FC
    void Client_NotifyTeammateWantBuy(const FBombDefusalTeammateBuyRequest& Request); // Flags=0x01020CC0, ParamsSize=0x20, Z_Construct=0x1314923C
    void Client_ReceiveAnnounce(const TArray<FBombDefusalAnnounceMessage>& Candidates); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x1314927C
    int32_t GetDiscountSaleWeaponPrice(EBombDefusalItemType ItemType); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131492BC
    EBombDefusalSurrenderForbidReason GetLocalSurrenderForbidReason(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131492FC
    void OnBombDefusalIdentityTypeChanged__DelegateSignature(ABombDefusalPlayerState* InPlayerState); // Flags=0x00130000, ParamsSize=0x8, Z_Construct=0x1294B260
    void OnCharacterEquippedArmorInfoChanged(AGPCharacterBase* GPCharacterBase, TArray<FArmorInfo> EquippedArmorInfoArray); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1314933C
    void OnPlayerArmedForceChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314937C
    void OnRep_ArmorDurabilitySync(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131493BC
    void OnRep_BigMapPings(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131493FC
    void OnRep_BombDefusalIdentityType(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314943C
    void OnRep_EquipmentStoreItems(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314947C
    void OnRep_LastRoundCombatData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131494BC
    void OnRep_MeleeWeaponStoreItem(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131494FC
    void OnRep_PlayerFunds(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314953C
    void OnRep_PlayerInventoryItems(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314957C
    void OnRep_RoundEconomySnapshot(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131495BC
    void OnRep_SkillStoreItems(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131495FC
    void OnRep_WeaponStoreItems(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314963C
    void ProcessAbilitySkillCharginPercent(float Percent); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131496BC
    void ProcessAbilitySkillChargingEvent(ESlotChargingEventType EvtType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314967C
    void ProcessSkillCharginPercent(ECharingSlot Slot, float Percent); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131496FC
    bool RequestSwitchWeaponItem(const FBombDefusalWeaponInfo& InWeaponInfo, bool bSwitchToWeapon); // Flags=0x00420401, ParamsSize=0x948, Z_Construct=0x1314973C
    void ResetSkillAllSlot(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314977C
    void Server_CancelRequestTeammateBuyForMe(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131497BC
    void Server_DropBomb(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131497FC
    void Server_DropCurrentWeapon(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x1314983C
    void Server_DropWeaponAtSlot(EBombDefusalItemSlotType SlotType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x1314987C
    void Server_HandleOvertimeVote(EBombDefusalOvertimeVoteType VoteType); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131498BC
    void Server_HelpTeammateBuyItem(uint64_t RequesterUin, uint64_t WantBuyItemID); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131498FC
    void Server_NotifyDefuseInterrupted(int32_t FailReason); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x1314993C
    void Server_NotifyPlantInterrupted(int32_t FailReason); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x1314997C
    void Server_ReportSeeGroundBomb(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131499BC
    void Server_ReportVisibleEnemies(const TArray<uint64_t>& VisibleUins, uint8_t ClientRoundCount); // Flags=0x00220C40, ParamsSize=0x18, Z_Construct=0x131499FC
    void Server_RequestAddBigMapPing(EBombDefusalBigMapPingType PingType, FVector WorldLocation); // Flags=0x00A20CC0, ParamsSize=0x10, Z_Construct=0x13149A3C
    void Server_RequestTeammateBuyForMe(uint64_t WantBuyItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149A7C
    void Server_StartSurrenderVote(); // Flags=0x04220CC0, ParamsSize=0x0, Z_Construct=0x13149ABC
    void Server_SubmitTeamVote(EBombDefusalVoteChannel Channel, EBombDefusalSurrenderVoteChoice Choice); // Flags=0x04220CC0, ParamsSize=0x2, Z_Construct=0x13149AFC
    void Server_WantBuyEquipItem(uint64_t WantBuyItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149B3C
    void Server_WantBuyItem(uint64_t WantBuyItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149B7C
    void Server_WantBuyRecommendPlan(const TArray<uint64_t>& WantBuyItemIDs); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x13149BBC
    void Server_WantBuySkillItem(uint64_t WantBuyItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149BFC
    void Server_WantRevertEquipItem(uint64_t WantRevertItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149C3C
    void Server_WantRevertItem(uint64_t WantRevertItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149C7C
    void Server_WantRevertSkillItem(uint64_t WantRevertItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149CBC
    void Server_WantSellItem(uint64_t WantSellItemGID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13149CFC
    void SetIdentityType(EBombDefusalIdentityType IdentityType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13149D3C
};

// Class /Script/BombDefusal.BombDefusalRebornComponent (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C72048)
class UBombDefusalRebornComponent : public UDFMRebornComponent {
public:
};

// Class /Script/BombDefusal.BombDefusalRecommendBlueprintHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12C04640)
class UBombDefusalRecommendBlueprintHelper : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/BombDefusal.BombDefusalRecommendCommonItemView (Size=0xD38, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289D874)
class UBombDefusalRecommendCommonItemView : public UUserWidget {
public:
    FSoftObjectPath BreastPlateIconPath; // 0x0300(0x0018)
    FText BreastPlateIconText; // 0x0318(0x0018)
    FSoftObjectPath HelmetIconPath; // 0x0330(0x0018)
    FText HelmetIconText; // 0x0348(0x0018)
    TMap<EBombDefusalRecommendDisableReason, FText> DisableReasonTextMap; // 0x0360(0x0050)
    UCanvasPanel* NothingPanel; // 0x03B0(0x0008)
    UCanvasPanel* InfoPanel; // 0x03B8(0x0008)
    UCanvasPanel* HoverPanel; // 0x03C0(0x0008)
    UDFTextBlock* DescTextBlock; // 0x03C8(0x0008)
    UBombDefusalBuyMenuCommonItemArmorStatus* ArmorIcon; // 0x03D0(0x0008)
    FBombDefusalRecommendItemData ItemData; // 0x03D8(0x0940)
    bool bHasValidItemData; // 0x0D18(0x0001)
    uint8_t Pad_00[0x7]; // 0x0D19(0x0007)
    UDFMImage* ItemIcon; // 0x0D20(0x0008)
    uint8_t Pad_01[0x10]; // 0x0D28(0x0010)

    void BP_ClearItemData(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x13149E3C
    void BP_DrawItemData(const FBombDefusalRecommendItemData& InItemData); // Flags=0x08480800, ParamsSize=0x940, Z_Construct=0x13149E7C
    UDFMImage* BP_ItemIconGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x13149EBC
    void BP_SetItemName(const FText& InItemName, const FText& InNameSuffix); // Flags=0x0C480800, ParamsSize=0x30, Z_Construct=0x13149EFC
    void BP_SetItemType(EBombDefusalItemType InItemType); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x13149F3C
    FBombDefusalRecommendItemData GetItemDataForBP(); // Flags=0x54020401, ParamsSize=0x940, Z_Construct=0x13149F7C
    bool HasValidItemData(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13149FBC
};

// Class /Script/BombDefusal.BombDefusalRecommendHudController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x1289D948)
class UBombDefusalRecommendHudController : public UGPBaseHudController {
public:
    UBombDefusalRecommendHudView* OwnerHudView; // 0x0088(0x0008)
    TArray<FBombDefusalRecommendPlanData> CachedRecommendPlanDatas; // 0x0090(0x0010)
    uint8_t Pad_00[0x8]; // 0x00A0(0x0008)

    TArray<FBombDefusalRecommendPlanData> GetRecommendPlanDatasForBP(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314A0BC
    void OnPlayerFundsChanged(uint64_t Uin); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1314A0FC
    void OnPlayerInventoryItemChanged(uint64_t Uin); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1314A13C
    void RefreshRecommendPlans(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1314A17C
    void RequestChangeRecommendWeapon(EBombDefusalRecommendPlanType PlanType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1314A1BC
    void RequestOneClickBuyRecommendPlan(EBombDefusalRecommendPlanType PlanType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1314A1FC
};

// Class /Script/BombDefusal.BombDefusalRecommendHudView (Size=0x568, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273639C)
class UBombDefusalRecommendHudView : public UGPBaseHudView {
public:
    FText EconomyHelpTipsTitleText; // 0x0410(0x0018)
    FText EconomyHelpTipsContentText; // 0x0428(0x0018)
    FText BalancedHelpTipsTitleText; // 0x0440(0x0018)
    FText BalancedHelpTipsContentText; // 0x0458(0x0018)
    FText AssaultHelpTipsTitleText; // 0x0470(0x0018)
    FText AssaultHelpTipsContentText; // 0x0488(0x0018)
    UBombDefusalRecommendPlanHudView* PlanView1; // 0x04A0(0x0008)
    UBombDefusalRecommendPlanHudView* PlanView2; // 0x04A8(0x0008)
    UBombDefusalRecommendPlanHudView* PlanView3; // 0x04B0(0x0008)
    UButton* CloseButton; // 0x04B8(0x0008)
    UDFCheckBox* AutoRecommendCheckBox; // 0x04C0(0x0008)
    UDFButton* AutoRecommendCheckButton; // 0x04C8(0x0008)
    UDFTextBlock* PlayerFundsTextBlock; // 0x04D0(0x0008)
    UDFHorizontalBox* InfoHorizontalBox; // 0x04D8(0x0008)
    UCanvasPanel* EmptyPanel; // 0x04E0(0x0008)
    FName DisplayInputActionName_Confirm; // 0x04E8(0x0008)
    FName DisplayInputActionName_ChangeWeapon; // 0x04F0(0x0008)
    FName DisplayInputActionName_ToggleAutoRecommend; // 0x04F8(0x0008)
    FName DisplayInputActionName_Tips; // 0x0500(0x0008)
    FName StateName_RecommendGamepad; // 0x0508(0x0008)
    UDFTipsAnchor* HelpTipsAnchor; // 0x0510(0x0008)
    uint8_t Pad_00[0x8]; // 0x0518(0x0008)
    UGPUINavigationGroup* RecommendNavigationGroup; // 0x0520(0x0008)
    uint8_t Pad_01[0x20]; // 0x0528(0x0020)
    TArray<UBombDefusalRecommendPlanHudView*> PlanViews; // 0x0548(0x0010)
    TArray<FBombDefusalRecommendPlanData> RecommendPlanDatas; // 0x0558(0x0010)

    UDFCheckBox* BP_AutoRecommendCheckBoxGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314A23C
    UDFButton* BP_AutoRecommendCheckButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314A27C
    void BP_ClearRecommendPlans(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1314A2BC
    UButton* BP_CloseButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314A2FC
    void BP_DrawRecommendPlans(const TArray<FBombDefusalRecommendPlanData>& InPlanDatas); // Flags=0x08480800, ParamsSize=0x10, Z_Construct=0x1314A33C
    UDFTipsAnchor* BP_GetHelpTipsAnchor(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314A37C
    void BP_OnInputTypeChanged(bool bIsGamepad); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x1314A3BC
    TArray<UBombDefusalRecommendPlanHudView*> GetPlanViewsForBP(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314A3FC
    TArray<FBombDefusalRecommendPlanData> GetRecommendPlanDatasForBP(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314A43C
    void OnAutoRecommendCheckButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314A47C
    void OnAutoRecommendCheckStateChanged(bool bIsChecked); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314A4BC
    void OnCloseButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314A4FC
    void OnHelpTipsHide(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314A53C
    void OnHelpTipsShow(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314A57C
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314A5BC
    void OnPlanChangeWeaponClicked(EBombDefusalRecommendPlanType PlanType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314A5FC
    void OnPlanOneClickBuyClicked(EBombDefusalRecommendPlanType PlanType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314A63C
};

// Class /Script/BombDefusal.BombDefusalRecommendPlanHudView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289DA1C)
class UBombDefusalRecommendPlanHudView : public UUserWidget {
public:
    FMulticastInlineDelegate OnOneClickBuyClicked; // 0x0300(0x0010)
    FMulticastInlineDelegate OnChangeWeaponClicked; // 0x0310(0x0010)
    UBombDefusalRecommendCommonItemView* ItemView1; // 0x0320(0x0008)
    UBombDefusalRecommendCommonItemView* ItemView2; // 0x0328(0x0008)
    UBombDefusalRecommendCommonItemView* ItemView3; // 0x0330(0x0008)
    UBombDefusalRecommendCommonItemView* ItemView4; // 0x0338(0x0008)
    FText AllOwnedTipText; // 0x0340(0x0018)
    UButton* OneClickBuyButton; // 0x0358(0x0008)
    UButton* AllOwnedTipButton; // 0x0360(0x0008)
    UButton* ChangeWeaponButton; // 0x0368(0x0008)
    UDFTextBlock* NextRoundPlanTextBlock; // 0x0370(0x0008)
    EBombDefusalRecommendPlanType NextRoundPreviewPlanType; // 0x0378(0x0001)
    uint8_t Pad_00[0x7]; // 0x0379(0x0007)
    FText NextRoundPlanJoinText; // 0x0380(0x0018)
    TMap<EBombDefusalItemType, FText> NextRoundPlanItemTypeTextMap; // 0x0398(0x0050)
    TArray<UBombDefusalRecommendCommonItemView*> ItemViews; // 0x03E8(0x0010)
    FBombDefusalRecommendPlanData PlanData; // 0x03F8(0x0050)

    UButton* BP_BuyButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314A67C
    UButton* BP_ChangeWeaponButtonGetter(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314A6BC
    void BP_ClearPlanData(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1314A6FC
    void BP_DrawPlanData(const FBombDefusalRecommendPlanData& InPlanData); // Flags=0x08480800, ParamsSize=0x50, Z_Construct=0x1314A73C
    void BP_OnGamepadFocus(); // Flags=0x0C080800, ParamsSize=0x0, Z_Construct=0x1314A77C
    void BP_OnGamepadUnfocus(); // Flags=0x0C080800, ParamsSize=0x0, Z_Construct=0x1314A7BC
    void BP_OnInputTypeChanged(bool bIsGamepad); // Flags=0x0C080800, ParamsSize=0x1, Z_Construct=0x1314A7FC
    TArray<UBombDefusalRecommendCommonItemView*> GetItemViewsForBP(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314A83C
    FBombDefusalRecommendPlanData GetPlanDataForBP(); // Flags=0x54020401, ParamsSize=0x50, Z_Construct=0x1314A87C
    void OnAllOwnedTipButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314A8BC
    void OnChangeWeaponButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314A8FC
    void OnOneClickBuyButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314A93C
};

// Class /Script/BombDefusal.BombDefusalRequestBroadcastHudController (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x1289DAF0)
class UBombDefusalRequestBroadcastHudController : public UGPBaseHudController {
public:
    UBombDefusalRequestBroadcastHudView* OwnerHudView; // 0x0088(0x0008)
    TArray<FBombDefusalTeammateBuyRequest> BroadcastRequestQueue; // 0x0090(0x0010)
    uint8_t Pad_00[0x2C]; // 0x00A0(0x002C)
    float RequestBroadcastDuration; // 0x00CC(0x0004)
    float ThanksBroadcastDuration; // 0x00D0(0x0004)
    float QueuedDisplayDuration; // 0x00D4(0x0004)
    FString RequestBroadcastAudioName; // 0x00D8(0x0010)
    FString ThanksBroadcastAudioName; // 0x00E8(0x0010)

    void OnBombDefusalBuyFlowPageSwitched(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x176F8568
    void OnBombDefusalBuyMenuVisibilityChanged(bool bShow); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314A97C
    void OnBombDefusalTeammateWantBuyNotify(const FBombDefusalTeammateBuyRequest& NewBuyRequest); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x1314A9BC
    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314A9FC
    void OnFrontDisplayCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314AA3C
};

// Class /Script/BombDefusal.BombDefusalRequestBroadcastHudView (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x12736474)
class UBombDefusalRequestBroadcastHudView : public UGPBaseHudView {
public:
    UCanvasPanel* RootPanel; // 0x0410(0x0008)
    UDFImage* HeadIconImage; // 0x0418(0x0008)
    UBombDefusalBuyMenuWeaponIcon* WeaponIcon; // 0x0420(0x0008)
    uint8_t Pad_00[0x10]; // 0x0428(0x0010)

    void BP_SetRequestBroadcastInfo(const FText& InPlayerName, const FText& InWeaponName, EBombDefusalItemType InWeaponType); // Flags=0x08480800, ParamsSize=0x38, Z_Construct=0x1314AA7C
    void BP_SetRequestBroadcastStyle(EBombDefusalRequestBroadcastStyle InStyle); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314AABC
    void BP_SetRequestBroadcastType(EBombDefusalRequestBroadcastType InBroadcastType); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314AAFC
    void OnHeadIconImageLoaded(const FSoftObjectPath& IconPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x1314AB3C
};

// Class /Script/BombDefusal.BombDefusalRoundBroadcastDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C720FC)
class UBombDefusalRoundBroadcastDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BombDefusal.BombDefusalRoundBroadcastSubsystem (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12900FAC)
class ABombDefusalRoundBroadcastSubsystem : public ALevelSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)

    void Multicast_RoundBroadcast(const FBombDefusalRoundBroadcastData& Data); // Flags=0x00084CC0, ParamsSize=0x18, Z_Construct=0x1314AB7C
    void OnServerGameStageChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314ABBC
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryBaseHudController (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x136ACB38)
class UBombDefusalRoundEconomySummaryBaseHudController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0x68]; // 0x0088(0x0068)

    void OnClientGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314ACFC
    void OnRoundEconomySummaryChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314AD3C
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryBaseHudView (Size=0x4A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x176F8D14)
class UBombDefusalRoundEconomySummaryBaseHudView : public UGPBaseHudView {
public:
    float CanvasItemStepY; // 0x0410(0x0004)
    FVector2D CanvasItemOrigin; // 0x0414(0x0008)
    FVector2D CanvasItemAnchor; // 0x041C(0x0008)
    FVector2D CanvasItemAlignment; // 0x0424(0x0008)
    uint8_t Pad_00[0x4]; // 0x042C(0x0004)
    TSubclassOf<UBombDefusalRoundEconomySummaryItemView> ItemClass; // 0x0430(0x0008)
    UGPAudioEventAsset* ShowSound; // 0x0438(0x0008)
    UPanelWidget* ItemContainer; // 0x0440(0x0008)
    UTextBlock* ScoreNumberText; // 0x0448(0x0008)
    uint8_t Pad_01[0x10]; // 0x0450(0x0010)
    TArray<UBombDefusalRoundEconomySummaryItemView*> ActiveItems; // 0x0460(0x0010)
    TArray<UBombDefusalRoundEconomySummaryItemView*> ItemPool; // 0x0470(0x0010)
    uint8_t Pad_02[0x8]; // 0x0480(0x0008)
    ABombDefusalPlayerState* CachedFundsPS; // 0x0488(0x0008)
    uint8_t Pad_03[0x8]; // 0x0490(0x0008)
    ABombDefusalPlayerState* CachedSpectPS; // 0x0498(0x0008)

    void BP_ApplyRoundPlayingStyle(bool bPlayTransition); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314AD7C
    void BP_ApplyRoundPrepareStyle(bool bPlayTransition); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314ADBC
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryHudController (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C046F0)
class UBombDefusalRoundEconomySummaryHudController : public UBombDefusalRoundEconomySummaryBaseHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryHudView (Size=0x4A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C047A0)
class UBombDefusalRoundEconomySummaryHudView : public UBombDefusalRoundEconomySummaryBaseHudView {
public:
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryItemView (Size=0x398, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289DBC4)
class UBombDefusalRoundEconomySummaryItemView : public UUserWidget {
public:
    FText CountTextFormat; // 0x0300(0x0018)
    FString SubItemFormat; // 0x0318(0x0010)
    FText DescWithCountFormat; // 0x0328(0x0018)
    FText SubDetailWithDescFormat; // 0x0340(0x0018)
    UWidgetAnimation* Anima_ScoreIn; // 0x0358(0x0008)
    UWidgetAnimation* Anima_FadeOut_100_0; // 0x0360(0x0008)
    URichTextBlock* DescRichText; // 0x0368(0x0008)
    UTextBlock* DescText; // 0x0370(0x0008)
    UTextBlock* ScoreNumberText; // 0x0378(0x0008)
    uint8_t Pad_00[0x18]; // 0x0380(0x0018)

    void OnFadeOutAnimFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314AEBC
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryPCHudController (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C04850)
class UBombDefusalRoundEconomySummaryPCHudController : public UBombDefusalRoundEconomySummaryBaseHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalRoundEconomySummaryPCHudView (Size=0x4A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04900)
class UBombDefusalRoundEconomySummaryPCHudView : public UBombDefusalRoundEconomySummaryBaseHudView {
public:
};

// Class /Script/BombDefusal.BombDefusalRoundMVPHudController (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289DC98)
class UBombDefusalRoundMVPHudController : public UGPBaseHudController {
public:
    UBombDefusalRoundMVPHudView* OwnerHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)

    void OnClientBombDefusalGameStateChange(int32_t NewStage); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1314B17C
};

// Class /Script/BombDefusal.BombDefusalRoundMVPHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273654C)
class UBombDefusalRoundMVPHudView : public UGPBaseHudView {
public:

    float BPGetFadeOutAnimTime(); // Flags=0x5C020C00, ParamsSize=0x4, Z_Construct=0x1314B23C
    void BP_PlayFadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314B1BC
    void BP_ShowMVP(FString PlayerName, bool bIsOwnTeamMVP); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x1314B1FC
    void HideMVPTips(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1314B27C
};

// Class /Script/BombDefusal.BombDefusalRuntimeIconCache (Size=0x118, Align=0x8, Flags=0x001000A0, StaticClass=0x12700528)
class UBombDefusalRuntimeIconCache : public UObject {
public:
    TMap<uint64_t, FBombDefusalRuntimeIconCacheEntry> CachedIcons; // 0x0028(0x0050)
    uint8_t Pad_00[0xA0]; // 0x0078(0x00A0)

    void OnIconLoaded(UDFMImage* SourceImage, URuntimeTile* Tile); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1314B33C
};

// Class /Script/BombDefusal.BombDefusalSceneManager (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x12901084)
class ABombDefusalSceneManager : public AActor {
public:
    TArray<ACineCameraActor*> BombSiteCineCameras; // 0x0370(0x0010)
    TArray<AActor*> BombPlantAreaOutlineActors; // 0x0380(0x0010)
    uint8_t Pad_00[0x8]; // 0x0390(0x0008)
    TArray<AActor*> ManagedDoors; // 0x0398(0x0010)
    TArray<ABreakablePawn*> ManagedBreakablePawns; // 0x03A8(0x0010)
    APlayerStart* CTSettlementFocusActor; // 0x03B8(0x0008)
    APlayerStart* TSettlementFocusActor; // 0x03C0(0x0008)
    TArray<FDoorInitialState> DoorInitialStates; // 0x03C8(0x0010)
    uint8_t Pad_01[0x20]; // 0x03D8(0x0020)

    void OnBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314B43C
    void OnClientBombDefusalBombStateChanged(EBombDefusalBombState NewBombState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314B47C
    void OnClientBombHolderChanged(int64_t InPlayerUin); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314B4BC
    void OnClientLocalFocusChanged(AActor* OldTarget, AActor* NewTarget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1314B4FC
    void OnClientRoundStateChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314B53C
    void OnServerAttackerWipedAfterPlant(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314B57C
};

// Class /Script/BombDefusal.BombDefusalScoreBroadcastTipsBaseHudController (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x136ACDE8)
class UBombDefusalScoreBroadcastTipsBaseHudController : public UGPBaseHudController {
public:
    UBombDefusalScoreBroadcastTipsBaseHudView* OwnerHudView; // 0x0088(0x0008)

    void OnFundEventNotify(EBombDefusalScoreChangeEvent EventType, int32_t FundDelta, uint64_t SourceUin); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1314CBBC
};

// Class /Script/BombDefusal.BombDefusalScoreBroadcastTipsBaseHudView (Size=0x4C8, Align=0x8, Flags=0x00B010A0, StaticClass=0x136ACE94)
class UBombDefusalScoreBroadcastTipsBaseHudView : public UGPBaseHudView {
public:
    TMap<EBombDefusalScoreChangeEvent, FText> FundEventDescPrefixTextMap; // 0x0410(0x0050)
    uint8_t Pad_00[0x4]; // 0x0460(0x0004)
    float EntryInterval; // 0x0464(0x0004)
    float ItemPosY; // 0x0468(0x0004)
    float ItemPosY_PC; // 0x046C(0x0004)
    ABombDefusalPlayerState* CachedFundPS; // 0x0470(0x0008)
    UTextBlock* ScoreNumberText; // 0x0478(0x0008)
    TArray<UBombDefusalFundChangeItemView*> ActiveItems; // 0x0480(0x0010)
    TArray<UBombDefusalFundChangeItemView*> ItemPool; // 0x0490(0x0010)
    uint8_t Pad_01[0x20]; // 0x04A0(0x0020)
    ABombDefusalPlayerState* CachedSpectPS; // 0x04C0(0x0008)
};

// Class /Script/BombDefusal.BombDefusalScoreBroadcastTipsHudController (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12C04C70)
class UBombDefusalScoreBroadcastTipsHudController : public UBombDefusalScoreBroadcastTipsBaseHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalScoreBroadcastTipsHudView (Size=0x4D0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04D20)
class UBombDefusalScoreBroadcastTipsHudView : public UBombDefusalScoreBroadcastTipsBaseHudView {
public:
    UBombDefusalFundChangeItemView* ItemSlot_0; // 0x04C8(0x0008)
};

// Class /Script/BombDefusal.BombDefusalScoreBroadcastTipsPCHudController (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x12C04DD0)
class UBombDefusalScoreBroadcastTipsPCHudController : public UBombDefusalScoreBroadcastTipsBaseHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalScoreBroadcastTipsPCHudView (Size=0x4E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04E80)
class UBombDefusalScoreBroadcastTipsPCHudView : public UBombDefusalScoreBroadcastTipsBaseHudView {
public:
    UBombDefusalFundChangeItemView* ItemSlot_0; // 0x04C8(0x0008)
    UBombDefusalFundChangeItemView* ItemSlot_1; // 0x04D0(0x0008)
    UBombDefusalFundChangeItemView* ItemSlot_2; // 0x04D8(0x0008)
};

// Class /Script/BombDefusal.BombDefusalScoreFeedbackTipsHudViewController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1289E338)
class UBombDefusalScoreFeedbackTipsHudViewController : public UGPBaseHudController {
public:

    void OnScoreInfoNtf(int32_t InScoreName, FName ScoreNameExt, int32_t InScore, int32_t Distance); // Flags=0x00080401, ParamsSize=0x14, Z_Construct=0x1314CD3C
};

// Class /Script/BombDefusal.BombDefusalScoreRankIconBase (Size=0x320, Align=0x8, Flags=0x00B010A1, StaticClass=0x1290115C)
class UBombDefusalScoreRankIconBase : public UDFTeamPlayerModeIconBase {
public:
    uint8_t Pad_00[0x8]; // 0x0300(0x0008)
    UGPAudioEventAsset* MVPAcquiredSound; // 0x0308(0x0008)
    UGPAudioEventAsset* EVPAcquiredSound; // 0x0310(0x0008)
    uint8_t Pad_01[0x8]; // 0x0318(0x0008)

    void BP_OnScoreRankChanged(EBombDefusalPlayerScoreRank NewRank); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314CD7C
    void OnGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314CDBC
};

// Class /Script/BombDefusal.BombDefusalScoreboardAgentCardView (Size=0x370, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289DD6C)
class UBombDefusalScoreboardAgentCardView : public UUserWidget {
public:
    TSubclassOf<UBombDefusalScoreboardCardDataView> CardDataItemClass; // 0x0300(0x0008)
    FText AvgDamagePerRoundTitle; // 0x0308(0x0018)
    FText HeadShotRateTitle; // 0x0320(0x0018)
    UHeroCardLuaWidget_TeamInfo* HeroCard; // 0x0338(0x0008)
    TArray<UBombDefusalScoreboardCardDataView*> CardDataItems; // 0x0340(0x0010)
    uint8_t Pad_00[0x20]; // 0x0350(0x0020)

    UPanelWidget* BP_GetCardDataContainer(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314B5BC
    UPanelWidget* BP_GetCardDataPanel(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314B5FC
    UHeroCardLuaWidget_TeamInfo* BP_GetHeroCard(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314B63C
    void OnClientPlayerIsOffline(AGPPlayerState* GPPS, uint64_t InPlayerUin, bool bIsOffline); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1314B67C
};

// Class /Script/BombDefusal.BombDefusalScoreboardCardDataView (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289DE40)
class UBombDefusalScoreboardCardDataView : public UUserWidget {
public:

    void BP_SetTitle(const FText& Title); // Flags=0x08480800, ParamsSize=0x18, Z_Construct=0x1314B6BC
    void BP_SetValue(const FText& Value); // Flags=0x08480800, ParamsSize=0x18, Z_Construct=0x1314B6FC
    void SetData(const FText& InTitle, const FText& InValue); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1314B73C
};

// Class /Script/BombDefusal.BombDefusalScoreboardDetailsIconView (Size=0x338, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289DF14)
class UBombDefusalScoreboardDetailsIconView : public UUserWidget {
public:
    FText DefaultTipsTitleText; // 0x0300(0x0018)
    FText DefaultTipsContentText; // 0x0318(0x0018)
    UDFTipsAnchor* CachedTipsAnchor; // 0x0330(0x0008)

    UDFTipsAnchor* BP_GetTipsAnchor(); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x1314B77C
    void OnTipsAnchorHide(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314B7BC
    void OnTipsAnchorShow(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314B7FC
};

// Class /Script/BombDefusal.BombDefusalScoreboardHeadView (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289DFE8)
class UBombDefusalScoreboardHeadView : public UUserWidget {
public:
    UImage* AvatarImg; // 0x0300(0x0008)
    uint8_t Pad_00[0x20]; // 0x0308(0x0020)

    void BP_SetNetworkStatus(EBombDefusalPlayerNetworkStatus NetworkStatus); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314B87C
    void OnClientPlayerIsOffline(AGPPlayerState* GPPS, uint64_t InPlayerUin, bool bIsOffline); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1314B8BC
};

// Class /Script/BombDefusal.BombDefusalScoreboardHudController (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x136ACBE4)
class UBombDefusalScoreboardHudController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)

    void OnBombDefusalInputToggleScoreboard(bool bBtnDown); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314B8FC
    void OnBombDefusalShowGameSettlement(bool bShow); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314B93C
    void OpenOrCloseHudView(bool bOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314B97C
};

// Class /Script/BombDefusal.BombDefusalScoreboardHudView (Size=0x568, Align=0x8, Flags=0x00B010A0, StaticClass=0x136ACC90)
class UBombDefusalScoreboardHudView : public UGPBaseHudView {
public:
    FText ModeDisplayName; // 0x0410(0x0018)
    TArray<FName> SelfTeamItemViews_Name; // 0x0428(0x0010)
    TArray<FName> EnemyTeamItemViews_Name; // 0x0438(0x0010)
    TArray<UBombDefusalScoreboardMainItemView*> SelfTeamItemViews; // 0x0448(0x0010)
    TArray<UBombDefusalScoreboardMainItemView*> EnemyTeamItemViews; // 0x0458(0x0010)
    FText WarReparationsHintPrefixText; // 0x0468(0x0018)
    FText WarReparationsEnemyHintPrefixText; // 0x0480(0x0018)
    FText WarReparationsOTHintPrefixText; // 0x0498(0x0018)
    FText WarReparationsLabelText; // 0x04B0(0x0018)
    FText WarReparationsOTLabelText; // 0x04C8(0x0018)
    FString WarReparationsCurrencyImageId; // 0x04E0(0x0010)
    uint8_t Pad_00[0x30]; // 0x04F0(0x0030)
    UTextBlock* CachedMatchTimeBlock; // 0x0520(0x0008)
    uint8_t Pad_01[0x18]; // 0x0528(0x0018)
    UBombDefusalScoreboardAgentCardView* AgentCardView; // 0x0540(0x0008)
    UDFTipsAnchor* WarReparationsHintAnchor; // 0x0548(0x0008)
    uint8_t Pad_02[0x8]; // 0x0550(0x0008)
    UBombDefusalScoreboardMatchInformationView* SelfMatchInformationView; // 0x0558(0x0008)
    UBombDefusalScoreboardMatchInformationView* EnemyMatchInformationView; // 0x0560(0x0008)

    UBombDefusalScoreboardAgentCardView* BP_GetAgentCardView(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314B9BC
    UBombDefusalScoreboardMatchInformationView* BP_GetEnemyMatchInformationView(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314B9FC
    UTextBlock* BP_GetMapNameTextBlock(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BA3C
    UTextBlock* BP_GetMatchTimeTextBlock(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BA7C
    UTextBlock* BP_GetModeNameTextBlock(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BABC
    UBombDefusalScoreboardMatchInformationView* BP_GetSelfMatchInformationView(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BAFC
    UDFTipsAnchor* BP_GetWarReparationsHintAnchor(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BB3C
    void BP_PlayCardEnterAnim(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1314BB7C
    void BP_PlayShowAnimation(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x1314BBBC
    void BP_SetWarReparationsLabel(const FText& LabelText); // Flags=0x08480800, ParamsSize=0x18, Z_Construct=0x1314BBFC
    void OnPlayerItemClicked(uint64_t PlayerUin); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1314BC3C
    void OnRoundStateChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314BC7C
    void OnScoreboardSortSnapshotChanged(int32_t RoundKey); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1314BCBC
    void OnSettlementRoundDataChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314BCFC
    void OnTeamInfosChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314BD3C
    void OnWarReparationsHintHide(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314BD7C
    void OnWarReparationsHintShow(ETipsTriggerReason TriggerReason); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314BDBC
};

// Class /Script/BombDefusal.BombDefusalScoreboardMainItemView (Size=0x3C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x176FEC90)
class UBombDefusalScoreboardMainItemView : public UUserWidget {
public:
    FMulticastInlineDelegate OnItemClicked; // 0x0300(0x0010)
    TArray<FBombDefusalScoreboardPlatformIconOverride> PlatformIconOverrides; // 0x0310(0x0010)
    UImage* ArmedForceImage; // 0x0320(0x0008)
    uint8_t Pad_00[0x30]; // 0x0328(0x0030)
    UBombDefusalScoreboardHeadView* HeadView; // 0x0358(0x0008)
    UBombDefusalScoreboardSkillView* SkillView; // 0x0360(0x0008)
    UBombDefusalBuyMenuWeaponIcon* WeaponIcon; // 0x0368(0x0008)
    UBombDefusalScoreRankIconBase* ScoreRankIcon; // 0x0370(0x0008)
    uint8_t Pad_01[0x40]; // 0x0378(0x0040)
    UDFImage* CachedPlatformImage; // 0x03B8(0x0008)

    UImage* BP_GetArmedForceImage(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BF3C
    UDFButton* BP_GetClickButton(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BF7C
    UBombDefusalScoreboardHeadView* BP_GetHeadView(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BFBC
    UDFImage* BP_GetPlatformImage(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314BFFC
    UBombDefusalScoreRankIconBase* BP_GetScoreRankIcon(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C03C
    UBombDefusalScoreboardSkillView* BP_GetSkillView(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C07C
    UBombDefusalBuyMenuWeaponIcon* BP_GetWeaponIcon(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C0BC
    void BP_SetArmorLight(bool bHasArmor); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C0FC
    void BP_SetAssists(int32_t Assists); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C13C
    void BP_SetCamp(bool bIsEnemy); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C17C
    void BP_SetDeaths(int32_t Deaths); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C1BC
    void BP_SetEconomy(int32_t Economy); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C1FC
    void BP_SetHelmetLight(bool bHasHelmet); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C23C
    void BP_SetIsSelf(bool bIsSelf); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C27C
    void BP_SetKills(int32_t Kills); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C2BC
    void BP_SetPlayerDead(bool bIsDead); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C2FC
    void BP_SetPlayerName(const FText& PlayerName); // Flags=0x08480800, ParamsSize=0x18, Z_Construct=0x1314C33C
    void BP_SetPlayerStatus(EBombDefusalScoreboardPlayerStatus Status); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C37C
    void BP_SetSelected(bool bSelected); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314C3BC
    void BP_SetTotalDamage(int32_t TotalDamage); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C3FC
    void OnClickButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314C43C
};

// Class /Script/BombDefusal.BombDefusalScoreboardMainItemMobileView (Size=0x3C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C049B0)
class UBombDefusalScoreboardMainItemMobileView : public UBombDefusalScoreboardMainItemView {
public:
};

// Class /Script/BombDefusal.BombDefusalScoreboardMainItemPCView (Size=0x3C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04A60)
class UBombDefusalScoreboardMainItemPCView : public UBombDefusalScoreboardMainItemView {
public:
};

// Class /Script/BombDefusal.BombDefusalScoreboardMatchInformationItemView (Size=0x318, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C721B0)
class UBombDefusalScoreboardMatchInformationItemView : public UUserWidget {
public:
    TSubclassOf<UBombDefusalScoreboardRoundResultView> RoundResultItemClass; // 0x0300(0x0008)
    TArray<UBombDefusalScoreboardRoundResultView*> RoundResultViews; // 0x0308(0x0010)

    UPanelWidget* BP_GetRoundResultContainer(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C47C
    void BP_SetShowDivider(bool bShow); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314C4BC
};

// Class /Script/BombDefusal.BombDefusalScoreboardMatchInformationView (Size=0x350, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C72264)
class UBombDefusalScoreboardMatchInformationView : public UUserWidget {
public:
    TSubclassOf<UBombDefusalScoreboardMatchInformationItemView> PhaseItemClass; // 0x0300(0x0008)
    TSubclassOf<UBombDefusalScoreboardWarReparationsView> WarReparationsItemClass; // 0x0308(0x0008)
    int32_t MaxLossLevel; // 0x0310(0x0004)
    int32_t OTPhaseSlotCount; // 0x0314(0x0004)
    uint8_t Pad_00[0x18]; // 0x0318(0x0018)
    TArray<UBombDefusalScoreboardMatchInformationItemView*> PhaseItems; // 0x0330(0x0010)
    TArray<UBombDefusalScoreboardWarReparationsView*> WarReparationsItems; // 0x0340(0x0010)

    UPanelWidget* BP_GetPhaseContainer(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C4FC
    UPanelWidget* BP_GetWarReparationsContainer(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C53C
    void BP_SetTeamCampType(bool bIsHavvk); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C57C
};

// Class /Script/BombDefusal.BombDefusalScoreboardMobileHudController (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C04B10)
class UBombDefusalScoreboardMobileHudController : public UBombDefusalScoreboardHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalScoreboardMobileHudView (Size=0x578, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E0BC)
class UBombDefusalScoreboardMobileHudView : public UBombDefusalScoreboardHudView {
public:
    TArray<UDFButton*> CachedCloseButtons; // 0x0568(0x0010)

    TArray<UDFButton*> BP_GetCloseButtons(); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x1314C5FC
    void OnCloseButtonClicked(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314C63C
};

// Class /Script/BombDefusal.BombDefusalScoreboardPCHudController (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C04BC0)
class UBombDefusalScoreboardPCHudController : public UBombDefusalScoreboardHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalScoreboardPCHudView (Size=0x5C8, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E190)
class UBombDefusalScoreboardPCHudView : public UBombDefusalScoreboardHudView {
public:
    FName DisplayInputActionName_Interact; // 0x0568(0x0008)
    FName DisplayInputActionName_WarReparations; // 0x0570(0x0008)
    FName DisplayInputActionName_WarReparationsBack; // 0x0578(0x0008)
    FName WarReparationsCheckInstructionWidgetName; // 0x0580(0x0008)
    uint8_t Pad_00[0x18]; // 0x0588(0x0018)
    ULuaUIBaseView* WarReparationsCheckInstructionWidget; // 0x05A0(0x0008)
    UWidget* WarReparationsKeyIconSlot; // 0x05A8(0x0008)
    uint8_t Pad_01[0x8]; // 0x05B0(0x0008)
    UGPUINavigationGroup* FocusNavGroup; // 0x05B8(0x0008)
    uint8_t Pad_02[0x8]; // 0x05C0(0x0008)

    void BP_OnScoreboardInputTypeChanged(EGPInputType InputType); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C6BC
    void BP_OnScoreboardInteractionChanged(bool bEnabled); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C6FC
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314C73C
    void OnSpectateStatusChanged(bool bIsLiveSpectating); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314C77C
};

// Class /Script/BombDefusal.BombDefusalScoreboardRoundResultView (Size=0x308, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C72318)
class UBombDefusalScoreboardRoundResultView : public UUserWidget {
public:
    UWidgetAnimation* CachedInProgressAnim; // 0x0300(0x0008)

    UWidgetAnimation* BP_GetInProgressAnimation(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C87C
    void BP_SetCamp(EBombDefusalRoundResultCamp Camp); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C8BC
    void BP_SetIconType(EBombDefusalRoundResultIconType IconType); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C8FC
    void BP_SetNodeState(EBombDefusalRoundResultNodeState State); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314C93C
};

// Class /Script/BombDefusal.BombDefusalScoreboardSkillView (Size=0x358, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E264)
class UBombDefusalScoreboardSkillView : public UUserWidget {
public:
    uint8_t Pad_00[0x40]; // 0x0300(0x0040)
    UDFTextBlock* Text_SkillNum; // 0x0340(0x0008)
    TArray<EBombDefusalScoreboardSkillState> SkillNumTextVisibleStates; // 0x0348(0x0010)

    void BP_SetArmerType(int32_t ArmerType); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C97C
    void BP_SetChargingPercent(float Percent); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314C9BC
    void BP_SetSkillIcon(UPaperSprite* IconSprite); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x1314C9FC
    void BP_SetSkillState(EBombDefusalScoreboardSkillState State); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314CA3C
    void OnAbilitySlotDataChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314CA7C
    void OnSkillIconLoaded(const FSoftObjectPath& ImgPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x1314CABC
};

// Class /Script/BombDefusal.BombDefusalScoreboardWarReparationsView (Size=0x300, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C723CC)
class UBombDefusalScoreboardWarReparationsView : public UUserWidget {
public:

    void BP_SetIsEnemy(bool bIsEnemy); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x1314CB3C
    void BP_SetNodeState(EBombDefusalWarReparationsNodeState State, bool bIsEnemy); // Flags=0x08080800, ParamsSize=0x2, Z_Construct=0x1314CB7C
};

// Class /Script/BombDefusal.BombDefusalSettlementComponent (Size=0x7C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12901234)
class UBombDefusalSettlementComponent : public UDFMSettlementComponent {
public:
    uint8_t Pad_00[0x18]; // 0x07B0(0x0018)

    void OnPlayerGiveupGame(uint64_t Uin, uint64_t RoomId); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1314CE3C
};

// Class /Script/BombDefusal.BombDefusalSettlementHudNewHudController (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C04F30)
class UBombDefusalSettlementHudNewHudController : public USettlementHudNewHudController {
public:
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
};

// Class /Script/BombDefusal.BombDefusalSettlementHudNewHudView (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C04FE0)
class UBombDefusalSettlementHudNewHudView : public USettlementHudNewHudView {
public:
};

// Class /Script/BombDefusal.BombDefusalSiteActor (Size=0x11A0, Align=0x10, Flags=0x009000A4, StaticClass=0x127623E4)
class ABombDefusalSiteActor : public AInteractorBaseProxy {
public:
    TWeakObjectPtr<UWeaponAppearanceProxy> ClientPlantHiddenAppearance; // 0x1190(0x0008)
    uint8_t Pad_00[0x2]; // 0x1198(0x0002)
    EBombDefusalSiteType BombDefusalSiteType; // 0x119A(0x0001)
    EGPMarkerClassType MarkerClassType; // 0x119B(0x0001)
    uint8_t MarkerSubType; // 0x119C(0x0001)
    uint8_t Pad_01[0x3]; // 0x119D(0x0003)

    EBombDefusalSiteType GetBombDefusalSiteType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1314CEFC
    bool IsCharacterInPlantRangeForAI(ACharacter* InCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1314CF3C
    void OnClientStageChangedForPlantWeaponHidden(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314CF7C
    void OnServerBasePoseChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314CFBC
    void OnServerFiring(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314CFFC
    void OnServerInADS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314D03C
    void OnServerJumpStatusChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314D07C
};

// Class /Script/BombDefusal.BombDefusalSiteGroupActor (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x127624C0)
class ABombDefusalSiteGroupActor : public AActor {
public:
    EBombDefusalSiteType SiteType; // 0x0370(0x0001)
    EGPMarkerClassType MarkerClassType; // 0x0371(0x0001)
    EBombDefusalGameModeMarkerType MarkerSubType; // 0x0372(0x0001)
    uint8_t Pad_00[0x5]; // 0x0373(0x0005)
    UBoxComponent* DisplayBox; // 0x0378(0x0008)
    UBombDefusalSiteIconViewController* SiteMapIconCtrl; // 0x0380(0x0008)
    uint8_t Pad_01[0x8]; // 0x0388(0x0008)
    UBombDefusalSiteMarkerItem* CachedSiteMarkerItem; // 0x0390(0x0008)

    void OnClientGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314D0FC
};

// Class /Script/BombDefusal.BombDefusalSiteIconView (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C05090)
class UBombDefusalSiteIconView : public UMapItemHUDView {
public:
    UDFImage* SiteNameIcon; // 0x0468(0x0008)
    EBombDefusalSiteType CachedSiteType; // 0x0470(0x0001)
    uint8_t Pad_00[0x7]; // 0x0471(0x0007)
};

// Class /Script/BombDefusal.BombDefusalSiteIconViewController (Size=0x340, Align=0x10, Flags=0x009000A0, StaticClass=0x12736624)
class UBombDefusalSiteIconViewController : public UMapIconViewController {
public:
    uint8_t Pad_00[0x8]; // 0x02F0(0x0008)
    bool bCenterCached; // 0x02F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x02F9(0x0003)
    TWeakObjectPtr<AActor> OwnerActor; // 0x02FC(0x0008)
    uint8_t Pad_02[0x3C]; // 0x0304(0x003C)

    EBombDefusalSiteType GetSiteType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1314D1BC
};

// Class /Script/BombDefusal.BombDefusalSiteMarkerItem (Size=0x460, Align=0x10, Flags=0x009000A0, StaticClass=0x128C7634)
class UBombDefusalSiteMarkerItem : public UGPMarkerItemBase {
public:
};

// Class /Script/BombDefusal.BombDefusalSiteMarkerWidget (Size=0x7C0, Align=0x10, Flags=0x00B010A0, StaticClass=0x12C72534)
class UBombDefusalSiteMarkerWidget : public UGameMarkerBaseWidget {
public:

    void BP_OnBombStateChanged(EBombDefusalBombState BombState); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314D23C
    void BP_OnIdentityTypeChanged(EBombDefusalIdentityType LocalIdentityType); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314D27C
    void BP_OnSiteTypeChanged(EBombDefusalSiteType SiteType); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314D2BC
};

// Class /Script/BombDefusal.BombDefusalSoundRangeIconView (Size=0x498, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C05140)
class UBombDefusalSoundRangeIconView : public UAdjustableMapItemBase {
public:
    float FadeOutDestroyDelaySec; // 0x0490(0x0004)
    uint8_t Pad_00[0x4]; // 0x0494(0x0004)

    void BP_PlaySoundRangeFadeIn(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314D2FC
    void BP_PlaySoundRangeFadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314D33C
};

// Class /Script/BombDefusal.BombDefusalSoundRangeIconViewController (Size=0x320, Align=0x10, Flags=0x009000A0, StaticClass=0x128C76EC)
class UBombDefusalSoundRangeIconViewController : public UMapIconViewController {
public:
    uint8_t Pad_00[0x30]; // 0x02F0(0x0030)
};

// Class /Script/BombDefusal.BombDefusalSoundVisualizeSubsystem (Size=0x590, Align=0x8, Flags=0x009000A4, StaticClass=0x12CA57C4)
class ABombDefusalSoundVisualizeSubsystem : public ALevelSubsystem {
public:
    uint8_t Pad_00[0x1C8]; // 0x0370(0x01C8)
    TMap<EBombDefusalSoundRangeModifierReason, FBombDefusalSoundRangeModifierConfig> SoundRangeModifierMap; // 0x0538(0x0050)
    uint8_t Pad_01[0x8]; // 0x0588(0x0008)
};

// Class /Script/BombDefusal.BombDefusalSpawnPOIManager (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x1290130C)
class ABombDefusalSpawnPOIManager : public AActor {
public:
    TArray<APOITriggerActor*> SpawnAreaPOITriggers; // 0x0370(0x0010)

    void OnBombDefusalCharacterBeginPlay(ABombDefusalCharacter* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314D3FC
    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314D43C
};

// Class /Script/BombDefusal.BombDefusalStatisticsComponent (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x1276259C)
class UBombDefusalStatisticsComponent : public UDFMSOLStatisticsComponent {
public:
    uint8_t Pad_00[0x50]; // 0x0108(0x0050)

    void OnBombDefusalGameStatusBeginChange(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314D4BC
};

// Class /Script/BombDefusal.BombDefusalTeamInfoDetailUIHudView (Size=0x538, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E40C)
class UBombDefusalTeamInfoDetailUIHudView : public UDFTeamInfoDetailUIHudView {
public:

    void OnProcessItemWidget(int32_t Position, UWidget* ItemWidget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1314D53C
};

// Class /Script/BombDefusal.BombDefusalTeamSystem (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C725E8)
class ABombDefusalTeamSystem : public ATeamSystem {
public:
};

// Class /Script/BombDefusal.BombDefusalTopBarHeadView (Size=0x358, Align=0x8, Flags=0x00B010A0, StaticClass=0x12736700)
class UBombDefusalTopBarHeadView : public UUserWidget {
public:
    UImage* AvatarImg; // 0x0300(0x0008)
    TWeakObjectPtr<ADFMPlayerState> PlayerState; // 0x0308(0x0008)
    int64_t PlayerUin; // 0x0310(0x0008)
    int64_t HeroID; // 0x0318(0x0008)
    bool IsDead; // 0x0320(0x0001)
    bool IsSelfTeam; // 0x0321(0x0001)
    bool IsMatchOver; // 0x0322(0x0001)
    bool IsBlastRemoteRescuing; // 0x0323(0x0001)
    bool bAvatarImgLoaded; // 0x0324(0x0001)
    bool bAvatarImgLoading; // 0x0325(0x0001)
    uint8_t Pad_00[0x32]; // 0x0326(0x0032)

    void BP_NativeTick(float DeltaTime); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1314D5BC
    void BP_OnTeamWiped(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1314D5FC
    void BP_OnTeamWipedReset(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1314D63C
    void BP_SetBombHolderFlag(bool isHolder); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314D67C
    void BP_SetHealthChanged(float Value); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1314D6BC
    void BP_SetMaxHealthChanged(float CurMaxValue, float BaseMaxValue); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1314D6FC
    void BP_SetSelfTeamFlag(bool bIsSelfTeam); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314D73C
    void BP_UpdateBlastRemoteRescueState(bool bIsBeingRescued); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314D77C
    void BP_UpdatePlayerState(bool bIsDead, bool bIsMatchOver, bool bPlayAnim); // Flags=0x08020800, ParamsSize=0x3, Z_Construct=0x1314D7BC
    void NotifyDeadAnimFinished(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1314D7FC
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* InPlayerState, const int32_t CharacterLiveStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1314D83C
    void UpdatePlayer(ADFMPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1314D87C
};

// Class /Script/BombDefusal.BombDefusalTopBarHudController (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1289E4E0)
class UBombDefusalTopBarHudController : public UGPBaseHudController {
public:
    UBombDefusalTopBarHudView* OwnerHudView; // 0x0088(0x0008)

    void OnClientBombDefusalGameStatusChanged(EBombDefusalStage NewStage); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1314D8FC
};

// Class /Script/BombDefusal.BombDefusalTopBarHudView (Size=0x630, Align=0x8, Flags=0x00B010A0, StaticClass=0x127367D4)
class UBombDefusalTopBarHudView : public UGPBaseHudView {
public:
    UDFButton* TopBarButton; // 0x0410(0x0008)
    UDFTextBlock* TargetRoundText; // 0x0418(0x0008)
    UDFTextBlock* CountTimeText; // 0x0420(0x0008)
    UBombDefusalTopBarTeamView* SelfTeamView; // 0x0428(0x0008)
    UBombDefusalTopBarTeamView* EnemyTeamView; // 0x0430(0x0008)
    TMap<EBombDefusalStage, FBombDefusalStageCountdownAudio> StageCountdownAudioMap; // 0x0438(0x0050)
    TMap<EBombDefusalStage, float> CountDownDecimalDisplayThresholdMap; // 0x0488(0x0050)
    float CountDownWarningTimeThreshold; // 0x04D8(0x0004)
    float CountTimeDigitStartTime; // 0x04DC(0x0004)
    FLinearColor CountDownNormalColor; // 0x04E0(0x0010)
    FLinearColor CountDownWarningColor; // 0x04F0(0x0010)
    uint8_t Pad_00[0x8]; // 0x0500(0x0008)
    UWidgetAnimation* Anim_Time; // 0x0508(0x0008)
    uint8_t Pad_01[0x10]; // 0x0510(0x0010)
    TMap<FName, UGPAudioEventAsset*> CachedCountdownAudioAssets; // 0x0520(0x0050)
    uint8_t Pad_02[0x60]; // 0x0570(0x0060)
    ABombDefusalGameState* CachedGameState; // 0x05D0(0x0008)
    uint8_t Pad_03[0x20]; // 0x05D8(0x0020)
    TWeakObjectPtr<ABombDefusalBombSubsystem> CachedBombSubsystem; // 0x05F8(0x0008)
    float TeamInfoUpdateInterval; // 0x0600(0x0004)
    uint8_t Pad_04[0x24]; // 0x0604(0x0024)
    ABombDefusalPlayerState* LocalPlayerState; // 0x0628(0x0008)

    UDFTextBlock* BP_GetCountTimeText(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x1314D97C
    UBombDefusalTopBarTeamView* BP_GetEnemyTeamView(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x1314D9BC
    UBombDefusalTopBarTeamView* BP_GetSelfTeamView(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x1314D9FC
    UDFTextBlock* BP_GetTargetRoundText(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x1314DA3C
    UDFButton* BP_GetTopBarButton(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x1314DA7C
    void BP_OnTimeChangeOnStart(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314DABC
    void BP_PlayBombResultAnimation(EBombDefusalBombState ResultState); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x1314DAFC
    void BP_RefreshCountTimePanel(bool isBombStatus); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x1314DB3C
    void BP_SetBombEffectRate(float playbackSpeed); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x1314DB7C
    void BP_SetBombEffectTime(float InTime, bool bIsFinalStage); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x1314DBBC
    void BP_StartCountTimeDigit(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314DBFC
    void BP_StopCountTimeDigit(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x1314DC3C
    void GetCountTimeRemainDigits(int32_t& TensDigit, int32_t& OnesDigit); // Flags=0x54420401, ParamsSize=0x8, Z_Construct=0x1314DC7C
    float GetCountTimeRemainTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1314DCBC
    void NotifyBombResultAnimationFinished(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1314DCFC
    void OnClientBombPlantedTickSound(float InDeltaTime, bool bIsFinalStage); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1314DD3C
    void OnTopBarButtonClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314DD7C
    void RefreshBombHolder(int64_t InPlayerUin); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1314DDBC
    void RefreshGameStage(EBombDefusalStage NewStage); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1314DDFC
    void RefreshRoundState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314DE3C
};

// Class /Script/BombDefusal.BombDefusalTopBarTeamView (Size=0x340, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C7269C)
class UBombDefusalTopBarTeamView : public UUserWidget {
public:
    TArray<FName> BombDefusalTopBarHeadViews_Name; // 0x0300(0x0010)
    TArray<UBombDefusalTopBarHeadView*> BombDefusalTopBarHeadViews; // 0x0310(0x0010)
    int32_t TeamID; // 0x0320(0x0004)
    int32_t TeamWinRoundCount; // 0x0324(0x0004)
    bool bDeciphering; // 0x0328(0x0001)
    bool bTeamOut; // 0x0329(0x0001)
    bool bIsSelfTeam; // 0x032A(0x0001)
    uint8_t Pad_00[0x6]; // 0x032B(0x0006)
    bool bWipedOut; // 0x0331(0x0001)
    uint8_t Pad_01[0xE]; // 0x0332(0x000E)

    void BP_OnTeamWipedOut(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1314DE7C
    void BP_OnTeamWipedReset(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1314DEBC
    void BP_SetTeamViewCampType(bool IsHavvk); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x1314DEFC
    void BP_SetTeamViewSideType(bool IsRight); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x1314DF3C
    void BP_SetTeamWinRoundCount(int32_t RoundCount); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1314DF7C
};

// Class /Script/BombDefusal.BombDefusalTutorialBlockWall (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x129013E4)
class ABombDefusalTutorialBlockWall : public ABombDefusalBlockWall {
public:
    TArray<EBombDefusalTutorialStage> ActiveStages; // 0x0398(0x0010)

    void OnBlockWallsDisabledChanged(bool bDisabled); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314DFBC
    void OnTutorialStageChanged(EBombDefusalTutorialStage OldStage, EBombDefusalTutorialStage NewStage); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x1314DFFC
};

// Class /Script/BombDefusal.BombDefusalTutorialComponent (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x129014BC)
class UBombDefusalTutorialComponent : public UActorComponent {
public:
    EBombDefusalTutorialStep TutorialStep; // 0x00F8(0x0001)
    bool bBlockWallsDisabled; // 0x00F9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00FA(0x0006)
    UBombDefusalTutorialStagePolicy* StagePolicy; // 0x0100(0x0008)
    UBombDefusalTutorialFeatureGate* FeatureGate; // 0x0108(0x0008)
    uint8_t Pad_01[0x60]; // 0x0110(0x0060)

    void OnRep_BlockWallsDisabled(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314E03C
    void OnRep_TutorialStep(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314E07C
    void OnStageChangedBroadcast(EBombDefusalTutorialStage OldStage, EBombDefusalTutorialStage NewStage); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x1314E0BC
};

// Class /Script/BombDefusal.BombDefusalTutorialFeatureGate (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9CDF0)
class UBombDefusalTutorialFeatureGate : public UObject {
public:
    uint8_t Pad_00[0x60]; // 0x0028(0x0060)
};

// Class /Script/BombDefusal.BombDefusalTutorialGameRuleComponent (Size=0x370, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C72750)
class UBombDefusalTutorialGameRuleComponent : public UBombDefusalGameRuleComponent {
public:
    int32_t AliveEnemyCount; // 0x0360(0x0004)
    bool bForceTutorialMatchForPIE; // 0x0364(0x0001)
    uint8_t Pad_00[0x3]; // 0x0365(0x0003)
    UBombDefusalTutorialComponent* TutorialComponent; // 0x0368(0x0008)
};

// Class /Script/BombDefusal.BombDefusalTutorialStagePolicy (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12821CEC)
class UBombDefusalTutorialStagePolicy : public UObject {
public:
    UBombDefusalTutorialFeatureGate* FeatureGate; // 0x0028(0x0008)
};

// Class /Script/BombDefusal.BombDefusalVOTriggerDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C728B8)
class UBombDefusalVOTriggerDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BombDefusal.BombDefusalVoteComponent (Size=0x280, Align=0x8, Flags=0x00B000A4, StaticClass=0x12762678)
class UBombDefusalVoteComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x30]; // 0x00F8(0x0030)
    float RemakeVoteDuration; // 0x0128(0x0004)
    float SurrenderVoteDuration; // 0x012C(0x0004)
    int32_t SurrenderCooldownRounds; // 0x0130(0x0004)
    int32_t SurrenderUnlockRound; // 0x0134(0x0004)
    int32_t RemakeAgreeMinus; // 0x0138(0x0004)
    int32_t SurrenderAgreeMinusRanked; // 0x013C(0x0004)
    int32_t SurrenderAgreeMinusNormal; // 0x0140(0x0004)
    int32_t VoteAgreeFloor; // 0x0144(0x0004)
    bool bUseNormalSurrenderThreshold; // 0x0148(0x0001)
    uint8_t Pad_01[0x7]; // 0x0149(0x0007)
    FText SurrenderQueuedTipText; // 0x0150(0x0018)
    TArray<FBombDefusalTeamVoteData> RemakeVoteData; // 0x0168(0x0010)
    TArray<FBombDefusalTeamVoteData> SurrenderVoteData; // 0x0178(0x0010)
    uint8_t Pad_02[0xF3]; // 0x0188(0x00F3)
    bool bSurrenderResolved; // 0x027B(0x0001)
    uint8_t Pad_03[0x4]; // 0x027C(0x0004)

    TArray<FBombDefusalTeamVoteData> GetRemakeVoteData(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314E2BC
    TArray<FBombDefusalTeamVoteData> GetSurrenderVoteData(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1314E2FC
    void OnRep_RemakeVoteData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314E33C
    void OnRep_SurrenderVoteData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314E37C
};

// Class /Script/BombDefusal.BombDefusalVoteHudController (Size=0x100, Align=0x8, Flags=0x009000A0, StaticClass=0x136ACFEC)
class UBombDefusalVoteHudController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0x4]; // 0x0088(0x0004)
    float ResolvedResultDisplayDuration; // 0x008C(0x0004)
    UBombDefusalVoteHudView* OwnerHudView; // 0x0090(0x0008)
    ABombDefusalPlayerState* LocalPlayerState; // 0x0098(0x0008)
    uint8_t Pad_01[0x60]; // 0x00A0(0x0060)

    void OnShowVote(EBombDefusalVoteChannel Channel, int32_t TeamId, bool bShow); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x1314E3BC
    void OnVoteDataChanged(EBombDefusalVoteChannel Channel, int32_t TeamId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1314E3FC
    void OnVoteStateChanged(EBombDefusalVoteChannel Channel, int32_t TeamId, EBombDefusalSurrenderVoteState State); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x1314E43C
};

// Class /Script/BombDefusal.BombDefusalVoteHudView (Size=0x458, Align=0x8, Flags=0x00B010A0, StaticClass=0x136AD098)
class UBombDefusalVoteHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x30]; // 0x0410(0x0030)
    UTextBlock* Text_VoterTurnout; // 0x0440(0x0008)
    UProgressBar* ProgressBar_Voting; // 0x0448(0x0008)
    uint8_t Pad_01[0x8]; // 0x0450(0x0008)

    void BP_SetTextResultType(int32_t TextResultType); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314E47C
    void BP_SetType(int32_t Type); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x1314E4BC
};

// Class /Script/BombDefusal.BombDefusalVoteMobileHudController (Size=0x100, Align=0x8, Flags=0x009000A0, StaticClass=0x12C05274)
class UBombDefusalVoteMobileHudController : public UBombDefusalVoteHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalVoteMobileHudView (Size=0x458, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E5B4)
class UBombDefusalVoteMobileHudView : public UBombDefusalVoteHudView {
public:

    void OnCancelClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314E53C
    void OnCloseClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314E57C
    void OnConfirmClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314E5BC
};

// Class /Script/BombDefusal.BombDefusalVotePCHudController (Size=0x100, Align=0x8, Flags=0x009000A0, StaticClass=0x12C05324)
class UBombDefusalVotePCHudController : public UBombDefusalVoteHudController {
public:
};

// Class /Script/BombDefusal.BombDefusalVotePCHudView (Size=0x470, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E688)
class UBombDefusalVotePCHudView : public UBombDefusalVoteHudView {
public:
    uint8_t Pad_00[0x4]; // 0x0458(0x0004)
    FName DisplayInputActionName_No; // 0x045C(0x0008)
    uint8_t Pad_01[0xC]; // 0x0464(0x000C)

    void ConfirmVote(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1314E63C
    void RejectVote(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1314E67C
};

// Class /Script/BombDefusal.BombDefusalWatchFightHDNew (Size=0x3D8, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E75C)
class UBombDefusalWatchFightHDNew : public USettlementWatchFightHDNew {
public:
    uint8_t Pad_00[0x8]; // 0x03D0(0x0008)

    void BP_SetBombDefusalNoSpectateTeammate(bool bHide); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314E83C
    void OnBombDefusalCombatDataHintChanged(bool bShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1314E87C
};

// Class /Script/BombDefusal.BombDefusalWatchFightNew (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C7296C)
class UBombDefusalWatchFightNew : public USettlementWatchFightNew {
public:

    void BP_SetBombDefusalNoSpectateTeammate(bool bHide); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1314E8FC
};

// Class /Script/BombDefusal.BombDefusalWeaponPickupOutlineConfigAsset (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C71C10)
class UBombDefusalWeaponPickupOutlineConfigAsset : public UDataAsset {
public:
    TArray<FBombDefusalWeaponPickupOutlineConfig> WeaponPickupOutlineConfigs; // 0x0030(0x0010)
};

// Class /Script/BombDefusal.BomdDefusalRedScreenHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1289E830)
class UBomdDefusalRedScreenHudController : public UGPBaseHudController {
public:

    void OnShowAntiCheatRedScreen(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314E97C
};

// Class /Script/BombDefusal.BomdDefusalRedScreenHudView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289E904)
class UBomdDefusalRedScreenHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x8]; // 0x0410(0x0008)
    UDFTextBlock* CountdownText; // 0x0418(0x0008)
    UUserWidget* CommonJumpOver; // 0x0420(0x0008)
    UDFButton* JumpOverButton; // 0x0428(0x0008)
    FName DisplayInputActionName_Skip; // 0x0430(0x0008)
    uint8_t Pad_01[0x10]; // 0x0438(0x0010)

    void BP_SetCountdownSeconds(int32_t RemainingSeconds); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x1314E9BC
    void OnExitButtonClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314E9FC
    void OnJumpOverClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314EA3C
};

// Class /Script/BombDefusal.DFMBlastBattleCharacterAppearanceProxyComponent (Size=0x820, Align=0x8, Flags=0x00B000A4, StaticClass=0x12901594)
class UDFMBlastBattleCharacterAppearanceProxyComponent : public UDFMBattleCharacterAppearanceProxyComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0818(0x0004)
    bool bRebuildMeshComponents; // 0x081C(0x0001)
    uint8_t Pad_01[0x3]; // 0x081D(0x0003)

    void HandlePlayerStateReady(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1314EA7C
    void OnBombDefusalIdentityTypeChanged(ABombDefusalPlayerState* InPlayerState); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1314EABC
};

// Class /Script/BombDefusal.ImGuiBombDefusalPanel (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C72A20)
class AImGuiBombDefusalPanel : public AImGuiPanel {
public:
};

// Class /Script/BombDefusal.InventoryPickup_BombDefusalDeadBody (Size=0x2D80, Align=0x10, Flags=0x008000A4, StaticClass=0x1290166C)
class AInventoryPickup_BombDefusalDeadBody : public AInventoryPickup_DeadBody {
public:
    TArray<FInventoryItemInfo> BombDefusalStoredEquipments; // 0x2D10(0x0010)
    EBombDefusalScoreChangeEvent DogTagEvent; // 0x2D20(0x0001)
    uint8_t Pad_00[0x7]; // 0x2D21(0x0007)
    TMap<EBombDefusalScoreChangeEvent, FName> DogTagItemConfig; // 0x2D28(0x0050)
    uint8_t Pad_01[0x8]; // 0x2D78(0x0008)

    void AddStoredEquipment(const FInventoryItemInfo& InItemInfo); // Flags=0x00420401, ParamsSize=0x900, Z_Construct=0x1314EB3C
    void ClearStoredEquipments(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1314EB7C
    int32_t GetStoredEquipmentNum(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x1314EBBC
    void OnBombDefusalStoredEquipmentsChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294B2A0
    void OnRep_BombDefusalStoredEquipments(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314EBFC
    void OnRep_DogTagEvent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1314EC3C
    void RemoveStoredEquipment(uint64_t InItemGID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1314EC7C
};

// Class /Script/BombDefusal.InventoryPickup_BombDefusalWeaponModule (Size=0x21E0, Align=0x10, Flags=0x008000A4, StaticClass=0x12901744)
class AInventoryPickup_BombDefusalWeaponModule : public AInventoryPickup_WeaponModule {
public:
    UBoxComponent* ProjectileCollisionBox; // 0x2180(0x0008)
    UActorReplicatedProjectileMovementComponent* ProjectileMovement; // 0x2188(0x0008)
    UActorProjectileLaunchComponent* LaunchComp; // 0x2190(0x0008)
    USphereComponent* AutoPickupSphere; // 0x2198(0x0008)
    uint8_t Pad_00[0xC]; // 0x21A0(0x000C)
    FVector WeaponVisualExtraOffset; // 0x21AC(0x000C)
    float ThrowSpawnForwardOffset; // 0x21B8(0x0004)
    float ThrowSpawnHeightOffset; // 0x21BC(0x0004)
    float ThrowSpawnDeathDropForwardOffset; // 0x21C0(0x0004)
    float ThrowSpawnDeathDropHeightOffset; // 0x21C4(0x0004)
    uint8_t Pad_01[0x18]; // 0x21C8(0x0018)

    void OnAutoPickupOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x1314ECBC
    void OnAutoPickupOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x1314ECFC
    void OnClientProjectileBounce(const FHitResult& HitResult, const FVector& ImpactVelocity); // Flags=0x00C80401, ParamsSize=0x94, Z_Construct=0x1314ED3C
    void OnClientProjectileStop(const FHitResult& HitResult); // Flags=0x00480401, ParamsSize=0x88, Z_Construct=0x1314ED7C
    void OnProjectileBounced(const FHitResult& HitResult, const FVector& ImpactVelocity); // Flags=0x00C80401, ParamsSize=0x94, Z_Construct=0x1314EDBC
    void OnProjectileLanded(const FHitResult& HitResult); // Flags=0x00480401, ParamsSize=0x88, Z_Construct=0x1314EDFC
};

} // namespace SDK
