#pragma once
// Package: /Script/SOL
#include "BasicTypes.hpp"
#include "SOL_structs.hpp"

namespace SDK {

class AAIController;
class AActor;
class AArtLevelVideoPlayerActor;
class ABombShellArea;
class ACharacter;
class AController;
class ADFMAICharacter;
class ADFMAIController;
class ADFMAIControllerDerived;
class ADFMCharacter;
class ADFMGameState;
class ADFMHelicopter;
class ADFMPlayerCharacter;
class ADFMPlayerState;
class ADFMTrain;
class ADFMWeapon;
class ADramaArea;
class AFXProxyActor;
class AGPCharacter;
class AGPCharacterBase;
class AGPDeformableSmokeEmitActor;
class AGPPlayerController;
class AGPPlayerState;
class AGPQuest;
class AGPQuestActionContext;
class AGPQuestMissionMgrBase;
class AGPSequenceActor;
class AGPSequenceBaseActor;
class AGPVehicleBase;
class AGameMode_RuleBase;
class AGameState_PVPVE;
class AInteractAcquireItemBase;
class AInteractorBase;
class AInteractorBaseProxy;
class AInteractor_CodedLock;
class AInteractor_DoorBase;
class AInteractor_DoorBaseProxy;
class AInteractor_ExitPayment;
class AInteractor_HackPC;
class AInteractor_PureContractNPC;
class AInteractor_TheseusGirl;
class AInventoryPickup;
class AInventoryPickup_Container;
class AInventoryPickup_DeadBody;
class ALevelSequenceActor;
class ALevelSubsystem;
class APawn;
class APlayerController;
class APlayerExitBase;
class APlayerStart;
class APlayerState;
class ASOLCharacterBase;
class ASOLEvacuationEvent;
class ASOLFishingZoneActorBase;
class ATeamStart;
class ATextRenderActor;
class ATriggerBase;
class ATriggerBox;
class AWeaponBase;
class AWeaponBulletRPGSimulate;
class AWeaponDeferredDecal;
class UAIDebugPanelV2HudView;
class UAINPCWorldSubsystemBase;
class UActorComponent;
class UAnimInstance;
class UAnimMontage;
class UAnimNotify;
class UAnimNotifyState;
class UAnimNotifyState_DFMAudioEvent;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UArrowComponent;
class UAsyncSkeletalMeshComponent;
class UBTService;
class UBTTaskNode;
class UBTTask_BlueprintBase;
class UBTTask_RunBehaviorDynamic;
class UBaseUIView;
class UBehaviorTree;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UCameraModifier;
class UCameraShake;
class UCapsuleComponent;
class UCurveFloat;
class UCurveLinearColor;
class UDFImage;
class UDFInteractableCompProxy;
class UDFInteractableCompProxy_Vehicle;
class UDFInteractableComponentBase;
class UDFMAudioListenerComponent;
class UDFMCharacterBuffEntityBase;
class UDFMContractManagerComponent;
class UDFMDesStaticMeshComponent;
class UDFMElevatorCabinComponent;
class UDFMElevatorMovementComponent;
class UDFMElevatorVolumeComponent;
class UDFMExitIconHUDController;
class UDFMFSMAction;
class UDFMInteractiveWaterComponent;
class UDFMItemSearchSubSystem;
class UDFMItemSourceSubSystem;
class UDFMLootingSubSystem;
class UDFMPlayerMovementComponent;
class UDFMSettlementComponent;
class UDFMWeaponDataComponentAmmo_Fishing;
class UDamageType;
class UDataAsset;
class UDataTable;
class UDataTableSystemManagerBase;
class UEnvQuery;
class UEnvQueryContext;
class UEnvQueryTest;
class UFXResourceContainerComponent;
class UFishingRodDataComponentAppearance;
class UFont;
class UGPAudioEventAsset;
class UGPEffectCueHandler;
class UGPFishingComponentBase;
class UGPMarkerItemBase;
class UGPModularWeaponDesc;
class UGPParkourHudViewController;
class UGPParkourRankViewController;
class UGPPathFollowComponent;
class UGPQuestActionAsyncReturnActionBase;
class UGPSkeletalMeshComponent;
class UGPStaticMeshComponent;
class UGeneralSignificanceComponent;
class UHighValueRoomZoneViewController;
class UInstancedStaticMeshComponent;
class UInteractorAnimSwitcherComponent;
class UInteractorAsyncSkeletalMeshComponent;
class UInteractorBaseExecutor;
class UInteractorComponent;
class UInteractorManningComponent;
class UInteractorOptConsumeItemExecuteComponent;
class UInteractorOptDurativeExecuteComponent;
class UInteractorOptInstantExecuteComponent;
class UInteractorOptOpenHUDDurativeExecuteComponent;
class UInteractorOptSwitcherExecuteComponent;
class UInterface;
class UInventoryDataCenter;
class UInventoryItemBase;
class UInventoryManager;
class ULevelSequencePlayer;
class ULineBatchComponent;
class UMapIconViewController;
class UMapInfoSystem;
class UMapLineViewController;
class UMaterial;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMeshComponent;
class UMotionActionComponent;
class UMotionAction_Teleport;
class UNavigationQueryFilter;
class UNavigationSubsystem;
class UObject;
class UPathMotionAction;
class UPlayerExitComponent;
class UPlayerSettlementComponent;
class UPrimaryDataAsset;
class UPrimitiveComponent;
class USOLGameRuleComponent;
class USOLInteractSystemBase;
class USceneComponent;
class USelectableMapIconController;
class UShapeComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USphereComponent;
class USplineAreaComponent;
class USplineComponent;
class USplineMeshComponent;
class UStartSpotAllocator;
class UStaticMesh;
class UStaticMeshComponent;
class UStingerMissileProjectileMovementComponent;
class UTextBlock;
class UTextRenderComponent;
class UTextureRenderTarget2D;
class UUserWidget;
class UWeaponDataComponentFishing;
class UWeaponDecalComponent;
class UWeaponFireModeRPGSimulate;
class UWeaponFireSocket;
class UWorldSubsystem;
struct FAIAttachMeshSlotBinding;
struct FAIBodyPartHealthConfig;
struct FAIDataProviderBoolValue;
struct FAINPCQuestTransferTipsRow;
struct FAINPCZoomAimConfig;
struct FAZEmergencyStopSyncInfo;
struct FAZReactorPowerSubtitleThreshold;
struct FAbilityBuffData;
struct FAiCharacterBuffAreaInfo;
struct FArmorInfo;
struct FAudioListenerItemInfo;
struct FBirdAnimChain;
struct FBirdAnimParam;
struct FBirdFlushConfig;
struct FBirdObstacleSectors;
struct FBlackboardKeySelector;
struct FBoss08AimParams;
struct FBoss08DodgeAimerInfo;
struct FBoxSphereBounds;
struct FBuffRandomPair;
struct FCDCounter;
struct FCapacitorRoomExpectationTableRow;
struct FCapacitorRoomGraphTableRow;
struct FCapacitorRoomRankTableRow;
struct FCapacitorTraceData;
struct FCarryableItemLootAudioConfig;
struct FCentralComputerClientExecuteInfo;
struct FChristmasConcertScreenMesh;
struct FChristmasConcertSequenceSlot;
struct FChristmasConcertTrackAudio;
struct FChristmasConcertTrackState;
struct FColor;
struct FCorrectionSegmentConfig;
struct FDFMAICommandGestureBinding;
struct FDFMAIWaterGunFireData;
struct FDFMAIWaterGunFireModeConfig;
struct FDFMAIWaterTankDamagedFxInfo;
struct FDFMAIZoomAimConfig;
struct FDFMAIZoomAimPlayerState;
struct FDFMCarryableAnimConfig;
struct FDFMMeleeAttackAnimRule;
struct FDamageResultInfo;
struct FDamageSourceInfo;
struct FDeadBodyBoxInfo;
struct FDeconRoomSprayFXEntry;
struct FDialogueOption;
struct FDirectionalAnimEntry;
struct FEMPBuffConfig;
struct FEMPFocusChaosConfig;
struct FEvacAreaConditionReplacementEntry;
struct FEvacAreaContext;
struct FEvacAreaInteractEntry;
struct FEvacAreaInteractEntryRuntimeState;
struct FEvacAreaInteractRepState;
struct FEvacAreaInteractTarget;
struct FEvacAreaRepData;
struct FEvacBannerPayload;
struct FEvacCharacterEntry;
struct FEvacCutSceneActorTagConfig;
struct FEvacCutSceneParams;
struct FEvacMediaVideoParams;
struct FEvacPhasePresentation;
struct FEvacPlayerConditionReplacementEntry;
struct FEvacPlayerStateTransitionRecordSet;
struct FEvacRuntimeOverrideEntry;
struct FEvacTriggerAnimConfig;
struct FEventQualitySequencePathData;
struct FFXQualityPreloadAssetList;
struct FFalloutAudioConfig;
struct FFalloutCurveConfig;
struct FFalloutFixedBuffArray;
struct FFalloutLevelConfig;
struct FFalloutMaterialParam;
struct FFalloutRandomBuffConfig;
struct FFaultByBuffConfig;
struct FFishingAudioCueEntry;
struct FFloatRange;
struct FFootballSignNames;
struct FFootballSignUins;
struct FGPAudioFuturePlayingID;
struct FGPRepInstancedStruct;
struct FGPRepInstancedStructArray;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGlobalForcedExitInfo;
struct FGroupFormationSlot;
struct FGroupMemberEntry;
struct FGroupPointResult;
struct FGrowthLevelCoughConfig;
struct FHackPCDoorOperateStateData;
struct FHarmonicaAutoMusicInfo;
struct FHarmonicaAutoMusicPlayingInfo;
struct FHarmonicaAutoMusicPlayingInfo_3P_Rep;
struct FHarmonicaAutoMusicSyllableIndex;
struct FHarmonicaChallengeInputInfo;
struct FHarmonicaInputNoteNumInfo;
struct FHarmonicaMusicData;
struct FHarmonicaNoteNum;
struct FHarmonicaSongData;
struct FHighValueBoxInfo;
struct FHighValueInspectionBroadPara;
struct FHighValueRoomExpectationTableRow;
struct FHipsOffsetCPP;
struct FHitResult;
struct FHorizontalPathConfig;
struct FHuntMarkerInfo;
struct FInstallConfig;
struct FInstallableBombTextConfig;
struct FInt32Range;
struct FIntPoint;
struct FInteractorBallRepState;
struct FInteractorOptConsumeItemInfo;
struct FInteractorTradeResultRep;
struct FInventoryItemInfo;
struct FKillInfo;
struct FKnifeSwitchAnimConfig;
struct FLinearColor;
struct FLookAtData;
struct FMoveableSceneActorAnimRepState;
struct FMoveableSceneAttachRequest;
struct FMoveableSceneSMCConfig;
struct FNPCEquipRackDisplaySlot;
struct FNPCFacialAnimConfigRow;
struct FNixieDigitConfig;
struct FNixieDigitSlot;
struct FNixieTimerDigitData;
struct FNpcQuestRocketLaunchCheckParams;
struct FNpcQuestSubmitEntry;
struct FOpenDoorMultiSwitchGroupData;
struct FOrientationGroup;
struct FOscilloscopeAnimConfig;
struct FOscilloscopeCultureMatConfig;
struct FOscilloscopeEffectPlatformConfig;
struct FOscilloscopeScreenPlatformConfig;
struct FParkourProgress;
struct FParkourRankDataItem;
struct FQuestItemPlayerData;
struct FRadiationDiffusionInfo;
struct FRandomCapacitorTableRow;
struct FRandomHighValueRoomTableRow;
struct FRepairItemPlayerData;
struct FRepairLeakFXHandle;
struct FReplaceCompOutputPoolStructInfo;
struct FReplaceCompPickupInfo;
struct FReplaceCompPlayerInfo;
struct FReplaceCompSceneGroupStructInfo;
struct FReplaceCompSpecialItemIds;
struct FRescueCascadeParamInfo;
struct FRoomInteractorArray;
struct FRoomInteractorData;
struct FRotator;
struct FRumbleDynamicConfig;
struct FSOLEvacuationVehicleTeamInfo;
struct FSOLFishRankBundle;
struct FSOLFishRankDataItem;
struct FSOLFishingBiteContext;
struct FSOLFishingDebugSyncData;
struct FSOLFishingMatchStats;
struct FSOLFishingSessionInfo;
struct FSOLFishingSyncData;
struct FSOLFishingTackleParams;
struct FSOLHuntVoteRequestState;
struct FSOLInteractTriggerSolEventConfig;
struct FSOLPeakRanksKillTier;
struct FSOLPeakRanksMaterialTier;
struct FSOLPeakRanksTeamMappingEntry;
struct FSOLPeakRanksTeamMemberEquipInfo;
struct FSOLPeakRanksWeaponModularInfo;
struct FSOLPuzzleContentRuntimeInfo;
struct FSOLSkyRocketLaunchSyncInfo;
struct FSOLSubmitItemPlayerData;
struct FSiegeBombData;
struct FSiegeBombGameData;
struct FSiegeCampPool;
struct FSiegeEvacuationVehicleTeamUIConfig;
struct FSiegeQuestPickupItemIdList;
struct FSiegeQuestPickupItemRow;
struct FSiegeStartSpotInfo;
struct FSiegeVehicleConfig;
struct FSiegeVehicleTeamData;
struct FSiegeVehicleTeamTextConfig;
struct FSiegeVehicleTeamVoConfig;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FSolPressurePlateSinkSyncInfo;
struct FSolRotateStartSyncInfo;
struct FStarChaserAirBombCutSceneConfig;
struct FStarChaserAirBombCutSceneResourceConfig;
struct FStarChaserBannerEventData;
struct FStarChaserSequenceConfig;
struct FStarChaserTextConfig;
struct FStarChaserVOConfig;
struct FSubmitItemCondition;
struct FSubmitItemInfo;
struct FSubmitItemResult;
struct FTakeHitInfo;
struct FTimerHandle;
struct FTransform;
struct FVGVConfig;
struct FVector;
struct FVector2D;
struct FVoiceOverSubtitleStep;
struct FZoomAimPlayerState;
enum class EAICharacterTag : uint8_t;
enum class EAINPCOpType : uint8_t;
enum class EAINPCTwitchActingPlayMode : uint8_t;
enum class EAINPCTwitchActingQueryResult : uint8_t;
enum class EAINPCTwitchActingType : uint8_t;
enum class EAINotifyMarkerType : uint8_t;
enum class EAINpcQuestState : uint8_t;
enum class EAINpcState : uint8_t;
enum class EAiBuffAreaOverlapPartial : uint8_t;
enum class EAiBuffAreaType : uint8_t;
enum class EAlarmPanelBizState : uint8_t;
enum class EAltarVOScene : uint8_t;
enum class EAnimSwitcher_State : uint8_t;
enum class EAnimationPlayType : uint8_t;
enum class EAttachMeshSocketOption : uint8_t;
enum class EAttachmentRule : uint8_t;
enum class EAudioListenerGrenadeExplosionType : uint8_t;
enum class EAudioListenerType : uint8_t;
enum class EBaseState : uint8_t;
enum class EBlackOpsBrotherRole : uint8_t;
enum class EBlackOpsChoice : uint8_t;
enum class EBlackOpsSoloStage : uint8_t;
enum class ECameraAnimPlaySpace : uint8_t;
enum class ECampType : uint8_t;
enum class ECharacterAvatarPart : uint8_t;
enum class ECharacterFSMEventDefine : uint8_t;
enum class ECharacterLiveStatus : uint8_t;
enum class EChristmasConcertPhase : uint8_t;
enum class EDFMAIAutoMachineGunState : uint8_t;
enum class EDFMAICommandBTSlot : uint8_t;
enum class EDFMAIRCVPurifierCommandType : uint8_t;
enum class EDFMAIRCVPurifierFXType : uint8_t;
enum class EDFMAIWaterGunFireMode : uint8_t;
enum class EDFMElevatorState : uint8_t;
enum class EDFMMapIconType : uint8_t;
enum class EDFMMeleeAttackType : uint8_t;
enum class EDFMSpaceCenterRebornElevatorSubState : uint8_t;
enum class EDeconPanelState : uint8_t;
enum class EDetachmentRule : uint8_t;
enum class EDialoguePrerequisiteState : uint8_t;
enum class EDialogueState : uint8_t;
enum class EDiffusionTipsPhase : uint8_t;
enum class EDodgeEndpointVisibility : uint8_t;
enum class EDodgeMode : uint8_t;
enum class EDoubleGateState : uint8_t;
enum class EEvacAreaCostType : uint8_t;
enum class EEvacAreaInteractFailReason : uint8_t;
enum class EEvacConditionEquipmentState : uint8_t;
enum class EEvacConditionEquipmentType : uint8_t;
enum class EEvacDelayTimeType : uint8_t;
enum class EEvacExecuteNotifyTiming : uint8_t;
enum class EEvacInteractTargetPolicy : uint8_t;
enum class EEvacTriggerAnimState : uint8_t;
enum class EEvacTriggerScreenState : uint8_t;
enum class EExitCutSceneType : uint8_t;
enum class EExitTriggerScreenType : uint8_t;
enum class EFPPCameraRotationCalcType : uint8_t;
enum class EFSMCharacterState : uint8_t;
enum class EFalloutLevel : uint8_t;
enum class EFishingAudioCue : uint8_t;
enum class EFlagRaiserRepState : uint8_t;
enum class EFootballState : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGPEventCallbackType : uint8_t;
enum class EGPFSMTransitionEvent : uint8_t;
enum class EGPQuestEndReason : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EGodsonFireStrategy : uint8_t;
enum class EGroupPointFallbackPolicy : uint8_t;
enum class EGroupSlotReflowMode : uint8_t;
enum class EHUDProgressState : uint8_t;
enum class EHawkEscortClientPhase : uint8_t;
enum class EHeroTriggerAbilityType : uint8_t;
enum class EHuntCampType : uint8_t;
enum class EHuntPlayerRole : uint8_t;
enum class EInputActionType : uint8_t;
enum class EInteractorBallState : uint8_t;
enum class EInteractorType : uint8_t;
enum class EKnockbackFromType : uint8_t;
enum class ELastWarningReason : uint8_t;
enum class EMarkingLocationType : uint8_t;
enum class EMatchOverReason : uint8_t;
enum class EMoundState : uint8_t;
enum class EMoveableSceneActorState : uint8_t;
enum class ENixieAggregateMode : uint8_t;
enum class ENixieAudioCue : uint8_t;
enum class ENixieLockSourceType : uint8_t;
enum class ENixieTimerState : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EPlayerPVSGoalVisibleReason : uint8_t;
enum class EQuestType : uint8_t;
enum class ERescueSearchTargetType : uint8_t;
enum class ESOLEnvTestPathTest : uint8_t;
enum class ESOLEventState : uint8_t;
enum class ESOLFishingAbortReason : uint8_t;
enum class ESOLFishingTipType : uint8_t;
enum class ESOLPathFindingMode : uint8_t;
enum class ESOLPeakRanksUIStyle : uint8_t;
enum class ESOLPuzzleLowPriorityTeamRule : uint8_t;
enum class ESOLTriggerTargetType : uint8_t;
enum class ESOLUIColorType : uint8_t;
enum class ESOLUIIconType : uint8_t;
enum class ESiegeAttachMode : uint8_t;
enum class ESpaceCenterRebornSwitchRole : uint8_t;
enum class EStarChaserAirBombCutsceneState : uint8_t;
enum class ESubmitMode : uint8_t;
enum class ESubtitleSequenceType : uint8_t;
enum class EValkyrieFinallyInteractorState : uint8_t;
enum class EValkyrieMissionMode : uint8_t;
enum class EValkyrieMissionStage : uint8_t;
enum class EValkyriePowerInteractorState : uint8_t;
enum class EValkyriePowerSymbol : uint8_t;
enum class EVoiceTriggerScope : uint8_t;
enum class EWeaponItemType : uint8_t;

// Class /Script/SOL.AIAttachMeshManagerComponent (Size=0x1E0, Align=0x8, Flags=0x00A000A4, StaticClass=0x12908C8C)
class UAIAttachMeshManagerComponent : public UActorComponent {
public:
    TArray<FAIAttachMeshSlotBinding> SlotBindings; // 0x00F8(0x0010)
    uint32_t ReplicatedVisibleMask; // 0x0108(0x0004)
    int32_t ServerRepSeqID; // 0x010C(0x0004)
    TArray<uint8_t> ReplicatedSocketIndices; // 0x0110(0x0010)
    int32_t AttachSocketRepSeqID; // 0x0120(0x0004)
    uint8_t Pad_00[0x4]; // 0x0124(0x0004)
    TArray<UMeshComponent*> RuntimeMeshComponents; // 0x0128(0x0010)
    uint8_t Pad_01[0xA8]; // 0x0138(0x00A8)

    UMeshComponent* GetAttachMeshComponent(FName SlotName); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131C22BC
    EAttachMeshSocketOption GetAttachMeshSocketIndex(FName SlotName); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x131C22FC
    FTransform GetAttachMeshSocketRelativeTransform(FName SlotName, EAttachMeshSocketOption SocketOption); // Flags=0x54820401, ParamsSize=0x40, Z_Construct=0x131C233C
    int32_t GetAttachSocketRepSeqID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C237C
    int32_t GetLocalAttachSocketStateId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C23BC
    int32_t GetLocalStateId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C23FC
    int32_t GetServerRepSeqID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C243C
    bool IsAttachMeshVisible(FName SlotName); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x131C247C
    void OnRep_AttachSocketRepSeqID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C24BC
    void OnRep_ServerRepSeqID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C24FC
    bool SetAttachMeshSocketIndex(FName SlotName, EAttachMeshSocketOption SocketOption); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131C253C
    bool SetAttachMeshSocketRelativeTransform(FName SlotName, EAttachMeshSocketOption SocketOption, const FTransform& RelativeTransform); // Flags=0x04C20401, ParamsSize=0x50, Z_Construct=0x131C257C
    bool SetAttachMeshVisible(FName SlotName, bool bVisible); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131C25BC
};

// Class /Script/SOL.AINPCBlueprintHelper (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x128AE9BC)
class UAINPCBlueprintHelper : public UBlueprintFunctionLibrary {
public:

    bool ApplyItemMeshToStaticMeshComp(UMeshComponent* MeshComp, FName ItemID, bool bUseUIMeshFirst); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131C65BC
    bool ApplyItemMeshToStaticMeshCompAsync(UMeshComponent* MeshComp, FName ItemID, bool bUseUIMeshFirst); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131C65FC
    bool AreFlagMaskBitsCleared(int32_t CurrentMask, int32_t BitsMask); // Flags=0x14022401, ParamsSize=0xC, Z_Construct=0x131C663C
    int32_t EquipPresetIfEmpty(ADFMCharacter* Character, const TMap<int32_t, FName>& SlotToItemID); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x131C667C
    bool EquipToSlotIfEmpty(ADFMCharacter* Character, FName ItemID, int32_t AttachPos, int32_t Num, bool IgnoreEmpty); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131C66BC
    void GetCurrentWeatherID(UObject* Context, int32_t& WeatherID); // Flags=0x14422401, ParamsSize=0x10, Z_Construct=0x131C66FC
    FSoftObjectPath GetItemMeshPathByID(FName ItemID, bool bUseUIMeshFirst); // Flags=0x14822401, ParamsSize=0x28, Z_Construct=0x131C673C
    UAnimSequence* GetMontageFirstAnimSequence(UAnimMontage* Montage); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131C677C
    bool GetMotionStateTagsByName(AActor* Target, FName StateName, FGameplayTagContainer& OutTags); // Flags=0x14422401, ParamsSize=0x38, Z_Construct=0x131C67BC
    bool IsAttachSlotEmpty(ADFMCharacter* Character, int32_t AttachPos); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131C67FC
    int32_t MakeFlagMaskClearBits(int32_t CurrentMask, int32_t BitsMask); // Flags=0x14022401, ParamsSize=0xC, Z_Construct=0x131C683C
    int32_t MakeFlagMaskWithBits(int32_t CurrentMask, int32_t BitsMask, int32_t BitsValue); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131C687C
};

// Class /Script/SOL.AINPCDebugInfo (Size=0x420, Align=0x8, Flags=0x009000A4, StaticClass=0x127648D8)
class AAINPCDebugInfo : public AActor {
public:
    UUserWidget* WidgetInstance; // 0x0370(0x0008)
    TSubclassOf<UUserWidget> WidgetClass; // 0x0378(0x0008)
    USphereComponent* Indicator; // 0x0380(0x0008)
    FString PlayerQuestText; // 0x0388(0x0010)
    UTextBlock* PlayerQuestTextBlock; // 0x0398(0x0008)
    FString NPCQuestConfigText; // 0x03A0(0x0010)
    UTextBlock* NPCQuestConfigTextBlock; // 0x03B0(0x0008)
    FString NPCQuestText; // 0x03B8(0x0010)
    UTextBlock* NPCQuestTextBlock; // 0x03C8(0x0008)
    TMap<FString, UTextBlock*> TextBlockMap; // 0x03D0(0x0050)

    void CloseAndDestroy(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C283C
    void ExecGmOnClient(FString Param, float ParmVal); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C287C
    void ExecGmOnServer(uint64_t PlayerId, FString Param, float ParmVal); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131C28BC
    void OnRep_PlayerNPCQuest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C28FC
    void OnRep_PlayerNPCQuestConfig(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C293C
    void OnRep_PlayerQuest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C297C
    void RefreshDataOnClient(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C29BC
    void RefreshDataOnServer(uint64_t PlayerId); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131C29FC
    void SetTextBlockValue(FString Name, FString Val); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131C2A3C
};

// Class /Script/SOL.AINPCQuestExtensionBase (Size=0x108, Align=0x8, Flags=0x000000A0, StaticClass=0x192D657C)
// Interfaces: AINPCQuestExtensionInterface(+0x28)
class UAINPCQuestExtensionBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    TArray<FAINPCQuestTransferTipsRow> QuestTransferTipsRows; // 0x0030(0x0010)
    TArray<ACharacter*> RelativeNPCCharacterList; // 0x0040(0x0010)
    uint8_t Pad_01[0xB8]; // 0x0050(0x00B8)

    bool BPCheckCanAcceptContract(ACharacter* Player, int32_t ContractID); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x192D729C
    void BP_OnGetPlayerActiveBranchQuestPreRetrun(ACharacter* Player, ACharacter* NPCCharacter, const TArray<int64_t>& RemainBranchQuestIds); // Flags=0x0C420C00, ParamsSize=0x20, Z_Construct=0x131C2BFC
    bool BP_OnModifyPlayerActiveBranchQuestPass(ACharacter* Player, ACharacter* NPCCharacter, int64_t BranchQuestId); // Flags=0x0C020C00, ParamsSize=0x20, Z_Construct=0x131C2C3C
    int32_t BP_OnModifyPlayerActiveQuestId(ACharacter* Player, ACharacter* NPCCharacter, int64_t RawMainQuestId); // Flags=0x0C020C00, ParamsSize=0x20, Z_Construct=0x131C2C7C
    void BP_OnNPCQuestComplete(int64_t PlayerUin, int64_t QuestId); // Flags=0x0C020C00, ParamsSize=0x10, Z_Construct=0x131C2CBC
    void BP_OnNPCReward(ACharacter* NPCCharacter, int64_t PlayerUin, int64_t QuestId, FName Param); // Flags=0x0C020C00, ParamsSize=0x20, Z_Construct=0x131C2CFC
    bool BP_OnStartTalkTo(ACharacter* Player, ACharacter* NPCCharacter); // Flags=0x0C020C00, ParamsSize=0x18, Z_Construct=0x131C2D3C
    void BP_OnStopTalkTo(ACharacter* Player, ACharacter* NPCCharacter); // Flags=0x0C020C00, ParamsSize=0x10, Z_Construct=0x131C2D7C
    TArray<ACharacter*> GetRelativeNPCCharacterList(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x192D72E0
    TSet<int64_t> GetRelativeNPCQuestIds(); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x192D7324
    void Initialize(); // Flags=0x0C020C00, ParamsSize=0x0, Z_Construct=0x131C2DBC
};

// Class /Script/SOL.AINPCQuestExtBrakkeshNPC (Size=0x110, Align=0x8, Flags=0x000000A0, StaticClass=0x128ADEF8)
class UAINPCQuestExtBrakkeshNPC : public UAINPCQuestExtensionBase {
public:
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)

    void BP_OnDialoguePrerequisiteInteracted(AActor* Proxy, ACharacter* AssociatedNPC, ACharacter* Player); // Flags=0x0C080C00, ParamsSize=0x18, Z_Construct=0x131C2A7C
    void BP_OnServerContractAccepted(int32_t TeamID, int32_t ContractID); // Flags=0x0C080C00, ParamsSize=0x8, Z_Construct=0x131C2ABC
    void BP_OnServerContractRemoved(int32_t TeamID, int32_t ContractID); // Flags=0x0C080C00, ParamsSize=0x8, Z_Construct=0x131C2AFC
    void OnServerContractAccepted(int32_t TeamID, int32_t ContractID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C2B3C
    void OnServerContractRemoved(int32_t TeamID, int32_t ContractID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C2B7C
};

// Class /Script/SOL.AINPCWorldSubsystem (Size=0x3B8, Align=0x8, Flags=0x000000A0, StaticClass=0x128ADFCC)
class UAINPCWorldSubsystem : public UAINPCWorldSubsystemBase {
public:
    TArray<TScriptInterface<IAINPCQuestExtensionInterface>> CustomAINPCQuestExtProviders; // 0x0150(0x0010)
    uint8_t Pad_00[0x1B8]; // 0x0160(0x01B8)
    TMap<uint64_t, AInteractor_SubmitBox*> NPCSubmitBoxTempMap; // 0x0318(0x0050)
    TMap<uint64_t, AAINPCDebugInfo*> AINPCDebugInfoMap; // 0x0368(0x0050)

    TArray<int64_t> BPGetPlayerActiveBranchQuests(ACharacter* Player, ACharacter* NPCCharacter); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131C317C
    void BP_DisableQuestIds(ADFMAICharacter* NPCCharacter, const TArray<int64_t>& QuestIds, FString Reason); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x131C2E3C
    void BP_EnableQuestIds(ADFMAICharacter* NPCCharacter, const TArray<int64_t>& QuestIds, bool bDisableOther, FString Reason); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x131C2E7C
    ACharacter* BP_GetExclusivePlayer(ACharacter* NPCCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C2EBC
    int64_t BP_GetMainActiveQuestId(ACharacter* Player, ACharacter* NPCCharacter); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C2EFC
    int64_t BP_GetNPCDialogueDefaultEnterQuestId(ACharacter* NPCCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C2F3C
    EAINpcQuestState BP_GetPlayerQuestState(ACharacter* Player, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C2F7C
    bool BP_IsNPCQuestEnable(ADFMAICharacter* NPCCharacter, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C2FBC
    void BP_SetExclusivePlayer(ACharacter* NPCCharacter, ACharacter* Player); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C2FFC
    void BP_SetNPCDialogueDefaultEnterQuestId(ACharacter* NPCCharacter, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C303C
    void BP_SetNPCTalkEnable(ACharacter* NPCCharacter, bool bEnable); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C307C
    bool BP_TryAcceptPlayerQuestWithoutNPC(ACharacter* Player, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C30BC
    bool BP_TrySubmitPlayerQuestWithoutNPC(ACharacter* Player, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C30FC
    bool BP_TryUnlockPlayerQuestWithoutNPC(ACharacter* Player, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C313C
    void BindNPCSubmitBox(int64_t AiUin, AInteractor_SubmitBox* SubmitBox); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C2DFC
    UAINPCWorldSubsystem* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C31BC
    UAINPCWorldSubsystem* GetAINPCWorldSubsystem(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C31FC
    FString GetDebugNPCQuestConfig(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C323C
    FString GetDebugNPCQuestData(AGPCharacter* PlayerCharacter, ADFMAICharacter* NPCCharacter); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131C327C
    FString GetDebugPlayerNPCQuestData(AGPCharacter* PlayerCharacter); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C32BC
    TArray<ADFMCharacter*> GetNPCQuestPlayerList(int64_t QuestId, EAINpcQuestState State); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131C32FC
    bool IsQuestObjectiveIdCompeleted(ADFMCharacter* Player, int64_t ObjectiveId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C333C
    void OnQuestObjectionUpdate(uint64_t InPlayerUin, int64_t UpdateQuestID, int64_t UpdateObjectionId, uint8_t ObjState, bool ShouldShowUpdateUI); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x131C337C
    void OnServerPlayerLoginDelegate(APlayerController* PC); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131C33BC
    void PlayerEliminateEnemyBroadcast(ADFMCharacter* Player, ADFMAICharacter* NPC, FName Tag); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C33FC
    void RegisterCustomAINPCQuestExtProvider(const TScriptInterface<IAINPCQuestExtensionInterface>& Provider); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131C343C
    void UnregisterCustomAINPCQuestExtProvider(const TScriptInterface<IAINPCQuestExtensionInterface>& Provider); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131C347C
};

// Class /Script/SOL.AINotifyMarkerItem (Size=0x480, Align=0x10, Flags=0x009000A0, StaticClass=0x128C97A0)
class UAINotifyMarkerItem : public UGPMarkerItemBase {
public:
    FName SocketName; // 0x0460(0x0008)
    FVector SocketWorldLocationOffset; // 0x0468(0x000C)
    uint8_t Pad_00[0xC]; // 0x0474(0x000C)
};

// Class /Script/SOL.AZGameRuleComponent (Size=0x5B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x136CB688)
class UAZGameRuleComponent : public USOLGameRuleComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0348(0x0010)
    float AutoChangeTODDelay; // 0x0358(0x0004)
    float AutoTriggerBigEventTimeout; // 0x035C(0x0004)
    FName AutoTriggerBigEventTag; // 0x0360(0x0008)
    FName AutoTriggerBigEventVO; // 0x0368(0x0008)
    int32_t StopTimerOnContractAcceptedId; // 0x0370(0x0004)
    float ReactorPowerInitial; // 0x0374(0x0004)
    float ReactorPowerIncrementPerSmallGame; // 0x0378(0x0004)
    FName ReactorSubtitlePerSmallGame; // 0x037C(0x0008)
    float ReactorPowerClearNuclearExit; // 0x0384(0x0004)
    FName ReactorSubtitleClearNuclearExit; // 0x0388(0x0008)
    float ReactorDelayClearNuclearExit; // 0x0390(0x0004)
    uint8_t Pad_01[0x4]; // 0x0394(0x0004)
    FText ClearNuclearExitName; // 0x0398(0x0018)
    TArray<FAZReactorPowerSubtitleThreshold> ReactorPowerSubtitleThresholds; // 0x03B0(0x0010)
    float ContractAvailableSpecialTriggerDelay; // 0x03C0(0x0004)
    float ContractAvailableSpecialReactorPower; // 0x03C4(0x0004)
    FName ContractAvailableSpecialSubtitleIdName; // 0x03C8(0x0008)
    float SmallGameVOPlayDelayTime; // 0x03D0(0x0004)
    float ClearNuclearExitStartLeftTime; // 0x03D4(0x0004)
    float ClearNuclearExitCountDownTime; // 0x03D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03DC(0x0004)
    FString ClearNuclearExitCutSceneMediaVideoName; // 0x03E0(0x0010)
    float ClearNuclearExitVideoMaxTime; // 0x03F0(0x0004)
    float ClearNuclearExitCutSceneEarlyEndTime; // 0x03F4(0x0004)
    float ReduceTimePerActivate; // 0x03F8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03FC(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ClearNuclearExitBGMAsset; // 0x0400(0x0028)
    UFalloutManager* FalloutManager; // 0x0428(0x0008)
    uint8_t Pad_04[0x50]; // 0x0430(0x0050)
    FName SOL959001_6_1_SourceTag; // 0x0480(0x0008)
    FName SOL959001_6_3_TargetTriggerTag; // 0x0488(0x0008)
    float SOL959001_6_1_DelaySeconds; // 0x0490(0x0004)
    uint8_t Pad_05[0x4]; // 0x0494(0x0004)
    TArray<AGPCharacter*> SOL959001PushOverCharacters; // 0x0498(0x0010)
    TArray<AGPCharacter*> ContractParachuteEnteredCharacters; // 0x04A8(0x0010)
    uint8_t Pad_06[0x8]; // 0x04B8(0x0008)
    TMap<FName, ASOLPerformanceVolumeBox*> SOLPerformanceVolumeMap; // 0x04C0(0x0050)
    TMap<AInteractorBase*, bool> StopReactorInteractorMap; // 0x0510(0x0050)
    TMap<AInteractorBase*, bool> SmallGameInteractorMap; // 0x0560(0x0050)

    void DelayForceExit(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C3BFC
    void OnAZContractEnterParachuteCallback(AGPCharacter* ParachuteCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131C3C3C
    void OnAZSmallGameFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131C3C7C
    void OnAZSmallGameProcessPerfomance(FName InteractorTag); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131C3CBC
    void OnChangeAZTOD(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C3CFC
    void OnDoInteractCallback(uint64_t Uin, AActor* Actor, EInteractorType InteractorType, FString Params); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x131C3D3C
    void OnDsBeginMatchReqReceived(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C3D7C
    void OnSOL959001PlayerExitPushOver(AGPCharacter* PushOverCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C3DFC
    void OnServerContractAccepted(int32_t TeamID, int32_t ContractID); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131C3DBC
    void PlayAZSmallGameFinishedHudAndVO(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131C3E3C
    void RegisterSOLPerformanceVolumeBox(FName VolumeTag, ASOLPerformanceVolumeBox* VolumeBox); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C3EBC
    void RegisterSmallGameInteractor(AInteractorBase* InInteractor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C3E7C
    void RegisterStopReactorInteractor(AInteractorBase* InInteractor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C3EFC
    void RemovePlayerEndParachute(ADFMCharacter* DFMCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C3F3C
    void StopAllAutoTimers(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x131C3F7C
    void TriggerClearNuclearExit(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C3FBC
    void UnregisterStopReactorInteractor(AInteractorBase* InInteractor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C3FFC
};

// Class /Script/SOL.AZHardGameRuleComponent (Size=0x5B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C76A1C)
class UAZHardGameRuleComponent : public UAZGameRuleComponent {
public:
};

// Class /Script/SOL.AZLocalSubtitleStats (Size=0x30, Align=0x8, Flags=0x001000A6, StaticClass=0x12B9CFF4)
class UAZLocalSubtitleStats : public UObject {
public:
    int32_t PlayedCount; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/SOL.AZPlayerExitComponent (Size=0x398, Align=0x8, Flags=0x00A000A4, StaticClass=0x12908E3C)
class UAZPlayerExitComponent : public UPlayerExitComponent {
public:
    FGlobalForcedExitInfo GlobalForcedExitInfo; // 0x0320(0x0028)
    uint8_t Pad_00[0x28]; // 0x0348(0x0028)
    bool bClientHideAllCharacterInCutScene; // 0x0370(0x0001)
    bool bAttachLocalCharacter; // 0x0371(0x0001)
    uint8_t Pad_01[0x2]; // 0x0372(0x0002)
    TWeakObjectPtr<AGPCharacter> AttachedLocalCharacter; // 0x0374(0x0008)
    uint8_t Pad_02[0x4]; // 0x037C(0x0004)
    TArray<TWeakObjectPtr<AGPCharacter>> HiddenCharactersInCutScene; // 0x0380(0x0010)
    bool bCachedLocalCharacterCollision; // 0x0390(0x0001)
    bool bLocalCharacterAttachedToCutScene; // 0x0391(0x0001)
    uint8_t Pad_03[0x6]; // 0x0392(0x0006)

    void OnCutSceneEndedForHiddenCharacters(AGPSequenceBaseActor* GPSeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x192DC4AC
    void OnCutSceneEndedForLocalAttach(AGPSequenceBaseActor* GPSeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C40BC
    void OnRep_GlobalForcedExitInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C40FC
};

// Class /Script/SOL.AiBuffArea (Size=0x468, Align=0x8, Flags=0x008000A4, StaticClass=0x12908D64)
class AAiBuffArea : public AActor {
public:
    EAiBuffAreaType BuffAreaType; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    float AreaRadius; // 0x0374(0x0004)
    float AreaHalfHeight; // 0x0378(0x0004)
    bool CreateOverlapEvent; // 0x037C(0x0001)
    EAiBuffAreaOverlapPartial OverlapPartial; // 0x037D(0x0001)
    uint8_t Pad_01[0x2]; // 0x037E(0x0002)
    float MaxDuration; // 0x0380(0x0004)
    float DelayDestroyTime; // 0x0384(0x0004)
    float DestroyFromSystemDelay; // 0x0388(0x0004)
    FName AreaFXResourceID; // 0x038C(0x0008)
    FName AreaDecalResourceID; // 0x0394(0x0008)
    bool PlayDecalHD; // 0x039C(0x0001)
    bool PlayDecalInMobile; // 0x039D(0x0001)
    bool AreaDecalDestroy; // 0x039E(0x0001)
    uint8_t Pad_02[0x1]; // 0x039F(0x0001)
    float AreaDecalPCFadeInDuration; // 0x03A0(0x0004)
    float AreaDecalPCFadeOutDuration; // 0x03A4(0x0004)
    float AreaScale; // 0x03A8(0x0004)
    float BuffCheckInterval; // 0x03AC(0x0004)
    TArray<int32_t> AddBuffIdsToEnemy; // 0x03B0(0x0010)
    TArray<int32_t> AddBuffIdsToFriendly; // 0x03C0(0x0010)
    int32_t MaxAreaCount; // 0x03D0(0x0004)
    bool OverlapRemove; // 0x03D4(0x0001)
    uint8_t Pad_03[0x3]; // 0x03D5(0x0003)
    float OverlapRemoveRadius2D; // 0x03D8(0x0004)
    float PenddingRemoveStartTime; // 0x03DC(0x0004)
    uint8_t Pad_04[0x10]; // 0x03E0(0x0010)
    ADFMAICharacter* AreaOwner; // 0x03F0(0x0008)
    UFXResourceContainerComponent* ClientAreaFXContainer; // 0x03F8(0x0008)
    AWeaponDeferredDecal* ClientAreaDeferredDecal; // 0x0400(0x0008)
    UWeaponDecalComponent* ClientAreaMeshDecal; // 0x0408(0x0008)
    UCapsuleComponent* OverlapAreaComponent; // 0x0410(0x0008)
    TMap<ADFMCharacter*, float> InOverlapCharactersMap; // 0x0418(0x0050)

    void Broadcast_FxPreDestory(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x131C267C
    ADFMAICharacter* GetAreaOwner(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131C26BC
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480400, ParamsSize=0xA8, Z_Construct=0x131C26FC
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080400, ParamsSize=0x20, Z_Construct=0x131C273C
};

// Class /Script/SOL.AiBuffAreaSubSystem (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0CC7C)
class UAiBuffAreaSubSystem : public UWorldSubsystem {
public:
    TMap<int64_t, FAiCharacterBuffAreaInfo> AiCharacterBuffAreaMap; // 0x0030(0x0050)
};

// Class /Script/SOL.AnimNotifyState_AINPCBase (Size=0x30, Align=0x8, Flags=0x000130A0, StaticClass=0x12C0D464)
class UAnimNotifyState_AINPCBase : public UAnimNotifyState {
public:
};

// Class /Script/SOL.AnimNotifyState_Boss08CanRedodge (Size=0x30, Align=0x8, Flags=0x001130A0, StaticClass=0x12C0CF94)
class UAnimNotifyState_Boss08CanRedodge : public UAnimNotifyState {
public:
};

// Class /Script/SOL.AnimNotifyState_Boss08NoDodge (Size=0x30, Align=0x8, Flags=0x001130A0, StaticClass=0x12C0CE34)
class UAnimNotifyState_Boss08NoDodge : public UAnimNotifyState {
public:
};

// Class /Script/SOL.AnimNotifyState_Boss08NoRedodge (Size=0x30, Align=0x8, Flags=0x001130A0, StaticClass=0x12C0CEE4)
class UAnimNotifyState_Boss08NoRedodge : public UAnimNotifyState {
public:
};

// Class /Script/SOL.AnimNotifyState_DFMAIAudioEvent (Size=0x150, Align=0x8, Flags=0x000130A0, StaticClass=0x128AEA90)
class UAnimNotifyState_DFMAIAudioEvent : public UAnimNotifyState_DFMAudioEvent {
public:

    bool GetAudioPlayingIndex(USkeletalMeshComponent* MeshComp, int32_t& OutIndex); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x131C6FBC
    void SetAttachSocketName(FString InSocketName); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x131C6FFC
    void SetBeginAudioEvent(UGPAudioEventAsset* InEvent); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C703C
    void SetBeginAudioName(FName InName); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C707C
    void SetBeginAudioType(EGPAudioBlueprintType InType); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C70BC
    void SetConfigWithName(bool bInConfigWithName); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C70FC
    void SetEndAudioEvent(UGPAudioEventAsset* InEvent); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C713C
    void SetEndAudioName(FName InName); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C717C
    void SetEndAudioType(EGPAudioBlueprintType InType); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C71BC
    void SetMuteInBombDefusal(bool bInMute); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C71FC
    void SetNeedFollow(bool bInNeedFollow); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C723C
    void SetOnlyFPP(bool bInOnlyFPP); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C727C
    void SetOnlyTPP(bool bInOnlyTPP); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C72BC
    void SetStopAudioFadeOutMS(int32_t InFadeOutMS); // Flags=0x44020401, ParamsSize=0x4, Z_Construct=0x131C72FC
    void SetStopAudioOnSeqExit(bool bInStopAudioOnSeqExit); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C733C
    void SetStopOnlyStateInterrupt(bool bInStopOnlyStateInterrupt); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C737C
    void SetVO_FPP(bool bInVO_FPP); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C73BC
    void SetVO_StopString(FString InVOStop); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x131C73FC
    void SetVO_String(FString InVO); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x131C743C
    void SetVO_TPP(bool bInVO_TPP); // Flags=0x44020401, ParamsSize=0x1, Z_Construct=0x131C747C
};

// Class /Script/SOL.AnimNotify_Boss08DodgeMark (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x12C0CD84)
class UAnimNotify_Boss08DodgeMark : public UAnimNotify {
public:
};

// Class /Script/SOL.AnimNotify_CreateSmoke (Size=0x50, Align=0x8, Flags=0x001120A0, StaticClass=0x12C0D044)
class UAnimNotify_CreateSmoke : public UAnimNotify {
public:
    TSubclassOf<AGPDeformableSmokeEmitActor> SmokeActorBP; // 0x0038(0x0008)
    FVector SpawnOffset; // 0x0040(0x000C)
    int32_t SmokeId; // 0x004C(0x0004)
};

// Class /Script/SOL.AnimNotify_DiscardPokerEnd (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE0A0)
class UAnimNotify_DiscardPokerEnd : public UAnimNotify {
public:

    void ReceivedDiscardPokerEnd(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C363C
};

// Class /Script/SOL.AnimNotify_DiscardPokerStart (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE174)
class UAnimNotify_DiscardPokerStart : public UAnimNotify {
public:

    void ReceivedDiscardPokerStart(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C36BC
};

// Class /Script/SOL.AnimNotify_NpcQuestRocketPlace (Size=0xA0, Align=0x8, Flags=0x000120A0, StaticClass=0x12C0D0F4)
class UAnimNotify_NpcQuestRocketPlace : public UAnimNotify {
public:
    FNpcQuestRocketLaunchCheckParams CheckParams; // 0x0038(0x0034)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FText FailTipText; // 0x0070(0x0018)
    float FailTipShowTime; // 0x0088(0x0004)
    uint8_t Pad_01[0x4]; // 0x008C(0x0004)
    TSubclassOf<ANpcQuestRocketLauncher> RocketActorClass; // 0x0090(0x0008)
    float SpawnForwardDistance; // 0x0098(0x0004)
    float RocketAutoDestroyDelay; // 0x009C(0x0004)
};

// Class /Script/SOL.AnimNotify_PlaceFootballGate (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE248)
class UAnimNotify_PlaceFootballGate : public UAnimNotify {
public:

    void ReceivedPlaceFootballGate(); // Flags=0x44020401, ParamsSize=0x0, Z_Construct=0x131C377C
};

// Class /Script/SOL.AnimNotify_PlacePokerHeap (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE31C)
class UAnimNotify_PlacePokerHeap : public UAnimNotify {
public:

    void ReceivedPlacePokerHeap(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C37FC
};

// Class /Script/SOL.AnimNotify_ReturnPokerEnd (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE3F0)
class UAnimNotify_ReturnPokerEnd : public UAnimNotify {
public:

    void ReceivedReturnPokerEnd(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C387C
};

// Class /Script/SOL.AnimNotify_ReturnPokerStart (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE4C4)
class UAnimNotify_ReturnPokerStart : public UAnimNotify {
public:

    void ReceivedReturnPokerStart(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C38FC
};

// Class /Script/SOL.AnimNotify_SpawnPokerForStartPlayPoker (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE598)
class UAnimNotify_SpawnPokerForStartPlayPoker : public UAnimNotify {
public:

    void ReceivedSpawnPokerForStartPlayPoker(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C397C
};

// Class /Script/SOL.AnimNotify_TakePokerEnd (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE740)
class UAnimNotify_TakePokerEnd : public UAnimNotify {
public:

    void ReceivedTakePokerEnd(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C3A7C
};

// Class /Script/SOL.AnimNotify_TakePokerStart (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE814)
class UAnimNotify_TakePokerStart : public UAnimNotify {
public:

    void ReceivedTakePokerStart(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C3AFC
};

// Class /Script/SOL.AnimNotify_TakePoker_RefreshLeftHand (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE66C)
class UAnimNotify_TakePoker_RefreshLeftHand : public UAnimNotify {
public:

    void ReceivedTakePoker_RefreshLeftHand(USkeletalMeshComponent* MeshComp); // Flags=0x44020401, ParamsSize=0x8, Z_Construct=0x131C39FC
};

// Class /Script/SOL.AnimNotify_ThrowFootball (Size=0x50, Align=0x8, Flags=0x001120A0, StaticClass=0x128AE8E8)
class UAnimNotify_ThrowFootball : public UAnimNotify {
public:
    float ReleaseTime; // 0x0038(0x0004)
    FName SpineBoneName; // 0x003C(0x0008)
    FName HandBoneName; // 0x0044(0x0008)
    float BallCenterOffsetZ; // 0x004C(0x0004)

    void ReceivedThrowFootball(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* AnimSeq); // Flags=0x44020401, ParamsSize=0x10, Z_Construct=0x131C3B7C
};

// Class /Script/SOL.AnimNotify_WaterGunStartFire (Size=0x50, Align=0x8, Flags=0x000120A0, StaticClass=0x12C0DA94)
class UAnimNotify_WaterGunStartFire : public UAnimNotify {
public:
    EDFMAIWaterGunFireMode FireMode; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    float FireDuration; // 0x003C(0x0004)
    bool DirByAnimInOnceFiring; // 0x0040(0x0001)
    uint8_t Pad_01[0x3]; // 0x0041(0x0003)
    float AutoFocusTargetYaw; // 0x0044(0x0004)
    bool OverrideAnimFirePitch; // 0x0048(0x0001)
    uint8_t Pad_02[0x7]; // 0x0049(0x0007)
};

// Class /Script/SOL.BTService_FixImpendingDeathLocation (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0D254)
class UBTService_FixImpendingDeathLocation : public UBTService {
public:
    float SinkTolerance; // 0x0068(0x0004)
    float FloorTraceUp; // 0x006C(0x0004)
    float FloorTraceDown; // 0x0070(0x0004)
    bool bCheckFloating; // 0x0074(0x0001)
    bool bCorrectFloating; // 0x0075(0x0001)
    uint8_t Pad_00[0x2]; // 0x0076(0x0002)
    float FloatTolerance; // 0x0078(0x0004)
    float FloatTraceDown; // 0x007C(0x0004)
    uint8_t Pad_01[0x8]; // 0x0080(0x0008)
};

// Class /Script/SOL.BTService_OverrideShootProperty (Size=0xE0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0D304)
class UBTService_OverrideShootProperty : public UBTService {
public:
    float ForceShootAccuracyOverride; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FBlackboardKeySelector ForceShootAccuracyOverrideBBKey; // 0x0070(0x0028)
    FName AIHitPartRowName; // 0x0098(0x0008)
    uint8_t Pad_01[0x40]; // 0x00A0(0x0040)
};

// Class /Script/SOL.BTService_ZoomAimDetect (Size=0x170, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0D3B4)
class UBTService_ZoomAimDetect : public UBTService {
public:
    FDFMAIZoomAimConfig ZoomAimConfig; // 0x0068(0x0028)
    FBlackboardKeySelector IsZoomAimedBBKey; // 0x0090(0x0028)
    FBlackboardKeySelector ZoomAimerBBKey; // 0x00B8(0x0028)
    FBlackboardKeySelector ZoomAimThreatBBKey; // 0x00E0(0x0028)
    uint8_t Pad_00[0x8]; // 0x0108(0x0008)
    TArray<AGPCharacter*> RealPlayers; // 0x0110(0x0010)
    TMap<uint64_t, FDFMAIZoomAimPlayerState> ZoomAimPlayerStates; // 0x0120(0x0050)
};

// Class /Script/SOL.BTTask_RunNpcSubBehavior (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x12C10DCC)
class UBTTask_RunNpcSubBehavior : public UBTTask_RunBehaviorDynamic {
public:
};

// Class /Script/SOL.BirdsFlush (Size=0x6F8, Align=0x8, Flags=0x008000A4, StaticClass=0x12908F14)
// Interfaces: AudioListenerInterface(+0x370), DFMOpenWorldProtInterface(+0x378)
class ABirdsFlush : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    TArray<USkeletalMeshComponent*> Birds; // 0x0380(0x0010)
    FName BoneName; // 0x0390(0x0008)
    float BirdInitialYawOffset; // 0x0398(0x0004)
    float MaxDelayBirdFlush; // 0x039C(0x0004)
    float BirdHorizontalRandomOffsetRange; // 0x03A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x03A4(0x0004)
    TArray<FBirdAnimParam> BirdAnimSequenceParams; // 0x03A8(0x0010)
    TArray<FBirdAnimChain> BirdAnimChains; // 0x03B8(0x0010)
    float CD_BirdFlush; // 0x03C8(0x0004)
    float CD_Clear; // 0x03CC(0x0004)
    float AudioMovementTriggerRange; // 0x03D0(0x0004)
    float MaxPerceptionDistance; // 0x03D4(0x0004)
    float MaxPerceptionDistance_Mobile; // 0x03D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03DC(0x0004)
    TMap<EWeaponItemType, float> WeaponTypeDistanceConfig; // 0x03E0(0x0050)
    float WeaponSilencerDiscountRatio; // 0x0430(0x0004)
    uint8_t Pad_03[0x4]; // 0x0434(0x0004)
    TMap<int32_t, float> SkillIdDistanceConfig; // 0x0438(0x0050)
    TMap<EAudioListenerGrenadeExplosionType, float> GrenadeExplosionTypeDistanceConfig; // 0x0488(0x0050)
    TMap<EAudioListenerType, FBirdFlushConfig> AudioTypeFlushConfig; // 0x04D8(0x0050)
    int32_t ObstacleSectorCount; // 0x0528(0x0004)
    float ObstacleRayPitchAngle; // 0x052C(0x0004)
    float ObstacleRayMaxDistance; // 0x0530(0x0004)
    uint8_t Pad_04[0x4]; // 0x0534(0x0004)
    TSet<int32_t> ObstacleSectorIndices; // 0x0538(0x0050)
    TMap<int32_t, FBirdObstacleSectors> BirdObstacleSectors; // 0x0588(0x0050)
    FTimerHandle ObstacleDetectionTimerHandle; // 0x05D8(0x0008)
    UShapeComponent* CollisionComp; // 0x05E0(0x0008)
    float TimeStamp_LastBirdFlush; // 0x05E8(0x0004)
    float TimeStamp_LastCleared; // 0x05EC(0x0004)
    UDFMAudioListenerComponent* DFMAudioListenerComponent; // 0x05F0(0x0008)
    TArray<FVector> BirdsRelativeLocations; // 0x05F8(0x0010)
    TSet<AGPCharacterBase*> CharactersInBox; // 0x0608(0x0050)
    TMap<USkeletalMeshComponent*, FTimerHandle> MapBird2TimerHandle; // 0x0658(0x0050)
    TMap<USkeletalMeshComponent*, FIntPoint> MapBird2ChainInfo; // 0x06A8(0x0050)

    void CleanupBirdState(USkeletalMeshComponent* BirdComp); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131C41FC
    void MulticastPlayAnim(int32_t BirdIndex, FRotator BirdRotation, int32_t ChainIndex, float DelayTime); // Flags=0x00824CC0, ParamsSize=0x18, Z_Construct=0x131C423C
    void MulticastPlayAudio(FBirdFlushConfig FlushConfig); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131C427C
    void OnAnimEnd(USkeletalMeshComponent* BirdComp, int32_t ChainIndex, int32_t ChainStep); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C42BC
    void OnAnimLoaded2Play(USkeletalMeshComponent* BirdComp, int32_t ChainIndex, int32_t ChainStep); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C42FC
    void OnAudioInfoCollect(FAudioListenerItemInfo& AudioInfo); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x131C433C
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420400, ParamsSize=0xA8, Z_Construct=0x131C437C
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020400, ParamsSize=0x20, Z_Construct=0x131C43BC
    void PerformObstacleDetection(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C43FC
    void PlayAnim_Internal(USkeletalMeshComponent* BirdComp, int32_t ChainIndex, int32_t ChainStep); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C443C
    void TriggerFlush(ACharacter* Character, FBirdFlushConfig FlushConfig); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x131C447C
};

// Class /Script/SOL.BlackCardPickupMarkerItem (Size=0x490, Align=0x10, Flags=0x009000A0, StaticClass=0x128C9858)
class UBlackCardPickupMarkerItem : public UGPMarkerItemBase {
public:
    uint8_t Pad_00[0x8]; // 0x0460(0x0008)
    FSoftObjectPath IconPath; // 0x0468(0x0018)
    FLinearColor IconColor; // 0x0480(0x0010)
};

// Class /Script/SOL.BlackOpsBrotherActor (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x12908FEC)
// Interfaces: GPWeaponBulletDetectorInterface(+0x370)
class ABlackOpsBrotherActor : public AActor {
public:
    uint8_t Pad_00[0x20]; // 0x0370(0x0020)
    USkeletalMeshComponent* SkeletalMeshComp; // 0x0390(0x0008)
    EBlackOpsBrotherRole BrotherRole; // 0x0398(0x0001)
    bool bOnlyLocalPlayerCanHit; // 0x0399(0x0001)
    bool bLockAfterFirstHit; // 0x039A(0x0001)
    uint8_t Pad_01[0x5]; // 0x039B(0x0005)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh_Mobile; // 0x03A0(0x0028)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh_HD; // 0x03C8(0x0028)
    uint8_t Pad_02[0x10]; // 0x03F0(0x0010)

    EBlackOpsBrotherRole GetBrotherRole(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C453C
};

// Class /Script/SOL.BlackOpsSoloComponent (Size=0x610, Align=0x10, Flags=0x00B000A4, StaticClass=0x12BAA258)
class UBlackOpsSoloComponent : public UActorComponent {
public:
    TArray<FString> RelevantLevelsPathName; // 0x00F8(0x0010)
    float LevelLoadTimeOut; // 0x0108(0x0004)
    float ServerPreEnterTimeoutSec; // 0x010C(0x0004)
    FName BlkOpsHudStateName; // 0x0110(0x0008)
    int32_t BuffId; // 0x0118(0x0004)
    uint8_t Pad_00[0x4]; // 0x011C(0x0004)
    TArray<EInputActionType> DisableInputActions; // 0x0120(0x0010)
    TArray<int32_t> SKillsNeedToStop; // 0x0130(0x0010)
    TSet<FName> SubtitleWhitelist; // 0x0140(0x0050)
    int32_t BlkOpsTodId_Mobile; // 0x0190(0x0004)
    int32_t BlkOpsTodId_HD; // 0x0194(0x0004)
    FString AudioStateName; // 0x0198(0x0010)
    TMap<EBlackOpsSoloStage, FName> PlayerStartStageTagMap; // 0x01A8(0x0050)
    FName CutsceneElevatorTag; // 0x01F8(0x0008)
    FName SequenceFreeMoveTag; // 0x0200(0x0008)
    FName ElevatorDoorTag; // 0x0208(0x0008)
    FName EmptyHandPresetId; // 0x0210(0x0008)
    FName CutsceneDecisionTag; // 0x0218(0x0008)
    FName SequenceShootTag; // 0x0220(0x0008)
    FName OlderBrotherTag; // 0x0228(0x0008)
    FName YoungerBrotherTag; // 0x0230(0x0008)
    float TimeForDecision; // 0x0238(0x0004)
    float TimeDilationRate; // 0x023C(0x0004)
    float TimeDilationDuration; // 0x0240(0x0004)
    float TimeDilationStartDelay; // 0x0244(0x0004)
    UGPAudioEventAsset* InTimeDilationAudioAsset; // 0x0248(0x0008)
    UGPAudioEventAsset* OutTimeDilationAudioAsset; // 0x0250(0x0008)
    FName CountDownHudName; // 0x0258(0x0008)
    FVector2D CameraLimitPitch; // 0x0260(0x0008)
    FVector2D CameraLimitYaw; // 0x0268(0x0008)
    FName PistolPresetId; // 0x0270(0x0008)
    int32_t EquipPosition; // 0x0278(0x0004)
    float DecisionGetWeaponAnimTime; // 0x027C(0x0004)
    TMap<EBlackOpsChoice, FName> ResultCutsceneTagMap; // 0x0280(0x0050)
    TMap<EBlackOpsChoice, FString> ResultMediaStrMap; // 0x02D0(0x0050)
    TMap<EBlackOpsChoice, float> ResultDsSettleTimeMap; // 0x0320(0x0050)
    TMap<EBlackOpsChoice, FText> ResultExitTextMap; // 0x0370(0x0050)
    float ServerSelttlementTimeoutAfterChoice; // 0x03C0(0x0004)
    float CutsceneFOV; // 0x03C4(0x0004)
    EPerfGearQualityLevel LowQualityLevel; // 0x03C8(0x0001)
    uint8_t Pad_01[0x7]; // 0x03C9(0x0007)
    TMap<FName, FSoftObjectPath> SequenceLowQualityRedirectMap; // 0x03D0(0x0050)
    float ReconnectFirstDelaySec; // 0x0420(0x0004)
    float ReconnectTeleportFirstDelaySec; // 0x0424(0x0004)
    float ReconnectTeleportIntervalSec; // 0x0428(0x0004)
    float ReconnectTeleportMaxDurationSec; // 0x042C(0x0004)
    float ReconnectTeleportDistanceThresholdCm; // 0x0430(0x0004)
    float ReconnectResendIntervalSec; // 0x0434(0x0004)
    float ReconnectResendMaxDurationSec; // 0x0438(0x0004)
    uint8_t Pad_02[0x4]; // 0x043C(0x0004)
    TMap<EBlackOpsSoloStage, APlayerStart*> CachedPlayerStartMap; // 0x0440(0x0050)
    AGPSequenceActor* CachedCutsceneElevator; // 0x0490(0x0008)
    AGPSequenceActor* CachedSequenceFreeMove; // 0x0498(0x0008)
    AInteractor_BlackOpsElevatorDoor* CachedElevatorDoor; // 0x04A0(0x0008)
    AGPSequenceActor* CachedCutsceneDecision; // 0x04A8(0x0008)
    AGPSequenceActor* CachedSequenceShoot; // 0x04B0(0x0008)
    ABlackOpsBrotherActor* CachedOlderBrother; // 0x04B8(0x0008)
    ABlackOpsBrotherActor* CachedYoungerBrother; // 0x04C0(0x0008)
    TMap<EBlackOpsChoice, AGPSequenceActor*> CachedResultCutsceneMap; // 0x04C8(0x0050)
    AGPSequenceActor* CachedCurrentPlayingCutscene; // 0x0518(0x0008)
    EBlackOpsSoloStage ServerStage; // 0x0520(0x0001)
    EBlackOpsSoloStage ClientStage; // 0x0521(0x0001)
    uint8_t Pad_03[0x6]; // 0x0522(0x0006)
    ASOLCharacter* OwnerPlayer; // 0x0528(0x0008)
    uint8_t Pad_04[0xDC]; // 0x0530(0x00DC)
    int32_t CameraRotateLimitMaxRetry; // 0x060C(0x0004)

    void ClientOnDecisionTimeStageEnd(AGPSequenceBaseActor* InSequence); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C457C
    void ClientOnElevatorStageEnd(AGPSequenceBaseActor* InSequence); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C45BC
    void ClientOnFreeMoveStageEnd(AInteractorBase* InOptInteractor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C45FC
    void ClientOnPlayerMatchOver(const EMatchOverReason& MatchOverReason); // Flags=0x00480401, ParamsSize=0x1, Z_Construct=0x131C463C
    void ClientOnShootBrother(ABlackOpsBrotherActor* BrotherActor, AActor* Shooter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131C467C
    void ClientStartListenShoot(AGPSequenceBaseActor* InSequence); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C46BC
    void DecisionTimeOut(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C46FC
    void LoadRelevantLevels(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C473C
    void OnClientEnter(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C477C
    void OnClientLeave(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C47BC
    void OnGameLoadingFinishedForResume(int32_t MapId, EGameFlowStageType StageType); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C47FC
    void OnLevelsLoadComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C483C
    void OnNetReconnectSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C487C
    void OnRep_ServerStage(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C48BC
    void PollRelevantLevelsLoaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C48FC
    void ProcessStageInner(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C493C
    void SendResultToServer(EBlackOpsChoice Choice); // Flags=0x00280CC0, ParamsSize=0x1, Z_Construct=0x131C497C
    void SendStageToServer(EBlackOpsSoloStage NewStage); // Flags=0x00280CC0, ParamsSize=0x1, Z_Construct=0x131C49BC
    void ServerSettlement(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C49FC
    void SetTimeDilation(bool bAddOrRemove); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131C4A3C
    void UpdateChoiceResult(EBlackOpsChoice Choice); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131C4A7C
};

// Class /Script/SOL.Boss08BehaviorComponent (Size=0x250, Align=0x8, Flags=0x00B000A4, StaticClass=0x129090C4)
class UBoss08BehaviorComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x54]; // 0x00F8(0x0054)
    float AimDetectSmallRadius; // 0x014C(0x0004)
    float AimDetectLargeRadius; // 0x0150(0x0004)
    float AimDetectHeightOffset; // 0x0154(0x0004)
    FBoss08AimParams AimParams; // 0x0158(0x0024)
    uint8_t Pad_01[0x4]; // 0x017C(0x0004)
    TMap<EWeaponItemType, float> WeaponThreatRadiusMap; // 0x0180(0x0050)
    uint8_t Pad_02[0x4]; // 0x01D0(0x0004)
    float DodgeCooldown; // 0x01D4(0x0004)
    uint8_t Pad_03[0x4]; // 0x01D8(0x0004)
    bool bShouldRedodge; // 0x01DC(0x0001)
    uint8_t Pad_04[0x3]; // 0x01DD(0x0003)
    FGameplayTagContainer DodgeForbiddenTags; // 0x01E0(0x0020)
    TArray<FName> ForbidMotionStates; // 0x0200(0x0010)
    int32_t DodgeCounter; // 0x0210(0x0004)
    int32_t MaxDodgeBeforeCooldown; // 0x0214(0x0004)
    bool bNeedDodge; // 0x0218(0x0001)
    uint8_t Pad_05[0x7]; // 0x0219(0x0007)
    TArray<FBoss08DodgeAimerInfo> CurrentAimers; // 0x0220(0x0010)
    float FootstepAttenuationScalar; // 0x0230(0x0004)
    uint8_t Pad_06[0x4]; // 0x0234(0x0004)
    TArray<TSoftObjectPtr<USkeletalMesh>> PreloadMeshes; // 0x0238(0x0010)
    uint8_t Pad_07[0x8]; // 0x0248(0x0008)

    void ApplyDodgeCooldown(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C4B3C
    void BP_OnDodgeStateChanged(bool bNewNeedDodge); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131C4B7C
    bool CanDodge(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C4BBC
    bool CheckHasDodgeForbiddenTag(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C4BFC
    TArray<FBoss08DodgeAimerInfo> GetCurrentAimers(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131C4C3C
    float GetDodgeCooldownRemaining(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C4C7C
    float GetSuggestedDodgeYaw(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C4CBC
    void IncrementDodgeCounter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C4CFC
    bool IsNeedDodge(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C4D3C
    void Multicast_ClearDodgeDir(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x131C4D7C
    void Multicast_SetDodgeDir(FVector DodgeDir); // Flags=0x00824CC0, ParamsSize=0xC, Z_Construct=0x131C4DBC
    void ResetDodgeCounter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C4DFC
    void ResetRedodgeState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C4E3C
    void SetDodgeCooldown(float NewCooldown); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C4E7C
    void SetDodgeForbidden(bool bForbidden); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C4EBC
    void SetRedodgeForbidden(bool bForbidden); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C4EFC
    bool ShouldRedodge(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C4F3C
};

// Class /Script/SOL.Boss08FallDownBuffCue (Size=0x150, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0D1A4)
class UBoss08FallDownBuffCue : public UGPEffectCueHandler {
public:
    FName FallDownEffectNamePCOnly; // 0x0148(0x0008)
};

// Class /Script/SOL.BossCorridorTrajectoryMockHelper (Size=0x458, Align=0x8, Flags=0x009000A4, StaticClass=0x1290919C)
class ABossCorridorTrajectoryMockHelper : public AActor {
public:
    USphereComponent* SphereComponent; // 0x0370(0x0008)
    UArrowComponent* Start; // 0x0378(0x0008)
    UArrowComponent* End; // 0x0380(0x0008)
    ULineBatchComponent* Drawer; // 0x0388(0x0008)
    UTextRenderComponent* TextRenderComp; // 0x0390(0x0008)
    float SampleInterval; // 0x0398(0x0004)
    float DetectRadius; // 0x039C(0x0004)
    float OpenAreaGap; // 0x03A0(0x0004)
    int32_t SmoothWindow; // 0x03A4(0x0004)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x03A8(0x0008)
    bool bDrawCorridor; // 0x03B0(0x0001)
    bool bDrawForward; // 0x03B1(0x0001)
    uint8_t Pad_00[0x2]; // 0x03B2(0x0002)
    FLinearColor CenterColor; // 0x03B4(0x0010)
    FLinearColor ForwardColor; // 0x03C4(0x0010)
    float SamplePointSize; // 0x03D4(0x0004)
    float ForwardArrowLen; // 0x03D8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03DC(0x0004)
    UGroupFormationConfig* FormationConfig; // 0x03E0(0x0008)
    int32_t SampleIndex; // 0x03E8(0x0004)
    bool bDrawFormation; // 0x03EC(0x0001)
    uint8_t Pad_02[0x3]; // 0x03ED(0x0003)
    FLinearColor SlotEnabledColor; // 0x03F0(0x0010)
    FLinearColor SlotDisabledColor; // 0x0400(0x0010)
    float SlotPointSize; // 0x0410(0x0004)
    float SlotForwardLen; // 0x0414(0x0004)
    bool bApplyNavProjection; // 0x0418(0x0001)
    bool bResolveOverlap; // 0x0419(0x0001)
    uint8_t Pad_03[0x2]; // 0x041A(0x0002)
    FLinearColor SlotProjectionColor; // 0x041C(0x0010)
    FLinearColor SlotFailedColor; // 0x042C(0x0010)
    bool bAutoRebuild; // 0x043C(0x0001)
    uint8_t Pad_04[0x1B]; // 0x043D(0x001B)

    void ClearDebug(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C4FBC
    void PreviewCorridor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C4FFC
};

// Class /Script/SOL.CBDElevatorLogic (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12764A90)
class ACBDElevatorLogic : public AActor {
public:
    AActor* StartElevatorRoomDoor; // 0x0370(0x0008)
    AActor* EndElevatorRoomDoor; // 0x0378(0x0008)
    AActor* ElevatorCabinDoor; // 0x0380(0x0008)
    AActor* BackElevatorCabinDoor; // 0x0388(0x0008)
    bool bOpenBackCabinDoorOnArrival; // 0x0390(0x0001)
    uint8_t Pad_00[0x7]; // 0x0391(0x0007)
    ASOLTeleportElevator* Elevator; // 0x0398(0x0008)
    ASOLDestructibleSpeaker* DestructibleSpeaker; // 0x03A0(0x0008)
    float ElevatorLaunchDelaySeconds; // 0x03A8(0x0004)
    float ElevatorMoveTotalSeconds; // 0x03AC(0x0004)
    USOLGPStatusComponent* GPStatusComponent; // 0x03B0(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedStartDoor; // 0x03B8(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedEndDoor; // 0x03C0(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedCabinDoor; // 0x03C8(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedBackDoor; // 0x03D0(0x0008)
    uint8_t Pad_01[0x10]; // 0x03D8(0x0010)

    void GetElevatorPassengers(TArray<AActor*>& OutPassengerArray); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x131C543C
    void InitDoorState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C547C
    void OnGPStatusChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x131C54BC
};

// Class /Script/SOL.CBDElevatorLogicMgr (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x1290934C)
class ACBDElevatorLogicMgr : public AActor {
public:
    TArray<ASOLInteractor_OnlyAnim*> InteractorArray; // 0x0370(0x0010)
    TArray<ACBDElevatorLogic*> ElevatorLogicArray; // 0x0380(0x0010)
    float NormalDepartureTimeSeconds; // 0x0390(0x0004)
    float ReduceDepartureTimePerInteractSeconds; // 0x0394(0x0004)
    float MinDepartureTimeSeconds; // 0x0398(0x0004)
    float RecoverInteractDelaySeconds; // 0x039C(0x0004)
    UGPAudioEventAsset* NormalRiseAudio; // 0x03A0(0x0008)
    UGPAudioEventAsset* SpecialRiseAudio; // 0x03A8(0x0008)
    float DeparturePresentationDelaySeconds; // 0x03B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03B4(0x0004)
    FText ShortCountdownBroadcastText; // 0x03B8(0x0018)
    float CountDownEndTime; // 0x03D0(0x0004)
    uint8_t Pad_01[0x24]; // 0x03D4(0x0024)
    bool bHighCombatReadiness; // 0x03F8(0x0001)
    uint8_t Pad_02[0x3]; // 0x03F9(0x0003)
    float DepartureStartTime; // 0x03FC(0x0004)

    void MulticastShowReduceCountdownTips(float ReduceSeconds); // Flags=0x00044CC1, ParamsSize=0x4, Z_Construct=0x131C54FC
    void MulticastShowShortCountdownBroadcast(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x131C553C
    void OnInteractAnimFinished(ASOLInteractor_OnlyAnim* Interactor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131C557C
    void OnMatchRealStart(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131C55BC
    void OnRep_CountDownEndTime(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x131C55FC
    void OnRep_DepartureStartTime(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131C563C
};

// Class /Script/SOL.CapacitorChainNode (Size=0x60, Align=0x8, Flags=0x000000A0, StaticClass=0x12B9D0A0)
class UCapacitorChainNode : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    ACapacitorRoom* CurrentRoom; // 0x0030(0x0008)
    uint8_t Pad_01[0x18]; // 0x0038(0x0018)
    AInventoryPickup* CapacitorPickup; // 0x0050(0x0008)
    UCapacitorChainNode* NextNode; // 0x0058(0x0008)
};

// Class /Script/SOL.CapacitorInspectComponent (Size=0x210, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C76AD0)
class UCapacitorInspectComponent : public UActorComponent {
public:
    FVector AdjustLoc; // 0x00F8(0x000C)
    FName ContolMaterialSlotName; // 0x0104(0x0008)
    FName FrontVectorParameterName; // 0x010C(0x0008)
    FName TargetLocationParameterName; // 0x0114(0x0008)
    uint8_t Pad_00[0x4]; // 0x011C(0x0004)
    TSoftObjectPtr<UStaticMesh> KeyStaticMesh; // 0x0120(0x0028)
    FName KeyAttachDetectorAttachBoneName; // 0x0148(0x0008)
    FTransform KeyAttachDetectorTransform; // 0x0150(0x0030)
    FName KeyAttachCharacterAttachBoneName; // 0x0180(0x0008)
    uint8_t Pad_01[0x8]; // 0x0188(0x0008)
    FTransform KeyAttachCharacterTransform; // 0x0190(0x0030)
    AInteractAcquireItemBase* OwnerItem; // 0x01C0(0x0008)
    ADFMCharacter* OwnerCharacter; // 0x01C8(0x0008)
    USkeletalMeshComponent* CapacitorMesh; // 0x01D0(0x0008)
    UMaterialInstanceDynamic* CapacitorMaterial; // 0x01D8(0x0008)
    UStaticMeshComponent* KeyMeshComponent; // 0x01E0(0x0008)
    UStaticMeshComponent* KeyMeshComponentRightHand; // 0x01E8(0x0008)
    FVector TracingActorZeroLocation; // 0x01F0(0x000C)
    FName InspectPanelName; // 0x01FC(0x0008)
    uint8_t Pad_02[0xC]; // 0x0204(0x000C)

    void OnInspectPanelLoaded(FString FunctionName, UBaseUIView* View); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x131C51BC
    void UpdatePanel(float InDistance, float InYawAngle, float InPitchAngle); // Flags=0x0C020800, ParamsSize=0xC, Z_Construct=0x131C51FC
};

// Class /Script/SOL.CapacitorManager (Size=0x3E8, Align=0x8, Flags=0x008000A4, StaticClass=0x127649B4)
class ACapacitorManager : public ALevelSubsystem {
public:
    TMap<FName, FName> CapacitorItemIdTagMap; // 0x0370(0x0050)
    TArray<FName> SurpriseCapacitorItemIDs; // 0x03C0(0x0010)
    float TraceDistance; // 0x03D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03D4(0x0004)
    TArray<FCapacitorTraceData> CapacitorTraceData; // 0x03D8(0x0010)

    FVector ClientGetTraceTargetActorLocation(uint64_t ItemGID); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x131C52BC
    TArray<ACapacitorSpawner*> FindNearbyUnusedCapacitorSpawners(const FVector& Center, float MinDistance, float MaxDistance, FName GroupID); // Flags=0x00C20401, ParamsSize=0x30, Z_Construct=0x131C52FC
    bool FindTraceDataByActor(AActor* InActor, FCapacitorTraceData& OutData); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x131C533C
    bool FindTraceDataByItemGID(uint64_t InItemGID, FCapacitorTraceData& OutData); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x131C537C
    ACapacitorManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C53BC
    void RecordCapacitorTraceTarget(uint64_t ItemGID, AInteractorBase* TargetInteract); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C53FC
};

// Class /Script/SOL.ValueRoom (Size=0x3F0, Align=0x10, Flags=0x008000A4, StaticClass=0x136CBAA8)
// Interfaces: GPSceneQueryInterface(+0x370)
class AValueRoom : public AActor {
public:
    uint8_t Pad_00[0x50]; // 0x0370(0x0050)
    FName RoomID; // 0x03C0(0x0008)
    FName GroupID; // 0x03C8(0x0008)
    USceneComponent* SceneComponent; // 0x03D0(0x0008)
    UBoxComponent* DefaultTriggerVolume; // 0x03D8(0x0008)
    TArray<UBoxComponent*> TriggerVolumes; // 0x03E0(0x0010)
};

// Class /Script/SOL.CapacitorRoom (Size=0x450, Align=0x10, Flags=0x008000A4, StaticClass=0x1290AC9C)
class ACapacitorRoom : public AValueRoom {
public:
    TSoftObjectPtr<AInteractor_CapacitorLock> CapacitorLock; // 0x03F0(0x0028)
    float CapacitorMaxDistance; // 0x0418(0x0004)
    float CapacitorMinDistance; // 0x041C(0x0004)
    TSoftObjectPtr<ACapacitorSpawner> NextCapacitorSpawner; // 0x0420(0x0028)
    int32_t RoomRank; // 0x0448(0x0004)
    bool bUsing; // 0x044C(0x0001)
    uint8_t Pad_00[0x3]; // 0x044D(0x0003)

    void BP_SetUsingAppearance(bool InUsing); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131CE03C
    void OnRep_bUsing(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CE07C
};

// Class /Script/SOL.CapacitorSpawner (Size=0x480, Align=0x10, Flags=0x008000A4, StaticClass=0x12909274)
// Interfaces: GPSceneQueryInterface(+0x370)
class ACapacitorSpawner : public AActor {
public:
    uint8_t Pad_00[0x50]; // 0x0370(0x0050)
    TMap<int32_t, FName> CapacitorItemID; // 0x03C0(0x0050)
    FName GroupID; // 0x0410(0x0008)
    TSubclassOf<URadiationSourceComponent> RadiationSourceComponentClass; // 0x0418(0x0008)
    uint8_t Pad_01[0x60]; // 0x0420(0x0060)

    AInventoryPickup* SpawnCapacitor(AActor* TrackedActor, int32_t Rank, bool bDebugSpawn); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C527C
};

// Class /Script/SOL.CharacterFalloutComponent (Size=0x640, Align=0x8, Flags=0x00B000A4, StaticClass=0x12909424)
class UCharacterFalloutComponent : public UActorComponent {
public:
    uint8_t Pad_00[0xC]; // 0x00F8(0x000C)
    float FalloutObjectDetectRate; // 0x0104(0x0004)
    TSubclassOf<URadiationSourceComponent> RadiationSourceComponentClass; // 0x0108(0x0008)
    TMap<int32_t, int32_t> SlowDecreaseBuffIDMap; // 0x0110(0x0050)
    TMap<int32_t, float> FalloutNoIncreaseDecayDelayMap; // 0x0160(0x0050)
    float FalloutLevel3NoIncreaseDecayDelay; // 0x01B0(0x0004)
    bool bAllowNaturalDecreaseAtTopLevel; // 0x01B4(0x0001)
    uint8_t Pad_01[0x3]; // 0x01B5(0x0003)
    TArray<int64_t> PickedItemGids; // 0x01B8(0x0010)
    TArray<int64_t> FalloutItemIds; // 0x01C8(0x0010)
    FMulticastInlineDelegate OnFalloutMaterialParamChanged; // 0x01D8(0x0010)
    int32_t FalloutGrowthLevel; // 0x01E8(0x0004)
    FFalloutMaterialParam FalloutMaterialParam; // 0x01EC(0x0010)
    uint8_t Pad_02[0x4]; // 0x01FC(0x0004)
    TMap<int32_t, FFalloutLevelConfig> FalloutLevelConfigMap; // 0x0200(0x0050)
    TArray<FFalloutCurveConfig> FalloutCurveConfigs; // 0x0250(0x0010)
    TMap<int32_t, float> FalloutMaxValueMap; // 0x0260(0x0050)
    TArray<FFalloutRandomBuffConfig> BuffRandomConfigs; // 0x02B0(0x0010)
    TMap<int32_t, FFalloutFixedBuffArray> FalloutFixedBuffIDMap; // 0x02C0(0x0050)
    uint8_t Pad_03[0x60]; // 0x0310(0x0060)
    FTimerHandle FalloutCheckTimerHandle; // 0x0370(0x0008)
    FTimerHandle AddBuffTimerHandle; // 0x0378(0x0008)
    uint8_t Pad_04[0x28]; // 0x0380(0x0028)
    TArray<uint32_t> InteractedContainerIDs; // 0x03A8(0x0010)
    uint8_t Pad_05[0xE0]; // 0x03B8(0x00E0)
    float DSAutoScanRate; // 0x0498(0x0004)
    uint8_t Pad_06[0x4]; // 0x049C(0x0004)
    TArray<TSubclassOf<AActor>> FalloutScanClassTypes; // 0x04A0(0x0010)
    TMap<EFalloutLevel, float> CharaFalloutLevelExposeRadiusMap; // 0x04B0(0x0050)
    TMap<EFalloutLevel, float> CharaFalloutLevelExposeRadiusMap_Mobile; // 0x0500(0x0050)
    uint8_t Pad_07[0x58]; // 0x0550(0x0058)
    TSubclassOf<AActor> HighValueRoomClass; // 0x05A8(0x0008)
    float PreloadHighValueRoomDistance; // 0x05B0(0x0004)
    uint8_t Pad_08[0x4]; // 0x05B4(0x0004)
    TArray<FString> CachedLoadedLevels; // 0x05B8(0x0010)
    float RouletteTipsShowDuration; // 0x05C8(0x0004)
    FName RouletteActionOrAxisName; // 0x05CC(0x0008)
    uint8_t Pad_09[0x4]; // 0x05D4(0x0004)
    FText RouletteOverrideFuncName; // 0x05D8(0x0018)
    bool TipsShowOnlyOnce; // 0x05F0(0x0001)
    uint8_t Pad_0A[0x3]; // 0x05F1(0x0003)
    float RouletteClickShowDuration; // 0x05F4(0x0004)
    int32_t RouletteClickId; // 0x05F8(0x0004)
    bool ClickShowOnlyOnce; // 0x05FC(0x0001)
    uint8_t Pad_0B[0x3]; // 0x05FD(0x0003)
    FName TipsSubtitleSeqId; // 0x0600(0x0008)
    ESubtitleSequenceType SubtitleSeqType; // 0x0608(0x0001)
    uint8_t Pad_0C[0xF]; // 0x0609(0x000F)
    FName EnterFalloutAreaSubtitleSeqId; // 0x0618(0x0008)
    FName FalloutThresholdReachedSubtitleSeqId; // 0x0620(0x0008)
    float FalloutThresholdForVO; // 0x0628(0x0004)
    float EnterFalloutAreaVOCooldown; // 0x062C(0x0004)
    float FalloutThresholdReachedVOCooldown; // 0x0630(0x0004)
    uint8_t Pad_0D[0xC]; // 0x0634(0x000C)

    void AddInstantIncreaseBuff(int32_t InstantIncreaseBuffID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C57BC
    void AddRadiationSourceFalloutLevel(EFalloutLevel InLevel, bool bAdd); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x131C57FC
    void CheckFalloutValueAndUpdateBuff(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C583C
    void CheckPreloadHighValueRoomNearby(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C587C
    void ClearAllFalloutStateBuff(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C58BC
    void ClientAddMarkersByLocation(const TArray<FVector>& MarkerPositions, const TArray<uint32_t>& MarkerNetGUIDs); // Flags=0x01080CC0, ParamsSize=0x20, Z_Construct=0x131C58FC
    void ClientMarkContainerInteracted(uint32_t ContainerGUID); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131C593C
    void ClientNotifyFirstEnterFalloutArea(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131C597C
    void ClientNotifyFirstPickFalloutItem(uint64_t ItemGid); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131C59BC
    TArray<float> GetCurrentFalloutLowerlimits(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131C59FC
    float GetCurrentMaxFalloutValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C5A3C
    int32_t GetFalloutGrowthLevel(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131C5A7C
    TMap<uint32_t, FVector> GetNearbyRadioactiveItemLoc(bool bCheckFalloutClassTypes, bool bCheckPickup, bool bCheckChara, bool bSkipOpenedContainer); // Flags=0x00020401, ParamsSize=0x58, Z_Construct=0x131C5ABC
    bool IsActorInsideALockedCapacitorRoom(AActor* InActor, float checkDistance); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x131C5AFC
    void OnCapacitorInspectAction(bool bStartOrEnd); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131C5B3C
    void OnCharacterDoDying(ADFMCharacter* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C5B7C
    void OnCharacterFalloutChanged(AActor* Owner, float FalloutValue, float MaxFalloutValue); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131C5BBC
    void OnInventoryItemAddOrRemove(uint64_t ItemId, uint64_t ItemGid, bool bAddOrRemove); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131C5BFC
    void OnLocalFocusChanged(AActor* OldTarget, AActor* NewTarget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131C5C3C
    void OnPropsRouletteItemCountChanged(int32_t InType, int32_t OldCount, int32_t NewCount); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x131C5C7C
    void OnPropsRouletteTipsShow(bool bShow); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131C5CBC
    FBuffRandomPair RandomSelectBuffPair(const FFalloutRandomBuffConfig& Config); // Flags=0x40480401, ParamsSize=0x30, Z_Construct=0x131C5CFC
    void RemoveBuffsForConfigIndex(int32_t ConfigIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131C5D3C
    void ServerTriggerScanInner(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C5D7C
    void SetFalloutValue(float Value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C5DBC
    void SetIsInFalloutArea(bool bInArea, const TArray<uint32_t>& BuffIDArray); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131C5DFC
    void TickCheckFalloutObjectNearby(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131C5E3C
    void TryAddRandomBuff(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C5E7C
};

// Class /Script/SOL.ChristmasConcertAudioComponent (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x192E7D0C)
class UChristmasConcertAudioComponent : public UActorComponent {
public:
    FName PlaylistStartEventName; // 0x00F8(0x0008)
    FName PlaylistStopEventName; // 0x0100(0x0008)
    bool bLoopPlaylist; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    FName PartyStartEventName; // 0x010C(0x0008)
    FChristmasConcertTrackAudio AtmosphereTrack; // 0x0114(0x0010)
    FName PartyEndEventName; // 0x0124(0x0008)
    float PartyLoopSeconds; // 0x012C(0x0004)
    TArray<FChristmasConcertTrackAudio> InteractTrackEvents; // 0x0130(0x0010)
    FName HighlightStartEventName; // 0x0140(0x0008)
    FName HighlightStopEventName; // 0x0148(0x0008)
    float HighlightLoopSeconds; // 0x0150(0x0004)
    EGPAudioBlueprintType AudioType; // 0x0154(0x0001)
    uint8_t Pad_01[0x3]; // 0x0155(0x0003)
    AActor* TreeEmitter; // 0x0158(0x0008)
    uint8_t Pad_02[0x70]; // 0x0160(0x0070)

    void OnPlaylistFinished(EGPEventCallbackType CallbackType, int32_t InPlayingId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x192E8084
    void PlayEventByName(FName EventName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x192E80C8
    void ReconcileFromManager(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x192E810C
    void StopAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x192E8150
    bool UsesStemTracks(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E81A0
};

// Class /Script/SOL.ChristmasConcertManager (Size=0x4C0, Align=0x8, Flags=0x009000A4, StaticClass=0x192E86A4)
class AChristmasConcertManager : public AActor {
public:
    FMulticastInlineDelegate OnHighlightPerformStart; // 0x0370(0x0010)
    FMulticastInlineDelegate OnSessionReset; // 0x0380(0x0010)
    FMulticastInlineDelegate OnTrackStateChanged; // 0x0390(0x0010)
    UChristmasConcertAudioComponent* AudioComponent; // 0x03A0(0x0008)
    UChristmasConcertScreenComponent* ScreenComponent; // 0x03A8(0x0008)
    UChristmasConcertSequenceComponent* SequenceComponent; // 0x03B0(0x0008)
    FName DanceResId; // 0x03B8(0x0008)
    int32_t DanceInteractionId; // 0x03C0(0x0004)
    float LeaderStartTimeoutSec; // 0x03C4(0x0004)
    float DancerScanInterval; // 0x03C8(0x0004)
    float HighlightRecoverDuration; // 0x03CC(0x0004)
    bool bEnableThreeDancerHighlight; // 0x03D0(0x0001)
    uint8_t Pad_00[0x3]; // 0x03D1(0x0003)
    FName AirDropGroupTag; // 0x03D4(0x0008)
    int32_t AirDropIndex; // 0x03DC(0x0004)
    FName FirstInteractVO; // 0x03E0(0x0008)
    ESubtitleSequenceType FirstInteractVOType; // 0x03E8(0x0001)
    bool bVOAttachSpeaker; // 0x03E9(0x0001)
    uint8_t Pad_01[0x6]; // 0x03EA(0x0006)
    TArray<TSoftObjectPtr<AInteractor_TheseusGirl>> ChristmasTheseusGirlComputers; // 0x03F0(0x0010)
    TArray<FChristmasConcertTrackState> Tracks; // 0x0400(0x0010)
    float PartyStartServerTime; // 0x0410(0x0004)
    float HighlightPerformStartServerTime; // 0x0414(0x0004)
    bool bPartyActive; // 0x0418(0x0001)
    bool bLeaderActive; // 0x0419(0x0001)
    uint8_t Pad_02[0xA6]; // 0x041A(0x00A6)

    AChristmasConcertManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x192E8DC4
    int32_t GetActiveTrackCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8E08
    EChristmasConcertPhase GetConcertPhase(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E8E4C
    int32_t GetDancerCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8E90
    float GetHighlightPerformElapsed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8ED4
    float GetHighlightPerformStartServerTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8F18
    float GetPartyElapsed(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8F5C
    float GetPartyStartServerTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8FA0
    int32_t GetPlayingSlotCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E8FE4
    float GetSyncedServerTimeSeconds(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x192E9028
    TArray<FChristmasConcertTrackState> GetTracks(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x192E906C
    void HandleHighlightPerformStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E90B0
    bool HasGrantedHighlight(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E9100
    bool HasLeader(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E9150
    bool IsHighlightPerforming(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E91A0
    bool IsLocalPresent(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E91F0
    bool IsPartyActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E9240
    bool IsPartyInteractReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192E9290
    void OnRep_HighlightPerformStartServerTime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E935C
    void OnRep_PartyStartServerTime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E93A0
    void OnRep_Tracks(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E93E4
    void OnRep_bLeaderActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E92D4
    void OnRep_bPartyActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E9318
    bool ServerTryStartParty(AGPCharacter* Character); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x192E9434
};

// Class /Script/SOL.ChristmasConcertPresenceVolume (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x192E96D4)
class AChristmasConcertPresenceVolume : public AActor {
public:
    UBoxComponent* PresenceVolume; // 0x0370(0x0008)
    bool bEnableOverlapRecheck; // 0x0378(0x0001)
    uint8_t Pad_00[0x3]; // 0x0379(0x0003)
    float RecheckInterval; // 0x037C(0x0004)
    uint8_t Pad_01[0x18]; // 0x0380(0x0018)

    void OnPresenceBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x192E9B48
    void OnPresenceEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x192E9B8C
    void RefreshLocalPresence(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E9BD0
    void RegisterToManager(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192E9C14
};

// Class /Script/SOL.ChristmasConcertScreenComponent (Size=0x1C0, Align=0x8, Flags=0x00B000A4, StaticClass=0x192E9E48)
class UChristmasConcertScreenComponent : public UActorComponent {
public:
    FName ScreenPlayerTag; // 0x00F8(0x0008)
    TSoftObjectPtr<UMaterialInterface> VideoPlayingMaterial; // 0x0100(0x0028)
    TSoftObjectPtr<UMaterialInterface> VideoStoppedMaterial; // 0x0128(0x0028)
    int32_t VideoMaterialIndex; // 0x0150(0x0004)
    FName ScreenTag; // 0x0154(0x0008)
    uint8_t Pad_00[0x4]; // 0x015C(0x0004)
    TArray<TSoftObjectPtr<UMaterialInterface>> ScreenLevelMaterials; // 0x0160(0x0010)
    int32_t ScreenMaterialIndex; // 0x0170(0x0004)
    uint8_t Pad_01[0x4]; // 0x0174(0x0004)
    TArray<FChristmasConcertScreenMesh> ScreenMeshes; // 0x0178(0x0010)
    TArray<UMaterialInterface*> LoadedLevelMaterials; // 0x0188(0x0010)
    FChristmasConcertScreenMesh VideoScreenMesh; // 0x0198(0x0010)
    UMaterialInterface* LoadedVideoPlayingMaterial; // 0x01A8(0x0008)
    UMaterialInterface* LoadedVideoStoppedMaterial; // 0x01B0(0x0008)
    uint8_t Pad_02[0x8]; // 0x01B8(0x0008)

    void ReconcileFromManager(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x192EA028
    bool UsesVideoScreens(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x192EA078
};

// Class /Script/SOL.ChristmasConcertSequenceComponent (Size=0x1F0, Align=0x8, Flags=0x00B000A4, StaticClass=0x192EA400)
class UChristmasConcertSequenceComponent : public UActorComponent {
public:
    FChristmasConcertSequenceSlot IdleSequence; // 0x00F8(0x0030)
    FChristmasConcertSequenceSlot PartySequence; // 0x0128(0x0030)
    FChristmasConcertSequenceSlot HighlightSequence; // 0x0158(0x0030)
    FName HighlightFXActorTag; // 0x0188(0x0008)
    float HighlightFXDuration; // 0x0190(0x0004)
    uint8_t Pad_00[0x4]; // 0x0194(0x0004)
    ALevelSequenceActor* SequenceActor; // 0x0198(0x0008)
    ULevelSequencePlayer* SequencePlayer; // 0x01A0(0x0008)
    TArray<AFXProxyActor*> HighlightFXActors; // 0x01A8(0x0010)
    uint8_t Pad_01[0x38]; // 0x01B8(0x0038)

    void HandleHighlightPerformStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x192EA51C
    void ReconcileFromManager(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x192EA560
};

// Class /Script/SOL.ChristmasConcertTrackInteractor (Size=0x11B0, Align=0x10, Flags=0x009000A4, StaticClass=0x192EA66C)
class AChristmasConcertTrackInteractor : public AInteractorBaseProxy {
public:
    UBoxComponent* AimedBox; // 0x1190(0x0008)
    UStaticMeshComponent* Mesh; // 0x1198(0x0008)
    uint8_t Pad_00[0x10]; // 0x11A0(0x0010)
};

// Class /Script/SOL.CommonImageIconViewController (Size=0x2F0, Align=0x10, Flags=0x009000A0, StaticClass=0x12C76B84)
class UCommonImageIconViewController : public UMapIconViewController {
public:
};

// Class /Script/SOL.DFAICollisionSimulateComponent (Size=0x1B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C76C38)
class UDFAICollisionSimulateComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x30]; // 0x00F8(0x0030)
    float PushKeepDuration; // 0x0128(0x0004)
    float CheckedDistance; // 0x012C(0x0004)
    float VelocitySize; // 0x0130(0x0004)
    int32_t PushType; // 0x0134(0x0004)
    TArray<FName> CollisionName; // 0x0138(0x0010)
    TArray<UShapeComponent*> CollisionComponents; // 0x0148(0x0010)
    TMap<ACharacter*, float> HitCharacterMap; // 0x0158(0x0050)
    uint8_t Pad_01[0x10]; // 0x01A8(0x0010)
};

// Class /Script/SOL.DFAINPCLookAtComponent (Size=0x150, Align=0x8, Flags=0x00A000A4, StaticClass=0x129094FC)
class UDFAINPCLookAtComponent : public UActorComponent {
public:
    AActor* FinshingTargetCPP; // 0x00F8(0x0008)
    AActor* FishZoneTargetCPP; // 0x0100(0x0008)
    uint8_t LogicNPCPendantTypeCPP; // 0x0108(0x0001)
    EAINpcState AINPCStateCPP; // 0x0109(0x0001)
    bool ForbidSlopeWarpingCPP; // 0x010A(0x0001)
    uint8_t Pad_00[0x1]; // 0x010B(0x0001)
    FHipsOffsetCPP HipsOffsetCPP; // 0x010C(0x0010)
    uint8_t Pad_01[0x4]; // 0x011C(0x0004)
    FLookAtData LookAtData; // 0x0120(0x0018)
    float LookAtHalfAngleDegree; // 0x0138(0x0004)
    uint8_t Pad_02[0x4]; // 0x013C(0x0004)
    TArray<FLookAtData> CandidateLookAtList; // 0x0140(0x0010)

    void AddTriggerLookAtTarget(AActor* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C5F7C
    void BP_OnRep_AINPCStateCPP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C5FBC
    void BP_OnRep_FinshingTargetCPP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C5FFC
    void BP_OnRep_FishZoneTargetCPP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C603C
    void BP_OnRep_ForbidSlopeWarpingCPP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C607C
    void BP_OnRep_HipsOffsetCPP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C60BC
    void BP_OnRep_LogicNPCPendantTypeCPP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C60FC
    void ClearInteractLookAtTarget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C613C
    void ClearLookAtTargetList(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C617C
    AActor* GetLookAtTarget(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x131C61BC
    void OnRep_AINPCStateCPP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C61FC
    void OnRep_FinshingTargetCPP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C623C
    void OnRep_FishZoneTargetCPP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C627C
    void OnRep_ForbidSlopeWarpingCPP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C62BC
    void OnRep_HipsOffsetCPP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C62FC
    void OnRep_LogicNPCPendantTypeCPP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C633C
    void OnRep_LookAtData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C637C
    void RemoveTriggerLookAtTarget(AActor* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C63BC
    void SetAINPCStateCPP(EAINpcState InAINPCStateCPP); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C63FC
    void SetFinshingTargetCPP(AActor* InFinshingTargetCPP); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C643C
    void SetFishZoneTargetCPP(AActor* InFishZoneTargetCPP); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C647C
    void SetForbidSlopeWarpingCPP(bool InForbidSlopeWarpingCPP); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C64BC
    void SetHipsOffsetCPP(const FHipsOffsetCPP& InHipsOffsetCPP); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131C64FC
    void SetInteractLookAtTarget(AActor* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C653C
    void SetLogicNPCPendantTypeCPP(uint8_t InLogicNPCPendantTypeCPP); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C657C
};

// Class /Script/SOL.DFAINPCTwitchActingComponent (Size=0x248, Align=0x8, Flags=0x00A000A4, StaticClass=0x129095D4)
class UDFAINPCTwitchActingComponent : public UActorComponent {
public:
    FFloatRange IntervalCDTime; // 0x00F8(0x0010)
    int32_t EnabledActingTypeMask; // 0x0108(0x0004)
    bool bEnableTwitchActing; // 0x010C(0x0001)
    uint8_t Pad_00[0x3]; // 0x010D(0x0003)
    FMulticastInlineDelegate OnTwitchActingTypeStateChanged; // 0x0110(0x0010)
    UDataTable* ExtraAnimConfigTable; // 0x0120(0x0008)
    TMap<FGameplayTag, FName> TagWithAnimKeyMap; // 0x0128(0x0050)
    TMap<FGameplayTag, FName> TagWithIdleStateKeyMap; // 0x0178(0x0050)
    EAINPCTwitchActingPlayMode PlayMode; // 0x01C8(0x0001)
    bool bUseLegacyDirectionRule; // 0x01C9(0x0001)
    uint8_t Pad_01[0x6]; // 0x01CA(0x0006)
    UMotionActionComponent* MotionActionComponent; // 0x01D0(0x0008)
    ADFMAIController* CachedAIController; // 0x01D8(0x0008)
    uint8_t Pad_02[0x68]; // 0x01E0(0x0068)

    bool ForcePlayTwitchActingByMask(int32_t InMask, float& OutAnimLength); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x131C6ABC
    EAINPCTwitchActingQueryResult GetRangeAnimNameByType(EAINPCTwitchActingType Type, FGameplayTag Tag, FName& OutRowName, FVector FocusLocation); // Flags=0x04C20401, ParamsSize=0x24, Z_Construct=0x131C6AFC
    void SetEnableTwitchActing(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C6B3C
    void SetTwitchActingPlayMode(EAINPCTwitchActingPlayMode InMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C6B7C
    void SetTwitchActingTypeMask(int32_t InMask); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C6BBC
};

// Class /Script/SOL.DFInteractableCompProxy_NPCEquipRack (Size=0x270, Align=0x8, Flags=0x00A000A4, StaticClass=0x12909BBC)
class UDFInteractableCompProxy_NPCEquipRack : public UDFInteractableCompProxy {
public:
    float Cooldown; // 0x0138(0x0004)
    bool bClaimOncePerPlayer; // 0x013C(0x0001)
    bool bLocalActive; // 0x013D(0x0001)
    uint8_t Pad_00[0x2]; // 0x013E(0x0002)
    TMap<uint8_t, FNPCEquipRackDisplaySlot> EquipPresetData; // 0x0140(0x0050)
    int32_t FinalQuestId; // 0x0190(0x0004)
    int32_t FinalQuestObjectiveId; // 0x0194(0x0004)
    int32_t ShowInteractQuestId; // 0x0198(0x0004)
    int32_t BuffID; // 0x019C(0x0004)
    FGameplayTag Tag_Claimed; // 0x01A0(0x0008)
    FText Text_SlotOccupied; // 0x01A8(0x0018)
    FText Text_SlotOccupied2; // 0x01C0(0x0018)
    FText Text_SlotOccupied3; // 0x01D8(0x0018)
    FName BulletID; // 0x01F0(0x0008)
    int32_t ContainerPos; // 0x01F8(0x0004)
    int32_t BulletNum; // 0x01FC(0x0004)
    FMulticastInlineDelegate OnNPCEquipRackClaimed; // 0x0200(0x0010)
    uint8_t Pad_01[0x8]; // 0x0210(0x0008)
    TSet<uint64_t> ClaimedUins; // 0x0218(0x0050)
    uint8_t Pad_02[0x8]; // 0x0268(0x0008)

    void OnNPCEquipRackClaimed__DelegateSignature(ADFMCharacter* Player, int32_t ClaimedSlotCount); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1294B6C0
    void ServerBroadcastToAllPlayerQuestState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C857C
    void SetLocalActive(bool bActive); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C85BC
};

// Class /Script/SOL.DFInteractableCompProxy_RCV (Size=0x150, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C771D8)
class UDFInteractableCompProxy_RCV : public UDFInteractableCompProxy {
public:
    float Cooldown; // 0x0138(0x0004)
    uint8_t Pad_00[0x14]; // 0x013C(0x0014)
};

// Class /Script/SOL.DFInteractableComponent_NPCEquipRack (Size=0x6E8, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C77124)
class UDFInteractableComponent_NPCEquipRack : public UDFInteractableComponentBase {
public:
    FGameplayTag Tag_Claimed_Fallback; // 0x06E0(0x0008)
};

// Class /Script/SOL.DFInteractableComponent_RCV (Size=0x6E8, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C7728C)
class UDFInteractableComponent_RCV : public UDFInteractableComponentBase {
public:
    FGameplayTag Tag_RCVDisconnect; // 0x06E0(0x0008)
};

// Class /Script/SOL.DFMAIBodyPartHealthComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C76CEC)
class UDFMAIBodyPartHealthComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    TArray<FAIBodyPartHealthConfig> BodyPartHealthConfigs; // 0x0108(0x0010)
    uint8_t Pad_01[0x10]; // 0x0118(0x0010)
};

// Class /Script/SOL.DFMAIBoss09GodsonCharacter (Size=0x4340, Align=0x10, Flags=0x009000A4, StaticClass=0x12909784)
class ADFMAIBoss09GodsonCharacter : public ADFMAICharacter {
public:
    uint8_t Pad_00[0x10]; // 0x4330(0x0010)

    bool IsLastPickedLeftHand(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C763C
};

// Class /Script/SOL.DFMAIBoss09GodsonController (Size=0x1310, Align=0x10, Flags=0x009002A4, StaticClass=0x12C76DA0)
class ADFMAIBoss09GodsonController : public ADFMAIControllerDerived {
public:
    FVector LeftHandFireOffset; // 0x12A0(0x000C)
    int32_t LeftLastShotIndex; // 0x12AC(0x0004)
    TMap<int32_t, FVector> LeftBulletRotatorMap; // 0x12B0(0x0050)
    uint8_t Pad_00[0x10]; // 0x1300(0x0010)
};

// Class /Script/SOL.DFMAICommandGestureComponent (Size=0x170, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290985C)
class UDFMAICommandGestureComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnCommandTriggered; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnBeControlledChanged; // 0x0108(0x0010)
    TArray<FDFMAICommandGestureBinding> Bindings; // 0x0118(0x0010)
    float MatchDelayTime; // 0x0128(0x0004)
    uint8_t Pad_00[0x4]; // 0x012C(0x0004)
    FText Text_TooFar; // 0x0130(0x0018)
    bool bServerOnly; // 0x0148(0x0001)
    uint8_t Pad_01[0x3]; // 0x0149(0x0003)
    TWeakObjectPtr<ADFMCharacter> LinkedController; // 0x014C(0x0008)
    bool bBeControlled; // 0x0154(0x0001)
    uint8_t Pad_02[0x1B]; // 0x0155(0x001B)

    bool ApplyBehaviorSlot(EDFMAICommandBTSlot Slot); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x131C77BC
    ADFMCharacter* GetLinkedController(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131C77FC
    void HandlePlayerMarking(uint64_t PlayerUin, int32_t OperationType, FVector MarkLocation, int32_t MarkingType); // Flags=0x00880401, ParamsSize=0x20, Z_Construct=0x131C783C
    bool IsBeControlled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C787C
    void SetBeControlled(bool bInBeControlled, ADFMCharacter* InController); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C78BC
};

// Class /Script/SOL.DFMAIEmoteDetectionComponent (Size=0x198, Align=0x8, Flags=0x00A000A4, StaticClass=0x12909934)
class UDFMAIEmoteDetectionComponent : public UActorComponent {
public:
    FString TargetResId; // 0x00F8(0x0010)
    float DetectRange; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    int64_t GoalID; // 0x0110(0x0008)
    TArray<TWeakObjectPtr<AGPCharacterBase>> BoundPlayers; // 0x0118(0x0010)
    TArray<TWeakObjectPtr<AGPCharacterBase>> BoxDisguiseBoundPlayers; // 0x0128(0x0010)
    TWeakObjectPtr<ADFMCharacter> MatchedPlayer; // 0x0138(0x0008)
    TSet<TWeakObjectPtr<AGPPlayerController>> ReportedPlayers; // 0x0140(0x0050)
    uint8_t Pad_01[0x8]; // 0x0190(0x0008)

    ADFMCharacter* GetMatchedPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131C78FC
    void OnPlayerFSMTransition(TEnumAsByte<EGPFSMTransitionEvent> EventType, AGPCharacterBase* Character); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C793C
    void OnPlayerFSMTransitionForBoxDisguise(TEnumAsByte<EGPFSMTransitionEvent> EventType, AGPCharacterBase* Character); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C797C
    void OnServerPlayerCharacterCreated(ADFMCharacter* PlayerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131C79BC
    void ResetMatchedPlayer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C79FC
    void StartWaitingForPlayerEmote(FString InTargetResId, float InDetectRange, int64_t InGoalID); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131C7A3C
};

// Class /Script/SOL.DFMAIFixedAutoMachineGunAnimInstance (Size=0x2A0, Align=0x10, Flags=0x009000A8, StaticClass=0x12C76F08)
class UDFMAIFixedAutoMachineGunAnimInstance : public UAnimInstance {
public:
    AActor* FixedWeaponCharacter; // 0x0270(0x0008)
    TWeakObjectPtr<UAIDebugPanelV2HudView> NewDebugPanel; // 0x0278(0x0008)
    float AimPitch; // 0x0280(0x0004)
    float AimYaw; // 0x0284(0x0004)
    uint8_t Pad_00[0x18]; // 0x0288(0x0018)
};

// Class /Script/SOL.DFMAIFixedAutoMachineGunDataComponent (Size=0x3B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12909A0C)
class UDFMAIFixedAutoMachineGunDataComponent : public UActorComponent {
public:
    FName NormalStateLightEffectName; // 0x00F8(0x0008)
    FName AlertStateLightEffectName; // 0x0100(0x0008)
    FName FightStateLightEffectName; // 0x0108(0x0008)
    FName FaultStateLightEffectName; // 0x0110(0x0008)
    FName FaultStateEffectName; // 0x0118(0x0008)
    FName StateLightAttachBoneName; // 0x0120(0x0008)
    FName FaultStateEffectAttachBoneName; // 0x0128(0x0008)
    UFXResourceContainerComponent* NormalStateLightEffect; // 0x0130(0x0008)
    UFXResourceContainerComponent* AlertStateLightEffect; // 0x0138(0x0008)
    UFXResourceContainerComponent* FightStateLightEffect; // 0x0140(0x0008)
    UFXResourceContainerComponent* FaultStateLightEffect; // 0x0148(0x0008)
    UFXResourceContainerComponent* FaultStateEffect; // 0x0150(0x0008)
    uint8_t Pad_00[0x18]; // 0x0158(0x0018)
    AActor* AimingTarget; // 0x0170(0x0008)
    uint8_t Pad_01[0xC]; // 0x0178(0x000C)
    float CurrentYaw; // 0x0184(0x0004)
    float CurrentPitch; // 0x0188(0x0004)
    bool bAimAligned; // 0x018C(0x0001)
    uint8_t Pad_02[0x3]; // 0x018D(0x0003)
    FName YawBoneName; // 0x0190(0x0008)
    FName PitchBoneName; // 0x0198(0x0008)
    FVector2D YawRange; // 0x01A0(0x0008)
    FVector2D PitchRange; // 0x01A8(0x0008)
    float YawSpeed; // 0x01B0(0x0004)
    float PitchSpeed; // 0x01B4(0x0004)
    float FaultPitch; // 0x01B8(0x0004)
    float AimTolerance; // 0x01BC(0x0004)
    float ReplicatedAngleThreshold; // 0x01C0(0x0004)
    float FireDirectionDotThreshold; // 0x01C4(0x0004)
    FVector MuzzleForwardLocalAxis; // 0x01C8(0x000C)
    uint8_t Pad_03[0x4]; // 0x01D4(0x0004)
    uint64_t MainWeaponID; // 0x01D8(0x0008)
    FName MuzzleSocketName; // 0x01E0(0x0008)
    FName MachineGunMeshName; // 0x01E8(0x0008)
    uint8_t Pad_04[0x135]; // 0x01F0(0x0135)
    EDFMAIAutoMachineGunState AIMachineGunState; // 0x0325(0x0001)
    uint8_t Pad_05[0x2]; // 0x0326(0x0002)
    TArray<FFaultByBuffConfig> EMPBuffConfigs; // 0x0328(0x0010)
    float WeakPointBrokenFaultDuration; // 0x0338(0x0004)
    uint8_t Pad_06[0x74]; // 0x033C(0x0074)

    void EnterFaultState(float InDuration, bool ForceRefreshFaultState); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C7ABC
    EDFMAIAutoMachineGunState GetMachineGunState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C7AFC
    bool IsAimAligned(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C7B3C
    void OnPartBroken(UMeshComponent* BrokenMesh, FName BrokenBone); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C7B7C
    void OnRep_AIMachineGunState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C7BBC
    bool SetMachineGunState(EDFMAIAutoMachineGunState InMachineGunState, bool ForceSet); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x131C7BFC
};

// Class /Script/SOL.DFMAIFixedAutoMachineGunWeapon (Size=0x1650, Align=0x10, Flags=0x009000A4, StaticClass=0x12C76E54)
class ADFMAIFixedAutoMachineGunWeapon : public ADFMWeapon {
public:
};

// Class /Script/SOL.DFMAIFixedAutoMachineGunWeaponFireSocket (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0D514)
class UDFMAIFixedAutoMachineGunWeaponFireSocket : public UWeaponFireSocket {
public:
    uint8_t Pad_00[0x8]; // 0x0090(0x0008)
};

// Class /Script/SOL.DFMAIFixedWeaponCharacter (Size=0x4370, Align=0x10, Flags=0x009000A4, StaticClass=0x12C76FBC)
class ADFMAIFixedWeaponCharacter : public ADFMAICharacter {
public:
    uint8_t Pad_00[0x10]; // 0x4330(0x0010)
    FName DestroyAttachEffectName; // 0x4340(0x0008)
    FName DestroyAttachEffectSocket; // 0x4348(0x0008)
    FName DestroyEffectID; // 0x4350(0x0008)
    USkeletalMesh* CachedDestroyMesh; // 0x4358(0x0008)
    UFXResourceContainerComponent* DestroyAttachEffect; // 0x4360(0x0008)
    uint8_t Pad_01[0x8]; // 0x4368(0x0008)
};

// Class /Script/SOL.DFMAIFixedWeaponController (Size=0x12A0, Align=0x10, Flags=0x009002A4, StaticClass=0x12C77070)
class ADFMAIFixedWeaponController : public ADFMAIController {
public:
};

// Class /Script/SOL.DFMAIMiscBPHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128AEB64)
class UDFMAIMiscBPHelper : public UBlueprintFunctionLibrary {
public:

    TArray<ADramaArea*> FilterDramasByGoodLocation(UObject* WorldContextObject, const TArray<ADramaArea*>& DramaAreas, FVector SortByLocation, const TArray<FName>& Tags); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x131C7D7C
    bool FindBestRescueTarget(ADFMAICharacter* Rescuer, float SearchRadius, ADFMCharacter*& OutTarget, ERescueSearchTargetType SearchTargetType); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x131C7DBC
    TArray<ADFMCharacter*> FindRescuableAllies(ADFMAICharacter* Rescuer, float SearchRadius, ERescueSearchTargetType SearchTargetType); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x131C7DFC
    bool IsPointInsideBox(UBoxComponent* BoxComp, const FVector& WorldPoint); // Flags=0x14C22401, ParamsSize=0x18, Z_Construct=0x131C7E3C
    bool TryKnockBackPlayer(ADFMAICharacter* Instigator, ADFMCharacter* Target, FVector KnockBackCenterLocation, EKnockbackFromType KnockbackType, float KnockBackDistance); // Flags=0x04822401, ParamsSize=0x28, Z_Construct=0x131C7E7C
};

// Class /Script/SOL.DFMAINpcComponent (Size=0x410, Align=0x8, Flags=0x00A000A4, StaticClass=0x12909AE4)
// Interfaces: AINPCInterface(+0xF8)
class UDFMAINpcComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    UBehaviorTree* IdleBht; // 0x0100(0x0008)
    UBehaviorTree* MovingBht; // 0x0108(0x0008)
    UBehaviorTree* TalkingBht; // 0x0110(0x0008)
    UBehaviorTree* PerformBht; // 0x0118(0x0008)
    UBehaviorTree* AlertBht; // 0x0120(0x0008)
    UBehaviorTree* FightBht; // 0x0128(0x0008)
    UBehaviorTree* ImpendingDeathBht; // 0x0130(0x0008)
    TArray<int64_t> BindQuestIds; // 0x0138(0x0010)
    TSubclassOf<UAINPCQuestExtensionBase> QuestExtensionClass; // 0x0148(0x0008)
    bool EnableTalk; // 0x0150(0x0001)
    uint8_t Pad_01[0x3]; // 0x0151(0x0003)
    float TalkTimeOut; // 0x0154(0x0004)
    bool EnableFight; // 0x0158(0x0001)
    uint8_t Pad_02[0x3]; // 0x0159(0x0003)
    float AimmingThreatToFight; // 0x015C(0x0004)
    TArray<float> AimmingAlertThreshold; // 0x0160(0x0010)
    float FightAccumulatedDamageThreshold; // 0x0170(0x0004)
    bool bEnableZoomAimDetect; // 0x0174(0x0001)
    uint8_t Pad_03[0x3]; // 0x0175(0x0003)
    FAINPCZoomAimConfig ZoomAimConfig; // 0x0178(0x0028)
    bool bEnableImpendingDeathIgnoreDamage; // 0x01A0(0x0001)
    bool bEnableInspectLike; // 0x01A1(0x0001)
    uint8_t Pad_04[0x6]; // 0x01A2(0x0006)
    TArray<EAINpcState> InspectLikeAcceptNpcStates; // 0x01A8(0x0010)
    float InspectLikeMaxDistance; // 0x01B8(0x0004)
    float InspectLikeMaxAngle; // 0x01BC(0x0004)
    float InspectLikeCooldown; // 0x01C0(0x0004)
    uint8_t Pad_05[0x4]; // 0x01C4(0x0004)
    TArray<FName> InspectLikeItemIds; // 0x01C8(0x0010)
    bool bEnableHarmonicaPerform; // 0x01D8(0x0001)
    uint8_t Pad_06[0x7]; // 0x01D9(0x0007)
    TArray<EAINpcState> HarmonicaPerformAcceptNpcStates; // 0x01E0(0x0010)
    float HarmonicaPerformMaxDistance; // 0x01F0(0x0004)
    float HarmonicaPerformMaxAngle; // 0x01F4(0x0004)
    float HarmonicaPerformCooldown; // 0x01F8(0x0004)
    bool bEnableHarmonicaTrackShow; // 0x01FC(0x0001)
    uint8_t Pad_07[0x3]; // 0x01FD(0x0003)
    TArray<EAINpcState> HarmonicaTrackShowAcceptNpcStates; // 0x0200(0x0010)
    float HarmonicaTrackShowMaxDistance; // 0x0210(0x0004)
    float HarmonicaTrackShowMaxAngle; // 0x0214(0x0004)
    float HarmonicaTrackShowCooldown; // 0x0218(0x0004)
    uint8_t Pad_08[0x4]; // 0x021C(0x0004)
    ADFMCharacter* TalkingPlayer; // 0x0220(0x0008)
    uint8_t Pad_09[0x10]; // 0x0228(0x0010)
    TArray<ADFMCharacter*> FightPlayers; // 0x0238(0x0010)
    uint8_t Pad_0A[0x58]; // 0x0248(0x0058)
    TArray<AGPCharacter*> RealPlayers; // 0x02A0(0x0010)
    uint8_t Pad_0B[0x8]; // 0x02B0(0x0008)
    TMap<uint64_t, FZoomAimPlayerState> ZoomAimPlayerStates; // 0x02B8(0x0050)
    uint8_t Pad_0C[0x8]; // 0x0308(0x0008)
    TMap<TWeakObjectPtr<ACharacter>, float> InspectLikeLastTriggerTime; // 0x0310(0x0050)
    TMap<TWeakObjectPtr<ACharacter>, float> HarmonicaPerformLastTriggerTime; // 0x0360(0x0050)
    TMap<TWeakObjectPtr<ACharacter>, float> HarmonicaTrackShowLastTriggerTime; // 0x03B0(0x0050)
    ADFMAIController* NPCController; // 0x0400(0x0008)
    ADFMAICharacter* NPCCharacter; // 0x0408(0x0008)

    void BP_AINPCOpTrigger(ADFMCharacter* Player, int64_t QuestId, EAINPCOpType OpType, FName OpName); // Flags=0x08020C00, ParamsSize=0x20, Z_Construct=0x131C7F7C
    void BP_ClearTalk(ADFMCharacter* LastPlayer); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131C7FBC
    void BP_OnAlertTargetTrigger(ADFMCharacter* TargetCharacter); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131C7FFC
    void BP_OnFightTargetFirstAdd(ADFMCharacter* TargetCharacter); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131C803C
    void BP_OnHarmonicaPerformTriggered(ACharacter* InPlayer, FName InTag); // Flags=0x0C020C00, ParamsSize=0x10, Z_Construct=0x131C807C
    void BP_OnHarmonicaTrackShowTriggered(ACharacter* InPlayer, FName InTrackId); // Flags=0x0C020C00, ParamsSize=0x10, Z_Construct=0x131C80BC
    void BP_OnInspectLikeTriggered(ACharacter* InPlayer, FName ItemId); // Flags=0x0C020C00, ParamsSize=0x10, Z_Construct=0x131C80FC
    void BP_SetTalkingPlayer(ADFMCharacter* Player); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131C813C
    void BP_StartTalkTo(ADFMCharacter* Player); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131C817C
    void BP_StopTalkTo(ADFMCharacter* Player); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131C81BC
    void EnterPerformBht(FName PerformName, float Timeout); // Flags=0x0C020C00, ParamsSize=0xC, Z_Construct=0x131C81FC
    UBehaviorTree* GetBehaviorTree(EAINpcState State); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C823C
    TArray<ADFMCharacter*> GetFightPlayers(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C827C
    EAINpcState GetNpcState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131C82BC
    void NotifyHarmonicaChallengeStart(int64_t Uin, int64_t QuestId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C82FC
    void OnLiveStatusChange(AGPCharacterBase* Target, uint8_t OldStauts, uint8_t NewStatus); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131C833C
    void OnPlayerHarmonicaAutoStartForNPC(uint64_t InPlayerUin, const FName& InItemID); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x131C837C
    void OnPlayerHarmonicaChallengeNPCResult(uint64_t InPlayerUin, int64_t InQuestID, FName InTag); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131C83BC
    void OnPlayerHighValueItemInspect(ACharacter* InCharacter, const FName& ItemId, const bool bRestart, const FHighValueInspectionBroadPara& BroadPara); // Flags=0x00420401, ParamsSize=0x48, Z_Construct=0x131C83FC
    void OnReceivePossess(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C843C
    void OnReceiveUnPossess(APawn* Pawn); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C847C
    void SetNpcState(EAINpcState NewState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C84BC
    bool TryTransitionState(EAINpcState FromState, EAINpcState ToState); // Flags=0x0C020C00, ParamsSize=0x3, Z_Construct=0x131C84FC
};

// Class /Script/SOL.DFMAIRCVCharacter (Size=0x4330, Align=0x10, Flags=0x009000A4, StaticClass=0x126FA3C0)
class ADFMAIRCVCharacter : public ADFMAICharacter {
public:
};

// Class /Script/SOL.DFMAIRCVPurifierCharacter (Size=0x45D0, Align=0x10, Flags=0x008000A4, StaticClass=0x12909C94)
class ADFMAIRCVPurifierCharacter : public ADFMAIRCVCharacter {
public:
    bool bBeControlled; // 0x4330(0x0001)
    uint8_t Pad_00[0x7]; // 0x4331(0x0007)
    ADFMCharacter* LinkedController; // 0x4338(0x0008)
    uint8_t Pad_01[0x50]; // 0x4340(0x0050)
    FCDCounter PurifierDirectionCD; // 0x4390(0x0018)
    FCDCounter PurifierMoveDeltaCD; // 0x43A8(0x0018)
    FCDCounter PurifierYawDeltaCD; // 0x43C0(0x0018)
    FCDCounter PurifierFireCD; // 0x43D8(0x0018)
    FName BBKey_CommandTargetLocation; // 0x43F0(0x0008)
    FName BBKey_IsCommandMoving; // 0x43F8(0x0008)
    UEnvQuery* CommandMoveEnvQuery; // 0x4400(0x0008)
    UEnvQuery* CommandMoveEnvQuery2; // 0x4408(0x0008)
    float CommandPointOccupyThreshold; // 0x4410(0x0004)
    float CommandPointSearchRadius; // 0x4414(0x0004)
    FText Text_TooFar; // 0x4418(0x0018)
    FText Text_TooMany; // 0x4430(0x0018)
    FName LinkGesture; // 0x4448(0x0008)
    FName DeLinkGesture; // 0x4450(0x0008)
    TArray<EMarkingLocationType> CommandMoveTypes; // 0x4458(0x0010)
    TArray<EMarkingLocationType> CommandFireTypes; // 0x4468(0x0010)
    TArray<EMarkingLocationType> CommandTurnTypes; // 0x4478(0x0010)
    EDFMAIWaterGunFireMode CommandFireMode; // 0x4488(0x0001)
    uint8_t Pad_02[0x3]; // 0x4489(0x0003)
    float CommandFireTime; // 0x448C(0x0004)
    bool IgnoredInteractBase; // 0x4490(0x0001)
    uint8_t Pad_03[0x3]; // 0x4491(0x0003)
    float SelfHitPushForwardDistance; // 0x4494(0x0004)
    float PostProcessTraceHeight; // 0x4498(0x0004)
    float TraceFirePointOffset; // 0x449C(0x0004)
    float MaxTraceDistance; // 0x44A0(0x0004)
    EDFMAIRCVPurifierCommandType CurrentCommandType; // 0x44A4(0x0001)
    uint8_t Pad_04[0x3]; // 0x44A5(0x0003)
    float CommandTypeTimeStamp; // 0x44A8(0x0004)
    float ActivityRangeRadius_Prudent; // 0x44AC(0x0004)
    float ActivityRangeRadius_Assault; // 0x44B0(0x0004)
    FName BBKey_PassiveTargetLocation; // 0x44B4(0x0008)
    FName BBKey_PassiveTargetDir; // 0x44BC(0x0008)
    FName BBKey_IsPassiveMoving; // 0x44C4(0x0008)
    FName EMPTag; // 0x44CC(0x0008)
    uint8_t Pad_05[0x4]; // 0x44D4(0x0004)
    TArray<FEMPBuffConfig> EMPBuffConfigs; // 0x44D8(0x0010)
    bool bInEMPEffect; // 0x44E8(0x0001)
    uint8_t Pad_06[0x57]; // 0x44E9(0x0057)
    FEMPFocusChaosConfig EMPFocusChaosConfig; // 0x4540(0x0014)
    uint8_t Pad_07[0x4]; // 0x4554(0x0004)
    UEnvQuery* PassiveMoveEnvQuery; // 0x4558(0x0008)
    TArray<FName> BBKey_TrackTargets; // 0x4560(0x0010)
    float TargetHistoryMaxDuration; // 0x4570(0x0004)
    float TargetHistoryRecordInterval; // 0x4574(0x0004)
    uint8_t Pad_08[0x4]; // 0x4578(0x0004)
    float DelayFireTime; // 0x457C(0x0004)
    uint8_t Pad_09[0x50]; // 0x4580(0x0050)

    void BP_BeControlledNotify(bool BeControlled); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131C86BC
    void BP_OnEMPEffectChanged(bool InEMPEffect); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131C86FC
    void BP_OnPlayerMarking(int32_t PlayerUin, int32_t OperationType, FVector MarkLocation, int32_t MarkingType); // Flags=0x08820800, ParamsSize=0x18, Z_Construct=0x131C873C
    void BP_OnStartWaterFire(float Duration); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x131C877C
    void BP_OnStopWaterFire(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C87BC
    void BP_SetCommandMoveEnvQuery(UEnvQuery* EQS); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131C87FC
    void BP_SetCommandMoveEnvQuery2(UEnvQuery* EQS); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131C883C
    bool CanWaterShootTargetLoc(FVector TargetLocation); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x131C887C
    void ChangeSpecialVehicleRadius(ADFMAIController* AIController, float Radius); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C88BC
    void EnableSpecialVehicleRadius(ADFMAIController* AIController, bool bEnable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C88FC
    float GetAIYawDeltaToLoc(ADFMAICharacter* AICharacter, FVector Center); // Flags=0x04822401, ParamsSize=0x18, Z_Construct=0x131C893C
    FVector GetSineOffsetLocation(AActor* TargetActor, float MinOffset, float MaxOffset, float MaxDistance, float SineSpeed); // Flags=0x54820401, ParamsSize=0x28, Z_Construct=0x131C897C
    FVector GetSineOffsetLocation2(FVector TargetActor, float MinOffset, float MaxOffset, float MaxDistance, float SineSpeed); // Flags=0x54820401, ParamsSize=0x28, Z_Construct=0x131C89BC
    FVector GetTargetHistoryLocation(AActor* TargetActor, float HistoryTime); // Flags=0x54820401, ParamsSize=0x18, Z_Construct=0x131C89FC
    float GetWaterGunYawRotateSpeed(); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x131C8A3C
    float GetYawDeltaToFaceSide(AActor* TargetActor); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131C8A7C
    bool HasTargetHistoryRecord(AActor* TargetActor); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131C8ABC
    bool HasTargetMovedRecently(AActor* TargetActor, float TimeWindow, float DistanceThreshold); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x131C8AFC
    void IsMeleeAttack(UObject* Context, const FDamageResultInfo& DamageResult, bool& bIsMeleeAttack, FHitResult& OutResult); // Flags=0x04422401, ParamsSize=0x9A0, Z_Construct=0x131C8B3C
    void OnControllerFsmTransitionEvent(TEnumAsByte<EGPFSMTransitionEvent> Event, AGPCharacterBase* Character); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C8B7C
    void OnPlayerMarking(uint64_t PlayerUin, int32_t OperationType, FVector MarkLocation, int32_t MarkingType); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x131C8BBC
    void OnRep_InEMPEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C8BFC
    void RevertInEMPStateCustom(int32_t BuffID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C8C3C
    void SetAIYawDelta(ADFMAICharacter* AICharacter, ADFMAIController* AIController, float Delta); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131C8C7C
    void SetBBKeyValueForRCV(AAIController* Commander, FName Key, UObject* Value); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131C8CBC
    void SetDelayMarkingTrigger(EMarkingLocationType PoseType, float Time); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131C8CFC
    void SetInEMPStateCustom(int32_t BuffID, FEMPFocusChaosConfig ChaosConfig); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C8D3C
    void SetPurifierDirection(float Delta); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131C8D7C
    void SetPurifierFire(EDFMAIWaterGunFireMode FireMode, float Time); // Flags=0x04020601, ParamsSize=0x8, Z_Construct=0x131C8DBC
    void SetPurifierMoveDelta(float Delta); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131C8DFC
    void SetPurifierMoveInternal(FVector Pos); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C8E3C
    void SetPurifierYawDelta(float Delta); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131C8E7C
    void SetPurifierYawDeltaForBH(float Delta); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x131C8EBC
    bool StartWaterFire(EDFMAIWaterGunFireMode FireMode, float Duration); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131C8EFC
    void StopWaterFire(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C8F3C
};

// Class /Script/SOL.DFMAIRCVPurifierComponent (Size=0x230, Align=0x8, Flags=0x00A000A4, StaticClass=0x12909D6C)
// Interfaces: DamageMakerInterface(+0xF8)
class UDFMAIRCVPurifierComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    bool bDebug; // 0x0110(0x0001)
    uint8_t Pad_01[0x3]; // 0x0111(0x0003)
    float CurHP; // 0x0114(0x0004)
    float MaxHP; // 0x0118(0x0004)
    uint8_t Pad_02[0x4]; // 0x011C(0x0004)
    uint64_t ExplodeAttackID; // 0x0120(0x0008)
    FVector OilExplodePos; // 0x0128(0x000C)
    float LeakNormalOffset; // 0x0134(0x0004)
    FRotator LeakNormalRot; // 0x0138(0x000C)
    FFloatRange LeakNormalRange; // 0x0144(0x0010)
    FFloatRange LeakScaleRange; // 0x0154(0x0010)
    FFloatRange LeakScaleLocationFixRange; // 0x0164(0x0010)
    uint8_t Pad_03[0x4]; // 0x0174(0x0004)
    TMap<EDFMAIRCVPurifierFXType, FName> FXMap; // 0x0178(0x0050)
    FInt32Range DripCount; // 0x01C8(0x0010)
    float DripRadius; // 0x01D8(0x0004)
    float DripExcludeRadius; // 0x01DC(0x0004)
    TSubclassOf<AAiBuffArea> BuffAreaClass; // 0x01E0(0x0008)
    float AIDamageScale; // 0x01E8(0x0004)
    uint8_t Pad_04[0x4]; // 0x01EC(0x0004)
    FMulticastInlineDelegate OnPurifierHPChanged; // 0x01F0(0x0010)
    TArray<FName> WeakPartBonesName; // 0x0200(0x0010)
    TArray<UPrimitiveComponent*> WeakParts; // 0x0210(0x0010)
    uint8_t Pad_05[0x10]; // 0x0220(0x0010)

    void CreateWaterDrip(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C8F7C
    bool HitWeakPartCheck(const FDamageSourceInfo& SourceInfo, const FDamageResultInfo& DamageResult); // Flags=0x04420401, ParamsSize=0xD00, Z_Construct=0x131C8FBC
    void OnCharacterDead(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131C8FFC
    EDFMAIRCVPurifierFXType OnHPChanged(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131C903C
    void OnPurifierHPChanged__DelegateSignature(EDFMAIRCVPurifierFXType FXType); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1294B700
    void PlayWeakPartFlameFX(const FVector& FXLocation, const FVector& FXNormal, EDFMAIRCVPurifierFXType Type, float LeakNormalRandomAngle, float LeakScaleRandomValue, float LeakScaleLocationFix); // Flags=0x00824CC0, ParamsSize=0x28, Z_Construct=0x131C907C
};

// Class /Script/SOL.DFMAIRCVPurifierController (Size=0x12A0, Align=0x10, Flags=0x008002A4, StaticClass=0x12C77340)
class ADFMAIRCVPurifierController : public ADFMAIController {
public:
};

// Class /Script/SOL.DFMAITask_AIInPlaceRescue (Size=0xB8, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D5C4)
class UDFMAITask_AIInPlaceRescue : public UBTTaskNode {
public:
    FBlackboardKeySelector TargetActorBBKey; // 0x0070(0x0028)
    float MaxStartDistance; // 0x0098(0x0004)
    float AlignDistance; // 0x009C(0x0004)
    FName AlignBoneName; // 0x00A0(0x0008)
    float TimeoutBuffer; // 0x00A8(0x0004)
    float HardTimeoutCap; // 0x00AC(0x0004)
    float MotionFinishTimeout; // 0x00B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00B4(0x0004)
};

// Class /Script/SOL.DFMAITask_BadgeBossVO (Size=0xA0, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D674)
class UDFMAITask_BadgeBossVO : public UBTTaskNode {
public:
    uint8_t Pad_00[0x8]; // 0x0070(0x0008)
    FBlackboardKeySelector MainTargetBBKey; // 0x0078(0x0028)
};

// Class /Script/SOL.DFMAITask_BasicMeleeAttack (Size=0x168, Align=0x8, Flags=0x000000A0, StaticClass=0x128AEC38)
class UDFMAITask_BasicMeleeAttack : public UBTTask_BlueprintBase {
public:
    TMap<EDFMMeleeAttackType, FDFMMeleeAttackAnimRule> AnimRules; // 0x00A8(0x0050)
    FName OverrideAnimName; // 0x00F8(0x0008)
    FBlackboardKeySelector TargetActorBBKey; // 0x0100(0x0028)
    bool bShouldNodeWaitMontageFinish; // 0x0128(0x0001)
    bool bAtomic; // 0x0129(0x0001)
    uint8_t Pad_00[0x6]; // 0x012A(0x0006)
    TSubclassOf<UPathMotionAction> MotionActionClass; // 0x0130(0x0008)
    FName CustomStateName; // 0x0138(0x0008)
    FGameplayTagContainer EndStateTags; // 0x0140(0x0020)
    uint8_t Pad_01[0x8]; // 0x0160(0x0008)

    FName ResolveAnimName(EDFMMeleeAttackType InAttackType, float DeltaYaw, float Distance2D); // Flags=0x5C080C00, ParamsSize=0x14, Z_Construct=0x131C92FC
};

// Class /Script/SOL.DFMAITask_Boss08Dodge (Size=0x130, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D724)
class UDFMAITask_Boss08Dodge : public UBTTaskNode {
public:
    EDodgeEndpointVisibility EndpointVisibilityPreference; // 0x0070(0x0001)
    uint8_t Pad_00[0x7]; // 0x0071(0x0007)
    FBlackboardKeySelector CustomDodgeDirectionBBKey; // 0x0078(0x0028)
    FBlackboardKeySelector FaceTargetBBKey; // 0x00A0(0x0028)
    uint8_t Pad_01[0x4]; // 0x00C8(0x0004)
    FName CustomStateName; // 0x00CC(0x0008)
    uint8_t Pad_02[0x4]; // 0x00D4(0x0004)
    FGameplayTagContainer EndStateTags; // 0x00D8(0x0020)
    FGameplayTagContainer MotionStateTags; // 0x00F8(0x0020)
    TSubclassOf<UPathMotionAction> MotionActionClass; // 0x0118(0x0008)
    bool bStopRootMotionOnAbort; // 0x0120(0x0001)
    uint8_t Pad_03[0x3]; // 0x0121(0x0003)
    float DodgeEffectYawOffset; // 0x0124(0x0004)
    bool bOverrideStartOnNotifyMarkPos; // 0x0128(0x0001)
    bool bStartOnNotifyMarkPos; // 0x0129(0x0001)
    uint8_t Pad_04[0x6]; // 0x012A(0x0006)
};

// Class /Script/SOL.DFMAITask_BoxDisguiseNotifyMarker (Size=0x98, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D7D4)
class UDFMAITask_BoxDisguiseNotifyMarker : public UBTTaskNode {
public:
    FBlackboardKeySelector TargetPlayerBBKey; // 0x0070(0x0028)
};

// Class /Script/SOL.DFMAITask_GenAIGroupMovePath (Size=0xB8, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D884)
class UDFMAITask_GenAIGroupMovePath : public UBTTaskNode {
public:
    FBlackboardKeySelector DestinationKey; // 0x0070(0x0028)
    float SampleInterval; // 0x0098(0x0004)
    float DetectRadius; // 0x009C(0x0004)
    float OpenAreaGap; // 0x00A0(0x0004)
    int32_t SmoothWindow; // 0x00A4(0x0004)
    bool bPushInitialTransform; // 0x00A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00A9(0x0003)
    float InitialLookAhead; // 0x00AC(0x0004)
    bool bDrawDebug; // 0x00B0(0x0001)
    uint8_t Pad_01[0x3]; // 0x00B1(0x0003)
    float DebugDrawLifeTime; // 0x00B4(0x0004)
};

// Class /Script/SOL.DFMAITask_PlayAnimConditionalBase (Size=0xF0, Align=0x8, Flags=0x000000A1, StaticClass=0x12909E44)
class UDFMAITask_PlayAnimConditionalBase : public UBTTaskNode {
public:
    FBlackboardKeySelector TargetActorBBKey; // 0x0070(0x0028)
    bool bShouldNodeWaitMontageFinish; // 0x0098(0x0001)
    bool bAtomic; // 0x0099(0x0001)
    uint8_t Pad_00[0x2]; // 0x009A(0x0002)
    FName CustomStateName; // 0x009C(0x0008)
    bool bRootMotionCheckNavEdge; // 0x00A4(0x0001)
    uint8_t Pad_01[0x3]; // 0x00A5(0x0003)
    FGameplayTagContainer EndStateTags; // 0x00A8(0x0020)
    TSubclassOf<UPathMotionAction> MotionActionClass; // 0x00C8(0x0008)
    TArray<FDirectionalAnimEntry> DirectionalAnimEntries; // 0x00D0(0x0010)
    TArray<FCorrectionSegmentConfig> CorrectionSegments; // 0x00E0(0x0010)

    void GenerateDirectionalEntries(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C957C
    FName GetAnimName(float DeltaYaw, float Distance2D, AActor* TargetActor); // Flags=0x08080C00, ParamsSize=0x18, Z_Construct=0x131C95BC
    float GetWaitTime(UAnimMontage* Montage); // Flags=0x08080C00, ParamsSize=0x10, Z_Construct=0x131C95FC
};

// Class /Script/SOL.DFMAITask_SelectRescueApproach (Size=0x110, Align=0x8, Flags=0x000000A0, StaticClass=0x128AED0C)
class UDFMAITask_SelectRescueApproach : public UBTTaskNode {
public:
    FBlackboardKeySelector TargetActorBBKey; // 0x0070(0x0028)
    FBlackboardKeySelector OutLocationBBKey; // 0x0098(0x0028)
    FBlackboardKeySelector OutFaceLocationBBKey; // 0x00C0(0x0028)
    FName BoneName; // 0x00E8(0x0008)
    float ApproachRadius; // 0x00F0(0x0004)
    int32_t SampleCount; // 0x00F4(0x0004)
    bool bProjectToNav; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    FVector NavProjectExtent; // 0x00FC(0x000C)
    bool bDrawDebug; // 0x0108(0x0001)
    uint8_t Pad_01[0x3]; // 0x0109(0x0003)
    float DebugDrawLife; // 0x010C(0x0004)

    bool SelectApproachLocation(AActor* TargetActor, APawn* Rescuer, FVector& OutLocation); // Flags=0x48C80C00, ParamsSize=0x20, Z_Construct=0x131C967C
};

// Class /Script/SOL.DFMAITask_WaitForPlayerEmote (Size=0xE8, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D934)
class UDFMAITask_WaitForPlayerEmote : public UBTTaskNode {
public:
    FBlackboardKeySelector TimeoutKey; // 0x0070(0x0028)
    FBlackboardKeySelector ResultKey; // 0x0098(0x0028)
    FBlackboardKeySelector MainTargetKey; // 0x00C0(0x0028)
};

// Class /Script/SOL.DFMAITask_WaterGunShoot (Size=0xB0, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0D9E4)
class UDFMAITask_WaterGunShoot : public UBTTaskNode {
public:
    float RandomDeviation; // 0x0070(0x0004)
    uint8_t Pad_00[0x4]; // 0x0074(0x0004)
    FBlackboardKeySelector FireTargetKey; // 0x0078(0x0028)
    float CheckFireRange; // 0x00A0(0x0004)
    float DelayFireAfterAim; // 0x00A4(0x0004)
    bool bDirByAnim; // 0x00A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x00A9(0x0003)
    float OverrideFireDistance; // 0x00AC(0x0004)
};

// Class /Script/SOL.DFMAIWaterGunComponent (Size=0x388, Align=0x8, Flags=0x00A000A4, StaticClass=0x12909F1C)
// Interfaces: DamageMakerInterface(+0xF8)
class UDFMAIWaterGunComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    TArray<FDFMAIWaterGunFireModeConfig> FireModeConfigs; // 0x0110(0x0010)
    FString GunMeshName; // 0x0120(0x0010)
    int32_t DripGenCheckCount; // 0x0130(0x0004)
    uint8_t Pad_01[0x4]; // 0x0134(0x0004)
    TSubclassOf<AAiBuffArea> BuffAreaClass; // 0x0138(0x0008)
    FRotator SkillAnimRotOffset; // 0x0140(0x000C)
    FName AnimSocketWeaponPointName; // 0x014C(0x0008)
    FName AnimSocketFireworkName; // 0x0154(0x0008)
    bool OverrideAnimFirePitch; // 0x015C(0x0001)
    uint8_t Pad_02[0x3]; // 0x015D(0x0003)
    FMulticastInlineDelegate OnOnWaterGunFire; // 0x0160(0x0010)
    uint8_t Pad_03[0x90]; // 0x0170(0x0090)
    UFXResourceContainerComponent* ClientFireFXContainer; // 0x0200(0x0008)
    uint8_t Pad_04[0x8]; // 0x0208(0x0008)
    ADFMAICharacter* OwnerCharacter; // 0x0210(0x0008)
    USkeletalMeshComponent* ClientGunSkeletalMeshComponent; // 0x0218(0x0008)
    uint8_t Pad_05[0x68]; // 0x0220(0x0068)
    TMap<AGPCharacter*, float> DamageTargetMap; // 0x0288(0x0050)
    uint8_t Pad_06[0x58]; // 0x02D8(0x0058)
    TArray<AActor*> IncendiaryActorAreas; // 0x0330(0x0010)
    uint8_t Pad_07[0x20]; // 0x0340(0x0020)
    bool NeedFireSpread; // 0x0360(0x0001)
    uint8_t Pad_08[0x27]; // 0x0361(0x0027)

    void Broadcast_DebugDrawDamageConeBox(FVector Source, FVector ConeEndCenter, FVector ConeEndTop, FVector ConeEndBottom, FVector ConeEndLeft, FVector ConeEndRight, FVector BoxCenter, FVector BoxExtent, FRotator BoxRotation); // Flags=0x00824C40, ParamsSize=0x6C, Z_Construct=0x131C987C
    void Broadcast_DebugDrawHitTarget(FVector Source, FVector Target1, FVector Target2); // Flags=0x00824C40, ParamsSize=0x24, Z_Construct=0x131C98BC
    void Broadcast_DebugDrawLine(FVector Start, FVector End, FColor Color, float Duration); // Flags=0x00824C40, ParamsSize=0x20, Z_Construct=0x131C98FC
    void Broadcast_DebugDrawSphere(FVector Loc, float Radius, FColor Color, float Duration); // Flags=0x00824C40, ParamsSize=0x18, Z_Construct=0x131C993C
    void Broadcast_Firing(FDFMAIWaterGunFireData FireData); // Flags=0x00024C40, ParamsSize=0x40, Z_Construct=0x131C997C
    void Broadcast_StartFire(FDFMAIWaterGunFireData FireData); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131C99BC
    void Broadcast_StopFire(FDFMAIWaterGunFireData FireData); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131C99FC
    void DoExtinguishIncendiary(FVector ExtinguishPos, float Radius); // Flags=0x04880401, ParamsSize=0x10, Z_Construct=0x131C9A3C
    FDFMAIWaterGunFireData GetCurrentFireData(); // Flags=0x04020401, ParamsSize=0x40, Z_Construct=0x131C9A7C
    void GetFireStartAndEndPoint(const FDFMAIWaterGunFireModeConfig& FireConfig, FVector& OutStartPos, FVector& OutEndPos); // Flags=0x0CC20800, ParamsSize=0x160, Z_Construct=0x131C9ABC
    void OnAIAvoidableActorCreated(AActor* Actor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C9AFC
    void OnAICharacterFinishSkillTask(AGPCharacter* GPAICharacter, const FName CustomStateName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131C9B3C
    void OnAICharacterStartSkillTask(AGPCharacter* GPAICharacter, const FName CustomStateName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131C9B7C
    void OnDied(AGPCharacterBase* Character, AController* Killer, UDamageType* DamageType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131C9BBC
    void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131C9BFC
    void OnMontageStarted(UAnimMontage* Montage); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131C9C3C
    void OnWaterGunFire__DelegateSignature(bool bFire); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1294B740
    bool StartFire(EDFMAIWaterGunFireMode FireMode, float FireDuration, float OverrideFireMaxDistance); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C9C7C
    void StopFire(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C9CBC
};

// Class /Script/SOL.DFMAIWaterTankComponent (Size=0x1C8, Align=0x8, Flags=0x00A000A4, StaticClass=0x12909FF4)
// Interfaces: DamageMakerInterface(+0xF8)
class UDFMAIWaterTankComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    FString WaterTankMeshName; // 0x0110(0x0010)
    float MaxHealth; // 0x0120(0x0004)
    FName DamagedFX; // 0x0124(0x0008)
    int32_t DamagedFxMaxCount; // 0x012C(0x0004)
    FName DamagedFxBoneName; // 0x0130(0x0008)
    TArray<FDFMAIWaterTankDamagedFxInfo> DamagedFxCandicateLocs; // 0x0138(0x0010)
    FName ExplodeFX; // 0x0148(0x0008)
    float ExplodeRadius; // 0x0150(0x0004)
    float ExplodeDamage; // 0x0154(0x0004)
    int32_t AttackValueId; // 0x0158(0x0004)
    uint8_t Pad_01[0x4]; // 0x015C(0x0004)
    TArray<int32_t> DamageBuffIds; // 0x0160(0x0010)
    TArray<int32_t> DamageClearBuffIds; // 0x0170(0x0010)
    int32_t DripCount; // 0x0180(0x0004)
    float DripRadius; // 0x0184(0x0004)
    TSubclassOf<AAiBuffArea> BuffAreaClass; // 0x0188(0x0008)
    float CurrentHealth; // 0x0190(0x0004)
    uint8_t Pad_02[0x4]; // 0x0194(0x0004)
    TArray<FDFMAIWaterTankDamagedFxInfo> DamagedFxInfos; // 0x0198(0x0010)
    TArray<UFXResourceContainerComponent*> DamageFXComponent; // 0x01A8(0x0010)
    UFXResourceContainerComponent* ExplodeFXComponent; // 0x01B8(0x0008)
    ADFMAICharacter* OwnerCharacter; // 0x01C0(0x0008)

    void Broadcast_Explode(AActor* Maker); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131C9D3C
    void Broadcast_HitWaterTank(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x131C9D7C
    bool HitWaterTankCheck(const FDamageSourceInfo& SourceInfo, const FDamageResultInfo& DamageResult, UPrimitiveComponent* TankMeshComp); // Flags=0x04420401, ParamsSize=0xD08, Z_Construct=0x131C9DBC
    void OnDied(AGPCharacterBase* Character, AController* Killer, UDamageType* DamageType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131C9DFC
    void OnRep_CurrentHealth(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C9E3C
    void OnRep_DamagedFxInfos(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C9E7C
};

// Class /Script/SOL.DFMBoss08FallDownBuffEntity (Size=0x1B0, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0DB44)
class UDFMBoss08FallDownBuffEntity : public UDFMCharacterBuffEntityBase {
public:
    ADFMCharacter* OwnerCharacter; // 0x01A8(0x0008)
};

// Class /Script/SOL.DFMCarryableComponent (Size=0x1B0, Align=0x10, Flags=0x00A000A4, StaticClass=0x12214848)
// Interfaces: DFMCarryableProvider(+0xF8)
class UDFMCarryableComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    FDFMCarryableAnimConfig Config_FPP; // 0x0100(0x0050)
    FDFMCarryableAnimConfig Config_TPP; // 0x0150(0x0050)
    USkeletalMeshComponent* CachedSkeletalMesh; // 0x01A0(0x0008)
    uint8_t Pad_01[0x8]; // 0x01A8(0x0008)
};

// Class /Script/SOL.DFMCarryableScanComponent (Size=0x110, Align=0x8, Flags=0x00A000A4, StaticClass=0x12A0DA44)
class UDFMCarryableScanComponent : public UActorComponent {
public:
    float ScanRadius; // 0x00F8(0x0004)
    float MarkEnemyDuration; // 0x00FC(0x0004)
    float DetectorIconLifeTime; // 0x0100(0x0004)
    FName BeMarkedTipName; // 0x0104(0x0008)
    EDFMMapIconType SelfMapIconType; // 0x010C(0x0001)
    bool bNeedBlockCheck; // 0x010D(0x0001)
    bool bDetectorIconLeap; // 0x010E(0x0001)
    uint8_t Pad_00[0x1]; // 0x010F(0x0001)

    void Authority_StartScan(AGPCharacterBase* Instigator); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C9F7C
};

// Class /Script/SOL.DFMContainerRandomManager (Size=0x1F8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290A0CC)
class UDFMContainerRandomManager : public UActorComponent {
public:
    float SpawnInterval; // 0x00F8(0x0004)
    int32_t SpawnNumPerFrame; // 0x00FC(0x0004)
    uint8_t Pad_00[0x50]; // 0x0100(0x0050)
    TArray<TWeakObjectPtr<AInteractorBase>> ContainerArray; // 0x0150(0x0010)
    uint8_t Pad_01[0x10]; // 0x0160(0x0010)
    TArray<UInteractorData*> FinalInteractorDatas; // 0x0170(0x0010)
    uint8_t Pad_02[0x70]; // 0x0180(0x0070)
    int32_t SendTLogGroupCount; // 0x01F0(0x0004)
    uint8_t Pad_03[0x4]; // 0x01F4(0x0004)

    void OnMatchReadyToStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C9FBC
    void RandomContainer(bool bFromGM); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C9FFC
};

// Class /Script/SOL.DFMFSM_InstallAction (Size=0x150, Align=0x8, Flags=0x008000A0, StaticClass=0x128AEDE0)
class UDFMFSM_InstallAction : public UDFMFSMAction {
public:
    TArray<EFSMCharacterState> InterruptStates; // 0x0108(0x0010)
    uint8_t Pad_00[0x20]; // 0x0118(0x0020)
    AInstallPreviewPlacementActor* SelectPositionActor; // 0x0138(0x0008)
    uint64_t LoadPreViewActorHandle; // 0x0140(0x0008)
    int32_t FreeBuildSkillID; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)

    void InterruptInstall(EFSMCharacterState State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131CA03C
    void OnCancelButtonClk(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA07C
    void OnLeftMouseButtonClk(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA0BC
    void OnRightMouseButtonClk(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA0FC
    void OnSelectPositionPreviewActorLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x131CA13C
    void OnStartFireDoRankSkillOperate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA17C
    void ServerWeaponChangeNtf(AGPCharacterBase* GPCharacter, AWeaponBase* OldWeapon, AWeaponBase* NewWeapon); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131CA1BC
};

// Class /Script/SOL.DFMRoomRandomManager (Size=0x4D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290A1A4)
class UDFMRoomRandomManager : public UActorComponent {
public:
    int32_t MaxChainStepNum; // 0x00F8(0x0004)
    float SpawnInterval; // 0x00FC(0x0004)
    int32_t SpawnNumPerFrame; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    TArray<FRandomHighValueRoomTableRow> RandomHighValueRoomTableRows; // 0x0108(0x0010)
    TArray<FHighValueRoomExpectationTableRow> HighValueRoomExpectationTableRows; // 0x0118(0x0010)
    uint8_t Pad_01[0xA0]; // 0x0128(0x00A0)
    TArray<AInteractor_MiniGame*> SelectedMiniGames; // 0x01C8(0x0010)
    TArray<AHighValueRoom*> SelectedHighValueRooms; // 0x01D8(0x0010)
    TMap<AHighValueRoom*, int32_t> HighValueRoomRankMap; // 0x01E8(0x0050)
    TArray<FRandomCapacitorTableRow> RandomCapacitorTableRows; // 0x0238(0x0010)
    TArray<FCapacitorRoomGraphTableRow> CapacitorRoomGraphTableRows; // 0x0248(0x0010)
    TArray<FCapacitorRoomRankTableRow> CapacitorRoomRankTableRows; // 0x0258(0x0010)
    TArray<FCapacitorRoomExpectationTableRow> CapacitorRoomExpectationTableRows; // 0x0268(0x0010)
    uint8_t Pad_02[0xA0]; // 0x0278(0x00A0)
    TArray<ACapacitorRoom*> SelectedCapacitorRooms; // 0x0318(0x0010)
    TMap<ACapacitorRoom*, int32_t> CapacitorRoomRankMap; // 0x0328(0x0050)
    TArray<ACapacitorRoom*> SelectedBossCapacitorRooms; // 0x0378(0x0010)
    TMap<ACapacitorRoom*, AInventoryPickup*> BossCapacitorPickupMap; // 0x0388(0x0050)
    TArray<UCapacitorChainNode*> CapacitorChains; // 0x03D8(0x0010)
    TArray<TWeakObjectPtr<AInteractorBase>> ContainerArray; // 0x03E8(0x0010)
    TArray<TWeakObjectPtr<AInventoryPickup>> CapacitorPickupArray; // 0x03F8(0x0010)
    uint8_t Pad_03[0x10]; // 0x0408(0x0010)
    TArray<ACapacitorRoom*> TLogSelectedCapacitorRooms; // 0x0418(0x0010)
    uint8_t Pad_04[0xA8]; // 0x0428(0x00A8)

    void CacheAllCapacitorRooms(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA23C
    void CacheAllHighValueRooms(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA27C
    void CacheAllMiniGames(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA2BC
    void GMRandomRooms(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA2FC
    void InitCapacitorDataTableRows(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA33C
    void InitHighValueRoomTableRows(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA37C
    void OnBossPickupBoxPostProcess(ADFMAICharacter* Boss, AInventoryPickup_DeadBody* DeadBody); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131CA3BC
    void OnCapacitorLockInteracted(AInteractorBase* TargetInteractor, AGPCharacter* OperatorCharacter); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131CA3FC
    void OnDsBeginMatchReqReceived(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA43C
    void ProcessRandom(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CA47C
    void RandCapacitorRoomContainersByRank(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA4BC
    void RandHighValueRoomContainersAndPerformance(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA4FC
    void RandomBossCapacitorRoom(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA53C
    void RandomCapacitorRoom(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA57C
    void RandomHighValueRoom(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA5BC
    void RandomMiniGame(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA5FC
};

// Class /Script/SOL.DFMSOLItemSearchSubSystem (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0DBF4)
class UDFMSOLItemSearchSubSystem : public UDFMItemSearchSubSystem {
public:
};

// Class /Script/SOL.DFMSOLItemSourceSubSystem (Size=0xE0, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0DCA4)
class UDFMSOLItemSourceSubSystem : public UDFMItemSourceSubSystem {
public:
};

// Class /Script/SOL.DFMSOLLootingSubSystem (Size=0x388, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0DD54)
class UDFMSOLLootingSubSystem : public UDFMLootingSubSystem {
public:
};

// Class /Script/SOL.DFMSpaceCenterRebornElevator (Size=0x438, Align=0x8, Flags=0x009000A4, StaticClass=0x1290A27C)
class ADFMSpaceCenterRebornElevator : public AActor {
public:
    AActor* OuterDoorRef; // 0x0370(0x0008)
    AActor* InnerDoorRef; // 0x0378(0x0008)
    AActor* CabinDoorRef; // 0x0380(0x0008)
    AActor* InnerSwitchRef; // 0x0388(0x0008)
    AActor* OuterSwitchRef; // 0x0390(0x0008)
    FText DoorwayBlockedTip_HD; // 0x0398(0x0018)
    FText DoorwayBlockedTip_Mobile; // 0x03B0(0x0018)
    float DoorwayBlockedTipShowTime; // 0x03C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03CC(0x0004)
    UGPAudioEventAsset* StartAudioEvent_Interior; // 0x03D0(0x0008)
    UGPAudioEventAsset* ArrivedAudioEvent_Interior; // 0x03D8(0x0008)
    UGPAudioEventAsset* StartAudioEvent_Exterior; // 0x03E0(0x0008)
    UGPAudioEventAsset* ArrivedAudioEvent_Exterior; // 0x03E8(0x0008)
    float MoveToEndDelaySeconds; // 0x03F0(0x0004)
    EDFMSpaceCenterRebornElevatorSubState RuntimeSubState; // 0x03F4(0x0001)
    uint8_t Pad_01[0x3]; // 0x03F5(0x0003)
    TWeakObjectPtr<UDFMElevatorMovementComponent> MovementComp; // 0x03F8(0x0008)
    TWeakObjectPtr<UDFMElevatorCabinComponent> CabinComp; // 0x0400(0x0008)
    TWeakObjectPtr<UDFMElevatorVolumeComponent> VolumeComp; // 0x0408(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedOuterDoor; // 0x0410(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedInnerDoor; // 0x0418(0x0008)
    TWeakObjectPtr<AInteractor_DoorBase> CachedCabinDoor; // 0x0420(0x0008)
    uint8_t Pad_02[0x10]; // 0x0428(0x0010)

    bool CheckInnerSwitchCanCloseDoorway(ACharacter* OperatorCharacter, FString& OutBlockerNamesForLog); // Flags=0x04420405, ParamsSize=0x20, Z_Construct=0x131CA6FC
    void GM_ResetToInitial(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131CA77C
    EDFMSpaceCenterRebornElevatorSubState GetRuntimeSubState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CA73C
    bool IsInteractorInteractableForPawn(AActor* WhichInteractor, ACharacter* Player); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x131CA7BC
    void NetMulti_DetachFromCabin(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x131CA7FC
    void NetMulti_OnElevatorStart(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x131CA83C
    void OnRep_SubState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CA87C
    bool ServerOnInnerSwitchInteracted(ACharacter* OperatorCharacter); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x131CA8BC
    void ServerOnOuterDoorInteracted(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131CA8FC
};

// Class /Script/SOL.DFMSpaceCenterRebornInnerSwitch (Size=0x1280, Align=0x10, Flags=0x009000A4, StaticClass=0x1290A354)
class ADFMSpaceCenterRebornInnerSwitch : public AInteractorBaseProxy {
public:
    FName ElevatorTag; // 0x1190(0x0008)
    TArray<int64_t> OuterSwitchAllowedItemIds; // 0x1198(0x0010)
    FText OuterSwitchTitle_UnauthorizedOperator_HD; // 0x11A8(0x0018)
    FText OuterSwitchTitle_MissingKeyCard_HD; // 0x11C0(0x0018)
    FText OuterSwitchTitle_UnauthorizedOperator_Mobile; // 0x11D8(0x0018)
    FText OuterSwitchTitle_MissingKeyCard_Mobile; // 0x11F0(0x0018)
    FName C601InnerSwitchVOName; // 0x1208(0x0008)
    bool bC601InnerSwitchVOFired; // 0x1210(0x0001)
    uint8_t Pad_00[0x3]; // 0x1211(0x0003)
    TWeakObjectPtr<ADFMSpaceCenterRebornElevator> CachedElevator; // 0x1214(0x0008)
    uint8_t Pad_01[0x4]; // 0x121C(0x0004)
    UMeshComponent* CachedLock; // 0x1220(0x0008)
    TArray<float> DelayRefreshLockColorDurationArray; // 0x1228(0x0010)
    TArray<FTimerHandle> DelayRefreshLockColorTHArray; // 0x1238(0x0010)
    uint8_t Pad_02[0x4]; // 0x1248(0x0004)
    bool bIsLockedForColor; // 0x124C(0x0001)
    uint8_t Pad_03[0x3]; // 0x124D(0x0003)
    float LockedDesaturation; // 0x1250(0x0004)
    FLinearColor LockedBright; // 0x1254(0x0010)
    float UnLockedDesaturation; // 0x1264(0x0004)
    FLinearColor UnLockedBright; // 0x1268(0x0010)
    uint8_t Pad_04[0x8]; // 0x1278(0x0008)

    UMeshComponent* BP_GetCachedLock(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131CA97C
    void BP_OnStateChanged(bool bIsOuterSwitch, ACharacter* OperatorCharacter); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131CA9BC
    void Multicast_NotifyStateChanged(bool bIsOuterSwitch, ACharacter* OperatorCharacter); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x131CA9FC
    void NetMultiSwitchLockColor(bool InbLocked); // Flags=0x00084CC0, ParamsSize=0x1, Z_Construct=0x131CAA3C
    void OnDelayRefreshLockColor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CAA7C
    void OnRep_bIsLockedForColor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CAABC
};

// Class /Script/SOL.DFSOLAIHelicopter (Size=0x1BA0, Align=0x10, Flags=0x008000A4, StaticClass=0x12C773F4)
class ADFSOLAIHelicopter : public ADFMHelicopter {
public:
};

// Class /Script/SOL.DramaMarkerPoint (Size=0x250, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C774A8)
class UDramaMarkerPoint : public USceneComponent {
public:
    int32_t MarkerIndex; // 0x0240(0x0004)
    uint8_t Pad_00[0xC]; // 0x0244(0x000C)
};

// Class /Script/SOL.DramaMarkerPositionManagerComponent (Size=0x2A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x1290A42C)
class UDramaMarkerPositionManagerComponent : public USceneComponent {
public:
    TArray<FVector> CachedMarkerLocations; // 0x0240(0x0010)
    TSet<int32_t> UsedIndices; // 0x0250(0x0050)

    int32_t GetAvailableMarkerCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131CAB7C
    TArray<FVector> GetMarkerLocations(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CABBC
    bool GetRandomMarker(bool bMarkAsUsed, FVector& OutLocation, int32_t& OutIndex); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x131CABFC
    void MarkerMarkAsUsed(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131CAC3C
    void ResetUsedMarkers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CAC7C
};

// Class /Script/SOL.DramaScheduleComponent (Size=0x130, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290A504)
class UDramaScheduleComponent : public UActorComponent {
public:
    TArray<int32_t> RefreshTime; // 0x00F8(0x0010)
    int32_t NumMaxInstance; // 0x0108(0x0004)
    uint8_t Pad_00[0x24]; // 0x010C(0x0024)

    int32_t CurrentActiveInstance(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131CACBC
    void HandleDramaSpawnEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131CACFC
    void NotifyOnDramaInactive(ADramaArea* InactiveDrama); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131CAD3C
    void NotifyOnNPCSpawned(ADramaArea* ActualSpawnDrama); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131CAD7C
    void RunSpawnLogic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CADBC
};

// Class /Script/SOL.EvacAreaBase (Size=0x448, Align=0x8, Flags=0x009000A5, StaticClass=0x18CC38B8)
class AEvacAreaBase : public AActor {
public:
    uint32_t PlayerEvacId; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
    FText EvacName; // 0x0378(0x0018)
    FName EvacCodeName; // 0x0390(0x0008)
    FText EvacDesc; // 0x0398(0x0018)
    uint8_t Pad_01[0x10]; // 0x03B0(0x0010)
    bool bAlwaysQualified; // 0x03C0(0x0001)
    uint8_t Pad_02[0x7]; // 0x03C1(0x0007)
    USceneComponent* SceneRoot; // 0x03C8(0x0008)
    UBoxComponent* EvacAreaCollisionComp; // 0x03D0(0x0008)
    UBoxComponent* NoticeAreaCollisionComp; // 0x03D8(0x0008)
    bool bAllocated; // 0x03E0(0x0001)
    uint8_t Pad_03[0x67]; // 0x03E1(0x0067)

    bool CheckIfCharacterInEvacArea(ACharacter* Character); // Flags=0x54020400, ParamsSize=0x10, Z_Construct=0x131CB13C
    void ClientShowEvacBanner(const FEvacBannerPayload& InPayload); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x131CB17C
    FGameplayTag GetCurrentPhaseTag(); // Flags=0x54020400, ParamsSize=0x8, Z_Construct=0x131CB1BC
    FName GetEvacCodeName(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CB1FC
    FText GetEvacName(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x131CB23C
    void HandlePlayerDiedInEvacArea(AGPCharacterBase* Character); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x131CB27C
    void HandlePlayerRebornInEvacArea(AGPCharacterBase* Character); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x131CB2BC
    void MulticastShowEvacBanner(const FEvacBannerPayload& InPayload); // Flags=0x00024CC0, ParamsSize=0x48, Z_Construct=0x131CB2FC
    void OnEvacAreaOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CB33C
    void OnEvacAreaOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131CB37C
    void OnNoticeAreaOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CB3BC
    void OnNoticeAreaOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131CB3FC
    void ServerShowEvacBanner(const FEvacBannerPayload& InPayload); // Flags=0x04420401, ParamsSize=0x48, Z_Construct=0x131CB43C
};

// Class /Script/SOL.EvacAreaActor_StateMachine (Size=0x5C8, Align=0x8, Flags=0x009000A4, StaticClass=0x18C71ECC)
class AEvacAreaActor_StateMachine : public AEvacAreaBase {
public:
    UEvacAreaStateMachine* PhaseStateMachine; // 0x0448(0x0008)
    UEvacPlayerStateMachine* PlayerStateMachine; // 0x0450(0x0008)
    UEvacAreaInteractComponent* InteractComponent; // 0x0458(0x0008)
    FGameplayTagContainer OverlapIgnorePlayerTags; // 0x0460(0x0020)
    FEvacAreaRepData Rep_EvacAreaData; // 0x0480(0x0028)
    TArray<FEvacCharacterEntry> Rep_EnteredCharacters; // 0x04A8(0x0010)
    FGPRepInstancedStructArray Rep_EvacAreaDataItems; // 0x04B8(0x0010)
    TMap<FName, FGPRepInstancedStruct> LocalEvacAreaDataItemMap; // 0x04C8(0x0050)
    uint8_t Pad_00[0xB0]; // 0x0518(0x00B0)

    FEvacPhasePresentation GetCurrentPhasePresentation(); // Flags=0x54020401, ParamsSize=0x38, Z_Construct=0x131CADFC
    FEvacPhasePresentation GetPhasePresentation(FGameplayTag PhaseTag); // Flags=0x54020401, ParamsSize=0x40, Z_Construct=0x131CAE3C
    void OnMatchRealStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CAE7C
    void OnRep_EnteredCharacters(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CAEBC
    void OnRep_EvacAreaData(const FEvacAreaRepData& OldData); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x131CAEFC
    void OnRep_EvacAreaDataItems(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CAF3C
    void SendEvent(FName EventName, bool bValue); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131CAF7C
};

// Class /Script/SOL.EvacAreaActor_StateMachine_MetaTunable (Size=0x5F8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C7755C)
class AEvacAreaActor_StateMachine_MetaTunable : public AEvacAreaActor_StateMachine {
public:
    TArray<FEvacRuntimeOverrideEntry> RuntimeOverrides; // 0x05C8(0x0010)
    TArray<FEvacAreaConditionReplacementEntry> ConditionReplacements; // 0x05D8(0x0010)
    TArray<FEvacPlayerConditionReplacementEntry> PlayerConditionReplacements; // 0x05E8(0x0010)
};

// Class /Script/SOL.EvacAreaInteractComponent (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x12764B6C)
class UEvacAreaInteractComponent : public UActorComponent {
public:
    bool bEnableInteract; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    TArray<FEvacAreaInteractEntry> Entries; // 0x0100(0x0010)
    TArray<FEvacAreaInteractRepState> Rep_InteractStates; // 0x0110(0x0010)
    FMulticastInlineDelegate OnInteractRepStatesChanged; // 0x0120(0x0010)
    FMulticastInlineDelegate OnInteractProgressChanged; // 0x0130(0x0010)
    TArray<FEvacAreaInteractEntryRuntimeState> RuntimeStates; // 0x0140(0x0010)
    uint8_t Pad_01[0x18]; // 0x0150(0x0018)

    void OnRep_InteractRepStates(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CB7FC
    bool ResetInteractorState(FName EntryName, FName InteractorId, AActor* Interactor, int32_t MaxResetCount); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131CB83C
};

// Class /Script/SOL.EvacAreaPhaseBase (Size=0x68, Align=0x8, Flags=0x003010A1, StaticClass=0x1368FAB4)
class UEvacAreaPhaseBase : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FEvacPhasePresentation Presentation; // 0x0030(0x0038)

    AEvacAreaActor_StateMachine* GetOwningEvacArea(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CBC7C
    UEvacAreaStateMachine* GetOwningStateMachine(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CBCBC
    void OnClientPhaseEnter(FEvacAreaContext& Context); // Flags=0x08420C00, ParamsSize=0x1E8, Z_Construct=0x131CBCFC
    void OnClientPhaseExit(FEvacAreaContext& Context); // Flags=0x08420C00, ParamsSize=0x1E8, Z_Construct=0x131CBD3C
    void OnPhaseEnter(FEvacAreaContext& Context); // Flags=0x08420C00, ParamsSize=0x1E8, Z_Construct=0x131CBD7C
    void OnPhaseExit(FEvacAreaContext& Context); // Flags=0x08420C00, ParamsSize=0x1E8, Z_Construct=0x131CBDBC
    void OnPhaseInit(FEvacAreaContext& Context); // Flags=0x08420C00, ParamsSize=0x1E8, Z_Construct=0x131CBDFC
    void OnPhaseTick(FEvacAreaContext& Context, float DeltaTime); // Flags=0x08420C00, ParamsSize=0x1F0, Z_Construct=0x131CBE3C
    void OnPlayerDied(FEvacAreaContext& Context, ACharacter* Character); // Flags=0x08420C00, ParamsSize=0x1F0, Z_Construct=0x131CBE7C
    void OnPlayerEntered(FEvacAreaContext& Context, ACharacter* Character); // Flags=0x08420C00, ParamsSize=0x1F0, Z_Construct=0x131CBEBC
    void OnPlayerLeft(FEvacAreaContext& Context, ACharacter* Character); // Flags=0x08420C00, ParamsSize=0x1F0, Z_Construct=0x131CBEFC
    void OnPlayerReborn(FEvacAreaContext& Context, ACharacter* Character); // Flags=0x08420C00, ParamsSize=0x1F0, Z_Construct=0x131CBF3C
};

// Class /Script/SOL.EvacAreaStateMachine (Size=0x3D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290A5DC)
class UEvacAreaStateMachine : public UActorComponent {
public:
    int32_t MaxChainedTransitions; // 0x00F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00FC(0x0004)
    UEvacAreaTopologyAsset* Topology; // 0x0100(0x0008)
    TMap<FGameplayTag, UEvacAreaPhaseBase*> Phases; // 0x0108(0x0050)
    TArray<UEvacTransitionRule*> TransitionRules; // 0x0158(0x0010)
    FGameplayTag InitialPhase; // 0x0168(0x0008)
    uint8_t Pad_01[0x20]; // 0x0170(0x0020)
    UEvacAreaPhaseBase* CurrentPhaseObj; // 0x0190(0x0008)
    FEvacAreaContext Context; // 0x0198(0x01E8)
    uint8_t Pad_02[0x58]; // 0x0380(0x0058)

    UEvacAreaPhaseBase* GetCurrentPhaseObject(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CBFBC
    bool RequestTransition(FGameplayTag TargetPhase); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131CBFFC
    void SendEvent(FName EventName, bool bValue); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131CC03C
};

// Class /Script/SOL.EvacAreaTopologyAsset (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x128C9910)
class UEvacAreaTopologyAsset : public UDataAsset {
public:
    FGameplayTag InitialPhase; // 0x0030(0x0008)
    TMap<FGameplayTag, UEvacAreaPhaseBase*> Phases; // 0x0038(0x0050)
    TArray<UEvacTransitionRule*> TransitionRules; // 0x0088(0x0010)
};

// Class /Script/SOL.EvacPhase_Closed (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0DE04)
class UEvacPhase_Closed : public UEvacAreaPhaseBase {
public:
};

// Class /Script/SOL.EvacPhase_Cooldown (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0DEB4)
class UEvacPhase_Cooldown : public UEvacAreaPhaseBase {
public:
};

// Class /Script/SOL.EvacPhase_Inactive (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0DF64)
class UEvacPhase_Inactive : public UEvacAreaPhaseBase {
public:
};

// Class /Script/SOL.EvacPhase_Open (Size=0xA8, Align=0x8, Flags=0x003010A0, StaticClass=0x128AEEB4)
class UEvacPhase_Open : public UEvacAreaPhaseBase {
public:
    bool bShowOpenBanner; // 0x0068(0x0001)
    uint8_t Pad_00[0x7]; // 0x0069(0x0007)
    FText OpenBannerText; // 0x0070(0x0018)
    float BannerDuration; // 0x0088(0x0004)
    bool bEnableSmoke; // 0x008C(0x0001)
    bool bIsSmokeUnderWater; // 0x008D(0x0001)
    uint8_t Pad_01[0x2]; // 0x008E(0x0002)
    float SmokeEffectVisibleDistance; // 0x0090(0x0004)
    float CheckTime; // 0x0094(0x0004)
    AFXProxyActor* FXProxyActor; // 0x0098(0x0008)
    uint8_t Pad_02[0x8]; // 0x00A0(0x0008)

    void OnVisibleChanged(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x131CBBFC
};

// Class /Script/SOL.EvacPhase_Pending (Size=0x68, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E014)
class UEvacPhase_Pending : public UEvacAreaPhaseBase {
public:
};

// Class /Script/SOL.EvacPlayerTransitionCondition (Size=0x30, Align=0x8, Flags=0x003010A1, StaticClass=0x123563D8)
class UEvacPlayerTransitionCondition : public UObject {
public:
    bool bNot; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// Class /Script/SOL.EvacPlayerCondition_AlwaysFail (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0EBC4)
class UEvacPlayerCondition_AlwaysFail : public UEvacPlayerTransitionCondition {
public:
};

// Class /Script/SOL.EvacPlayerCondition_AlwaysPass (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0EB14)
class UEvacPlayerCondition_AlwaysPass : public UEvacPlayerTransitionCondition {
public:
};

// Class /Script/SOL.EvacPlayerCondition_And (Size=0x40, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0E9B4)
class UEvacPlayerCondition_And : public UEvacPlayerTransitionCondition {
public:
    TArray<UEvacPlayerTransitionCondition*> Conditions; // 0x0030(0x0010)
};

// Class /Script/SOL.EvacPlayerCondition_AreaPhaseIs (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x136B0500)
class UEvacPlayerCondition_AreaPhaseIs : public UEvacPlayerTransitionCondition {
public:
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    bool bMatchExact; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
};

// Class /Script/SOL.EvacPlayerCondition_CountdownOver (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E0C4)
class UEvacPlayerCondition_CountdownOver : public UEvacPlayerTransitionCondition {
public:
};

// Class /Script/SOL.EvacPlayerCondition_EquipLimit (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E174)
class UEvacPlayerCondition_EquipLimit : public UEvacPlayerCondition_AreaPhaseIs {
public:
};

// Class /Script/SOL.EvacPlayerCondition_EscapeFinished (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E224)
class UEvacPlayerCondition_EscapeFinished : public UEvacPlayerTransitionCondition {
public:
};

// Class /Script/SOL.EvacPlayerCondition_InteractCompleted (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E2D4)
class UEvacPlayerCondition_InteractCompleted : public UEvacPlayerTransitionCondition {
public:
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    FName InteractorId; // 0x0034(0x0008)
    bool bCheckPerPlayer; // 0x003C(0x0001)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
};

// Class /Script/SOL.EvacPlayerCondition_ItemLimit (Size=0x70, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E384)
class UEvacPlayerCondition_ItemLimit : public UEvacPlayerCondition_AreaPhaseIs {
public:
    FName ItemIdArray; // 0x0038(0x0008)
    FText ItemName; // 0x0040(0x0018)
    int32_t ItemNum; // 0x0058(0x0004)
    uint8_t Pad_00[0x14]; // 0x005C(0x0014)
};

// Class /Script/SOL.EvacPlayerCondition_MaxEscapeQuota (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E434)
class UEvacPlayerCondition_MaxEscapeQuota : public UEvacPlayerTransitionCondition {
public:
};

// Class /Script/SOL.EvacPlayerCondition_Or (Size=0x40, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0EA64)
class UEvacPlayerCondition_Or : public UEvacPlayerTransitionCondition {
public:
    TArray<UEvacPlayerTransitionCondition*> Conditions; // 0x0030(0x0010)
};

// Class /Script/SOL.EvacPlayerCondition_RoleLoadLimit (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E4E4)
class UEvacPlayerCondition_RoleLoadLimit : public UEvacPlayerCondition_AreaPhaseIs {
public:
    FVector2D RoleLoadLimitRange; // 0x0038(0x0008)
};

// Class /Script/SOL.EvacPlayerStateBase (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x1368FB5C)
class UEvacPlayerStateBase : public UObject {
public:

    void OnStateEnter(FEvacAreaContext& Context, FEvacCharacterEntry& Entry); // Flags=0x08420C00, ParamsSize=0x228, Z_Construct=0x131CC4BC
    void OnStateExit(FEvacAreaContext& Context, FEvacCharacterEntry& Entry); // Flags=0x08420C00, ParamsSize=0x228, Z_Construct=0x131CC4FC
    void OnStateTick(FEvacAreaContext& Context, FEvacCharacterEntry& Entry, float DeltaTime); // Flags=0x08420C00, ParamsSize=0x230, Z_Construct=0x131CC53C
};

// Class /Script/SOL.EvacPlayerStateMachine (Size=0x240, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293AC18)
class UEvacPlayerStateMachine : public UActorComponent {
public:
    int32_t MaxChainedTransitions; // 0x00F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00FC(0x0004)
    UEvacPlayerTopologyAsset* Topology; // 0x0100(0x0008)
    FGameplayTag InitialState; // 0x0108(0x0008)
    TMap<FGameplayTag, UEvacPlayerStateBase*> States; // 0x0110(0x0050)
    TArray<UEvacPlayerTransitionRule*> TransitionRules; // 0x0160(0x0010)
    uint8_t Pad_01[0x20]; // 0x0170(0x0020)
    AEvacAreaActor_StateMachine* OwnerActor; // 0x0190(0x0008)
    uint8_t Pad_02[0x58]; // 0x0198(0x0058)
    TMap<ACharacter*, FEvacPlayerStateTransitionRecordSet> PlayerStateHistoryMap; // 0x01F0(0x0050)
};

// Class /Script/SOL.EvacPlayerState_Counting (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E594)
class UEvacPlayerState_Counting : public UEvacPlayerStateBase {
public:
    float CountdownDuration; // 0x0028(0x0004)
    bool bIsLastMomentEscape; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
};

// Class /Script/SOL.EvacPlayerState_Escaped (Size=0x28, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E644)
class UEvacPlayerState_Escaped : public UEvacPlayerStateBase {
public:
};

// Class /Script/SOL.EvacPlayerState_Escaping (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x136CB7E8)
class UEvacPlayerState_Escaping : public UEvacPlayerStateBase {
public:
};

// Class /Script/SOL.EvacPlayerState_Escaping_CutScene (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E7A4)
class UEvacPlayerState_Escaping_CutScene : public UEvacPlayerState_Escaping {
public:
    EExitCutSceneType CutSceneType; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    FRotator CutSceneRotator; // 0x002C(0x000C)
    float CutSceneMaxTime; // 0x0038(0x0004)
    float EarlyEndTime; // 0x003C(0x0004)
    TArray<ACharacter*> EscapingCharacters; // 0x0040(0x0010)
    uint8_t Pad_01[0x50]; // 0x0050(0x0050)
};

// Class /Script/SOL.EvacPlayerState_Escaping_Instant (Size=0x28, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E6F4)
class UEvacPlayerState_Escaping_Instant : public UEvacPlayerState_Escaping {
public:
};

// Class /Script/SOL.EvacPlayerState_Escaping_MediaVideo (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E854)
class UEvacPlayerState_Escaping_MediaVideo : public UEvacPlayerState_Escaping {
public:
    FString MediaVideoName; // 0x0028(0x0010)
    float ServerIntoSettlementTime; // 0x0038(0x0004)
    float VideoMaxTime; // 0x003C(0x0004)
    TArray<ACharacter*> EscapingCharacters; // 0x0040(0x0010)
    uint8_t Pad_00[0x50]; // 0x0050(0x0050)
};

// Class /Script/SOL.EvacPlayerState_InArea (Size=0x28, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0E904)
class UEvacPlayerState_InArea : public UEvacPlayerStateBase {
public:
};

// Class /Script/SOL.EvacPlayerTopologyAsset (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x128C99C8)
class UEvacPlayerTopologyAsset : public UDataAsset {
public:
    FGameplayTag InitialState; // 0x0030(0x0008)
    TMap<FGameplayTag, UEvacPlayerStateBase*> States; // 0x0038(0x0050)
    TArray<UEvacPlayerTransitionRule*> TransitionRules; // 0x0088(0x0010)
};

// Class /Script/SOL.EvacPlayerTransitionRule (Size=0x48, Align=0x8, Flags=0x00B010A0, StaticClass=0x12B9D1F8)
class UEvacPlayerTransitionRule : public UObject {
public:
    FGameplayTag SourceState; // 0x0028(0x0008)
    FGameplayTag TargetState; // 0x0030(0x0008)
    int32_t Priority; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    UEvacPlayerTransitionCondition* Condition; // 0x0040(0x0008)
};

// Class /Script/SOL.EvacTransitionCondition (Size=0x30, Align=0x8, Flags=0x003010A1, StaticClass=0x1368FC04)
class UEvacTransitionCondition : public UObject {
public:
    bool bNot; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// Class /Script/SOL.EvacTransitionCondition_AlwaysFail (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0EE84)
class UEvacTransitionCondition_AlwaysFail : public UEvacTransitionCondition {
public:
};

// Class /Script/SOL.EvacTransitionCondition_AlwaysPass (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0EDD4)
class UEvacTransitionCondition_AlwaysPass : public UEvacTransitionCondition {
public:
};

// Class /Script/SOL.EvacTransitionCondition_And (Size=0x40, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0EC74)
class UEvacTransitionCondition_And : public UEvacTransitionCondition {
public:
    TArray<UEvacTransitionCondition*> Conditions; // 0x0030(0x0010)
};

// Class /Script/SOL.EvacTransitionCondition_MaxEscapeCount (Size=0x48, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0EF34)
class UEvacTransitionCondition_MaxEscapeCount : public UEvacTransitionCondition {
public:
    bool bEnableOverloadInTips; // 0x0030(0x0001)
    bool bPublishQuotaData; // 0x0031(0x0001)
    uint8_t Pad_00[0x16]; // 0x0032(0x0016)
};

// Class /Script/SOL.EvacTransitionCondition_MaxResetCount (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0EFE4)
class UEvacTransitionCondition_MaxResetCount : public UEvacTransitionCondition {
public:
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    int32_t MaxResetCount; // 0x0034(0x0004)
};

// Class /Script/SOL.EvacTransitionCondition_MaxResetCountReached (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F094)
class UEvacTransitionCondition_MaxResetCountReached : public UEvacTransitionCondition {
public:
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    int32_t MaxResetCount; // 0x0034(0x0004)
};

// Class /Script/SOL.EvacTransitionCondition_Or (Size=0x40, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0ED24)
class UEvacTransitionCondition_Or : public UEvacTransitionCondition {
public:
    TArray<UEvacTransitionCondition*> Conditions; // 0x0030(0x0010)
};

// Class /Script/SOL.EvacTransitionCondition_SetFlag (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F144)
class UEvacTransitionCondition_SetFlag : public UEvacTransitionCondition {
public:
    uint8_t Pad_00[0x4]; // 0x0030(0x0004)
    bool bClearOnTrigger; // 0x0034(0x0001)
    uint8_t Pad_01[0x3]; // 0x0035(0x0003)
};

// Class /Script/SOL.EvacTransitionCondition_Timer (Size=0x38, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F1F4)
class UEvacTransitionCondition_Timer : public UEvacTransitionCondition {
public:
    EEvacDelayTimeType DelayTimeType; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
};

// Class /Script/SOL.EvacTransitionRule (Size=0x48, Align=0x8, Flags=0x00B010A0, StaticClass=0x12B9D14C)
class UEvacTransitionRule : public UObject {
public:
    FGameplayTag SourcePhase; // 0x0028(0x0008)
    FGameplayTag TargetPhase; // 0x0030(0x0008)
    int32_t Priority; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    UEvacTransitionCondition* Condition; // 0x0040(0x0008)
};

// Class /Script/SOL.FalloutAreaBase (Size=0x3A0, Align=0x8, Flags=0x009000A5, StaticClass=0x136CB948)
class AFalloutAreaBase : public AActor {
public:
    float DetectHeight; // 0x0370(0x0004)
    float RadiationInterval; // 0x0374(0x0004)
    TArray<int32_t> SlowIncreaseBuffIDs; // 0x0378(0x0010)
    uint8_t Pad_00[0x10]; // 0x0388(0x0010)
    USceneComponent* SceneComponent; // 0x0398(0x0008)
};

// Class /Script/SOL.ExpandingFalloutArea (Size=0x428, Align=0x8, Flags=0x009000A4, StaticClass=0x1290A6B4)
class AExpandingFalloutArea : public AFalloutAreaBase {
public:
    FName GroupID; // 0x03A0(0x0008)
    float ExpandDuration; // 0x03A8(0x0004)
    float AlertDuration; // 0x03AC(0x0004)
    float InitialRadius; // 0x03B0(0x0004)
    float FinalRadius; // 0x03B4(0x0004)
    UCurveFloat* ExpandCurve; // 0x03B8(0x0008)
    float ActivationDelay; // 0x03C0(0x0004)
    bool bNotifyExitOnly; // 0x03C4(0x0001)
    bool bIsActivated; // 0x03C5(0x0001)
    uint8_t Pad_00[0x2]; // 0x03C6(0x0002)
    float ActivationServerTime; // 0x03C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03CC(0x0004)
    FMulticastInlineDelegate OnExpandingFalloutStarted; // 0x03D0(0x0010)
    FMulticastInlineDelegate OnExpandingFalloutRadiusUpdated; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnExpandingFalloutFinished; // 0x03F0(0x0010)
    uint8_t Pad_02[0x28]; // 0x0400(0x0028)

    FVector GetCenter2D(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131CCABC
    float GetCurrentRadius(float Now); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CCAFC
    float GetNormalizedProgress(float Now); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CCB3C
    bool IsFinished(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131CCB7C
    bool IsPointInside2D(const FVector& WorldLocation); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x131CCBBC
    bool IsValidTemplate(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CCBFC
    void Multicast_StartExpanding(float InActivationServerTime); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x131CCC3C
    void OnMatchRealStart_Handler(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CCC7C
    void OnRep_Activation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CCCBC
};

// Class /Script/SOL.FalloutArea (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C77610)
class AFalloutArea : public AFalloutAreaBase {
public:
    USplineAreaComponent* SplineAreaComponent; // 0x03A0(0x0008)
    uint8_t Pad_00[0x10]; // 0x03A8(0x0010)
};

// Class /Script/SOL.FalloutManager (Size=0x2B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x19311A94)
class UFalloutManager : public UActorComponent {
public:
    uint8_t Pad_00[0x50]; // 0x00F8(0x0050)
    TArray<TWeakObjectPtr<AFalloutAreaBase>> FalloutAreas; // 0x0148(0x0010)
    uint8_t Pad_01[0x50]; // 0x0158(0x0050)
    TMap<float, float> BucketAccumulatedTime; // 0x01A8(0x0050)
    uint8_t Pad_02[0x50]; // 0x01F8(0x0050)
    TArray<TWeakObjectPtr<AInteractorBase>> FalloutContainers; // 0x0248(0x0010)
    uint8_t Pad_03[0x58]; // 0x0258(0x0058)

    void OnAllContainerSpawned(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CCDBC
    void OnEnterDeadBodyBoxStatus(FDeadBodyBoxInfo DeadBodyBoxInfo); // Flags=0x00080401, ParamsSize=0x48, Z_Construct=0x131CCDFC
    void OnInteractorDoInteract(uint64_t Uin, AActor* Actor, EInteractorType InteractorType, FString Params); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x131CCE3C
    void OnPlayerExitPointEscaped(ACharacter* Character, AController* Controller); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131CCE7C
    void RefreshFalloutContainers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CCEBC
};

// Class /Script/SOL.FalloutHardManager (Size=0x410, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290A78C)
class UFalloutHardManager : public UFalloutManager {
public:
    bool bAllowMultipleGroupsActivation; // 0x02B0(0x0001)
    uint8_t Pad_00[0x15F]; // 0x02B1(0x015F)

    bool ForceStartExpanding(AExpandingFalloutArea* Area); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131CCD3C
    bool ForceStartExpandingByGroup(FName InGroupID); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131CCD7C
    void HandleMatchRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x19311A3C
};

// Class /Script/SOL.FalloutShelterArea (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C776C4)
class AFalloutShelterArea : public AActor {
public:
    USplineAreaComponent* SplineAreaComponent; // 0x0370(0x0008)
    float DetectHeight; // 0x0378(0x0004)
    uint8_t Pad_00[0x24]; // 0x037C(0x0024)
};

// Class /Script/SOL.FishDropSystem (Size=0x820, Align=0x8, Flags=0x009000A4, StaticClass=0x12764C48)
class AFishDropSystem : public AActor {
public:
    uint8_t Pad_00[0x1E8]; // 0x0370(0x01E8)
    FMulticastInlineDelegate OnFishRankReady; // 0x0558(0x0010)
    TMap<int32_t, FSOLFishRankBundle> FishRankCache; // 0x0568(0x0050)
    int32_t FishRankServerNum; // 0x05B8(0x0004)
    float FishRankCacheTTL; // 0x05BC(0x0004)
    uint8_t Pad_01[0x250]; // 0x05C0(0x0250)
    TArray<ASOLFishingZoneActor*> CachedFishingZones; // 0x0810(0x0010)

    void ClearFishRankCache(int32_t FishID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131CCF7C
    void ClientRequestFishRank(int32_t FishID, bool bForceRefresh); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131CCFBC
    bool GetFishRankBundle(int32_t FishID, FSOLFishRankBundle& OutBundle); // Flags=0x54420401, ParamsSize=0x38, Z_Construct=0x131CCFFC
    void OnRequestFishRankData(int32_t FishID, TArray<FSOLFishRankDataItem> InData); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131CD03C
    bool PredictOnRank(int32_t FishID, float SizeCm, bool& bOutOnRank, int32_t& OutPredictedRank); // Flags=0x54420401, ParamsSize=0x14, Z_Construct=0x131CD07C
    void RequestFishRankData(int32_t FishID); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131CD0BC
};

// Class /Script/SOL.FootballGate (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x1290A93C)
class AFootballGate : public AActor {
public:
    UBoxComponent* CachedGateBox; // 0x0370(0x0008)
    FMulticastInlineDelegate OnFootballEnterForAI; // 0x0378(0x0010)
    bool bIsStaticGate; // 0x0388(0x0001)
    bool bIsAIGate; // 0x0389(0x0001)
    bool bIsNoRep; // 0x038A(0x0001)
    uint8_t Pad_00[0x1]; // 0x038B(0x0001)
    float NearFootDis; // 0x038C(0x0004)
    float SweepRadius; // 0x0390(0x0004)
    float GateHeight; // 0x0394(0x0004)
    float CheckOverlapUpOffset; // 0x0398(0x0004)
    uint8_t Pad_01[0x4]; // 0x039C(0x0004)

    FVector BP_GetAwardLoc(); // Flags=0x08880800, ParamsSize=0xC, Z_Construct=0x131CD13C
    UBoxComponent* BP_GetGateBox(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131CD17C
    FVector BP_GetLeftGateFootLoc(); // Flags=0x08880800, ParamsSize=0xC, Z_Construct=0x131CD1BC
    FVector BP_GetRightGateFootLoc(); // Flags=0x08880800, ParamsSize=0xC, Z_Construct=0x131CD1FC
    void OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CD23C
    void OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131CD27C
};

// Class /Script/SOL.FootballSignWidget (Size=0x340, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C77778)
class UFootballSignWidget : public UUserWidget {
public:
    TArray<FName> SignTextNames; // 0x0300(0x0010)
    TArray<UTextBlock*> SignTexts; // 0x0310(0x0010)
    TArray<FName> LineNames; // 0x0320(0x0010)
    TArray<UDFImage*> LineImages; // 0x0330(0x0010)
};

// Class /Script/SOL.GPEffectCoughSound (Size=0x288, Align=0x8, Flags=0x008000A0, StaticClass=0x128AEF88)
class UGPEffectCoughSound : public UGPEffectCueHandler {
public:
    TMap<int32_t, FGrowthLevelCoughConfig> GrowthLevelConfigs; // 0x0148(0x0050)
    float TickInterval; // 0x0198(0x0004)
    float FallbackIntervalSeconds; // 0x019C(0x0004)
    int32_t MaxCoughPerTick; // 0x01A0(0x0004)
    uint8_t Pad_00[0xE4]; // 0x01A4(0x00E4)

    void OnFalloutChanged(AActor* InOwner, float CurrentValue, float MaxValue); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131CD73C
};

// Class /Script/SOL.GPEffectFallout (Size=0x1B0, Align=0x8, Flags=0x008000A0, StaticClass=0x128AF05C)
class UGPEffectFallout : public UGPEffectCueHandler {
public:
    FName PostEffectName; // 0x0148(0x0008)
    FName ParticleEffectName; // 0x0150(0x0008)
    FName ParticleRateScaleParamName; // 0x0158(0x0008)
    TArray<FName> EffectParamNames; // 0x0160(0x0010)
    float LerpDuration; // 0x0170(0x0004)
    float LerpInterval; // 0x0174(0x0004)
    uint8_t Pad_00[0x38]; // 0x0178(0x0038)

    void OnFalloutMaterialParamChanged(float NoiseValue, float SnowValue, float DesaturationValue, bool bEnableHighEnergyLines); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131CD77C
    void OnScreenEffectLoaded(FName EffectName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131CD7BC
};

// Class /Script/SOL.GameMode_SOL (Size=0x8E0, Align=0x10, Flags=0x009002AC, StaticClass=0x1273B19C)
class AGameMode_SOL : public AGameMode_RuleBase {
public:
    USOLGameRuleComponent* SOLGameRuleComponent; // 0x08C0(0x0008)
    AFishDropSystem* FishDropSystem; // 0x08C8(0x0008)
    uint8_t Pad_00[0x10]; // 0x08D0(0x0010)

    void OnCourseQuestSeamlessEnterFinish(uint64_t PlayerUin); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x19314DF8
};

// Class /Script/SOL.GameState_SOL (Size=0x1290, Align=0x10, Flags=0x009002A4, StaticClass=0x188E4C9C)
class AGameState_SOL : public AGameState_PVPVE {
public:
    uint8_t Pad_00[0x30]; // 0x1240(0x0030)
    FAZEmergencyStopSyncInfo AZEmergencyStopState; // 0x1270(0x000C)
    uint8_t Pad_01[0x4]; // 0x127C(0x0004)
    UGPAudioEventAsset* ClearNuclearExitBGM; // 0x1280(0x0008)
    EDiffusionTipsPhase DiffusionTipsPhase; // 0x1288(0x0001)
    uint8_t Pad_02[0x7]; // 0x1289(0x0007)

    void OnRep_AZEmergencyStopState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CD57C
    void OnRep_ClearNuclearExitBGM(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CD5BC
    void OnRep_DiffusionTipsPhase(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CD5FC
};

// Class /Script/SOL.GameState_Siege (Size=0x12C0, Align=0x10, Flags=0x009002A4, StaticClass=0x1290AA14)
class AGameState_Siege : public AGameState_SOL {
public:
    FMulticastInlineDelegate OnSharedPasswordReady; // 0x1290(0x0010)
    AInventoryPickup* BlackCardPickup; // 0x12A0(0x0008)
    int32_t WinningBlackCardTeamID; // 0x12A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x12AC(0x0004)
    TArray<uint8_t> SharedPasswordDigits; // 0x12B0(0x0010)

    TArray<uint8_t> GetSharedPasswordDigits(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CD37C
    TArray<int32_t> GetSharedPasswordDigitsAsInt(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CD3BC
    FString GetSharedPasswordString(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CD3FC
    bool IsSharedPasswordReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CD43C
    void OnBlackCardPickupDestroyed(AActor* DestroyedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131CD47C
    void OnRep_BlackCardPickup(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CD4BC
    void OnRep_SharedPasswordDigits(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CD4FC
};

// Class /Script/SOL.GroupFormationConfig (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12C7782C)
class UGroupFormationConfig : public UPrimaryDataAsset {
public:
    FName FormationId; // 0x0030(0x0008)
    FText DisplayName; // 0x0038(0x0018)
    TArray<FGroupFormationSlot> Slots; // 0x0050(0x0010)
    EGroupSlotReflowMode ReflowMode; // 0x0060(0x0001)
    EGroupPointFallbackPolicy FallbackPolicy; // 0x0061(0x0001)
    uint8_t Pad_00[0x2]; // 0x0062(0x0002)
    float NavProjectExtent; // 0x0064(0x0004)
    float MinSeparation; // 0x0068(0x0004)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
};

// Class /Script/SOL.GroupPointSelectionComponent (Size=0x1B0, Align=0x10, Flags=0x00A000A4, StaticClass=0x1290AAEC)
class UGroupPointSelectionComponent : public UActorComponent {
public:
    bool bReassignSlotsByProximity; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    int32_t ProtectedSlotIndex; // 0x00FC(0x0004)
    bool bUseActorRotationWhenNoAdvance; // 0x0100(0x0001)
    uint8_t Pad_01[0x3]; // 0x0101(0x0003)
    float UpdateInterval; // 0x0104(0x0004)
    bool bAutoUpdate; // 0x0108(0x0001)
    bool bDebugDraw; // 0x0109(0x0001)
    uint8_t Pad_02[0x2]; // 0x010A(0x0002)
    float DebugDrawInterval; // 0x010C(0x0004)
    TWeakObjectPtr<AActor> TeamCenterActor; // 0x0110(0x0008)
    uint8_t Pad_03[0x48]; // 0x0118(0x0048)
    UGroupFormationConfig* FormationConfig; // 0x0160(0x0008)
    TArray<FGroupMemberEntry> Members; // 0x0168(0x0010)
    uint8_t Pad_04[0x38]; // 0x0178(0x0038)

    void ClearCorridorTrajectory(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CD93C
    void ClearTeamCenterTransformOverride(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CD97C
    void GetAllMemberPoints(TArray<FGroupPointResult>& OutResults); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x131CD9BC
    int32_t GetMemberCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131CD9FC
    bool GetMemberPoint(ADFMAICharacter* InCharacter, FGroupPointResult& OutResult); // Flags=0x54420401, ParamsSize=0x50, Z_Construct=0x131CDA3C
    int32_t GetResultVersion(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131CDA7C
    bool HasValidCorridorTrajectory(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CDABC
    bool IsFormationValid(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CDAFC
    bool IsGroupSelectionActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CDB3C
    bool IsMemberRegistered(ADFMAICharacter* InCharacter); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CDB7C
    int32_t QuerySlot(ADFMAICharacter* InCharacter); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CDBBC
    bool RegisterMember(ADFMAICharacter* InCharacter, int32_t DesiredSlot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131CDBFC
    bool SetFormationConfig(UGroupFormationConfig* InConfig); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131CDC3C
    void SetGroupSelectionActive(bool bActive); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131CDC7C
    bool SetTeamCenterActor(AActor* InCenterActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131CDCBC
    bool SetTeamCenterTransform(FTransform InCenterTransform); // Flags=0x04820401, ParamsSize=0x40, Z_Construct=0x131CDCFC
    bool SwitchFormation(UGroupFormationConfig* InConfig, bool bKeepSlotIfPossible); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131CDD3C
    bool UnregisterMember(ADFMAICharacter* InCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131CDD7C
    bool UpdatePointsNow(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131CDDBC
};

// Class /Script/SOL.HawkEscortQuestProxy (Size=0x458, Align=0x8, Flags=0x009000A4, StaticClass=0x1290ABC4)
class AHawkEscortQuestProxy : public AActor {
public:
    FName StartSequenceActorTag; // 0x0370(0x0008)
    FName EndSequenceActorTag_1; // 0x0378(0x0008)
    FName EndSequenceActorTag_2; // 0x0380(0x0008)
    FName HumanActorTag; // 0x0388(0x0008)
    FName PropActorTag; // 0x0390(0x0008)
    TSoftObjectPtr<UAnimSequence> TargetAnimation_HD; // 0x0398(0x0028)
    TSoftObjectPtr<UAnimSequence> TargetAnimation_Mobile; // 0x03C0(0x0028)
    bool bLoopAnimation; // 0x03E8(0x0001)
    bool bApplyToAllTaggedActors; // 0x03E9(0x0001)
    uint8_t Pad_00[0x2]; // 0x03EA(0x0002)
    float ApplyAnimationDelay; // 0x03EC(0x0004)
    int32_t ResolveMaxRetry; // 0x03F0(0x0004)
    float ResolveRetryInterval; // 0x03F4(0x0004)
    EHawkEscortClientPhase CurrentPhase; // 0x03F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x03F9(0x0003)
    TWeakObjectPtr<AGPSequenceBaseActor> BoundSequenceActor; // 0x03FC(0x0008)
    uint8_t Pad_02[0x4]; // 0x0404(0x0004)
    TArray<TWeakObjectPtr<AGPSequenceBaseActor>> BoundEndSequenceActors; // 0x0408(0x0010)
    uint8_t Pad_03[0x40]; // 0x0418(0x0040)

    void EnterEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CDE3C
    void EnterStart1(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CDE7C
    void EnterStart2(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CDEBC
    EHawkEscortClientPhase GetCurrentPhase(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CDEFC
    void OnEndSequenceBegan(AGPSequenceBaseActor* InSequenceActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131CDF3C
    void OnRep_Phase(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131CDF7C
    void OnTargetSequenceEnded(AGPSequenceBaseActor* InSequenceActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131CDFBC
    void ResetToNone(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CDFFC
};

// Class /Script/SOL.HighValueRoom (Size=0x500, Align=0x10, Flags=0x008000A4, StaticClass=0x1290AD74)
class AHighValueRoom : public AValueRoom {
public:
    FHighValueBoxInfo HighValueZoneInfo; // 0x03F0(0x0060)
    FName IconZoneId; // 0x0450(0x0008)
    FString SupriseLevelPathName_High_HD; // 0x0458(0x0010)
    FString SupriseLevelPathName_Low_HD; // 0x0468(0x0010)
    FString SupriseLevelPathName_High_Mobile; // 0x0478(0x0010)
    FString SupriseLevelPathName_Low_Mobile; // 0x0488(0x0010)
    FString SupriseLevelPathName_Dynamic_High; // 0x0498(0x0010)
    int32_t RoomRank; // 0x04A8(0x0004)
    bool bEnableMapZoneHighlight; // 0x04AC(0x0001)
    uint8_t Pad_00[0x3]; // 0x04AD(0x0003)
    FLinearColor MapZoneFillColor; // 0x04B0(0x0010)
    FLinearColor MapZoneOutlineColor; // 0x04C0(0x0010)
    float MapZoneOutlineThicknessPx; // 0x04D0(0x0004)
    uint8_t Pad_01[0xC]; // 0x04D4(0x000C)
    TArray<TWeakObjectPtr<UHighValueRoomZoneViewController>> CachedZoneViewControllers; // 0x04E0(0x0010)
    bool bShowHighValuePerformance; // 0x04F0(0x0001)
    uint8_t Pad_02[0xF]; // 0x04F1(0x000F)

    FVector GetIconLocation(); // Flags=0x08820C00, ParamsSize=0xC, Z_Construct=0x131CE0BC
    bool GetIsHighValue(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131CE0FC
    void OnRep_ShowHighValuePerformance(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CE13C
    void OnTriggerVolumeBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CE17C
    void OnTriggerVolumeEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131CE1BC
    void SetIsHighValue(bool bHighValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131CE1FC
};

// Class /Script/SOL.HighValueRoomFXTrigger (Size=0x3D8, Align=0x8, Flags=0x008000A4, StaticClass=0x1290AE4C)
class AHighValueRoomFXTrigger : public AActor {
public:
    UBoxComponent* TriggerVolume; // 0x0370(0x0008)
    float DelayStopTime; // 0x0378(0x0004)
    float FadeOutTime; // 0x037C(0x0004)
    FName AlphaParamName; // 0x0380(0x0008)
    UGPAudioEventAsset* AudioEventAsset; // 0x0388(0x0008)
    UGPAudioEventAsset* AudioStopEventAsset; // 0x0390(0x0008)
    bool bAudioActive; // 0x0398(0x0001)
    uint8_t Pad_00[0x27]; // 0x0399(0x0027)
    TArray<AFXProxyActor*> CachedFXProxyActors; // 0x03C0(0x0010)
    uint8_t Pad_01[0x8]; // 0x03D0(0x0008)

    void OnRep_AudioActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CE23C
    void OnTriggerOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CE27C
};

// Class /Script/SOL.HuntManager (Size=0x148, Align=0x8, Flags=0x001000A0, StaticClass=0x1273B278)
class UHuntManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    USOLHuntConfig* HuntConfig; // 0x0038(0x0008)
    uint8_t Pad_01[0x108]; // 0x0040(0x0108)

    UHuntManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131CE2BC
    void HandleHuntVoteRequestChanged(ASOLPlayerState* InOwnerPS); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131CE2FC
    void HandlePlayerLeave(EMatchOverReason Reason, uint64_t InPlayerUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131CE33C
    void OnBrakkeshContractEscortStateChanged(int32_t QuestID, int32_t EscortLevel, bool bStart, const TArray<int64_t>& PlayerUinList); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x131CE37C
    void OnClientHuntVoteRequestArrived(int32_t InQuestID, float InVoteEndServerTime); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131CE3FC
    void OnClientHunterEndBannerArrived(uint8_t InNotifyType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131CE3BC
    void OnLoadedAllControllerClass(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CE43C
    void OnPlayerDied(AController* Controller, AController* KillerController); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131CE47C
    void OnPostEndQuest(AGPQuest* CurQuest); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131CE4BC
    void OnServerBrickLocationUpdated(int64_t HolderUin, FVector WeaponLoc); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x131CE4FC
    void OnServerPlayerRequestHunter(APlayerState* RequestPS); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131CE53C
};

// Class /Script/SOL.InstallItemOwnerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x1293ACD4)
class UInstallItemOwnerInterface : public UInterface {
public:
};

// Class /Script/SOL.InstallSelectPositionActor (Size=0x3B8, Align=0x8, Flags=0x008000A4, StaticClass=0x136CBC08)
class AInstallSelectPositionActor : public AActor {
public:
    uint8_t Pad_00[0x48]; // 0x0370(0x0048)

    void OnBeforeServerFinishRankSkillOperate(AGPCharacter* InUserCharacter); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x131CEBBC
};

// Class /Script/SOL.InstallPreviewPlacementActor (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0x1290AF24)
class AInstallPreviewPlacementActor : public AInstallSelectPositionActor {
public:
    float LongestDistanceToVehicle; // 0x03B8(0x0004)
    float ShortestDistanceToVehicle; // 0x03BC(0x0004)
    float MaxDeltaHeight; // 0x03C0(0x0004)
    FVector2D RebornFlagCheckSize; // 0x03C4(0x0008)
    float StepbackDistance; // 0x03CC(0x0004)
    float ValidAngle; // 0x03D0(0x0004)
    float CheckCenterOnLandOffset; // 0x03D4(0x0004)
    float CheckConnerOnLandOffset; // 0x03D8(0x0004)
    bool bCheckSpaceEnoughCharacterStand; // 0x03DC(0x0001)
    uint8_t Pad_00[0x3]; // 0x03DD(0x0003)
    FVector2D SpaceEnoughCharacterStand; // 0x03E0(0x0008)
    bool bSpaceEnoughStand_UsePawnChannelCheck; // 0x03E8(0x0001)
    bool bCheckInsideWalkableSplines; // 0x03E9(0x0001)
    bool bCheckUnderWater; // 0x03EA(0x0001)
    uint8_t Pad_01[0x1]; // 0x03EB(0x0001)
    float UnderWaterZ; // 0x03EC(0x0004)
    bool bIgnoreADS; // 0x03F0(0x0001)
    bool bCheckStartPenetratingWithFloor; // 0x03F1(0x0001)
    uint8_t Pad_02[0x2]; // 0x03F2(0x0002)
    FLinearColor ValidColor; // 0x03F4(0x0010)
    FLinearColor InValidColor; // 0x0404(0x0010)
    uint8_t Pad_03[0x4]; // 0x0414(0x0004)
    UMaterial* PreviewMaterial; // 0x0418(0x0008)
    TArray<TSubclassOf<AActor>> ClassesForbidToPlace; // 0x0420(0x0010)
    UPrimitiveComponent* PrimitiveComp; // 0x0430(0x0008)
    FBoxSphereBounds PreviewMeshBounds; // 0x0438(0x001C)
    uint8_t Pad_04[0x4]; // 0x0454(0x0004)
    AGPCharacter* UserCharacter; // 0x0458(0x0008)
    uint8_t Pad_05[0x70]; // 0x0460(0x0070)
    TArray<UMeshComponent*> CachedMeshComponents; // 0x04D0(0x0010)
    float CheckStep; // 0x04E0(0x0004)
    uint8_t Pad_06[0x4]; // 0x04E4(0x0004)
    FTimerHandle SelectPointTimerHandle; // 0x04E8(0x0008)
    FVector LastCheckInsideWalkableSplinesPos; // 0x04F0(0x000C)
    bool bLastCheckInsideWalkableSplinesValid; // 0x04FC(0x0001)
    uint8_t Pad_07[0xB]; // 0x04FD(0x000B)
    int32_t ErrorCode; // 0x0508(0x0004)
    uint8_t Pad_08[0x4]; // 0x050C(0x0004)

    bool CheckAngleValid(FVector Normal); // Flags=0x00880400, ParamsSize=0x10, Z_Construct=0x131CE7FC
    bool CheckCenterOnLand(FVector Location, float height); // Flags=0x00880400, ParamsSize=0x14, Z_Construct=0x131CE83C
    bool CheckConnerOnLand(FVector Location, float Radius, float height); // Flags=0x00880400, ParamsSize=0x18, Z_Construct=0x131CE87C
    bool CheckInsideWalkableSplines(FVector Location); // Flags=0x00820400, ParamsSize=0x10, Z_Construct=0x131CE8BC
    bool CheckSpaceEnoughCharacterStand(FVector Location); // Flags=0x00880400, ParamsSize=0x10, Z_Construct=0x131CE8FC
    bool FindTargetPos(FVector SweepStartLocation, FVector SweepDirection, float SweepDistance, FVector CharacterLocation, FHitResult& OutHit, FVector& TargetLoc, FRotator& TargetRot); // Flags=0x00C20400, ParamsSize=0xCC, Z_Construct=0x131CE93C
    TArray<UMeshComponent*> GetMeshComponents(); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x131CE97C
    bool GetSweepData(FVector& SweepStartLocation, FVector& SweepDirection, float& SweepDistance); // Flags=0x00C20400, ParamsSize=0x20, Z_Construct=0x131CE9BC
    void Init(AGPCharacter* InUserCharacter); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x131CE9FC
    bool IsOpenDebugDraw(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x131CEA3C
    bool IsUnderWater(FVector Pos); // Flags=0x00880400, ParamsSize=0x10, Z_Construct=0x131CEA7C
    bool NeedPrint(int32_t InErrorCode, bool bValidPos); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x131CEABC
    bool PlaceToGround(FVector SweepStartLocation, FVector SweepDirection, float SweepDistance, FVector& TargetLoc, FRotator& TargetRot); // Flags=0x00C20400, ParamsSize=0x38, Z_Construct=0x131CEAFC
    void UpdatePreviewActorPosition(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x131CEB3C
};

// Class /Script/SOL.InstallTargetArea (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x1293AD90)
class AInstallTargetArea : public AActor {
public:
    UShapeComponent* TriggerVolumeComp; // 0x0370(0x0008)

    UShapeComponent* BP_GetTriggerVolumeComp(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131CEC3C
};

// Class /Script/SOL.InstallableBombMapIconViewController (Size=0x300, Align=0x10, Flags=0x009000A0, StaticClass=0x12C0F2A4)
class UInstallableBombMapIconViewController : public UMapIconViewController {
public:
    uint64_t BombID; // 0x02F0(0x0008)
    uint8_t Pad_00[0x8]; // 0x02F8(0x0008)
};

// Class /Script/SOL.InstallableBombMarkerItem (Size=0x490, Align=0x10, Flags=0x009000A0, StaticClass=0x1273B350)
class UInstallableBombMarkerItem : public UGPMarkerItemBase {
public:
    uint64_t BombID; // 0x0460(0x0008)
    FSoftObjectPath IconPath; // 0x0468(0x0018)
    FLinearColor IconColor; // 0x0480(0x0010)

    void InitData(ASiegeBombGame* InSiegeBombGame, uint64_t InBombID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131CE73C
    void RefreshIconAndColor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131CE77C
};

// Class /Script/SOL.InteractExecutor_AlarmClearancePanel (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0F354)
class UInteractExecutor_AlarmClearancePanel : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractExecutor_DeconPanel (Size=0x168, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0F404)
class UInteractExecutor_DeconPanel : public UInteractorBaseExecutor {
public:
    FText WorkingTitlePrefix; // 0x0120(0x0018)
    FText CooldownTitlePrefix; // 0x0138(0x0018)
    FText BrokenTitle; // 0x0150(0x0018)
};

// Class /Script/SOL.InteractExecutor_EvacArea (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F4B4)
class UInteractExecutor_EvacArea : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractExecutor_Oscilloscope (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0F564)
class UInteractExecutor_Oscilloscope : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorBallSimComponent (Size=0x5A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12764FB8)
// Interfaces: DamageMakerInterface(+0xF8)
class UInteractorBallSimComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    float BallMass; // 0x0110(0x0004)
    float MaxSpeed; // 0x0114(0x0004)
    float SleepSpeedThreshold; // 0x0118(0x0004)
    float SleepTime; // 0x011C(0x0004)
    float WakeSpeedThreshold; // 0x0120(0x0004)
    float LinearDamping; // 0x0124(0x0004)
    float AngularDamping; // 0x0128(0x0004)
    float HighSpeedSweepThreshold; // 0x012C(0x0004)
    float CCDOnThreshold; // 0x0130(0x0004)
    float CCDOffThreshold; // 0x0134(0x0004)
    bool bEnableConditionalCCD; // 0x0138(0x0001)
    bool bEnableHighSpeedSweep; // 0x0139(0x0001)
    uint8_t Pad_01[0x2]; // 0x013A(0x0002)
    float InterpDelayMs; // 0x013C(0x0004)
    float ExtrapMaxMs; // 0x0140(0x0004)
    float VisualAngularDamping; // 0x0144(0x0004)
    bool bEnableCharacterKick; // 0x0148(0x0001)
    uint8_t Pad_02[0x3]; // 0x0149(0x0003)
    float KickBaseStrength; // 0x014C(0x0004)
    float KickVelocityMultiplier; // 0x0150(0x0004)
    float KickRestitution; // 0x0154(0x0004)
    float KickUpwardBase; // 0x0158(0x0004)
    float KickUpwardVelScale; // 0x015C(0x0004)
    float KickUpwardMax; // 0x0160(0x0004)
    float KickZSlackCm; // 0x0164(0x0004)
    float KickSeparationSkinCm; // 0x0168(0x0004)
    int32_t PawnSubsteps; // 0x016C(0x0004)
    float KickCooldown; // 0x0170(0x0004)
    float CharacterSearchRadius; // 0x0174(0x0004)
    float ActiveKickMinCharSpeed; // 0x0178(0x0004)
    float ActiveKickForwardCosThreshold; // 0x017C(0x0004)
    float ActiveKickBaseStrength; // 0x0180(0x0004)
    float ActiveKickVelocityMultiplier; // 0x0184(0x0004)
    float TriggerDistMinMargin; // 0x0188(0x0004)
    float ThrowBaseStrength; // 0x018C(0x0004)
    float ThrowUpwardAngleDeg; // 0x0190(0x0004)
    float ThrowVelocityInheritMult; // 0x0194(0x0004)
    float ThrowMaxInheritSpeed; // 0x0198(0x0004)
    uint8_t Pad_03[0x4]; // 0x019C(0x0004)
    UPrimitiveComponent* PhysBody; // 0x01A0(0x0008)
    uint8_t Pad_04[0x74]; // 0x01A8(0x0074)
    FInteractorBallRepState RepState; // 0x021C(0x0030)
    uint8_t Pad_05[0x354]; // 0x024C(0x0354)

    void ApplyImpulse(FVector Impulse); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131D42BC
    void ApplyImpulseAtLocation(FVector Impulse, FVector WorldPoint); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x131D42FC
    void ApplyThrowImpulse(FVector ThrowDirection, FVector CharacterVelocity); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x131D433C
    FVector GetAuthoritativePosition(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131D437C
    EInteractorBallState GetBallState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D43BC
    FVector GetBallVelocity(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131D43FC
    void Initialize(UPrimitiveComponent* InPhysBody); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D443C
    void OnPhysBodyHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C40401, ParamsSize=0xB0, Z_Construct=0x131D447C
    void OnRep_BallState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D44BC
    void SetBallState(EInteractorBallState NewState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131D44FC
};

// Class /Script/SOL.InteractorContainerReplaceComponent (Size=0x8B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D1BC)
// Interfaces: DamageMakerInterface(+0xF8)
class UInteractorContainerReplaceComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    TArray<FName> CachedDetectCollisionNames; // 0x0110(0x0010)
    float ValidDistance; // 0x0120(0x0004)
    uint8_t Pad_01[0x4]; // 0x0124(0x0004)
    TMap<uint32_t, FReplaceCompOutputPoolStructInfo> MapInCluster2OutPool; // 0x0128(0x0050)
    FReplaceCompSpecialItemIds SpecialItemIds; // 0x0178(0x0020)
    TArray<uint64_t> HighValueRewardItemIds; // 0x0198(0x0010)
    TArray<FReplaceCompSceneGroupStructInfo> ArraySceneGroups; // 0x01A8(0x0010)
    bool bAllowBindItem; // 0x01B8(0x0001)
    bool bAllowPlayerBindedItem; // 0x01B9(0x0001)
    bool bProtectOutputForPlayer; // 0x01BA(0x0001)
    uint8_t Pad_02[0x1]; // 0x01BB(0x0001)
    float ProtectSeconds; // 0x01BC(0x0004)
    int32_t EachPlayerInteractMaxTimes; // 0x01C0(0x0004)
    bool bLimitInteractMaxTimesInOneGame; // 0x01C4(0x0001)
    uint8_t Pad_03[0x3]; // 0x01C5(0x0003)
    float Delay_FromItemOverlap2EatItem; // 0x01C8(0x0004)
    uint8_t Pad_04[0x4]; // 0x01CC(0x0004)
    TMap<uint32_t, UGPAudioEventAsset*> MapInputCluster2EatAudio; // 0x01D0(0x0050)
    TSet<uint32_t> OutputBindingInputClusterIds; // 0x0220(0x0050)
    TMap<EAltarVOScene, UGPAudioEventAsset*> MapVOScene2Audio_Generate; // 0x0270(0x0050)
    float VOPlayDelay; // 0x02C0(0x0004)
    uint8_t Pad_05[0x4]; // 0x02C4(0x0004)
    TArray<UGPAudioEventAsset*> ArrayIdleAudios; // 0x02C8(0x0010)
    float IdleAudioTriggerInterval; // 0x02D8(0x0004)
    float IdleAudioTriggerProbability; // 0x02DC(0x0004)
    float Delay_FromActEnd2GenerateOutput; // 0x02E0(0x0004)
    float FlyAwayAnimDuration; // 0x02E4(0x0004)
    float FlyBackAnimDuration; // 0x02E8(0x0004)
    float FlyAwaySkipTailDuration; // 0x02EC(0x0004)
    float FlyBackSkipHeadDuration; // 0x02F0(0x0004)
    float Delay_FlyAway2FlyBack_Purple; // 0x02F4(0x0004)
    float Delay_FlyAway2FlyBack_Gold; // 0x02F8(0x0004)
    float Delay_FlyAway2FlyBack_Red; // 0x02FC(0x0004)
    float Delay_FlyAway2FlyBack_Default; // 0x0300(0x0004)
    float Delay_FromGenerated2Reset; // 0x0304(0x0004)
    float Delay_FromPlayerOverlap2Tips; // 0x0308(0x0004)
    float Time_Tips; // 0x030C(0x0004)
    FText Tips_NeedItem; // 0x0310(0x0018)
    FText Tips_InteractCountMax; // 0x0328(0x0018)
    FText Tips_NotInCluster; // 0x0340(0x0018)
    FText Tips_BindItem; // 0x0358(0x0018)
    FText Tips_PlayerBindItem; // 0x0370(0x0018)
    FText Tips_DuringPerformance; // 0x0388(0x0018)
    FName SkeletalMeshCompName_HD; // 0x03A0(0x0008)
    FName SkeletalMeshCompName_Mobile; // 0x03A8(0x0008)
    TSoftObjectPtr<UAnimSequenceBase> Anim_Start_HD; // 0x03B0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> Anim_Loop_HD; // 0x03D8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> Anim_End_HD; // 0x0400(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> Anim_Start_Mobile; // 0x0428(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> Anim_Loop_Mobile; // 0x0450(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> Anim_End_Mobile; // 0x0478(0x0028)
    float AnimStartDelay; // 0x04A0(0x0004)
    FMulticastSparseDelegate OnCandleLightUp; // 0x04A4(0x0001)
    FMulticastSparseDelegate OnCandleExtinguish; // 0x04A5(0x0001)
    uint8_t Pad_06[0x2]; // 0x04A6(0x0002)
    int32_t AltarInteractCount; // 0x04A8(0x0004)
    bool BlownUpLocked; // 0x04AC(0x0001)
    uint8_t Pad_07[0x3]; // 0x04AD(0x0003)
    float Delay_LightUpCandleOnAltarCount; // 0x04B0(0x0004)
    bool bUseMainTable; // 0x04B4(0x0001)
    uint8_t Pad_08[0x3]; // 0x04B5(0x0003)
    TArray<int32_t> HolidayIds; // 0x04B8(0x0010)
    FName AwardLocSceneCompName; // 0x04C8(0x0008)
    FName EffectId_AwardExtreme; // 0x04D0(0x0008)
    UGPAudioEventAsset* Audio_AwardNonPositive; // 0x04D8(0x0008)
    TArray<UBoxComponent*> PickupDetectCollisionComps; // 0x04E0(0x0010)
    AActor* ParentSingleItemContainer; // 0x04F0(0x0008)
    TMap<uint64_t, FReplaceCompPlayerInfo> MapPlayerUin2PlayerInfo; // 0x04F8(0x0050)
    TMap<uint64_t, FReplaceCompPickupInfo> MapItemGid2PickupInfo; // 0x0548(0x0050)
    uint8_t Pad_09[0x8]; // 0x0598(0x0008)
    TSet<AInventoryPickup*> SetFoundInventoryPickups; // 0x05A0(0x0050)
    FReplaceCompPickupInfo GeneratingItemPickupInfo; // 0x05F0(0x0088)
    uint8_t Pad_0A[0xC]; // 0x0678(0x000C)
    FGPAudioFuturePlayingID Audio_Generate_PlayingID; // 0x0684(0x0008)
    uint8_t Pad_0B[0xC]; // 0x068C(0x000C)
    UGPSkeletalMeshComponent* CachedSkeletalMeshComp; // 0x0698(0x0008)
    uint8_t Pad_0C[0xA8]; // 0x06A0(0x00A8)
    TSet<uint64_t> SetRejectedInventoryPickupsItemGID; // 0x0748(0x0050)
    TSet<uint64_t> SetReportedIllegalSkuGids; // 0x0798(0x0050)
    TMap<UFXResourceContainerComponent*, int32_t> MapFXResourceContainerComp2HandleIndex; // 0x07E8(0x0050)
    uint8_t Pad_0D[0x78]; // 0x0838(0x0078)

    bool CheckItemLegality(AInventoryPickup* Pickup, TArray<int32_t>& OutFailedConditionTypes); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x131D497C
    bool CheckLuckySku(int64_t ItemId); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131D49BC
    TArray<uint32_t> GetItemAcceptedClusterId(AInventoryPickup* InventoryPickup); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131D49FC
    bool IsInDetectBoxs(AInventoryPickup* InPickup); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D4A3C
    bool IsLocationInInteractRange(const FVector& WorldLocation); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x131D4A7C
    bool IsPlayerAccepted(uint64_t PlayerUin); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D4ABC
    void MulticastEatAndAct(FReplaceCompPickupInfo PickupInfo); // Flags=0x00084CC0, ParamsSize=0x88, Z_Construct=0x131D4AFC
    void MulticastPlayVO(uint8_t VOSceneRaw); // Flags=0x00084CC0, ParamsSize=0x1, Z_Construct=0x131D4B3C
    void MulticastTips(uint64_t TipsPlayerUin, int32_t TipsType); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131D4B7C
    void OnPickupDetectOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131D4BBC
    void OnPickupDetectOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131D4BFC
    void OnRep_AltarInteractCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D4C3C
    void OnRep_BlownUpLocked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D4C7C
};

// Class /Script/SOL.InteractorContainer_Collector (Size=0x550, Align=0x8, Flags=0x009000A4, StaticClass=0x1290D0E4)
class AInteractorContainer_Collector : public AActor {
public:
    TArray<UInteractorData*> InteractorDatas; // 0x0370(0x0010)
    TArray<AInteractorBase*> Interactors; // 0x0380(0x0010)
    uint8_t Pad_00[0x18]; // 0x0390(0x0018)
    TSubclassOf<UObject> BoxBaseClass; // 0x03A8(0x0008)
    TMap<FName, FRoomInteractorData> HighValueRoomInteractorDataMap; // 0x03B0(0x0050)
    TArray<AHighValueRoom*> HighValueRooms; // 0x0400(0x0010)
    TMap<FName, FRoomInteractorArray> HighValueRoomInteractorMap; // 0x0410(0x0050)
    uint8_t Pad_01[0x18]; // 0x0460(0x0018)
    TSubclassOf<UObject> HighValueRoomBaseClass; // 0x0478(0x0008)
    TMap<FName, FRoomInteractorData> CapacitorRoomInteractorDataMap; // 0x0480(0x0050)
    TArray<ACapacitorRoom*> CapacitorRooms; // 0x04D0(0x0010)
    TMap<FName, FRoomInteractorArray> CapacitorRoomInteractorMap; // 0x04E0(0x0050)
    uint8_t Pad_02[0x18]; // 0x0530(0x0018)
    TSubclassOf<UObject> CapacitorRoomBaseClass; // 0x0548(0x0008)

    void CollectCapacitorRoom(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D45BC
    void CollectData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D45FC
    void CollectHighValueRoom(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D463C
    void CollectInteractorBox(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D467C
    void GenerateInteractorData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D46BC
};

// Class /Script/SOL.InteractorData (Size=0x110, Align=0x10, Flags=0x000000A0, StaticClass=0x12811E18)
class UInteractorData : public UObject {
public:
    FString UniqueName; // 0x0028(0x0010)
    bool bRandomContainer; // 0x0038(0x0001)
    uint8_t Pad_00[0x7]; // 0x0039(0x0007)
    FString BigAreaName; // 0x0040(0x0010)
    FString MapCustomArea; // 0x0050(0x0010)
    int32_t BoxID; // 0x0060(0x0004)
    FName HighValueRoomID; // 0x0064(0x0008)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FTransform Transform; // 0x0070(0x0030)
    FSoftClassPath BoxClassPath; // 0x00A0(0x0018)
    TMap<FString, FString> PropertyValues; // 0x00B8(0x0050)
    uint8_t Pad_02[0x8]; // 0x0108(0x0008)

    void ClearVoxel(UNavigationSubsystem* NavSys); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D453C
    AInteractorBase* SpawnInteractor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D457C
};

// Class /Script/SOL.InteractorEvacTriggerPawnAnimComponent (Size=0x338, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D294)
class UInteractorEvacTriggerPawnAnimComponent : public UInteractorOptDurativeExecuteComponent {
public:
    FEvacTriggerAnimConfig StartAnimConfig; // 0x01A0(0x0048)
    FEvacTriggerAnimConfig StartAnimConfig_TPP; // 0x01E8(0x0048)
    TSoftObjectPtr<UAnimSequence> InteractorOpenedIdle; // 0x0230(0x0028)
    TSoftObjectPtr<UAnimSequence> InteractorClosedIdle; // 0x0258(0x0028)
    TSoftObjectPtr<UAnimSequence> InteractorOpenForward; // 0x0280(0x0028)
    bool bDriveClosedIdleOnInit; // 0x02A8(0x0001)
    bool bEnableOpenAlign; // 0x02A9(0x0001)
    uint8_t Pad_00[0x2]; // 0x02AA(0x0002)
    float OpenAlignTotalFrames; // 0x02AC(0x0004)
    float OpenAlignStartFrame; // 0x02B0(0x0004)
    float OpenAlignEndFrame; // 0x02B4(0x0004)
    bool bUseFPPCameraRotationCalcType; // 0x02B8(0x0001)
    EFPPCameraRotationCalcType BeginFPPCameraRotationCalcType; // 0x02B9(0x0001)
    EFPPCameraRotationCalcType EndFPPCameraRotationCalcType; // 0x02BA(0x0001)
    bool bUseFPPDefaultFOVRender; // 0x02BB(0x0001)
    bool bDisableCameraAnimationAddMethod; // 0x02BC(0x0001)
    bool bUse3PSpineHeightEnable; // 0x02BD(0x0001)
    bool bFPPUseZero3PLowBodyWeight; // 0x02BE(0x0001)
    uint8_t Pad_01[0x9]; // 0x02BF(0x0009)
    TArray<UAnimSequence*> CachedAnimSequences; // 0x02C8(0x0010)
    AGPCharacter* CachedOperator; // 0x02D8(0x0008)
    uint8_t Pad_02[0x8]; // 0x02E0(0x0008)
    AInteractorBaseProxy* CachedInteractorBaseProxy; // 0x02E8(0x0008)
    UAsyncSkeletalMeshComponent* CachedInteractorMeshComp; // 0x02F0(0x0008)
    AInteractor_EvacArea_Trigger* CachedEvacTriggerOwner; // 0x02F8(0x0008)
    uint8_t Pad_03[0x38]; // 0x0300(0x0038)

    void OnAnimLoadComplete(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D4CBC
    void OnDetectValidSystem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D4CFC
    void OnInteractorMeshAnimInitialized(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D4D3C
    void OnInteractorMeshLoadCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D4D7C
};

// Class /Script/SOL.InteractorExecutor_BroadcastStation (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F774)
class UInteractorExecutor_BroadcastStation : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_CarryableItemDefault (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F824)
class UInteractorExecutor_CarryableItemDefault : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_CarryableItemLoot (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F8D4)
class UInteractorExecutor_CarryableItemLoot : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_CarryableItemPeekPassword (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0F984)
class UInteractorExecutor_CarryableItemPeekPassword : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_CarryableItemPickUp (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0FA34)
class UInteractorExecutor_CarryableItemPickUp : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_DialoguePrerequisite (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0FAE4)
class UInteractorExecutor_DialoguePrerequisite : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_FootballSign (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0FB94)
class UInteractorExecutor_FootballSign : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_HoldPokerCardUrge (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0FC44)
class UInteractorExecutor_HoldPokerCardUrge : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_IgniteSkyRocket (Size=0x120, Align=0x8, Flags=0x002810A0, StaticClass=0x12C0FCF4)
class UInteractorExecutor_IgniteSkyRocket : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_InstallableBomb (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0FDA4)
class UInteractorExecutor_InstallableBomb : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_QuestItem (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x136B0704)
class UInteractorExecutor_QuestItem : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_QuestItem_DurativeExecute (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0FE54)
class UInteractorExecutor_QuestItem_DurativeExecute : public UInteractorExecutor_QuestItem {
public:
};

// Class /Script/SOL.InteractorExecutor_RepairItem (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C0FF04)
class UInteractorExecutor_RepairItem : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_ReturnPoker (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0FFB4)
class UInteractorExecutor_ReturnPoker : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_SiegeTribute (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C10064)
class UInteractorExecutor_SiegeTribute : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_SiegeVehicleDoor (Size=0x120, Align=0x8, Flags=0x002010A0, StaticClass=0x12C10114)
class UInteractorExecutor_SiegeVehicleDoor : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_SubmitBoxOpen (Size=0x138, Align=0x8, Flags=0x003010A0, StaticClass=0x128AF130)
class UInteractorExecutor_SubmitBoxOpen : public UInteractorBaseExecutor {
public:
    bool bDelayShowLootingUI; // 0x0120(0x0001)
    uint8_t Pad_00[0x3]; // 0x0121(0x0003)
    float DelayShowLootingUIDuration; // 0x0124(0x0004)
    uint8_t Pad_01[0x8]; // 0x0128(0x0008)
    AInventoryPickup_Container* CachedDelayShowLootingUIContainer; // 0x0130(0x0008)

    void OnDelayShowLootingUI(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D51FC
};

// Class /Script/SOL.InteractorExecutor_TakePoker (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C101C4)
class UInteractorExecutor_TakePoker : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_ThrowFootball (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C10274)
class UInteractorExecutor_ThrowFootball : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_Treasure_Cover (Size=0x138, Align=0x8, Flags=0x003010A0, StaticClass=0x12C10324)
class UInteractorExecutor_Treasure_Cover : public UInteractorBaseExecutor {
public:
    FText CanNotOperateTitle; // 0x0120(0x0018)
};

// Class /Script/SOL.InteractorExecutor_Treasure_Diggup (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C103D4)
class UInteractorExecutor_Treasure_Diggup : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_Treasure_Search (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C10484)
class UInteractorExecutor_Treasure_Search : public UInteractorBaseExecutor {
public:
};

// Class /Script/SOL.InteractorExecutor_Treasure_Send (Size=0x138, Align=0x8, Flags=0x003010A0, StaticClass=0x12C10534)
class UInteractorExecutor_Treasure_Send : public UInteractorBaseExecutor {
public:
    FText CanNotOperateTitle; // 0x0120(0x0018)
};

// Class /Script/SOL.InteractorKnifeSwitchPawnAnimComponent (Size=0x410, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765094)
class UInteractorKnifeSwitchPawnAnimComponent : public UInteractorOptDurativeExecuteComponent {
public:
    FKnifeSwitchAnimConfig StartAnimConfig; // 0x01A0(0x0048)
    FKnifeSwitchAnimConfig StartAnimConfig_TPP; // 0x01E8(0x0048)
    FKnifeSwitchAnimConfig EndAnimConfig; // 0x0230(0x0048)
    FKnifeSwitchAnimConfig EndAnimConfig_TPP; // 0x0278(0x0048)
    TSoftObjectPtr<UAnimSequence> InteractorOpenedIdle; // 0x02C0(0x0028)
    TSoftObjectPtr<UAnimSequence> InteractorClosedIdle; // 0x02E8(0x0028)
    TSoftObjectPtr<UAnimSequence> InteractorOpenForward; // 0x0310(0x0028)
    TSoftObjectPtr<UAnimSequence> InteractorCloseForward; // 0x0338(0x0028)
    bool bDriveClosedIdleOnInit; // 0x0360(0x0001)
    bool bUseFPPCameraRotationCalcType; // 0x0361(0x0001)
    EFPPCameraRotationCalcType BeginFPPCameraRotationCalcType; // 0x0362(0x0001)
    EFPPCameraRotationCalcType EndFPPCameraRotationCalcType; // 0x0363(0x0001)
    bool bUseFPPDefaultFOVRender; // 0x0364(0x0001)
    bool bDisableCameraAnimationAddMethod; // 0x0365(0x0001)
    bool bUse3PSpineHeightEnable; // 0x0366(0x0001)
    bool bFPPUseZero3PLowBodyWeight; // 0x0367(0x0001)
    uint8_t Pad_00[0x8]; // 0x0368(0x0008)
    TArray<UAnimSequence*> CachedAnimSequences; // 0x0370(0x0010)
    AGPCharacter* CachedOperator; // 0x0380(0x0008)
    uint8_t Pad_01[0x8]; // 0x0388(0x0008)
    AInteractorBaseProxy* CachedInteractorBaseProxy; // 0x0390(0x0008)
    UAsyncSkeletalMeshComponent* CachedInteractorMeshComp; // 0x0398(0x0008)
    uint8_t Pad_02[0x70]; // 0x03A0(0x0070)

    void OnAnimLoadComplete(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D53BC
    void OnDetectValidSystem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D53FC
    void OnEndAnimFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D543C
    void OnInteractorMeshAnimInitialized(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D547C
    void OnInteractorMeshLoadCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D54BC
    void OnRemoteOperatorMeshAnimInitialized(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D54FC
    void PlayAnimation(AGPCharacter* Character, FKnifeSwitchAnimConfig& AnimConfig, bool bFPP); // Flags=0x00480401, ParamsSize=0x58, Z_Construct=0x131D553C
    void PlayEndAnimation(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D557C
    void PlayStartAnimation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D55BC
    void ReplayStartAnimationForRemote(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D55FC
    void SimplifiedExitWithoutEndAnim(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D563C
};

// Class /Script/SOL.InteractorOptDecontaminationExecuteComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C77F34)
class UInteractorOptDecontaminationExecuteComponent : public UInteractorOptDurativeExecuteComponent {
public:
    FText PrepareTipsText; // 0x01A0(0x0018)
    float TipsDuration; // 0x01B8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01BC(0x0004)
    UGPAudioEventAsset* PrepareAudioEvent; // 0x01C0(0x0008)
};

// Class /Script/SOL.InteractorOptExecuteComponent_AttachActor (Size=0x220, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C77FE8)
class UInteractorOptExecuteComponent_AttachActor : public UInteractorOptDurativeExecuteComponent {
public:
    TSoftClassPtr<APropActor> AttachActorClass; // 0x01A0(0x0028)
    uint8_t Pad_00[0x8]; // 0x01C8(0x0008)
    FTransform AttachSocketRelativeTransform; // 0x01D0(0x0030)
    FName AttachSocketName; // 0x0200(0x0008)
    APropActor* AttachActor; // 0x0208(0x0008)
    uint8_t Pad_01[0x10]; // 0x0210(0x0010)
};

// Class /Script/SOL.InteractorOptExecuteComponent_CapacitorLock (Size=0x350, Align=0x10, Flags=0x00A000A4, StaticClass=0x1290D36C)
class UInteractorOptExecuteComponent_CapacitorLock : public UInteractorOptDurativeExecuteComponent {
public:
    TSoftObjectPtr<USkeletalMesh> DetectorSkeletalMeshFPP; // 0x01A0(0x0028)
    TSoftObjectPtr<USkeletalMesh> DetectorSkeletalMeshTPP; // 0x01C8(0x0028)
    FName DetectorAttachBoneName; // 0x01F0(0x0008)
    TSoftObjectPtr<UAnimSequenceBase> UnlockAnimationPathFPP; // 0x01F8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> UnlockAnimationPathTPP; // 0x0220(0x0028)
    FName KeyAttachDetectorAttachBoneName; // 0x0248(0x0008)
    FTransform KeyAttachDetectorTransform; // 0x0250(0x0030)
    float KeyAttachDetectorShowDuration; // 0x0280(0x0004)
    uint8_t Pad_00[0x4]; // 0x0284(0x0004)
    TSoftObjectPtr<UStaticMesh> KeyStaticMesh; // 0x0288(0x0028)
    FName KeyAttachBoneName; // 0x02B0(0x0008)
    uint8_t Pad_01[0x8]; // 0x02B8(0x0008)
    FTransform KeyAttachCharacterTransform; // 0x02C0(0x0030)
    float KeyAttachCharacterShowDuration; // 0x02F0(0x0004)
    FName KeyMeshCompName; // 0x02F4(0x0008)
    float KeyMeshShowDuration; // 0x02FC(0x0004)
    USkeletalMeshComponent* DetectorMeshComponent; // 0x0300(0x0008)
    UStaticMeshComponent* KeyMeshComponentLeftHand; // 0x0308(0x0008)
    UStaticMeshComponent* KeyMeshComponentRightHand; // 0x0310(0x0008)
    UStaticMeshComponent* KeyMeshComponentInLock; // 0x0318(0x0008)
    AInteractor_CapacitorLock* OwnerLock; // 0x0320(0x0008)
    TArray<UAnimSequence*> CachedAnimSequences; // 0x0328(0x0010)
    uint8_t Pad_02[0x18]; // 0x0338(0x0018)

    void OnAnimLoadComplete(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D573C
};

// Class /Script/SOL.InteractorOptExecuteComponent_DisableWhenCandidatorEmpty (Size=0x178, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C7809C)
class UInteractorOptExecuteComponent_DisableWhenCandidatorEmpty : public UInteractorOptInstantExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOptExecuteComponent_EvacArea (Size=0x1A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293AF08)
class UInteractorOptExecuteComponent_EvacArea : public UInteractorOptDurativeExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOptExecuteComponent_Reward (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D444)
class UInteractorOptExecuteComponent_Reward : public UInteractorOptInstantExecuteComponent {
public:
    uint8_t Pad_00[0x8]; // 0x0178(0x0008)
    TMap<uint64_t, int32_t> PlayerTriggerCountMap; // 0x0180(0x0050)

    bool HasAnyPlayerTriggeredReward(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D57FC
    bool HasPlayerTriggeredReward(int64_t PlayerUin); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131D583C
};

// Class /Script/SOL.InteractorOptExecuteComponent_ShowContainer (Size=0x188, Align=0x8, Flags=0x00B000A4, StaticClass=0x136CC028)
class UInteractorOptExecuteComponent_ShowContainer : public UInteractorOptInstantExecuteComponent {
public:
    FString InterlayContainerName; // 0x0178(0x0010)
};

// Class /Script/SOL.InteractorOptExecuteComponent_ShowProgressUI (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78150)
class UInteractorOptExecuteComponent_ShowProgressUI : public UInteractorOptDurativeExecuteComponent {
public:
    uint8_t Pad_00[0x4]; // 0x01A0(0x0004)
    FName MobileProgressUIName; // 0x01A4(0x0008)
    uint8_t Pad_01[0x4]; // 0x01AC(0x0004)
    FText ActionDesc; // 0x01B0(0x0018)
};

// Class /Script/SOL.InteractorOptExecuteComponent_ShowTips (Size=0x198, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78204)
class UInteractorOptExecuteComponent_ShowTips : public UInteractorOptInstantExecuteComponent {
public:
    FText TipsContent; // 0x0178(0x0018)
    float TipsDuration; // 0x0190(0x0004)
    uint8_t Pad_00[0x4]; // 0x0194(0x0004)
};

// Class /Script/SOL.InteractorOptExecuteComponent_ShowTradeSpace (Size=0x188, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C782B8)
class UInteractorOptExecuteComponent_ShowTradeSpace : public UInteractorOptExecuteComponent_ShowContainer {
public:
};

// Class /Script/SOL.InteractorOptExecuteComponent_ShowTreasureCoverUI (Size=0x1A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D51C)
class UInteractorOptExecuteComponent_ShowTreasureCoverUI : public UInteractorOptDurativeExecuteComponent {
public:

    void OnHUDStateChanged(FName StateName, bool bIsVisible); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131D59BC
};

// Class /Script/SOL.InteractorOptExecuteComponent_SiegeTributeConsume (Size=0x178, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D5F4)
class UInteractorOptExecuteComponent_SiegeTributeConsume : public UInteractorOptInstantExecuteComponent {
public:

    void Authority_OnAfterConsume(ACharacter* OperatorCharacter, int32_t ConsumedKindCount); // Flags=0x08080C00, ParamsSize=0x10, Z_Construct=0x131D59FC
    void Authority_OnBeforeConsume(ACharacter* OperatorCharacter, const TArray<int64_t>& ItemIDs, const TArray<int32_t>& Counts); // Flags=0x08480C00, ParamsSize=0x28, Z_Construct=0x131D5A3C
};

// Class /Script/SOL.InteractorOptExecuteComponent_SpawnMesh (Size=0x230, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C7836C)
class UInteractorOptExecuteComponent_SpawnMesh : public UInteractorOptDurativeExecuteComponent {
public:
    FSoftObjectPath MeshFPP; // 0x01A0(0x0018)
    FSoftObjectPath MeshTPP; // 0x01B8(0x0018)
    FName AttachSocketNameFPP; // 0x01D0(0x0008)
    FName AttachSocketNameTPP; // 0x01D8(0x0008)
    FTransform AttachRelativeTransform; // 0x01E0(0x0030)
    bool bDestroyOnEnd; // 0x0210(0x0001)
    uint8_t Pad_00[0x7]; // 0x0211(0x0007)
    UStaticMeshComponent* SpawnedMeshComponent; // 0x0218(0x0008)
    UStaticMesh* CachedMeshFPP; // 0x0220(0x0008)
    UStaticMesh* CachedMeshTPP; // 0x0228(0x0008)
};

// Class /Script/SOL.InteractorOptExecuteComponent_SpawnMeshAnim (Size=0x280, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C78420)
class UInteractorOptExecuteComponent_SpawnMeshAnim : public UInteractorOptDurativeExecuteComponent {
public:
    FSoftObjectPath MeshFPP; // 0x01A0(0x0018)
    FSoftObjectPath AnimFPP; // 0x01B8(0x0018)
    FSoftObjectPath MeshTPP; // 0x01D0(0x0018)
    FSoftObjectPath AnimTPP; // 0x01E8(0x0018)
    FName AttachSocketNameFPP; // 0x0200(0x0008)
    FName AttachSocketNameTPP; // 0x0208(0x0008)
    FTransform AttachRelativeTransform; // 0x0210(0x0030)
    bool bLoopAnim; // 0x0240(0x0001)
    uint8_t Pad_00[0x3]; // 0x0241(0x0003)
    float AnimPlayRate; // 0x0244(0x0004)
    bool bDestroyOnEnd; // 0x0248(0x0001)
    uint8_t Pad_01[0x7]; // 0x0249(0x0007)
    USkeletalMeshComponent* SpawnedMeshComponent; // 0x0250(0x0008)
    USkeletalMesh* CachedMeshFPP; // 0x0258(0x0008)
    UAnimSequenceBase* CachedAnimFPP; // 0x0260(0x0008)
    USkeletalMesh* CachedMeshTPP; // 0x0268(0x0008)
    UAnimSequenceBase* CachedAnimTPP; // 0x0270(0x0008)
    uint8_t Pad_02[0x8]; // 0x0278(0x0008)
};

// Class /Script/SOL.InteractorOptExecuteComponent_SubmitItem (Size=0x1E8, Align=0x8, Flags=0x00B000A4, StaticClass=0x136CC0D8)
class UInteractorOptExecuteComponent_SubmitItem : public UInteractorOptInstantExecuteComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0178(0x0004)
    int32_t ConsumeCount; // 0x017C(0x0004)
    bool bAllowMultipleTimes; // 0x0180(0x0001)
    bool bShared; // 0x0181(0x0001)
    uint8_t Pad_01[0x2]; // 0x0182(0x0002)
    int32_t MaxSubmitCount; // 0x0184(0x0004)
    FText TipsOnSuccess; // 0x0188(0x0018)
    FText TipsOnNoTarget; // 0x01A0(0x0018)
    FText TipsOnReachLimit; // 0x01B8(0x0018)
    float TipsDuration; // 0x01D0(0x0004)
    int32_t SharedSubmittedCount; // 0x01D4(0x0004)
    TArray<FSOLSubmitItemPlayerData> PlayerDataArr; // 0x01D8(0x0010)

    int32_t GetSubmittedCountByPlayer(AGPCharacter* Player); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131D5B7C
    bool IsShowHUDForPlayer(ACharacter* InCharacter); // Flags=0x54020400, ParamsSize=0x10, Z_Construct=0x131D5BBC
    void OnRep_PlayerDataArr(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D5BFC
    void OnRep_SharedSubmittedCount(int32_t PreCount); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D5C3C
};

// Class /Script/SOL.InteractorOptExecuteComponent_SubmitBadge (Size=0x1E8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293AFC4)
class UInteractorOptExecuteComponent_SubmitBadge : public UInteractorOptExecuteComponent_SubmitItem {
public:
};

// Class /Script/SOL.InteractorOptExecuteComponent_WaitEvent (Size=0x1A0, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C784D4)
class UInteractorOptExecuteComponent_WaitEvent : public UInteractorOptDurativeExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOptHackPCOpenCloseDoorExecuteComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D6CC)
class UInteractorOptHackPCOpenCloseDoorExecuteComponent : public UInteractorOptInstantExecuteComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0178(0x0004)
    float OpenDuration; // 0x017C(0x0004)
    float CloseDuration; // 0x0180(0x0004)
    int32_t DoorNameType; // 0x0184(0x0004)
    FHackPCDoorOperateStateData DoorOperateState; // 0x0188(0x0008)
    ACharacter* CustomCachedCharacter; // 0x0190(0x0008)
    AInteractor_DoorBaseProxy* CachedDoor; // 0x0198(0x0008)
    uint8_t Pad_01[0x8]; // 0x01A0(0x0008)

    void OnRep_DoorOperateState(const FHackPCDoorOperateStateData& PreState); // Flags=0x00480401, ParamsSize=0x8, Z_Construct=0x131D5CFC
};

// Class /Script/SOL.InteractorOptHackPCOpenDoorByMultiSwitchesExecuteComponent (Size=0x178, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78588)
class UInteractorOptHackPCOpenDoorByMultiSwitchesExecuteComponent : public UInteractorOptInstantExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOptHackPCOpenDoorByOneSwitchExecuteComponent (Size=0x178, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C7863C)
class UInteractorOptHackPCOpenDoorByOneSwitchExecuteComponent : public UInteractorOptInstantExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOptHackPCStopFacilityExecuteComponent (Size=0x180, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290D7A4)
class UInteractorOptHackPCStopFacilityExecuteComponent : public UInteractorOptInstantExecuteComponent {
public:
    ACharacter* CustomCachedCharacter; // 0x0178(0x0008)

    void OnRep_StopState(int32_t PreState); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D5DFC
};

// Class /Script/SOL.InteractorOptParkourStartExecuteComponent (Size=0x178, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C77BB0)
class UInteractorOptParkourStartExecuteComponent : public UInteractorOptInstantExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOptSendDoInteractComponent (Size=0x178, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C786F0)
class UInteractorOptSendDoInteractComponent : public UInteractorOptInstantExecuteComponent {
public:
};

// Class /Script/SOL.InteractorOscilloscopePawnAnimComponent (Size=0x3B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765170)
class UInteractorOscilloscopePawnAnimComponent : public UInteractorOptDurativeExecuteComponent {
public:
    FOscilloscopeAnimConfig StartAnimConfig; // 0x01A0(0x0048)
    FOscilloscopeAnimConfig StartAnimConfig_TPP; // 0x01E8(0x0048)
    FOscilloscopeAnimConfig EndAnimConfig; // 0x0230(0x0048)
    FOscilloscopeAnimConfig EndAnimConfig_TPP; // 0x0278(0x0048)
    FOscilloscopeAnimConfig Rotate1AnimConfig; // 0x02C0(0x0048)
    FOscilloscopeAnimConfig Rotate2AnimConfig; // 0x0308(0x0048)
    float RotateAnimInterval; // 0x0350(0x0004)
    bool bUseFPPCameraRotationCalcType; // 0x0354(0x0001)
    EFPPCameraRotationCalcType BeginFPPCameraRotationCalcType; // 0x0355(0x0001)
    EFPPCameraRotationCalcType EndFPPCameraRotationCalcType; // 0x0356(0x0001)
    bool bUseFPPDefaultFOVRender; // 0x0357(0x0001)
    bool bUseDefaultFOVforInteract; // 0x0358(0x0001)
    bool bPutWeaponNeedAnim; // 0x0359(0x0001)
    uint8_t Pad_00[0x2]; // 0x035A(0x0002)
    int32_t PutWeaponType; // 0x035C(0x0004)
    int32_t GetWeaponType; // 0x0360(0x0004)
    float DelayCanPlayRotateAnim; // 0x0364(0x0004)
    bool bPutWeaponOnBeginPreciseMove; // 0x0368(0x0001)
    bool bEnableIgnorePlayerInput; // 0x0369(0x0001)
    uint8_t Pad_01[0xE]; // 0x036A(0x000E)
    TArray<UAnimSequence*> CachedAnimSequences; // 0x0378(0x0010)
    uint8_t Pad_02[0x8]; // 0x0388(0x0008)
    bool bCanPlayRotateAnim; // 0x0390(0x0001)
    uint8_t Pad_03[0x7]; // 0x0391(0x0007)
    AGPCharacter* CachedOperator; // 0x0398(0x0008)
    uint8_t Pad_04[0x10]; // 0x03A0(0x0010)
    bool bInOperating; // 0x03B0(0x0001)
    bool bIsInputLocked; // 0x03B1(0x0001)
    uint8_t Pad_05[0x6]; // 0x03B2(0x0006)

    void ClearTimerAndRecoverState(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D5E7C
    void EndRotate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D5EBC
    void OnAnimLoadComplete(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D5EFC
    void OnClientBeginPreciseMove(ACharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D5F3C
    void OnDetectValidSystem(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D5F7C
    void OnEndAnimFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D5FBC
    void OnEnterOperate(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D5FFC
    void OnExitOperate(AGPCharacter* Character, bool bNeedPlayEndAnim); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D603C
    void OnStartAnimFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D607C
    void PlayAnimation(AGPCharacter* Character, FOscilloscopeAnimConfig& AnimConfig, bool bFPP); // Flags=0x00480401, ParamsSize=0x58, Z_Construct=0x131D60BC
    void PlayRotateAnimation(AGPCharacter* Character, bool bClockwise); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D60FC
    void PlayStartAnimation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D613C
    void SetIgnorePlayerInput(AGPCharacter* Character, bool bIsLock); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D617C
    void StartRotate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D61BC
    void UpdateRotate(AGPCharacter* Character, float DeltaTime, float DeltaAngle, bool bClockwise); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D61FC
};

// Class /Script/SOL.InteractorRepairItemPawnAnimComponent (Size=0x310, Align=0x8, Flags=0x00B000A4, StaticClass=0x1276524C)
class UInteractorRepairItemPawnAnimComponent : public UInteractorOptDurativeExecuteComponent {
public:
    uint8_t Pad_00[0x8]; // 0x01A0(0x0008)
    FName ToolOnHandSocketName; // 0x01A8(0x0008)
    EAnimationPlayType FPPPlayType; // 0x01B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x01B1(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> FPPAnimationStartPath; // 0x01B8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPAnimationPath; // 0x01E0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> FPPAnimationEndPath; // 0x0208(0x0028)
    EAnimationPlayType TPPPlayType; // 0x0230(0x0001)
    uint8_t Pad_02[0x7]; // 0x0231(0x0007)
    TSoftObjectPtr<UAnimSequenceBase> TPPAnimationStartPath; // 0x0238(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPAnimationPath; // 0x0260(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TPPAnimationEndPath; // 0x0288(0x0028)
    float AnimDuration; // 0x02B0(0x0004)
    float BlendInTime; // 0x02B4(0x0004)
    float BlendOutTime; // 0x02B8(0x0004)
    FName AnimSection; // 0x02BC(0x0008)
    bool bStopAllMontage; // 0x02C4(0x0001)
    bool bEnableAutoBlendOut; // 0x02C5(0x0001)
    bool bInterruptOnClient; // 0x02C6(0x0001)
    uint8_t Pad_03[0x1]; // 0x02C7(0x0001)
    float InterruptDelayOnComplete; // 0x02C8(0x0004)
    bool bUseNewMode; // 0x02CC(0x0001)
    bool bPutWeaponNeedAnim; // 0x02CD(0x0001)
    uint8_t Pad_04[0x2]; // 0x02CE(0x0002)
    int32_t PutWeaponType; // 0x02D0(0x0004)
    bool bUseFPPCameraRotationCalcType; // 0x02D4(0x0001)
    EFPPCameraRotationCalcType BeginFPPCameraRotationCalcType; // 0x02D5(0x0001)
    EFPPCameraRotationCalcType EndFPPCameraRotationCalcType; // 0x02D6(0x0001)
    bool bUseFPPDefaultFOVRender; // 0x02D7(0x0001)
    uint8_t Pad_05[0x20]; // 0x02D8(0x0020)
    TArray<UAnimSequence*> CachedAnimSequences; // 0x02F8(0x0010)
    UMeshComponent* ToolMeshComp; // 0x0308(0x0008)

    bool CheckHasRemainPlayTimes(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D623C
    void OnAnimLoadComplete(TArray<FSoftObjectPath> AssetRef); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D627C
    void OnDetectValidSystem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D62BC
    void OnPlayAnimationLoopTick(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D62FC
    void OnSolPlayerRepairItem(FName CustomEvent); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D633C
    void PlayAnimation(AGPCharacter* Character, TSoftObjectPtr<UAnimSequenceBase> AnimationPath, bool bFPP); // Flags=0x00020401, ParamsSize=0x38, Z_Construct=0x131D637C
};

// Class /Script/SOL.Interactor_AZStopFacilityHackPC (Size=0x1410, Align=0x10, Flags=0x009000A4, StaticClass=0x1290AFFC)
class AInteractor_AZStopFacilityHackPC : public AInteractor_HackPC {
public:
    int32_t DisableOnContractAcceptedId; // 0x13D0(0x0004)
    FName StopFacilityFinishedSubtitleId; // 0x13D4(0x0008)
    FName DeactivateEffectId_HD; // 0x13DC(0x0008)
    FName DeactivateEffectId_Mobile; // 0x13E4(0x0008)
    uint8_t Pad_00[0x4]; // 0x13EC(0x0004)
    UGPAudioEventAsset* DeactivateAudioEvent; // 0x13F0(0x0008)
    bool bDeactivated; // 0x13F8(0x0001)
    bool bVisibleInWorld; // 0x13F9(0x0001)
    uint8_t Pad_01[0x6]; // 0x13FA(0x0006)
    AInteractor_MiniGame* CachedMiniGameInteractor; // 0x1400(0x0008)
    uint8_t Pad_02[0x8]; // 0x1408(0x0008)

    void DeactivateSelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CF07C
    void OnDoInteractCallback(uint64_t Uin, AActor* Actor, EInteractorType InInteractorType, FString Params); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x131CF0BC
    void OnRep_Deactivated(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF0FC
    void OnRep_VisibleInWorld(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CF13C
    void OnServerContractAccepted(int32_t TeamID, int32_t ContractID); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131CF17C
    void SetVisibleInWorld(bool bVisible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131CF1BC
};

// Class /Script/SOL.Interactor_MiniGame (Size=0x11C0, Align=0x10, Flags=0x009000A4, StaticClass=0x1931D838)
class AInteractor_MiniGame : public AInteractorBaseProxy {
public:
    FName IconZoneId; // 0x1190(0x0008)
    FName GroupID; // 0x1198(0x0008)
    AInteractorBaseProxy* RelevantInteractor; // 0x11A0(0x0008)
    bool bDefaultEnabled; // 0x11A8(0x0001)
    bool bMiniGameEnabledState; // 0x11A9(0x0001)
    uint8_t Pad_00[0x2]; // 0x11AA(0x0002)
    FName CachedIconName; // 0x11AC(0x0008)
    uint8_t Pad_01[0xC]; // 0x11B4(0x000C)

    FVector GetIconLocation(); // Flags=0x08820C00, ParamsSize=0xC, Z_Construct=0x131D16BC
    bool IsMiniGameEnable(); // Flags=0x54020400, ParamsSize=0x1, Z_Construct=0x131D16FC
    void SetMiniGameEnable(bool bEnable); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x131D173C
};

// Class /Script/SOL.Interactor_AlarmClearancePanel (Size=0x1260, Align=0x10, Flags=0x009000A4, StaticClass=0x12764D24)
class AInteractor_AlarmClearancePanel : public AInteractor_MiniGame {
public:
    uint8_t Pad_00[0x48]; // 0x11C0(0x0048)
    UGPAudioEventAsset* DeactivateAudioEvent; // 0x1208(0x0008)
    FMulticastInlineDelegate OnBizStateChanged; // 0x1210(0x0010)
    USOLInteractTriggerSolEventComponent* TriggerSolEventComp; // 0x1220(0x0008)
    UInteractorOptOpenHUDDurativeExecuteComponent* HUDExecuteComp; // 0x1228(0x0008)
    bool bIsAlarmPanelEnable; // 0x1230(0x0001)
    bool bIsAlarmActivated; // 0x1231(0x0001)
    bool bSkipPreciseInteract; // 0x1232(0x0001)
    uint8_t Pad_01[0x19]; // 0x1233(0x0019)
    TWeakObjectPtr<USceneComponent> CachedPreciseStandPoint; // 0x124C(0x0008)
    uint8_t Pad_02[0xC]; // 0x1254(0x000C)

    bool CanStartNewInteract(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CEDBC
    void DeactivateAlarmPanel(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CEDFC
    EAlarmPanelBizState GetBizState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CEE3C
    bool IsAlarmActivated(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CEE7C
    bool IsAlarmPanelEnable(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CEEBC
    bool IsInOperating(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CEEFC
    void OnHUDFinishedSuccessOnInteractor(AActor* InOptCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131CEF3C
    void OnHUDProgressChangedCallback(EHUDProgressState OldState, EHUDProgressState NewState, AActor* InOptCharacter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131CEF7C
    void OnRep_IsAlarmActivated(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CEFBC
    void OnRep_IsAlarmPanelEnable(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CEFFC
    void OnRep_SkipPreciseInteract(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF03C
};

// Class /Script/SOL.Interactor_BiddingEscapeNPC (Size=0x12A0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B0D4)
class AInteractor_BiddingEscapeNPC : public AInteractorBaseProxy {
public:
    int64_t InitialBidPrice; // 0x1190(0x0008)
    uint64_t TicketItemId; // 0x1198(0x0008)
    int32_t MaxTicketCount; // 0x11A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x11A4(0x0004)
    TArray<FString> AllowedItemIdPrefixes; // 0x11A8(0x0010)
    TArray<FString> DeniedItemIdPrefixes; // 0x11B8(0x0010)
    TArray<uint64_t> ExemptItemIds; // 0x11C8(0x0010)
    FText OccupiedTipText; // 0x11D8(0x0018)
    float OccupiedTipShowTime; // 0x11F0(0x0004)
    float MaxOccupyDuration; // 0x11F4(0x0004)
    float OccupancyCheckInterval; // 0x11F8(0x0004)
    uint8_t Pad_01[0x4]; // 0x11FC(0x0004)
    FText TimeoutKickTipText; // 0x1200(0x0018)
    float TimeoutKickTipShowTime; // 0x1218(0x0004)
    uint8_t Pad_02[0x4]; // 0x121C(0x0004)
    int64_t LastBidPrice; // 0x1220(0x0008)
    int32_t IssuedTicketCount; // 0x1228(0x0004)
    uint8_t Pad_03[0x4]; // 0x122C(0x0004)
    FInteractorTradeResultRep LastTradeResult; // 0x1230(0x0020)
    FMulticastInlineDelegate OnTradeResult; // 0x1250(0x0010)
    FMulticastInlineDelegate OnTicketExchanged; // 0x1260(0x0010)
    FMulticastInlineDelegate OnRequiredPriceChanged; // 0x1270(0x0010)
    bool bEnableDelayedOpen; // 0x1280(0x0001)
    uint8_t Pad_04[0x3]; // 0x1281(0x0003)
    int32_t DelayOpenSeconds; // 0x1284(0x0004)
    TObjectPtr<APlayerExitBase> DelayGateExitRef; // 0x1288(0x0008)
    bool bDelayedOpenReady; // 0x1290(0x0001)
    uint8_t Pad_05[0xF]; // 0x1291(0x000F)

    int64_t GetCurrentRequiredPrice(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CF2FC
    AInventoryPickup_TradeContainer* GetTradeContainer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CF33C
    bool IsDelayedOpenReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CF37C
    void OnMatchRealStart_DelayOpen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF3BC
    void OnRep_DelayedOpenReady(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF3FC
    void OnRep_LastBidPrice(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF43C
    void OnRep_TradeResult(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF47C
    void RequestExchangeTicket(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CF4BC
    void RequestOpenInAdvance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CF4FC
};

// Class /Script/SOL.Interactor_BlackOpsElevatorDoor (Size=0x11A0, Align=0x10, Flags=0x009000A4, StaticClass=0x1293AE4C)
class AInteractor_BlackOpsElevatorDoor : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x10]; // 0x1190(0x0010)
};

// Class /Script/SOL.Interactor_BlackOpsEntrance (Size=0x1220, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B1AC)
class AInteractor_BlackOpsEntrance : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x8]; // 0x1190(0x0008)
    TSoftObjectPtr<AGPSequenceActor> CutsceneToPlay; // 0x1198(0x0028)
    float CutscenePlayDelayTime; // 0x11C0(0x0004)
    uint8_t Pad_01[0x4]; // 0x11C4(0x0004)
    TSoftObjectPtr<APlayerStart> ServerDestination; // 0x11C8(0x0028)
    TSubclassOf<UBlackOpsSoloComponent> SoloComponentClass; // 0x11F0(0x0008)
    TWeakObjectPtr<ASOLCharacter> PendingSoloCharacter_Local; // 0x11F8(0x0008)
    TWeakObjectPtr<ASOLCharacter> OccupyingCharacter; // 0x1200(0x0008)
    TArray<FString> PreloadOwnersUid; // 0x1208(0x0010)
    uint8_t Pad_02[0x8]; // 0x1218(0x0008)

    void ClientOnCutsceneEnd(AGPSequenceBaseActor* InSequence); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131CF5BC
    void OnLevelsLoadComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF5FC
    void OnRep_PreloadOwnersUid(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF63C
    void RequestPreload(ACharacter* InCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131CF67C
};

// Class /Script/SOL.Interactor_BlowdownValve (Size=0x11D0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B284)
class AInteractor_BlowdownValve : public AInteractorBaseProxy {
public:
    FName WaterDropTag; // 0x1190(0x0008)
    float OpenDelayTime; // 0x1198(0x0004)
    bool isValveOpen; // 0x119C(0x0001)
    uint8_t Pad_00[0x3]; // 0x119D(0x0003)
    UGPAudioEventAsset* OpenAudioEvent; // 0x11A0(0x0008)
    bool bAutoNoForceFinish; // 0x11A8(0x0001)
    uint8_t Pad_01[0x27]; // 0x11A9(0x0027)

    void BP_OnValveOpen(bool bOpen); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131CF6BC
    void ClientPlayOpenVoice(); // Flags=0x01024CC0, ParamsSize=0x0, Z_Construct=0x131CF6FC
    void OnRep_isValveOpen(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131CF73C
};

// Class /Script/SOL.Interactor_BroadcastStation (Size=0x1240, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B35C)
class AInteractor_BroadcastStation : public AInteractorBaseProxy {
public:
    TSubclassOf<AActor> RequiredCarryableClass; // 0x1190(0x0008)
    float ScanCooldownDuration; // 0x1198(0x0004)
    uint8_t Pad_00[0x4]; // 0x119C(0x0004)
    FText NoAvailableCarryableTipText; // 0x11A0(0x0018)
    FText InCooldownTipText; // 0x11B8(0x0018)
    float TipDuration; // 0x11D0(0x0004)
    uint8_t Pad_01[0x4]; // 0x11D4(0x0004)
    UDFMCarryableScanComponent* ScanComp; // 0x11D8(0x0008)
    TSet<TWeakObjectPtr<AActor>> ConsumedCarryables; // 0x11E0(0x0050)
    uint8_t Pad_02[0x10]; // 0x1230(0x0010)

    UShapeComponent* BP_GetTriggerVolumeComp(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131CF77C
    bool HasValidTargetInRange(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CF7BC
};

// Class /Script/SOL.Interactor_BrokenElectricBox (Size=0x1270, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B434)
class AInteractor_BrokenElectricBox : public AInteractorBaseProxy {
public:
    UDFMDesStaticMeshComponent* StaticMeshComponent; // 0x1190(0x0008)
    FName BrokenMeshComponentTag; // 0x1198(0x0008)
    bool bEnableEarlyBrokenCollision; // 0x11A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x11A1(0x0007)
    TArray<TSoftObjectPtr<USkeletalMesh>> SkeletaMeshArray; // 0x11A8(0x0010)
    TArray<TSoftObjectPtr<UAnimationAsset>> BreakingAnimationArray; // 0x11B8(0x0010)
    TArray<TSoftObjectPtr<USkeletalMesh>> SkeletaMeshArray_HDOverride; // 0x11C8(0x0010)
    TArray<TSoftObjectPtr<UAnimationAsset>> BreakingAnimationArray_HDOverride; // 0x11D8(0x0010)
    bool bRandomAnimation; // 0x11E8(0x0001)
    bool isAnimaFollowActorRotation; // 0x11E9(0x0001)
    bool bOverrideAnimDestroyTime; // 0x11EA(0x0001)
    uint8_t Pad_01[0x1]; // 0x11EB(0x0001)
    float AnimDestroyTimeOverride; // 0x11EC(0x0004)
    float DestroyNormalMeshDelayTime; // 0x11F0(0x0004)
    uint8_t Pad_02[0x4]; // 0x11F4(0x0004)
    TArray<FName> ParticleSystemResourceIDArray; // 0x11F8(0x0010)
    uint8_t Pad_03[0x8]; // 0x1208(0x0008)
    FTransform FXSocketRelativeTransform; // 0x1210(0x0030)
    UStaticMeshComponent* BrokenStaticMeshComponent; // 0x1240(0x0008)
    uint8_t Pad_04[0x28]; // 0x1248(0x0028)

    bool IsTriggered(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CF7FC
    void OnRep_Triggered(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF83C
};

// Class /Script/SOL.Interactor_CapacitorLock (Size=0x1230, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B50C)
class AInteractor_CapacitorLock : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x20]; // 0x1190(0x0020)
    FName UnlockSubtitleSeqId; // 0x11B0(0x0008)
    ESubtitleSequenceType UnlockSubtitleSeqType; // 0x11B8(0x0001)
    uint8_t Pad_01[0xF]; // 0x11B9(0x000F)
    UInteractorOptConsumeItemExecuteComponent* CachedConsumeItemExecuteComponent; // 0x11C8(0x0008)
    FInteractorOptConsumeItemInfo ConsumeItemInfoInEditor; // 0x11D0(0x0038)
    uint8_t Pad_02[0x8]; // 0x1208(0x0008)
    int32_t LockStatus; // 0x1210(0x0004)
    uint8_t Pad_03[0x4]; // 0x1214(0x0004)
    FMulticastInlineDelegate OnCapacitorLockInteracted; // 0x1218(0x0010)
    uint8_t Pad_04[0x8]; // 0x1228(0x0008)

    void BP_SetLockStatusAppearance(int32_t CurLockStatus); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x131CF8BC
    void OnRep_LockStatus(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CF8FC
};

// Class /Script/SOL.Interactor_CarryableItem (Size=0x1280, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B5E4)
class AInteractor_CarryableItem : public AInteractorBaseProxy {
public:
    FGameplayTag DefaultInteractTag; // 0x1190(0x0008)
    FGameplayTag LootTag; // 0x1198(0x0008)
    FGameplayTag PeekPasswordTag; // 0x11A0(0x0008)
    UDFMCarryableComponent* CarryableComp; // 0x11A8(0x0008)
    bool bIsUnlocked; // 0x11B0(0x0001)
    uint8_t Pad_00[0x3]; // 0x11B1(0x0003)
    int32_t UnlockedTeamID; // 0x11B4(0x0004)
    UInteractorOptOpenHUDDurativeExecuteComponent* HUDExecuteComp; // 0x11B8(0x0008)
    int32_t MorseCipherLength; // 0x11C0(0x0004)
    float MorseCipherAutoUnlockDuration; // 0x11C4(0x0004)
    FString MorseCipherPassword; // 0x11C8(0x0010)
    TSubclassOf<AInventoryPickup_Container> LootContainerClass; // 0x11D8(0x0008)
    TMap<FString, FCarryableItemLootAudioConfig> LootAudioMap; // 0x11E0(0x0050)
    AInventoryPickup_Container* LootContainer; // 0x1230(0x0008)
    FString CurrentLootAudioItemID; // 0x1238(0x0010)
    uint8_t Pad_01[0x10]; // 0x1248(0x0010)
    UGPAudioEventAsset* CurrentPlayingLootAudioAsset; // 0x1258(0x0008)
    uint8_t Pad_02[0x20]; // 0x1260(0x0020)

    void GetActivatedTeamStartSpots(int32_t FilterCampId, TArray<FSiegeStartSpotInfo>& OutSpots, int32_t MaxNum); // Flags=0x54420401, ParamsSize=0x20, Z_Construct=0x131CF9BC
    AInventoryPickup_Container* GetLootContainer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131CF9FC
    int32_t GetLootItemCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131CFA3C
    void GetLootItems(TArray<FInventoryItemInfo>& OutItems); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x131CFA7C
    float GetMorseCipherAutoUnlockDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131CFABC
    FString GetMorseCipherPassword(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131CFAFC
    bool IsBeingCarried(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CFB3C
    bool IsMorseCipherPasswordReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CFB7C
    bool IsUnlocked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131CFBBC
    void OnHUDFinishedSuccessCallback(AActor* InOptCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131CFBFC
    void OnRep_CurrentLootAudioItemID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CFC7C
    void OnRep_bIsUnlocked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CFC3C
    void Server_HandleDefaultInteract(ACharacter* OperatorCharacter); // Flags=0x08080C00, ParamsSize=0x8, Z_Construct=0x131CFCBC
    void Server_HandleLoot(ACharacter* OperatorCharacter); // Flags=0x08080C00, ParamsSize=0x8, Z_Construct=0x131CFCFC
};

// Class /Script/SOL.Interactor_CentralComputer (Size=0x11E0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B6BC)
class AInteractor_CentralComputer : public AInteractorBaseProxy {
public:
    AArtLevelVideoPlayerActor* LevelVideoPlayerActor_UnlockBegin; // 0x1190(0x0008)
    AArtLevelVideoPlayerActor* LevelVideoPlayerActor_UnlockLoop; // 0x1198(0x0008)
    FName LevelVideoPlayerActor_LockTag; // 0x11A0(0x0008)
    FName LevelVideoPlayerActor_UnlockBeginTag; // 0x11A8(0x0008)
    FName LevelVideoPlayerActor_UnlockLoopTag; // 0x11B0(0x0008)
    FCentralComputerClientExecuteInfo ClientExecuteInfo; // 0x11B8(0x0018)
    uint8_t Pad_00[0x10]; // 0x11D0(0x0010)

    void BP_OnClientExecuteInteractor(FGameplayTag TriggerTag, ACharacter* OperatorCharacter); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x131CFD7C
    void OnRep_ClientExecuteInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CFDBC
    void ResolveLevelVideoPlayers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131CFDFC
};

// Class /Script/SOL.Interactor_CodedLock_EasterEgg (Size=0x15D0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B794)
class AInteractor_CodedLock_EasterEgg : public AInteractor_CodedLock {
public:
    TArray<ANixieTimerActor*> SourceNixieTimers; // 0x1490(0x0010)
    TArray<FName> SourceNixieTimerTags; // 0x14A0(0x0010)
    TArray<FString> RelevantLevelsPathName; // 0x14B0(0x0010)
    float TagResolveTimeout; // 0x14C0(0x0004)
    int32_t RequiredTimerCount; // 0x14C4(0x0004)
    bool bDisableUntilAllLocked; // 0x14C8(0x0001)
    ENixieAggregateMode AggregateMode; // 0x14C9(0x0001)
    uint8_t Pad_00[0x6]; // 0x14CA(0x0006)
    TArray<FNixieDigitSlot> DigitSlots; // 0x14D0(0x0010)
    FMulticastInlineDelegate OnAggregatedPasswordInjected; // 0x14E0(0x0010)
    TArray<ANixieTimerActor*> BoundTimers; // 0x14F0(0x0010)
    bool bPasswordInjected; // 0x1500(0x0001)
    bool bOwnArrayAppliedOnUnlock; // 0x1501(0x0001)
    uint8_t Pad_01[0x6]; // 0x1502(0x0006)
    TArray<ANixieTimerActor*> ResolvedTimers; // 0x1508(0x0010)
    uint8_t Pad_02[0xB8]; // 0x1518(0x00B8)

    void HandleNixieStateChanged(ENixieTimerState NewState, ANixieTimerActor* Source); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131CFEBC
    void OnAggregatedPasswordInjected__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294B880
};

// Class /Script/SOL.Interactor_DeconPanel (Size=0x1200, Align=0x10, Flags=0x009000A4, StaticClass=0x1290B86C)
class AInteractor_DeconPanel : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x20]; // 0x1190(0x0020)
    float SprayDuration; // 0x11B0(0x0004)
    float CooldownDuration; // 0x11B4(0x0004)
    float CooldownShowInteractHintAfter; // 0x11B8(0x0004)
    int32_t MaxUseCount; // 0x11BC(0x0004)
    USceneComponent* RootSceneComponent; // 0x11C0(0x0008)
    EDeconPanelState CurState; // 0x11C8(0x0001)
    uint8_t Pad_01[0x3]; // 0x11C9(0x0003)
    int32_t UseCount; // 0x11CC(0x0004)
    float StateChangeTime; // 0x11D0(0x0004)
    uint8_t Pad_02[0x14]; // 0x11D4(0x0014)
    ADFMGameState* CachedGameState; // 0x11E8(0x0008)
    TWeakObjectPtr<AInteractor_DeconRoom> CachedDeconRoom; // 0x11F0(0x0008)
    uint8_t Pad_03[0x8]; // 0x11F8(0x0008)

    void BP_OnStateChanged(EDeconPanelState NewState); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131CFEFC
    void OnRep_CurState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CFF3C
};

// Class /Script/SOL.Interactor_DeconRoom (Size=0x5E8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290B944)
class AInteractor_DeconRoom : public AActor {
public:
    int32_t RadiationBuffId; // 0x0370(0x0004)
    int32_t ScreenFXBuffId; // 0x0374(0x0004)
    float ScreenFXBuffInterval; // 0x0378(0x0004)
    float TopLevelApplyBuffDelay; // 0x037C(0x0004)
    FName SprayEffectId_HD; // 0x0380(0x0008)
    FName SprayEffectId_Mobile; // 0x0388(0x0008)
    FName GroundEffectId_HD; // 0x0390(0x0008)
    FName GroundEffectId_Mobile; // 0x0398(0x0008)
    FName GroundAnchorTag; // 0x03A0(0x0008)
    UGPAudioEventAsset* SprayStartAudioEvent; // 0x03A8(0x0008)
    UGPAudioEventAsset* SprayStopAudioEvent; // 0x03B0(0x0008)
    FText SprayCountdownTipsFormat; // 0x03B8(0x0018)
    FText TopLevelCleansingDesc; // 0x03D0(0x0018)
    FName ProgressUIName; // 0x03E8(0x0008)
    USceneComponent* RootSceneComponent; // 0x03F0(0x0008)
    UBoxComponent* SprayZone; // 0x03F8(0x0008)
    TArray<FDeconRoomSprayFXEntry> ActiveSprayFX; // 0x0400(0x0010)
    TArray<FDeconRoomSprayFXEntry> ActiveGroundFX; // 0x0410(0x0010)
    bool bIsSpraying; // 0x0420(0x0001)
    uint8_t Pad_00[0x3]; // 0x0421(0x0003)
    float SprayEndServerTime; // 0x0424(0x0004)
    TMap<ADFMCharacter*, uint64_t> RadiationBuffGUIDs; // 0x0428(0x0050)
    uint8_t Pad_01[0x168]; // 0x0478(0x0168)
    ADFMGameState* CachedGameState; // 0x05E0(0x0008)

    void OnRep_IsSpraying(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131CFF7C
    void OnZoneBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CFFBC
    void OnZoneBeginOverlap_Client(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131CFFFC
    void OnZoneEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131D003C
    void OnZoneEndOverlap_Client(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131D007C
};

// Class /Script/SOL.Interactor_DialoguePrerequisiteProxy (Size=0x1280, Align=0x10, Flags=0x009000A4, StaticClass=0x1290BA1C)
class AInteractor_DialoguePrerequisiteProxy : public AInteractorBaseProxy {
public:
    float LocalBeginCooldownSeconds; // 0x1190(0x0004)
    bool bAutoStartDialogueOnInteracted; // 0x1194(0x0001)
    uint8_t Pad_00[0x3]; // 0x1195(0x0003)
    UGPAudioEventAsset* DelayInteractStartAudioEvent; // 0x1198(0x0008)
    UGPAudioEventAsset* DelayInteractEndAudioEvent; // 0x11A0(0x0008)
    bool bEnableLevelVideoPlayer; // 0x11A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x11A9(0x0007)
    AArtLevelVideoPlayerActor* LevelVideoPlayerActor_LockLoop; // 0x11B0(0x0008)
    AArtLevelVideoPlayerActor* LevelVideoPlayerActor_UnlockBegin; // 0x11B8(0x0008)
    AArtLevelVideoPlayerActor* LevelVideoPlayerActor_UnlockLoop; // 0x11C0(0x0008)
    AArtLevelVideoPlayerActor* LevelVideoPlayerActor_LockBegin; // 0x11C8(0x0008)
    FName LevelVideoPlayerActor_LockLoopTag; // 0x11D0(0x0008)
    FName LevelVideoPlayerActor_UnlockBeginTag; // 0x11D8(0x0008)
    FName LevelVideoPlayerActor_UnlockLoopTag; // 0x11E0(0x0008)
    FName LevelVideoPlayerActor_LockBeginTag; // 0x11E8(0x0008)
    FName AssociatedNPCTag; // 0x11F0(0x0008)
    float NPCSearchRadius; // 0x11F8(0x0004)
    float NPCSearchRetryInterval; // 0x11FC(0x0004)
    EDialoguePrerequisiteState ProxyState; // 0x1200(0x0001)
    uint8_t Pad_02[0x7]; // 0x1201(0x0007)
    ACharacter* DelayingCharacter; // 0x1208(0x0008)
    ACharacter* LastReplicatedDelayingCharacter; // 0x1210(0x0008)
    uint8_t Pad_03[0x20]; // 0x1218(0x0020)
    ACharacter* ReplicatedAssociatedNPC; // 0x1238(0x0008)
    TWeakObjectPtr<ACharacter> CachedNPC; // 0x1240(0x0008)
    uint8_t Pad_04[0x38]; // 0x1248(0x0038)

    void BP_OnDelayInterrupt(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x131D00BC
    void BP_OnDialogueEnd(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x131D00FC
    void BP_OnDialogueOp(EAINPCOpType OpType, FName OpVal); // Flags=0x08080C00, ParamsSize=0xC, Z_Construct=0x131D013C
    void BP_OnDialogueStart(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x131D017C
    void BP_OnPrerequisiteInteracted(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x131D01BC
    void BP_OnPrerequisiteStartInteract(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x131D01FC
    ACharacter* GetAssociatedNPC(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D023C
    ACharacter* GetDelayingCharacter(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D027C
    EDialoguePrerequisiteState GetProxyState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D02BC
    void MulticastDialogueOp(EAINPCOpType OpType, FName OpVal); // Flags=0x00044CC1, ParamsSize=0xC, Z_Construct=0x131D02FC
    void OnRep_DelayingCharacter(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D033C
    void OnRep_ProxyState(EDialoguePrerequisiteState OldState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131D037C
    void OnRep_ReplicatedAssociatedNPC(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1932344C
    void ResolveLevelVideoPlayers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D03BC
};

// Class /Script/SOL.Interactor_DoubleGate (Size=0x1300, Align=0x10, Flags=0x009000A4, StaticClass=0x1290BAF4)
class AInteractor_DoubleGate : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x20]; // 0x1190(0x0020)
    TSoftObjectPtr<AActor> ExitDoor; // 0x11B0(0x0028)
    TSoftObjectPtr<AActor> GasVolumeRef; // 0x11D8(0x0028)
    TSoftObjectPtr<AActor> RedFXProxyRef; // 0x1200(0x0028)
    TSoftObjectPtr<AActor> GreenFXProxyRef; // 0x1228(0x0028)
    int64_t TicketItemId; // 0x1250(0x0008)
    float DetectingDurationSec; // 0x1258(0x0004)
    int32_t MaxAllowedPlayers; // 0x125C(0x0004)
    float WarningDurationSec; // 0x1260(0x0004)
    float RestoreDelaySec; // 0x1264(0x0004)
    float TickInterval; // 0x1268(0x0004)
    uint8_t Pad_01[0x4]; // 0x126C(0x0004)
    UGPAudioEventAsset* Voice_DetectingEntry; // 0x1270(0x0008)
    UGPAudioEventAsset* Voice_EntryClosing; // 0x1278(0x0008)
    UGPAudioEventAsset* Voice_CheckPassed; // 0x1280(0x0008)
    UGPAudioEventAsset* Voice_DoNotLinger; // 0x1288(0x0008)
    UGPAudioEventAsset* Voice_MissingTicket; // 0x1290(0x0008)
    UGPAudioEventAsset* Voice_OverLimit; // 0x1298(0x0008)
    UGPAudioEventAsset* Voice_SecondCheckFailed; // 0x12A0(0x0008)
    FMulticastInlineDelegate OnGateStateChanged; // 0x12A8(0x0010)
    EDoubleGateState CurrentState; // 0x12B8(0x0001)
    uint8_t Pad_02[0x3]; // 0x12B9(0x0003)
    float StateEndServerTime; // 0x12BC(0x0004)
    ELastWarningReason LastWarningReason; // 0x12C0(0x0001)
    uint8_t Pad_03[0x7]; // 0x12C1(0x0007)
    AActor* CachedEntryDoor; // 0x12C8(0x0008)
    AActor* CachedExitDoor; // 0x12D0(0x0008)
    AVaultGasVolume* CachedGasVolume; // 0x12D8(0x0008)
    AFXProxyActor* CachedRedFXProxy; // 0x12E0(0x0008)
    AFXProxyActor* CachedGreenFXProxy; // 0x12E8(0x0008)
    uint8_t Pad_04[0x10]; // 0x12F0(0x0010)

    USceneComponent* BP_GetAudioAnchor(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D043C
    UShapeComponent* BP_GetDetectionVolume(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D047C
    EDoubleGateState GetCurrentGateState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D04BC
    float GetRemainingStateTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D04FC
    void OnDoubleGateStateChanged__DelegateSignature(EDoubleGateState OldState, EDoubleGateState NewState); // Flags=0x00130000, ParamsSize=0x2, Z_Construct=0x1294B8C0
    void OnPollTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D053C
    void OnRep_CurrentState(EDoubleGateState OldState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D057C
    void OnStateTimerFired(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D05BC
};

// Class /Script/SOL.Interactor_EvacArea (Size=0x1320, Align=0x10, Flags=0x009000A4, StaticClass=0x18CC023C)
class AInteractor_EvacArea : public AInteractorBaseProxy {
public:
    FName EntryName; // 0x1190(0x0008)
    FName InteractorId; // 0x1198(0x0008)
    FText InteractorNameText; // 0x11A0(0x0018)
    FText DescriptionText; // 0x11B8(0x0018)
    TSoftObjectPtr<UObject> InteractIcon; // 0x11D0(0x0028)
    TMap<EEvacAreaInteractFailReason, FText> FailReasonTextOverrides; // 0x11F8(0x0050)
    EEvacExecuteNotifyTiming ExecuteNotifyTiming; // 0x1248(0x0001)
    uint8_t Pad_00[0x7]; // 0x1249(0x0007)
    FGameplayTagContainer ActivePhases; // 0x1250(0x0020)
    bool bAutoToggleByPhase; // 0x1270(0x0001)
    bool bResetOnPhaseReactivate; // 0x1271(0x0001)
    uint8_t Pad_01[0x2]; // 0x1272(0x0002)
    int32_t MaxResetCount; // 0x1274(0x0004)
    EEvacInteractTargetPolicy TargetPolicy; // 0x1278(0x0001)
    uint8_t Pad_02[0x7]; // 0x1279(0x0007)
    TArray<FEvacAreaInteractTarget> EvacAreaTargets; // 0x1280(0x0010)
    int32_t ResolvedRandomTargetIndex; // 0x1290(0x0004)
    uint8_t Pad_03[0x4]; // 0x1294(0x0004)
    UInteractorOptExecuteComponent_EvacArea* EvacAreaExecuteComponent; // 0x1298(0x0008)
    bool bShowMapIcon; // 0x12A0(0x0001)
    bool bShowMapIconLine; // 0x12A1(0x0001)
    uint8_t Pad_04[0x6]; // 0x12A2(0x0006)
    USOLEvacInteractorIconController* MapIconController; // 0x12A8(0x0008)
    TArray<UMapLineViewController*> MapLineControllers; // 0x12B0(0x0010)
    bool bActiveByPhase; // 0x12C0(0x0001)
    uint8_t Pad_05[0x5F]; // 0x12C1(0x005F)

    void OnLoadedAllControllerClass(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D05FC
    void OnRep_ResolvedRandomTargetIndex(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D067C
    void OnRep_bActiveByPhase(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D063C
};

// Class /Script/SOL.Interactor_EvacArea_Cost (Size=0x1370, Align=0x10, Flags=0x009000A4, StaticClass=0x12C778E0)
class AInteractor_EvacArea_Cost : public AInteractor_EvacArea {
public:
    EEvacAreaCostType CostType; // 0x1320(0x0001)
    uint8_t Pad_00[0x3]; // 0x1321(0x0003)
    int32_t CurrencyCost; // 0x1324(0x0004)
    int32_t MaxPaidPlayers; // 0x1328(0x0004)
    uint8_t Pad_01[0x4]; // 0x132C(0x0004)
    TArray<uint64_t> ItemIdArray; // 0x1330(0x0010)
    FText ItemName; // 0x1340(0x0018)
    int32_t ItemNum; // 0x1358(0x0004)
    bool bConsumeItem; // 0x135C(0x0001)
    uint8_t Pad_02[0x3]; // 0x135D(0x0003)
    int32_t MaxItemPaidPlayers; // 0x1360(0x0004)
    uint8_t Pad_03[0xC]; // 0x1364(0x000C)
};

// Class /Script/SOL.Interactor_EvacArea_Trigger (Size=0x13F0, Align=0x10, Flags=0x009000A4, StaticClass=0x12764E00)
class AInteractor_EvacArea_Trigger : public AInteractor_EvacArea {
public:
    EEvacTriggerAnimState TriggerAnimState; // 0x1320(0x0001)
    uint8_t Pad_00[0x7]; // 0x1321(0x0007)
    UInteractorAsyncSkeletalMeshComponent* CachedInteractorMeshComp; // 0x1328(0x0008)
    UGPAudioEventAsset* TriggerOpenAudioEvent; // 0x1330(0x0008)
    float TriggerOpenAudioDelay; // 0x1338(0x0004)
    uint8_t Pad_01[0x4]; // 0x133C(0x0004)
    UGPAudioEventAsset* TriggerCloseAudioEvent; // 0x1340(0x0008)
    UGPAudioEventAsset* TriggerLoopStartAudioEvent; // 0x1348(0x0008)
    UGPAudioEventAsset* TriggerLoopStopAudioEvent; // 0x1350(0x0008)
    uint8_t Pad_02[0x10]; // 0x1358(0x0010)
    int32_t ScreenMaterialIndex; // 0x1368(0x0004)
    uint8_t Pad_03[0x4]; // 0x136C(0x0004)
    TMap<EEvacTriggerScreenState, float> ScreenStateAnimCutMap; // 0x1370(0x0050)
    float ScreenBlinkAlternateAnimCut; // 0x13C0(0x0004)
    float ScreenBlinkInterval; // 0x13C4(0x0004)
    uint8_t Pad_04[0x18]; // 0x13C8(0x0018)
    UMaterialInstanceDynamic* CachedScreenMID; // 0x13E0(0x0008)
    uint8_t Pad_05[0x8]; // 0x13E8(0x0008)

    void OnRep_TriggerAnimState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D07BC
};

// Class /Script/SOL.Interactor_ExitPaymentDesmoulin (Size=0x1070, Align=0x10, Flags=0x009000A4, StaticClass=0x1290BBCC)
class AInteractor_ExitPaymentDesmoulin : public AInteractor_ExitPayment {
public:

    void OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x131D083C
};

// Class /Script/SOL.Interactor_FlagComposer (Size=0x11D0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290BCA4)
class AInteractor_FlagComposer : public AInteractorBaseProxy {
public:
    int32_t ConsumeCount; // 0x1190(0x0004)
    int32_t GiveCount; // 0x1194(0x0004)
    bool bBindGiveItem; // 0x1198(0x0001)
    bool bAutoNoForceFinish; // 0x1199(0x0001)
    uint8_t Pad_00[0xE]; // 0x119A(0x000E)
    int64_t ConsumeItemGID; // 0x11A8(0x0008)
    bool bGMBypassItemFlow; // 0x11B0(0x0001)
    uint8_t Pad_01[0x7]; // 0x11B1(0x0007)
    int64_t GiveItemID; // 0x11B8(0x0008)
    int64_t LastGivenItemGID; // 0x11C0(0x0008)
    uint8_t Pad_02[0x8]; // 0x11C8(0x0008)

    void BP_OnFlagComposeReverted(bool bConsumeSucc, bool bGiveSucc); // Flags=0x08020800, ParamsSize=0x2, Z_Construct=0x131D08BC
    void BP_OnFlagComposed(bool bConsumeSucc, bool bGiveSucc, bool bAllSucc, int64_t InGivenItemGID); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131D087C
    int64_t GetConsumeItemGID(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D08FC
    int64_t GetGiveItemID(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D093C
    int64_t GetLastGivenItemGID(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D097C
    void MulticastFlagComposePresentation(bool bConsumeSucc, bool bGiveSucc, bool bAllSucc, int64_t InGivenItemGID); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131D09BC
    void SetConsumeItemGID(int64_t InGID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D09FC
    void SetGiveItemID(int64_t InItemID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D0A3C
};

// Class /Script/SOL.Interactor_FlagRaiser (Size=0x1270, Align=0x10, Flags=0x009000A4, StaticClass=0x1290BD7C)
class AInteractor_FlagRaiser : public AInteractorBaseProxy {
public:
    int32_t ConsumeCount; // 0x1190(0x0004)
    bool bAutoNoForceFinish; // 0x1194(0x0001)
    uint8_t Pad_00[0x3]; // 0x1195(0x0003)
    TSoftObjectPtr<UStaticMesh> HandAttachMesh_FPP; // 0x1198(0x0028)
    TSoftObjectPtr<UStaticMesh> HandAttachMesh_TPP; // 0x11C0(0x0028)
    FName HandAttachSocketName; // 0x11E8(0x0008)
    FVector HandAttachRelativeLocation; // 0x11F0(0x000C)
    FRotator HandAttachRelativeRotation; // 0x11FC(0x000C)
    FVector HandAttachRelativeScale; // 0x1208(0x000C)
    float FlagInsertTime; // 0x1214(0x0004)
    uint8_t Pad_01[0x8]; // 0x1218(0x0008)
    EFlagRaiserRepState RepFinishState; // 0x1220(0x0001)
    uint8_t Pad_02[0x37]; // 0x1221(0x0037)
    int64_t ConsumeItemGID; // 0x1258(0x0008)
    bool bGMBypassItemFlow; // 0x1260(0x0001)
    uint8_t Pad_03[0xF]; // 0x1261(0x000F)

    void BP_OnFlagRaiseReverted(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131D0ABC
    void BP_OnFlagRaised(bool bConsumeSucc); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131D0A7C
    void BP_OnFlagRaiserFinishInAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131D0AFC
    int64_t GetConsumeItemGID(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D0B3C
    void OnRep_RepFinishState(EFlagRaiserRepState OldState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D0B7C
    void OnSpectateStartLocalFocus(AActor* TargetActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D0BBC
    void OnSpectateStopLocalFocus(AActor* TargetActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D0BFC
    void SetConsumeItemGID(int64_t InGID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D0C3C
};

// Class /Script/SOL.Interactor_Football (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x1290BE54)
// Interfaces: DamageTakerInterface(+0x370), DamageMakerInterface(+0x380)
class AInteractor_Football : public AActor {
public:
    uint8_t Pad_00[0x28]; // 0x0370(0x0028)
    FMulticastInlineDelegate OnFootballHitCharacter; // 0x0398(0x0010)
    float UnderWaterDestroyDistance; // 0x03A8(0x0004)
    uint8_t Pad_01[0x20]; // 0x03AC(0x0020)
    bool bUseLastVelWhenHitWall; // 0x03CC(0x0001)
    uint8_t Pad_02[0x3]; // 0x03CD(0x0003)
    float HitCharacterCooldown; // 0x03D0(0x0004)
    uint8_t Pad_03[0xC]; // 0x03D4(0x000C)
    USphereComponent* SphereCollision; // 0x03E0(0x0008)
    UGPStaticMeshComponent* BallMesh; // 0x03E8(0x0008)
    UInteractorBallSimComponent* BallSimComponent; // 0x03F0(0x0008)
    FName ItemID; // 0x03F8(0x0008)
    uint64_t ItemGid; // 0x0400(0x0008)
    uint8_t Pad_04[0x8]; // 0x0408(0x0008)
    FName InitItemID; // 0x0410(0x0008)
    uint64_t InitItemGid; // 0x0418(0x0008)
    bool bIsNormal; // 0x0420(0x0001)
    uint8_t Pad_05[0x1F]; // 0x0421(0x001F)
    EFootballState CurrentFootballState; // 0x0440(0x0001)
    uint8_t Pad_06[0x3]; // 0x0441(0x0003)
    float MaxHealth; // 0x0444(0x0004)
    uint8_t Pad_07[0x8]; // 0x0448(0x0008)
    TArray<int32_t> IngoreAttackerValueIdArray; // 0x0450(0x0010)
    int32_t ExplodeAttackerValueId; // 0x0460(0x0004)
    FName ExplodeEffect; // 0x0464(0x0008)
    FName ExplodeStaggerName; // 0x046C(0x0008)
    float DelayExplodeToDestroyedTime; // 0x0474(0x0004)
    uint8_t Pad_08[0x8]; // 0x0478(0x0008)
    TWeakObjectPtr<AGPCharacter> CachedDetonateCharacter; // 0x0480(0x0008)

    void ApplyImpulse(FVector Impulse); // Flags=0x04880401, ParamsSize=0xC, Z_Construct=0x131D0CFC
    FVector GetBallVelocity(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131D0D3C
    AGPCharacterBase* GetLastTouchedPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D0D7C
    void OnRep_CurrentFootballState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D0DBC
    void OnRep_ItemID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D0DFC
    void ThrowBall(FVector ThrowDirection, FVector CharacterVelocity); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x131D0E3C
};

// Class /Script/SOL.Interactor_GiftTreasure (Size=0x1210, Align=0x10, Flags=0x009000A4, StaticClass=0x1290BF2C)
class AInteractor_GiftTreasure : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x8]; // 0x1190(0x0008)
    TSubclassOf<AInteractorBaseProxy> CoverClass; // 0x1198(0x0008)
    FGameplayTag CoverActionTag; // 0x11A0(0x0008)
    TSubclassOf<AInventoryPickup_Container> SearchContainerClass; // 0x11A8(0x0008)
    TSubclassOf<AInventoryPickup_Container> SendGiftContainerClass; // 0x11B0(0x0008)
    float UnLockDelayTime; // 0x11B8(0x0004)
    float MaxLockTime; // 0x11BC(0x0004)
    AInteractorBaseProxy* Treasure_Cover; // 0x11C0(0x0008)
    AInventoryPickup_Container* SearchContainer; // 0x11C8(0x0008)
    AInventoryPickup_Container* SendGiftContainer; // 0x11D0(0x0008)
    uint64_t OccupyPlayerUid; // 0x11D8(0x0008)
    uint8_t Pad_01[0x10]; // 0x11E0(0x0010)
    TWeakObjectPtr<UTreasureMgrComponent> TreasureMgrComponent; // 0x11F0(0x0008)
    int32_t TreasureID; // 0x11F8(0x0004)
    uint8_t Pad_02[0x4]; // 0x11FC(0x0004)
    FString CacheMessageContent; // 0x1200(0x0010)

    void LockTreasure(uint64_t InPlayerUid); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D0EBC
    void OnLootingPlayerChange(ADFMCharacter* Character, bool bAddorRemove); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D0EFC
    void ReallyUnLockTreasure(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D0F3C
    void UnLockTreasure(uint64_t InPlayerUid); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D0F7C
};

// Class /Script/SOL.Interactor_HoldPokers (Size=0x3C8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290C004)
class AInteractor_HoldPokers : public AActor {
public:
    TArray<FName> PokerItemIDArray; // 0x0370(0x0010)
    TArray<UPokerStaticMeshComponent*> PokerStaticMeshCompArray; // 0x0380(0x0010)
    int32_t MinLodLevelIn3PAndDiscard; // 0x0390(0x0004)
    uint8_t Pad_00[0x4]; // 0x0394(0x0004)
    TArray<FTransform> PokerTransformArray; // 0x0398(0x0010)
    bool bIsHoldPokers; // 0x03A8(0x0001)
    bool bIsRightHoldPokers; // 0x03A9(0x0001)
    bool bIsDiscardPokers; // 0x03AA(0x0001)
    uint8_t Pad_01[0x1]; // 0x03AB(0x0001)
    FVector ChoosedOKLocOffset; // 0x03AC(0x000C)
    bool bUseEmissionOutline_HD; // 0x03B8(0x0001)
    bool bUseEmissionOutline_Mobile; // 0x03B9(0x0001)
    uint8_t Pad_02[0x2]; // 0x03BA(0x0002)
    FName EmissionOutlineName; // 0x03BC(0x0008)
    uint8_t Pad_03[0x4]; // 0x03C4(0x0004)

    TArray<UPokerStaticMeshComponent*> BP_GetPokerStaticMeshCompArray(); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x131D0FBC
    void OnRep_PokerItemIDArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D0FFC
};

// Class /Script/SOL.Interactor_InstallableBomb (Size=0x1350, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C0DC)
// Interfaces: DamageMakerInterface(+0x1188), InstallItemOwnerInterface(+0x11A0)
class AInteractor_InstallableBomb : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x18]; // 0x1190(0x0018)
    TSoftObjectPtr<UObject> DelayButtonSoftIcon; // 0x11A8(0x0028)
    FText DelayButtonTitle; // 0x11D0(0x0018)
    UGPAudioEventAsset* StartDurativeAudioEvent; // 0x11E8(0x0008)
    UGPAudioEventAsset* StopDurativeAudioEvent; // 0x11F0(0x0008)
    UGPAudioEventAsset* CompleteAudioEvent; // 0x11F8(0x0008)
    bool bCustomIsDelayInteract_NeedPlayProgressBarAudio; // 0x1200(0x0001)
    uint8_t Pad_01[0x7]; // 0x1201(0x0007)
    UGPAudioEventAsset* BombTickAudioEvent; // 0x1208(0x0008)
    UGPAudioEventAsset* BombBeepLastAudioEvent; // 0x1210(0x0008)
    float BombBeepLastDuration; // 0x1218(0x0004)
    FName BombTickRateRTPCName; // 0x121C(0x0008)
    float BombTickRateDefaultRTPCValue; // 0x1224(0x0004)
    float BombTickRateDefaultRTPCValueRatio; // 0x1228(0x0004)
    uint8_t Pad_02[0x24]; // 0x122C(0x0024)
    int32_t ExplodeAttackerValueId; // 0x1250(0x0004)
    FName ExplodeEffect; // 0x1254(0x0008)
    float DelayExplodeToDestroyedTime; // 0x125C(0x0004)
    float DelayDefusedToDestroyedTime; // 0x1260(0x0004)
    float ExplodeTime; // 0x1264(0x0004)
    float BombEarlyStageInterval; // 0x1268(0x0004)
    float BombMidStageInterval; // 0x126C(0x0004)
    float BombLateStageInterval; // 0x1270(0x0004)
    float BombLastStageInterval; // 0x1274(0x0004)
    float BombSoundTimerInterval; // 0x1278(0x0004)
    float BombLastHighFreqDuration; // 0x127C(0x0004)
    FName BombLightMaterialSlotName; // 0x1280(0x0008)
    FName BombLightColorParamName; // 0x1288(0x0008)
    FName BombLightIntensityParamName; // 0x1290(0x0008)
    FLinearColor BombLightYellowColor; // 0x1298(0x0010)
    FLinearColor BombLightRedColor; // 0x12A8(0x0010)
    float BombLightMaxIntensity; // 0x12B8(0x0004)
    float BombLightMinIntensity; // 0x12BC(0x0004)
    TSubclassOf<UCameraShake> CameraShakeType; // 0x12C0(0x0008)
    float CameraShakeRadius; // 0x12C8(0x0004)
    FName ScreenEffectName; // 0x12CC(0x0008)
    float ScreenEffectRadius; // 0x12D4(0x0004)
    FSiegeBombData BombData; // 0x12D8(0x0018)
    uint8_t Pad_03[0x8]; // 0x12F0(0x0008)
    TWeakObjectPtr<AGPCharacter> CachedInstigator; // 0x12F8(0x0008)
    TWeakObjectPtr<AGPCharacter> InstallerCharacter; // 0x1300(0x0008)
    uint8_t Pad_04[0x30]; // 0x1308(0x0030)
    UMaterialInstanceDynamic* BombLightMaterialMID; // 0x1338(0x0008)
    uint8_t Pad_05[0x10]; // 0x1340(0x0010)

    bool CanDefuseBomb(ACharacter* OperatorCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D107C
    void Defuse(AGPCharacter* InDefuser); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D10BC
    void OnRep_BombData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D10FC
    void PlayCameraShake(float Distance); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D113C
    void PlayScreenEffect(float Distance); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D117C
    void SetDangerState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D11BC
};

// Class /Script/SOL.Interactor_InstallableBombDetonator (Size=0x1190, Align=0x10, Flags=0x009000A4, StaticClass=0x12C77994)
class AInteractor_InstallableBombDetonator : public AInteractorBaseProxy {
public:
};

// Class /Script/SOL.Interactor_KnifeSwitch (Size=0x12B0, Align=0x10, Flags=0x009000A4, StaticClass=0x1932663C)
class AInteractor_KnifeSwitch : public AInteractorBaseProxy {
public:
    UGPAudioEventAsset* BladeSwitchOpenAudioEvent; // 0x1190(0x0008)
    float BladeSwitchOpenAudioDelay; // 0x1198(0x0004)
    uint8_t Pad_00[0x4]; // 0x119C(0x0004)
    UGPAudioEventAsset* BladeSwitchCloseAudioEvent; // 0x11A0(0x0008)
    UGPAudioEventAsset* BladeSwitchLoopStartAudioEvent; // 0x11A8(0x0008)
    UGPAudioEventAsset* BladeSwitchLoopStopAudioEvent; // 0x11B0(0x0008)
    uint8_t Pad_01[0x10]; // 0x11B8(0x0010)
    FName HUDName; // 0x11C8(0x0008)
    FGameplayTag TrueTag; // 0x11D0(0x0008)
    FGameplayTag FalseTag; // 0x11D8(0x0008)
    bool bIsSwitcherOn; // 0x11E0(0x0001)
    uint8_t Pad_02[0x3B]; // 0x11E1(0x003B)
    float OperateMaxTime; // 0x121C(0x0004)
    bool bNeedPlayEndAnim; // 0x1220(0x0001)
    uint8_t Pad_03[0x7]; // 0x1221(0x0007)
    uint64_t OperatingPlayerUin; // 0x1228(0x0008)
    uint8_t Pad_04[0x4]; // 0x1230(0x0004)
    float SpectatorReplayDistanceThreshold; // 0x1234(0x0004)
    uint8_t Pad_05[0x8]; // 0x1238(0x0008)
    AGPCharacter* CachedOptCharacter; // 0x1240(0x0008)
    UInteractorKnifeSwitchPawnAnimComponent* KnifeSwitchPawnAnimComp; // 0x1248(0x0008)
    float OperateAnchorMaxDriftDist; // 0x1250(0x0004)
    float OperateAnchorCheckInterval; // 0x1254(0x0004)
    uint8_t Pad_06[0x8]; // 0x1258(0x0008)
    bool bExitEventOnHud; // 0x1260(0x0001)
    uint8_t Pad_07[0x7]; // 0x1261(0x0007)
    AGPCharacter* CachedRegisterCharacter; // 0x1268(0x0008)
    FText ExitTipText; // 0x1270(0x0018)
    float ExitTipDuration; // 0x1288(0x0004)
    uint8_t Pad_08[0x4]; // 0x128C(0x0004)
    FSoftObjectPath ExitTipIconPath; // 0x1290(0x0018)
    uint8_t Pad_09[0x8]; // 0x12A8(0x0008)

    void BP_SetSwitcherStateAppearance(bool bActivated); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131D123C
    bool GetIsSwitcherOn(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x131D127C
    bool IsInOperating(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D12BC
    void MulticastEnterOperate(AGPCharacter* InOptCharacter); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131D12FC
    void MulticastExitOperate(AGPCharacter* InOptCharacter); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131D133C
    void OnClientCharacterListChangedForReplay(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D137C
    void OnDeath(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D13BC
    void OnImpendingDeath(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D13FC
    void OnInterruptClientPlayerMatchOver(const EMatchOverReason& MatchOverReason); // Flags=0x00480401, ParamsSize=0x1, Z_Construct=0x131D143C
    void OnInterruptHealthDamaged(float Damage, const FTakeHitInfo& TakeHitInfo); // Flags=0x00480401, ParamsSize=0xD8, Z_Construct=0x131D147C
    void OnInterruptInteractorCanOverlapChange(AInteractorBase* InteractorBase, bool bCanOverlap); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D14BC
    void OnKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D14FC
    void OnNetReconnectSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D153C
    void OnOfflineNumberAdd(AGPPlayerState* GPPlayerState); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x131D157C
    void OnOperatorGetOnVehicle(AActor* InCharacter, AActor* InVehicle, FName InSeatName); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131D15BC
    void OnPassiveMoveClientAndServer(bool InbIsIn); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D15FC
    void OnRep_IsSwitcherOn(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D163C
    void OnRep_OperatingPlayerUin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D167C
};

// Class /Script/SOL.Interactor_Mound (Size=0x1260, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C1B4)
class AInteractor_Mound : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x20]; // 0x1190(0x0020)
    int32_t MoundID; // 0x11B0(0x0004)
    FGameplayTag CoverActionTag; // 0x11B4(0x0008)
    int32_t Distance; // 0x11BC(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> MoundIdleAudioEvent; // 0x11C0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> MoundCoverEndAudioEvent; // 0x11E8(0x0028)
    TWeakObjectPtr<AInteractor_GiftTreasure> GiftTreasure; // 0x1210(0x0008)
    TArray<uint64_t> ClientCoverPlayers; // 0x1218(0x0010)
    EMoundState CurrentState; // 0x1228(0x0001)
    uint8_t Pad_01[0x7]; // 0x1229(0x0007)
    UArrowComponent* TreasureSpawnPoint; // 0x1230(0x0008)
    uint8_t Pad_02[0x28]; // 0x1238(0x0028)

    void BP_OnSwitchMoundState(EMoundState InState); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131D177C
    void OnLoadTreasureClass(TArray<FSoftObjectPath> Assets); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D17BC
    void OnRep_CurrentState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D17FC
    void OnRep_GiftTreasure(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D183C
    void OnTreasureCoverBegin(ACharacter* InOperatorCharacter); // Flags=0x08020C00, ParamsSize=0x8, Z_Construct=0x131D187C
};

// Class /Script/SOL.Interactor_NpcQuestComputer (Size=0x11A0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C77A48)
class AInteractor_NpcQuestComputer : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x10]; // 0x1190(0x0010)
};

// Class /Script/SOL.Interactor_NpcQuestRadio (Size=0x1270, Align=0x10, Flags=0x008000A4, StaticClass=0x1290C28C)
class AInteractor_NpcQuestRadio : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x48]; // 0x1190(0x0048)
    FText BusyTipsText; // 0x11D8(0x0018)
    float BusyTipsShowTime; // 0x11F0(0x0004)
    bool bBusyTipsPositive; // 0x11F4(0x0001)
    uint8_t Pad_01[0x3]; // 0x11F5(0x0003)
    float OccupyTimeoutSec; // 0x11F8(0x0004)
    float OccupyReleaseDelaySec; // 0x11FC(0x0004)
    TWeakObjectPtr<AController> OccupierController; // 0x1200(0x0008)
    uint8_t Pad_02[0x68]; // 0x1208(0x0068)

    void OnNpcArrivedTargetPoint(AController* InController); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D18FC
    void OnNpcDialogueFinished(AController* InController); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D193C
    void OnOccupierPawnDestroyed(AActor* DestroyedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D197C
};

// Class /Script/SOL.Interactor_NpcQuestRocket (Size=0x11D0, Align=0x10, Flags=0x008000A4, StaticClass=0x1290C364)
class AInteractor_NpcQuestRocket : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x10]; // 0x1190(0x0010)
    float UnlockedTipsShowTime; // 0x11A0(0x0004)
    bool bUnlockedTipsPositive; // 0x11A4(0x0001)
    uint8_t Pad_01[0x3]; // 0x11A5(0x0003)
    float StartupDelay; // 0x11A8(0x0004)
    bool bVerboseDisplayLog; // 0x11AC(0x0001)
    uint8_t Pad_02[0x3]; // 0x11AD(0x0003)
    TArray<UStaticMeshComponent*> PartMeshes; // 0x11B0(0x0010)
    uint8_t Pad_03[0x10]; // 0x11C0(0x0010)

    int32_t GetVisiblePartCount(ASOLPlayerState* InPS); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131D19BC
    void OnAnyPlayerStage3SubStateChanged(ASOLPlayerState* ChangedPS); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D19FC
    void OnLocalNpcQuestRocketActiveQuestIdChanged(ASOLPlayerState* ChangedPS); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D1A3C
    void RefreshAllPartsOnce(ASOLPlayerState* InPS); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D1A7C
};

// Class /Script/SOL.Interactor_NpcQuestSequence (Size=0x1300, Align=0x10, Flags=0x008000A4, StaticClass=0x1290C43C)
class AInteractor_NpcQuestSequence : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x20]; // 0x1190(0x0020)
    TSoftObjectPtr<USkeletalMesh> Rocket3PMeshPath; // 0x11B0(0x0028)
    FName RocketFPPSocketName; // 0x11D8(0x0008)
    FName RocketTPPSocketName; // 0x11E0(0x0008)
    TSoftObjectPtr<UAnimSequenceBase> LaunchMontageFPP; // 0x11E8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> LaunchMontageTPP; // 0x1210(0x0028)
    float MontagePlayRate; // 0x1238(0x0004)
    float SettleDuration; // 0x123C(0x0004)
    TSoftClassPtr<AActor> SeqActorClass; // 0x1240(0x0028)
    FSoftObjectPath SequencePath_PC; // 0x1268(0x0018)
    FSoftObjectPath SequencePath_Mobile; // 0x1280(0x0018)
    FSoftObjectPath SequencePath; // 0x1298(0x0018)
    float RocketAutoDestroyDelay; // 0x12B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x12B4(0x0004)
    TSubclassOf<ANpcQuestRocketLauncher> RocketActorClass; // 0x12B8(0x0008)
    float SpawnForwardDistance; // 0x12C0(0x0004)
    bool bAlreadyTriggered; // 0x12C4(0x0001)
    uint8_t Pad_02[0xB]; // 0x12C5(0x000B)
    USkeletalMeshComponent* ClientTempRocketMesh; // 0x12D0(0x0008)
    uint8_t Pad_03[0x10]; // 0x12D8(0x0010)
    bool bWeaponHiddenApplied; // 0x12E8(0x0001)
    bool bViewMoveLocked; // 0x12E9(0x0001)
    uint8_t Pad_04[0x16]; // 0x12EA(0x0016)

    void NetMulticast_PlayLaunchVisual(ACharacter* OperatorCharacter); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131D1AFC
};

// Class /Script/SOL.Interactor_NpcQuestSubmit (Size=0x1250, Align=0x10, Flags=0x008000A4, StaticClass=0x12C77AFC)
class AInteractor_NpcQuestSubmit : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x48]; // 0x1190(0x0048)
    FText LackItemTipsText; // 0x11D8(0x0018)
    float LackItemTipsShowTime; // 0x11F0(0x0004)
    bool bLackItemTipsPositive; // 0x11F4(0x0001)
    uint8_t Pad_01[0x3]; // 0x11F5(0x0003)
    TSet<uint64_t> CompletedPlayerUins; // 0x11F8(0x0050)
    uint8_t Pad_02[0x8]; // 0x1248(0x0008)
};

// Class /Script/SOL.Interactor_Oscilloscope (Size=0x1420, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C514)
class AInteractor_Oscilloscope : public AInteractor_MiniGame {
public:
    float OperateMaxTime; // 0x11C0(0x0004)
    float DefaultRotaryKnobRotation; // 0x11C4(0x0004)
    float RotateTipShowDelay; // 0x11C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x11CC(0x0004)
    TArray<float> BinaryPwdStrings; // 0x11D0(0x0010)
    TArray<FName> BinaryPwdMatParamNames; // 0x11E0(0x0010)
    FName AutoUnlockMatParamName; // 0x11F0(0x0008)
    float AutoUnlockMatParamMin; // 0x11F8(0x0004)
    float AutoUnlockMatParamMax; // 0x11FC(0x0004)
    FName SuccessMatParamName; // 0x1200(0x0008)
    float SuccessMatParamMin; // 0x1208(0x0004)
    float SuccessMatParamMax; // 0x120C(0x0004)
    float SuccessMatAnimTime; // 0x1210(0x0004)
    float SuccessMatParamMin_2; // 0x1214(0x0004)
    float SuccessMatParamMax_2; // 0x1218(0x0004)
    float SuccessMatAnimTime_2; // 0x121C(0x0004)
    FString DefaultLanguage; // 0x1220(0x0010)
    FName TitleTextureParamName; // 0x1230(0x0008)
    TArray<FOscilloscopeCultureMatConfig> CultureMatConfig; // 0x1238(0x0010)
    FName RotateTipMeshMatColorName; // 0x1248(0x0008)
    UCurveLinearColor* RotateTipMeshMatColorCurve; // 0x1250(0x0008)
    bool bNeedPlayEndAnim; // 0x1258(0x0001)
    uint8_t Pad_01[0x3]; // 0x1259(0x0003)
    float DelayGetWeapon; // 0x125C(0x0004)
    FText TipText; // 0x1260(0x0018)
    float TipShowTime; // 0x1278(0x0004)
    float WaitCheckDelay; // 0x127C(0x0004)
    float CheckDuration; // 0x1280(0x0004)
    bool bOverideTriggerConfig; // 0x1284(0x0001)
    uint8_t Pad_02[0x3]; // 0x1285(0x0003)
    FSOLInteractTriggerSolEventConfig OverideTriggerSOLEventConfig; // 0x1288(0x0050)
    bool bClientEndPawnAnimInAdvance; // 0x12D8(0x0001)
    bool bExitEventOnHud; // 0x12D9(0x0001)
    bool bResetSuccessAnimWhenException; // 0x12DA(0x0001)
    uint8_t Pad_03[0x1]; // 0x12DB(0x0001)
    int32_t PassWord; // 0x12DC(0x0004)
    uint64_t OperatingPlayerUin; // 0x12E0(0x0008)
    bool bIsCompleted; // 0x12E8(0x0001)
    bool bIsOscilloscopeEnable; // 0x12E9(0x0001)
    bool bIsDeactivated; // 0x12EA(0x0001)
    uint8_t Pad_04[0x1]; // 0x12EB(0x0001)
    FName DeactivateEffectId_HD; // 0x12EC(0x0008)
    FName DeactivateEffectId_Mobile; // 0x12F4(0x0008)
    uint8_t Pad_05[0x4]; // 0x12FC(0x0004)
    UGPAudioEventAsset* DeactivateAudioEvent; // 0x1300(0x0008)
    uint8_t Pad_06[0x10]; // 0x1308(0x0010)
    USceneComponent* Root; // 0x1318(0x0008)
    USOLInteractTriggerSolEventComponent* TriggerSolEventComp; // 0x1320(0x0008)
    UOscilloscopeEffectComponent* OscilloscopeEffectComp; // 0x1328(0x0008)
    UInteractorOscilloscopePawnAnimComponent* OscilloscopePawnAnimComp; // 0x1330(0x0008)
    AOscilloscopeScreen* OscilloscopeScreen; // 0x1338(0x0008)
    TArray<UMaterialInstanceDynamic*> BinaryPassWord_MID_Arr; // 0x1340(0x0010)
    UMeshComponent* Title_MeshComp; // 0x1350(0x0008)
    UMeshComponent* AutoUnlockText_MeshComp; // 0x1358(0x0008)
    int32_t CurrentCultureIndex; // 0x1360(0x0004)
    uint8_t Pad_07[0x4]; // 0x1364(0x0004)
    TArray<UMeshComponent*> RotateTip_MeshComps; // 0x1368(0x0010)
    TArray<UMaterialInstanceDynamic*> RotateTip_MIDs; // 0x1378(0x0010)
    float RotateTipTime; // 0x1388(0x0004)
    float RotateTipDuration; // 0x138C(0x0004)
    float bShowRotateTip; // 0x1390(0x0004)
    uint8_t Pad_08[0x4]; // 0x1394(0x0004)
    UMeshComponent* Pwd_MeshComp; // 0x1398(0x0008)
    UMaterialInstanceDynamic* Pwd_MID; // 0x13A0(0x0008)
    UMeshComponent* AutoUnlock_MeshComp; // 0x13A8(0x0008)
    UMaterialInstanceDynamic* AutoUnlock_MID; // 0x13B0(0x0008)
    UMeshComponent* AutoUnlockBG_MeshComp; // 0x13B8(0x0008)
    UMeshComponent* Success_MeshComp; // 0x13C0(0x0008)
    UMaterialInstanceDynamic* Success_MID; // 0x13C8(0x0008)
    UMaterialInstanceDynamic* Success_MID_2; // 0x13D0(0x0008)
    UMaterialInstance* CachedTitleMaterial; // 0x13D8(0x0008)
    UMaterialInstance* CachedAutoUnlockTextMaterial; // 0x13E0(0x0008)
    UMaterialInstance* CachedSuccessMaterial; // 0x13E8(0x0008)
    UMaterialInstance* CachedSuccessMaterial_2; // 0x13F0(0x0008)
    ADFMCharacter* LocalPawn; // 0x13F8(0x0008)
    AGPCharacter* CachedOptCharacter; // 0x1400(0x0008)
    bool bIsPlayingOperatingAudio; // 0x1408(0x0001)
    uint8_t Pad_09[0xF]; // 0x1409(0x000F)
    bool bRegisterEvent; // 0x1418(0x0001)
    uint8_t Pad_0A[0x7]; // 0x1419(0x0007)

    void AddRotaryKnobRotation(float InRotation); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D1C3C
    AOscilloscopeScreen* BP_GetOscilloscopeScreen(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D1C7C
    USceneComponent* BP_GetOuterPoint1Component(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D1CBC
    USceneComponent* BP_GetOuterPoint2Component(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D1CFC
    USceneComponent* BP_GetPoint1Component(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D1D3C
    USceneComponent* BP_GetPoint2Component(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D1D7C
    USceneComponent* BP_GetRotaryKnob(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D1DBC
    void BP_PlayOperatingAudio(AGPCharacter* InGPCharacter); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D1DFC
    void BP_StopOperatingAudio(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131D1E3C
    void ClientHidePanelAndExitOperate(AGPCharacterBase* InOptCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D1E7C
    void ClientOpenOscilloscopePanel(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D1EBC
    void ClientTryInteract(ACharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D1EFC
    void ClientVerifyOscilloscope(int32_t InPassword); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D1F3C
    void DeactivateOscilloscope(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D1F7C
    void EndRotate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D1FBC
    UOscilloscopeEffectComponent* GetEffectComponent(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D1FFC
    bool HasExecuted(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D203C
    void InitCultureMat(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D207C
    void InitLocalPlayer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D20BC
    bool IsInOperating(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D20FC
    void MulticastEnterOperate(AGPCharacter* InOptCharacter); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x131D213C
    void MulticastExitOperate(AGPCharacter* InOptCharacter); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x131D217C
    void OnChangeWeapon(AWeaponBase* LastWeapon, AWeaponBase* CurrentWeapon); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D21BC
    void OnClientPlayerMatchOver(const EMatchOverReason& MatchOverReason); // Flags=0x00480401, ParamsSize=0x1, Z_Construct=0x131D21FC
    void OnClose(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D223C
    void OnDeath(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D227C
    void OnHealthDamaged(float Damage, const FTakeHitInfo& TakeHitInfo); // Flags=0x00480401, ParamsSize=0xD8, Z_Construct=0x131D22BC
    void OnImpendingDeath(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D22FC
    void OnInteractorCanOverlapChange(AInteractorBase* InteractorBase, bool bCanOverlap); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131D233C
    void OnKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D237C
    void OnLoadCultureMatFinished(TArray<FSoftObjectPath> PathArr); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D23BC
    void OnNetReconnectSuccess(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D23FC
    void OnOfflineNumberAdd(AGPPlayerState* GPPlayerState); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D243C
    void OnOpen(TArray<float>& NodePosArray, float InitialPos); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D247C
    void OnPassiveMoveClientAndServer(bool InbIsIn); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D24BC
    void OnReloadAmmo(bool InbIsEnter); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D24FC
    void OnRep_IsCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D253C
    void OnRep_IsDeactivated(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D257C
    void OnRep_IsOscilloscopeEnable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D25BC
    void OnRep_OperatingPlayerUin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D25FC
    void OnRep_PassWord(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D263C
    void OnSuccess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D267C
    void RegisterAllEvent(AGPCharacter* InCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D26BC
    void ResetRotaryKnobRotation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D26FC
    void ServerOpenPanel(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D273C
    void ServerRequestExitOperate(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D277C
    void ServerStartOperate(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D27BC
    void ServerTryInteract(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D27FC
    void ServerVerifyOscilloscope(AGPCharacter* InOptCharacter, int32_t InPassword); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D283C
    void StartRotate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D287C
    void UnRegisterAllEvent(AGPCharacter* InCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D28BC
    void UpdateAutoUnLockProgress(float Per); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D28FC
    void UpdateRotate(float DeltaTime, float DeltaAngle, bool bClockwise); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131D293C
    void UpdateRotateTip(bool bShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D297C
    void UpdateRotateTipColor(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D29BC
    void UpdateSuccessAnim(float Per); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D29FC
};

// Class /Script/SOL.Interactor_ParkourRank (Size=0x1240, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C6C4)
class AInteractor_ParkourRank : public AInteractorBaseProxy {
public:
    int32_t ServerRankNum; // 0x1190(0x0004)
    uint8_t Pad_00[0x4]; // 0x1194(0x0004)
    FText MasterName; // 0x1198(0x0018)
    FName ParkourRankViewName; // 0x11B0(0x0008)
    bool bUseTestData; // 0x11B8(0x0001)
    bool bGotLocalPlayerDataFromServer; // 0x11B9(0x0001)
    bool bGotRankDataFromServer; // 0x11BA(0x0001)
    bool bGotFriendDataFromServer; // 0x11BB(0x0001)
    uint8_t Pad_01[0x4]; // 0x11BC(0x0004)
    FParkourRankDataItem MasterRankData; // 0x11C0(0x0028)
    TArray<FParkourRankDataItem> RankData; // 0x11E8(0x0010)
    TArray<FParkourRankDataItem> FriendsData; // 0x11F8(0x0010)
    FParkourRankDataItem LocalPlayerRankData; // 0x1208(0x0028)
    UGPParkourRankViewController* ParkourRankViewController; // 0x1230(0x0008)
    uint8_t Pad_02[0x8]; // 0x1238(0x0008)

    TArray<FParkourRankDataItem> GetHangUpListData(bool bInAllServer); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D30FC
    UGPParkourRankViewController* GetParkourRankViewController(); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D313C
    void OnHudStateModified(const FName HUDState, bool bEnable); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131D317C
    void OnResquestFriendData(TArray<FParkourRankDataItem> InData); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D31BC
    void OnResquestLocalPlayerData(FParkourRankDataItem InData); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x131D31FC
    void OnResquestRankData(TArray<FParkourRankDataItem> InData); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D323C
    void ResquestFriendData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D327C
    void ResquestLocalPlayerData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D32BC
    void ResquestRankData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D32FC
};

// Class /Script/SOL.Interactor_ParkourStart (Size=0x12E0, Align=0x10, Flags=0x008000A4, StaticClass=0x1290C5EC)
class AInteractor_ParkourStart : public AInteractorBaseProxy {
public:
    TArray<AInteractor_ParkourRank*> ParkourRanks; // 0x1190(0x0010)
    float MaxTime; // 0x11A0(0x0004)
    int32_t FirstCheckPointWaitTime; // 0x11A4(0x0004)
    FName ScreenEffectName; // 0x11A8(0x0008)
    float ScreenEffectAddTime; // 0x11B0(0x0004)
    float HudShowDelayTime; // 0x11B4(0x0004)
    FName ParkourHudViewName; // 0x11B8(0x0008)
    TSubclassOf<AFXProxyActor> CheckpointEFXTemplate; // 0x11C0(0x0008)
    AFXProxyActor* CheckpointEFXActor; // 0x11C8(0x0008)
    TSubclassOf<AFXProxyActor> StartCheckpointEFXTemplate; // 0x11D0(0x0008)
    AFXProxyActor* StartCheckpointEFXActor; // 0x11D8(0x0008)
    FVector CheckpointEFXScale; // 0x11E0(0x000C)
    FVector CheckpointEFXOffset; // 0x11EC(0x000C)
    FString CharacterVOatEnd; // 0x11F8(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> RelinkEquipAudioEvent; // 0x1208(0x0028)
    FString EditResult; // 0x1230(0x0010)
    FVector PointCollisionSize; // 0x1240(0x000C)
    bool bUseDataTableSetting; // 0x124C(0x0001)
    uint8_t Pad_00[0x3]; // 0x124D(0x0003)
    TArray<UCapsuleComponent*> ParkourCheckPoints; // 0x1250(0x0010)
    TArray<FTransform> CachedTransforms; // 0x1260(0x0010)
    TMap<uint64_t, FParkourProgress> MapPlayerUin2ParkourProgress; // 0x1270(0x0050)
    float DesignMinTime; // 0x12C0(0x0004)
    float ParkourMasterTime; // 0x12C4(0x0004)
    UGPParkourHudViewController* ParkourHudViewController; // 0x12C8(0x0008)
    ACharacter* LastOperatorCharacter; // 0x12D0(0x0008)
    USphereComponent* DetectShowHUDMaxRadiusSphere; // 0x12D8(0x0008)

    void AddCheckPoints(const TArray<FVector>& Locations, const TArray<FRotator>& Rotations); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x131D2ABC
    void AddOneCheckPoint(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2AFC
    void CacheAllCheckPointsTransform(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2B3C
    void ClearAllCheckPoints(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2B7C
    UGPParkourHudViewController* GetParkourHudViewController(); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D2BBC
    void LoadAllCheckPointsTransform(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2BFC
    void LoadFromDatatable(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2C3C
    void MulticastOnArriveNewCheckPoint(FParkourProgress PlayerParkourProgress); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131D2C7C
    void MulticastOnFinishParkour(FParkourProgress PlayerParkourProgress); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131D2CBC
    void MulticastOnLeaveReadyCheckPoint(FParkourProgress PlayerParkourProgress, bool bFalseStart); // Flags=0x00024CC0, ParamsSize=0x48, Z_Construct=0x131D2CFC
    void MulticastOnPutOnBCIEnd(FParkourProgress PlayerParkourProgress); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131D2D3C
    void MulticastOnReadyTimerCountdown(FParkourProgress PlayerParkourProgress); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131D2D7C
    void MulticastOnStartParkour(FParkourProgress PlayerParkourProgress); // Flags=0x00024CC0, ParamsSize=0x40, Z_Construct=0x131D2DBC
    void OnNetReconnectSuccess(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D2DFC
    void OnServerEnterStartCheckPoint(uint64_t InPlayerUin); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D2E3C
    void RefrsehCheckPoints(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2E7C
    void SaveToDatatable(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D2EBC
    void ServerFinishParkour(ADFMCharacter* InCharacter, bool bCompleted); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D2EFC
    void ServerOnOverlapCheckPointBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x131D2F3C
    void ServerOnOverlapCheckPointEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131D2F7C
    void ServerOnReadyTimerCountdown(uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D2FBC
    void ServerOverTime(ADFMCharacter* InCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D2FFC
    void ServerPutOnBCIEnd(ADFMCharacter* InCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D303C
    void ServerStartParkour(ADFMCharacter* InCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D307C
};

// Class /Script/SOL.Interactor_PokerHeap (Size=0x1230, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C79C)
class AInteractor_PokerHeap : public AInteractorBaseProxy {
public:
    uint64_t CachedItemGid; // 0x1190(0x0008)
    TArray<FName> PokerCardItemIDArray; // 0x1198(0x0010)
    int32_t LeftPokerCardNum; // 0x11A8(0x0004)
    int32_t DiscardPokerCardNum; // 0x11AC(0x0004)
    FName MatSlotName; // 0x11B0(0x0008)
    FName ParamName; // 0x11B8(0x0008)
    UMeshComponent* PokerHeapMeshComp; // 0x11C0(0x0008)
    UMeshComponent* DiscardPokerMeshComp; // 0x11C8(0x0008)
    FGameplayTag TakePokerCardTag; // 0x11D0(0x0008)
    FGameplayTag ReturnPokerHeapTag; // 0x11D8(0x0008)
    TMap<uint64_t, AInteractor_HoldPokers*> PlayerUin2DiscardPokerActorMap; // 0x11E0(0x0050)

    UMeshComponent* BP_GetDiscardPokerMeshComp(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131D33BC
    UMeshComponent* BP_GetPokerHeapMeshComp(); // Flags=0x08080800, ParamsSize=0x8, Z_Construct=0x131D33FC
    void OnRep_DiscardPokerCardNum(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D343C
    void OnRep_LeftPokerCardNum(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D347C
};

// Class /Script/SOL.Interactor_PuzzleFuelTank (Size=0x11C0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C874)
class AInteractor_PuzzleFuelTank : public AInteractorBaseProxy {
public:
    float MinFlameDamage; // 0x1190(0x0004)
    float MinExplosionDamage; // 0x1194(0x0004)
    UStaticMeshComponent* StaticMeshComponent; // 0x1198(0x0008)
    TArray<FName> ExplodeParticleResourceIDArray; // 0x11A0(0x0010)
    bool bDestroyAfterExploded; // 0x11B0(0x0001)
    bool bExploded; // 0x11B1(0x0001)
    uint8_t Pad_00[0xE]; // 0x11B2(0x000E)

    bool IsExploded(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D34BC
    void OnRep_Exploded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D34FC
};

// Class /Script/SOL.Interactor_PuzzleKnifeSwitch (Size=0x12B0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290C94C)
class AInteractor_PuzzleKnifeSwitch : public AInteractor_KnifeSwitch {
public:

    void MulticastElectricActivated(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x131D353C
    void MulticastPuzzleExitCleanup(AGPCharacter* InOptCharacter); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131D357C
};

// Class /Script/SOL.Interactor_RepairItem (Size=0x1240, Align=0x10, Flags=0x009000A4, StaticClass=0x1290CA24)
class AInteractor_RepairItem : public AInteractorBaseProxy {
public:
    TArray<FRepairItemPlayerData> PlayerDataArr; // 0x1190(0x0010)
    AGPCharacter* LocalPawn; // 0x11A0(0x0008)
    UInteractorRepairItemPawnAnimComponent* RepairItemPawnAnimComponent; // 0x11A8(0x0008)
    FName SmallLeakEffectId; // 0x11B0(0x0008)
    FName BigLeakEffectId; // 0x11B8(0x0008)
    int32_t LeakEffectCount; // 0x11C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x11C4(0x0004)
    UGPAudioEventAsset* StartSmallLeakAudioEvent; // 0x11C8(0x0008)
    UGPAudioEventAsset* StopSmallLeakAudioEvent; // 0x11D0(0x0008)
    UGPAudioEventAsset* StartBigLeakAudioEvent; // 0x11D8(0x0008)
    UGPAudioEventAsset* StopBigLeakAudioEvent; // 0x11E0(0x0008)
    TArray<FRepairLeakFXHandle> SmallLeakFXHandles; // 0x11E8(0x0010)
    TArray<FRepairLeakFXHandle> BigLeakFXHandles; // 0x11F8(0x0010)
    uint8_t Pad_01[0x10]; // 0x1208(0x0010)
    bool bIsPlayingSmallLeak; // 0x1218(0x0001)
    bool bLocalPlayerInGroupVolume; // 0x1219(0x0001)
    bool bMarkerShowing; // 0x121A(0x0001)
    uint8_t Pad_02[0xD]; // 0x121B(0x000D)
    TWeakObjectPtr<ARepairItemGroup> OwnerGroup; // 0x1228(0x0008)
    TArray<USceneComponent*> LeakEffectPosComps; // 0x1230(0x0010)

    TArray<USceneComponent*> BP_GetEffectSockets(); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131D35BC
    bool CanInteractRepairItem(ACharacter* OperatorCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D35FC
    bool CheckCanShowMarker(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D363C
    void ClientUpdateRepairItemProgress(AGPCharacter* Character, int32_t Progress); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D367C
    int32_t GetCurPer(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D36BC
    FRepairItemPlayerData GetPlayerData(uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D36FC
    void InitLocalPlayer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D373C
    bool IsLocalPlayerCanInteract(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D377C
    bool IsLocalPlayerCompleted(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D37BC
    bool IsLocalPlayerHasQuest(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D37FC
    void OnClientQuestObjectionUpdate(int64_t InQuestID, int64_t InQuestObjectionID, uint8_t ObjectionState, uint8_t ObjectionType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131D383C
    void OnClientSeamlessTravelEnd(bool bReconnect); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D387C
    void OnRep_PlayerDataArr(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D38BC
    void PlayLeakFXAtTaggedComponents(FName EffectId, int32_t Count, TArray<FRepairLeakFXHandle>& OutHandles); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x131D38FC
    void PlayOrStopSmallLeak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D393C
    void RefreshOverlapMarker(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D397C
    void ServerTryInteractWaterPipe(ACharacter* OperatorCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D39BC
    void StartLoopAudio(UGPAudioEventAsset* StartEvent, FGPAudioFuturePlayingID& InOutPlayingID); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x131D39FC
    void StartPlayBigLeak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D3A3C
    void StartPlaySmallLeak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D3A7C
    void StopLeakFXHandles(TArray<FRepairLeakFXHandle>& InOutHandles); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x131D3ABC
    void StopLoopAudio(UGPAudioEventAsset* StopEvent, FGPAudioFuturePlayingID& InOutPlayingID); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x131D3AFC
    void StopPlayBigLeak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D3B3C
    void StopPlaySmallLeak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D3B7C
    float TranformProgressToPer(int32_t Progress); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D3BBC
};

// Class /Script/SOL.Interactor_SOLSiegeInsideMonitor (Size=0x11A0, Align=0x10, Flags=0x008000A4, StaticClass=0x12764EDC)
class AInteractor_SOLSiegeInsideMonitor : public AInteractorBaseProxy {
public:
    ASiegeVehicleTeamManager* OwnerVehicleTeamManager; // 0x1190(0x0008)
    uint8_t Pad_00[0x8]; // 0x1198(0x0008)

    void ClientOpenSOLSiegeMonitorPanel(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D3D7C
    void ServerTryInteract(AGPCharacter* InOptCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D3DBC
};

// Class /Script/SOL.Interactor_SOLSiegeMonitor (Size=0x11A0, Align=0x10, Flags=0x008000A4, StaticClass=0x1290CCAC)
class AInteractor_SOLSiegeMonitor : public AInteractorBaseProxy {
public:
    ASiegeVehicleTeamManager* OwnerVehicleTeamManager; // 0x1190(0x0008)
    uint8_t Pad_00[0x8]; // 0x1198(0x0008)

    void ClientOpenSOLSiegeMonitorPanel(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D3DFC
    void ServerTryInteract(AGPCharacter* InOptCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D3E3C
};

// Class /Script/SOL.Interactor_SOLSiegeOutsideMonitor (Size=0x11A0, Align=0x10, Flags=0x008000A4, StaticClass=0x1290CD84)
class AInteractor_SOLSiegeOutsideMonitor : public AInteractorBaseProxy {
public:
    ASiegeVehicleTeamManager* OwnerVehicleTeamManager; // 0x1190(0x0008)
    uint8_t Pad_00[0x8]; // 0x1198(0x0008)

    void ClientOpenSOLSiegeMonitorPanel(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D3E7C
    void ServerTryInteract(AGPCharacter* InOptCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D3EBC
};

// Class /Script/SOL.Interactor_SOLSiegeVehicleDoor (Size=0x1200, Align=0x10, Flags=0x009000A4, StaticClass=0x1290CE5C)
class AInteractor_SOLSiegeVehicleDoor : public AInteractorBaseProxy {
public:
    float LockedDesaturation; // 0x1190(0x0004)
    FLinearColor LockedBright; // 0x1194(0x0010)
    float UnLockedDesaturation; // 0x11A4(0x0004)
    FLinearColor UnLockedBright; // 0x11A8(0x0010)
    ASiegeVehicleTeamManager* OwnerVehicleTeamManager; // 0x11B8(0x0008)
    AGPVehicleBase* OwnerVehicle; // 0x11C0(0x0008)
    uint8_t Pad_00[0x10]; // 0x11C8(0x0010)
    UMeshComponent* CachedForwardLock; // 0x11D8(0x0008)
    UMeshComponent* CachedBackwardLock; // 0x11E0(0x0008)
    UMaterialInstanceDynamic* ForwardLock_MatInstance; // 0x11E8(0x0008)
    UMaterialInstanceDynamic* BackwardLock_MatInstance; // 0x11F0(0x0008)
    UInteractorOptConsumeItemExecuteComponent* CachedConsumeItemExecuteComponent; // 0x11F8(0x0008)

    UMeshComponent* BP_GetBackwardLock(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D3EFC
    UMeshComponent* BP_GetForwardLock(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D3F3C
    void OnCustomBeginPlay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D3F7C
    void RefreshLockColor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D3FBC
};

// Class /Script/SOL.Interactor_SiegeTributeBox (Size=0x1190, Align=0x10, Flags=0x009000A4, StaticClass=0x12C77C64)
class AInteractor_SiegeTributeBox : public AInteractorBaseProxy {
public:
};

// Class /Script/SOL.Interactor_SimplifiedKnifeSwitch (Size=0x12B0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290CBD4)
class AInteractor_SimplifiedKnifeSwitch : public AInteractor_KnifeSwitch {
public:

    void MulticastSimplifiedExitCleanup(AGPCharacter* InOptCharacter); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131D3D3C
};

// Class /Script/SOL.Interactor_StarchaserContract (Size=0x1110, Align=0x10, Flags=0x009000A4, StaticClass=0x12C77D18)
class AInteractor_StarchaserContract : public AInteractor_PureContractNPC {
public:
    uint8_t Pad_00[0x70]; // 0x10A0(0x0070)
};

// Class /Script/SOL.Interactor_SubmitBadge (Size=0x11A0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C77DCC)
class AInteractor_SubmitBadge : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x10]; // 0x1190(0x0010)
};

// Class /Script/SOL.Interactor_SubmitBox (Size=0x1200, Align=0x10, Flags=0x009000A4, StaticClass=0x1290CF34)
class AInteractor_SubmitBox : public AInteractorBaseProxy {
public:
    TSubclassOf<AInventoryPickup_Container> ContainerClass; // 0x1190(0x0008)
    AInventoryPickup_Container* InternalContainer; // 0x1198(0x0008)
    TArray<FString> AllowedItemIdPrefixes; // 0x11A0(0x0010)
    TArray<FString> DeniedItemIdPrefixes; // 0x11B0(0x0010)
    int32_t MinItemValue; // 0x11C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x11C4(0x0004)
    FText ItemNotAllowedTipText; // 0x11C8(0x0018)
    bool bUseUinWhitelist; // 0x11E0(0x0001)
    uint8_t Pad_01[0x7]; // 0x11E1(0x0007)
    TArray<FString> AllowedPlayerUins; // 0x11E8(0x0010)
    uint8_t Pad_02[0x8]; // 0x11F8(0x0008)

    bool CheckHasSubmittableItems(const FSubmitItemCondition& Condition, ESubmitMode SubmitMode, TArray<FSubmitItemInfo>& OutMatchedItems); // Flags=0x04420401, ParamsSize=0x60, Z_Construct=0x131D407C
    AInventoryPickup_Container* GetInternalContainer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D40BC
    bool TrySubmitItem(const FSubmitItemCondition& Condition, ESubmitMode SubmitMode, FSubmitItemResult& OutResult); // Flags=0x04420401, ParamsSize=0x70, Z_Construct=0x131D40FC
};

// Class /Script/SOL.Interactor_Treasure_Cover (Size=0x1190, Align=0x10, Flags=0x009000A4, StaticClass=0x12C77E80)
class AInteractor_Treasure_Cover : public AInteractorBaseProxy {
public:
};

// Class /Script/SOL.Interactor_VaultHackPC (Size=0x13F0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290D00C)
class AInteractor_VaultHackPC : public AInteractor_HackPC {
public:
    FName VaultGasVolumeTag; // 0x13D0(0x0008)
    float DelayActiveVaultGateTime; // 0x13D8(0x0004)
    uint8_t Pad_00[0xC]; // 0x13DC(0x000C)
    bool bVaultGateActive; // 0x13E8(0x0001)
    uint8_t Pad_01[0x7]; // 0x13E9(0x0007)

    void BP_OnVaultGateActive(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x131D417C
    void DelayActiveVaultGate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D41BC
    void OnPCMorseCodeSuccessServer(bool bSuccess, AActor* HackPC, uint64_t PlayerId); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x131D41FC
    void OnRep_VaultGateActive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D423C
};

// Class /Script/SOL.InventoryItem_InstallItem (Size=0x9E0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C105E4)
class UInventoryItem_InstallItem : public UInventoryItemBase {
public:
    uint8_t Pad_00[0x8]; // 0x09D8(0x0008)
};

// Class /Script/SOL.InventoryPickup_TradeContainer (Size=0x2750, Align=0x10, Flags=0x009000A4, StaticClass=0x1290D87C)
class AInventoryPickup_TradeContainer : public AInventoryPickup_Container {
public:
    float CurTradeCurrency; // 0x26D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x26D4(0x0004)
    FMulticastInlineDelegate OnTradeCurrencyChanged; // 0x26D8(0x0010)
    AInteractor_BiddingEscapeNPC* OwnerNPC; // 0x26E8(0x0008)
    int32_t CapacityLength; // 0x26F0(0x0004)
    int32_t CapacityWidth; // 0x26F4(0x0004)
    uint8_t Pad_01[0x58]; // 0x26F8(0x0058)

    AInteractor_BiddingEscapeNPC* GetOwnerNPC(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D643C
    float GetTradeCurrency(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x131D647C
    void OnRep_TradeCurrency(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D64BC
};

// Class /Script/SOL.MaterialUpdateActor (Size=0x438, Align=0x8, Flags=0x009000A4, StaticClass=0x1290D954)
class AMaterialUpdateActor : public AActor {
public:
    bool bUpdateMaterial; // 0x0370(0x0001)
    uint8_t Pad_00[0x7]; // 0x0371(0x0007)
    USceneComponent* RootSceneComponent; // 0x0378(0x0008)
    UStaticMeshComponent* StaticMeshComp; // 0x0380(0x0008)
    TArray<FName> MaterialParamNames; // 0x0388(0x0010)
    TArray<float> MaterialParamValues; // 0x0398(0x0010)
    float LerpDuration; // 0x03A8(0x0004)
    float LerpInterval; // 0x03AC(0x0004)
    bool bFloorLerpIntermediate; // 0x03B0(0x0001)
    bool bUsePerMaterialValues; // 0x03B1(0x0001)
    uint8_t Pad_01[0x6]; // 0x03B2(0x0006)
    TArray<float> PerMaterialParamValues; // 0x03B8(0x0010)
    TArray<float> PerMaterialRevertValues; // 0x03C8(0x0010)
    TArray<UMaterialInstanceDynamic*> CachedMIDs; // 0x03D8(0x0010)
    uint8_t Pad_02[0x50]; // 0x03E8(0x0050)

    void OnInteractorChangeTargetMat(FName TargetTag); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D64FC
    void OnRep_bUpdateMaterial(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D653C
    void ServerSetUpdateMaterial(bool bNewValue); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131D657C
};

// Class /Script/SOL.MotionAction_AlignPelvisToFloor (Size=0x200, Align=0x8, Flags=0x001000A0, StaticClass=0x12C10694)
class UMotionAction_AlignPelvisToFloor : public UPathMotionAction {
public:
    float SideOffset; // 0x01B8(0x0004)
    float TraceRadius; // 0x01BC(0x0004)
    float TraceUpDist; // 0x01C0(0x0004)
    float TraceDownDist; // 0x01C4(0x0004)
    int32_t MinValidSampleCount; // 0x01C8(0x0004)
    bool bApplyPitch; // 0x01CC(0x0001)
    uint8_t Pad_00[0x3]; // 0x01CD(0x0003)
    float MaxAngleClamp; // 0x01D0(0x0004)
    float BlendDuration; // 0x01D4(0x0004)
    uint8_t Pad_01[0x1D]; // 0x01D8(0x001D)
    bool bAlignCapsuleToMeshOnStart; // 0x01F5(0x0001)
    bool bDrawDebug; // 0x01F6(0x0001)
    uint8_t Pad_02[0x1]; // 0x01F7(0x0001)
    float DebugDrawLifeTime; // 0x01F8(0x0004)
    uint8_t Pad_03[0x4]; // 0x01FC(0x0004)
};

// Class /Script/SOL.MotionAction_Ragdoll (Size=0x1D0, Align=0x8, Flags=0x001000A0, StaticClass=0x128AF204)
class UMotionAction_Ragdoll : public UPathMotionAction {
public:
    float RagdollDelayStartTime; // 0x01B8(0x0004)
    float FallbackTimeout; // 0x01BC(0x0004)
    bool bShouldEnterImpendingDeathFix; // 0x01C0(0x0001)
    uint8_t Pad_00[0xF]; // 0x01C1(0x000F)

    void OnRagdollStoppedEvent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D663C
};

// Class /Script/SOL.MotionAction_TeleportWithCallback (Size=0x1B8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C10744)
class UMotionAction_TeleportWithCallback : public UMotionAction_Teleport {
public:
};

// Class /Script/SOL.MoveableSceneActor (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x1290DA2C)
// Interfaces: VoxelBuildableInterface(+0x3A0)
class AMoveableSceneActor : public AActor {
public:
    uint8_t Pad_00[0x38]; // 0x0370(0x0038)
    FString CurrentReportedVoxelState; // 0x03A8(0x0010)
    FMoveableSceneAttachRequest PendingAttachRequest; // 0x03B8(0x0028)
    UMoveableSceneActorAnimEvaluator* AnimEvaluator; // 0x03E0(0x0008)
    UMoveableSceneActorSyncComponent* SyncComponent; // 0x03E8(0x0008)
    TSubclassOf<AActor> ChildActorClass; // 0x03F0(0x0008)
    FName ChildAttachComponentTag; // 0x03F8(0x0008)
    FName ChildAttachSocketName; // 0x0400(0x0008)
    TArray<FName> ChildActorTags; // 0x0408(0x0010)
    FSOLInteractTriggerSolEventConfig ChildEventConfig; // 0x0418(0x0050)
    FName IconZoneId; // 0x0468(0x0008)
    FName GroupID; // 0x0470(0x0008)
    AActor* SpawnedChildActor; // 0x0478(0x0008)
    UGeneralSignificanceComponent* SignificanceComponent; // 0x0480(0x0008)

    bool AttachActorToMoveableSceneComponent(AActor* InActor, USceneComponent* InComponent, FName InSocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule, bool bWeldSimulatedBodies); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131D66FC
    bool DetachActorFromMoveableSceneComponent(AActor* InActor, EDetachmentRule LocationRule, EDetachmentRule RotationRule, EDetachmentRule ScaleRule); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131D673C
    USceneComponent* GetMoveableSceneMappedComponent(int32_t SMCIndex); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131D677C
    void OnMoveableSceneAnimFinished(EMoveableSceneActorState FinalState); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131D67FC
    void OnMoveableSceneAnimStart(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131D683C
    void OnRep_PendingAttachRequest(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D687C
    bool ServerRequestAttachActorToMoveableSceneComponent(AActor* InActor, FName InComponentTag, FName InSocketName, EAttachmentRule LocationRule, EAttachmentRule RotationRule, EAttachmentRule ScaleRule, bool bWeldSimulatedBodies); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x131D68BC
    bool ServerRequestDetachActorFromMoveableSceneComponent(AActor* InActor, EDetachmentRule LocationRule, EDetachmentRule RotationRule, EDetachmentRule ScaleRule); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131D68FC
    void StartPlay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D693C
    void StartPlayReverseFromPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D697C
    void StartPlayToPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D69BC
    void StopPlay(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D69FC
};

// Class /Script/SOL.MoveableSceneActorAnimEvaluator (Size=0x1F8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12244E20)
class UMoveableSceneActorAnimEvaluator : public UActorComponent {
public:
    TSoftObjectPtr<UAnimSequence> AnimationSequence; // 0x00F8(0x0028)
    float PlayRate; // 0x0120(0x0004)
    bool bLooping; // 0x0124(0x0001)
    uint8_t Pad_00[0x3]; // 0x0125(0x0003)
    TArray<FMoveableSceneSMCConfig> SMCConfigs; // 0x0128(0x0010)
    bool bSMCActiveRangeOptEnabled; // 0x0138(0x0001)
    uint8_t Pad_01[0xBF]; // 0x0139(0x00BF)

    float GetAnimationLength(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D6ABC
    float GetCurrentPlayTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D6AFC
    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D6B3C
    void Play(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D6B7C
    void PlayReverseFromPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D6BBC
    void PlayToPercent(float InPercent); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D6BFC
    void SetPlayRate(float InPlayRate); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D6C3C
    void SetPlayTime(float InTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D6C7C
    void Stop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D6CBC
};

// Class /Script/SOL.MoveableSceneActorSyncComponent (Size=0x628, Align=0x8, Flags=0x00B000A4, StaticClass=0x12244B58)
class UMoveableSceneActorSyncComponent : public UActorComponent {
public:
    float InterpDelayMs; // 0x00F8(0x0004)
    float ExtrapMaxMs; // 0x00FC(0x0004)
    float ExtrapVelocityClamp; // 0x0100(0x0004)
    float AutoPlayHardCorrectionThreshold; // 0x0104(0x0004)
    float AutoPlaySoftCorrectionThreshold; // 0x0108(0x0004)
    float AutoPlayCorrectionFactor; // 0x010C(0x0004)
    UMoveableSceneActorAnimEvaluator* CachedAnimEvaluator; // 0x0110(0x0008)
    TArray<USceneComponent*> DiscoveredSceneComponents; // 0x0118(0x0010)
    TArray<USceneComponent*> MappedSceneComponents; // 0x0128(0x0010)
    uint8_t Pad_00[0x20]; // 0x0138(0x0020)
    FMoveableSceneActorAnimRepState AnimRepState; // 0x0158(0x0040)
    uint8_t Pad_01[0x46D]; // 0x0198(0x046D)
    bool bPendingAnimRepReplay; // 0x0605(0x0001)
    uint8_t Pad_02[0x22]; // 0x0606(0x0022)

    void OnRep_AnimRepState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D6DBC
};

// Class /Script/SOL.NPCExtendedAbilityComponent (Size=0x1D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290DBDC)
class UNPCExtendedAbilityComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnNPCRescueFinished; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnNPCRecoveredFromImpendingDeath; // 0x0108(0x0010)
    float ShallowWaterDepthLimit; // 0x0118(0x0004)
    float DeepWaterDeathTimeout; // 0x011C(0x0004)
    bool bCanBeRescueInShallowWater; // 0x0120(0x0001)
    bool bTryEnableRagdollInDeepWater; // 0x0121(0x0001)
    uint8_t Pad_00[0x6]; // 0x0122(0x0006)
    FGameplayTagContainer RescueMotionStageTags; // 0x0128(0x0020)
    FGameplayTagContainer PostRescueMotionStageTags; // 0x0148(0x0020)
    ADFMAICharacter* CachedOwnerDFMCharacter; // 0x0168(0x0008)
    uint8_t Pad_01[0x18]; // 0x0170(0x0018)
    int32_t RescueOtherCount; // 0x0188(0x0004)
    bool bRescuing; // 0x018C(0x0001)
    uint8_t Pad_02[0x3]; // 0x018D(0x0003)
    bool bIsInWater; // 0x0190(0x0001)
    bool bExceededDeepWaterDeathTimeout; // 0x0191(0x0001)
    uint8_t Pad_03[0x2]; // 0x0192(0x0002)
    float HeightCompareWaterSurface; // 0x0194(0x0004)
    bool bInteractionLocked; // 0x0198(0x0001)
    bool bBlockOtherMotionRequests; // 0x0199(0x0001)
    uint8_t Pad_04[0xE]; // 0x019A(0x000E)
    ADFMCharacter* CurrentRescueTarget; // 0x01A8(0x0008)
    uint8_t Pad_05[0xC]; // 0x01B0(0x000C)
    int32_t RescueSessionId; // 0x01BC(0x0004)
    int32_t LastFinishedRescueSessionId; // 0x01C0(0x0004)
    bool bLastRescueSucceed; // 0x01C4(0x0001)
    uint8_t Pad_06[0x13]; // 0x01C5(0x0013)

    void CancelRescue(bool bBroadcastCancel); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131D707C
    bool DemandShallowWaterCheck(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x131D70BC
    void EnableInteractions(bool InCanBeInteracted); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131D70FC
    int32_t GetCurrentRescueSessionId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D713C
    float GetRescueRemainingTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D717C
    ADFMCharacter* GetRescueTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D71BC
    bool IsRescuing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D71FC
    void MulticastStartDeepWaterImpendingDeathRagdoll(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x131D723C
    void OnCharacterCarryBodyEvent(bool InBeCarry); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D727C
    void OnNPCCharacterBeCarryEvent(bool InBeCarry); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x131D72BC
    void OnOwnerFSMStateAdd(EFSMCharacterState StateType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D72FC
    void OnOwnerIsAliveStateChanged(AActor* Owner, ECharacterLiveStatus NewState, ECharacterLiveStatus LastState); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D733C
    void OnRep_BlockOtherMotionRequests(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D737C
    void OnTargetBeAssassinate(bool bBeingAssassinate); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D73BC
    void SetBlockOtherMotionRequestsFlag(bool bBlock); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131D73FC
    void SetLockInteractionByAnim(UAnimSequenceBase* AnimSeq); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D743C
    bool TryGetRescueResultBySessionId(int32_t InSessionId, bool& OutSucceed); // Flags=0x54420401, ParamsSize=0x8, Z_Construct=0x131D747C
    bool TryRescueSomeone(ADFMCharacter* Other, bool bSkipMotionStateRequest); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131D74BC
};

// Class /Script/SOL.NPCFacialAnimComponent (Size=0x238, Align=0x8, Flags=0x00A000A4, StaticClass=0x129096AC)
class UNPCFacialAnimComponent : public UActorComponent {
public:
    FName DefaultCulture; // 0x00F8(0x0008)
    TMap<FName, UDataTable*> LocalizedFacialAnimConfigMap; // 0x0100(0x0050)
    ECharacterAvatarPart Part; // 0x0150(0x0001)
    uint8_t Pad_00[0x7]; // 0x0151(0x0007)
    UDataTable* CurrentFacialAnimConfigTable; // 0x0158(0x0008)
    TMap<FName, FNPCFacialAnimConfigRow> FacialAnimConfig; // 0x0160(0x0050)
    TMap<uint8_t, TSoftObjectPtr<UGPAudioEventAsset>> HarmonicaMusicMap; // 0x01B0(0x0050)
    FName HarmonicaSocketName; // 0x0200(0x0008)
    bool bMusicFollowSocket; // 0x0208(0x0001)
    uint8_t Pad_01[0x7]; // 0x0209(0x0007)
    FHarmonicaMusicData HarmonicaMusicData; // 0x0210(0x0008)
    uint8_t Pad_02[0x8]; // 0x0218(0x0008)
    TArray<FHarmonicaSongData> HarmonicaSongs; // 0x0220(0x0010)
    uint8_t Pad_03[0x8]; // 0x0230(0x0008)

    void AdvanceHarmonicaSegment(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C6BFC
    void BP_PlayMusic(FName AssetName); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131C6C3C
    void BP_StopMusic(FName AssetName); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131C6C7C
    void ForcePlayMusicBegin(uint8_t Index); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C6CBC
    void ForcePlayMusicEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C6CFC
    void GetFacialAnimSoftPathByName(FName AnimName, FSoftObjectPath& OutPath); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x131C6D3C
    void OnRep_HarmonicaMusicData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131C6D7C
    int32_t PlayAudioAtOwnerMeshSocketLocation(UGPAudioEventAsset* AudioEventAsset, FName SocketName, bool bNeedFollow); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C6DBC
    bool PlayFacialAnim(FName AnimName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131C6DFC
    void PlaySoundImpl(uint8_t Index); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C6E3C
    void SetHarmonicaMusicData(FHarmonicaMusicData InHarmonicaMusicData); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C6E7C
    bool StopALLFacialAnim(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C6EBC
    bool StopFacialAnim(FName AnimName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131C6EFC
    void StopHarmonicaSegment(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C6F3C
    void StopMusic(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C6F7C
};

// Class /Script/SOL.NixieTimerActor (Size=0x4D0, Align=0x8, Flags=0x009000A4, StaticClass=0x1290DB04)
class ANixieTimerActor : public AActor {
public:
    FMulticastInlineDelegate OnPuzzleSolved; // 0x0370(0x0010)
    FMulticastInlineDelegate OnStateChanged; // 0x0380(0x0010)
    FMulticastInlineDelegate OnNixieAudioCue; // 0x0390(0x0010)
    ENixieTimerState InitialState; // 0x03A0(0x0001)
    ENixieLockSourceType LockSourceType; // 0x03A1(0x0001)
    uint8_t Pad_00[0x6]; // 0x03A2(0x0006)
    TArray<AInteractor_KnifeSwitch*> LinkedKnifeSwitches; // 0x03A8(0x0010)
    AInteractor_CodedLock* TriggerCodedLock; // 0x03B8(0x0008)
    TArray<FNixieDigitConfig> DigitConfigs; // 0x03C0(0x0010)
    bool bRandomizePasswordWhenInitialLocked; // 0x03D0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03D1(0x0003)
    int32_t DigitCount; // 0x03D4(0x0004)
    float FlickerRandomInterval; // 0x03D8(0x0004)
    float FlickerSequentialInterval; // 0x03DC(0x0004)
    float ReactorPowerLerpDuration; // 0x03E0(0x0004)
    float ReactorPowerLerpTickInterval; // 0x03E4(0x0004)
    int32_t ReactorPowerIntegerDigitCount; // 0x03E8(0x0004)
    int32_t ReactorPowerDecimalDigitCount; // 0x03EC(0x0004)
    int32_t ReactorPowerDecimalPointIndex; // 0x03F0(0x0004)
    bool bPadWithBlankWhenNotEnough; // 0x03F4(0x0001)
    uint8_t Pad_02[0x3]; // 0x03F5(0x0003)
    float ReactorPowerOverflowValue; // 0x03F8(0x0004)
    float ReactorPowerInitialDisplayValue; // 0x03FC(0x0004)
    TArray<FName> MaterialParamNames; // 0x0400(0x0010)
    UMaterialInstanceDynamic* DynamicMaterialInstance; // 0x0410(0x0008)
    UGPAudioEventAsset* AudioEvent_FlickerLoopStart; // 0x0418(0x0008)
    UGPAudioEventAsset* AudioEvent_FlickerLoopStop; // 0x0420(0x0008)
    UGPAudioEventAsset* AudioEvent_LockedLoopStart; // 0x0428(0x0008)
    UGPAudioEventAsset* AudioEvent_LockedLoopStop; // 0x0430(0x0008)
    UGPAudioEventAsset* AudioEvent_FlickerStartOneShot; // 0x0438(0x0008)
    UGPAudioEventAsset* AudioEvent_LockedEndOneShot; // 0x0440(0x0008)
    ENixieTimerState CurrentState; // 0x0448(0x0001)
    uint8_t Pad_03[0x7]; // 0x0449(0x0007)
    FNixieTimerDigitData DigitData; // 0x0450(0x0028)
    uint8_t Pad_04[0x8]; // 0x0478(0x0008)
    TWeakObjectPtr<AActor> InteractingPlayer; // 0x0480(0x0008)
    ENixieTimerState LastAudioState; // 0x0488(0x0001)
    bool bAudioInitialized; // 0x0489(0x0001)
    uint8_t Pad_05[0x46]; // 0x048A(0x0046)

    void BP_OnNixieAudioCue(ENixieAudioCue Cue); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131D6EBC
    void BP_OnUpdateDigitDisplay(const TArray<int32_t>& InCurrentDigits, ENixieTimerState InState, bool bPasswordLocked); // Flags=0x08480800, ParamsSize=0x18, Z_Construct=0x131D6EFC
    void HandleTriggerCodedLockPassWordVerified(int32_t InPassWordCorrectType); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D6F3C
    void OnNixieAudioCue__DelegateSignature(ENixieAudioCue Cue); // Flags=0x00130000, ParamsSize=0x1, Z_Construct=0x1334B740
    void OnNixieTimerPuzzleSolved__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294B900
    void OnNixieTimerStateChanged__DelegateSignature(ENixieTimerState NewState, ANixieTimerActor* Source); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x1334B7C8
    void OnRep_CurrentState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D6F7C
    void OnRep_DigitData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D6FBC
};

// Class /Script/SOL.NpcQuestRocketLaunchChecker (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12A667B0)
class UNpcQuestRocketLaunchChecker : public UObject {
public:
};

// Class /Script/SOL.NpcQuestRocketLauncher (Size=0x3E0, Align=0x8, Flags=0x008000A4, StaticClass=0x1290DCB4)
class ANpcQuestRocketLauncher : public AActor {
public:
    TSoftClassPtr<AActor> SeqActorClass; // 0x0370(0x0028)
    FSoftObjectPath SequencePath; // 0x0398(0x0018)
    int32_t FindDynamicRootMaxRetry; // 0x03B0(0x0004)
    float MaxViewDistance; // 0x03B4(0x0004)
    float AutoDestroyDelay; // 0x03B8(0x0004)
    bool bNeedPlay; // 0x03BC(0x0001)
    uint8_t Pad_00[0xB]; // 0x03BD(0x000B)
    AGPSequenceActor* SeqActorInst; // 0x03C8(0x0008)
    uint8_t Pad_01[0x10]; // 0x03D0(0x0010)

    void OnRep_bNeedPlay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D75BC
    void SetAutoDestroyDelay(float InDelay); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x131D75FC
};

// Class /Script/SOL.NpcQuestSeqDynamicRoot (Size=0x378, Align=0x8, Flags=0x008000A4, StaticClass=0x1290DD8C)
class ANpcQuestSeqDynamicRoot : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)

    bool AttachToLauncher(AActor* InLauncher); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131D767C
};

// Class /Script/SOL.OpenDoorByMultiSwitchesManager (Size=0x420, Align=0x8, Flags=0x009000A4, StaticClass=0x1290DE64)
class AOpenDoorByMultiSwitchesManager : public AActor {
public:
    TArray<AInteractor_HackPC*> HackPCs; // 0x0370(0x0010)
    AInteractor_DoorBaseProxy* TargetDoor; // 0x0380(0x0008)
    float OpenDuration; // 0x0388(0x0004)
    float CloseDuration; // 0x038C(0x0004)
    int32_t DoorNameType; // 0x0390(0x0004)
    int32_t RequiredOpenCount; // 0x0394(0x0004)
    int32_t OpenedCount; // 0x0398(0x0004)
    uint8_t Pad_00[0x4]; // 0x039C(0x0004)
    FOpenDoorMultiSwitchGroupData GroupState; // 0x03A0(0x0020)
    uint8_t Pad_01[0x10]; // 0x03C0(0x0010)
    TSet<UActorComponent*> OpenedSwitchSet; // 0x03D0(0x0050)

    float GetCloseDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D773C
    int32_t GetDoorNameType(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D777C
    FOpenDoorMultiSwitchGroupData GetGroupState(); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x131D77BC
    TArray<AInteractor_HackPC*> GetHackPCs(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131D77FC
    float GetOpenDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D783C
    int32_t GetOpenedCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D787C
    int32_t GetRequiredCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D78BC
    bool IsGateOpened(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D78FC
    void OnInteractorSwitcherStateChangedOnServer(AActor* Interactor, bool bSwitcherState); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131D793C
    void OnRep_GroupData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D797C
};

// Class /Script/SOL.OscilloscopeEffectComponent (Size=0x400, Align=0x10, Flags=0x00B000A4, StaticClass=0x1290DF3C)
class UOscilloscopeEffectComponent : public USceneComponent {
public:
    float SplineOffsetY; // 0x0240(0x0004)
    FOscilloscopeEffectPlatformConfig PlatformConfig_HD; // 0x0244(0x000C)
    FOscilloscopeEffectPlatformConfig PlatformConfig_Mobile; // 0x0250(0x000C)
    FOscilloscopeEffectPlatformConfig PlatformConfig_MobileLow; // 0x025C(0x000C)
    bool bSplineUseWorldSpace; // 0x0268(0x0001)
    bool bSplineMeshUseWorldSpace; // 0x0269(0x0001)
    uint8_t Pad_00[0x2]; // 0x026A(0x0002)
    FName SplineMeshMatColorName; // 0x026C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0274(0x0004)
    UCurveLinearColor* SplineMeshMatColorCurve; // 0x0278(0x0008)
    float LinesBGMat_ProgressDuration; // 0x0280(0x0004)
    float LinesBGPlayBudleAudioTime; // 0x0284(0x0004)
    bool bUseISM; // 0x0288(0x0001)
    uint8_t Pad_02[0x7]; // 0x0289(0x0007)
    UMaterialInstance* PointMaterial; // 0x0290(0x0008)
    UMaterialInstance* PointFinishMaterial; // 0x0298(0x0008)
    FName PointMatColorParamName; // 0x02A0(0x0008)
    FLinearColor PointNormalColor; // 0x02A8(0x0010)
    FLinearColor PointHighlightColor; // 0x02B8(0x0010)
    FName PointMatProgressParamName; // 0x02C8(0x0008)
    float PointMatProgressParamMin; // 0x02D0(0x0004)
    float PointMatProgressParamMax; // 0x02D4(0x0004)
    float CheckingProgressMaxRatio; // 0x02D8(0x0004)
    float FinishCheckTailDuration; // 0x02DC(0x0004)
    float FinishCheckTailUpdateInterval; // 0x02E0(0x0004)
    uint8_t Pad_03[0x4]; // 0x02E4(0x0004)
    UGPAudioEventAsset* LineBundleAudioEvent; // 0x02E8(0x0008)
    FOscilloscopeEffectPlatformConfig PlatformConfig; // 0x02F0(0x000C)
    uint8_t Pad_04[0x4]; // 0x02FC(0x0004)
    USplineComponent* SplineComponent; // 0x0300(0x0008)
    TArray<USplineMeshComponent*> SplineMeshComponents; // 0x0308(0x0010)
    UStaticMeshComponent* LinesBG_StaticMesh; // 0x0318(0x0008)
    UMaterialInstanceDynamic* LinesBG_MatInstance; // 0x0320(0x0008)
    UInstancedStaticMeshComponent* PointISM; // 0x0328(0x0008)
    UInstancedStaticMeshComponent* PointISM_HighLight; // 0x0330(0x0008)
    UMaterialInstanceDynamic* PointISM_MatInstance; // 0x0338(0x0008)
    UMaterialInstanceDynamic* PointISM_MatInstance_HighLight; // 0x0340(0x0008)
    TArray<UMeshComponent*> PointMeshComponents; // 0x0348(0x0010)
    TArray<UMaterialInstanceDynamic*> PointMesh_MatInstanceArr; // 0x0358(0x0010)
    TArray<float> XRange; // 0x0368(0x0010)
    TArray<float> ZRange; // 0x0378(0x0010)
    TArray<float> PointPosXArray; // 0x0388(0x0010)
    TArray<float> PointPosZArray; // 0x0398(0x0010)
    TArray<float> OuterPointPosXArray; // 0x03A8(0x0010)
    float LinesBGMat_Time; // 0x03B8(0x0004)
    int32_t UsingSplineMeshNum; // 0x03BC(0x0004)
    bool bCanPlayLineBundleAudio; // 0x03C0(0x0001)
    uint8_t Pad_05[0xF]; // 0x03C1(0x000F)
    int32_t FinishCheckTailIndex; // 0x03D0(0x0004)
    float FinishCheckTailElapsed; // 0x03D4(0x0004)
    bool bSuccess; // 0x03D8(0x0001)
    uint8_t Pad_06[0x3]; // 0x03D9(0x0003)
    int32_t CurrentPwdIndex; // 0x03DC(0x0004)
    float CurrentNodePos; // 0x03E0(0x0004)
    int32_t TargetPwdNum; // 0x03E4(0x0004)
    TArray<int32_t> InputPwdArray; // 0x03E8(0x0010)
    uint8_t Pad_07[0x8]; // 0x03F8(0x0008)

    void CancelCheck(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D79BC
    void FinishCheck(int32_t InCurrentIndex, const TArray<int32_t>& InInputPwdArray); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D79FC
    void InitPlatformConfig(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D7A3C
    bool IsLowLevel(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131D7A7C
    void OnClientCustomBeginPlay(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D7ABC
    void OnClose(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7AFC
    void OnOpen(TArray<float>& NodePosArray, float InitialPos); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D7B3C
    void OnSuccess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7B7C
    void SetLineColor(float Time); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D7BBC
    void StartCheck(int32_t InTargetPwdNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D7BFC
    void StartFinishCheckTailAnim(int32_t InPointMeshIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D7C3C
    void TickFinishCheckTailAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7C7C
    void UpdateCheck(float DeltaTime, float CheckingTime, float CheckDuration); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131D7CBC
    void UpdateLinesBG(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7CFC
    void UpdatePointMesh(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7D3C
    void UpdatePointMeshChecking_SingleMesh(float CheckingTime, float CheckDuration); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D7DFC
    void UpdatePointMesh_ISM(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7D7C
    void UpdatePointMesh_SingleMesh(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7DBC
    void UpdatePos(int32_t InCurrentIndex, float InCurrentNodePos, const TArray<int32_t>& InInputPwdArray); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D7E3C
    void UpdateSpline(TArray<FVector>& SplinePosArray, bool bInitData); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D7E7C
};

// Class /Script/SOL.OscilloscopeScreen (Size=0x4E0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290E014)
class AOscilloscopeScreen : public AActor {
public:
    FTransform MarkingTransform; // 0x0370(0x0030)
    float MaxMarkingTime; // 0x03A0(0x0004)
    FName JointMtArgName; // 0x03A4(0x0008)
    uint8_t Pad_00[0x4]; // 0x03AC(0x0004)
    UCurveFloat* JointMtCurve; // 0x03B0(0x0008)
    FName JointMtColorName; // 0x03B8(0x0008)
    UCurveLinearColor* JointMtColorCurve; // 0x03C0(0x0008)
    float SplineOffsetY; // 0x03C8(0x0004)
    FName SplineMeshMatColorName; // 0x03CC(0x0008)
    uint8_t Pad_01[0x4]; // 0x03D4(0x0004)
    UCurveLinearColor* SplineMeshMatColorCurve; // 0x03D8(0x0008)
    float UpdateCheckingAnimDeltaTime; // 0x03E0(0x0004)
    float LinesBGMat_ProgressDuration; // 0x03E4(0x0004)
    bool bSplineUseWorldSpace; // 0x03E8(0x0001)
    bool bSplineMeshUseWorldSpace; // 0x03E9(0x0001)
    uint8_t Pad_02[0x2]; // 0x03EA(0x0002)
    FOscilloscopeScreenPlatformConfig PlatformConfig_HD; // 0x03EC(0x000C)
    FOscilloscopeScreenPlatformConfig PlatformConfig_Mobile; // 0x03F8(0x000C)
    FOscilloscopeScreenPlatformConfig PlatformConfig_MobileLow; // 0x0404(0x000C)
    FVector2D SplineMeshSize; // 0x0410(0x0008)
    USceneComponent* Root; // 0x0418(0x0008)
    UInstancedStaticMeshComponent* ISMComponent; // 0x0420(0x0008)
    USplineComponent* SplineComponent; // 0x0428(0x0008)
    TArray<USplineMeshComponent*> SplineMeshComponents; // 0x0430(0x0010)
    UStaticMeshComponent* LinesBG_StaticMesh; // 0x0440(0x0008)
    UMaterialInstanceDynamic* LinesBG_MaterialInstance; // 0x0448(0x0008)
    UMaterialInstanceDynamic* JointMaterial; // 0x0450(0x0008)
    uint8_t Pad_03[0x8]; // 0x0458(0x0008)
    FTimerHandle CheckTimerHandle; // 0x0460(0x0008)
    TArray<float> XRange; // 0x0468(0x0010)
    TArray<float> ZRange; // 0x0478(0x0010)
    TArray<float> PointPosXArray; // 0x0488(0x0010)
    TArray<float> PointPosZArray; // 0x0498(0x0010)
    float LinesBGMat_PointProcess; // 0x04A8(0x0004)
    int32_t UsingSplineMeshNum; // 0x04AC(0x0004)
    FOscilloscopeScreenPlatformConfig PlatformConfig; // 0x04B0(0x000C)
    int32_t CurrentPwdIndex; // 0x04BC(0x0004)
    float CurrentNodePos; // 0x04C0(0x0004)
    float CurrentPwdNum; // 0x04C4(0x0004)
    TArray<int32_t> InputPwdArray; // 0x04C8(0x0010)
    uint8_t Pad_04[0x8]; // 0x04D8(0x0008)

    USceneComponent* BP_GetOuterPoint1Component(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D7EBC
    USceneComponent* BP_GetOuterPoint2Component(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D7EFC
    void CancelCheck(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D7F3C
    void FinishCheck(int32_t InCurrentIndex, const TArray<int32_t>& InInputPwdArray); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D7F7C
    USceneComponent* GetPointLeftTopComponent(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D7FBC
    USceneComponent* GetPointRightBottomComponent(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D7FFC
    void InitISM(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D803C
    void InitSplineMeshUpdateMode(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D807C
    bool IsLowLevel(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131D80BC
    void OnClose(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D80FC
    void SetLineColor(float Time); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D813C
    void StartCheck(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D817C
    void UpdateCheck(float CheckingTime, float CheckDuration); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D81BC
    void UpdateLinesBG(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D81FC
    void UpdatePos(int32_t InCurrentIndex, float InCurrentNodePos, float InCurrentPwdNum, const TArray<int32_t>& InInputPwdArray); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x131D823C
    void UpdateSpline(TArray<FVector>& SplinePosArray, bool bInitData); // Flags=0x00480401, ParamsSize=0x18, Z_Construct=0x131D827C
};

// Class /Script/SOL.ParkourPathDataTableManager (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0F614)
class UParkourPathDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/SOL.ParkourPathTimeDataTableManager (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0F6C4)
class UParkourPathTimeDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/SOL.SOLPlayerStateLogicBase (Size=0xF8, Align=0x8, Flags=0x00A000A4, StaticClass=0x128C9E18)
class USOLPlayerStateLogicBase : public UActorComponent {
public:
};

// Class /Script/SOL.PeakRanksPlayerStateLogic (Size=0xF8, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C787A4)
class UPeakRanksPlayerStateLogic : public USOLPlayerStateLogicBase {
public:
};

// Class /Script/SOL.PlayerEvacComponent (Size=0x1D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290E0EC)
class UPlayerEvacComponent : public UActorComponent {
public:
    TArray<AEvacAreaBase*> EvacAreaArr; // 0x00F8(0x0010)
    FEvacCutSceneParams CutSceneParams; // 0x0108(0x0014)
    uint8_t Pad_00[0x4]; // 0x011C(0x0004)
    FEvacMediaVideoParams MediaVideoParams; // 0x0120(0x0018)
    FEvacCutSceneActorTagConfig CutSceneActorTagConfig; // 0x0138(0x0020)
    FName CutSceneBasePointName; // 0x0158(0x0008)
    float CutScenePlayDelay; // 0x0160(0x0004)
    bool bHideLocalCharacterDuringCutScene; // 0x0164(0x0001)
    uint8_t Pad_01[0x3]; // 0x0165(0x0003)
    float EvacVoiceDelay; // 0x0168(0x0004)
    uint8_t Pad_02[0x4]; // 0x016C(0x0004)
    AGPSequenceActor* SequenceActor_OutDoor_Single; // 0x0170(0x0008)
    AGPSequenceActor* SequenceActor_OutDoor_Multi; // 0x0178(0x0008)
    AGPSequenceActor* SequenceActor_InDoor_Single; // 0x0180(0x0008)
    AGPSequenceActor* SequenceActor_InDoor_Multi; // 0x0188(0x0008)
    AGPSequenceActor* CurrentCutSceneActor; // 0x0190(0x0008)
    uint8_t Pad_03[0x40]; // 0x0198(0x0040)

    void Client_PlayCutScene(const FEvacCutSceneParams& InParams); // Flags=0x01020CC0, ParamsSize=0x14, Z_Construct=0x131D833C
    void Client_PlayMediaVideo(const FEvacMediaVideoParams& InParams); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131D837C
    void OnCommonExitLightLevelLoaded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D83BC
    void OnCutSceneBeginSequence(AGPSequenceBaseActor* GPSeqActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131D83FC
    void OnCutSceneEndSequence(AGPSequenceBaseActor* GPSeqActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131D843C
    void OnCutScenePreEndSequence(AGPSequenceBaseActor* GPSeqActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131D847C
    void OnLoadedAllControllerClass(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131D84BC
    void OnRep_CutSceneParams(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D84FC
    void OnRep_EvacAreaArr(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D853C
    void OnRep_MediaVideoParams(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D857C
};

// Class /Script/SOL.PokerStaticMeshComponent (Size=0x8F0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12CA6458)
class UPokerStaticMeshComponent : public UGPStaticMeshComponent {
public:
    uint8_t Pad_00[0x20]; // 0x08D0(0x0020)
};

// Class /Script/SOL.PropActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12CA6510)
class APropActor : public AActor {
public:
};

// Class /Script/SOL.QA_ValkyrieMissionStageListener (Size=0xD8, Align=0x8, Flags=0x009000A0, StaticClass=0x1273B428)
class UQA_ValkyrieMissionStageListener : public UGPQuestActionAsyncReturnActionBase {
public:
    FMulticastInlineDelegate OnGuideEntered; // 0x0038(0x0010)
    FMulticastInlineDelegate OnGuideCompleted; // 0x0048(0x0010)
    FMulticastInlineDelegate OnPowerPuzzleEntered; // 0x0058(0x0010)
    FMulticastInlineDelegate OnWrongInteract; // 0x0068(0x0010)
    FMulticastInlineDelegate OnInteractSuccess; // 0x0078(0x0010)
    FMulticastInlineDelegate OnPowerPuzzleCompleted; // 0x0088(0x0010)
    FMulticastInlineDelegate OnCurtainCallEntered; // 0x0098(0x0010)
    FMulticastInlineDelegate OnFirstPullOutAttempt; // 0x00A8(0x0010)
    FMulticastInlineDelegate OnCurtainCallCompleted; // 0x00B8(0x0010)
    uint8_t Pad_00[0x10]; // 0x00C8(0x0010)

    void HandleMissionStageEvent(int32_t StageEvent); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x131D863C
    UQA_ValkyrieMissionStageListener* QA_ValkyrieMissionStageListener(AGPQuestActionContext* QAContext, AActor* MissionController); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131D867C
};

// Class /Script/SOL.Quest3DAudioComponent (Size=0x208, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78858)
class UQuest3DAudioComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    TArray<UGPAudioEventAsset*> PreloadedAudioAssets; // 0x0108(0x0010)
    uint8_t Pad_01[0xF0]; // 0x0118(0x00F0)
};

// Class /Script/SOL.QuestInteractorBase (Size=0x11D0, Align=0x10, Flags=0x009000A4, StaticClass=0x136CC398)
// Interfaces: SOLQuestInteractor(+0x1188)
class AQuestInteractorBase : public AInteractorBaseProxy {
public:
    int64_t QuestId; // 0x1190(0x0008)
    int64_t ObjectiveId; // 0x1198(0x0008)
    int32_t MaxProgress; // 0x11A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x11A4(0x0004)
    TArray<FQuestItemPlayerData> PlayerDataArr; // 0x11A8(0x0010)
    AGPCharacter* LocalPawn; // 0x11B8(0x0008)
    uint8_t Pad_01[0x10]; // 0x11C0(0x0010)

    bool CanInteractQuestItem(ACharacter* OperatorCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D87BC
    int32_t GetCurPer(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D87FC
    FQuestItemPlayerData GetPlayerData(uint64_t PlayerUin); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D883C
    void InitLocalPlayer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D887C
    void OnClientQuestObjectionUpdate(int64_t InQuestID, int64_t InQuestObjectionID, uint8_t ObjectionState, uint8_t ObjectionType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D88BC
    void OnClientSeamlessTravelEnd(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D88FC
    void OnRep_PlayerDataArr(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D893C
    void ServerTryAddProgress(ACharacter* OperatorCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D897C
    void SetClientInteractorVisible(bool bVisible); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131D89BC
    float TranformProgressToPer(int32_t Progress); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D89FC
    void UpdateClientVisible(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D8A3C
};

// Class /Script/SOL.QuestInteractor_DurativeExecute (Size=0x1230, Align=0x10, Flags=0x009000A4, StaticClass=0x12C7890C)
class AQuestInteractor_DurativeExecute : public AQuestInteractorBase {
public:
    uint8_t Pad_00[0x20]; // 0x11D0(0x0020)
    FText DelayButtonTitle; // 0x11F0(0x0018)
    UGPAudioEventAsset* StartDurativeAudioEvent; // 0x1208(0x0008)
    UGPAudioEventAsset* StopDurativeAudioEvent; // 0x1210(0x0008)
    UGPAudioEventAsset* CompleteAudioEvent; // 0x1218(0x0008)
    bool bCustomIsDelayInteract_NeedPlayProgressBarAudio; // 0x1220(0x0001)
    uint8_t Pad_01[0xF]; // 0x1221(0x000F)
};

// Class /Script/SOL.RadiationSourceComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290E1C4)
// Interfaces: ObjectPoolableInterface(+0xF8)
class URadiationSourceComponent : public UActorComponent {
public:
    uint8_t Pad_00[0xA]; // 0x00F8(0x000A)
    bool bFalloutEnabled; // 0x0102(0x0001)
    bool bAudioEnabled; // 0x0103(0x0001)
    float FalloutValue; // 0x0104(0x0004)
    EFalloutLevel DefaultFalloutLevel; // 0x0108(0x0001)
    uint8_t Pad_01[0x3]; // 0x0109(0x0003)
    int32_t FalloutLevel; // 0x010C(0x0004)
    int32_t TransferredFalloutBuffID; // 0x0110(0x0004)
    uint8_t Pad_02[0x4]; // 0x0114(0x0004)
    TMap<EFalloutLevel, FFalloutAudioConfig> FalloutAudioMap; // 0x0118(0x0050)
    uint8_t Pad_03[0x30]; // 0x0168(0x0030)
    UGPAudioEventAsset* CurrentPlayingAudioAsset; // 0x0198(0x0008)
    uint8_t Pad_04[0x8]; // 0x01A0(0x0008)

    void AddFalloutLevel(EFalloutLevel NewLevel, bool bAdd); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x131D8ABC
    int32_t GetFalloutLevel(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D8AFC
    float GetFalloutValue(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D8B3C
    int32_t GetTransferredRadiationBuffID(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131D8B7C
    bool IsAudioEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D8BBC
    bool IsFalloutEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D8BFC
    void OnRep_AudioEnabled(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D8C3C
    void OnRep_FalloutEnabled(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D8C7C
    void OnRep_FalloutLevel(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D8CBC
    void SetAudioEnable(bool bEnable, float TimeoutSeconds); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D8CFC
    void SetFalloutEnable(bool bEnable, float TimeoutSeconds); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131D8D3C
    void SetFalloutValue(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D8D7C
    void SetTransferredFalloutBuffID(int32_t NewBuffID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131D8DBC
};

// Class /Script/SOL.RepairItemGroup (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12765328)
class ARepairItemGroup : public AActor {
public:
    int64_t QuestId; // 0x0370(0x0008)
    int64_t ObjectiveId; // 0x0378(0x0008)
    TArray<AInteractor_RepairItem*> RepairItemInteractorArr; // 0x0380(0x0010)
    float BurstDelay; // 0x0390(0x0004)
    uint8_t Pad_00[0x4]; // 0x0394(0x0004)
    UGPAudioEventAsset* BurstAudioEvent; // 0x0398(0x0008)
    float BurstAudioDelay; // 0x03A0(0x0004)
    FName EnvironmentEffectId; // 0x03A4(0x0008)
    float BigLeakDuration; // 0x03AC(0x0004)
    TSubclassOf<UCameraShake> CameraShakeType; // 0x03B0(0x0008)
    UShapeComponent* TriggerVolumeComp; // 0x03B8(0x0008)
    uint8_t Pad_01[0x28]; // 0x03C0(0x0028)

    USceneComponent* BP_GetEffectSocket(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D8DFC
    UShapeComponent* BP_GetTriggerVolumeComp(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131D8E3C
    UShapeComponent* GetTriggerVolumeComp(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131D8E7C
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420400, ParamsSize=0xA8, Z_Construct=0x131D8EBC
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131D8EFC
};

// Class /Script/SOL.SOLAIStatSubsystem (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x1934F540)
class USOLAIStatSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/SOL.SOLAvoidSightNavigationQueryFilter (Size=0x60, Align=0x8, Flags=0x000000A0, StaticClass=0x128AF3AC)
class USOLAvoidSightNavigationQueryFilter : public UNavigationQueryFilter {
public:
    float VisibleCostMultiplier; // 0x0048(0x0004)
    float MaxEffectDistance; // 0x004C(0x0004)
    float DangerCloseRadius; // 0x0050(0x0004)
    float DangerCloseCostScale; // 0x0054(0x0004)
    bool bEnableTraversal; // 0x0058(0x0001)
    uint8_t Pad_00[0x7]; // 0x0059(0x0007)

    bool ProvideFilterParam(UObject* Querier, AActor*& Target, FVector& OutTargetEye, FVector& OutViewDirection); // Flags=0x48C20C00, ParamsSize=0x30, Z_Construct=0x131DA3FC
};

// Class /Script/SOL.SOLBaseControlLogicComponent (Size=0x130, Align=0x8, Flags=0x00A000A5, StaticClass=0x136CC4F8)
class USOLBaseControlLogicComponent : public UActorComponent {
public:
    TArray<AActor*> LinkedActorArray; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnControlLogicCompleted; // 0x0108(0x0010)
    TArray<EHeroTriggerAbilityType> NeedHeroAbilityTypeArray; // 0x0118(0x0010)
    bool bControlCompleted; // 0x0128(0x0001)
    uint8_t Pad_00[0x7]; // 0x0129(0x0007)

    TArray<EHeroTriggerAbilityType> GetNeedHeroAbilityTypeArray(); // Flags=0x54020400, ParamsSize=0x10, Z_Construct=0x131DA47C
    bool IsControlCompleted(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DA4BC
    void MarkControlCompleted(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DA4FC
    void OnRep_ControlCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DA53C
};

// Class /Script/SOL.SOLCharacter (Size=0x3F40, Align=0x10, Flags=0x009000A4, StaticClass=0x188E4B20)
class ASOLCharacter : public ASOLCharacterBase {
public:
    uint8_t Pad_00[0x4]; // 0x3E30(0x0004)
    FRescueCascadeParamInfo FootballSignParamInfo_HD; // 0x3E34(0x001C)
    FRescueCascadeParamInfo FootballSignParamInfo_Mobile; // 0x3E50(0x001C)
    FGameplayTag HoldPokerCardUrgeTag; // 0x3E6C(0x0008)
    FRescueCascadeParamInfo HoldPokerCardUrgeParamInfo_HD; // 0x3E74(0x001C)
    FRescueCascadeParamInfo HoldPokerCardUrgeParamInfo_Mobile; // 0x3E90(0x001C)
    FGameplayTag SkyRocketIgniteTag; // 0x3EAC(0x0008)
    uint8_t Pad_01[0x4]; // 0x3EB4(0x0004)
    USOLFishingComponent* FishingComponent; // 0x3EB8(0x0008)
    bool bSoloCinematicMode; // 0x3EC0(0x0001)
    uint8_t Pad_02[0x57]; // 0x3EC1(0x0057)
    int32_t InstallSkillID; // 0x3F18(0x0004)
    uint8_t Pad_03[0x4]; // 0x3F1C(0x0004)
    TArray<FInstallConfig> InstallConfigs; // 0x3F20(0x0010)
    int32_t InstallItemID; // 0x3F30(0x0004)
    uint8_t Pad_04[0xC]; // 0x3F34(0x000C)

    void ClientShowEventBanner(int32_t InEventBannerID); // Flags=0x05020CC0, ParamsSize=0x4, Z_Construct=0x131DA57C
    bool FindInstallConfigByItemID(int32_t InInstallItemID, FInstallConfig& OutInstallConfig); // Flags=0x54420401, ParamsSize=0x68, Z_Construct=0x131DA5BC
    void InterruptCurrentNonWhitelistSubtitle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DA5FC
    bool IsInSoloCinematicMode(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x131DA63C
    void RequestSubtitleSequenceWithLocalCheck(const FName& SubtitleSeqId, const ESubtitleSequenceType SubtitleSeqType, AActor* SpeakerActor, int32_t InPerClientPlayLimit); // Flags=0x05020CC0, ParamsSize=0x20, Z_Construct=0x131DA67C
    void ServerFinishInstall(bool bSuccess, const TArray<uint8_t>& ParameterData); // Flags=0x04220CC0, ParamsSize=0x18, Z_Construct=0x131DA6BC
    void ServerNpcQuestRocketSpawn(TSubclassOf<ANpcQuestRocketLauncher> RocketActorClass, float SpawnForwardDistance, float RocketAutoDestroyDelay); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131DA6FC
    void ServerStartInstall(int32_t InInstallItemID); // Flags=0x04220CC0, ParamsSize=0x4, Z_Construct=0x131DA73C
    void SetSoloCinematicMode(bool bEnter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131DA77C
};

// Class /Script/SOL.SOLControlDestroyElectricBoxComponent (Size=0x130, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290E6D4)
class USOLControlDestroyElectricBoxComponent : public USOLBaseControlLogicComponent {
public:

    void OnDoInteractCallback(uint64_t Uin, AActor* InteractorActor, EInteractorType InteractorType, FString Params); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x131DA7FC
};

// Class /Script/SOL.SOLControlFireExtinguishComponent (Size=0x130, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C78A74)
class USOLControlFireExtinguishComponent : public USOLBaseControlLogicComponent {
public:
};

// Class /Script/SOL.SOLControlPressurePlateComponent (Size=0x130, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290E7AC)
class USOLControlPressurePlateComponent : public USOLBaseControlLogicComponent {
public:

    void OnPressurePlateStateChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x131DA8BC
};

// Class /Script/SOL.SOLControlPuzzleFuelTankComponent (Size=0x130, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290E884)
class USOLControlPuzzleFuelTankComponent : public USOLBaseControlLogicComponent {
public:

    void OnDoInteractCallback(uint64_t Uin, AActor* InteractorActor, EInteractorType InteractorType, FString Params); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x131DA93C
};

// Class /Script/SOL.SOLControlPuzzleKnifeSwitchComponent (Size=0x130, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290E95C)
class USOLControlPuzzleKnifeSwitchComponent : public USOLBaseControlLogicComponent {
public:

    void OnDoInteractCallback(uint64_t Uin, AActor* InteractorActor, EInteractorType InteractorType, FString Params); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x131DA9BC
};

// Class /Script/SOL.SOLDelayedItemSpawnComponent (Size=0x140, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290EA34)
class USOLDelayedItemSpawnComponent : public UActorComponent {
public:
    int32_t MinRefreshIntervalSeconds; // 0x00F8(0x0004)
    int32_t MaxRefreshIntervalSeconds; // 0x00FC(0x0004)
    int32_t InitialRefreshTimeSeconds; // 0x0100(0x0004)
    FName RefreshEffectId; // 0x0104(0x0008)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    UGPAudioEventAsset* RefreshAudio; // 0x0110(0x0008)
    uint8_t Pad_01[0x28]; // 0x0118(0x0028)

    void HandleMatchRealStart(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DA9FC
    void MulticastPlayRefreshPresentation(const FVector& Location); // Flags=0x00844CC1, ParamsSize=0xC, Z_Construct=0x131DAA3C
};

// Class /Script/SOL.SOLDestroyInnerVolumeBox (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290EB0C)
class ASOLDestroyInnerVolumeBox : public ATriggerBox {
public:
    bool bAdjustCarryBodyBoxLoc; // 0x0378(0x0001)
    uint8_t Pad_00[0x3F]; // 0x0379(0x003F)

    void AdjustCarryBodyBoxLoc(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DAA7C
    void DestroyInnerInstances(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DAABC
    int32_t GetInnerControllableActorNum(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131DAAFC
    int32_t GetInnerCreatedNum(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131DAB3C
    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DAB7C
    void OnVolumeEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DABBC
};

// Class /Script/SOL.SOLDestructibleActor (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x136CC5A8)
// Interfaces: DamageTakerInterface(+0x370)
class ASOLDestructibleActor : public AActor {
public:
    uint8_t Pad_00[0xC]; // 0x0370(0x000C)
    float Health; // 0x037C(0x0004)
    bool bDestroyOnBroken; // 0x0380(0x0001)
    uint8_t Pad_01[0x7]; // 0x0381(0x0007)
    USOLGPStatusComponent* GPStatusComponent; // 0x0388(0x0008)
    FName BrokenEffectID; // 0x0390(0x0008)

    void OnGPStatusChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00080400, ParamsSize=0x2, Z_Construct=0x131DABFC
};

// Class /Script/SOL.SOLDestructibleSpeaker (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B080)
class ASOLDestructibleSpeaker : public ASOLDestructibleActor {
public:
    UGPAudioEventAsset* ActiveStateVOAsset; // 0x0398(0x0008)
    bool bLoopActiveStateVO; // 0x03A0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03A1(0x0007)
    UGPAudioEventAsset* BrokenStateVOAsset; // 0x03A8(0x0008)
    bool bLoopBrokenStateVO; // 0x03B0(0x0001)
    uint8_t Pad_01[0xF]; // 0x03B1(0x000F)
};

// Class /Script/SOL.SOLDialogueInteractableComponent (Size=0x7A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290EBE4)
class USOLDialogueInteractableComponent : public UDFInteractableComponentBase {
public:
    FName DialogueActorId; // 0x06E0(0x0008)
    bool bAssociateAINpc; // 0x06E8(0x0001)
    uint8_t Pad_00[0x3]; // 0x06E9(0x0003)
    float DialogueIdleTimeout; // 0x06EC(0x0004)
    float DialogueMaxDistance; // 0x06F0(0x0004)
    float AutoAdvanceExtraDelay; // 0x06F4(0x0004)
    bool bCustomInteractAttachToCharacter; // 0x06F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x06F9(0x0003)
    FName CustomInteractMeshCompName_HD; // 0x06FC(0x0008)
    FName CustomInteractMeshCompName_Mobile; // 0x0704(0x0008)
    FName CustomInteractSocketName; // 0x070C(0x0008)
    float DialogueEndCooldownDuration; // 0x0714(0x0004)
    float InteractCooldownDuration; // 0x0718(0x0004)
    uint8_t Pad_02[0x4]; // 0x071C(0x0004)
    FText DialogueFailedTips; // 0x0720(0x0018)
    float DialogueFailedTipsDuration; // 0x0738(0x0004)
    FGameplayTag StartDialogueTag; // 0x073C(0x0008)
    FGameplayTag AdvanceLineTag; // 0x0744(0x0008)
    FGameplayTag SelectOptionTag; // 0x074C(0x0008)
    FName DialogueRouteTableName; // 0x0754(0x0008)
    FName DialogueTreeTableName; // 0x075C(0x0008)
    uint8_t Pad_03[0x4]; // 0x0764(0x0004)
    FText SubtitleSpeakerName; // 0x0768(0x0018)
    uint8_t SubtitlePriority; // 0x0780(0x0001)
    uint8_t Pad_04[0x1]; // 0x0781(0x0001)
    bool bIsInDialogue; // 0x0782(0x0001)
    uint8_t Pad_05[0x15]; // 0x0783(0x0015)
    UMeshComponent* CachedCustomMeshComp; // 0x0798(0x0008)

    FName GetDialogueActorId(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131DAC7C
    void OnRep_IsInDialogue(bool bWasInDialogue); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131DACBC
};

// Class /Script/SOL.SOLDialogueSubsystem (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C108A4)
class USOLDialogueSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x50]; // 0x0030(0x0050)
};

// Class /Script/SOL.SOLEnvQueryTest_PathTest (Size=0x298, Align=0x8, Flags=0x008000A0, StaticClass=0x12C10954)
class USOLEnvQueryTest_PathTest : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> Context; // 0x01F8(0x0008)
    FAIDataProviderBoolValue PathFromContext; // 0x0200(0x0038)
    FAIDataProviderBoolValue SkipUnreachable; // 0x0238(0x0038)
    TSubclassOf<UNavigationQueryFilter> FilterClass; // 0x0270(0x0008)
    FVector NavProjectExtent; // 0x0278(0x000C)
    int32_t MaxPathFindingTestNum; // 0x0284(0x0004)
    int32_t MaxPathFindingPassedTestNum; // 0x0288(0x0004)
    bool CheckTwoWayWithPathExist; // 0x028C(0x0001)
    ESOLPathFindingMode PathFindingMode; // 0x028D(0x0001)
    uint8_t Pad_00[0x2]; // 0x028E(0x0002)
    float VechileRadius; // 0x0290(0x0004)
    uint8_t Pad_01[0x4]; // 0x0294(0x0004)
};

// Class /Script/SOL.SOLEvacAreaIconHUDController (Size=0x340, Align=0x10, Flags=0x009000A0, StaticClass=0x12C10A04)
class USOLEvacAreaIconHUDController : public USelectableMapIconController {
public:
    uint8_t Pad_00[0x10]; // 0x0330(0x0010)
};

// Class /Script/SOL.SOLEvacInteractorIconController (Size=0x330, Align=0x10, Flags=0x009000A0, StaticClass=0x128C9BF0)
class USOLEvacInteractorIconController : public USelectableMapIconController {
public:
};

// Class /Script/SOL.SOLEventVolumeBox (Size=0x5D0, Align=0x10, Flags=0x009000A4, StaticClass=0x1290ECBC)
class ASOLEventVolumeBox : public ATriggerBox {
public:
    TMap<FString, ESOLEventState> SOLEventStateMap; // 0x0378(0x0050)
    TArray<FName> ScreenEffectIds; // 0x03C8(0x0010)
    TArray<FName> ScreenEffectIdsMobile; // 0x03D8(0x0010)
    TArray<FName> ScreenEffectIdsWithRotation; // 0x03E8(0x0010)
    bool bIsNeedLoadLevels; // 0x03F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03F9(0x0003)
    int32_t EventOrder; // 0x03FC(0x0004)
    TArray<FString> NeedUnloadSubWorlds; // 0x0400(0x0010)
    TArray<FString> NeedLoadSubWorlds; // 0x0410(0x0010)
    FString NeedLoadLevel; // 0x0420(0x0010)
    FString NeedLoadLevelMobile; // 0x0430(0x0010)
    FString NeedLoadPRT; // 0x0440(0x0010)
    FString NeedUnloadPRT; // 0x0450(0x0010)
    FString NeedLoadPRTMobile; // 0x0460(0x0010)
    FString NeedUnloadPRTMobile; // 0x0470(0x0010)
    TArray<FSoftObjectPath> CoorSequencePath; // 0x0480(0x0010)
    TArray<FEventQualitySequencePathData> CoorSequencePathMobile; // 0x0490(0x0010)
    bool bIsEventSeqPlayed; // 0x04A0(0x0001)
    uint8_t Pad_01[0x7]; // 0x04A1(0x0007)
    UBoxComponent* BoxComponent; // 0x04A8(0x0008)
    AGPSequenceActor* SequenceActor; // 0x04B0(0x0008)
    TArray<FSoftObjectPath> PreloadAssets; // 0x04B8(0x0010)
    TArray<FFXQualityPreloadAssetList> MobilePreloadAssetsByFXQuality; // 0x04C8(0x0010)
    TArray<UObject*> CachedPreloadAssets; // 0x04D8(0x0010)
    bool bIsClientCheckByPhysics; // 0x04E8(0x0001)
    uint8_t Pad_02[0x3]; // 0x04E9(0x0003)
    float BoxDetectionTime; // 0x04EC(0x0004)
    ADFMCharacter* LocalPlayerCharacter; // 0x04F0(0x0008)
    uint8_t Pad_03[0xD8]; // 0x04F8(0x00D8)

    void AdjustPlayerCamera(TSubclassOf<UCameraShake> Shake, float Scale, TEnumAsByte<ECameraAnimPlaySpace> PlaySpace, FRotator UserPlaySpaceRot); // Flags=0x04880401, ParamsSize=0x20, Z_Construct=0x131DAF3C
    void CallCvar(FString Cvar); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x131DAF7C
    void EnableDestroyInnerSkillCreatedWithOverlap(bool bIsEnable); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131DAFBC
    void EnableLocalPlayerScreenEffects(bool bIsEnable, int32_t ScreenIndex, bool bIsEnterRepeat); // Flags=0x04080401, ParamsSize=0xC, Z_Construct=0x131DAFFC
    void EnableScreenEffects(bool bIsEnable, int32_t ScreenIndex); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DB03C
    void LoadEventLevels(const TArray<FString>& LoadLevels, const TArray<FString>& UnloadLevels, FString LoadSubWorld, FString UnloadSubWorld, const TArray<FString>& MobileLoadLevels, const TArray<FString>& MobileUnloadLevels, bool bIsSwitchPRT); // Flags=0x04480401, ParamsSize=0x68, Z_Construct=0x131DB07C
    void OnLoadingViewShutDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DB0BC
    void OnPlayerLocationChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DB0FC
    void OnRep_IsEventSeqPlayed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DB13C
    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DB17C
    void OnVolumeEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DB1BC
    void PlayEventSequence(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x131DB1FC
    void PlaySequence(FSoftObjectPath SequencePath); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x131DB23C
    void PreloadSubWorlds(); // Flags=0x04024CC0, ParamsSize=0x0, Z_Construct=0x131DB27C
    void StartEventWithLevelChange(float Delay); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131DB2BC
};

// Class /Script/SOL.SOLFallCushionVolume (Size=0x3D8, Align=0x8, Flags=0x008000A4, StaticClass=0x1290ED94)
class ASOLFallCushionVolume : public AActor {
public:
    float FallHeightScale; // 0x0370(0x0004)
    float TriggerFallCushionHeight; // 0x0374(0x0004)
    UStaticMeshComponent* PadMesh; // 0x0378(0x0008)
    UBoxComponent* TriggerBox; // 0x0380(0x0008)
    TSet<TWeakObjectPtr<ADFMCharacter>> SubscribedCharacters; // 0x0388(0x0050)

    void OnVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131DB33C
    void OnVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131DB37C
};

// Class /Script/SOL.SOLFishingCastZoomCameraModifier (Size=0x60, Align=0x8, Flags=0x000000A0, StaticClass=0x128C9CA8)
class USOLFishingCastZoomCameraModifier : public UCameraModifier {
public:
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
    float TargetFOV; // 0x0050(0x0004)
    bool bZeroRoll; // 0x0054(0x0001)
    uint8_t Pad_01[0x3]; // 0x0055(0x0003)
    float MinPitch; // 0x0058(0x0004)
    float MaxPitch; // 0x005C(0x0004)
};

// Class /Script/SOL.SOLFishingComponent (Size=0xA00, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765404)
class USOLFishingComponent : public UGPFishingComponentBase {
public:
    TMap<EFishingAudioCue, FFishingAudioCueEntry> FishingAudioCueMap; // 0x01D8(0x0050)
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
    UGPAudioEventAsset* LoadedReelHandleStartAudio; // 0x0230(0x0008)
    UGPAudioEventAsset* LoadedPlayerHandleAudio; // 0x0238(0x0008)
    UGPAudioEventAsset* LoadedReelSpinStartAudio; // 0x0240(0x0008)
    uint8_t Pad_01[0x200]; // 0x0248(0x0200)
    float PendingDropDelay; // 0x0448(0x0004)
    float PendingDropForwardDistance; // 0x044C(0x0004)
    TMap<ESOLFishingTipType, FText> FishingTipsMap; // 0x0450(0x0050)
    float FishingTipShowTime; // 0x04A0(0x0004)
    float FishingTipMinIntervalSec; // 0x04A4(0x0004)
    uint8_t Pad_02[0x58]; // 0x04A8(0x0058)
    FSOLFishingSessionInfo FishingSessionInfo; // 0x0500(0x005C)
    FSOLFishingSyncData FishingSyncData; // 0x055C(0x0028)
    FSOLFishingDebugSyncData FishingDebugSyncData; // 0x0584(0x0030)
    TWeakObjectPtr<UGPMarkerItemBase> LocalFishMarkerItem; // 0x05B4(0x0008)
    TWeakObjectPtr<UFishingRodDataComponentAppearance> CachedLocalRodAppearance; // 0x05BC(0x0008)
    uint8_t Pad_03[0x240]; // 0x05C4(0x0240)
    int32_t CurrentBiteFishID; // 0x0804(0x0004)
    uint8_t Pad_04[0x10]; // 0x0808(0x0010)
    float FishingTickInterval; // 0x0818(0x0004)
    float FishAngleLimit; // 0x081C(0x0004)
    UCurveFloat* LureCastPitchAlphaCurve; // 0x0820(0x0008)
    FSOLFishingTackleParams DefaultTackleParams; // 0x0828(0x0024)
    bool bEnableFishWaterCheck; // 0x084C(0x0001)
    uint8_t Pad_05[0x3]; // 0x084D(0x0003)
    float WaterCheckVictoryDistanceMeters; // 0x0850(0x0004)
    float VictoryDistanceThresholdMeters; // 0x0854(0x0004)
    bool bEnableFishSightCheck; // 0x0858(0x0001)
    uint8_t Pad_06[0x3]; // 0x0859(0x0003)
    FName StruggleEffectId_Big; // 0x085C(0x0008)
    FName StruggleEffectId_Mid; // 0x0864(0x0008)
    FName StruggleEffectId_Small; // 0x086C(0x0008)
    FName FishExhaustedEffectId; // 0x0874(0x0008)
    int32_t DestroyedFishingLineCount; // 0x087C(0x0004)
    uint8_t Pad_07[0x8]; // 0x0880(0x0008)
    TWeakObjectPtr<UDFMWeaponDataComponentAmmo_Fishing> CachedFishingAmmoCompForBiteLoop; // 0x0888(0x0008)
    TWeakObjectPtr<UWeaponDataComponentFishing> CachedFishingDataCompForBattle; // 0x0890(0x0008)
    UFXResourceContainerComponent* StruggleFXComp; // 0x0898(0x0008)
    uint8_t Pad_08[0x8]; // 0x08A0(0x0008)
    UDFMInteractiveWaterComponent* FishRippleEffectComp; // 0x08A8(0x0008)
    UDFMInteractiveWaterComponent* LineRippleEffectComp; // 0x08B0(0x0008)
    UGPAudioEventAsset* LineTensionStartAudioEvent; // 0x08B8(0x0008)
    UGPAudioEventAsset* LineTensionStopAudioEvent; // 0x08C0(0x0008)
    float LineTensionAudioThreshold; // 0x08C8(0x0004)
    FName LineTensionRTPCName; // 0x08CC(0x0008)
    uint8_t Pad_09[0x4]; // 0x08D4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> ReelHandleStartAudio; // 0x08D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PlayerHandleAudio; // 0x0900(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ReelSpinStartAudio; // 0x0928(0x0028)
    float ReelAudioHoldTime; // 0x0950(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0954(0x0004)
    FRumbleDynamicConfig BiteRumbleConfig; // 0x0958(0x0008)
    float BiteRumbleDuration; // 0x0960(0x0004)
    FRumbleDynamicConfig LineTensionRumbleConfig; // 0x0964(0x0008)
    uint8_t Pad_0B[0xC]; // 0x096C(0x000C)
    UGPAudioEventAsset* FishingRodSwingStartAudioEvent; // 0x0978(0x0008)
    UGPAudioEventAsset* FishingRodSwingStopAudioEvent; // 0x0980(0x0008)
    uint8_t Pad_0C[0x8]; // 0x0988(0x0008)
    FMulticastInlineDelegate OnCastZoomEntered; // 0x0990(0x0010)
    FMulticastInlineDelegate OnCastZoomExited; // 0x09A0(0x0010)
    bool bIsInCastZoom; // 0x09B0(0x0001)
    uint8_t Pad_0D[0x3]; // 0x09B1(0x0003)
    FVector CachedCastZoomTargetLocation; // 0x09B4(0x000C)
    TWeakObjectPtr<USOLFishingCastZoomCameraModifier> ActiveCastZoomModifier; // 0x09C0(0x0008)
    uint8_t Pad_0E[0x28]; // 0x09C8(0x0028)
    float CastZoomRateOverride; // 0x09F0(0x0004)
    bool bAllowCastZoomInHoldWait; // 0x09F4(0x0001)
    bool bAllowCastZoomInBiteLoop; // 0x09F5(0x0001)
    uint8_t Pad_0F[0x2]; // 0x09F6(0x0002)
    float CastZoomRestoreIndependentFovDelay; // 0x09F8(0x0004)
    uint8_t Pad_10[0x4]; // 0x09FC(0x0004)

    void AbortFishingByExternal(ESOLFishingAbortReason InReason); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131DB4FC
    bool CanEnterCastZoom(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DB53C
    void ClientNotifyFishCaughtForRank(int32_t FishID, float WeightG, float SizeCm); // Flags=0x01040CC1, ParamsSize=0xC, Z_Construct=0x131DB57C
    void ClientNotifyFishingTip(ESOLFishingTipType InTipType); // Flags=0x01040CC1, ParamsSize=0x1, Z_Construct=0x131DB5BC
    bool FishInputEnabled(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131DB5FC
    void ForceFlushPendingDrop(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DB63C
    float GetCastZoomProgress(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131DB67C
    bool GetCastZoomTargetLocation(FVector& OutWorldLocation); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x131DB6BC
    FSOLFishingMatchStats GetFishingMatchStats(); // Flags=0x54020401, ParamsSize=0x60, Z_Construct=0x131DB73C
    bool IsFishing(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DB77C
    bool IsInCastZoom(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DB7BC
    bool IsRareFishByQuality(int32_t InQuality); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x131DB7FC
    void MulticastPlayFishExhaustedEffect(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x131DB83C
    void NotifyFishingTip(ESOLFishingTipType InTipType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131DB87C
    void OnFireButtonPressed(ECharacterFSMEventDefine Event, float Value, UObject* EventObject); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DB8BC
    void OnFireButtonReleased(ECharacterFSMEventDefine Event, float Value, UObject* EventObject); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DB8FC
    void OnFishingRodHudEvent(AGPCharacterBase* InCharacter, FString EventName); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131DB93C
    void OnFishingWeaponActive(bool bActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131DB97C
    void OnHighValueItemInspect(ACharacter* InCharacter, const FName& ItemId, const bool bRestart, const FHighValueInspectionBroadPara& BroadPara); // Flags=0x00440401, ParamsSize=0x48, Z_Construct=0x131DB9BC
    void OnRep_CurrentBiteFishID(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DB9FC
    void OnRep_FishingDebugSyncData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DBA3C
    void OnRep_FishingSessionInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DBA7C
    void OnRep_FishingSyncData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DBABC
    void RequestEnterCastZoom(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DBAFC
    void RequestExitCastZoom(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DBB3C
    void ResetFishingMatchStats(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DBB7C
    void ToggleCastZoom(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DBBBC
};

// Class /Script/SOL.SOLFishingZoneActor (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B140)
class ASOLFishingZoneActor : public ASOLFishingZoneActorBase {
public:
    USceneComponent* SceneComponent; // 0x0370(0x0008)
    USplineAreaComponent* SplineAreaComponent; // 0x0378(0x0008)
    FName RegionID; // 0x0380(0x0008)
    int32_t Priority; // 0x0388(0x0004)
    float DetectHeight; // 0x038C(0x0004)
    bool bEnabled; // 0x0390(0x0001)
    uint8_t Pad_00[0x3]; // 0x0391(0x0003)
    int32_t UniqueID; // 0x0394(0x0004)
    uint8_t Pad_01[0x20]; // 0x0398(0x0020)
};

// Class /Script/SOL.SOLGPStatusComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x12827378)
class USOLGPStatusComponent : public UActorComponent {
public:
    EBaseState BaseState; // 0x00F8(0x0001)
    EBaseState ClientLastBaseState; // 0x00F9(0x0001)
    uint8_t Pad_00[0x6]; // 0x00FA(0x0006)
    FMulticastInlineDelegate OnBaseStateChanged; // 0x0100(0x0010)

    bool IsInBaseState(EBaseState TargetState); // Flags=0x54020401, ParamsSize=0x2, Z_Construct=0x131DC7FC
    void OnRep_BaseState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DC83C
    void SetBaseState(EBaseState NewState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131DC87C
};

// Class /Script/SOL.SOLGameplayBlueprintHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128AF480)
class USOLGameplayBlueprintHelper : public UBlueprintFunctionLibrary {
public:

    bool AddInteractCandidatorArrayByUins(AInteractorBase* Interactor, const TArray<int64_t>& InUinArray); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x131DBE3C
    FSoftObjectPath GetContractIconPathByID(int32_t InContractID); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x131DBE7C
    FSoftObjectPath GetContractIconPathByID64(int64_t InContractID); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x131DBEBC
    bool HasContractSpecialIcon(int32_t InContractID); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131DBEFC
    bool HasContractSpecialIcon64(int64_t InContractID); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131DBF3C
    bool RemoveInteractCandidatorByCharacter(AInteractorBase* Interactor, AGPCharacter* GPCharacter); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131DBF7C
    bool RemoveInteractCandidatorByUin(AInteractorBase* Interactor, int64_t InUin); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131DBFBC
};

// Class /Script/SOL.SOLGameplayDelegates (Size=0x2A8, Align=0x8, Flags=0x009000A0, StaticClass=0x128AF554)
class USOLGameplayDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnAZContractSpawnNPC; // 0x0030(0x0010)
    FMulticastInlineDelegate OnAZContractManningCompleted; // 0x0040(0x0010)
    FMulticastInlineDelegate OnAZContractFirstExplode; // 0x0050(0x0010)
    FMulticastInlineDelegate OnAZContractOpenEncryptionDoor; // 0x0060(0x0010)
    FMulticastInlineDelegate OnAZContractUseZipLine; // 0x0070(0x0010)
    FMulticastInlineDelegate OnAZContractSecondExplode; // 0x0080(0x0010)
    FMulticastInlineDelegate OnAZContractEnterJudgment; // 0x0090(0x0010)
    FMulticastInlineDelegate OnAZContractSpawnAI; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnAZContractEnded; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnAZContractSpawnNPCCompleted; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnAZContractInteractPhone; // 0x00D0(0x0010)
    FMulticastInlineDelegate OnAZContractEnterParachute; // 0x00E0(0x0010)
    uint8_t Pad_00[0x30]; // 0x00F0(0x0030)
    FMulticastInlineDelegate OnSOLGameplayInteractorChangeTargetMat; // 0x0120(0x0010)
    FMulticastInlineDelegate OnPeakRanksTeamScoreChanged; // 0x0130(0x0010)
    FMulticastInlineDelegate OnPeakRanksTeamMappingReplicated; // 0x0140(0x0010)
    FMulticastInlineDelegate OnPeakRanksTeamEquipInfoReplicated; // 0x0150(0x0010)
    FMulticastInlineDelegate OnPeakRanksWeaponModularReplicated; // 0x0160(0x0010)
    FMulticastInlineDelegate OnAZSmallGameProcessPerfomanceSignature; // 0x0170(0x0010)
    FMulticastInlineDelegate OnPCStopFacilityState; // 0x0180(0x0010)
    FMulticastInlineDelegate OnSolPlayerRepairItem; // 0x0190(0x0010)
    FMulticastInlineDelegate OnFishingSessionInfoUpdated; // 0x01A0(0x0010)
    FMulticastInlineDelegate OnFishingSyncDataUpdated; // 0x01B0(0x0010)
    FMulticastInlineDelegate OnFishingDebugSyncDataUpdated; // 0x01C0(0x0010)
    FMulticastInlineDelegate OnMoveableSceneAnimFinished; // 0x01D0(0x0010)
    FMulticastInlineDelegate OnActivateTutorialAI; // 0x01E0(0x0010)
    FMulticastInlineDelegate OnFishingCatchRankPredicted; // 0x01F0(0x0010)
    uint8_t Pad_01[0x10]; // 0x0200(0x0010)
    FMulticastInlineDelegate OnTargetAreaInstallBombComplete; // 0x0210(0x0010)
    FMulticastInlineDelegate OnSiegeVehicleTeamDataUpdate; // 0x0220(0x0010)
    uint8_t Pad_02[0x18]; // 0x0230(0x0018)
    FMulticastInlineDelegate OnNpcQuestRocketActiveQuestIdChanged; // 0x0248(0x0010)
    FMulticastInlineDelegate OnNpcQuestStage3SubStateChanged; // 0x0258(0x0010)
    FMulticastInlineDelegate OnItemSubmittedToInteractor; // 0x0268(0x0010)
    FMulticastInlineDelegate OnBrakkeshContractEscortStateChanged; // 0x0278(0x0010)
    FMulticastInlineDelegate OnOpenDoorMultiSwitchGroupDataUpdated; // 0x0288(0x0010)
    FMulticastInlineDelegate OnHackPCDoorOperateStateUpdated; // 0x0298(0x0010)

    void BroadcastAZContractEnterParachute(AGPCharacter* GPCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131DC67C
    void BroadcastAZContractInteractPhone(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DC6BC
    void BroadcastAZContractSpawnNPCCompleted(AGPCharacter* GPCharacter); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131DC6FC
    USOLGameplayDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131DC73C
    USOLGameplayDelegates* GetSOLGameplayDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131DC77C
};

// Class /Script/SOL.SOLGroupPointSelectionBPLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128AF628)
class USOLGroupPointSelectionBPLibrary : public UBlueprintFunctionLibrary {
public:

    void ClearTeamCenterTransformOverride(AActor* HostActor); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131DC8BC
    UGroupPointSelectionComponent* GetGroupPointSelectionComponent(AActor* InActor); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131DC8FC
    UGroupPointSelectionComponent* GetGroupPointSelectionComponentFromCharacter(ADFMAICharacter* InCharacter); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131DC93C
    bool GetMemberPoint(AActor* HostActor, ADFMAICharacter* InCharacter, FGroupPointResult& OutResult); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x131DC97C
    bool GetMyGroupPoint(ADFMAICharacter* InCharacter, FGroupPointResult& OutResult); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x131DC9BC
    UGroupPointSelectionComponent* GetOrAddGroupPointSelectionComponent(AActor* InActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131DC9FC
    bool InitForBossBattle(AActor* HostActor, AActor* BossActor, UGroupFormationConfig* FormationConfig, float UpdateInterval, int32_t BossSlotIndex); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131DCA3C
    bool RegisterMember(AActor* HostActor, ADFMAICharacter* InCharacter, int32_t DesiredSlot); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131DCA7C
    void SetDebugDraw(AActor* HostActor, bool bEnable); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131DCABC
    bool SetTeamCenterTransform(AActor* HostActor, FTransform InCenterTransform); // Flags=0x04822401, ParamsSize=0x50, Z_Construct=0x131DCAFC
    bool SwitchFormation(AActor* HostActor, UGroupFormationConfig* NewConfig, bool bKeepSlotIfPossible); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131DCB3C
    bool UnregisterMember(AActor* HostActor, ADFMAICharacter* InCharacter); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x131DCB7C
};

// Class /Script/SOL.SOLHuntConfig (Size=0x180, Align=0x8, Flags=0x001000A0, StaticClass=0x128C9D60)
class USOLHuntConfig : public UDataAsset {
public:
    int32_t HuntBannerID; // 0x0030(0x0004)
    int32_t HuntedBannerID; // 0x0034(0x0004)
    int32_t PotentialHunterBannerID; // 0x0038(0x0004)
    float HuntedBannerBroadcastCooldown; // 0x003C(0x0004)
    FText HuntSuccessStatusText; // 0x0040(0x0018)
    FText HuntSuccessQuestName; // 0x0058(0x0018)
    FText HuntFailedStatusText; // 0x0070(0x0018)
    FText HuntFailedQuestName; // 0x0088(0x0018)
    FName HunterBannerVONameGTI; // 0x00A0(0x0008)
    FName HunterBannerVONameHavvk; // 0x00A8(0x0008)
    FName HunterBannerVONameAsala; // 0x00B0(0x0008)
    FName SuccessAudioNameGTI; // 0x00B8(0x0008)
    FName SuccessAudioNameHavvk; // 0x00C0(0x0008)
    FName SuccessAudioNameAsala; // 0x00C8(0x0008)
    FName FailedAudioNameGTI; // 0x00D0(0x0008)
    FName FailedAudioNameHavvk; // 0x00D8(0x0008)
    FName FailedAudioNameAsala; // 0x00E0(0x0008)
    FSoftObjectPath HuntIconPath; // 0x00E8(0x0018)
    FLinearColor HunterSideIconColor; // 0x0100(0x0010)
    FLinearColor HuntedSideIconColor; // 0x0110(0x0010)
    float HunterSideRefreshInterval; // 0x0120(0x0004)
    float HuntedSideRefreshInterval; // 0x0124(0x0004)
    float HuntBigMapEffectRefreshInterval; // 0x0128(0x0004)
    float HuntVoteDuration; // 0x012C(0x0004)
    TMap<int32_t, EHuntCampType> QuestIDToCampMap; // 0x0130(0x0050)
};

// Class /Script/SOL.SOLInteractSystem (Size=0x12D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x189EE36C)
class USOLInteractSystem : public USOLInteractSystemBase {
public:
    bool bIsValidSystem; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    float ExecutePlayableSKUItemInterval; // 0x00FC(0x0004)
    FName AsalaLevel3BadgeItemID; // 0x0100(0x0008)
    FName HaavkLevel3BadgeItemID; // 0x0108(0x0008)
    int32_t BadgeAIInteractionSuccessLimit; // 0x0110(0x0004)
    uint8_t Pad_01[0x4]; // 0x0114(0x0004)
    TArray<FText> BadgeAIInteractionSuccessTips; // 0x0118(0x0010)
    TArray<EAICharacterTag> BadgeAITagBlacklist; // 0x0128(0x0010)
    float BadgeAITriggerDistance; // 0x0138(0x0004)
    int32_t BadgeAIMaxAffectedCount; // 0x013C(0x0004)
    TArray<int32_t> BadgeAIAllowedMapIDs; // 0x0140(0x0010)
    TArray<ECampType> AsalaCampTypes; // 0x0150(0x0010)
    TArray<ECampType> HaavkCampTypes; // 0x0160(0x0010)
    uint8_t Pad_02[0xA0]; // 0x0170(0x00A0)
    bool bFootballSignOnlyFromTeammate; // 0x0210(0x0001)
    uint8_t Pad_03[0x7]; // 0x0211(0x0007)
    FText DSShowTipsToSignerText; // 0x0218(0x0018)
    FText DSShowTipsToTakerText; // 0x0230(0x0018)
    TSubclassOf<AInteractor_Football> ThrowableFootballClass; // 0x0248(0x0008)
    TSubclassOf<AInteractor_Football> ThrowableNormalFootballClass; // 0x0250(0x0008)
    FName FPPRightHandName; // 0x0258(0x0008)
    TArray<FName> NormalFootballItemIDArray; // 0x0260(0x0010)
    TArray<FName> GoldFootballItemIDArray; // 0x0270(0x0010)
    TArray<FName> RedFootballItemIDArray; // 0x0280(0x0010)
    TSoftObjectPtr<UAnimSequenceBase> PlaceFootballGate1PAnimPath; // 0x0290(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PlaceFootballGate3PAnimPath; // 0x02B8(0x0028)
    FName PlaceFootballGateItemID; // 0x02E0(0x0008)
    float FootballGate1PAnimBlendInTime; // 0x02E8(0x0004)
    float FootballGate1PAnimBlendOutTime; // 0x02EC(0x0004)
    float FootballGate3PAnimBlendInTime; // 0x02F0(0x0004)
    float FootballGate3PAnimBlendOutTime; // 0x02F4(0x0004)
    float PlaceFootballGateDuration; // 0x02F8(0x0004)
    uint8_t Pad_04[0x4]; // 0x02FC(0x0004)
    TSubclassOf<AFootballGate> FootballGateClass; // 0x0300(0x0008)
    TSubclassOf<AFootballGate> FootballGateClass_NoRep; // 0x0308(0x0008)
    TSubclassOf<AFootballGate> FootballGateClass_NoRep_GM; // 0x0310(0x0008)
    TSubclassOf<AFootballGate> FootballStaticGateClass_GM; // 0x0318(0x0008)
    TSubclassOf<AFootballGate> FootballAIGateClass_GM; // 0x0320(0x0008)
    float ThrowFootballMinInterval; // 0x0328(0x0004)
    float PlaceFootballGateMinInterval; // 0x032C(0x0004)
    float PlaceFootballGateMaxDelay; // 0x0330(0x0004)
    int32_t PlacedFootballGateMaxNum; // 0x0334(0x0004)
    FVector2D FootballSignTextureSize; // 0x0338(0x0008)
    bool bUseGammaCorrection; // 0x0340(0x0001)
    uint8_t Pad_05[0x7]; // 0x0341(0x0007)
    TSubclassOf<UFootballSignWidget> FootballSignWidgetClass; // 0x0348(0x0008)
    uint8_t Pad_06[0x8]; // 0x0350(0x0008)
    UTextureRenderTarget2D* FootballSignRenderTarget2D; // 0x0358(0x0008)
    UFootballSignWidget* FootballSignWidget; // 0x0360(0x0008)
    TArray<FFootballSignNames> FootballSignNamesArray; // 0x0368(0x0010)
    uint8_t Pad_07[0x8]; // 0x0378(0x0008)
    TArray<FString> CachedFootballSignNames; // 0x0380(0x0010)
    TSubclassOf<AActor> FootballAwardSingleItemContainerClass; // 0x0390(0x0008)
    TSubclassOf<AActor> FootballAwardSingleItemContainerClass_AI; // 0x0398(0x0008)
    FGameplayTag ThrowFootballTag; // 0x03A0(0x0008)
    bool bUseOneTeamOnlyThrowOneFootball; // 0x03A8(0x0001)
    uint8_t Pad_08[0x3]; // 0x03A9(0x0003)
    float ShowBtnFootballMaxSpeedSquare; // 0x03AC(0x0004)
    float RequestSpawnFootballMaxDelay; // 0x03B0(0x0004)
    float RequestSpawnFootballMaxDis; // 0x03B4(0x0004)
    float SweepSideOffsetForFootballInterrupt; // 0x03B8(0x0004)
    float SweepUpOffsetForFootballInterrupt; // 0x03BC(0x0004)
    float SweepRadiusForFootballInterrupt; // 0x03C0(0x0004)
    uint8_t Pad_09[0x4]; // 0x03C4(0x0004)
    UGPAudioEventAsset* FootballPickupAudioEvent; // 0x03C8(0x0008)
    UGPAudioEventAsset* FootballSignAudioEvent; // 0x03D0(0x0008)
    UGPAudioEventAsset* FootballDespawnAudioEvent; // 0x03D8(0x0008)
    UGPAudioEventAsset* FootballGoalAudioEvent; // 0x03E0(0x0008)
    FName FootballGoalEffectName; // 0x03E8(0x0008)
    FName FootballBoomEffectName; // 0x03F0(0x0008)
    FString FootballGoalVO; // 0x03F8(0x0010)
    UGPAudioEventAsset* FootballKickSoftAudioEvent; // 0x0408(0x0008)
    UGPAudioEventAsset* FootballKickHardAudioEvent; // 0x0410(0x0008)
    UGPAudioEventAsset* FootballBounceSoftAudioEvent; // 0x0418(0x0008)
    UGPAudioEventAsset* FootballBounceHardAudioEvent; // 0x0420(0x0008)
    FText CantPlaceFootballGateHereText; // 0x0428(0x0018)
    FText GoldRedFootballEnterStaticGateText; // 0x0440(0x0018)
    FText GoldRedFootballEnterAIGateText; // 0x0458(0x0018)
    FText AllFootballEnterGateText; // 0x0470(0x0018)
    FText NormalFootballEnterAIGateText; // 0x0488(0x0018)
    FText NormalFootballResetText; // 0x04A0(0x0018)
    FText NormalFootballInterruptText; // 0x04B8(0x0018)
    FText GoldRedFootballInterruptOwnerText; // 0x04D0(0x0018)
    FText GoldRedFootballInterruptNoOwnerText; // 0x04E8(0x0018)
    FName InspectRedBallChatPresetID; // 0x0500(0x0008)
    FText FootballInspectTipsText; // 0x0508(0x0018)
    int32_t ShowFootballInspectTipsTextMaxTimes; // 0x0520(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0524(0x0004)
    FText CantThrowFootballInWaterText; // 0x0528(0x0018)
    float PlayAudioForHitCharacterInterval; // 0x0540(0x0004)
    float PlayAudioForHitCharacterMinSpeedSquare; // 0x0544(0x0004)
    float PlayAudioForHitCharacterKickHardMinSpeed; // 0x0548(0x0004)
    float PlayAudioForHitCharacterBounceHardMinSpeed; // 0x054C(0x0004)
    float InspectExitDelaySpawnNormalFootballDuration; // 0x0550(0x0004)
    float NormalFootballAutoThrowDelay; // 0x0554(0x0004)
    bool bPlaceFootballUseCameraRotationCalc; // 0x0558(0x0001)
    bool bUseFootballHitSceneAudio; // 0x0559(0x0001)
    uint8_t Pad_0B[0x2]; // 0x055A(0x0002)
    float PlayAudioForHitSceneInterval; // 0x055C(0x0004)
    float PlayAudioForHitSceneBounceHardMinSpeed; // 0x0560(0x0004)
    float FootballHitWallMaxNormalZ; // 0x0564(0x0004)
    float FootballHitGroundMinBallVelocityZ; // 0x0568(0x0004)
    float PlayAudioForHitSceneMinSpeedSquare; // 0x056C(0x0004)
    bool bUseDestroyFootballSignWidgetRenderer; // 0x0570(0x0001)
    bool bUseDelayDestroyFootballSignWidgetRenderer; // 0x0571(0x0001)
    uint8_t Pad_0C[0x2]; // 0x0572(0x0002)
    float DelayDestroyFootballSignWidgetRendererDuration; // 0x0574(0x0004)
    float RequestPlayFootballThrowMinInterval; // 0x0578(0x0004)
    uint8_t Pad_0D[0x4]; // 0x057C(0x0004)
    TArray<FFootballSignUins> FootballSignUinsArray; // 0x0580(0x0010)
    TMap<uint64_t, AInteractor_Football*> ItemGid2FootballMap; // 0x0590(0x0050)
    TMap<uint64_t, AInteractor_Football*> PlayerUin2FootballMap; // 0x05E0(0x0050)
    TMap<int32_t, AInteractor_Football*> TeamID2FootballMap; // 0x0630(0x0050)
    TMap<uint64_t, AInteractor_Football*> ItemGid2NormalFootballMap; // 0x0680(0x0050)
    TArray<uint64_t> CachedNormalFootballInitItemGidsArray; // 0x06D0(0x0010)
    TMap<uint64_t, FVector> ItemGid2NormalFootballInitLocMap; // 0x06E0(0x0050)
    TMap<uint64_t, AInteractor_Football*> AllItemGid2FootballMap; // 0x0730(0x0050)
    TMap<uint64_t, uint64_t> AllItemGid2PlayerUinMap; // 0x0780(0x0050)
    uint8_t Pad_0E[0x10]; // 0x07D0(0x0010)
    TArray<FName> NormalPokerBoxItemIDArray; // 0x07E0(0x0010)
    TArray<FName> ColorfulPokerBoxItemIDArray; // 0x07F0(0x0010)
    int64_t NormalPokerCardMinItemIDNum; // 0x0800(0x0008)
    int64_t NormalPokerCardMaxItemIDNum; // 0x0808(0x0008)
    int64_t ColorfulPokerCardMinItemIDNum; // 0x0810(0x0008)
    int64_t ColorfulPokerCardMaxItemIDNum; // 0x0818(0x0008)
    int32_t PokerSmallKingItemIDLast2Num; // 0x0820(0x0004)
    int32_t PokerBigKingItemIDLast2Num; // 0x0824(0x0004)
    float PlacePokerHeapMinInterval; // 0x0828(0x0004)
    float RequestSpawnPokerHeapMaxDelay; // 0x082C(0x0004)
    TSubclassOf<AInteractor_PokerHeap> PokerHeapClass; // 0x0830(0x0008)
    TSubclassOf<AInteractor_PokerHeap> ColorfulPokerHeapClass; // 0x0838(0x0008)
    int32_t HoldPokerCardMaxNum; // 0x0840(0x0004)
    uint8_t Pad_0F[0x4]; // 0x0844(0x0004)
    FText PokerHeapIsEmptyText; // 0x0848(0x0018)
    FText HoldPokerCardNumMaxText; // 0x0860(0x0018)
    FText HoldPokerCardIsFullText; // 0x0878(0x0018)
    FText DiscardAllAndJoinNewPoker; // 0x0890(0x0018)
    FText CantPlacePokerHeapHereText; // 0x08A8(0x0018)
    FText CantPlacePokerHeapInWaterText; // 0x08C0(0x0018)
    FText CantPlacePokerHeapInSupinedText; // 0x08D8(0x0018)
    FText MasterHasRecallPokerText; // 0x08F0(0x0018)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker1PAnimPath_1ST; // 0x0908(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath_1ST; // 0x0930(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath_Prone_1ST; // 0x0958(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker1PAnimPath; // 0x0980(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath; // 0x09A8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> TakePoker3PAnimPath_Prone; // 0x09D0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> HoldPoker1PAnimPath; // 0x09F8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> HoldPoker3PAnimPath; // 0x0A20(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> HoldPoker3PAnimPath_Prone; // 0x0A48(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> DiscardPoker1PAnimPath; // 0x0A70(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> DiscardPoker3PAnimPath; // 0x0A98(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> DiscardPoker3PAnimPath_Prone; // 0x0AC0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PickupPoker1PAnimPath; // 0x0AE8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PickupPoker3PAnimPath; // 0x0B10(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> PickupPoker3PAnimPath_Prone; // 0x0B38(0x0028)
    FName LeftHandHoldPokerCardSocketName; // 0x0B60(0x0008)
    FName RightHandHoldPokerCardSocketName; // 0x0B68(0x0008)
    TSubclassOf<AInteractor_HoldPokers> HoldPokersClass; // 0x0B70(0x0008)
    TSubclassOf<AInteractor_HoldPokers> RightHoldPokersClass; // 0x0B78(0x0008)
    TSubclassOf<AInteractor_HoldPokers> DiscardPokersClass; // 0x0B80(0x0008)
    FVector PokerFarLoc; // 0x0B88(0x000C)
    int32_t HoldPokerOutlineStencilValue_HD; // 0x0B94(0x0004)
    FSoftObjectPath Poker1PMeshPath; // 0x0B98(0x0018)
    FSoftObjectPath Poker3PMeshPath; // 0x0BB0(0x0018)
    FName PokerMeshSocketName; // 0x0BC8(0x0008)
    TSoftObjectPtr<UAnimSequenceBase> WashPoker1PAnimPath; // 0x0BD0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> WashPoker3PAnimPath; // 0x0BF8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> WashPoker3PAnimPath_Prone; // 0x0C20(0x0028)
    FSoftObjectPath ColorfulPoker1PMeshPath; // 0x0C48(0x0018)
    FSoftObjectPath ColorfulPoker3PMeshPath; // 0x0C60(0x0018)
    FName ColorfulPokerMeshSocketName; // 0x0C78(0x0008)
    TSoftObjectPtr<UAnimSequenceBase> ColorfulWashPoker1PAnimPath; // 0x0C80(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> ColorfulWashPoker3PAnimPath; // 0x0CA8(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> ColorfulWashPoker3PAnimPath_Prone; // 0x0CD0(0x0028)
    float PlacePokerHeapForwardOffset; // 0x0CF8(0x0004)
    float PlacePokerHeapUpdOffset; // 0x0CFC(0x0004)
    float PlacePokerHeapRadius; // 0x0D00(0x0004)
    FVector PlacePokerHeapUpVector; // 0x0D04(0x000C)
    float DiscardPokerSideOffset; // 0x0D10(0x0004)
    FVector DiscardPokerUpVector; // 0x0D14(0x000C)
    FVector DiscardPokerDownVector; // 0x0D20(0x000C)
    uint8_t Pad_10[0x4]; // 0x0D2C(0x0004)
    FString PokerSmallKingStr; // 0x0D30(0x0010)
    FString PokerBigKingStr; // 0x0D40(0x0010)
    TArray<FString> PokerNumArray; // 0x0D50(0x0010)
    FString EnterPokerHeapVO; // 0x0D60(0x0010)
    FString UrgeDiscardPokerVO; // 0x0D70(0x0010)
    float PlayUrgeDiscardPokerVOInterval; // 0x0D80(0x0004)
    float TakePoker1PAnimDuration_1ST; // 0x0D84(0x0004)
    float TakePoker1PAnimDuration; // 0x0D88(0x0004)
    float DiscardPoker1PAnimDuration; // 0x0D8C(0x0004)
    float ReturnPoker1PAnimDuration; // 0x0D90(0x0004)
    uint8_t Pad_11[0x4]; // 0x0D94(0x0004)
    UMaterialInterface* InteractorOutlineMat; // 0x0D98(0x0008)
    FLinearColor InteractorOutlineColor; // 0x0DA0(0x0010)
    UMaterialInstanceDynamic* InteractorOutlineMatInst; // 0x0DB0(0x0008)
    float RequestLeftHoldPokerCardAttachRightHandMinInterval; // 0x0DB8(0x0004)
    float RequestPlayDiscardPokerAnimMinInterval; // 0x0DBC(0x0004)
    float RequestDiscardPokerMinInterval; // 0x0DC0(0x0004)
    bool bUseFppMeshForceLODInStartPlayPoker; // 0x0DC4(0x0001)
    uint8_t Pad_12[0x3]; // 0x0DC5(0x0003)
    int32_t FppMeshForceLODInStartPlayPoker; // 0x0DC8(0x0004)
    uint8_t Pad_13[0x4]; // 0x0DCC(0x0004)
    TMap<uint64_t, AInteractor_PokerHeap*> AllItemGid2PokerHeapMap; // 0x0DD0(0x0050)
    TMap<uint64_t, AInteractor_PokerHeap*> AllPlayerUin2PokerHeapMap; // 0x0E20(0x0050)
    FName HarmonicaMIDILowEventAssetName; // 0x0E70(0x0008)
    FName HarmonicaMIDIEventAssetName; // 0x0E78(0x0008)
    float HarmonicaManualInspectDuration; // 0x0E80(0x0004)
    float ServerHarmonicaInputNoteNumInfoInterval; // 0x0E84(0x0004)
    float RequestPlayHarmonicaAutoMusicInfoInterval; // 0x0E88(0x0004)
    float RequestHarmonicaSwitchInterval; // 0x0E8C(0x0004)
    FText CantPlayHarmonicaInSupinedText; // 0x0E90(0x0018)
    FText HarmonicaReChallengeTipsText; // 0x0EA8(0x0018)
    FText NeedHarmonicaToChallengeTipsText; // 0x0EC0(0x0018)
    FText CantPlayHarmonicaInWaterText; // 0x0ED8(0x0018)
    FText HarmonicaResIsNotReadyText; // 0x0EF0(0x0018)
    FText ExitHarmonicaAndStartChallengeNPCText; // 0x0F08(0x0018)
    float HarmonicaChallengeTotalScore; // 0x0F20(0x0004)
    float HarmonicaChallengeSyllableIndexPer; // 0x0F24(0x0004)
    float HarmonicaChallengePressTimePer; // 0x0F28(0x0004)
    float HarmonicaChallengeFailScore; // 0x0F2C(0x0004)
    float HarmonicaChallengeExcellentScore; // 0x0F30(0x0004)
    FName HarmonicaChallengeFailTag; // 0x0F34(0x0008)
    FName HarmonicaChallengePassTag; // 0x0F3C(0x0008)
    FName HarmonicaChallengeExcellentTag; // 0x0F44(0x0008)
    FName OldHarmonicaTask1ItemID; // 0x0F4C(0x0008)
    FName OldHarmonicaTask2ItemID; // 0x0F54(0x0008)
    FName OldHarmonicaTask3ItemID; // 0x0F5C(0x0008)
    FName OldHarmonicaTask4ItemID; // 0x0F64(0x0008)
    uint8_t Pad_14[0x4]; // 0x0F6C(0x0004)
    TArray<FName> HarmonicaMusicIDForFirstPak; // 0x0F70(0x0010)
    TArray<FName> HarmonicaMusicIDForSmallPak; // 0x0F80(0x0010)
    FString HarmonicaResModuleName; // 0x0F90(0x0010)
    EPlayerPVSGoalVisibleReason DPVSVisibleReason_HarmonicaManual; // 0x0FA0(0x0001)
    uint8_t Pad_15[0x3]; // 0x0FA1(0x0003)
    float DPVSVisibleDist_HarmonicaManual; // 0x0FA4(0x0004)
    EPlayerPVSGoalVisibleReason DPVSVisibleReason_HarmonicaAuto; // 0x0FA8(0x0001)
    uint8_t Pad_16[0x3]; // 0x0FA9(0x0003)
    float DPVSVisibleDist_HarmonicaAuto; // 0x0FAC(0x0004)
    TArray<FName> HarmonicaAutoMusicIDOnlyCNArray; // 0x0FB0(0x0010)
    TArray<FName> HarmonicaAutoMusicIDOnlyNotCNArray; // 0x0FC0(0x0010)
    FName NewHarmonicaItemID; // 0x0FD0(0x0008)
    FName OldHarmonicaItemID; // 0x0FD8(0x0008)
    TMap<int32_t, FHarmonicaNoteNum> HarmonicaNoteNumMap; // 0x0FE0(0x0050)
    TMap<FName, FHarmonicaAutoMusicInfo> HarmonicaAutoMusicInfoMap; // 0x1030(0x0050)
    TMap<int64_t, FHarmonicaChallengeInputInfo> HarmonicaChallengeInputInfoMap; // 0x1080(0x0050)
    FName OldHarmonicaMatSlotName; // 0x10D0(0x0008)
    TMap<int64_t, FName> HarmonicaQuestID2MusicIDMap; // 0x10D8(0x0050)
    TMap<int64_t, FText> HarmonicaQuestID2ChallengeSuccessTextMap; // 0x1128(0x0050)
    TMap<FName, FName> HarmonicaAutoMusicID2AssetNameMap; // 0x1178(0x0050)
    TSet<uint8_t> HarmonicaNoteNumSet; // 0x11C8(0x0050)
    int32_t MaxNpcQuestRocketInspectTimes; // 0x1218(0x0004)
    uint8_t Pad_17[0x4]; // 0x121C(0x0004)
    FText NpcQuestRocketInspectExceededText; // 0x1220(0x0018)
    FText CantUseNpcQuestRocketInWaterText; // 0x1238(0x0018)
    TMap<uint64_t, int32_t> NpcQuestRocketInspectUsedMap; // 0x1250(0x0050)
    float BoxDisguiseDetectRange; // 0x12A0(0x0004)
    uint8_t Pad_18[0x4]; // 0x12A4(0x0004)
    FString BoxDisguiseEmoteResId; // 0x12A8(0x0010)
    TArray<EAICharacterTag> BoxDisguiseIgnoreAITags; // 0x12B8(0x0010)
    int64_t BoxDisguiseActivityID; // 0x12C8(0x0008)
    FGameplayTag IgniteSkyRocketTag; // 0x12D0(0x0008)

    void NetMultiPlayFootballAudio(int32_t InIdx, FVector InServerLoc, ASOLCharacter* InSOLCharacter); // Flags=0x00824CC0, ParamsSize=0x18, Z_Construct=0x131DE37C
    void NetMultiPlayFootballEffect(int32_t InIdx, FVector InServerLoc); // Flags=0x00824CC0, ParamsSize=0x10, Z_Construct=0x131DE3BC
    bool NotifyBadgeAIInteractionSucceeded(AGPCharacter* InCharacter, const FName& InItemID, uint64_t InItemGid); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x131DE3FC
    void OnBadgeAIInteractionRequestReceived(AGPCharacter* InCharacter, const FName& InItemID, uint64_t InItemGid); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131DE43C
};

// Class /Script/SOL.SOLInteractTriggerSolEventComponent (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290F01C)
class USOLInteractTriggerSolEventComponent : public UActorComponent {
public:
    FSOLInteractTriggerSolEventConfig Config; // 0x00F8(0x0050)
    bool bHasExecuted; // 0x0148(0x0001)
    uint8_t Pad_00[0x1F]; // 0x0149(0x001F)
    AGPCharacter* CachedOptCharacter; // 0x0168(0x0008)

    void ChangeMatParameter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE47C
    void DoExecute(AGPCharacter* InOptCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131DE4BC
    void EnableTargetInteractor(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131DE4FC
    void OnDelayEnableEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE53C
    void OnDelayEnableTargetInteractor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE57C
    void OnRep_bHasExecuted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE5BC
    void PlaySequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE5FC
    void TriggerEffectVolumeEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE63C
    void TriggerSOLEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE6BC
    void TriggerSceneActorPartMove(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE67C
    void TriggerVoiceOverTriggerVolume(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE6FC
    void WaterUp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DE73C
};

// Class /Script/SOL.SOLInteractableCompProxyBase (Size=0x138, Align=0x8, Flags=0x00B000A4, StaticClass=0x136CC708)
class USOLInteractableCompProxyBase : public UDFInteractableCompProxy {
public:
};

// Class /Script/SOL.SOLInteractableCompProxy_Football (Size=0x138, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78BDC)
class USOLInteractableCompProxy_Football : public USOLInteractableCompProxyBase {
public:
};

// Class /Script/SOL.SOLInteractableCompProxy_VehicleLock (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78C90)
class USOLInteractableCompProxy_VehicleLock : public UDFInteractableCompProxy_Vehicle {
public:
    FGameplayTag UnlockTag; // 0x0168(0x0008)
    FGameplayTag LostKeyTag; // 0x0170(0x0008)
    float UnlockDuration; // 0x0178(0x0004)
    uint8_t Pad_00[0x4]; // 0x017C(0x0004)
    FText UnlockDesc; // 0x0180(0x0018)
    FText MissingKeyTip; // 0x0198(0x0018)
    float InteractCooldown; // 0x01B0(0x0004)
    uint8_t Pad_01[0xC]; // 0x01B4(0x000C)
    USOLVehicleLockComponent* CachedLockComp; // 0x01C0(0x0008)
};

// Class /Script/SOL.SOLInteractableComponentBase (Size=0x6E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x136CC658)
class USOLInteractableComponentBase : public UDFInteractableComponentBase {
public:
};

// Class /Script/SOL.SOLInteractableComponent_Football (Size=0x6E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78B28)
class USOLInteractableComponent_Football : public USOLInteractableComponentBase {
public:
};

// Class /Script/SOL.SOLInteractorAnimSwitcherComponent_OnlyAnim (Size=0x4F0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78D44)
class USOLInteractorAnimSwitcherComponent_OnlyAnim : public UInteractorAnimSwitcherComponent {
public:
    UAnimMontage* LocalAnimMontage; // 0x04E8(0x0008)
};

// Class /Script/SOL.SOLInteractorComponent (Size=0x10A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x189EE2B0)
class USOLInteractorComponent : public UInteractorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0BA0(0x0010)
    UAnimMontage* CachedPlaceFootballGateMontage; // 0x0BB0(0x0008)
    UAnimSequenceBase* CachedPlaceFootballGateAnim; // 0x0BB8(0x0008)
    AInteractAcquireItemBase* CachedFootballLeftGate; // 0x0BC0(0x0008)
    AInteractAcquireItemBase* CachedFootballRightGate; // 0x0BC8(0x0008)
    uint8_t Pad_01[0x28]; // 0x0BD0(0x0028)
    TArray<AFootballGate*> PlacedFootballGates; // 0x0BF8(0x0010)
    uint8_t Pad_02[0x20]; // 0x0C08(0x0020)
    TArray<int32_t> CachedFootballThrowedRandIDArray; // 0x0C28(0x0010)
    TMap<uint64_t, FTimerHandle> InspectExitDelaySpawnNormalFootballTHMap; // 0x0C38(0x0050)
    uint8_t Pad_03[0x28]; // 0x0C88(0x0028)
    TArray<FName> HoldPokerCardItemIDArray; // 0x0CB0(0x0010)
    uint64_t CachedPokerHeapItemGid; // 0x0CC0(0x0008)
    AInteractor_PokerHeap* CachedPokerHeap; // 0x0CC8(0x0008)
    bool bNeedReturnPokerHeap; // 0x0CD0(0x0001)
    uint8_t Pad_04[0x7]; // 0x0CD1(0x0007)
    TArray<FName> HoldPokerCardItemIDChoosedArray; // 0x0CD8(0x0010)
    TArray<FName> HoldPokerCardItemIDChoosedOKArray; // 0x0CE8(0x0010)
    AInteractor_HoldPokers* CachedHoldPokersActor; // 0x0CF8(0x0008)
    AInteractor_HoldPokers* CachedRightHoldPokersActor; // 0x0D00(0x0008)
    uint8_t Pad_05[0x10]; // 0x0D08(0x0010)
    AInteractAcquireItemBase* CachedPokerForStartPlayPoker; // 0x0D18(0x0008)
    TArray<AInteractor_PokerHeap*> HasPlayEnterPokerHeapVOArray; // 0x0D20(0x0010)
    uint8_t Pad_06[0x30]; // 0x0D30(0x0030)
    float HarmonicaInputNoteNumInfoTimestampOffset; // 0x0D60(0x0004)
    bool bShowHarmonicaLog3P; // 0x0D64(0x0001)
    uint8_t Pad_07[0xB]; // 0x0D65(0x000B)
    float HarmonicaManualPlayingEndDuration; // 0x0D70(0x0004)
    uint8_t Pad_08[0x14]; // 0x0D74(0x0014)
    TMap<int32_t, bool> HarmonicaManualSyllableMap; // 0x0D88(0x0050)
    bool bHarmonicaManualUpPressed; // 0x0DD8(0x0001)
    bool bHarmonicaManualDownPressed; // 0x0DD9(0x0001)
    bool bHarmonicaManualNormalPressed; // 0x0DDA(0x0001)
    uint8_t Pad_09[0xD]; // 0x0DDB(0x000D)
    UObject* CachedHarmonicaAudioObj; // 0x0DE8(0x0008)
    uint8_t Pad_0A[0x18]; // 0x0DF0(0x0018)
    UGPAudioEventAsset* CachedHarmonicaAudioAssetTemp; // 0x0E08(0x0008)
    UGPAudioEventAsset* CachedHarmonicaAudioAsset; // 0x0E10(0x0008)
    uint8_t HarmonicaVelocity; // 0x0E18(0x0001)
    uint8_t Pad_0B[0x7]; // 0x0E19(0x0007)
    TArray<FHarmonicaInputNoteNumInfo> HarmonicaInputNoteNumInfoArray; // 0x0E20(0x0010)
    uint8_t Pad_0C[0x10]; // 0x0E30(0x0010)
    TSet<int32_t> HarmonicaInputNoteNumInfoIndexSet; // 0x0E40(0x0050)
    uint8_t Pad_0D[0x4]; // 0x0E90(0x0004)
    FName HarmonicaManualViewName; // 0x0E94(0x0008)
    FName HarmonicaManualGamepadViewName; // 0x0E9C(0x0008)
    FName HarmonicaAutoViewName; // 0x0EA4(0x0008)
    FName HarmonicaRouletteViewName; // 0x0EAC(0x0008)
    uint8_t Pad_0E[0x4]; // 0x0EB4(0x0004)
    TArray<FName> HarmonicaAutoMusicIDGotArray; // 0x0EB8(0x0010)
    uint8_t Pad_0F[0x18]; // 0x0EC8(0x0018)
    FHarmonicaAutoMusicPlayingInfo_3P_Rep HarmonicaAutoMusicPlayingInfo_3P_Rep; // 0x0EE0(0x0040)
    uint8_t Pad_10[0x18]; // 0x0F20(0x0018)
    TArray<FHarmonicaAutoMusicSyllableIndex> CurHarmonicaAutoMusicSyllableIndexArray; // 0x0F38(0x0010)
    uint8_t Pad_11[0x10]; // 0x0F48(0x0010)
    TArray<FHarmonicaAutoMusicSyllableIndex> HarmonicaChallengeInputSyllableIndexArray; // 0x0F58(0x0010)
    uint8_t Pad_12[0x28]; // 0x0F68(0x0028)
    bool bUseStopHarmonicaAudioInEndPlay; // 0x0F90(0x0001)
    uint8_t Pad_13[0x7]; // 0x0F91(0x0007)
    AInteractor_ParkourStart* Interactor_ParkourStart; // 0x0F98(0x0008)
    TMap<int32_t, int64_t> MapParkourId2LastTime; // 0x0FA0(0x0050)
    TMap<int32_t, int64_t> MapParkourId2BestTime; // 0x0FF0(0x0050)
    TMap<int32_t, int32_t> MapParkourId2Count; // 0x1040(0x0050)
    uint8_t Pad_14[0x10]; // 0x1090(0x0010)

    void ClientBreakPlaceFootballGate(AGPCharacterBase* InGPCharacterBase, int32_t BreakType); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131DD13C
    void ClientOpenKnifeSwitchPanel(AInteractor_KnifeSwitch* KnifeSwitch); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131DD17C
    void ClientOpenOscilloscopePanel(AInteractor_Oscilloscope* Oscilloscope); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131DD1BC
    void ClientPlayDiscardPokerAnim(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x131DD1FC
    void ClientPlayFootballAudio(int32_t InIdx, FVector InServerLoc); // Flags=0x01820CC0, ParamsSize=0x10, Z_Construct=0x131DD23C
    void ClientPlayFootballThrow(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x131DD27C
    void ClientPlayPlaceFootballGateAnim(int32_t InRandID); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x131DD2BC
    void ClientSetTrackMapIcon(FName IconName, bool bIsTrack); // Flags=0x01020CC0, ParamsSize=0xC, Z_Construct=0x131DD2FC
    void ClientUpdateRepairItemProgress(AInteractor_RepairItem* Interactor_RepairItem, int32_t Progress); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131DD33C
    void ExitFromPokerHeap(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x131DD37C
    void NetMultiDiscardPokerSuccess(const TArray<FName>& InItemIDArray); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131DD3BC
    void NetMultiHarmonicaInputNoteNumInfo(const FHarmonicaInputNoteNumInfo& InInfo); // Flags=0x00084CC0, ParamsSize=0x10, Z_Construct=0x131DD3FC
    void NetMultiHarmonicaSwitch(int32_t InSwitchType); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x131DD43C
    void NetMultiLetHoldPokerCardAttachRightHand(const TArray<FName>& InChoosedOKArray); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x131DD47C
    void NetMultiPlayFootballAudio(int32_t InIdx, FVector InServerLoc); // Flags=0x00824CC0, ParamsSize=0x10, Z_Construct=0x131DD4BC
    void NetMultiPlayFootballEffect(int32_t InIdx, FVector InServerLoc); // Flags=0x00824CC0, ParamsSize=0x10, Z_Construct=0x131DD4FC
    void NetMultiPlayHarmonicaAutoMusicInfo(FHarmonicaAutoMusicPlayingInfo InInfo); // Flags=0x00084CC0, ParamsSize=0xC, Z_Construct=0x131DD53C
    void NetMultiTakeOnePokerCard(FName InItemID); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131DD57C
    void OnHarmonicaAudioAssetLoaded(TArray<FSoftObjectPath>& AssetPathList); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x131DD5BC
    void OnHarmonicaAutoMusicEnd(EGPEventCallbackType EventCallbackType, int32_t PlayingId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DD5FC
    void OnHarmonicaAutoMusicLoaded(const FSoftObjectPath& InAssetPath, FName InMusicID, bool bIs1P); // Flags=0x00C80401, ParamsSize=0x28, Z_Construct=0x131DD63C
    void OnHarmonicaMIDIAssetPathLoaded(const FSoftObjectPath& InAssetPath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x131DD67C
    void OnInteractKeyDown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DD6BC
    void OnNetReconnectSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DD6FC
    void OnOfflineNumberAdd(AGPPlayerState* GPPlayerState); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DD73C
    void OnPokerHeapDestroyed(uint64_t InItemGid); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DD77C
    void OnRep_CachedPokerHeap(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DD7FC
    void OnRep_CachedPokerHeapItemGid(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DD83C
    void OnRep_HarmonicaAutoMusicPlayingInfo_3P_Rep(FHarmonicaAutoMusicPlayingInfo_3P_Rep InOld); // Flags=0x00080401, ParamsSize=0x40, Z_Construct=0x131DD87C
    void OnRep_HoldPokerCardItemIDArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DD8BC
    void OnRep_bNeedReturnPokerHeap(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DD7BC
    void OnSkyRocketShoot(AGPCharacter* InCharacter, uint64_t ItemGid); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131DD8FC
    void OnStartHarmonicaChallengeNPC(uint64_t InPlayerUin, int64_t InQuestID); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DD93C
    void RequestDiscardPoker(const TArray<FName>& InItemIDArray); // Flags=0x00280CC0, ParamsSize=0x10, Z_Construct=0x131DD97C
    void RequestHarmonicaSwitch(int32_t InSwitchType); // Flags=0x00280CC0, ParamsSize=0x4, Z_Construct=0x131DD9BC
    void RequestInteractorTrade(AInteractorBase* InInteractor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131DD9FC
    void RequestLeftHoldPokerCardAttachRightHand(const TArray<FName>& InChoosedOKArray); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131DDA3C
    void RequestPlayDiscardPokerAnim(const TArray<FName>& InItemIDArray); // Flags=0x00280CC0, ParamsSize=0x10, Z_Construct=0x131DDA7C
    void RequestPlayFootballThrow(); // Flags=0x00280CC0, ParamsSize=0x0, Z_Construct=0x131DDABC
    void RequestPlayHarmonicaAutoMusicInfo(FHarmonicaAutoMusicPlayingInfo InInfo); // Flags=0x00280CC0, ParamsSize=0xC, Z_Construct=0x131DDAFC
    void RequestSpawnFootballGate(int32_t InRandID); // Flags=0x00280CC0, ParamsSize=0x4, Z_Construct=0x131DDB3C
    void RequestSpawnPokerHeap(FName InItemID, uint64_t InItemGid, int32_t InRandID); // Flags=0x00280CC0, ParamsSize=0x18, Z_Construct=0x131DDB7C
    void RequestSpawnThrowableFootball(FVector InLoc, FVector InThrowDirection, FVector InCharacterVelocity, FName InItemID, uint64_t InItemGid, int32_t InRandID); // Flags=0x00A80CC0, ParamsSize=0x40, Z_Construct=0x131DDBBC
    void SOLOnShowDSCheckTips(const FText& InTips); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131DE0BC
    void SendAddAndSortHarmonicaInputNoteNumInfoError(); // Flags=0x00280CC0, ParamsSize=0x0, Z_Construct=0x131DDBFC
    void SendChatByInspectRedBall(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131DDC3C
    void SendSignNamesToFootballTaker(uint64_t InItemGid, const TArray<FString>& InNames); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131DDC7C
    void SendTipsToSignerBySignFootball(ADFMCharacter* Taker, ADFMCharacter* Signer); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131DDCBC
    void SendTipsToTakerBySignFootball(ADFMCharacter* Taker, ADFMCharacter* Signer); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131DDCFC
    void ServerCancelSkyRocketIgnite(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131DDD3C
    void ServerExitOperateKnifeSwitch(AInteractor_KnifeSwitch* KnifeSwitch); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131DDD7C
    void ServerExitOperateOscilloscope(AInteractor_Oscilloscope* Oscilloscope); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131DDDBC
    void ServerHarmonicaInputNoteNumInfo(const FHarmonicaInputNoteNumInfo& InInfo); // Flags=0x00280CC0, ParamsSize=0x10, Z_Construct=0x131DDDFC
    void ServerInteractorTrade(AInteractorBase* InInteractor); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131DDE3C
    void ServerNotifyDialoguePrerequisiteDelayBegin(AInteractor_DialoguePrerequisiteProxy* InProxy, float InDelayTime); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131DDE7C
    void ServerNotifyDialoguePrerequisiteDelayEnd(AInteractor_DialoguePrerequisiteProxy* InProxy); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131DDEBC
    void ServerRequestRepairItemProgress(AInteractor_RepairItem* Interactor_RepairItem); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131DDEFC
    void ServerRequestSkyRocketShoot(FVector ClientLaunchLocation); // Flags=0x00A20CC0, ParamsSize=0xC, Z_Construct=0x131DDF3C
    void ServerSendGiftWithMessage(AInteractor_GiftTreasure* InTreasure, ADFMPlayerState* InPS, FString InMesssage); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131DDF7C
    void ServerStartSkyRocketIgnite(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131DDFBC
    void ServerTry2AbandonCurrentParkour(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131DDFFC
    void ServerTryInteractOscilloscope(AInteractor_Oscilloscope* Oscilloscope); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131DE03C
    void ServerVerifyOscilloscope(AInteractor_Oscilloscope* Oscilloscope, int32_t InPassword); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131DE07C
    void SubmitHarmonicaChallengeInput(const TArray<FHarmonicaAutoMusicSyllableIndex>& InArray); // Flags=0x00280CC0, ParamsSize=0x10, Z_Construct=0x131DE0FC
};

// Class /Script/SOL.SOLInteractorManningComponent (Size=0x6A0, Align=0x10, Flags=0x00B010A4, StaticClass=0x1290EE6C)
class USOLInteractorManningComponent : public UInteractorManningComponent {
public:
    bool bIsCountdownReverse; // 0x0690(0x0001)
    uint8_t Pad_00[0xF]; // 0x0691(0x000F)

    bool IsCountdownReverse(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DE2BC
};

// Class /Script/SOL.SOLInteractorOptInteractorAnimExecuteComponent (Size=0x2D0, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290EF44)
class USOLInteractorOptInteractorAnimExecuteComponent : public UInteractorOptDurativeExecuteComponent {
public:
    uint8_t Pad_00[0x4]; // 0x01A0(0x0004)
    FGameplayTag CloseTag; // 0x01A4(0x0008)
    uint8_t Pad_01[0x4]; // 0x01AC(0x0004)
    TSoftObjectPtr<UAnimSequence> OpenedIdle; // 0x01B0(0x0028)
    TSoftObjectPtr<UAnimSequence> ClosedIdle; // 0x01D8(0x0028)
    TSoftObjectPtr<UAnimSequence> OpenForward; // 0x0200(0x0028)
    TSoftObjectPtr<UAnimSequence> CloseForward; // 0x0228(0x0028)
    FSoftObjectPath OpenAudioPath; // 0x0250(0x0018)
    FSoftObjectPath CloseAudioPath; // 0x0268(0x0018)
    TArray<UAnimSequence*> CachedAnimSequences; // 0x0280(0x0010)
    AInteractorBaseProxy* CachedInteractorBaseProxy; // 0x0290(0x0008)
    UAsyncSkeletalMeshComponent* CachedMeshComponent; // 0x0298(0x0008)
    UInteractorOptSwitcherExecuteComponent* CachedSwitcherComp; // 0x02A0(0x0008)
    uint8_t Pad_02[0x28]; // 0x02A8(0x0028)

    void OnAnimLoadComplete(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DE2FC
    void OnMontageEnded(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DE33C
};

// Class /Script/SOL.SOLInteractor_OnlyAnim (Size=0x1100, Align=0x10, Flags=0x009000A4, StaticClass=0x1935AB10)
class ASOLInteractor_OnlyAnim : public AInteractorBase {
public:
    uint8_t Pad_00[0x8]; // 0x1070(0x0008)
    int32_t ScreenMaterialIndex; // 0x1078(0x0004)
    uint8_t Pad_01[0x4]; // 0x107C(0x0004)
    TMap<EExitTriggerScreenType, float> ScreenAnimationCutValueMap; // 0x1080(0x0050)
    float ScreenBlinkIntervalTime; // 0x10D0(0x0004)
    uint8_t Pad_02[0x4]; // 0x10D4(0x0004)
    UGPAudioEventAsset* OpenAudioEvent; // 0x10D8(0x0008)
    UGPAudioEventAsset* StopAudioEvent; // 0x10E0(0x0008)
    UInteractorAnimSwitcherComponent* CachedAnimSwitcherComponent; // 0x10E8(0x0008)
    EExitTriggerScreenType CurScreenType; // 0x10F0(0x0001)
    uint8_t Pad_03[0xF]; // 0x10F1(0x000F)

    void BP_PlayOpenAudio(ACharacter* InOptCharacter); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131DCDBC
    void BP_StopOpenAudio(ACharacter* InOptCharacter); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131DCDFC
    EExitTriggerScreenType GetScreenType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DCE3C
    void OnAnimStateChanged(TEnumAsByte<EAnimSwitcher_State> NewState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131DCE7C
    void OnRep_CurScreenType(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DCEBC
    void OnSkeletonMeshLoadComplete(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DCEFC
    void OnTriggerActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DCF3C
    void OpenTrigger(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DCF7C
    void ResetTrigger(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DCFBC
    void SetScreenType(EExitTriggerScreenType InScreenType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131DCFFC
    void SetServerTriggerActiveTime(int32_t InDelayTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131DD03C
    void ShowScreen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DD07C
};

// Class /Script/SOL.SOLInventoryDataCenter (Size=0x138, Align=0x8, Flags=0x000000A0, StaticClass=0x12C10AB4)
class USOLInventoryDataCenter : public UInventoryDataCenter {
public:
};

// Class /Script/SOL.SOLMapInfoSystem (Size=0xB48, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290F0F4)
class USOLMapInfoSystem : public UMapInfoSystem {
public:
    TArray<FHighValueBoxInfo> AZHighValueZoneInfoArray; // 0x0AD0(0x0010)
    uint8_t Pad_00[0x58]; // 0x0AE0(0x0058)
    TArray<FRadiationDiffusionInfo> RadiationDiffusionInfoArray; // 0x0B38(0x0010)

    void OnRep_AZHighValueZoneInfoArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DE7BC
    void OnRep_RadiationDiffusionInfoArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DE7FC
};

// Class /Script/SOL.SOLPathFollowComponent (Size=0x4D0, Align=0x10, Flags=0x00A000A4, StaticClass=0x11B6A194)
class USOLPathFollowComponent : public UGPPathFollowComponent {
public:
    bool NewFollowPatternConfig; // 0x04C0(0x0001)
    bool bUseNewFollowPattern; // 0x04C1(0x0001)
    uint8_t Pad_00[0xE]; // 0x04C2(0x000E)
};

// Class /Script/SOL.SOLPeakRanksComponent (Size=0x260, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A38F44)
class USOLPeakRanksComponent : public UActorComponent {
public:
    TArray<FSOLPeakRanksTeamMappingEntry> TeamMappingEntries; // 0x00F8(0x0010)
    float CarryValueCoefficient; // 0x0108(0x0004)
    float PlayerKillCoefficient; // 0x010C(0x0004)
    float MandelBrickDecipherCoefficient; // 0x0110(0x0004)
    float MandelBrickCopyCoefficient; // 0x0114(0x0004)
    TArray<FSOLPeakRanksKillTier> KillTiers; // 0x0118(0x0010)
    TArray<FSOLPeakRanksMaterialTier> MaterialTiers; // 0x0128(0x0010)
    uint8_t Pad_00[0x104]; // 0x0138(0x0104)
    float EditorDelayReinitTeamMappingTime; // 0x023C(0x0004)
    uint8_t Pad_01[0x8]; // 0x0240(0x0008)
    ESOLPeakRanksUIStyle PeakRanksUIStyle; // 0x0248(0x0001)
    uint8_t Pad_02[0x3]; // 0x0249(0x0003)
    float ScoreRecalcThrottleInterval; // 0x024C(0x0004)
    uint8_t Pad_03[0x10]; // 0x0250(0x0010)

    bool GetTeamCurrentKillTier(UObject* WorldContextObject, int32_t InGameTeamID, FSOLPeakRanksKillTier& OutTier); // Flags=0x14422401, ParamsSize=0x28, Z_Construct=0x131DE87C
    int32_t GetTeamTotalKillCount(UObject* WorldContextObject, int32_t InGameTeamID); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131DE8BC
    bool HasTeamAlive(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131DE8FC
    bool IsTeamAlive(UObject* WorldContextObject, int32_t InGameTeamID); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x131DE93C
    void OnGuardPlayerUinArrayUpdateHandler(int32_t InState, TArray<int64_t> GuardPlayerUinArray); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131DE97C
    void OnPlayerInventoryValueChangedHandler(AGPCharacterBase* Character, int64_t NewValue); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DE9BC
    void OnPlayerKilledServerNotify(const FKillInfo& KillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00480401, ParamsSize=0x240, Z_Construct=0x131DE9FC
    void OnRep_TeamMappingEntries(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DEA3C
    void OnServerCharacterRebornHandler(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DEA7C
    void ServerInitPeakRanksTeamMappings(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DEABC
};

// Class /Script/SOL.SOLPeakRanksGameRuleComponent (Size=0x358, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C78DF8)
class USOLPeakRanksGameRuleComponent : public USOLGameRuleComponent {
public:
    TSubclassOf<USOLPeakRanksComponent> PeakRanksComponentClass; // 0x0348(0x0008)
    USOLPeakRanksComponent* PeakRanksComponentInst; // 0x0350(0x0008)
};

// Class /Script/SOL.SOLPeakRanksTeamComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290F1CC)
class USOLPeakRanksTeamComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    TArray<FSOLPeakRanksTeamMemberEquipInfo> TeamEquipInfoArray; // 0x0100(0x0010)
    TArray<FSOLPeakRanksWeaponModularInfo> TeamWeaponModularArray; // 0x0110(0x0010)
    uint8_t Pad_01[0x88]; // 0x0120(0x0088)

    void OnActivateWeaponChangeHandler(AGPCharacterBase* GPCharacter, AWeaponBase* NewWeapon); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DED3C
    void OnCharacterAmmoChangedHandler(AGPCharacterBase* GPCharacter, AWeaponBase* Weapon, int32_t CurAmmoCnt, int32_t CarryWeaponAmmoCount); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131DED7C
    void OnCharacterEquippedArmorInfoChangedHandler(AGPCharacterBase* GPCharacterBase, TArray<FArmorInfo> EquippedArmorInfoArray); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131DEDBC
    void OnPlayerInventoryValueChangedHandler(AGPCharacterBase* Character, int64_t NewValue); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DEDFC
    void OnPlayerKilledServerNotifyHandler(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00480401, ParamsSize=0x240, Z_Construct=0x131DEE3C
    void OnRep_TeamEquipInfoArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DEE7C
    void OnRep_TeamWeaponModularArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DEEBC
    void OnServerWeaponChangeNtfHandler(AGPCharacterBase* GPCharacter, AWeaponBase* OldWeapon, AWeaponBase* NewWeapon); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131DEEFC
};

// Class /Script/SOL.SOLPerformanceVolumeBox (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x1290F2A4)
class ASOLPerformanceVolumeBox : public ATriggerBox {
public:
    TSubclassOf<UCameraShake> CameraShakeClass; // 0x0378(0x0008)
    float CameraShakeScale; // 0x0380(0x0004)
    TEnumAsByte<ECameraAnimPlaySpace> CameraShakePlaySpace; // 0x0384(0x0001)
    uint8_t Pad_00[0x3]; // 0x0385(0x0003)
    FRotator CameraShakeUserPlaySpaceRot; // 0x0388(0x000C)
    float DelayPlayCameraShake; // 0x0394(0x0004)
    TArray<FName> ScreenEffectIds; // 0x0398(0x0010)
    float EffectDuration; // 0x03A8(0x0004)
    float DelayPlayEffect; // 0x03AC(0x0004)
    TArray<int32_t> BuffIDsToAdd; // 0x03B0(0x0010)
    float DelayAddBuff; // 0x03C0(0x0004)
    uint8_t Pad_01[0x4]; // 0x03C4(0x0004)
    UBoxComponent* CachedBoxComponent; // 0x03C8(0x0008)
    uint8_t Pad_02[0x30]; // 0x03D0(0x0030)

    void Multicast_ApplyPerformance(const TArray<ADFMPlayerCharacter*>& AffectedCharacters, float InEffectDuration, float InDelayPlayEffect, float InDelayPlayCameraShake); // Flags=0x00084CC0, ParamsSize=0x20, Z_Construct=0x131DEF3C
    void ProcessPerformance(bool bForAllPlayer); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131DEF7C
};

// Class /Script/SOL.SOLPlayerDialogueComponent (Size=0x250, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290F37C)
class USOLPlayerDialogueComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x30]; // 0x00F8(0x0030)
    EDialogueState DialogueState; // 0x0128(0x0001)
    uint8_t Pad_01[0x7]; // 0x0129(0x0007)
    AActor* DialogueTarget; // 0x0130(0x0008)
    uint8_t Pad_02[0x110]; // 0x0138(0x0110)
    AActor* ClientPredictedDialogueTarget; // 0x0248(0x0008)

    void ClientChangeDialogueNode(FName TreeTableName, FName TreeId, FName NodeId, int32_t ParagraphIndex, int32_t LineIndex, const TArray<FDialogueOption>& OrderedChoiceOptions); // Flags=0x01040CC1, ParamsSize=0x30, Z_Construct=0x131DEFBC
    void OnRep_DialogueState(EDialogueState OldState); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131DEFFC
    void OnRep_DialogueTarget(AActor* OldTarget); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131DF03C
    void ServerAutoAdvanceLine(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x131DF07C
};

// Class /Script/SOL.SOLPlayerMovementComponent (Size=0x1760, Align=0x10, Flags=0x00B000A4, StaticClass=0x189E6290)
class USOLPlayerMovementComponent : public UDFMPlayerMovementComponent {
public:
    uint8_t Pad_00[0x10]; // 0x1750(0x0010)
};

// Class /Script/SOL.SOLPlayerSettlementComponent (Size=0x960, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C78EAC)
class USOLPlayerSettlementComponent : public UPlayerSettlementComponent {
public:
};

// Class /Script/SOL.SOLPlayerState (Size=0x1DE0, Align=0x8, Flags=0x009002A4, StaticClass=0x1290F454)
class ASOLPlayerState : public ADFMPlayerState {
public:
    int64_t NpcQuestRocketActiveQuestId; // 0x1D90(0x0008)
    uint8_t NpcRocketPhase; // 0x1D98(0x0001)
    uint8_t Pad_00[0x7]; // 0x1D99(0x0007)
    TArray<int64_t> NpcQuestSubmittedQuestIds; // 0x1DA0(0x0010)
    EHuntPlayerRole HunterOrHunted; // 0x1DB0(0x0001)
    uint8_t Pad_01[0x3]; // 0x1DB1(0x0003)
    int32_t HunterCount; // 0x1DB4(0x0004)
    TArray<FHuntMarkerInfo> HuntMarkerInfos; // 0x1DB8(0x0010)
    FSOLHuntVoteRequestState HuntVoteRequest; // 0x1DC8(0x0008)
    TSubclassOf<USOLPlayerStateLogicBase> PlayerStateLogicClass; // 0x1DD0(0x0008)
    USOLPlayerStateLogicBase* PlayerStateLogic; // 0x1DD8(0x0008)

    bool IsNpcQuestSubmitted(int64_t InQuestId); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131DF13C
    void OnRep_HuntMarkerInfos(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DF1FC
    void OnRep_HuntVoteRequest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DF23C
    void OnRep_HunterCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DF17C
    void OnRep_HunterOrHunted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DF1BC
    void OnRep_NpcQuestRocketActiveQuestId(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DF27C
    void OnRep_NpcRocketPhase(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DF2BC
    void ServerNpcQuestStarChaserComputerDone(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x131DF2FC
};

// Class /Script/SOL.SOLPressurePlate (Size=0x408, Align=0x8, Flags=0x009000A4, StaticClass=0x1290F52C)
class ASOLPressurePlate : public AActor {
public:
    USOLGPStatusComponent* GPStatusComponent; // 0x0370(0x0008)
    UBoxComponent* TriggerBox; // 0x0378(0x0008)
    USceneComponent* SinkRoot; // 0x0380(0x0008)
    float SinkDistance; // 0x0388(0x0004)
    float SinkDuration; // 0x038C(0x0004)
    float RequiredLoadValue; // 0x0390(0x0004)
    FAbilityBuffData ElectricShockBuffData; // 0x0394(0x000C)
    float OverCrowdInvalidDuration; // 0x03A0(0x0004)
    bool bDrawSinkDistance; // 0x03A4(0x0001)
    uint8_t Pad_00[0x27]; // 0x03A5(0x0027)
    FSolPressurePlateSinkSyncInfo SinkSyncInfo; // 0x03CC(0x0024)
    uint8_t Pad_01[0x18]; // 0x03F0(0x0018)

    bool IsLoadConditionSatisfied(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DF3BC
    void OnGlobalRoleLoadChanged(uint8_t RoleLoadType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131DF3FC
    void OnRep_SinkSyncInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DF43C
    void OnTriggerBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x131DF47C
    void OnTriggerEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x131DF4BC
};

// Class /Script/SOL.SOLPuzzleContentMaster (Size=0x3D8, Align=0x8, Flags=0x008000A4, StaticClass=0x1290F604)
class ASOLPuzzleContentMaster : public AActor {
public:
    UGPStaticMeshComponent* ClosedVisualMesh; // 0x0370(0x0008)
    FName ContentActorTag; // 0x0378(0x0008)
    AActor* DoorActor; // 0x0380(0x0008)
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
    bool bEnableDebugText; // 0x0390(0x0001)
    uint8_t Pad_01[0x7]; // 0x0391(0x0007)
    UFont* DebugTextFont; // 0x0398(0x0008)
    float DebugTextZOffset; // 0x03A0(0x0004)
    uint8_t Pad_02[0x4]; // 0x03A4(0x0004)
    ATextRenderActor* DebugTextActor; // 0x03A8(0x0008)
    ULineBatchComponent* DebugLineBatch; // 0x03B0(0x0008)
    bool bClosed; // 0x03B8(0x0001)
    uint8_t Pad_03[0x7]; // 0x03B9(0x0007)
    TArray<FSOLPuzzleContentRuntimeInfo> ContentRuntimeInfoArray; // 0x03C0(0x0010)
    uint8_t Pad_04[0x8]; // 0x03D0(0x0008)

    void CloseWithContents(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DF53C
    int32_t GetCompletedCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131DF57C
    bool IsAllCompleted(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DF5BC
    bool IsClosed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DF5FC
    void K2_OnClosedStateChanged(bool bInClosed); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131DF63C
    void K2_OnContentRuntimeInfoUpdated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131DF67C
    void LockRewardDoor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DF6BC
    void OnContentControlLogicCompleted(USOLBaseControlLogicComponent* ControlLogicComponent); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DF6FC
    void OnRep_ContentRuntimeInfoArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DF77C
    void OnRep_bClosed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DF73C
    void OpenRewardDoor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DF7BC
};

// Class /Script/SOL.SOLPuzzleContentMasterScheduler (Size=0x378, Align=0x8, Flags=0x008000A4, StaticClass=0x1290F6DC)
class ASOLPuzzleContentMasterScheduler : public AActor {
public:
    int32_t ActiveMasterCount; // 0x0370(0x0004)
    ESOLPuzzleLowPriorityTeamRule LowPriorityTeamRule; // 0x0374(0x0001)
    uint8_t Pad_00[0x3]; // 0x0375(0x0003)

    void OnMatchRealStartHandler(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DF83C
    void RandomPuzzleMasters(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DF87C
};

// Class /Script/SOL.SOLPuzzleDestroyWall (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290F7B4)
class ASOLPuzzleDestroyWall : public AActor {
public:
    USOLGPStatusComponent* GPStatusComponent; // 0x0370(0x0008)
    UStaticMeshComponent* IntactMeshComponent; // 0x0378(0x0008)
    FName BrokenMeshComponentTag; // 0x0380(0x0008)
    TArray<FName> BrokenParticleResourceIDArray; // 0x0388(0x0010)
    UStaticMeshComponent* BrokenMeshComponent; // 0x0398(0x0008)
    uint8_t Pad_00[0x8]; // 0x03A0(0x0008)

    bool IsBroken(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DF8BC
    void OnGPStatusChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x131DF8FC
};

// Class /Script/SOL.SOLRotateActor (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x127654E0)
// Interfaces: VoxelBuildableInterface(+0x370)
class ASOLRotateActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    USOLGPStatusComponent* GPStatusComponent; // 0x0378(0x0008)
    float RotateAngle; // 0x0380(0x0004)
    float RotateDuration; // 0x0384(0x0004)
    bool bClockwise; // 0x0388(0x0001)
    uint8_t Pad_01[0x3]; // 0x0389(0x0003)
    FSolRotateStartSyncInfo RotateStartSyncInfo; // 0x038C(0x0018)
    uint8_t Pad_02[0xC]; // 0x03A4(0x000C)
    FString CurrentReportedVoxelState; // 0x03B0(0x0010)

    void OnGPStatusChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x131DF9FC
    void OnRep_RotateStartSyncInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DFA3C
};

// Class /Script/SOL.SOLSceneEffect (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290F88C)
class ASOLSceneEffect : public AActor {
public:
    USOLGPStatusComponent* GPStatusComponent; // 0x0370(0x0008)
    FName NonStateEffectID; // 0x0378(0x0008)
    FName NotActiveEffectID; // 0x0380(0x0008)
    FName ActiveEffectID; // 0x0388(0x0008)
    FName BrokenEffectID; // 0x0390(0x0008)
    uint8_t Pad_00[0x10]; // 0x0398(0x0010)

    void OnGPStatusChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x131DFABC
};

// Class /Script/SOL.SOLScreenEffectCylinderVolume (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x1290F964)
class ASOLScreenEffectCylinderVolume : public AActor {
public:
    float CylinderRadius; // 0x0370(0x0004)
    float CylinderHalfHeight; // 0x0374(0x0004)
    TArray<FName> ScreenEffectIds; // 0x0378(0x0010)
    bool bOnlyLocalPlayer; // 0x0388(0x0001)
    uint8_t Pad_00[0x7]; // 0x0389(0x0007)
    UCapsuleComponent* CylinderTrigger; // 0x0390(0x0008)
    uint8_t Pad_01[0x8]; // 0x0398(0x0008)

    void OnVolumeBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131DFAFC
    void OnVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131DFB3C
};

// Class /Script/SOL.SOLSettlementComponent (Size=0xAC0, Align=0x8, Flags=0x00A000A4, StaticClass=0x1290FA3C)
class USOLSettlementComponent : public UDFMSettlementComponent {
public:
    uint8_t Pad_00[0x310]; // 0x07B0(0x0310)

    void OnFishingCatchSuccess(AGPCharacter* OwnerCharacter, const FSOLFishingBiteContext& CachedBiteContext); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x131DFBFC
    void OnPeakItemOwnerChange(uint64_t ItemGid, UObject* OldOwner, UObject* NewOwner); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x131DFC3C
    void OnPeakRanksTeamScoreChanged(const TArray<int32_t>& ChangedGameTeamID); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x131DFC7C
    void OnPlayerKilledServerNotify(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00440401, ParamsSize=0x240, Z_Construct=0x131DFCBC
    void OnServerPlayerRescueSucceed(AGPCharacterBase* Player, AGPCharacterBase* RescueTarget); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131DFCFC
};

// Class /Script/SOL.SOLSingleEventVolumeBox (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x1290FB14)
class ASOLSingleEventVolumeBox : public ATriggerBox {
public:
    AGPSequenceBaseActor* SequenceActor; // 0x0378(0x0008)
    ESOLEventState EventState; // 0x0380(0x0001)
    uint8_t Pad_00[0x7]; // 0x0381(0x0007)
    TArray<FString> NeedLoadSubWorlds; // 0x0388(0x0010)
    TArray<FString> NeedUnloadSubWorlds; // 0x0398(0x0010)
    FString NeedLoadPRT; // 0x03A8(0x0010)
    FString NeedUnloadPRT; // 0x03B8(0x0010)
    FString NeedLoadPRTMobile; // 0x03C8(0x0010)
    FString NeedUnloadPRTMobile; // 0x03D8(0x0010)
    bool bIsPreloadRequested; // 0x03E8(0x0001)
    uint8_t Pad_01[0x2F]; // 0x03E9(0x002F)

    void EnableDestroyInnerSkillCreatedWithOverlap(bool bIsEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131DFD3C
    void LoadEventLevels(const TArray<FString>& LoadLevels, const TArray<FString>& UnloadLevels, FString LoadSubWorld, FString UnloadSubWorld, const TArray<FString>& MobileLoadLevels, const TArray<FString>& MobileUnloadLevels, bool bIsSwitchPRT); // Flags=0x04420401, ParamsSize=0x68, Z_Construct=0x131DFD7C
    void OnRep_PreloadSubWorlds(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DFDBC
    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DFDFC
    void OnVolumeEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DFE3C
    void PreloadSubWorlds(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131DFE7C
    void StartEventWithLevelChange(float Delay); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131DFEBC
};

// Class /Script/SOL.SOLSkyRocketPathActor (Size=0x558, Align=0x8, Flags=0x008800A4, StaticClass=0x1290FBEC)
// Interfaces: DamageMakerInterface(+0x370)
class ASOLSkyRocketPathActor : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    USplineComponent* RuntimeSplineComponent; // 0x0388(0x0008)
    USplineComponent* HorizontalSplineComponent; // 0x0390(0x0008)
    USplineComponent* HorizontalSplineComponent1; // 0x0398(0x0008)
    USplineComponent* HorizontalSplineComponent2; // 0x03A0(0x0008)
    USplineComponent* HorizontalSplineComponent3; // 0x03A8(0x0008)
    USplineComponent* HorizontalSplineComponent4; // 0x03B0(0x0008)
    USplineComponent* VerticalSplineComponent; // 0x03B8(0x0008)
    float ServerDestroyDelay; // 0x03C0(0x0004)
    uint8_t Pad_01[0xC]; // 0x03C4(0x000C)
    FSOLSkyRocketLaunchSyncInfo LaunchSyncInfo; // 0x03D0(0x0030)
    uint8_t Pad_02[0x8]; // 0x0400(0x0008)
    FHorizontalPathConfig HorizontalSpeedConfigs; // 0x0408(0x0018)
    FHorizontalPathConfig HorizontalSpeedConfigs1; // 0x0420(0x0018)
    FHorizontalPathConfig HorizontalSpeedConfigs2; // 0x0438(0x0018)
    FHorizontalPathConfig HorizontalSpeedConfigs3; // 0x0450(0x0018)
    FHorizontalPathConfig HorizontalSpeedConfigs4; // 0x0468(0x0018)
    TArray<float> VerticalSpeedConfigs; // 0x0480(0x0010)
    AActor* LocalSkyRocketActor; // 0x0490(0x0008)
    uint8_t Pad_03[0x20]; // 0x0498(0x0020)
    int32_t AttackValueId; // 0x04B8(0x0004)
    uint8_t Pad_04[0x14]; // 0x04BC(0x0014)
    TArray<TWeakObjectPtr<AActor>> ServerIgnoredGlassActors; // 0x04D0(0x0010)
    uint8_t Pad_05[0x38]; // 0x04E0(0x0038)
    UFXResourceContainerComponent* TrailFXComp; // 0x0518(0x0008)
    uint8_t Pad_06[0x8]; // 0x0520(0x0008)
    UFXResourceContainerComponent* TrailSmokeFXComp; // 0x0528(0x0008)
    uint8_t Pad_07[0x10]; // 0x0530(0x0010)
    float TPPBlendDuration; // 0x0540(0x0004)
    uint8_t Pad_08[0x14]; // 0x0544(0x0014)

    void OnRep_LaunchSyncInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131DFFBC
};

// Class /Script/SOL.SOLTeleportElevator (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x127655BC)
class ASOLTeleportElevator : public AActor {
public:
    UDFMElevatorMovementComponent* MovementComponent; // 0x0370(0x0008)
    UDFMElevatorCabinComponent* CabinComponent; // 0x0378(0x0008)
    UDFMElevatorVolumeComponent* VolumeComponent; // 0x0380(0x0008)
    USOLGPStatusComponent* GPStatusComponent; // 0x0388(0x0008)
    FVector ElevatorEndLocalOffset; // 0x0390(0x000C)
    uint8_t Pad_00[0x4]; // 0x039C(0x0004)

    EDFMElevatorState GetElevatorState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131DFFFC
    bool IsAtEndPoint(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E003C
    bool IsAtStartPoint(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E007C
    void OnGPStatusChanged(EBaseState OldState, EBaseState NewState); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x131E00BC
    void ServerMoveToEnd(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E00FC
    void ServerMoveToStart(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E017C
    void ServerMoveToggle(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E013C
};

// Class /Script/SOL.SOLTrainHackPCProxy (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290FCC4)
// Interfaces: DFMTrainContentProxyInterface(+0x370)
class ASOLTrainHackPCProxy : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    USceneComponent* SceneComponent; // 0x0378(0x0008)
    FName HackPCTag; // 0x0380(0x0008)
    float TryLoopMoveHackPCTime; // 0x0388(0x0004)
    float MaxTryLoopMoveHackPCTime; // 0x038C(0x0004)
    AInteractor_HackPC* HackPC; // 0x0390(0x0008)
    uint8_t Pad_01[0x10]; // 0x0398(0x0010)

    bool MoveHackPC(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131E01BC
    void RemoveHackPC(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E01FC
    void ResetTryLoopMoveHackPCStartTime(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E023C
    void TryLoopMoveHackPC(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E027C
};

// Class /Script/SOL.SOLTriggerVolume (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x1290FD9C)
class ASOLTriggerVolume : public AActor {
public:
    FMulticastInlineDelegate OnPlayerInsideChanged; // 0x0370(0x0010)
    ESOLTriggerTargetType TriggerTargetType; // 0x0380(0x0001)
    uint8_t Pad_00[0x7]; // 0x0381(0x0007)
    UBoxComponent* TriggerBox; // 0x0388(0x0008)
    USceneComponent* SceneRoot; // 0x0390(0x0008)
    uint8_t Pad_01[0x10]; // 0x0398(0x0010)

    void GetInsidePlayers(TArray<AActor*>& OutPlayerArray); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x131E033C
    bool IsPlayerInside(AActor* Player); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131E037C
    void OnShapeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x131E03BC
    void OnShapeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x131E03FC
};

// Class /Script/SOL.SOLVehicleLockComponent (Size=0x108, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765698)
class USOLVehicleLockComponent : public UActorComponent {
public:
    bool bLocked; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    uint64_t KeyItemID; // 0x0100(0x0008)

    uint64_t GetKeyItemID(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x131E043C
    bool IsLocked(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E047C
    void OnRep_Locked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131E04BC
};

// Class /Script/SOL.SiegeBombGame (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x1290E29C)
class ASiegeBombGame : public AActor {
public:
    FName BombSkuItemName; // 0x0370(0x0008)
    TArray<AInstallTargetArea*> InstallTargetAreas; // 0x0378(0x0010)
    float ScreenMarkerOffsetZ_InstalledBomb; // 0x0388(0x0004)
    float ScreenMarkerOffsetZ_BombPickup; // 0x038C(0x0004)
    int32_t InstallItemSkillID; // 0x0390(0x0004)
    uint8_t Pad_00[0x4]; // 0x0394(0x0004)
    FInstallableBombTextConfig InstallableBombTextConfig; // 0x0398(0x0060)
    FLinearColor BombNormalStateColor; // 0x03F8(0x0010)
    FLinearColor BombDangerStateColor; // 0x0408(0x0010)
    uint8_t Pad_01[0x10]; // 0x0418(0x0010)
    TArray<int32_t> AreaInstalledBombCounts; // 0x0428(0x0010)
    bool bInstallAreasActivated; // 0x0438(0x0001)
    uint8_t Pad_02[0x7]; // 0x0439(0x0007)
    FSiegeBombGameData SiegeBombGameData; // 0x0440(0x0018)
    bool bIsMatchRealStart; // 0x0458(0x0001)
    uint8_t Pad_03[0x7]; // 0x0459(0x0007)
    uint64_t ServerBombIDAllocator; // 0x0460(0x0008)
    TArray<FName> Client_SiegeBomb_MapIcons; // 0x0468(0x0010)
    TArray<FString> Client_SiegeBomb_ScreenMarkers; // 0x0478(0x0010)

    void ActiveInstallAreas(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D907C
    int32_t GetInstalledBombCount(int32_t AreaIndex); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D90BC
    void InitQuest(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D90FC
    void OnDelayAddBombPickup(AActor* InActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D913C
    void OnLoadedAllControllerClass(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D917C
    void OnMatchRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D91BC
    void OnQuestEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D91FC
    void OnRep_SiegeBombGameData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D923C
};

// Class /Script/SOL.SiegeCallVehicleTriggerMapIconViewController (Size=0x340, Align=0x10, Flags=0x009000A0, StaticClass=0x1273B500)
class USiegeCallVehicleTriggerMapIconViewController : public USelectableMapIconController {
public:
    ASiegeVehicleTeamManager* VehicleTeamManager; // 0x0330(0x0008)
    AActor* Interactor; // 0x0338(0x0008)

    FText GetDescText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D927C
    FText GetStateText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D92BC
    void InitMapIcon(ASiegeVehicleTeamManager* InVehicleTeamManager, AInteractorBase* InInteractor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D92FC
    void UpdateView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D933C
};

// Class /Script/SOL.SiegeCharacter (Size=0x3F40, Align=0x10, Flags=0x009000A4, StaticClass=0x12C789C0)
class ASiegeCharacter : public ASOLCharacter {
public:
};

// Class /Script/SOL.SiegeCodedDrawer (Size=0x14E0, Align=0x10, Flags=0x008000A4, StaticClass=0x1290CAFC)
class ASiegeCodedDrawer : public AInteractor_CodedLock {
public:
    uint8_t Pad_00[0x4]; // 0x1490(0x0004)
    FVector OpenedRelativeOffset; // 0x1494(0x000C)
    float SlideDuration; // 0x14A0(0x0004)
    FName ItemSpawnAnchorName; // 0x14A4(0x0008)
    bool bIsOpen; // 0x14AC(0x0001)
    uint8_t Pad_01[0x33]; // 0x14AD(0x0033)

    void OnCodedLockVerifiedHandler(int32_t InPassWordCorrectType); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131D3BFC
    void OnRep_bIsOpen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D3C3C
    void OnSharedPasswordReadyHandler(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D3C7C
};

// Class /Script/SOL.SiegeContractManagerComponent (Size=0x8A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x129F1194)
class USiegeContractManagerComponent : public UDFMContractManagerComponent {
public:
    uint8_t Pad_00[0xB8]; // 0x0750(0x00B8)
    TMap<EQuestType, EQuestType> SiegeMutuallyExclusiveContractType; // 0x0808(0x0050)
    uint8_t Pad_01[0x50]; // 0x0858(0x0050)
};

// Class /Script/SOL.SiegeGameRuleComponent (Size=0x6B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290E374)
class USiegeGameRuleComponent : public USOLGameRuleComponent {
public:
    TMap<int32_t, FSiegeQuestPickupItemRow> SiegeQuestPickupItemRowMap; // 0x0348(0x0050)
    TMap<int64_t, FSiegeQuestPickupItemIdList> QuestIDToPickupItemIds; // 0x0398(0x0050)
    int32_t ItemsPerQuest; // 0x03E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03EC(0x0004)
    int64_t BlackCardItemID; // 0x03F0(0x0008)
    float BlackCardSpawnDelay; // 0x03F8(0x0004)
    float ScatterSearchRadius; // 0x03FC(0x0004)
    FName ScatterActorTag; // 0x0400(0x0008)
    TSet<int64_t> CompletedQuestIDSet; // 0x0408(0x0050)
    int64_t LastCompletedQuestID; // 0x0458(0x0008)
    bool bBlackCardSpawned; // 0x0460(0x0001)
    uint8_t Pad_01[0xF]; // 0x0461(0x000F)
    TMap<int32_t, int32_t> TeamIDToTributeCount; // 0x0470(0x0050)
    TMap<int32_t, uint64_t> TeamIDToLastTributeUin; // 0x04C0(0x0050)
    TMap<uint64_t, int32_t> TrueItemStockpile; // 0x0510(0x0050)
    uint8_t Pad_02[0x8]; // 0x0560(0x0008)
    TMap<UInventoryManager*, uint64_t> BoundInvMgrToUin; // 0x0568(0x0050)
    int64_t ParachuteItemID; // 0x05B8(0x0008)
    TSet<uint64_t> ParachuteConsumedUins; // 0x05C0(0x0050)
    FName EndParachuteTriggerTag; // 0x0610(0x0008)
    TSet<TWeakObjectPtr<ATriggerBase>> EndParachuteTriggers; // 0x0618(0x0050)
    TSet<uint64_t> ParachuteConsumingUins; // 0x0668(0x0050)

    int64_t GetBlackCardItemID(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131D943C
    FName GetSiegeQuestPickupItemIdByQuestIDString(FString QuestIDString); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x131D947C
    TArray<FName> GetSiegeQuestPickupItemIdsByQuestIDString(FString QuestIDString); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x131D94BC
    void OnEndParachuteTriggerOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131D94FC
    void OnGamePlayerPostLoginHandler(APlayerController* PC); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131D953C
    void OnServerInventoryItemAddHandler(uint64_t ItemId, uint64_t Gid, bool bAdd); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131D957C
    void OnServerQuestEndHandler(uint64_t PlayerUin, uint64_t QuestID, int32_t ObjectiveID, EGPQuestEndReason EndReason, int32_t Step); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131D95BC
};

// Class /Script/SOL.SiegeMonitorMapIconViewController (Size=0x340, Align=0x10, Flags=0x009000A0, StaticClass=0x128AF2D8)
class USiegeMonitorMapIconViewController : public USelectableMapIconController {
public:
    ASiegeVehicleTeamManager* VehicleTeamManager; // 0x0330(0x0008)
    AActor* Interactor; // 0x0338(0x0008)

    FText GetDescText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D95FC
    FText GetStateText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D963C
    void InitMapIcon(ASiegeVehicleTeamManager* InVehicleTeamManager, AInteractorBase* InInteractor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D967C
    void UpdateView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D96BC
};

// Class /Script/SOL.SiegePlayerState (Size=0x1D90, Align=0x8, Flags=0x009002A4, StaticClass=0x1290E44C)
class ASiegePlayerState : public ADFMPlayerState {
public:

    bool IsGrayPlayer(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131D96FC
    bool IsHighLevelInsidePlayer(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131D973C
    void OnRep_bGrayPlayer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D977C
};

// Class /Script/SOL.SiegeVehicleMapIconViewController (Size=0x300, Align=0x10, Flags=0x009000A0, StaticClass=0x12C107F4)
class USiegeVehicleMapIconViewController : public UMapIconViewController {
public:
    ASiegeVehicleTeamManager* VehicleTeamManager; // 0x02F0(0x0008)
    int32_t VehicleIndex; // 0x02F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x02FC(0x0004)
};

// Class /Script/SOL.SiegeVehicleMarkerItem (Size=0x490, Align=0x10, Flags=0x009000A0, StaticClass=0x128C9B38)
class USiegeVehicleMarkerItem : public UGPMarkerItemBase {
public:
    int32_t VehicleIndex; // 0x0460(0x0004)
    uint8_t Pad_00[0x4]; // 0x0464(0x0004)
    FSoftObjectPath IconPath; // 0x0468(0x0018)
    FLinearColor IconColor; // 0x0480(0x0010)
};

// Class /Script/SOL.SiegeVehicleParkMapIconViewController (Size=0x340, Align=0x10, Flags=0x009000A0, StaticClass=0x1273B5D8)
class USiegeVehicleParkMapIconViewController : public USelectableMapIconController {
public:
    AActor* VehicleParkPoint; // 0x0330(0x0008)
    uint8_t Pad_00[0x8]; // 0x0338(0x0008)

    FText GetDescText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D983C
    float GetLeftTime(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D987C
    FText GetParkSwipeCardTipText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D98BC
    FText GetParkTimeText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D98FC
    FText GetStateText(); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131D993C
    FString GetSwipeCardIconPathStr(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D997C
    void InitMapIcon(ASiegeVehicleTeamManager* InVehicleTeamManager, AActor* InVehicleParkPoint); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131D99BC
    bool NeedShowTime(FString& OutTimeString, bool& IsUrgent); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131D99FC
    void UpdateView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D9A3C
};

// Class /Script/SOL.SiegeVehicleTeamEvacuation (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x1290E524)
class ASiegeVehicleTeamEvacuation : public ASOLEvacuationEvent {
public:
    FSiegeEvacuationVehicleTeamUIConfig VehicleTeamUIConfig; // 0x03F0(0x0078)
    float ExitCountDownTime; // 0x0468(0x0004)
    uint8_t Pad_00[0xC]; // 0x046C(0x000C)
    USiegeMonitorMapIconViewController* SiegeMonitorMapIconController; // 0x0478(0x0008)
    FSOLEvacuationVehicleTeamInfo VehicleTeamInfo; // 0x0480(0x0008)

    void ClientUpdateIconInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131D9AFC
    void OnRep_VehicleTeamInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9B3C
    void OnShowFinishCutScene(int32_t PlayerExitId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131D9B7C
};

// Class /Script/SOL.SiegeVehicleTeamManager (Size=0x918, Align=0x8, Flags=0x009000A4, StaticClass=0x1290E5FC)
class ASiegeVehicleTeamManager : public AActor {
public:
    TSoftClassPtr<AGPVehicleBase> VehicleClass; // 0x0370(0x0028)
    TSoftClassPtr<AInteractor_SOLSiegeVehicleDoor> VehicleDoorClass; // 0x0398(0x0028)
    TSoftClassPtr<AInventoryPickup_Container> OpenBoxClass; // 0x03C0(0x0028)
    ESiegeAttachMode AttachMode; // 0x03E8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03E9(0x0003)
    FName VehicleDoorAttachSocket; // 0x03EC(0x0008)
    FName OpenBoxAttachSocket; // 0x03F4(0x0008)
    float HeightToPlaceVehicle; // 0x03FC(0x0004)
    TArray<FSiegeVehicleConfig> VehicleConfigs; // 0x0400(0x0010)
    int32_t VehicleNum; // 0x0410(0x0004)
    int32_t VehicleTeamDelayTime; // 0x0414(0x0004)
    float ArrivedParkAutoGotoGarageDelayTime; // 0x0418(0x0004)
    float CallVehicleTeamShortenedRemainTime; // 0x041C(0x0004)
    float GotoEndDelayTime; // 0x0420(0x0004)
    FName WayPoint_Park; // 0x0424(0x0008)
    FName WayPoint_Garage; // 0x042C(0x0008)
    FName WayPoint_OpenGarageDoor; // 0x0434(0x0008)
    FName Door_GarageInner_Tag; // 0x043C(0x0008)
    FName Door_GarageOuter_Tag; // 0x0444(0x0008)
    uint8_t Pad_01[0x4]; // 0x044C(0x0004)
    AInteractor_SOLSiegeInsideMonitor* SiegeInsideMonitor; // 0x0450(0x0008)
    TArray<AInteractor_SOLSiegeOutsideMonitor*> SiegeOutsideMonitorArr; // 0x0458(0x0010)
    AInteractorBase* Interactor_CallVehicleTeam; // 0x0468(0x0008)
    APlayerExitBase* PlayerExit; // 0x0470(0x0008)
    float ExitCountDownTime; // 0x0478(0x0004)
    bool bOnlyInsideCampCanExit; // 0x047C(0x0001)
    bool bOnlyInsideCampCanSeeMonitorMarker; // 0x047D(0x0001)
    uint8_t Pad_02[0x2]; // 0x047E(0x0002)
    AInteractorBase* CallVehicleTriggerInteractor; // 0x0480(0x0008)
    AActor* VehicleParkPoint; // 0x0488(0x0008)
    float SyncVehicleLocationsInterval; // 0x0490(0x0004)
    uint8_t Pad_03[0x4]; // 0x0494(0x0004)
    FSiegeVehicleTeamTextConfig TextConfig; // 0x0498(0x02C8)
    FSiegeVehicleTeamVoConfig VoConfig; // 0x0760(0x0018)
    FSiegeVehicleTeamData VehicleTeamData; // 0x0778(0x0020)
    uint8_t Pad_04[0x4]; // 0x0798(0x0004)
    int32_t VehicleEventTriggeredCount; // 0x079C(0x0004)
    TMap<int64_t, int32_t> ItemsPutInContainerMaps; // 0x07A0(0x0050)
    TSet<AInteractor_SOLSiegeOutsideMonitor*> TriggeredOutsideMonitors; // 0x07F0(0x0050)
    uint8_t Pad_05[0x50]; // 0x0840(0x0050)
    TArray<FName> Client_SiegeVehicle_MapIcons; // 0x0890(0x0010)
    TArray<FString> Client_SiegeVehicle_ScreenMarkers; // 0x08A0(0x0010)
    FSiegeVehicleTeamData LastBroadcastedVehicleTeamData; // 0x08B0(0x0020)
    uint8_t Pad_06[0x8]; // 0x08D0(0x0008)
    USiegeCallVehicleTriggerMapIconViewController* CallVehicleTriggerMapIconController; // 0x08D8(0x0008)
    uint8_t Pad_07[0x8]; // 0x08E0(0x0008)
    USiegeVehicleParkMapIconViewController* VehicleParkMapIconController; // 0x08E8(0x0008)
    uint8_t Pad_08[0x8]; // 0x08F0(0x0008)
    USiegeMonitorMapIconViewController* SiegeMonitorMapIconController; // 0x08F8(0x0008)
    uint8_t Pad_09[0x8]; // 0x0900(0x0008)
    UMapLineViewController* PlayerMapLineViewController; // 0x0908(0x0008)
    UDFMExitIconHUDController* ExitIconHUDController; // 0x0910(0x0008)

    void CallVehicleTeam(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131D9DBC
    void ClientUpdateMapIcons(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9DFC
    void ClientUpdateMapIcons_CallVehicleTrigger(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9E3C
    void ClientUpdateMapIcons_MonitorAndLine(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9E7C
    void ClientUpdateMapIcons_PlayerExit(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9EBC
    void ClientUpdateMapIcons_SiegeVehicle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9EFC
    void ClientUpdateMapIcons_VehiclePark(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9F3C
    void CreateMonitorAndLineMapIcon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131D9F7C
    FLinearColor GetIconColor(ESOLUIColorType ColorType); // Flags=0x00880401, ParamsSize=0x14, Z_Construct=0x131D9FBC
    FSoftObjectPath GetIconPath(ESOLUIIconType IconType); // Flags=0x00880401, ParamsSize=0x20, Z_Construct=0x131D9FFC
    bool IsCallVehicleTriggerActive(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131DA03C
    bool IsCallVehicleTriggerCanInteract(ACharacter* InCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131DA07C
    bool IsLocalPlayerInsdeCamp(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131DA0BC
    bool IsMonnitorActive(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131DA0FC
    void MulticastShowBanner(int32_t UISiegeVtEventInt); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x131DA13C
    void OnCampReplicate(AGPPlayerState* InPlayerState); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131DA17C
    void OnCustomEvent(AActor* Follower, FName EventName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DA1BC
    void OnInteractorCanOverlapChange(AInteractorBase* InteractorBase, bool bCanOverlap); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131DA1FC
    void OnLoadedAllControllerClass(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DA23C
    void OnMatchRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DA27C
    void OnPlayerExitAwakeChanged(bool bAwake); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131DA2BC
    void OnRep_VehicleTeamData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DA2FC
    void OnVehicleTeamDelayTimeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131DA33C
    void RemoveMonitorAndLineMapIcon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131DA37C
};

// Class /Script/SOL.SolRepairItemMarkerItem (Size=0x460, Align=0x10, Flags=0x009000A0, StaticClass=0x1273B6B0)
class USolRepairItemMarkerItem : public UGPMarkerItemBase {
public:

    float GetCurPer(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131DF93C
    void InitData(AInteractor_RepairItem* InRepairItem); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131DF97C
};

// Class /Script/SOL.StarChaser (Size=0x7F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12765774)
class AStarChaser : public AActor {
public:
    FMulticastInlineDelegate OnTrainStartLeave; // 0x0370(0x0010)
    FMulticastInlineDelegate OnNewTrainReady; // 0x0380(0x0010)
    FMulticastInlineDelegate OnNewTrainArrived; // 0x0390(0x0010)
    FMulticastInlineDelegate OnExclusiveExitFailed; // 0x03A0(0x0010)
    FMulticastInlineDelegate OnExclusiveExitSucceeded; // 0x03B0(0x0010)
    int32_t StarChaserContractId; // 0x03C0(0x0004)
    int32_t StarChaserCompleteObjectiveId; // 0x03C4(0x0004)
    int32_t BlockContractID; // 0x03C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03CC(0x0004)
    AInteractor_PureContractNPC* ContractStation; // 0x03D0(0x0008)
    float ContractAcceptCloseTime; // 0x03D8(0x0004)
    FName FakeSignalComputerActorTag; // 0x03DC(0x0008)
    FName FakeSignalManningActorTag; // 0x03E4(0x0008)
    float NewTrainCountdownSeconds; // 0x03EC(0x0004)
    AStarChaserPlayerExit* ExclusivePlayerExit; // 0x03F0(0x0008)
    int64_t DarkStarFuelItemId; // 0x03F8(0x0008)
    float ExclusiveExitMissingFuelTipDuration; // 0x0400(0x0004)
    uint8_t Pad_01[0x4]; // 0x0404(0x0004)
    AActor* NewTrainSpawnerActor; // 0x0408(0x0008)
    AGPSequenceActor* NewTrainArrivalSequenceActor; // 0x0410(0x0008)
    ABombShellArea* BombShellArea; // 0x0418(0x0008)
    AGPSequenceActor* SequenceActor_AirBombStart; // 0x0420(0x0008)
    AGPSequenceActor* SequenceActor_AirBombLoop; // 0x0428(0x0008)
    AGPSequenceActor* SequenceActor_AirBombEnd; // 0x0430(0x0008)
    FStarChaserAirBombCutSceneConfig AirBombCutSceneConfig; // 0x0438(0x0018)
    FStarChaserAirBombCutSceneResourceConfig AirBombCutSceneConfig_HD; // 0x0450(0x0058)
    FStarChaserAirBombCutSceneResourceConfig AirBombCutSceneConfig_Mobile; // 0x04A8(0x0058)
    FStarChaserAirBombCutSceneResourceConfig AirBombCutSceneConfig_Mobile_Low; // 0x0500(0x0058)
    float AirBombLevelLoadTimeout; // 0x0558(0x0004)
    uint8_t Pad_02[0x4]; // 0x055C(0x0004)
    FStarChaserTextConfig StarChaserTextConfig; // 0x0560(0x01C8)
    FStarChaserVOConfig StarChaserVOConfig; // 0x0728(0x0030)
    FStarChaserSequenceConfig StarChaserSequenceConfig; // 0x0758(0x0030)
    uint8_t Pad_03[0x8]; // 0x0788(0x0008)
    float ContractAcceptCloseTimeStamp; // 0x0790(0x0004)
    uint8_t Pad_04[0x4]; // 0x0794(0x0004)
    UMapInfoSystem* MapInfoSystem; // 0x0798(0x0008)
    ADFMTrain* NewTrainLocomotive; // 0x07A0(0x0008)
    bool bQuestRuntimeActive; // 0x07A8(0x0001)
    uint8_t Pad_05[0x7]; // 0x07A9(0x0007)
    int32_t AcceptedTeamId; // 0x07B0(0x0004)
    int32_t AcceptedContractId; // 0x07B4(0x0004)
    EStarChaserAirBombCutsceneState AirBombCutsceneState; // 0x07B8(0x0001)
    bool bAirBombSequenceActorsInitialized; // 0x07B9(0x0001)
    bool bAirBombSequencesPreloaded; // 0x07BA(0x0001)
    bool bClientPlayedAirBombCutscene; // 0x07BB(0x0001)
    bool bPlayingAirBombLoop; // 0x07BC(0x0001)
    bool bAirBombLoopPendingFinish; // 0x07BD(0x0001)
    bool bClientStartedLoadAirBombLevel; // 0x07BE(0x0001)
    bool bClientStartedUnloadAirBombLevel; // 0x07BF(0x0001)
    bool bClientAirBombLevelLoaded; // 0x07C0(0x0001)
    uint8_t Pad_06[0x3]; // 0x07C1(0x0003)
    FScriptDelegate OnAirBombStreamingLoadCompleted; // 0x07C4(0x0010)
    FScriptDelegate OnAirBombStreamingUnloadCompleted; // 0x07D4(0x0010)
    uint8_t Pad_07[0xC]; // 0x07E4(0x000C)

    bool ActivateExclusiveExit(); // Flags=0x04020405, ParamsSize=0x1, Z_Construct=0x131E073C
    bool ActivateQuestRuntime(int32_t TeamId, int32_t ContractId); // Flags=0x04020405, ParamsSize=0xC, Z_Construct=0x131E077C
    void ActiveBombShellArea(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E07BC
    void BP_OnNewTrainReady(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131E07FC
    void DeactivateExclusiveExit(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E083C
    void DeactivateQuestRuntime(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E087C
    void DeactiveBombShellArea(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E08BC
    int32_t GetAcceptedTeamId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131E08FC
    float GetContractAcceptCloseTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131E093C
    float GetContractAcceptCloseTimeStamp(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131E097C
    FName GetFakeSignalComputerActorTag(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131E09BC
    FName GetFakeSignalManningActorTag(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131E09FC
    AGPSequenceActor* GetNewTrainArrivalSequenceActor(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131E0A3C
    float GetNewTrainCountdownSeconds(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131E0A7C
    AActor* GetNewTrainSpawnerActor(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131E0ABC
    int32_t GetStarChaserContractId(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131E0AFC
    FStarChaserSequenceConfig GetStarChaserSequenceConfig(); // Flags=0x54020401, ParamsSize=0x30, Z_Construct=0x131E0B3C
    FStarChaserTextConfig GetStarChaserTextConfig(); // Flags=0x54020401, ParamsSize=0x1C8, Z_Construct=0x131E0B7C
    FStarChaserVOConfig GetStarChaserVOConfig(); // Flags=0x54020401, ParamsSize=0x30, Z_Construct=0x131E0BBC
    void HandleMatchRealStart(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E0BFC
    void HandleNewTrainStopped(ADFMTrain* Train); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131E0C3C
    void HandleTrainSpawned(AActor* TrainActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131E0C7C
    void HandleTrainStartLeave(ACharacter* OperatorCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131E0CBC
    bool HasDarkStarFuel(ACharacter* Character); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131E0CFC
    bool HasReachedRequiredOutGameStage(ADFMPlayerState* PlayerState); // Flags=0x5C020C00, ParamsSize=0x10, Z_Construct=0x131E0D3C
    bool InitQuest(AGPQuest* InQuest); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x131E0D7C
    bool IsQuestRuntimeActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E0DBC
    bool IsTaskTeamCharacter(ACharacter* Character); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131E0DFC
    void LoadIntroEventCorrespondingLevel(FString EventId); // Flags=0x04020405, ParamsSize=0x10, Z_Construct=0x131E0E3C
    void MulticastShowBanner(const FStarChaserBannerEventData& BannerEventData, int32_t ContractTeamId); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x131E0E7C
    void NotifyNewTrainArrived(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E0EBC
    void NotifyNewTrainReady(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E0EFC
    void OnAirBombRelevantLevelsLoadTimeout(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E0F7C
    void OnAirBombRelevantLevelsLoaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E0F3C
    void OnAirBombRelevantLevelsUnloaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E0FBC
    void OnAirBombSequenceBegin(AGPSequenceBaseActor* SequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131E0FFC
    void OnAirBombSequenceEnd(AGPSequenceBaseActor* SequenceActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131E103C
    void OnAirBombSequencePreloaded(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131E107C
    void OnQuestEnd(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x131E10BC
    void OnRep_AirBombCutsceneState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E10FC
    void PlaySequence_AirBombEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E113C
    void PlaySequence_AirBombStart(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E117C
};

// Class /Script/SOL.StarChaserPlayerExit (Size=0xEE8, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B1F8)
class AStarChaserPlayerExit : public APlayerExitBase {
public:
    float MissingFuelTipInterval; // 0x0EC8(0x0004)
    uint8_t Pad_00[0x4]; // 0x0ECC(0x0004)
    AStarChaser* StarChaser; // 0x0ED0(0x0008)
    uint8_t Pad_01[0x10]; // 0x0ED8(0x0010)
};

// Class /Script/SOL.StarChaserPlayerExitComponent (Size=0x328, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290FE74)
class UStarChaserPlayerExitComponent : public UPlayerExitComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0320(0x0004)
    bool bCachedLocalCharacterCollision; // 0x0324(0x0001)
    bool bLocalCharacterAttachedToCutScene; // 0x0325(0x0001)
    uint8_t Pad_01[0x2]; // 0x0326(0x0002)

    void OnCutSceneEndedForLocalAttach(AGPSequenceBaseActor* GPSeqActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131E123C
};

// Class /Script/SOL.StartSpotAllocator_CustomRoom (Size=0x2F0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C10BBC)
class UStartSpotAllocator_CustomRoom : public UStartSpotAllocator {
public:
    TArray<FOrientationGroup> OrientationGroups; // 0x0148(0x0010)
    TMap<uint32_t, ATeamStart*> RemainingTeamStarts; // 0x0158(0x0050)
    TMap<uint32_t, uint32_t> OrientationPlayerNums; // 0x01A8(0x0050)
    UDataTable* AllocatorTemplateTable; // 0x01F8(0x0008)
    uint8_t Pad_00[0x88]; // 0x0200(0x0088)
    TMap<uint32_t, ATeamStart*> AllocatedStarts; // 0x0288(0x0050)
    uint8_t Pad_01[0x18]; // 0x02D8(0x0018)
};

// Class /Script/SOL.StartSpotAllocator_SOL (Size=0x3A0, Align=0x8, Flags=0x001000A0, StaticClass=0x1936FAE8)
class UStartSpotAllocator_SOL : public UStartSpotAllocator {
public:
    TArray<FOrientationGroup> OrientationGroups; // 0x0148(0x0010)
    TMap<uint32_t, ATeamStart*> RemainingTeamStarts; // 0x0158(0x0050)
    TMap<uint32_t, uint32_t> OrientationPlayerNums; // 0x01A8(0x0050)
    UDataTable* AllocatorTemplateTable; // 0x01F8(0x0008)
    UDataTable* TeamWeightDataTable; // 0x0200(0x0008)
    UDataTable* TeamTypePriorityTable; // 0x0208(0x0008)
    UDataTable* AIExtTemplateTable; // 0x0210(0x0008)
    uint8_t Pad_00[0x100]; // 0x0218(0x0100)
    TMap<uint32_t, ATeamStart*> AllocatedStarts; // 0x0318(0x0050)
    uint8_t Pad_01[0x38]; // 0x0368(0x0038)
};

// Class /Script/SOL.StartSpotAllocator_Siege (Size=0x4D8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C10C6C)
class UStartSpotAllocator_Siege : public UStartSpotAllocator_SOL {
public:
    TMap<int32_t, FSiegeCampPool> CampPools; // 0x03A0(0x0050)
    TArray<ATeamStart*> UnassignedCampTeamStarts; // 0x03F0(0x0010)
    TMap<uint32_t, ATeamStart*> GlobalAllTeamStartsMap; // 0x0400(0x0050)
    TArray<FOrientationGroup> GlobalOrientationGroups; // 0x0450(0x0010)
    uint8_t Pad_00[0x78]; // 0x0460(0x0078)
};

// Class /Script/SOL.StartSpotAllocator_Trials (Size=0x2F0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C10D1C)
class UStartSpotAllocator_Trials : public UStartSpotAllocator {
public:
    TArray<FOrientationGroup> OrientationGroups; // 0x0148(0x0010)
    TMap<uint32_t, ATeamStart*> RemainingTeamStarts; // 0x0158(0x0050)
    TMap<uint32_t, uint32_t> OrientationPlayerNums; // 0x01A8(0x0050)
    UDataTable* AllocatorTemplateTable; // 0x01F8(0x0008)
    uint8_t Pad_00[0x88]; // 0x0200(0x0088)
    TMap<uint32_t, ATeamStart*> AllocatedStarts; // 0x0288(0x0050)
    uint8_t Pad_01[0x18]; // 0x02D8(0x0018)
};

// Class /Script/SOL.TODLightPerformSystem (Size=0x1A8, Align=0x8, Flags=0x001000A0, StaticClass=0x128AF6FC)
class UTODLightPerformSystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x110]; // 0x0030(0x0110)
    UDataTable* EffectTODData; // 0x0140(0x0008)
    uint8_t Pad_01[0x18]; // 0x0148(0x0018)
    AGPSequenceActor* CachedSequenceActor; // 0x0160(0x0008)
    uint8_t Pad_02[0x40]; // 0x0168(0x0040)

    void PlayLightSequenceByTodId(int32_t TodId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131E173C
};

// Class /Script/SOL.TreasureMgrComponent (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765850)
class UTreasureMgrComponent : public UActorComponent {
public:
    TMap<int32_t, AInteractor_GiftTreasure*> AllTreasures; // 0x00F8(0x0050)
    uint8_t Pad_00[0x28]; // 0x0148(0x0028)

    void OnMatchStart(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131E183C
};

// Class /Script/SOL.ValkyrieStageMgrBaseComponent (Size=0x110, Align=0x8, Flags=0x00B000A4, StaticClass=0x136CC7B8)
class UValkyrieStageMgrBaseComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x10]; // 0x00F8(0x0010)
    bool bStageActive; // 0x0108(0x0001)
    uint8_t Pad_01[0x7]; // 0x0109(0x0007)

    void OnRep_bStageActive(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131E21BC
};

// Class /Script/SOL.ValkyrieCurtainCallStageComponent (Size=0x118, Align=0x8, Flags=0x00B000A4, StaticClass=0x12775064)
class UValkyrieCurtainCallStageComponent : public UValkyrieStageMgrBaseComponent {
public:
    AValkyrieFinallyInteractor* FinallyInteractor; // 0x0110(0x0008)
};

// Class /Script/SOL.ValkyrieFinallyInteractor (Size=0x1120, Align=0x10, Flags=0x009000A4, StaticClass=0x1290FF4C)
class AValkyrieFinallyInteractor : public ASOLInteractor_OnlyAnim {
public:
    FMulticastInlineDelegate OnFirstAttemptInteract; // 0x1100(0x0010)
    EValkyrieFinallyInteractorState InteractorState; // 0x1110(0x0001)
    uint8_t Pad_00[0xF]; // 0x1111(0x000F)

    void BP_OnFirstAttemptFailAnim(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131E193C
    void BP_OnInteractorStateChanged(EValkyrieFinallyInteractorState NewState); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131E197C
    EValkyrieFinallyInteractorState GetInteractorState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E19BC
    void OnRep_InteractorState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E19FC
    void SetInteractorState(EValkyrieFinallyInteractorState NewState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131E1A3C
};

// Class /Script/SOL.ValkyrieGuideStageComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x12774E1C)
class UValkyrieGuideStageComponent : public UValkyrieStageMgrBaseComponent {
public:
    TArray<ASOLTriggerVolume*> TriggerVolumeArray; // 0x0110(0x0010)
    int32_t TriggerProgressIndex; // 0x0120(0x0004)
    uint8_t Pad_00[0x4]; // 0x0124(0x0004)

    void OnRep_TriggerProgressIndex(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131E1A7C
    void OnVolumePlayerInsideChanged(AActor* Player, bool bInside); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131E1ABC
};

// Class /Script/SOL.ValkyrieMissionMgr (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12910024)
class AValkyrieMissionMgr : public AGPQuestMissionMgrBase {
public:
    UValkyrieGuideStageComponent* GuideMgr; // 0x0390(0x0008)
    UValkyriePowerPuzzleStageComponent* PowerPuzzleMgr; // 0x0398(0x0008)
    UValkyrieCurtainCallStageComponent* CurtainCallMgr; // 0x03A0(0x0008)
    ASOLRotateActor* RotateActor; // 0x03A8(0x0008)
    AActor* BeforePuzzleDoorActor; // 0x03B0(0x0008)
    ASOLTriggerVolume* DecryptVolume; // 0x03B8(0x0008)
    TArray<AActor*> EndPuzzleDoorActorArray; // 0x03C0(0x0010)
    ASOLTriggerVolume* CurtainCallVolume; // 0x03D0(0x0008)
    AValkyriePlayerExit* FinalPlayerExit; // 0x03D8(0x0008)
    EValkyrieMissionMode MissionMode; // 0x03E0(0x0001)
    EValkyrieMissionStage MissionStage; // 0x03E1(0x0001)
    uint8_t Pad_00[0xE]; // 0x03E2(0x000E)

    EValkyrieMissionMode GetMissionMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E1B3C
    EValkyrieMissionStage GetMissionStage(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E1B7C
    void MulticastShowMissionBanner(const FText& BannerText, float Duration); // Flags=0x00084CC0, ParamsSize=0x20, Z_Construct=0x131E1BBC
    void OnCurtainCallCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E1BFC
    void OnCurtainCallVolumePlayerInsideChanged(AActor* Player, bool bInside); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131E1C3C
    void OnDecryptVolumePlayerInsideChanged(AActor* Player, bool bInside); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131E1C7C
    void OnGuideCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E1CBC
    void OnPowerPuzzleCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E1CFC
    void OnRep_MissionMode(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131E1D3C
    void OnRep_MissionStage(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131E1D7C
    void SetMissionMode(EValkyrieMissionMode InMode); // Flags=0x04020405, ParamsSize=0x1, Z_Construct=0x131E1DBC
};

// Class /Script/SOL.ValkyriePlayerExit (Size=0xEE8, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B2B4)
class AValkyriePlayerExit : public APlayerExitBase {
public:
    FText ExitOpenBannerText; // 0x0EC8(0x0018)
    ESOLUIIconType ExitOpenBannerIconType; // 0x0EE0(0x0001)
    uint8_t Pad_00[0x3]; // 0x0EE1(0x0003)
    float ExitOpenBannerDuration; // 0x0EE4(0x0004)
};

// Class /Script/SOL.ValkyriePowerInteractor (Size=0x1120, Align=0x10, Flags=0x009000A4, StaticClass=0x129100FC)
class AValkyriePowerInteractor : public ASOLInteractor_OnlyAnim {
public:
    FMulticastInlineDelegate OnWrongInteract; // 0x1100(0x0010)
    EValkyriePowerInteractorState InteractorState; // 0x1110(0x0001)
    EValkyriePowerSymbol Symbol; // 0x1111(0x0001)
    uint8_t Pad_00[0xE]; // 0x1112(0x000E)

    void BP_OnInteractorStateChanged(EValkyriePowerInteractorState NewState); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131E1E7C
    void BP_OnSymbolChanged(EValkyriePowerSymbol NewSymbol); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x131E1EBC
    EValkyriePowerInteractorState GetInteractorState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E1EFC
    EValkyriePowerSymbol GetSymbol(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E1F3C
    void OnRep_InteractorState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E1F7C
    void OnRep_Symbol(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E1FBC
    void SetInteractorState(EValkyriePowerInteractorState NewState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131E1FFC
    void SetSymbol(EValkyriePowerSymbol NewSymbol); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131E203C
};

// Class /Script/SOL.ValkyriePowerPuzzleStageComponent (Size=0x160, Align=0x8, Flags=0x00B000A4, StaticClass=0x12775140)
class UValkyriePowerPuzzleStageComponent : public UValkyrieStageMgrBaseComponent {
public:
    TArray<AValkyriePowerInteractor*> InteractorArray; // 0x0110(0x0010)
    TArray<ATextRenderActor*> InteractorHeadTextArray; // 0x0120(0x0010)
    TArray<ATextRenderActor*> GlassDoorTextArray; // 0x0130(0x0010)
    FAbilityBuffData ElectricShockBuffData; // 0x0140(0x000C)
    float WrongInteractLockDuration; // 0x014C(0x0004)
    uint8_t Pad_00[0x8]; // 0x0150(0x0008)
    EValkyriePowerSymbol CurrentTargetSymbol; // 0x0158(0x0001)
    uint8_t InteractedMask; // 0x0159(0x0001)
    uint8_t Pad_01[0x6]; // 0x015A(0x0006)

    void OnInteractAnimFinished(ASOLInteractor_OnlyAnim* Interactor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131E207C
    void OnRep_CurrentTargetSymbol(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131E20BC
    void OnRep_InteractedMask(uint8_t OldInteractedMask); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131E20FC
    void OnWrongInteract(AValkyriePowerInteractor* Interactor, ACharacter* OperatorCharacter); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131E213C
};

// Class /Script/SOL.VaultGasVolume (Size=0x5E8, Align=0x8, Flags=0x009000A4, StaticClass=0x1276592C)
// Interfaces: DamageMakerInterface(+0x378)
class AVaultGasVolume : public ATriggerBox {
public:
    uint8_t Pad_00[0x18]; // 0x0378(0x0018)
    bool bPreviewRange; // 0x0390(0x0001)
    uint8_t Pad_01[0x7]; // 0x0391(0x0007)
    UStaticMeshComponent* PreviewMesh; // 0x0398(0x0008)
    FVector PreviewMeshSize; // 0x03A0(0x000C)
    uint8_t Pad_02[0x14]; // 0x03AC(0x0014)
    UBoxComponent* TriggerBox; // 0x03C0(0x0008)
    bool bEnableForAI; // 0x03C8(0x0001)
    uint8_t Pad_03[0x7]; // 0x03C9(0x0007)
    TArray<FVGVConfig> VGVConfigs; // 0x03D0(0x0010)
    FString GASBuff; // 0x03E0(0x0010)
    uint8_t Pad_04[0x4]; // 0x03F0(0x0004)
    float TimerInterval; // 0x03F4(0x0004)
    float HasActiveTime; // 0x03F8(0x0004)
    uint8_t Pad_05[0x1C]; // 0x03FC(0x001C)
    FName ContainerTag; // 0x0418(0x0008)
    uint8_t Pad_06[0x1]; // 0x0420(0x0001)
    bool bAutoActive; // 0x0421(0x0001)
    uint8_t Pad_07[0x2]; // 0x0422(0x0002)
    float DelayActiveTime; // 0x0424(0x0004)
    bool bEnableDeactiveFxActor; // 0x0428(0x0001)
    uint8_t Pad_08[0x3]; // 0x0429(0x0003)
    int32_t ActiveState; // 0x042C(0x0004)
    uint8_t Pad_09[0x158]; // 0x0430(0x0158)
    TArray<FName> ScreenEffectNames; // 0x0588(0x0010)
    TArray<FName> ScreenEffectNames_HD; // 0x0598(0x0010)
    TArray<FName> ScreenEffectNames_Mobile; // 0x05A8(0x0010)
    FName FxActorTag; // 0x05B8(0x0008)
    uint8_t Pad_0A[0x10]; // 0x05C0(0x0010)
    UGPAudioEventAsset* ActiveAudioEvent; // 0x05D0(0x0008)
    float AutoVoiceStopTime; // 0x05D8(0x0004)
    uint8_t Pad_0B[0xC]; // 0x05DC(0x000C)

    void ActivateContainer(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x131E223C
    void ActiveFxActor(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x131E227C
    void AddScreenEffect(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x131E22BC
    bool CheckCharacterCanPerform(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131E22FC
    void ClientPlayActiveVoice(); // Flags=0x01084CC0, ParamsSize=0x0, Z_Construct=0x131E233C
    bool GetCVarEnableVGVPreview(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x131E237C
    bool GetHasActivatedContainer(); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x131E23BC
    void OnLocalFocusChange(AActor* OldTarget, AActor* NewTarget); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131E23FC
    void OnRep_ActiveState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E243C
    void OnVolumeOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x131E247C
    void OnVolumeOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131E24BC
    void RemoveScreenEffect(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x131E24FC
    void ServerActive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131E253C
    void ServerDeactive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131E257C
    void ServerRealActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E25BC
    void ShowPreviewMesh(bool bShow); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x131E25FC
    void TickPerform(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131E263C
};

// Class /Script/SOL.VaultGateActor (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x129101D4)
class AVaultGateActor : public AActor {
public:
    uint8_t Pad_00[0x2C]; // 0x0370(0x002C)
    int32_t GateState; // 0x039C(0x0004)
    FSoftObjectPath OpenAnimationPath; // 0x03A0(0x0018)
    UAnimSequenceBase* OpenAnimation; // 0x03B8(0x0008)
    uint8_t Pad_01[0x8]; // 0x03C0(0x0008)
    USceneComponent* RootSceneComponent; // 0x03C8(0x0008)
    UGPSkeletalMeshComponent* GateSKM; // 0x03D0(0x0008)
    UBoxComponent* NavBoxClosed; // 0x03D8(0x0008)
    UBoxComponent* NavBoxOpened; // 0x03E0(0x0008)
    float OpenDuration; // 0x03E8(0x0004)
    bool bAutoOpenOnStart; // 0x03EC(0x0001)
    uint8_t Pad_02[0x3]; // 0x03ED(0x0003)
    float AutoOpenDelay; // 0x03F0(0x0004)
    uint8_t Pad_03[0x24]; // 0x03F4(0x0024)

    void BP_PlayOpenAnimation(); // Flags=0x0C080800, ParamsSize=0x0, Z_Construct=0x131E267C
    bool IsOpened(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131E26BC
    void OnRep_GateState(int32_t PreState); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131E26FC
    void ServerActive(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E273C
};

// Class /Script/SOL.VoiceOverTriggerVolumeActor (Size=0x430, Align=0x8, Flags=0x009000A4, StaticClass=0x129102AC)
class AVoiceOverTriggerVolumeActor : public AActor {
public:
    USceneComponent* SceneRoot; // 0x0370(0x0008)
    FName SubtitleSeqId; // 0x0378(0x0008)
    ESubtitleSequenceType SubtitleSeqType; // 0x0380(0x0001)
    EVoiceTriggerScope TriggerScope; // 0x0381(0x0001)
    uint8_t Pad_00[0x6]; // 0x0382(0x0006)
    TArray<FVoiceOverSubtitleStep> SubtitleSequenceList; // 0x0388(0x0010)
    bool bActivated; // 0x0398(0x0001)
    uint8_t Pad_01[0x3]; // 0x0399(0x0003)
    FName RelevantMiniGameInteractorTag; // 0x039C(0x0008)
    bool bRequireMiniGameInteractor; // 0x03A4(0x0001)
    uint8_t Pad_02[0x3]; // 0x03A5(0x0003)
    int32_t PerClientPlayLimit; // 0x03A8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03AC(0x0004)
    TArray<UShapeComponent*> ShapeComponents; // 0x03B0(0x0010)
    uint8_t Pad_04[0x68]; // 0x03C0(0x0068)
    AInteractor_MiniGame* RelevantMiniGameInteractor; // 0x0428(0x0008)

    void Activate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E27FC
    void BroadcastSubtitleToAllInsidePlayers(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E283C
    void Deactivate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E287C
    void OnShapeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131E28BC
    void OnSolEventTriggered(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131E28FC
};

// Class /Script/SOL.WeaponBulletAIWireMissileSimulate (Size=0x10A0, Align=0x10, Flags=0x009000A4, StaticClass=0x12910384)
// Interfaces: DamageTakerInterface(+0xFF8)
class AWeaponBulletAIWireMissileSimulate : public AWeaponBulletRPGSimulate {
public:
    uint8_t Pad_00[0x8]; // 0x1000(0x0008)
    UStingerMissileProjectileMovementComponent* StingerMissileMovement; // 0x1008(0x0008)
    AActor* HomingTarget; // 0x1010(0x0008)
    float GuidanceMaxSpeed; // 0x1018(0x0004)
    float GuidanceAcceleration; // 0x101C(0x0004)
    float GuidanceTurnRate; // 0x1020(0x0004)
    float EngineDelayTime; // 0x1024(0x0004)
    float MaxGuidanceTime; // 0x1028(0x0004)
    float MaxFlightTime; // 0x102C(0x0004)
    bool bHomingToCapsuleBottom; // 0x1030(0x0001)
    uint8_t Pad_01[0x3]; // 0x1031(0x0003)
    FVector HomingTargetExtraOffset; // 0x1034(0x000C)
    bool bEnableClimbPhase; // 0x1040(0x0001)
    bool bAlwaysClimb; // 0x1041(0x0001)
    uint8_t Pad_02[0x2]; // 0x1042(0x0002)
    float ClimbHeight; // 0x1044(0x0004)
    float ClimbClearance; // 0x1048(0x0004)
    float ClimbDuration; // 0x104C(0x0004)
    float ClimbPitch; // 0x1050(0x0004)
    float ClimbAwayFromWall; // 0x1054(0x0004)
    uint8_t Pad_03[0xC]; // 0x1058(0x000C)
    float DefaultHp; // 0x1064(0x0004)
    uint8_t Pad_04[0x8]; // 0x1068(0x0008)
    bool bClimbPhaseActive; // 0x1070(0x0001)
    uint8_t Pad_05[0x3]; // 0x1071(0x0003)
    FVector ReplicatedClimbAimLocation; // 0x1074(0x000C)
    uint8_t Pad_06[0x20]; // 0x1080(0x0020)

    void OnRep_HomingTarget(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131E297C
};

// Class /Script/SOL.WeaponFireModeAIWireMissileSimulate (Size=0x990, Align=0x8, Flags=0x009000A0, StaticClass=0x12C10E7C)
class UWeaponFireModeAIWireMissileSimulate : public UWeaponFireModeRPGSimulate {
public:
};

} // namespace SDK
