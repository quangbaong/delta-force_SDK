#pragma once
// Package: /Script/DFMAbility
#include "BasicTypes.hpp"
#include "DFMAbility_structs.hpp"

namespace SDK {

class AAIController;
class AAbilityWeaponThrowableBullet;
class AActor;
class AAssembleWeaponActor;
class ABionicBirdBaseActor;
class ABionicBirdMarkingBaseActor;
class ABionicSpyBaseActor;
class ABreakableItemBase;
class ABreakablePawn;
class AChainHookBaseWeapon;
class ACharacter;
class AController;
class ADFMAICharacter;
class ADFMAIController;
class ADFMAIRCVCharacter;
class ADFMAbilityThrowBlockingBaseActor;
class ADFMCharacter;
class ADFMSkillSmokeActor;
class ADFMTank;
class ADFMVehicleBase;
class ADFMVehicleThermalSmoke;
class ADFMWeapon;
class AFootprintTrackerBaseActor;
class AGPAbilityActor;
class AGPAbilityCammyBulletDetector;
class AGPAbilityLogicTemplate;
class AGPCharacter;
class AGPCharacterBase;
class AGPControllableActor;
class AGPDeformableActor;
class AGPDeformableSmokeEmitActor;
class AGPPlayerCameraManager;
class AGPPlayerController;
class AGPPlayerState;
class AGPPreviewLineActor;
class AGPPreviewLineActorBase;
class AGPUASActor;
class AGPVehicleBase;
class AGPWeaponBulletBase;
class AGPWeaponBulletThrowableProjectile;
class AInstallPreviewPlacementActor;
class AItemPreviewActor;
class ALevelSubsystem;
class APlacementPreviewActorBase;
class APlayerCommanderFakeAIController;
class APlayerController;
class ARankSkillPreviewPlacementActor;
class ASkillSubsystem;
class ATriggerBox;
class AVoxelNavAIController;
class AWaterDataAssetsStreamer;
class AWeaponBase;
class AWeaponBulletPhysicsSimulate;
class AWeaponBulletStingerMissile;
class AWeaponThrowableBulletProjectile;
class UAbilityADSMapIconViewController;
class UAbilityAvatarFuncComponent;
class UAbilityElectricDeviceMapIconViewController;
class UAbilityEntityManager;
class UAbilityRebornFlagMapIconViewController;
class UActorComponent;
class UAnimInstance;
class UAnimMontage;
class UAnimNotify;
class UAnimNotifyState;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UBTTaskNode;
class UBaseUIController;
class UBaseUIView;
class UBionicSpyHudView;
class UBlendSpaceBase;
class UBlueprintAsyncActionBase;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UCallAIActivityZoneMapIconViewController;
class UCameraModifier;
class UCameraShake;
class UCapsuleComponent;
class UChainHookTakerComponent;
class UCombustibleComponent;
class UConflictZoneMapIconViewController;
class UCurveBase;
class UCurveFloat;
class UCurveLinearColor;
class UCurveVector;
class UDFHDKeyIconBoxTextWidget;
class UDFInteractableCompProxy;
class UDFInteractableComponentBase;
class UDFMAIBoss07ADSComponent;
class UDFMAudioListenerComponent;
class UDFMBaseUIView;
class UDFMBattleFieldSystem;
class UDFMBuffDetectComponent;
class UDFMBuffSystemComponent;
class UDFMCharacterBuffEntityBase;
class UDFMFSMAction;
class UDFMInteractiveWaterComponent;
class UDFMLevelBuffDetectComponent;
class UDFMSkeletalMeshComponent;
class UDFMSkillComponent;
class UDFMSkillDataSystem;
class UDFMUASActionCommonProgressBar;
class UDFMVehicleGetOffSkillExecutor;
class UDFMVehicleSkillExecutor;
class UDamageType;
class UDataAsset;
class UDataTable;
class UDecalComponent;
class UEditorMarkSceneComponent;
class UEnvQuery;
class UEnvQueryContext;
class UEnvQueryGenerator_ProjectedPoints;
class UEnvQueryTest;
class UFXResourceContainerComponent;
class UFireSpreadSourceComponent;
class UFreezeValueComponentBase;
class UGPAbilityBaseAnimInstance;
class UGPAbilityEffectProxy;
class UGPAbilityGameStateComponent;
class UGPAbilityInstance;
class UGPAbilityMontagePlayer;
class UGPAnimInstanceBase;
class UGPAudioEventAsset;
class UGPBaseHudController;
class UGPBaseHudView;
class UGPCammyBulletDetectorData;
class UGPControllableActorReplicatedMovementComponent;
class UGPCruiseMissileMovementComponent;
class UGPDeformableGameStateComponent;
class UGPDeformableMeshEmitComponent;
class UGPDeformableShapeComponentBase;
class UGPEffectCueHandler;
class UGPFSMAction;
class UGPFreezeZoneManagerComponent;
class UGPMarkerItemBase;
class UGPModularWeaponAnimInstance;
class UGPModularWeaponDesc;
class UGPMovementExtension;
class UGPSkeletalMeshComponent;
class UGPSkillComponent;
class UGPSkillReplicateComponent;
class UGPSupportLockerData;
class UGPSupportWeaponMarkerItem;
class UGPUASMovementComponent;
class UGPWeaponAbilityFireModeLauncher;
class UGPWeaponDataComponentBase;
class UGPWeaponFireModeParamsAbilityLauncher;
class UGPWeaponFireModeParamsBase;
class UGPWeaponFireModeParamsPhysicSimulate;
class UGPWeaponFireModePhysicSimulate;
class UGPWeaponFireSocket;
class UGPWeaponFuncComponentBase;
class UGPWeaponProjectileMovementComponent;
class UGameAkComponent;
class UGameStaticAkComponent;
class UGameplayEffect;
class UGeneralSignificanceComponent;
class UInstancedStaticMeshComponent;
class UInterface;
class UInventoryItemBase;
class ULeftWeaponAnimComponent;
class ULeftWeaponFireMode;
class UMapIconViewController;
class UMapItemRangeSectorViewController;
class UMapItemRangeViewController;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialProgressDriver;
class UMeshComponent;
class UMobilePlayerInput;
class UModularWeaponDataComponentAnim;
class UModularWeaponFuncComponentAppearance;
class UMovementComponent;
class UMultiWeaponManagerComponent;
class UNavMovementComponent;
class UObject;
class UParticleSystem;
class UParticleSystemComponent;
class UPawnMovementComponent;
class UPrimaryDataAsset;
class UPrimitiveComponent;
class UProceduralMeshComponent;
class UProjectileMovementComponent;
class URecastFilter_WorldQuery;
class USceneComponent;
class UShapeComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USoundBase;
class USphereComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UStingerMissileProjectileMovementComponent;
class USwarmsComponent;
class UTextBlock;
class UTextureRenderTarget2D;
class UThrowWeaponDataAppearanceComp;
class UTravelerGameAk;
class UUserWidget;
class UWeaponDataComponentCore;
class UWeaponDataComponentFlameThrowerBase;
class UWeaponFireModeFlameThrowerBase;
class UWeaponFireModeParamsPlacement;
class UWeaponFireModeParamsThrowable;
class UWeaponFireModePhysicSimulate;
class UWeaponFireModePlacement;
class UWeaponFireModeRPGSimulate;
class UWeaponFireModeThrowable;
class UWeaponFuncComponentStingerMissile;
class UWeaponManagerComponent;
class UWeaponReplicateComponent;
class UWeaponSkinApperanceModifer_NameCard;
class UWeaponSkinComponentBase;
class UWeaponThrowableDataComponentAnim;
class UWidgetAnimation;
class UWorld;
class UWorldSubsystem;
class UZoyaSwarmsMapIconViewController;
struct FAASpawnActorData;
struct FADSDroneChargeSource;
struct FADSDroneLockTargetData;
struct FAIADSWeaponEffectData;
struct FAIAlertInfo;
struct FAIAlertSubtitleInfo;
struct FAIDataProviderFloatValue;
struct FAIMultiPatrolConfig;
struct FAIMultiPatrolDataBase;
struct FAIMultiPatrolPath;
struct FAIMultiPatrolPoint;
struct FAIMultiPatrolSection;
struct FAIMultiPatrolSubPoint;
struct FAIMultiPatrolTransientData;
struct FAISpawnInfo;
struct FAbilityAttachCommercializationItemsData;
struct FAbilityAttachMeshAnimData;
struct FAbilityAttachMeshLoadHadnle;
struct FAbilityAudioData;
struct FAbilityBarbedWireAreaData;
struct FAbilityBlackBorad_AttachMesh;
struct FAbilityBlackBorad_EngineerData;
struct FAbilityBuffAwardConfig;
struct FAbilityBuffData;
struct FAbilityCastSkillData;
struct FAbilityClientDrawPathData;
struct FAbilityDeformableSmokeBox;
struct FAbilityDetectorBuffData;
struct FAbilityDriverVehicle;
struct FAbilityEffectConfig;
struct FAbilityItemPreviewData;
struct FAbilityMeshParticleFadeConfig;
struct FAbilityMeshParticleFlipbookConfig;
struct FAbilityMeshParticleSortConfig;
struct FAbilityMineAnimInstanceProxy;
struct FAbilityMineExplosionEffectConfig;
struct FAbilityMontageLoadHadnle;
struct FAbilityMontagePlayerConfig;
struct FAbilityParticleSmokeWallParam;
struct FAbilityPlayMontageDataP1;
struct FAbilityPlayMontageDataP2;
struct FAbilityPlayMontageResources;
struct FAbilityPlayMontageRowData;
struct FAbilityPreviewData;
struct FAbilityProjectileActorData;
struct FAbilityRecycleSpawnActorData;
struct FAbilityRushSettingConfig;
struct FAbilityShareMemory;
struct FAbilitySkeletalMeshData;
struct FAbilitySkeletalSocketBinding;
struct FAbilityTempalteLoadData;
struct FAbilityTemplateRepData;
struct FAbilityThrowBlockingData;
struct FAbilityThrowBlockingSpawnMaterialParameter;
struct FAbilityTracingPathData;
struct FAbilityTriggerActionEntry;
struct FAbilityUseSupportPack;
struct FAbilityVoxelNavConfig;
struct FAbilityVoxelNavDebugChunk;
struct FAbilityVoxelNavLinkConfig;
struct FAbilityWeaponProjectileData;
struct FAbiltyTemplateAttachMeshConfig;
struct FAfflictionResistConfig;
struct FAlertMarkConfig;
struct FAnchorRopePerTargetEntry;
struct FAreaBuffData;
struct FArtilleryShellCameraShakeStage;
struct FArtilleryShellHitFXSurfaceAttribute;
struct FArtilleryShellMovementParameter;
struct FAttachRopeConfig;
struct FAudioListenerItemData;
struct FAudioListenerItemInfo;
struct FAvatarAudioOperateHandle;
struct FAvatarFXOperateHandle;
struct FAvatarHUDOperateHandle;
struct FAvatarInt;
struct FAvatarScreenEffectOperateHandle;
struct FBionicBirdAnimInstanceProxy;
struct FBionicBirdMarkingAnimInstanceProxy;
struct FBionicBirdMarkingJoint;
struct FBox;
struct FBreakthroughEventRange;
struct FBuffForbiddenData;
struct FC203MarkData;
struct FC204InterferenceAnimInstanceProxy;
struct FC204InterferenceData;
struct FC501FightTargetCandidate;
struct FCallAI2SpawnContext;
struct FCallAIConfig;
struct FCallAIInfoPanelViewLogic;
struct FCallAIStatusInfo;
struct FCallDogAudioDetectionConfig;
struct FCallDogBuffWeightScale;
struct FCallDogFightTargetCandidate;
struct FCallDogGameRoleData;
struct FCallDogHitAddBuffConfig;
struct FCallDogPreferenceOverride;
struct FCallDogSpawnContext;
struct FCallDogTargetingConfig;
struct FChainHookAnimInstanceProxy;
struct FChainHookBendCheckData;
struct FChainHookHitValidateData;
struct FChainHookItemAnimInstanceProxy;
struct FChainHookRoleData;
struct FChainHookRopePoint;
struct FChainHookWeakNetConfig;
struct FCharacterBuff;
struct FCharacterHeroResourceAttachMeshData;
struct FChessCameraStickyAttachInfo;
struct FCollisionResponseContainer;
struct FColor;
struct FConflictZoneInfo;
struct FDFMAbilityArrowData;
struct FDFMAbilityBarbedWireTarget;
struct FDFMAbilityBaseBoxCD;
struct FDFMAbilityC202KnifeData;
struct FDFMAbilitySkillModeDirectoryConfig;
struct FDFMAbilitySubTitleConfig;
struct FDFMAbilityThrowableSpawnParams;
struct FDFMBossVoiceOnKnockDownConfig;
struct FDFMBossVoicePerExpertConfig;
struct FDFMC205CheckmateGrenadeModeData;
struct FDFMChessCameraAnimInstanceProxy;
struct FDFMDeathADSLockData;
struct FDamageResultInfo;
struct FDamageSourceInfo;
struct FDataTableRowHandle;
struct FDebugBoxDrawData;
struct FDefenseConfig;
struct FDetectItem;
struct FDetectorLockEntry;
struct FDetectorLockItemData;
struct FDiffuseAreaCell;
struct FDiffuseAreaClientCell;
struct FEndAbilityOption;
struct FEnemyPlayerInfo;
struct FEnginVehicleChargingData;
struct FFindFloorResult;
struct FFlareDetectorScanConfig;
struct FFootprintIsmData;
struct FFootprintTrackerData;
struct FFootprintTrackerGroupData;
struct FFootprintTrackerPlayerData;
struct FFreezeValueData;
struct FFreezeValueRangeConfig;
struct FFreezeValueSyncData;
struct FGPAbilityAvatarAssets;
struct FGPAbilityEntityData;
struct FGPAbilityInfo;
struct FGPAudioFuturePlayingID;
struct FGPDeformableSmokePathPoint;
struct FGPPlayerUIN;
struct FGPRollSettingConfig;
struct FGPRopeHangingAttachData;
struct FGPWeaponBulletThrowableProjectileInfo;
struct FGameModeSpawnSmokeUASConfig;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FHitResult;
struct FHormoneAreaInfo;
struct FIncendiaryLavaAssetBundle;
struct FIncendiaryLavaDecalKeyListEntry;
struct FIncendiaryLavaDecalProxy;
struct FIncendiaryLavaMeshProxy;
struct FInt32Range;
struct FIntVector;
struct FItemMoveCmd;
struct FKillInfo;
struct FKnifeDrawPathData;
struct FLinearColor;
struct FListenRangePoint;
struct FMauriceAuraConfig;
struct FMeshMatEffectConfig;
struct FMeshMatUpdateCache;
struct FMovementStateRepData;
struct FMultiScaleEffectQualityLimit;
struct FPendingExitAI;
struct FProjectileTrajectoryItem;
struct FProxSensorArrowScanData;
struct FQuat;
struct FRelinkEnableInfo;
struct FRightKeyTipsSkillData;
struct FRotator;
struct FRuntimeFloatCurve;
struct FScannedCharacterInfo;
struct FSetCharAbilityMaskData;
struct FShieldBackSocketConfig_1001301;
struct FSkillBehaviorData;
struct FSkillBtnCallData;
struct FSkillConfigData;
struct FSkillConfig_1001301;
struct FSkillConfig_1001302;
struct FSkillConfig_1001303;
struct FSkillSmokeBreakSetting;
struct FSkillSmokeBreakerInfo;
struct FSmokeBreakInfo;
struct FSoftObjectLoader;
struct FSoftObjectPath;
struct FSonarDeviceConfig;
struct FSpawnDeformableActorConfig;
struct FSpiderBasedMovementInfo;
struct FSpiderRepMovement;
struct FSpySwitchMapData;
struct FStickyInfo;
struct FStunGrenadeData;
struct FStunGrenadeFXConfig;
struct FSubTrailFX;
struct FSyncDiffuseAreaClientCell;
struct FSyncDiffuseAreaDSCell;
struct FThreatDetectionCheckInfo;
struct FThreatDetectionRoleParam;
struct FThrowBlockingAnimInstanceProxy;
struct FThrowableArtillerySignalRuntimeData;
struct FTimerHandle;
struct FTransform;
struct FUIVOConfig;
struct FVector;
struct FVector2D;
struct FVector4;
struct FVector_NetQuantize;
struct FVector_NetQuantize10;
struct FVector_NetQuantize100;
struct FVector_NetQuantizeNormal;
struct FVehicleBoss04SkillState;
struct FVehicleBoss04SoundRuntimeInfo;
struct FVehicleBoss04WeaponInfo;
struct FWaterEffectBroadcastMsg;
struct FWaterEffectFX;
struct FWeaponBulletBaseInitParam;
struct FWeaponEffectRes;
struct FWeaponFireRepInfo;
struct FWeaponIdentity;
struct FZoyaSwarmsAvatarData;
struct FZoyaSwarmsAvatarEffectData;
struct FZoyaSwarmsItemAnimInstanceProxy;
enum class EAIADSChargeType : uint8_t;
enum class EAIADSState : uint8_t;
enum class EAIADSWeaponEvent : uint8_t;
enum class EAICharacterTag : uint8_t;
enum class EAIPatrolPointType : uint8_t;
enum class EAbilityDetectorTriggerType : uint8_t;
enum class EAbilityLevelActorType : uint8_t;
enum class EAbilitySkelParticleSequenceAxis : uint8_t;
enum class EAbilitySmokeActorDetectionStage : uint8_t;
enum class EAbilityStateFlag : uint8_t;
enum class EAbilitySwithWeaponType : uint8_t;
enum class EAbilityTriggerType : uint8_t;
enum class EAbilityVehicleDestroyReason : uint8_t;
enum class EAbilityVoxelCheckType : uint8_t;
enum class EAbilityVoxelDiffuseType : uint8_t;
enum class EAbilityVoxelNavMode : uint8_t;
enum class EAbilityVoxelNavResult : uint8_t;
enum class EAbiltyTemplateAttachMeshMode : uint8_t;
enum class EAddAmmoFailReason : uint8_t;
enum class EAnimFirefightingType : uint8_t;
enum class EAnimationPlayType : uint8_t;
enum class EAreaBuffRemoveCondition : uint8_t;
enum class EArtilleryShellDropMethod : uint8_t;
enum class EAttachPosition : uint8_t;
enum class EAudioListenerMovementType : uint8_t;
enum class EAudioListenerType : uint8_t;
enum class EAudioRoleType : uint8_t;
enum class EAutoShowBubbleSourceType : uint8_t;
enum class EBattleFieldPropType : uint8_t;
enum class EBionicBirdMarkingType : uint8_t;
enum class EBuffGameRole : uint8_t;
enum class ECallAICombatStyle : uint8_t;
enum class ECallAIType : uint8_t;
enum class ECallDogOwnerState : uint8_t;
enum class ECallDogState : uint8_t;
enum class EChainHookCheckEndType : uint8_t;
enum class EChainHookCheckStartType : uint8_t;
enum class EChainHookState : uint8_t;
enum class EChainHookTargetType : uint8_t;
enum class ECharacterActionState : uint8_t;
enum class ECharacterAudioType : uint8_t;
enum class ECharacterFSMEventDefine : uint8_t;
enum class ECharacterLiveStatus : uint8_t;
enum class ECharacterLogicPoseType : uint8_t;
enum class ECharacterPart : uint8_t;
enum class ECharacterQTEStateRight : uint8_t;
enum class ECharacterSpeakType : uint8_t;
enum class ECharingSlot : uint8_t;
enum class EChessCameraSubThrowableType : uint8_t;
enum class ECollisionChannel : uint8_t;
enum class ECraterSizeType : uint8_t;
enum class EDFMAbilityLogicType : uint8_t;
enum class EDFMChessCameraGimbalAxis : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMMapIconType : uint8_t;
enum class EDamageType : uint8_t;
enum class EDestroyAbilityActorReason : uint8_t;
enum class EDiffuseAreaCellDiffuseType : uint8_t;
enum class EDiffuseAreaType : uint8_t;
enum class EDrawDebugTrace : uint8_t;
enum class EEquipmentType : uint8_t;
enum class EExplosionType : uint8_t;
enum class EFSMCharacterState : uint8_t;
enum class EFSMForbidReason : uint8_t;
enum class EFSMGamePlayStatusDefine : uint8_t;
enum class EFXPlayRoleType : uint8_t;
enum class EFlareDetectorRuntimeState : uint8_t;
enum class EFrozenAppearancePhase : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGPCustomMovementType : uint8_t;
enum class EGPFSMTransitionEvent : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPQuestActionTriggerType : uint8_t;
enum class EGPWeaponInnerEvent : uint8_t;
enum class EGPWeaponMode : uint8_t;
enum class EGPWeaponStateType : uint8_t;
enum class EGroundEffectSparsifyStrategy : uint8_t;
enum class EGroupPatrolPose : uint8_t;
enum class EHealthCrossDirection : uint8_t;
enum class EHealthThresholdMode : uint8_t;
enum class EHeroShapeShiftType : uint8_t;
enum class EHitEventType : uint8_t;
enum class EInteractiveGetWeaponType : uint8_t;
enum class EInteractivePutWeaponType : uint8_t;
enum class EKnockbackFromType : uint8_t;
enum class EMarkerCampType : uint8_t;
enum class EMovementMode : uint8_t;
enum class ENetMode : uint8_t;
enum class ENetRole : uint8_t;
enum class EObstacleHeightType : uint8_t;
enum class EOutLineEffectType : uint8_t;
enum class EPatrolType : uint8_t;
enum class EPawnState : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class EPlayerCombatDamageMakerWeaponType : uint8_t;
enum class EPlayerPVSGoalVisibleReason : uint8_t;
enum class ERebornFlagType : uint8_t;
enum class ERelativeTransformSpace : uint8_t;
enum class ERemoteBombDetonateState : uint8_t;
enum class ERemoteControlCarMovementMode : uint8_t;
enum class ERenderMatrixMode : uint8_t;
enum class ERopeTriggerType : uint8_t;
enum class EScoreName : uint8_t;
enum class EScoutSignalRestrictLevel : uint8_t;
enum class ESkillActorEvent : uint8_t;
enum class ESkillBehavior : uint8_t;
enum class ESkillBtnCall : uint8_t;
enum class ESkillLogicType : uint8_t;
enum class ESkillRecycleType : uint8_t;
enum class ESkillUISlot : uint8_t;
enum class ESkillUIState : uint8_t;
enum class ESlotButton : uint8_t;
enum class ESmokeState : uint8_t;
enum class ESmokeWallUASStage : uint8_t;
enum class ESoundVisualizationType : uint8_t;
enum class ESpiderAttackMode : uint8_t;
enum class ESpiderMoveMode : uint8_t;
enum class ESpiderState : uint8_t;
enum class EStaminaIndependentChangeType : uint8_t;
enum class EStunGrenadeMovementState : uint8_t;
enum class ESupportType : uint8_t;
enum class ESwitchWeaponContext : uint8_t;
enum class ETacticalEquipmentMarkerType : uint8_t;
enum class EThrowBlockingExpansionType : uint8_t;
enum class EThrowBlockingPartState : uint8_t;
enum class EVehicleAbilityType : uint8_t;
enum class EVehicleBehaviorForbit : uint8_t;
enum class EVehicleDestroyReason : uint8_t;
enum class EVoiceTriggerRequirement : uint8_t;
enum class EWaterState : uint8_t;
enum class EWeaponAddAmmoType : uint8_t;
enum class EWeaponItemType : uint8_t;
enum class EWeaponSwitchType : uint8_t;
enum class FThreatDetectionCheckResult : uint8_t;
enum class GameHUDSate : uint8_t;

// Class /Script/DFMAbility.DFMAbilityActor (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0xE5B8F60)
// Interfaces: OutLineItemInterface(+0x3F0)
class ADFMAbilityActor : public AGPAbilityActor {
public:
    uint8_t Pad_00[0x8]; // 0x03F0(0x0008)
    TWeakObjectPtr<ADFMCharacter> AbilityActorOwner; // 0x03F8(0x0008)
    int32_t SinglePlayerMaxExistNum; // 0x0400(0x0004)
    int32_t AllCampNearbyMaxExistNum; // 0x0404(0x0004)
    float AllCampNearbyCheckRad; // 0x0408(0x0004)
    EBattleFieldPropType AbilityActorType; // 0x040C(0x0001)
    uint8_t Pad_01[0x3]; // 0x040D(0x0003)
    FName WaterRippleID; // 0x0410(0x0008)
    UDFMInteractiveWaterComponent* RippleEffectComponent; // 0x0418(0x0008)
    USkeletalMeshComponent* MainMesh; // 0x0420(0x0008)
    bool bUseWeaponSkinData; // 0x0428(0x0001)
    uint8_t Pad_02[0x3]; // 0x0429(0x0003)
    FName ResourceKey; // 0x042C(0x0008)
    bool bUse1PMeshOnFPP; // 0x0434(0x0001)
    uint8_t Pad_03[0x3]; // 0x0435(0x0003)
    uint64_t MeshAsyncRequestId; // 0x0438(0x0008)
    uint64_t MaterialAsyncRequestId; // 0x0440(0x0008)
    FTimerHandle ElecDeviceMarkerTimerHandle; // 0x0448(0x0008)
    UAbilityElectricDeviceMapIconViewController* ElectricDeviceMapIconViewController; // 0x0450(0x0008)
    uint32_t OutLineItemID; // 0x0458(0x0004)
    uint8_t Pad_04[0x4]; // 0x045C(0x0004)
    USkeletalMeshComponent* OutLineMeshComp; // 0x0460(0x0008)
    FName OutLineMeshTag; // 0x0468(0x0008)
    TMap<AGPCharacter*, bool> MarkerMap; // 0x0470(0x0050)
    TMap<AGPCharacter*, FTimerHandle> MarkerTimerMap; // 0x04C0(0x0050)

    void AddElecDeviceMarker(int32_t MarkerType, float MarkerTime); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F514BC
    void ClientAddElecDeviceMarker(AGPCharacter* DetectOwner, int32_t MarkerType, float MarkerTime); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x12F514FC
    float GetWaterSurfaceDistance(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F5153C
    void InitSkinInternal(const FCharacterHeroResourceAttachMeshData& SkinData); // Flags=0x00480400, ParamsSize=0x390, Z_Construct=0x12F5157C
    bool IsC204PassiveMarkerValid(AGPCharacter* SourceChar); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F515BC
    bool IsUnderWater(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12F515FC
    void OnRep_OutLineItemID(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5163C
    void OnSetSkinResult(bool bReturnValue); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12F5167C
    void RemoveC204PassiveMarker(AGPCharacter* SourceChar); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F516BC
    void RemoveElecDeviceMarker(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F516FC
};

// Class /Script/DFMAbility.DFMAbilityLevelActor (Size=0x5A0, Align=0x8, Flags=0x009000A4, StaticClass=0xE597478)
// Interfaces: DamageTakerInterface(+0x510), GadgetItemActorInterface(+0x520), GPActorAntiPlacementInterface(+0x528), AttachableItemInterface(+0x530)
class ADFMAbilityLevelActor : public ADFMAbilityActor {
public:
    uint8_t Pad_00[0x2C]; // 0x0510(0x002C)
    EAbilityLevelActorType AbilityLevelActorType; // 0x053C(0x0001)
    bool bAutoAttachToSurface; // 0x053D(0x0001)
    uint8_t Pad_01[0x2]; // 0x053E(0x0002)
    float AttachToSurfaceDis; // 0x0540(0x0004)
    FName DeadPacicle; // 0x0544(0x0008)
    uint8_t Pad_02[0x4]; // 0x054C(0x0004)
    UDFMSkeletalMeshComponent* MeshComponent; // 0x0550(0x0008)
    UBoxComponent* CapsuleComponent; // 0x0558(0x0008)
    bool CanHurtBySelf; // 0x0560(0x0001)
    bool CanHurtByTeamMate; // 0x0561(0x0001)
    bool CanHurtByCampMate; // 0x0562(0x0001)
    uint8_t Pad_03[0x1]; // 0x0563(0x0001)
    float Health; // 0x0564(0x0004)
    int32_t CampId; // 0x0568(0x0004)
    int32_t TeamId; // 0x056C(0x0004)
    int32_t CustomValue; // 0x0570(0x0004)
    bool isAlive; // 0x0574(0x0001)
    uint8_t Pad_04[0x3]; // 0x0575(0x0003)
    uint64_t OwnerPlayerId; // 0x0578(0x0008)
    bool ReplaceBySameOwner; // 0x0580(0x0001)
    uint8_t Pad_05[0x3]; // 0x0581(0x0003)
    float DelayDestroyTime; // 0x0584(0x0004)
    AActor* OwnerActor; // 0x0588(0x0008)
    uint8_t Pad_06[0x8]; // 0x0590(0x0008)
    bool DoStartDestroySelf; // 0x0598(0x0001)
    uint8_t Pad_07[0x7]; // 0x0599(0x0007)

    void Rep_Destroy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5AAFC
    void StickyToTarget(const FHitResult& ImpactResult); // Flags=0x04480401, ParamsSize=0x88, Z_Construct=0x12F5AB3C
    bool TryStickyToThrowAttachable(const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x8C, Z_Construct=0x12F5AB7C
};

// Class /Script/DFMAbility.ADS (Size=0x6E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0714)
// Interfaces: EMPTakerInterface(+0x5A0), GPMarkableActorInterface(+0x5A8), GPWeaponBulletDefensorInterface(+0x5B8), GPWeaponBulletDetectorInterface(+0x5C0)
class AADS : public ADFMAbilityLevelActor {
public:
    uint8_t Pad_00[0x28]; // 0x05A0(0x0028)
    float ProtectedRange; // 0x05C8(0x0004)
    float ProtectedTime; // 0x05CC(0x0004)
    float ProtectedCoolDown; // 0x05D0(0x0004)
    float ProtectedRemainCount; // 0x05D4(0x0004)
    float ProtectedRemainCounter; // 0x05D8(0x0004)
    float TickInterval; // 0x05DC(0x0004)
    FVector FirePointheight; // 0x05E0(0x000C)
    uint8_t Pad_01[0x4]; // 0x05EC(0x0004)
    TArray<AGPWeaponBulletBase*> RegistedProjectileArray; // 0x05F0(0x0010)
    uint8_t Pad_02[0x10]; // 0x0600(0x0010)
    UGPSkeletalMeshComponent* SkeletalMeshComponent; // 0x0610(0x0008)
    float InnerRadius; // 0x0618(0x0004)
    float OutterRadius; // 0x061C(0x0004)
    int32_t InnerAttackerValueID; // 0x0620(0x0004)
    int32_t OutterAttackerValueID; // 0x0624(0x0004)
    float EMPCollDownTime; // 0x0628(0x0004)
    float MarkerOffset; // 0x062C(0x0004)
    bool bBlockStinger; // 0x0630(0x0001)
    uint8_t Pad_03[0x7]; // 0x0631(0x0007)
    UGPAudioEventAsset* DeployAudio; // 0x0638(0x0008)
    UGPAudioEventAsset* DestroyAudio; // 0x0640(0x0008)
    FName DestroyEffectId; // 0x0648(0x0008)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0650(0x0001)
    uint8_t Pad_04[0x7]; // 0x0651(0x0007)
    UAnimationAsset* AnimationToPlay; // 0x0658(0x0008)
    UAnimationAsset* PlaceAnimation; // 0x0660(0x0008)
    uint8_t Pad_05[0x8]; // 0x0668(0x0008)
    USphereComponent* SphereComponent; // 0x0670(0x0008)
    UAbilityADSMapIconViewController* IconCtrl; // 0x0678(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> InterceptAudio; // 0x0680(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BeIntercepted2DAudio; // 0x06A8(0x0028)
    FName InterceptEffectId; // 0x06D0(0x0008)
    FName FireEffectId; // 0x06D8(0x0008)

    void ClientNotifyEMPEffect(float EMPTime); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x12F46FFC
    void ClientResetProtectedCoolDownTimer(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F4703C
    bool DoDefenseAction(AGPWeaponBulletBase* InBullet, const FHitResult& InOverlapResult); // Flags=0x00420400, ParamsSize=0x98, Z_Construct=0x12F4707C
    bool HasBlockBetweenADSAndProj(AGPWeaponBulletBase* InBullet, FVector Start, FVector End); // Flags=0x40820401, ParamsSize=0x28, Z_Construct=0x12F470BC
    bool HasBlockBetweenADSAndProjConsiderVehicle(AGPWeaponBulletBase* InBullet, FVector Start, FVector End); // Flags=0x40820401, ParamsSize=0x28, Z_Construct=0x12F470FC
    void OnCharacterExpertIdChanged(int32_t OldExpertId, int32_t CurExpertId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4713C
    void OnProjectileIntercepted(FVector ProjectilePos, AActor* BulletCreator); // Flags=0x00824CC0, ParamsSize=0x18, Z_Construct=0x12F4717C
};

// Class /Script/DFMAbility.ADSDroneLockDataComponent (Size=0x540, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E07EC)
class UADSDroneLockDataComponent : public UGPWeaponDataComponentBase {
public:
    bool MobileNeedTraceCheck; // 0x0470(0x0001)
    uint8_t Pad_00[0x7]; // 0x0471(0x0007)
    TArray<FName> IgnoreTagArray; // 0x0478(0x0010)
    FName LockedEnemyUIAudioName; // 0x0488(0x0008)
    FName LockHUDName; // 0x0490(0x0008)
    EVehicleAbilityType LockVehicleType; // 0x0498(0x0001)
    uint8_t Pad_01[0x7]; // 0x0499(0x0007)
    TArray<FADSDroneLockTargetData> LockTargetDataList; // 0x04A0(0x0010)
    uint8_t Pad_02[0x2]; // 0x04B0(0x0002)
    bool bIsLockingEnemy; // 0x04B2(0x0001)
    uint8_t Pad_03[0x1]; // 0x04B3(0x0001)
    float LastLockTargetTime; // 0x04B4(0x0004)
    float StartLockingTime; // 0x04B8(0x0004)
    float EndLockingTime; // 0x04BC(0x0004)
    TArray<AActor*> Ignores; // 0x04C0(0x0010)
    AGPCharacter* LockingChar; // 0x04D0(0x0008)
    AGPCharacter* LockedChar; // 0x04D8(0x0008)
    bool bIsLiveSpectating; // 0x04E0(0x0001)
    bool bRegisteredObserverPawnChanged; // 0x04E1(0x0001)
    bool bShowOutLine; // 0x04E2(0x0001)
    uint8_t Pad_04[0x1]; // 0x04E3(0x0001)
    float LastUpdateOutLineTime; // 0x04E4(0x0004)
    bool bHasShowHUD; // 0x04E8(0x0001)
    bool bHasShowHUD_3P; // 0x04E9(0x0001)
    uint8_t Pad_05[0x6]; // 0x04EA(0x0006)
    FADSDroneLockTargetData CurLockTargetData; // 0x04F0(0x0038)
    TArray<AGPCharacter*> OutLineActiveCharList; // 0x0528(0x0010)
    uint8_t Pad_06[0x8]; // 0x0538(0x0008)

    bool CheckBlock(const FVector& StartLocation, AActor* Target); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12F471BC
    bool CheckIfBlockBySmoke(AGPCharacter* LocalCharacter, AGPCharacter* CharacterToProcess); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F471FC
    bool CheckIsSpectating(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4723C
    float GetShortestDistancePointToLineSegment(const FVector& Point, const FVector& LineStart, const FVector& LineEnd); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F4727C
    bool IsBackLocking(AGPCharacter* TargetChar); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F472BC
    void OnAlwaysOutlineLocalFocusChanged(AActor* OldTarget, AActor* NewTarget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F472FC
    void OnKnockBackAction(bool bInAction); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4733C
    void OnLocalPlayerPawnChanged(AActor* OldCharacter, AActor* NewCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F4737C
    void OnRoundStateSkillCleanup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F473BC
    void RegisterLiveSpectating(bool doRegister); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F473FC
    void ServerSetLockTarget(AGPCharacter* TargetChar); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x12F4743C
    void SetLockedTarget(AGPCharacter* TargetChar); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4747C
    void SetLockingTarget(AGPCharacter* TargetChar, float StartTime, float EndTime); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F474BC
    void SetWeaponHUDState(bool bActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F474FC
    void SetWeaponHUDState3P(bool bActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4753C
    void ShowAllTeammateOutlineEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4757C
    bool ShowZoomHUD(FName HudName, bool bActive); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F475BC
    bool ShowZoomHUD3P(FName HudName, bool bActive); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F475FC
    void StopAllTeammateOutlineEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4763C
    bool TargetCharIsBlocked(const FVector& StartLocation, AGPCharacter* TargetChar); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12F4767C
    void TryLockTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F476BC
    void UpdateLockTargetState(bool bActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4773C
    void UpdateLockingTargetState(AGPCharacter* CurNearestTarget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F476FC
};

// Class /Script/DFMAbility.AIAlertRPC (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E08C4)
// Interfaces: UEReplicationGraphInterface(+0x370)
class AAIAlertRPC : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    float TeammateActiveRange; // 0x0378(0x0004)
    FAlertMarkConfig AlertMarkConfig; // 0x037C(0x0014)
    TArray<FConflictZoneInfo> ConflictZoneInfoArray; // 0x0390(0x0010)
    FTimerHandle UpdateTimerHandle; // 0x03A0(0x0008)
    TMap<FString, UMapIconViewController*> ClientConflictZoneControllerMap; // 0x03A8(0x0050)

    void ClientPlayAlertSubtitle(const FAIAlertSubtitleInfo& SubtitleInfo, AActor* SpeakerActor); // Flags=0x00024C40, ParamsSize=0x68, Z_Construct=0x12F4787C
    void ClientShowTips(FString TipsBuffer); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F478BC
    AAIAlertRPC* FindAIAlertRPC(AActor* OwnerActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F478FC
    void MulticastUpdateConflictZones(const TArray<FConflictZoneInfo>& InConflictZoneInfoArray); // Flags=0x00024C40, ParamsSize=0x10, Z_Construct=0x12F4793C
    void OnRep_ConflictZoneInfoArray(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4797C
    AAIAlertRPC* SpawnAIAlertRPC(AActor* OwnerActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F479BC
};

// Class /Script/DFMAbility.AIMultiPatrolPointComponent (Size=0x270, Align=0x10, Flags=0x00A000A4, StaticClass=0x136C19C8)
class UAIMultiPatrolPointComponent : public UEditorMarkSceneComponent {
public:
    EAIPatrolPointType Type; // 0x0240(0x0001)
    uint8_t Pad_00[0x3]; // 0x0241(0x0003)
    int32_t UID; // 0x0244(0x0004)
    int32_t LocalIndex; // 0x0248(0x0004)
    float StayTime; // 0x024C(0x0004)
    EGroupPatrolPose PatrolPose; // 0x0250(0x0001)
    EPatrolType PatrolType; // 0x0251(0x0001)
    uint8_t Pad_01[0x2]; // 0x0252(0x0002)
    FName PathName; // 0x0254(0x0008)
    int32_t SeatIndex; // 0x025C(0x0004)
    FName SectionName; // 0x0260(0x0008)
    uint8_t Pad_02[0x8]; // 0x0268(0x0008)
};

// Class /Script/DFMAbility.AIMultiPatrolPathComponent (Size=0x270, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C55254)
class UAIMultiPatrolPathComponent : public UAIMultiPatrolPointComponent {
public:
};

// Class /Script/DFMAbility.AIMultiPatrolSectionComponent (Size=0x270, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C55308)
class UAIMultiPatrolSectionComponent : public UAIMultiPatrolPointComponent {
public:
};

// Class /Script/DFMAbility.AIMultiPatrolSubPointComponent (Size=0x270, Align=0x10, Flags=0x00A000A4, StaticClass=0x12C553BC)
class UAIMultiPatrolSubPointComponent : public UAIMultiPatrolPointComponent {
public:
};

// Class /Script/DFMAbility.AIPatrolManagerComponent (Size=0x2E8, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E3EC4)
class UAIPatrolManagerComponent : public UActorComponent {
public:
    TArray<FAIMultiPatrolConfig> PatrolConfig; // 0x00F8(0x0010)
    uint8_t Pad_00[0x50]; // 0x0108(0x0050)
    TMap<int32_t, FAIMultiPatrolSection> SectionMap; // 0x0158(0x0050)
    TMap<int32_t, FAIMultiPatrolPath> PathMap; // 0x01A8(0x0050)
    TMap<int32_t, FAIMultiPatrolPoint> PointMap; // 0x01F8(0x0050)
    TMap<int32_t, FAIMultiPatrolSubPoint> SubPointMap; // 0x0248(0x0050)
    TMap<AController*, FAIMultiPatrolTransientData> SquadMap; // 0x0298(0x0050)

    void AddToSquad(AController* AIController, int32_t SeatIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F6187C
    void AllSquadReady(AController* AIController, bool& bAllReady); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F618BC
    void GetCurrentPatrolPoint(AController* AIController, int32_t& PointUid, FAIMultiPatrolDataBase& PointData); // Flags=0x04420401, ParamsSize=0x38, Z_Construct=0x12F618FC
    void GetNextPatrolPoint(AController* AIController, int32_t& PointUid); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F6193C
    void GetReturnPointToSection(AController* AIController, int32_t& PointUid); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F6197C
    void InitPatrolPoint(AController* AIController, int32_t InSeatIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F619BC
    void SetCurrentPatrolPoint(AController* AIController, int32_t PointUid); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F619FC
};

// Class /Script/DFMAbility.AbilityADSDroneProjectile (Size=0x1B50, Align=0x10, Flags=0x009000A4, StaticClass=0x128DFA6C)
// Interfaces: EMPTakerInterface(+0x1910), GPMarkableActorInterface(+0x1918), GPWeaponBulletDefensorInterface(+0x1928), GPWeaponBulletDetectorInterface(+0x1930)
class AAbilityADSDroneProjectile : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x28]; // 0x1910(0x0028)
    float ProtectedRange; // 0x1938(0x0004)
    int32_t MaxInterceptCount; // 0x193C(0x0004)
    int32_t MaxDroneCountLimit; // 0x1940(0x0004)
    FVector FirePointHeight; // 0x1944(0x000C)
    float InterceptDestroyDelay; // 0x1950(0x0004)
    FName AttachSocketName; // 0x1954(0x0008)
    FVector SpawnLocalOffset; // 0x195C(0x000C)
    FRotator SpawnLocalRotation; // 0x1968(0x000C)
    int32_t FollowTargetBuffId; // 0x1974(0x0004)
    FName FirstPersonAttachSocketName; // 0x1978(0x0008)
    FVector FirstPersonLocalOffset; // 0x1980(0x000C)
    FRotator FirstPersonLocalRotation; // 0x198C(0x000C)
    TEnumAsByte<ECollisionChannel> LineOfSightTraceChannel; // 0x1998(0x0001)
    bool bIgnoreVehicleForLineOfSight; // 0x1999(0x0001)
    uint8_t Pad_01[0x2]; // 0x199A(0x0002)
    float MaxLifeTime; // 0x199C(0x0004)
    FName InterceptEffectId; // 0x19A0(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> InterceptAudio; // 0x19A8(0x0028)
    FName InterceptTargetEffectId; // 0x19D0(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> InterceptTargetAudio; // 0x19D8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BeIntercepted2DAudio; // 0x1A00(0x0028)
    FName DestroyEffectId; // 0x1A28(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> DestroyAudio; // 0x1A30(0x0028)
    float DestroyPerformDuration; // 0x1A58(0x0004)
    uint8_t Pad_02[0x4]; // 0x1A5C(0x0004)
    UAnimationAsset* DestroyPerformAnim; // 0x1A60(0x0008)
    UAnimMontage* DestroyPerformMontage; // 0x1A68(0x0008)
    FName DestroyPerformEffectId; // 0x1A70(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> DestroyPerformAudio; // 0x1A78(0x0028)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x1AA0(0x0001)
    uint8_t Pad_03[0x3]; // 0x1AA1(0x0003)
    float EMPCollDownTime; // 0x1AA4(0x0004)
    float MaxHP; // 0x1AA8(0x0004)
    float CurrHP; // 0x1AAC(0x0004)
    bool bTakeDamage; // 0x1AB0(0x0001)
    bool bTeammateDamage; // 0x1AB1(0x0001)
    bool bSelfDamage; // 0x1AB2(0x0001)
    bool ApplyScoreWhenBeDestroy; // 0x1AB3(0x0001)
    EScoreName BeDestroyScore; // 0x1AB4(0x0004)
    bool bScoreApplyed; // 0x1AB8(0x0001)
    uint8_t Pad_04[0x7]; // 0x1AB9(0x0007)
    USphereComponent* DetectSphereComponent; // 0x1AC0(0x0008)
    USkeletalMeshComponent* FirstPersonMesh; // 0x1AC8(0x0008)
    FVector AdditionalMeshOffset; // 0x1AD0(0x000C)
    int32_t InterceptCountRemain; // 0x1ADC(0x0004)
    ADFMCharacter* HomingTargetChar; // 0x1AE0(0x0008)
    int32_t CampId; // 0x1AE8(0x0004)
    int32_t VirtualCountRep; // 0x1AEC(0x0004)
    TArray<AGPWeaponBulletBase*> RegistedProjectileArray; // 0x1AF0(0x0010)
    uint8_t Pad_05[0x30]; // 0x1B00(0x0030)
    TArray<USkeletalMeshComponent*> AdditionalMeshes; // 0x1B30(0x0010)
    TArray<FADSDroneChargeSource> ChargeSources; // 0x1B40(0x0010)

    bool AddInterceptCharges(ADFMCharacter* InSourceCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F420FC
    int32_t GetVirtualCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4213C
    void InitAsHomingDrone(AActor* InOwner, ADFMCharacter* InHomingTargetChar); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F4217C
    void InitData(AActor* InOwner); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F421BC
    void Multicast_OnDroneIntercepted(FVector ProjPos, AActor* BulletCreator, AGPWeaponBulletBase* InterceptedBullet, int64_t BulletGuid); // Flags=0x00824CC0, ParamsSize=0x28, Z_Construct=0x12F421FC
    void Multicast_OnEnterDestroyPerform(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F4223C
    void OnOwnerExpertIdChanged(int32_t OldExpertId, int32_t CurExpertId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F4227C
    void OnRep_HomingTargetChar(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F422BC
    void OnRep_InterceptCountRemain(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F422FC
    void OnRep_VirtualCountRep(int32_t OldValue); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F4233C
    void PlayDestroyPerformance(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x12F4237C
};

// Class /Script/DFMAbility.AbilityAttachBaseMesh (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x128DFB44)
// Interfaces: GPAttachMeshBaseInterface(+0x370), ObjectPoolableInterface(+0x378)
class AAbilityAttachBaseMesh : public AActor {
public:
    uint8_t Pad_00[0x12]; // 0x0370(0x0012)
    bool IsSnapToTarget; // 0x0382(0x0001)
    uint8_t Pad_01[0x1]; // 0x0383(0x0001)
    FName StaticMeshSocketName; // 0x0384(0x0008)
    FName SkeletalMeshSocketName; // 0x038C(0x0008)
    bool bDefalutMeshIsStaticMesh; // 0x0394(0x0001)
    bool bSetMasterPose; // 0x0395(0x0001)
    bool bUseFromPool; // 0x0396(0x0001)
    bool bMeshEnable; // 0x0397(0x0001)
    EAbiltyTemplateAttachMeshMode AttachMeshMode; // 0x0398(0x0001)
    uint8_t Pad_02[0x7]; // 0x0399(0x0007)
    UGPSkeletalMeshComponent* CurSkeletalMeshComponent; // 0x03A0(0x0008)
    UGPSkeletalMeshComponent* CurSkeletalMeshComponentMasterPose; // 0x03A8(0x0008)
    UStaticMeshComponent* CurStaticMeshComponent; // 0x03B0(0x0008)
    UGameAkComponent* CurGameAKComponent; // 0x03B8(0x0008)
    int32_t CurSkeletalMeshComponentEnable; // 0x03C0(0x0004)
    int32_t CurSkeletalMeshComponentMasterPoseEnable; // 0x03C4(0x0004)
    int32_t CurStaticMeshComponentEnable; // 0x03C8(0x0004)
    int32_t CurGameAKComponentEnable; // 0x03CC(0x0004)

    void BP_PostBeginPlay(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F423BC
    void BP_SetBPAnimIndex(int32_t AnimIndex, float PlayRate, bool bLoopAnim); // Flags=0x0C020800, ParamsSize=0xC, Z_Construct=0x12F423FC
    void BP_SetMasterPose(bool set); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F4243C
    void BP_SetMaterialScaleParams(float value); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12F4247C
    UGPSkeletalMeshComponent* BP_SkeletalMesh(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F424BC
    UGPSkeletalMeshComponent* BP_SkeletalMeshMasterPose(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F424FC
    void CharacterAvatarChangeSignature(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4253C
    void EnableAllMeshTick(bool enable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F4257C
    USkeletalMeshComponent* GetMasterSkeletalMesh(); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F425BC
    bool Is3P(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F425FC
    void RemovePostEffect(FName PostEffectName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4263C
    void SetCurGameAKComponentEnable(bool enable, bool fromLod); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12F4267C
    void SetCurSkeletalMeshComponentEnable(bool enable, bool fromLod); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12F426BC
    void SetCurSkeletalMeshComponentMasterPoseEnable(bool enable, bool fromLod); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12F426FC
    void SetCurStaticMeshComponentEnable(bool enable, bool fromLod); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12F4273C
    void SetPostEffectActive(FName PostEffectName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4277C
    void SwitchToMasterPoseMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F427BC
    void SwitchToSkeletalMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F427FC
    void SwitchToStaticMesh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F4283C
    void UpdatePostEffectScalarParameters(FName PostEffectName, FName ParameterName, float Value); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12F4287C
    void UpdatePostEffectVectorParameters(FName PostEffectName, FName ParameterName, FLinearColor Value); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F428BC
};

// Class /Script/DFMAbility.AbilityAttachRopeActor (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x12C53DF0)
// Interfaces: AbilityCableInterface(+0x370)
class AAbilityAttachRopeActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    int32_t CurrentLod; // 0x0378(0x0004)
    int32_t LocalViewPriority; // 0x037C(0x0004)
    TArray<UAbilityAttachRopeComponent*> CableArray; // 0x0380(0x0010)
    TArray<FVector> CachePaths; // 0x0390(0x0010)
    TArray<FVector> CacheResultPaths; // 0x03A0(0x0010)
    TArray<int32_t> CacheMergeResults; // 0x03B0(0x0010)
    bool bEnableUseCacheResults; // 0x03C0(0x0001)
    FCollisionResponseContainer CollisionResponse; // 0x03C1(0x0020)
    uint8_t Pad_01[0x3]; // 0x03E1(0x0003)
    FVector HalfExtent; // 0x03E4(0x000C)
    float RopeRadius; // 0x03F0(0x0004)
    float MinDistanceToCheckDetail; // 0x03F4(0x0004)
    bool bEnableUseShowDistanceToCheckDetail; // 0x03F8(0x0001)
    uint8_t Pad_02[0x3]; // 0x03F9(0x0003)
    int32_t DebugForceLod; // 0x03FC(0x0004)
    FName RopeRippleID; // 0x0400(0x0008)
    TArray<UDFMInteractiveWaterComponent*> RopeRipples; // 0x0408(0x0010)
};

// Class /Script/DFMAbility.AbilityAttachRopeComponent (Size=0x6A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12758854)
class UAbilityAttachRopeComponent : public UPrimitiveComponent {
public:
    int32_t NumSegments; // 0x05B0(0x0004)
    float RopeLegth; // 0x05B4(0x0004)
    float RopeLegthToUV; // 0x05B8(0x0004)
    float RopeWidth; // 0x05BC(0x0004)
    int32_t NumSides; // 0x05C0(0x0004)
    float TileMaterial; // 0x05C4(0x0004)
    float SegmentScale; // 0x05C8(0x0004)
    float SegmentMinScale; // 0x05CC(0x0004)
    float SegmentMaxScale; // 0x05D0(0x0004)
    float SegmentScaleMinDistance; // 0x05D4(0x0004)
    float SegmentScaleMaxDistance; // 0x05D8(0x0004)
    int32_t NumOfParticleAttachToKeyPoint; // 0x05DC(0x0004)
    float NodeAttachToKeyPointMass; // 0x05E0(0x0004)
    float SegmentMaxOffset; // 0x05E4(0x0004)
    UMaterialInterface* RopeMaterial; // 0x05E8(0x0008)
    bool bEnablePhysics; // 0x05F0(0x0001)
    uint8_t Pad_00[0x3]; // 0x05F1(0x0003)
    float GravityScale; // 0x05F4(0x0004)
    float DistanceStiffness; // 0x05F8(0x0004)
    float BendingStiffness; // 0x05FC(0x0004)
    float SegmentStiffness; // 0x0600(0x0004)
    float WayPointStiffness; // 0x0604(0x0004)
    float Damping; // 0x0608(0x0004)
    int32_t SolverIterations; // 0x060C(0x0004)
    TArray<FAttachRopeConfig> RopeLodConfig; // 0x0610(0x0010)
    bool bEnableLod; // 0x0620(0x0001)
    uint8_t Pad_01[0x7]; // 0x0621(0x0007)
    UMaterialInstanceDynamic* DynamicMaterialInstance; // 0x0628(0x0008)
    uint8_t Pad_02[0x68]; // 0x0630(0x0068)
    int32_t CurrentLod; // 0x0698(0x0004)
    uint8_t Pad_03[0x4]; // 0x069C(0x0004)

    void RebuildRope(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F42AFC
};

// Class /Script/DFMAbility.AbilityBreakableFireExtinguisher (Size=0x6A0, Align=0x10, Flags=0x009000A4, StaticClass=0x128DFC1C)
class AAbilityBreakableFireExtinguisher : public ABreakablePawn {
public:
    TSubclassOf<AGPDeformableSmokeEmitActor> SmokeActorBP; // 0x0670(0x0008)
    FVector SpawnOffset; // 0x0678(0x000C)
    uint8_t Pad_00[0x4]; // 0x0684(0x0004)
    AGPDeformableSmokeEmitActor* SpawnedSmokeActor; // 0x0688(0x0008)
    uint8_t Pad_01[0x8]; // 0x0690(0x0008)
    UDFInteractableComponent_BreakableActor* InteractableComponent; // 0x0698(0x0008)

    void OnBreakablePawnStateChanged(ABreakablePawn* BreakablePawnObj, EPawnState NewState); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F42B3C
    void ResetFromBreak(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F42B7C
};

// Class /Script/DFMAbility.AbilityVoxelizationComponent (Size=0x420, Align=0x10, Flags=0x00B000A4, StaticClass=0xE581880)
class UAbilityVoxelizationComponent : public USceneComponent {
public:
    EAbilityVoxelCheckType CheckType; // 0x0240(0x0001)
    uint8_t Pad_00[0x3]; // 0x0241(0x0003)
    FVector CheckBoxSize; // 0x0244(0x000C)
    float CheckRadius; // 0x0250(0x0004)
    float CheckHeight; // 0x0254(0x0004)
    FVector CheckVoxelSize; // 0x0258(0x000C)
    int32_t ClientVoxelMerge; // 0x0264(0x0004)
    EAbilityVoxelDiffuseType DiffuseType; // 0x0268(0x0001)
    uint8_t Pad_01[0x3]; // 0x0269(0x0003)
    float CylinderBFSParentOffset; // 0x026C(0x0004)
    float RectBFSParentOffset; // 0x0270(0x0004)
    float RectBFS_YScale; // 0x0274(0x0004)
    float DamagePlaneLimit; // 0x0278(0x0004)
    int32_t DamageDiffuseAddOffset; // 0x027C(0x0004)
    TArray<TSubclassOf<UObject>> IgnoreObjectClass; // 0x0280(0x0010)
    bool bHasVoxelization; // 0x0290(0x0001)
    uint8_t Pad_02[0x3]; // 0x0291(0x0003)
    FVector CheckSize; // 0x0294(0x000C)
    FQuat World2LocalRotation; // 0x02A0(0x0010)
    FBox WorldBaseAABB; // 0x02B0(0x001C)
    uint8_t Pad_03[0x4]; // 0x02CC(0x0004)
    TArray<bool> VoxelCheckResults; // 0x02D0(0x0010)
    TArray<bool> DamageDiffuseResults; // 0x02E0(0x0010)
    FIntVector VoxelCount; // 0x02F0(0x000C)
    float VoxelPlaneRate; // 0x02FC(0x0004)
    float DamagePlaneRate; // 0x0300(0x0004)
    int32_t DamagePlaneCount; // 0x0304(0x0004)
    TArray<bool> DamagePlaneResults; // 0x0308(0x0010)
    uint8_t Pad_04[0x10]; // 0x0318(0x0010)
    TArray<uint8_t> OctreeCompressedData; // 0x0328(0x0010)
    FIntVector ClientVoxelCount; // 0x0338(0x000C)
    bool bHasClientData; // 0x0344(0x0001)
    uint8_t Pad_05[0x3]; // 0x0345(0x0003)
    int32_t MaxClientVoxelCount; // 0x0348(0x0004)
    uint8_t Pad_06[0x4]; // 0x034C(0x0004)
    TArray<bool> DecompressResults; // 0x0350(0x0010)
    uint8_t Pad_07[0xC0]; // 0x0360(0x00C0)

    bool BaseCheckIndex(int32_t X, int32_t Y, int32_t Z); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F454BC
    bool BaseCheckLocation(const FVector& VoxelLocation); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12F454FC
    bool BaseCheckLocation_Box(const FVector& VoxelLocation); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12F4553C
    bool BaseCheckLocation_Cylinder(const FVector& VoxelLocation); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12F4557C
    bool BaseCheckLocation_OBB_Aligned(const FVector& VoxelLocation); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12F455BC
    bool BaseCheckLocation_Sphere(const FVector& VoxelLocation); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12F455FC
    void BuildOctree(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4563C
    bool BuildOctreeCheckLevel0(int32_t X, int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F4567C
    bool CheckDamagePlaneLimit(int32_t X, int32_t Y); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F456BC
    bool CheckLocation(const FVector& Location, bool CheckAddOffset); // Flags=0x00C20401, ParamsSize=0x10, Z_Construct=0x12F456FC
    bool CheckLocationWithOutVoxel(const TArray<bool>& ResultsToCheck, bool TargetResult, const FVector& Location, int32_t CheckAddOffset, FIntVector& OutVoxelIdx); // Flags=0x00C20401, ParamsSize=0x38, Z_Construct=0x12F4573C
    void ClientDebugDrawBox(FVector Origin, FVector Extent, FColor Color); // Flags=0x40884CC0, ParamsSize=0x1C, Z_Construct=0x12F4577C
    void ClientDebugDrawLine(FVector Start, FVector End, FColor Color); // Flags=0x40884CC0, ParamsSize=0x1C, Z_Construct=0x12F457BC
    void ClientDebugDrawVoxels(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F457FC
    void CompareDecompressResults(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4583C
    void CompressOctree(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4587C
    void CompressOctreeNode(int32_t Level, int32_t NodeIndex); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F458BC
    float CountVoxelPlaneRate(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12F458FC
    void DamageDiffuse(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4593C
    void DebugDrawVoxels(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4597C
    void DecompressOctree(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F459BC
    void DecompressOctreeNode(int32_t Level, int32_t NodeIndex, int32_t& ReadIndex); // Flags=0x00480401, ParamsSize=0xC, Z_Construct=0x12F459FC
    void DoDamageDiffuse_BFS(int32_t X, int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F45A3C
    void DoDamageDiffuse_CylinderBFS(int32_t X, int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F45A7C
    void DoDamageDiffuse_DFS(int32_t X, int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F45ABC
    void DoDamageDiffuse_RectBFS(int32_t X, int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F45AFC
    bool DoLineTraceCheck(const FVector& Start, const FVector& End); // Flags=0x00C80401, ParamsSize=0x1C, Z_Construct=0x12F45B3C
    bool DoVoxelization(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F45B7C
    FVector GetCheckSize(); // Flags=0x40820401, ParamsSize=0xC, Z_Construct=0x12F45BBC
    FIntVector GetCurrVoxelCount(); // Flags=0x40820401, ParamsSize=0xC, Z_Construct=0x12F45BFC
    FVector GetCurrVoxelSize(); // Flags=0x40820401, ParamsSize=0xC, Z_Construct=0x12F45C3C
    TArray<bool> GetDamageDiffuseResults(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F45C7C
    TArray<bool> GetDecompressResults(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F45CBC
    int32_t GetEffectiveClientVoxelMerge(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F45CFC
    FBox GetQueryAABB(); // Flags=0x40880401, ParamsSize=0x1C, Z_Construct=0x12F45D3C
    int32_t GetVoxelArrayIndex(int32_t X, int32_t Y, int32_t Z); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F45D7C
    FIntVector GetVoxelIndex(const FVector& Location); // Flags=0x40C20401, ParamsSize=0x18, Z_Construct=0x12F45DBC
    FIntVector GetVoxelIndexByVoxelLocation(const FVector& VoxelLocation); // Flags=0x40C20401, ParamsSize=0x18, Z_Construct=0x12F45DFC
    FVector GetVoxelLocation(const FVector& Location); // Flags=0x40C20401, ParamsSize=0x18, Z_Construct=0x12F45E3C
    FBox GetWorldAABB(); // Flags=0x40820401, ParamsSize=0x1C, Z_Construct=0x12F45E7C
    void InitCheckSize(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F45EBC
    void InitData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F45EFC
    void InitLineTraceParams(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F45F3C
    bool IsOBB(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F45F7C
    bool IsVoxelization(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F45FBC
    void OnRep_ClientData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F45FFC
    bool RealDoDamageDiffuse(int32_t X, int32_t Y, int32_t Z); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F4603C
    void RebuildAndSyncOctree(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4607C
    FVector VoxelIndexToWorldLocation(const FIntVector& VoxelIdx); // Flags=0x40C20401, ParamsSize=0x18, Z_Construct=0x12F460BC
    void Voxelization(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F460FC
};

// Class /Script/DFMAbility.AbilityBulletVoxelizationComponent (Size=0x440, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C9FF00)
class UAbilityBulletVoxelizationComponent : public UAbilityVoxelizationComponent {
public:
    float DamageDiffuseMaxTime; // 0x0420(0x0004)
    float DamageDiffuseStepTime; // 0x0424(0x0004)
    uint8_t Pad_00[0x18]; // 0x0428(0x0018)
};

// Class /Script/DFMAbility.AbilityCableActor (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12C53EA4)
// Interfaces: AbilityCableInterface(+0x370)
class AAbilityCableActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    TArray<UAbilityCableComponent*> CableArray; // 0x0378(0x0010)
};

// Class /Script/DFMAbility.AbilityCableComponent (Size=0x760, Align=0x10, Flags=0x00B000A4, StaticClass=0x1293504C)
class UAbilityCableComponent : public UMeshComponent {
public:
    uint8_t Pad_00[0x24]; // 0x0720(0x0024)
    int32_t NumSegments; // 0x0744(0x0004)
    float TotalLength; // 0x0748(0x0004)
    float RopeWidth; // 0x074C(0x0004)
    int32_t NumSides; // 0x0750(0x0004)
    float TileMaterial; // 0x0754(0x0004)
    uint8_t Pad_01[0x8]; // 0x0758(0x0008)
};

// Class /Script/DFMAbility.AbilityCameraThrowableBullet (Size=0x1930, Align=0x10, Flags=0x009000A4, StaticClass=0x136C1448)
class AAbilityCameraThrowableBullet : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    FVector ClientFakeLerpAnchor3P; // 0x1918(0x000C)
    float ClientFakeLerpDuration; // 0x1924(0x0004)
    bool bLaunchedFromChessCamera; // 0x1928(0x0001)
    uint8_t Pad_01[0x7]; // 0x1929(0x0007)

    void BeginClientFakeLerp(const FVector& In1PWorldFakeAnchor, const FVector& In3PWorldFakeAnchor, float InDuration); // Flags=0x04C20401, ParamsSize=0x1C, Z_Construct=0x12F42C7C
    bool IsLaunchedFromChessCamera(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F42CBC
    void OnRep_ClientFakeLerpAnchor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F42CFC
    void OnRep_ClientFakeLerpAnchor3P(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F42D3C
    void SetLaunchedFromChessCamera(bool bInFromCamera); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F42D7C
};

// Class /Script/DFMAbility.DFMAbilityInstance (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x1369E4C4)
class UDFMAbilityInstance : public UGPAbilityInstance {
public:

    void ClientSwitchMainWeapon(EWeaponSwitchType SwitchType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5843C
    void FireOneShot(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5847C
    AGPCharacter* GetAbilityCharacter(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F584BC
    FGPAbilityEntityData GetAbilityData(); // Flags=0x14020401, ParamsSize=0x3F8, Z_Construct=0x12F584FC
    float GetCullScreenSizeRatio(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12F5853C
    float GetCurrentGameTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F5857C
    TEnumAsByte<ENetRole> GetENetRole(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F585BC
    void GetHealthData(int32_t& cur, int32_t& max_, float& percent); // Flags=0x14420401, ParamsSize=0xC, Z_Construct=0x12F585FC
    TEnumAsByte<ENetMode> GetNetMode(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5863C
    bool HasAuthority(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5867C
    bool Is1P(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F586BC
    bool Is1PorStandalone(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F586FC
    bool IsBombDefusalMode(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F5873C
    bool IsEquipingWeapon(int32_t WeaponSlot); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F5877C
    bool IsFPPMode(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F587BC
    bool IsMPMode(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F587FC
    bool IsServer(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5883C
    void SetCullScreenSizeRatio(float Ratio); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F5887C
};

// Class /Script/DFMAbility.AbilityInstanceAIAlert (Size=0x150, Align=0x8, Flags=0x000000A0, StaticClass=0x1369E418)
class UAbilityInstanceAIAlert : public UDFMAbilityInstance {
public:
    FAlertMarkConfig AlertMarkConfig; // 0x0048(0x0014)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> AlertVOEvents; // 0x0060(0x0010)
    TArray<UGPAudioEventAsset*> AlertVOEventObjects; // 0x0070(0x0010)
    float VoicePlaybackCooldown; // 0x0080(0x0004)
    float SubtitlePlaybackCooldown; // 0x0084(0x0004)
    float PlayVOMaxDistance; // 0x0088(0x0004)
    float PassiveAlertTriggerRange; // 0x008C(0x0004)
    float MinContinuousSightTimeForAlert; // 0x0090(0x0004)
    uint8_t Pad_01[0x4]; // 0x0094(0x0004)
    FText SpeakerName; // 0x0098(0x0018)
    FText NonePOISubtitle; // 0x00B0(0x0018)
    FText POISubtitleFormatString; // 0x00C8(0x0018)
    float TeammateActiveRange; // 0x00E0(0x0004)
    bool bEnableDataReport; // 0x00E4(0x0001)
    uint8_t Pad_02[0x3]; // 0x00E5(0x0003)
    TMap<AActor*, FAIAlertInfo> AlertCache; // 0x00E8(0x0050)
    float LastVoicePlaybackTime; // 0x0138(0x0004)
    float LastSubtitlePlaybackTime; // 0x013C(0x0004)
    APlayerCommanderFakeAIController* CommanderController; // 0x0140(0x0008)
    AAIAlertRPC* AlertRPCComponent; // 0x0148(0x0008)

    void OnReceiveAIAlert(ADFMAICharacter* AI, ADFMCharacter* Enemy); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F42DFC
};

// Class /Script/DFMAbility.AbilityInstanceAIAlert_Demoulin (Size=0x150, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCDF88)
class UAbilityInstanceAIAlert_Demoulin : public UAbilityInstanceAIAlert {
public:
};

// Class /Script/DFMAbility.AbilityInstanceBionicSpySkill (Size=0x68, Align=0x8, Flags=0x000000A0, StaticClass=0x12858890)
class UAbilityInstanceBionicSpySkill : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x4]; // 0x0048(0x0004)
    float FailedCDTime; // 0x004C(0x0004)
    float MaxProgressHUDShowTime; // 0x0050(0x0004)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    TSubclassOf<ABionicSpyActor> BionicSpyActorClass; // 0x0058(0x0008)
    TWeakObjectPtr<ADFMCharacter> RangeStandaloneSpyTarget; // 0x0060(0x0008)

    bool CheckFootprintSearchData(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F42EBC
    void DataFlowAddCastNum(bool bIsSuccess); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F42EFC
    void SendTargetLoadPanel(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12F42F3C
    void SetCD(bool bIsSuccess); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F42F7C
    void SetProgressHUDShowState(bool bIsShow); // Flags=0x04080401, ParamsSize=0x1, Z_Construct=0x12F42FBC
    int32_t TrySpawnSpyActor(); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F42FFC
};

// Class /Script/DFMAbility.AbilityInstanceBionicSpySwitchSkill (Size=0x70, Align=0x8, Flags=0x000000A0, StaticClass=0x12858964)
class UAbilityInstanceBionicSpySwitchSkill : public UDFMAbilityInstance {
public:
    float ClientAddSwitchTime; // 0x0048(0x0004)
    float TipsTime; // 0x004C(0x0004)
    float CheckTickRate; // 0x0050(0x0004)
    uint8_t Pad_00[0x4]; // 0x0054(0x0004)
    TArray<FSpySwitchMapData> AllMapData; // 0x0058(0x0010)
    FTimerHandle TickTimerHandle; // 0x0068(0x0008)

    bool CheckDistance(float MaxDistance); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F4307C
    bool CheckMapData(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F430BC
    bool CheckSpyData(bool bShowTips); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12F430FC
    bool DoCheck(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F4313C
    void DoTimerTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4317C
    void StartTickTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F431BC
    void StopTickTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F431FC
    void TryCloseHUD(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4323C
    void TrySwitchSpyMode(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12F4327C
};

// Class /Script/DFMAbility.AbilityInstanceCallAI2 (Size=0x88, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCE038)
class UAbilityInstanceCallAI2 : public UDFMAbilityInstance {
public:
    TSubclassOf<ACallAIAbility> CallAIAbilityClass; // 0x0048(0x0008)
    FName BossAnaisMapName; // 0x0050(0x0008)
    FName BossAnaisName; // 0x0058(0x0008)
    float CheckAnaisProbability; // 0x0060(0x0004)
    float DynamicSetRagdollNumLimitRange; // 0x0064(0x0004)
    float DynamicSetRagdollNumLimitDuration; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    ACallAIAbility* CacheCallAIAbility; // 0x0070(0x0008)
    uint8_t Pad_01[0x10]; // 0x0078(0x0010)
};

// Class /Script/DFMAbility.AbilityInstanceCallDog (Size=0x200, Align=0x8, Flags=0x000000A0, StaticClass=0x12858A38)
class UAbilityInstanceCallDog : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
    FText Text_CallAIFailed; // 0x0050(0x0018)
    TArray<TSoftObjectPtr<UObject>> CallDogAssetsSoftPath; // 0x0068(0x0010)
    TSoftObjectPtr<UDataTable> NpcTemplateTable; // 0x0078(0x0028)
    TArray<TSoftObjectPtr<UEnvQuery>> BasePointEnvQuerySequence; // 0x00A0(0x0010)
    TSoftObjectPtr<UEnvQuery> SpawnPointEnvQuery_CallAI2; // 0x00B0(0x0028)
    uint64_t SkillKillAttackValueId; // 0x00D8(0x0008)
    float CommandMoveCooldown; // 0x00E0(0x0004)
    float CommandMoveMinDistance; // 0x00E4(0x0004)
    float CommandMoveMaxDistance; // 0x00E8(0x0004)
    float CommandMoveFallbackDownTraceLength; // 0x00EC(0x0004)
    float CommandMoveTargetOffset; // 0x00F0(0x0004)
    float CommandMoveMarkerLifeSpan; // 0x00F4(0x0004)
    FText Text_TooFar; // 0x00F8(0x0018)
    FText Text_InvalidPosition; // 0x0110(0x0018)
    FName CommandButtonAudioName; // 0x0128(0x0008)
    int32_t SkillId_Move; // 0x0130(0x0004)
    int32_t SkillId_CallBack; // 0x0134(0x0004)
    float RejectReactivateTime; // 0x0138(0x0004)
    bool bEnableImpendingDeathInSOL; // 0x013C(0x0001)
    uint8_t Pad_01[0x3]; // 0x013D(0x0003)
    float ImpendingDeathAddTime; // 0x0140(0x0004)
    bool bImpendingDeathSpawnDogIfMissing; // 0x0144(0x0001)
    uint8_t Pad_02[0x3]; // 0x0145(0x0003)
    float ImpendingDeathRecheckDelay; // 0x0148(0x0004)
    FName TriggerTypeBlackboardKey; // 0x014C(0x0008)
    FName TriggerLocationBlackboardKey; // 0x0154(0x0008)
    FName ChargingDoneVOName; // 0x015C(0x0008)
    FName BeginUseVOName; // 0x0164(0x0008)
    float SpawnLocationCheckRadius; // 0x016C(0x0004)
    float DoorAvoidanceDistance; // 0x0170(0x0004)
    bool bValidateSpawnLocations; // 0x0174(0x0001)
    bool bEnableForbiddenAreaCheck; // 0x0175(0x0001)
    uint8_t Pad_03[0x2]; // 0x0176(0x0002)
    TWeakObjectPtr<ADFMAICharacterCallDog> CallDogCharacter; // 0x0178(0x0008)
    float LastCommandMoveTime; // 0x0180(0x0004)
    float LastClientEndUseTime; // 0x0184(0x0004)
    uint8_t Pad_04[0x10]; // 0x0188(0x0010)
    TArray<AActor*> ForbiddenAreas; // 0x0198(0x0010)
    FCallDogSpawnContext SpawnRT; // 0x01A8(0x0048)
    float CommandMoveAerialWorkPlatformCheckRadius; // 0x01F0(0x0004)
    float CommandMoveUnderWaterCheckDepth; // 0x01F4(0x0004)
    uint8_t Pad_05[0x8]; // 0x01F8(0x0008)

    void DataFlowAddCastNum(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4337C
    ADFMAICharacterCallDog* GetDogCharacter(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F433BC
    void OnImpendingDeathRecheck(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F433FC
    void OnOwnerImpendingDeath(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4343C
    void OnSlotChargingDone(ECharingSlot Slot, bool bDone, int32_t CdId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F4347C
    void SetCD(bool bDeductCD); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F434BC
    void SetDogCharacter(ADFMAICharacterCallDog* DogCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F434FC
    void TriggerCommandBack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4353C
    void TriggerCommandMove(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4357C
    bool TrySpawnDogOnImpendingDeath(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F435BC
};

// Class /Script/DFMAbility.DFMAbilityInstanceMine (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x1369E570)
class UDFMAbilityInstanceMine : public UDFMAbilityInstance {
public:
    TSet<AActor*> ReadyMineSet; // 0x0048(0x0050)
    uint8_t Pad_00[0x10]; // 0x0098(0x0010)

    void ListenSpawnActorCreate(AActor* SpawnActor); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F59FBC
    void OnAbilitySpawnActorCreated(AActor* CharacterOwner, AActor* SpawnActor); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F59FFC
    void OnRangeSlotChargingDataChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5A03C
};

// Class /Script/DFMAbility.AbilityInstanceChessCameraCD (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x12858B0C)
class UAbilityInstanceChessCameraCD : public UDFMAbilityInstanceMine {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)

    void OnChessCameraDestroyed(AActor* DestroyedActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F4363C
};

// Class /Script/DFMAbility.AbilityInstanceChessCameraRecall (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12858BE0)
class UAbilityInstanceChessCameraRecall : public UDFMAbilityInstance {
public:
    ECharingSlot RecallTargetSlot; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    TWeakObjectPtr<ADFMChessCameraActor> WeakTargetCamera; // 0x004C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)

    void OnAbilitySpawnActorCreated(AActor* CharacterOwner, AActor* SpawnActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F4367C
    void OnAbilitySpawnActorTrigger(AActor* CharacterOwner, AActor* SpawnActor, int32_t TriggerType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F436BC
    void OnCameraActorCreated(AActor* CameraActor); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F436FC
    void OnCameraActorTriggerStateChanged(EAbilityDetectorTriggerType TriggerType, AActor* CameraActor); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F4373C
};

// Class /Script/DFMAbility.AbilityInstanceChessCameraView (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12858CB4)
class UAbilityInstanceChessCameraView : public UDFMAbilityInstance {
public:
    TWeakObjectPtr<ADFMChessCameraActor> WeakTargetCamera; // 0x0048(0x0008)

    void OnAbilitySpawnActorCreated(AActor* CharacterOwner, AActor* SpawnActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F4377C
    void OnAbilitySpawnActorTrigger(AActor* CharacterOwner, AActor* SpawnActor, int32_t TriggerType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F437BC
    void OnCameraActorCreated(AActor* CameraActor); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F437FC
    void OnCameraActorTriggerStateChanged(EAbilityDetectorTriggerType TriggerType, AActor* CameraActor); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F4383C
};

// Class /Script/DFMAbility.AbilityInstanceNarcoticStun (Size=0x48, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCE0E8)
class UAbilityInstanceNarcoticStun : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.AbilityLauncherFireMode (Size=0x4A0, Align=0x8, Flags=0x009000A0, StaticClass=0x12858D88)
class UAbilityLauncherFireMode : public UGPWeaponFireModePhysicSimulate {
public:
    uint8_t Pad_00[0x348]; // 0x0100(0x0348)
    UGPWeaponFireModeParamsAbilityLauncher* AbilityLauncherFireModeParams; // 0x0448(0x0008)
    uint8_t Pad_01[0x10]; // 0x0450(0x0010)
    FTimerHandle SwitchWeaponNextFrameTimerHandle; // 0x0460(0x0008)
    bool bEnableSwitchWeaponInEndFire; // 0x0468(0x0001)
    bool bSwitchWeaponWhenAmmoEmpty; // 0x0469(0x0001)
    bool bResetCurrentWeapon; // 0x046A(0x0001)
    bool bEnableResetPreviewLine; // 0x046B(0x0001)
    uint8_t Pad_02[0x4]; // 0x046C(0x0004)
    UAbilityLauncherFireModeParams* DirectLauncherParams; // 0x0470(0x0008)
    TSubclassOf<AAbilityWeaponThrowableBullet> ResolvedLauncherBulletClasses[3]; // 0x0478(0x0018)
    uint8_t Pad_03[0x4]; // 0x0490(0x0004)
    int32_t SpawnBulletCnt; // 0x0494(0x0004)
    int32_t LastFireID; // 0x0498(0x0004)
    uint8_t Pad_04[0x4]; // 0x049C(0x0004)

    bool CheckIsClientOnlyThrowConfig(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F438FC
    void OnEndfireSwitchWeaponInNextFrame(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4393C
    void OnSwitchWeaponNextFrame(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4397C
    void ResetPreviewLine(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F439BC
    void SpawnGrenade(const FVector& StartLocation, const FVector& FireRotation, const FVector& AffectInitVelocity, const uint64_t& BulletGuid); // Flags=0x00C40401, ParamsSize=0x30, Z_Construct=0x12F439FC
    void TrySpawnFakeBullet(FWeaponFireRepInfo& RepInfo); // Flags=0x00480400, ParamsSize=0xB8, Z_Construct=0x12F43A3C
};

// Class /Script/DFMAbility.AbilityLauncherFireModeParams (Size=0x298, Align=0x8, Flags=0x009010A0, StaticClass=0x128BEBD8)
class UAbilityLauncherFireModeParams : public UGPWeaponFireModeParamsAbilityLauncher {
public:
    TSoftClassPtr<AAbilityWeaponThrowableBullet> LauncherBulletClass; // 0x0200(0x0028)
    TSoftClassPtr<AAbilityWeaponThrowableBullet> LauncherBulletClass2; // 0x0228(0x0028)
    TSoftClassPtr<AAbilityWeaponThrowableBullet> LauncherBulletClass3; // 0x0250(0x0028)
    FName SocketName; // 0x0278(0x0008)
    float IntersectionPointLength; // 0x0280(0x0004)
    FVector TargetOffset; // 0x0284(0x000C)
    float OwnerVelocityFactor; // 0x0290(0x0004)
    bool bEnableMIDIStopForEmptyAmmo; // 0x0294(0x0001)
    uint8_t Pad_00[0x3]; // 0x0295(0x0003)
};

// Class /Script/DFMAbility.AbilityMeshParticleActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x128DFCF4)
class AAbilityMeshParticleActor : public AActor {
public:
    UAbilityMeshParticleComponent* ParticleComponent; // 0x0370(0x0008)

    void AddParticles(const TArray<FVector>& WorldPositions); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F43A7C
    void BeginFadeOutAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F43ABC
    void ClearAllParticles(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F43AFC
    UAbilityMeshParticleComponent* GetParticleComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F43B3C
    void SetParticles(const TArray<FVector>& WorldPositions); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F43B7C
};

// Class /Script/DFMAbility.AbilityMeshParticleComponent (Size=0xDE0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12944254)
class UAbilityMeshParticleComponent : public UInstancedStaticMeshComponent {
public:
    UStaticMesh* ParticleMesh; // 0x0C20(0x0008)
    UMaterialInterface* OverrideMaterialInterface; // 0x0C28(0x0008)
    float StableLifeTime; // 0x0C30(0x0004)
    uint8_t Pad_00[0x4]; // 0x0C34(0x0004)
    FAbilityMeshParticleFadeConfig FadeInConfig; // 0x0C38(0x00A8)
    FAbilityMeshParticleFadeConfig FadeOutConfig; // 0x0CE0(0x00A8)
    FAbilityMeshParticleFlipbookConfig FlipbookConfig; // 0x0D88(0x0018)
    FAbilityMeshParticleSortConfig SortConfig; // 0x0DA0(0x0010)
    TArray<FVector> EditorPreviewPositions; // 0x0DB0(0x0010)
    bool bAutoPreviewInEditor; // 0x0DC0(0x0001)
    uint8_t Pad_01[0x1F]; // 0x0DC1(0x001F)

    void AddParticles(const TArray<FVector>& WorldPositions); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F43CBC
    void BeginFadeOutAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F43CFC
    void ClearAllParticles(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F43D3C
    int32_t GetLiveParticleCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F43D7C
    void SetParticles(const TArray<FVector>& WorldPositions); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F43DBC
};

// Class /Script/DFMAbility.AbilityMineAnimInstance (Size=0xA20, Align=0x10, Flags=0x008000A8, StaticClass=0x12C53F58)
class UAbilityMineAnimInstance : public UAnimInstance {
public:
    FAbilityMineAnimInstanceProxy LocalProxy; // 0x0270(0x07B0)
};

// Class /Script/DFMAbility.AbilityNodeTriggerInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x128DFDCC)
class UAbilityNodeTriggerInterface : public UInterface {
public:

    void BroadcastTrigger(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F43E7C
    void DebugCustomTrigger(int32_t index); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F43EBC
    int32_t GetTriggerType(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F43EFC
    void SetTriggerType(int32_t type); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F43F3C
};

// Class /Script/DFMAbility.AbilityOverloadBuffHandler (Size=0x158, Align=0x8, Flags=0x009000A0, StaticClass=0x12858E5C)
class UAbilityOverloadBuffHandler : public UGPEffectCueHandler {
public:
    uint8_t Pad_00[0x10]; // 0x0148(0x0010)

    void TrySendEvent(bool bIsAdd); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F43FBC
};

// Class /Script/DFMAbility.AbilityProjectileInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C5400C)
class UAbilityProjectileInterface : public UInterface {
public:

    void SetIgnoreOwner(AActor* actor); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F43FFC
    void SetRealStop(bool stop); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12F4403C
    void SetVelocity(FVector Velocity); // Flags=0x0C820800, ParamsSize=0xC, Z_Construct=0x12F4407C
    void SetVelocityStartPos(FVector Pos); // Flags=0x0C820800, ParamsSize=0xC, Z_Construct=0x12F440BC
};

// Class /Script/DFMAbility.AbilityRemoteControlCar (Size=0x710, Align=0x8, Flags=0x009000A4, StaticClass=0x128DFEA4)
// Interfaces: AbilityActorInterface(+0x4C0), EMPTakerInterface(+0x4C8), AbilitySpawnActorInterface(+0x4D0)
class AAbilityRemoteControlCar : public AGPControllableActor {
public:
    uint8_t Pad_00[0x24]; // 0x04C0(0x0024)
    int32_t SkillID; // 0x04E4(0x0004)
    EVehicleAbilityType LockVehicleType; // 0x04E8(0x0001)
    uint8_t Pad_01[0x7]; // 0x04E9(0x0007)
    TArray<int32_t> DamageIgnoreBuffIds; // 0x04F0(0x0010)
    FName HudViewName; // 0x0500(0x0008)
    TSubclassOf<UCameraShake> LandingCameraShakeClass; // 0x0508(0x0008)
    float LandingCameraShakeScale; // 0x0510(0x0004)
    bool bAllowSpectatorCameraShake; // 0x0514(0x0001)
    uint8_t Pad_02[0x3]; // 0x0515(0x0003)
    float BaseCameraFOV; // 0x0518(0x0004)
    float CameraFOVInterpSpeed; // 0x051C(0x0004)
    bool bFixedCameraRoll; // 0x0520(0x0001)
    uint8_t Pad_03[0x3]; // 0x0521(0x0003)
    float CameraBackOffset; // 0x0524(0x0004)
    FName AttachToViewTargetTag; // 0x0528(0x0008)
    FName BaseAttachTag; // 0x0530(0x0008)
    float ServerLifeTime; // 0x0538(0x0004)
    float ClientMaxLifeTime; // 0x053C(0x0004)
    float DetachTransitionDuration; // 0x0540(0x0004)
    float WarningDistance; // 0x0544(0x0004)
    float CriticalDistance; // 0x0548(0x0004)
    float MaxControlDistance; // 0x054C(0x0004)
    float SignalRestrictRatioLv1; // 0x0550(0x0004)
    float SignalRestrictRatioLv2; // 0x0554(0x0004)
    float YawSensitivity; // 0x0558(0x0004)
    float PitchSensitivity; // 0x055C(0x0004)
    FVector2D PitchLimit; // 0x0560(0x0008)
    float YawRotateSpeed; // 0x0568(0x0004)
    float PitchRotateSpeed; // 0x056C(0x0004)
    FName DestroyFXName; // 0x0570(0x0008)
    FName DustFXResourceId; // 0x0578(0x0008)
    FName DustAttachSocketName; // 0x0580(0x0008)
    FName DustFXRateParamName; // 0x0588(0x0008)
    bool bDestroyUnderWater; // 0x0590(0x0001)
    uint8_t Pad_04[0x7]; // 0x0591(0x0007)
    UAnimSequenceBase* MoveAnim; // 0x0598(0x0008)
    float MoveAnimSpeedThreshold; // 0x05A0(0x0004)
    FName ReadyNotifyName; // 0x05A4(0x0008)
    FName ControlEndedNotifyName; // 0x05AC(0x0008)
    FName InterferenceEffectName; // 0x05B4(0x0008)
    float MinFakeCarLerpTime; // 0x05BC(0x0004)
    float MaxFakeCarLerpTime; // 0x05C0(0x0004)
    float MaxAllowedLerpDistance; // 0x05C4(0x0004)
    float FastConvergeTime; // 0x05C8(0x0004)
    bool bAccelerateLerpOnInput; // 0x05CC(0x0001)
    bool bEnableLerpDurationClampByHitTime; // 0x05CD(0x0001)
    uint8_t Pad_05[0x2]; // 0x05CE(0x0002)
    float FlightCheckSweepRadius; // 0x05D0(0x0004)
    float MaxFlightCheckDistance; // 0x05D4(0x0004)
    float LerpDurationHitTimeScale; // 0x05D8(0x0004)
    float MinSpeedForFlightCheck; // 0x05DC(0x0004)
    float OwnerCollisionIgnoreDuration; // 0x05E0(0x0004)
    float MaxAllowedSpawnCorrectionDistance; // 0x05E4(0x0004)
    float SpawnCorrectionSweepRadius; // 0x05E8(0x0004)
    bool bEnableClientSpawnCorrection; // 0x05EC(0x0001)
    uint8_t Pad_06[0x3]; // 0x05ED(0x0003)
    float PendingLaunchTimeoutSeconds; // 0x05F0(0x0004)
    bool bUseSocketAsSpawnStartWithTrace; // 0x05F4(0x0001)
    TEnumAsByte<ECollisionChannel> SpawnStartTraceChannel; // 0x05F5(0x0001)
    bool bControlEndedNotified; // 0x05F6(0x0001)
    bool bClientSpawnCorrectionReported; // 0x05F7(0x0001)
    bool bIsNeedLerpMesh; // 0x05F8(0x0001)
    uint8_t Pad_07[0x3]; // 0x05F9(0x0003)
    FVector MeshCompInitRelativeLocation; // 0x05FC(0x000C)
    FVector InitialLocalMeshOffset; // 0x0608(0x000C)
    float LerpStartTime; // 0x0614(0x0004)
    float CachedLerpDuration; // 0x0618(0x0004)
    FName CachedThrowSocketName; // 0x061C(0x0008)
    bool bCachedUseArmsMeshForSocket; // 0x0624(0x0001)
    uint8_t Pad_08[0x13]; // 0x0625(0x0013)
    FVector PendingFallbackSpawnLoc; // 0x0638(0x000C)
    FVector PendingInitialVelocity; // 0x0644(0x000C)
    bool bPendingLaunchScheduled; // 0x0650(0x0001)
    bool bThrowFlightLaunched; // 0x0651(0x0001)
    uint8_t Pad_09[0xE]; // 0x0652(0x000E)
    UCapsuleComponent* CapsuleComp; // 0x0660(0x0008)
    USkeletalMeshComponent* SkeletalMeshComp; // 0x0668(0x0008)
    UAbilityRemoteControlCarMovement* CarMovement; // 0x0670(0x0008)
    UDFMRemoteControlCarAudioComponent* AudioComponent; // 0x0678(0x0008)
    UFXResourceContainerComponent* DustFXComp; // 0x0680(0x0008)
    uint8_t Pad_0A[0x8]; // 0x0688(0x0008)
    bool bMoveAnimPlaying; // 0x0690(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0691(0x0003)
    TWeakObjectPtr<AActor> WeaponOwner; // 0x0694(0x0008)
    FRotator CurrentRotateInput; // 0x069C(0x000C)
    uint8_t Pad_0C[0x18]; // 0x06A8(0x0018)
    bool bPendingDetach; // 0x06C0(0x0001)
    uint8_t Pad_0D[0xF]; // 0x06C1(0x000F)
    FRotator ReplicatedControlRotation; // 0x06D0(0x000C)
    FRotator SmoothedControlRotation; // 0x06DC(0x000C)
    float SpectatorCameraInterpSpeed; // 0x06E8(0x0004)
    bool bInMoveRangeEnhanceZone; // 0x06EC(0x0001)
    uint8_t Pad_0E[0x3]; // 0x06ED(0x0003)
    float CachedEnergyConsumedSpeedScale; // 0x06F0(0x0004)
    EScoutSignalRestrictLevel CurrentSignalRestrictLevel; // 0x06F4(0x0001)
    EScoutSignalRestrictLevel CurrentDistanceSignalRestrictLevel; // 0x06F5(0x0001)
    EScoutSignalRestrictLevel LastEffectiveSignalRestrictLevel; // 0x06F6(0x0001)
    bool bInterferenceEffectActive; // 0x06F7(0x0001)
    TArray<TWeakObjectPtr<AAbilityRemoteControlCar>> HiddenEnemyCars; // 0x06F8(0x0010)
    int32_t ChildAttachedNum; // 0x0708(0x0004)
    int32_t AbilityGlobalId; // 0x070C(0x0004)

    EScoutSignalRestrictLevel GetCurrentSignalRestrictLevel(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F440FC
    EScoutSignalRestrictLevel GetEffectiveSignalRestrictLevel(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4413C
    float GetHudDistanceToOwner(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4417C
    float GetHudMaxDistance(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F441BC
    float GetHudMaxEnergy(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F441FC
    float GetHudRemainEnergy(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4423C
    FVector GetReplicatedVelocity(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12F4427C
    void HandleScoutEnterMoveRangeEnhance(AGPPlayerController* ScoutOwnerPC); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F442BC
    void HandleScoutLeaveMoveRangeEnhance(AGPPlayerController* ScoutOwnerPC); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F442FC
    void HandleScoutSignalRestrictLevelChanged(AGPPlayerController* ScoutOwnerPC, EScoutSignalRestrictLevel NewRestrictLevel); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4433C
    void InitThrowState(const FVector& LocalSpawnOffset, const FVector& ThrowDirection, float ThrowSpeed); // Flags=0x04C20401, ParamsSize=0x1C, Z_Construct=0x12F4437C
    void InitWeaponOwner(AActor* InWeapon); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F443BC
    bool IsInMoveRangeEnhanceZone(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F443FC
    void Multicast_OnInitThrowState(FVector_NetQuantize InSpawnWorldLoc, FVector_NetQuantize InInitialVelocity); // Flags=0x00084CC0, ParamsSize=0x18, Z_Construct=0x12F4443C
    void NotifyAbilityInstance(FName NotifyName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4447C
    void OnCarLanded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F444BC
    void OnDistanceCheckTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F444FC
    void OnOwnerCollisionIgnoreTimeout(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4453C
    void OnPendingLaunchTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4457C
    void OnRep_CurrentDistanceSignalRestrictLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F445BC
    void OnRep_CurrentSignalRestrictLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F445FC
    void OnRep_InMoveRangeEnhanceZone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4463C
    void OnRep_PendingDetach(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4467C
    void OnServerKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F446BC
    void ProcessMoveUnderWater(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F446FC
    void ServerCorrectSpawnLocation(FVector_NetQuantize InClientSocketWorldLoc); // Flags=0x80240CC1, ParamsSize=0xC, Z_Construct=0x12F4473C
    void ServerOnExitBtn(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x12F4477C
    void TickCheckOwnerCharacter(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F447BC
    void UpdateRotateInput(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F447FC
};

// Class /Script/DFMAbility.AbilityRemoteControlCarMovement (Size=0x450, Align=0x10, Flags=0x00B000A4, StaticClass=0x12758934)
class UAbilityRemoteControlCarMovement : public UGPControllableActorReplicatedMovementComponent {
public:
    float MaxSpeed; // 0x0300(0x0004)
    float Acceleration; // 0x0304(0x0004)
    float BrakeTimeOnNoInput; // 0x0308(0x0004)
    float GravityZ; // 0x030C(0x0004)
    float JumpZVelocity; // 0x0310(0x0004)
    float MaxSlopeAngle; // 0x0314(0x0004)
    float FloorTraceDistance; // 0x0318(0x0004)
    float FloorSnapDistance; // 0x031C(0x0004)
    TEnumAsByte<ECollisionChannel> FloorTraceChannel; // 0x0320(0x0001)
    bool bCanStepUp; // 0x0321(0x0001)
    uint8_t Pad_00[0x2]; // 0x0322(0x0002)
    float MaxStepHeight; // 0x0324(0x0004)
    float StepUpExtraDownDistance; // 0x0328(0x0004)
    float MinStepUpNormalZ; // 0x032C(0x0004)
    float PerchRadiusThreshold; // 0x0330(0x0004)
    float MaxPerchHeight; // 0x0334(0x0004)
    FMulticastInlineDelegate OnLandedDelegate; // 0x0338(0x0010)
    FMulticastInlineDelegate OnJumpedDelegate; // 0x0348(0x0010)
    FMulticastInlineDelegate OnHitDelegate; // 0x0358(0x0010)
    float HitNonGroundNormalZ; // 0x0368(0x0004)
    ERemoteControlCarMovementMode MovementMode; // 0x036C(0x0001)
    uint8_t Pad_01[0x3]; // 0x036D(0x0003)
    FVector CurrentVelocity; // 0x0370(0x000C)
    FVector FallingHorizontalVelocity; // 0x037C(0x000C)
    AAbilityRemoteControlCar* OwnerCar; // 0x0388(0x0008)
    FVector CachedFloorNormal; // 0x0390(0x000C)
    bool bIsOnGround; // 0x039C(0x0001)
    bool bIsBraking; // 0x039D(0x0001)
    uint8_t Pad_02[0x2]; // 0x039E(0x0002)
    FVector BrakeStartVelocity; // 0x03A0(0x000C)
    bool bWasHittingWall; // 0x03AC(0x0001)
    uint8_t Pad_03[0x3]; // 0x03AD(0x0003)
    TWeakObjectPtr<UPrimitiveComponent> MovementBase; // 0x03B0(0x0008)
    uint8_t Pad_04[0x48]; // 0x03B8(0x0048)
    UPrimitiveComponent* ReplicatedMovementBase; // 0x0400(0x0008)
    FName ReplicatedBaseBoneName; // 0x0408(0x0008)
    FVector_NetQuantize100 ReplicatedRelativeLocation; // 0x0410(0x000C)
    uint8_t Pad_05[0x34]; // 0x041C(0x0034)

    FVector CalculateMoveDirection(const FVector& Input); // Flags=0x40C40401, ParamsSize=0x18, Z_Construct=0x12F448FC
    bool FindFloor(FHitResult& OutHit); // Flags=0x40440401, ParamsSize=0x8C, Z_Construct=0x12F4493C
    ERemoteControlCarMovementMode GetMovementMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4497C
    void InitFallingState(const FVector& InitialVelocity); // Flags=0x00C20401, ParamsSize=0xC, Z_Construct=0x12F449BC
    bool IsSlopeWalkable(const FVector& FloorNormal); // Flags=0x40C40401, ParamsSize=0x10, Z_Construct=0x12F449FC
    void OnRep_MovementMode(ERemoteControlCarMovementMode OldMode); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F44A3C
    void OnRep_ReplicatedMovementBase(UPrimitiveComponent* OldBase); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F44A7C
    void PhysFalling(float DeltaTime, const FVector& Input, bool bWasHittingWallPrev); // Flags=0x00C40401, ParamsSize=0x14, Z_Construct=0x12F44ABC
    void PhysWalking(float DeltaTime, const FVector& Input, bool bWasHittingWallPrev); // Flags=0x00C40401, ParamsSize=0x14, Z_Construct=0x12F44AFC
    void SetMovementMode(ERemoteControlCarMovementMode NewMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F44B3C
    bool TryJump(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F44B7C
};

// Class /Script/DFMAbility.AbilitySkeletalMeshParticleActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12758A10)
class AAbilitySkeletalMeshParticleActor : public AActor {
public:
    UAbilitySkeletalMeshParticleComponent* ParticleComponent; // 0x0370(0x0008)

    void BindSkeletalMeshComponent(USkeletalMeshComponent* InSkelMeshComp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F44BBC
    void ClearImmediate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F44BFC
    UAbilitySkeletalMeshParticleComponent* GetParticleComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F44C3C
    void StartAppear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F44C7C
    void StartDisappear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F44CBC
};

// Class /Script/DFMAbility.AbilitySkeletalMeshParticleComponent (Size=0xCF0, Align=0x10, Flags=0x00B010A4, StaticClass=0x128DFF7C)
class UAbilitySkeletalMeshParticleComponent : public UInstancedStaticMeshComponent {
public:
    UStaticMesh* ParticleMesh; // 0x0C20(0x0008)
    FVector LocalBoundsExtent; // 0x0C28(0x000C)
    uint8_t Pad_00[0x4]; // 0x0C34(0x0004)
    UMaterialInterface* OverrideMaterialInterface; // 0x0C38(0x0008)
    TArray<FAbilitySkeletalSocketBinding> SocketBindings; // 0x0C40(0x0010)
    float FadeInDuration; // 0x0C50(0x0004)
    float FadeOutDuration; // 0x0C54(0x0004)
    float StableLifeTime; // 0x0C58(0x0004)
    uint8_t Pad_01[0x4]; // 0x0C5C(0x0004)
    UCurveFloat* FadeInCurve; // 0x0C60(0x0008)
    UCurveFloat* FadeOutCurve; // 0x0C68(0x0008)
    float FadeInStartScaleMul; // 0x0C70(0x0004)
    float FadeInEndScaleMul; // 0x0C74(0x0004)
    float FadeOutEndScaleMul; // 0x0C78(0x0004)
    float FadeInStartMaterialValue; // 0x0C7C(0x0004)
    float FadeInEndMaterialValue; // 0x0C80(0x0004)
    float FadeOutEndMaterialValue; // 0x0C84(0x0004)
    float FadeInSequenceInterval; // 0x0C88(0x0004)
    float FadeOutSequenceInterval; // 0x0C8C(0x0004)
    EAbilitySkelParticleSequenceAxis SequenceAxis; // 0x0C90(0x0001)
    bool bReverseSequenceOnAppear; // 0x0C91(0x0001)
    bool bReverseSequenceOnDisappear; // 0x0C92(0x0001)
    bool bUseUniformRandomScale; // 0x0C93(0x0001)
    float UniformRandomScaleMin; // 0x0C94(0x0004)
    float UniformRandomScaleMax; // 0x0C98(0x0004)
    FVector NonUniformRandomScaleMin; // 0x0C9C(0x000C)
    FVector NonUniformRandomScaleMax; // 0x0CA8(0x000C)
    FRotator RandomRotationMin; // 0x0CB4(0x000C)
    FRotator RandomRotationMax; // 0x0CC0(0x000C)
    int32_t RandomSeed; // 0x0CCC(0x0004)
    TWeakObjectPtr<USkeletalMeshComponent> BoundSkelMeshComp; // 0x0CD0(0x0008)
    uint8_t Pad_02[0x18]; // 0x0CD8(0x0018)

    void BindSkeletalMeshComponent(USkeletalMeshComponent* InSkelMeshComp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F44DFC
    void ClearImmediate(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F44E3C
    USkeletalMeshComponent* GetBoundSkeletalMeshComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F44E7C
    int32_t GetLiveParticleCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F44EBC
    void StartAppear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F44EFC
    void StartDisappear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F44F3C
};

// Class /Script/DFMAbility.AbilityToyCar (Size=0x7A8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0054)
// Interfaces: DamageTakerInterface(+0x370), InteractorInterface(+0x380), AbilityActorInterface(+0x638)
class AAbilityToyCar : public AActor {
public:
    uint8_t Pad_00[0x2D0]; // 0x0370(0x02D0)
    float LaunchChargePercent; // 0x0640(0x0004)
    FVector LaunchDirection; // 0x0644(0x000C)
    int64_t ToyCarItemGID; // 0x0650(0x0008)
    int32_t AbilityGlobalId; // 0x0658(0x0004)
    int32_t SkillID; // 0x065C(0x0004)
    float MaxLifeTime; // 0x0660(0x0004)
    FName HitFXResourceId; // 0x0664(0x0008)
    uint8_t Pad_01[0x4]; // 0x066C(0x0004)
    UGPAudioEventAsset* Audio_Hit; // 0x0670(0x0008)
    bool bApplyFallDamage; // 0x0678(0x0001)
    uint8_t Pad_02[0x3]; // 0x0679(0x0003)
    float FallDamageHeightThreshold; // 0x067C(0x0004)
    float PhysRestitution; // 0x0680(0x0004)
    float PhysFriction; // 0x0684(0x0004)
    float PhysLinearDamping; // 0x0688(0x0004)
    float PhysAngularDamping; // 0x068C(0x0004)
    float PhysMass; // 0x0690(0x0004)
    FName DestroyFXResourceId; // 0x0694(0x0008)
    bool bDestroyFXSkipAudio; // 0x069C(0x0001)
    uint8_t Pad_03[0x3]; // 0x069D(0x0003)
    int64_t MeshItemId; // 0x06A0(0x0008)
    uint8_t Pad_04[0x8]; // 0x06A8(0x0008)
    UCapsuleComponent* CollisionComp; // 0x06B0(0x0008)
    USkeletalMeshComponent* MeshComp; // 0x06B8(0x0008)
    UAbilityToyCarMovementComponent* MovementComp; // 0x06C0(0x0008)
    UToyCarInteractComponent* ToyCarInteractComponent; // 0x06C8(0x0008)
    UToyCarInteractProxy* ToyCarInteractProxy; // 0x06D0(0x0008)
    bool bIsStopped; // 0x06D8(0x0001)
    bool bIsDead; // 0x06D9(0x0001)
    uint8_t Pad_05[0xE]; // 0x06DA(0x000E)
    TWeakObjectPtr<AActor> OwnerCharacter; // 0x06E8(0x0008)
    uint8_t Pad_06[0x10]; // 0x06F0(0x0010)
    UAnimSequenceBase* FlipAnimSequence; // 0x0700(0x0008)
    bool bFlipOnHardHit; // 0x0708(0x0001)
    uint8_t Pad_07[0x3]; // 0x0709(0x0003)
    float FlipProbability; // 0x070C(0x0004)
    float FlipHitImpulseThreshold; // 0x0710(0x0004)
    bool bStopOnFlip; // 0x0714(0x0001)
    uint8_t Pad_08[0x3]; // 0x0715(0x0003)
    float FlipCooldown; // 0x0718(0x0004)
    uint8_t Pad_09[0x1C]; // 0x071C(0x001C)
    UGPAudioEventAsset* Audio_Flyby; // 0x0738(0x0008)
    UGPAudioEventAsset* Audio_Landing; // 0x0740(0x0008)
    UGPAudioEventAsset* Audio_RunningStart; // 0x0748(0x0008)
    UGPAudioEventAsset* Audio_InspectVoice; // 0x0750(0x0008)
    UGPAudioEventAsset* Audio_MiniGunFire; // 0x0758(0x0008)
    UGPAudioEventAsset* Audio_Music; // 0x0760(0x0008)
    UGPAudioEventAsset* Audio_Bounce; // 0x0768(0x0008)
    UGPAudioEventAsset* Audio_Destroy; // 0x0770(0x0008)
    FName VelocityRTPCName; // 0x0778(0x0008)
    float BounceAudioCooldown; // 0x0780(0x0004)
    uint8_t Pad_0A[0x24]; // 0x0784(0x0024)

    void DestroyExistingToyCars(UWorld* World, int64_t ItemGID, AAbilityToyCar* ExceptThis); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F44F7C
    void Multicast_PlayDestroyFX(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F44FBC
    void Multicast_PlayFlip(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F44FFC
    void Multicast_PlayHitFX(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F4503C
    void Multicast_StartMovement(float InChargePercent, FVector InDirection); // Flags=0x00824CC0, ParamsSize=0x10, Z_Construct=0x12F4507C
    void Multicast_StopMovement(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F450BC
    void OnCollisionHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xB0, Z_Construct=0x12F450FC
    void OnOwnerDied(AGPCharacterBase* Character, AController* Killer, UDamageType* DamageType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12F4513C
    void OnOwnerDiscardMatch(uint64_t Uin, uint64_t RoomId); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F4517C
    void OnOwnerKnockedDown(FKillInfo& KillInfo); // Flags=0x00480401, ParamsSize=0x238, Z_Construct=0x12F451BC
    void OnRep_bIsDead(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F451FC
    void OnRep_bIsStopped(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4523C
};

// Class /Script/DFMAbility.AbilityToyCarMovementComponent (Size=0x1D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12758AE8)
class UAbilityToyCarMovementComponent : public UMovementComponent {
public:
    float MinThrowSpeed; // 0x0138(0x0004)
    float MinMotionCharge; // 0x013C(0x0004)
    float Smax; // 0x0140(0x0004)
    float Tmin; // 0x0144(0x0004)
    float Tmax; // 0x0148(0x0004)
    float ForceScale; // 0x014C(0x0004)
    float MaxPhysicsSpeed; // 0x0150(0x0004)
    float StopSpeedThreshold; // 0x0154(0x0004)
    float BounceRecoveryDelay; // 0x0158(0x0004)
    float StopHoldDuration; // 0x015C(0x0004)
    float BounceEnergyLoss; // 0x0160(0x0004)
    float DriveDirMinSpeed; // 0x0164(0x0004)
    bool bStoppedKeepGravity; // 0x0168(0x0001)
    uint8_t Pad_00[0x6F]; // 0x0169(0x006F)

    void OnCompHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C40401, ParamsSize=0xB0, Z_Construct=0x12F452FC
};

// Class /Script/DFMAbility.AbilityVehicleAnimInstance (Size=0x270, Align=0x10, Flags=0x009000A8, StaticClass=0x128E012C)
class UAbilityVehicleAnimInstance : public UAnimInstance {
public:

    FVector GetSocketForwadOffsetLoaction(FName name, float offset, TEnumAsByte<ERelativeTransformSpace> space); // Flags=0x14840401, ParamsSize=0x1C, Z_Construct=0x12F4537C
    FVector GetSocketRightOffsetLoaction(FName name, float offset, TEnumAsByte<ERelativeTransformSpace> space); // Flags=0x14840401, ParamsSize=0x1C, Z_Construct=0x12F453BC
    FVector GetSocketUpOffsetLoaction(FName name, float offset, TEnumAsByte<ERelativeTransformSpace> space); // Flags=0x14840401, ParamsSize=0x1C, Z_Construct=0x12F453FC
    FVector getSocketAndSocketOffset(FName socket1, FName socket2, TEnumAsByte<ERelativeTransformSpace> space); // Flags=0x14840401, ParamsSize=0x20, Z_Construct=0x12F4533C
};

// Class /Script/DFMAbility.AbilityVoxelNavAIController (Size=0x13D0, Align=0x10, Flags=0x009002A4, StaticClass=0x128E0204)
class AAbilityVoxelNavAIController : public AVoxelNavAIController {
public:
    FAbilityVoxelNavConfig NavConfig; // 0x12A0(0x0060)
    bool bUseControllerNavConfig; // 0x1300(0x0001)
    uint8_t Pad_00[0x3]; // 0x1301(0x0003)
    float StartLocationZOffset; // 0x1304(0x0004)
    float GoalLocationZOffset; // 0x1308(0x0004)
    FAbilityVoxelNavLinkConfig VoxelLinkConfig; // 0x130C(0x0010)
    float ABTestNavOnlyRatio; // 0x131C(0x0004)
    float VoxelMaxPathfindingDistance; // 0x1320(0x0004)
    float VoxelMaxPathfindingHeight; // 0x1324(0x0004)
    float NavGoalDeviationThreshold2D; // 0x1328(0x0004)
    float NavGoalDeviationThresholdZ; // 0x132C(0x0004)
    float NavDetourRatioThreshold; // 0x1330(0x0004)
    float NavDetourCheckMinDistance; // 0x1334(0x0004)
    float NavShortRangeMaxPathLength; // 0x1338(0x0004)
    uint8_t Pad_01[0x4]; // 0x133C(0x0004)
    UAbilityVoxelNavigationComponent* VoxelNavigationComponent; // 0x1340(0x0008)
    bool bABTestForceNavOnly; // 0x1348(0x0001)
    uint8_t Pad_02[0x87]; // 0x1349(0x0087)

    EAbilityVoxelNavMode GetEffectiveNavigationMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F465BC
    UAbilityVoxelNavigationComponent* GetVoxelNavigationComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F465FC
    bool HasPendingVoxelRequest(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4663C
    bool IsABTestForcedNavOnly(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0xE593020
    void OnVoxelFindPathCompleted(int32_t RequestId, EAbilityVoxelNavResult Result, const TArray<FVector>& Path, int32_t QueriedChunkNum); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x12F4667C
};

// Class /Script/DFMAbility.AbilityVoxelNavigationComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1263F964)
class UAbilityVoxelNavigationComponent : public UActorComponent {
public:
    FAbilityVoxelNavConfig NavConfig; // 0x00F8(0x0060)
    uint8_t Pad_00[0x50]; // 0x0158(0x0050)

    bool CancelFindPath(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F466BC
    void ClearChunkCache(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F466FC
    int32_t GetCachedChunkNum(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4673C
    int32_t GetTotalQueriedChunkNum(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4677C
    bool IsFindingPath(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F467BC
    void MulticastDebugDraw(const FVector& Start, const FVector& Goal, const TArray<FVector>& Path, const TArray<FAbilityVoxelNavDebugChunk>& Chunks, float InCellSize, int32_t DebugLevel); // Flags=0x00844C41, ParamsSize=0x40, Z_Construct=0x12F4683C
    int32_t RequestFindPath(const FVector& Start, const FVector& Goal, const FScriptDelegate& OnCompleted); // Flags=0x04C20401, ParamsSize=0x2C, Z_Construct=0x12F468BC
};

// Class /Script/DFMAbility.AbilityVoxelNavigationTestActor (Size=0x408, Align=0x8, Flags=0x009000A4, StaticClass=0x128E02DC)
class AAbilityVoxelNavigationTestActor : public AActor {
public:
    FAbilityVoxelNavConfig NavConfig; // 0x0370(0x0060)
    bool bUseActorNavConfig; // 0x03D0(0x0001)
    uint8_t Pad_00[0x3]; // 0x03D1(0x0003)
    float MarkLocationZOffset; // 0x03D4(0x0004)
    UAbilityVoxelNavigationComponent* NavigationComponent; // 0x03D8(0x0008)
    uint8_t Pad_01[0x28]; // 0x03E0(0x0028)

    UAbilityVoxelNavigationComponent* GetNavigationComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F468FC
    void OnPlayerMarking(uint64_t PlayerUin, int32_t OperationType, FVector MarkLocation, int32_t MarkingType); // Flags=0x00880401, ParamsSize=0x20, Z_Construct=0x12F4693C
    void OnServerFindPathCompleted(int32_t RequestId, EAbilityVoxelNavResult Result, const TArray<FVector>& Path, int32_t QueriedChunkNum); // Flags=0x00480401, ParamsSize=0x20, Z_Construct=0x12F4697C
};

// Class /Script/DFMAbility.AbilityVoxelizationTestActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12C540C0)
// Interfaces: DamageTakerInterface(+0x370)
class AAbilityVoxelizationTestActor : public AActor {
public:
    uint8_t Pad_00[0xC]; // 0x0370(0x000C)
    float CheckInterval; // 0x037C(0x0004)
    UAbilityVoxelizationComponent* AbilityVoxelizationComponent; // 0x0380(0x0008)
    float NextCheckTime; // 0x0388(0x0004)
    uint8_t Pad_01[0x4]; // 0x038C(0x0004)
};

// Class /Script/DFMAbility.AbilityVoxelizationUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280DD8C)
class UAbilityVoxelizationUtils : public UObject {
public:

    bool AABBVoxelization(UObject* WorldContextObject, TArray<bool>& OutVoxelData, FIntVector& OutVoxelCount, const FBox& Bound, const FVector& CheckVoxelSize); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x12F4617C
    FBox AlignBoundToScene(const FBox& Bound, const float& SceneVoxelSize); // Flags=0x00C42401, ParamsSize=0x3C, Z_Construct=0x12F461BC
    void BaseTransformToLocal(TArray<bool>& OutVoxelData, const TArray<FVector>& VoxelArr, const float& SceneVoxelSize, const FBox& WorldBaseAABB, const FIntVector& VoxelCount); // Flags=0x00C42401, ParamsSize=0x50, Z_Construct=0x12F461FC
    bool BaseVoxelization(UObject* WorldContextObject, TArray<bool>& OutVoxelData, FVector& OutOrigin, float& OutVoxelSize, FIntVector& OutVoxelCount, const FBox& Bound); // Flags=0x00C22401, ParamsSize=0x58, Z_Construct=0x12F4623C
    bool DoVoxelization(UObject* WorldContextObject, TArray<bool>& OutVoxelData, FVector& OutOrigin, float& OutSceneVoxelSize, FIntVector& OutVoxelCount, FBox Bound, bool bUseRotation, FQuat Rotation, FVector CheckVoxelSize); // Flags=0x00C42401, ParamsSize=0x80, Z_Construct=0x12F4627C
    bool OBBVoxelization(UObject* WorldContextObject, TArray<bool>& OutVoxelData, FIntVector& OutVoxelCount, const FBox& Bound, const FQuat& Rotation, const FVector& CheckVoxelSize); // Flags=0x00C22401, ParamsSize=0x60, Z_Construct=0x12F462BC
    FBox RotationAABB(const FBox& Bound, const FQuat& Rotation); // Flags=0x00C22401, ParamsSize=0x50, Z_Construct=0x12F462FC
    void TransformToLocal(TArray<bool>& OutVoxelData, const TArray<FVector>& VoxelArr, const float& SceneVoxelSize, const FBox& WorldBaseAABB, const FVector& CheckVoxelSize, const FIntVector& VoxelCount); // Flags=0x00C42401, ParamsSize=0x58, Z_Construct=0x12F4633C
    void TransformToLocal_OBB(TArray<bool>& OutVoxelData, const TArray<FVector>& VoxelArr, const float& SceneVoxelSize, const FVector& Center, const FVector& CheckSize, const FQuat& Rotation, const FVector& CheckVoxelSize, const FIntVector& VoxelCount); // Flags=0x00C42401, ParamsSize=0x70, Z_Construct=0x12F4637C
};

// Class /Script/DFMAbility.AbilityVoxelizeFrozenAppearenceActor (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x12758BC8)
class AAbilityVoxelizeFrozenAppearenceActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    UTextureRenderTarget2D* VoxelRT; // 0x0378(0x0008)
    uint8_t Pad_01[0x4]; // 0x0380(0x0004)
    float FadeInDuration; // 0x0384(0x0004)
    float InterruptFadeInDuration; // 0x0388(0x0004)
    float FadeOutDuration; // 0x038C(0x0004)
    float InterruptFadeOutDuration; // 0x0390(0x0004)
    FName AlphaParameterName; // 0x0394(0x0008)
    FName DecalMaterialProgressID; // 0x039C(0x0008)
    FName DecalFadeOutMaterialProgressID; // 0x03A4(0x0008)
    float BlendDuration; // 0x03AC(0x0004)
    uint8_t Pad_02[0x10]; // 0x03B0(0x0010)
    TArray<UMaterialInstanceDynamic*> CachedMIDs; // 0x03C0(0x0010)
    uint8_t Pad_03[0x8]; // 0x03D0(0x0008)
    UMaterialProgressDriver* DecalProgressDriver; // 0x03D8(0x0008)
    UMaterialProgressDriver* DecalFadeOutProgressDriver; // 0x03E0(0x0008)

    EFrozenAppearancePhase GetCurrentPhase(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F463FC
    UTextureRenderTarget2D* GetVoxelRT(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F4643C
    void ReleaseRT(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F4647C
    void RequestUpdateVoxelData(const TArray<bool>& InVoxelValues); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x12F464BC
    void SetInterruptedSpawn(bool bInterrupted); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F464FC
    void StartFadeOut(bool bDestroyOnFinish, bool bInterrupted); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F4653C
    bool UpdateFromVoxelData(const TArray<bool>& InVoxelValues, const FIntVector& InDimensions, const FVector& InWorldOrigin, const FVector& InVoxelSize, const FQuat& InRotation, const FVector& InMinLocal); // Flags=0x04C20401, ParamsSize=0x60, Z_Construct=0x12F4657C
};

// Class /Script/DFMAbility.AbilityWaterEffectComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E03B4)
class UAbilityWaterEffectComponent : public UActorComponent {
public:
    EWaterState WaterState; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    float DistanceToWaterSurface; // 0x00FC(0x0004)
    float LastWaterHeight; // 0x0100(0x0004)
    uint8_t Pad_01[0x4]; // 0x0104(0x0004)
    TArray<FWaterEffectFX> WaterFXList; // 0x0108(0x0010)
    uint8_t Pad_02[0x8C]; // 0x0118(0x008C)
    EWaterState RepWaterState; // 0x01A4(0x0001)
    uint8_t Pad_03[0x3]; // 0x01A5(0x0003)

    void BroadcastWaterStateChanged(FWaterEffectBroadcastMsg Msg); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F46AFC
    void OnWaterStateRep(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F46B3C
};

// Class /Script/DFMAbility.DFMAbilityWeaponThrowableBullet (Size=0x1910, Align=0x10, Flags=0x009000A4, StaticClass=0x136C15A8)
class ADFMAbilityWeaponThrowableBullet : public AAbilityWeaponThrowableBullet {
public:

    void DestroyLevelActorSpawnBySelf(AActor* SelfActor, EAbilityLevelActorType ActorType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F60BFC
};

// Class /Script/DFMAbility.AbilityWeaponBulletGrenade (Size=0x1910, Align=0x10, Flags=0x009000A4, StaticClass=0x136C14F8)
class AAbilityWeaponBulletGrenade : public ADFMAbilityWeaponThrowableBullet {
public:

    void BP_OnExplosion(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F46B7C
    void InitBulletGrenade(AActor* GrenadeOwner, const FVector& FireStartLocation, const FVector& InitVelocity); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x12F46BBC
};

// Class /Script/DFMAbility.AbilityWeaponBulletGrenadeC4 (Size=0x1760, Align=0x10, Flags=0x009000A4, StaticClass=0xE593F38)
class AAbilityWeaponBulletGrenadeC4 : public AWeaponThrowableBulletProjectile {
public:
    uint8_t Pad_00[0x10]; // 0x1750(0x0010)

    void BP_MoveIntoWater(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F46BFC
    void BP_StickyToTarget(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F46C3C
};

// Class /Script/DFMAbility.AbilityWeaponBulletGrenadeMine (Size=0x1920, Align=0x10, Flags=0x009000A4, StaticClass=0x128E048C)
class AAbilityWeaponBulletGrenadeMine : public AAbilityWeaponBulletGrenade {
public:
    ADFMAbilitySuppressionMine* AbilitySuppressionMine; // 0x1910(0x0008)
    bool bIsCheckMine; // 0x1918(0x0001)
    uint8_t Pad_00[0x7]; // 0x1919(0x0007)

    void BPSetSpawnMineActor(ADFMAbilitySuppressionMine* MineActor); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12F46C7C
    void OnRep_AbilitySuppressionMine(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F46CBC
};

// Class /Script/DFMAbility.AbilityWeaponBulletGrenadeRemoteExplosive (Size=0x18C0, Align=0x10, Flags=0x008000A4, StaticClass=0x128E0564)
// Interfaces: DFMRemoteExplosiveBombInterface(+0x1758)
class AAbilityWeaponBulletGrenadeRemoteExplosive : public AAbilityWeaponBulletGrenadeC4 {
public:
    bool bEnableRemoteExplosiveCustomAudio; // 0x1760(0x0001)
    uint8_t Pad_00[0x3]; // 0x1761(0x0003)
    float StickyManualDetonateDelaySeconds; // 0x1764(0x0004)
    float StickyActorExplosionDelaySeconds; // 0x1768(0x0004)
    uint8_t Pad_01[0x4]; // 0x176C(0x0004)
    TArray<TSoftClassPtr<AActor>> StickyDelayActorClasses; // 0x1770(0x0010)
    TArray<FName> StickyDelayActorTags; // 0x1780(0x0010)
    FName ChargeAudioKey; // 0x1790(0x0008)
    FName IdleLoopAudioKey; // 0x1798(0x0008)
    FName PreExplosionCountDownAudioKey; // 0x17A0(0x0008)
    float PreExplosionCountDownLeadSeconds; // 0x17A8(0x0004)
    FName StickyEffectId; // 0x17AC(0x0008)
    FName PreDetonateEffectId; // 0x17B4(0x0008)
    FName BombEffectSocketName; // 0x17BC(0x0008)
    FName BombEmissionParamName; // 0x17C4(0x0008)
    float BombEmissionAlpha_Off; // 0x17CC(0x0004)
    float BombEmissionAlpha_Idle; // 0x17D0(0x0004)
    float BombEmissionAlpha_CountdownHigh; // 0x17D4(0x0004)
    float BombFlashHalfPeriodSeconds; // 0x17D8(0x0004)
    FName VOKey_Vehicle; // 0x17DC(0x0008)
    ERemoteBombDetonateState DetonateState; // 0x17E4(0x0001)
    bool bPendingDetonate; // 0x17E5(0x0001)
    uint8_t Pad_02[0x6]; // 0x17E6(0x0006)
    float StickyActivatedServerTimeSeconds; // 0x17EC(0x0004)
    uint8_t Pad_03[0x80]; // 0x17F0(0x0080)
    UFXResourceContainerComponent* StickyFXComp; // 0x1870(0x0008)
    uint8_t Pad_04[0x8]; // 0x1878(0x0008)
    UFXResourceContainerComponent* PreDetonateFXComp; // 0x1880(0x0008)
    uint8_t Pad_05[0x5]; // 0x1888(0x0005)
    bool bStickyToLocalCharacter; // 0x188D(0x0001)
    uint8_t Pad_06[0x2]; // 0x188E(0x0002)
    TArray<UMaterialInstanceDynamic*> CachedBombMIDs; // 0x1890(0x0010)
    USkeletalMeshComponent* CachedBombMIDMesh; // 0x18A0(0x0008)
    uint8_t Pad_07[0x18]; // 0x18A8(0x0018)

    void OnRep_DetonateState(ERemoteBombDetonateState OldState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F46D7C
};

// Class /Script/DFMAbility.AbilityWeaponThrowableBullet_Boss07 (Size=0x1950, Align=0x10, Flags=0x008000A4, StaticClass=0x128E3F9C)
class AAbilityWeaponThrowableBullet_Boss07 : public ADFMAbilityWeaponThrowableBullet {
public:
    TSubclassOf<AActor> SubBulletClass; // 0x1910(0x0008)
    int32_t SubBulletNum; // 0x1918(0x0004)
    float SubFireRange; // 0x191C(0x0004)
    float Speed; // 0x1920(0x0004)
    FName AirExplodeFX; // 0x1924(0x0008)
    FName SubTrailFX; // 0x192C(0x0008)
    float CurrentDelay; // 0x1934(0x0004)
    int32_t OverrideSkillID; // 0x1938(0x0004)
    uint8_t Pad_00[0x4]; // 0x193C(0x0004)
    TArray<FSubTrailFX> SubTrailFXList; // 0x1940(0x0010)

    void PlayAirExplodeFX(FVector Pos, FVector Normal); // Flags=0x00884CC0, ParamsSize=0x18, Z_Construct=0x12F61A3C
    void PlaySubTrialFX(FVector Start, FVector End, float FSpeed); // Flags=0x00884CC0, ParamsSize=0x1C, Z_Construct=0x12F61A7C
};

// Class /Script/DFMAbility.AbilityWeaponThrowableC204Interference (Size=0x1A70, Align=0x10, Flags=0x008000A4, StaticClass=0x128E063C)
// Interfaces: EMPTakerInterface(+0x1910)
class AAbilityWeaponThrowableC204Interference : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    TArray<FC204InterferenceData> ConfigItems; // 0x1918(0x0010)
    FC204InterferenceData InterferenceData; // 0x1928(0x00B8)
    float ExplodeTimeSeconds; // 0x19E0(0x0004)
    uint8_t Pad_01[0x4]; // 0x19E4(0x0004)
    FAvatarFXOperateHandle ChangeUpFXHandle; // 0x19E8(0x0010)
    FAvatarFXOperateHandle ExplosionFXHandle; // 0x19F8(0x0010)
    FAvatarFXOperateHandle RangeFXHandle; // 0x1A08(0x0010)
    FAvatarFXOperateHandle DestroyFXHandle; // 0x1A18(0x0010)
    FTimerHandle DestroyTimerHandle; // 0x1A28(0x0008)
    bool bHasBeginDestroy; // 0x1A30(0x0001)
    bool bHasBounce; // 0x1A31(0x0001)
    bool bHasStop; // 0x1A32(0x0001)
    uint8_t Pad_02[0x5]; // 0x1A33(0x0005)
    uint64_t AnimInstLoadId; // 0x1A38(0x0008)
    uint8_t Pad_03[0x24]; // 0x1A40(0x0024)
    bool bCanBeEmp; // 0x1A64(0x0001)
    uint8_t Pad_04[0x3]; // 0x1A65(0x0003)
    FTimerHandle VoiceTimerHandle; // 0x1A68(0x0008)

    void BP_ProjectileExplode(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F46DBC
    void CountHitData(AActor* Target); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F46DFC
    void DestroySelf(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F46E3C
    void MulticastShowDestroyEffect(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F46E7C
    void OnAnimInstLoaded(TArray<FSoftObjectPath> InPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F46EBC
    void PlayHitVoice(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F46EFC
    void ResetPlayHitVoice(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F46F3C
    void ShowDestroyEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F46F7C
};

// Class /Script/DFMAbility.AnchorLockedBuffClient (Size=0x160, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCE198)
class UAnchorLockedBuffClient : public UGPEffectCueHandler {
public:
    TWeakObjectPtr<ADFMAbilityAnchorActor> OwnerAnchor; // 0x0148(0x0008)
    TWeakObjectPtr<UActorComponent> AttachedRope; // 0x0150(0x0008)
    bool bHudShown; // 0x0158(0x0001)
    uint8_t Pad_00[0x7]; // 0x0159(0x0007)
};

// Class /Script/DFMAbility.AnchorLockedBuffEntity (Size=0x1C0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCE248)
class UAnchorLockedBuffEntity : public UDFMCharacterBuffEntityBase {
public:
    float EscapeAccumulateTime; // 0x01A8(0x0004)
    bool bSoftClampActive; // 0x01AC(0x0001)
    bool bWasInRollOrDashLastFrame; // 0x01AD(0x0001)
    bool bExceededMaxLenDuringRollDash; // 0x01AE(0x0001)
    bool bWasEscapingLastTick; // 0x01AF(0x0001)
    uint8_t Pad_00[0x8]; // 0x01B0(0x0008)
    float BuffTickInterval; // 0x01B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x01BC(0x0004)
};

// Class /Script/DFMAbility.AnchorRopeProjectile (Size=0x1960, Align=0x10, Flags=0x009000A4, StaticClass=0x128E099C)
class AAnchorRopeProjectile : public AAbilityWeaponThrowableBullet {
public:
    UParticleSystem* BounceImpactFX; // 0x1910(0x0008)
    USoundBase* BounceImpactSound; // 0x1918(0x0008)
    TSubclassOf<ADFMAbilityAnchorActor> AnchorActorClass; // 0x1920(0x0008)
    float DetectRadius; // 0x1928(0x0004)
    float DetectInterval; // 0x192C(0x0004)
    float MaxLifeTime; // 0x1930(0x0004)
    float FuseTime; // 0x1934(0x0004)
    bool bRequireClearLineOfSight; // 0x1938(0x0001)
    uint8_t Pad_00[0x3]; // 0x1939(0x0003)
    float GroundTraceDownDistance; // 0x193C(0x0004)
    FTimerHandle DetectTimerHandle; // 0x1940(0x0008)
    FTimerHandle LifeTimerHandle; // 0x1948(0x0008)
    bool bAnchorSpawned; // 0x1950(0x0001)
    bool bBounceUsed; // 0x1951(0x0001)
    uint8_t Pad_01[0xE]; // 0x1952(0x000E)

    void Multicast_PlayBounceFX(FVector_NetQuantize ImpactLocation, FVector_NetQuantizeNormal ImpactNormal); // Flags=0x00084C40, ParamsSize=0x18, Z_Construct=0x12F47B3C
    void OnLifeTimeExpired(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F47B7C
    void TickDetectEnemy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F47BBC
};

// Class /Script/DFMAbility.AnimNotifyState_CallDogAttack (Size=0x48, Align=0x8, Flags=0x000120A0, StaticClass=0x12BCE3A8)
class UAnimNotifyState_CallDogAttack : public UAnimNotify {
public:
    bool bIsBite; // 0x0038(0x0001)
    uint8_t Pad_00[0x3]; // 0x0039(0x0003)
    FName TargetBBKey; // 0x003C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
};

// Class /Script/DFMAbility.AnimNotifyState_CallDogRescueItem (Size=0x30, Align=0x8, Flags=0x000130A0, StaticClass=0x12BCE458)
class UAnimNotifyState_CallDogRescueItem : public UAnimNotifyState {
public:
};

// Class /Script/DFMAbility.AnimNotifyState_HideBones (Size=0x40, Align=0x8, Flags=0x000130A0, StaticClass=0x12BCE508)
class UAnimNotifyState_HideBones : public UAnimNotifyState {
public:
    TArray<FName> BoneNames; // 0x0030(0x0010)
};

// Class /Script/DFMAbility.AnimNotify_BionicSpy (Size=0x38, Align=0x8, Flags=0x000120A0, StaticClass=0x12BCE2F8)
class UAnimNotify_BionicSpy : public UAnimNotify {
public:
};

// Class /Script/DFMAbility.ArtilleryShell (Size=0x4F8, Align=0x8, Flags=0x009000A4, StaticClass=0x136C1658)
// Interfaces: DamageMakerInterface(+0x370)
class AArtilleryShell : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    UArtilleryShellProjectileSphereComponent* SceneRoot; // 0x0388(0x0008)
    UArtilleryShellProjectileMovementComponent* ProjectileMovementComponent; // 0x0390(0x0008)
    FArtilleryShellMovementParameter MovementParameter; // 0x0398(0x0048)
    int64_t ExplodeAttackerValueId; // 0x03E0(0x0008)
    bool bExplosionEffectDirUseImpactNormal; // 0x03E8(0x0001)
    bool bGetHitFXIndexOnClient; // 0x03E9(0x0001)
    bool bReturnFaceIndex_GetHitFXIndex; // 0x03EA(0x0001)
    uint8_t Pad_01[0x1]; // 0x03EB(0x0001)
    float GetHitFXIndex_Offset; // 0x03EC(0x0004)
    TArray<FArtilleryShellHitFXSurfaceAttribute> HitFXSurfaceAttributes; // 0x03F0(0x0010)
    TMap<FName, FRotator> HitEffectRotatorOffsetMap; // 0x0400(0x0050)
    FName ShellTrailEffectID; // 0x0450(0x0008)
    ECraterSizeType CraterSizeID; // 0x0458(0x0001)
    uint8_t Pad_02[0x3]; // 0x0459(0x0003)
    float DelayDisappearTime; // 0x045C(0x0004)
    bool bModifyDamage; // 0x0460(0x0001)
    uint8_t Pad_03[0x3]; // 0x0461(0x0003)
    float TeamMateDamageRatio; // 0x0464(0x0004)
    float TeamMateVehicleDamageRatio; // 0x0468(0x0004)
    float KnockDownRadius; // 0x046C(0x0004)
    bool bDeferRadialDamage; // 0x0470(0x0001)
    EExplosionType ExplosionType; // 0x0471(0x0001)
    uint8_t Pad_04[0x2]; // 0x0472(0x0002)
    float CameraShakeRadius; // 0x0474(0x0004)
    TArray<FArtilleryShellCameraShakeStage> AdditionalCameraShakeStages; // 0x0478(0x0010)
    FName ScreenEffectName; // 0x0488(0x0008)
    TArray<FName> AdditionalScreenEffectNames; // 0x0490(0x0010)
    float ScreenEffectRadius; // 0x04A0(0x0004)
    bool bEnableOptMoveTick; // 0x04A4(0x0001)
    uint8_t OptMoveTickFrame; // 0x04A5(0x0001)
    uint8_t Pad_05[0x12]; // 0x04A6(0x0012)
    UFXResourceContainerComponent* ShellTrailEffectContainer; // 0x04B8(0x0008)
    uint8_t Pad_06[0xC]; // 0x04C0(0x000C)
    bool bCheckUnderWater; // 0x04CC(0x0001)
    uint8_t Pad_07[0x3]; // 0x04CD(0x0003)
    float UnderWaterZ; // 0x04D0(0x0004)
    float bUseWave; // 0x04D4(0x0004)
    FName InToWaterEffectID; // 0x04D8(0x0008)
    uint8_t Pad_08[0x18]; // 0x04E0(0x0018)

    UBoxComponent* BP_GetDynmicCollisionBox(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F47DFC
    USceneComponent* BP_GetShellObj(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F47E3C
    USceneComponent* BP_GetTrailEffectSocket(); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F47E7C
    void ClearDynmicCollisionElement(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F47EBC
    void DestroySelf(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F47EFC
    int32_t GetHitFXSurfaceAttributeIndex(TEnumAsByte<EPhysicalSurface> HitSurfaceType, bool bIsHitLandscape); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F47F3C
    int32_t GetHitFXSurfaceAttributeIndexOnClient(FVector Location); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x12F47F7C
    bool IsUnderWater(FVector Pos); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x12F47FBC
    void MulticastShellExploded(FVector Location, FRotator Rotator, int32_t HitFXIndex); // Flags=0x00824CC0, ParamsSize=0x1C, Z_Construct=0x12F47FFC
    bool NeedSpawnExplosionActor(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12F4803C
    void OnRep_MovementParameter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4807C
    void OnShellHit(const FHitResult& ImpactResult); // Flags=0x00420400, ParamsSize=0x88, Z_Construct=0x12F480BC
    void OnShellHitBP(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F480FC
    void PlayCameraShake(FVector Location, float Distance); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x12F4813C
    void PlayExplosionEffect(FVector Location, FRotator Rotator, int32_t HitFXIndex); // Flags=0x00820401, ParamsSize=0x1C, Z_Construct=0x12F4817C
    void PlayScreenEffect(FVector Location, float Distance); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x12F481BC
    void PlayShellTrailEffect(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F481FC
    void SpawnExplosionActor(FVector Location, FRotator Rotator); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x12F4823C
    void StopShellTrailEffect(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F4827C
    void UpdateDynamicCollisionElement(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F482BC
    void UpdateUnderWater(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F482FC
};

// Class /Script/DFMAbility.ArtilleryShellProjectileMovementComponent (Size=0x270, Align=0x10, Flags=0x00B000A4, StaticClass=0x12758D7C)
class UArtilleryShellProjectileMovementComponent : public UProjectileMovementComponent {
public:
    TArray<TSubclassOf<UObject>> IgnoreObjectClass; // 0x0210(0x0010)
    bool bIgnoreADS; // 0x0220(0x0001)
    uint8_t Pad_00[0x3]; // 0x0221(0x0003)
    int32_t ClientIgnoreCollisionDistSquared; // 0x0224(0x0004)
    TArray<FName> ClientIgnoreActorTagArr; // 0x0228(0x0010)
    TArray<FString> ClientIgnoreActorNameArr; // 0x0238(0x0010)
    FVector Direction; // 0x0248(0x000C)
    FVector RebasedDestination; // 0x0254(0x000C)
    float Accelerate; // 0x0260(0x0004)
    uint8_t Pad_01[0xC]; // 0x0264(0x000C)

    void Init(FVector InitVelocity, FArtilleryShellMovementParameter MovementParameter); // Flags=0x00820401, ParamsSize=0x58, Z_Construct=0x12F4893C
    void InitClientIgnoreActorWhenMoving(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4897C
};

// Class /Script/DFMAbility.ArtilleryShellProjectileSphereComponent (Size=0x5D0, Align=0x10, Flags=0x00B010A4, StaticClass=0x12935108)
class UArtilleryShellProjectileSphereComponent : public USphereComponent {
public:
};

// Class /Script/DFMAbility.ArtilleryShell_GuidedMissle (Size=0x5B8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0B4C)
class AArtilleryShell_GuidedMissle : public AArtilleryShell {
public:
    float TrailNaturalFadeOutTime; // 0x04F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x04FC(0x0004)
    UGPAudioEventAsset* AlertStartAudioEvent; // 0x0500(0x0008)
    UGPAudioEventAsset* AlertStopAudioEvent; // 0x0508(0x0008)
    float AlertAudioDelay; // 0x0510(0x0004)
    float AlertAudioDuration; // 0x0514(0x0004)
    UGPAudioEventAsset* FlyStartAudioEvent; // 0x0518(0x0008)
    UGPAudioEventAsset* FlyStopAudioEvent; // 0x0520(0x0008)
    float FlyAudioDelay; // 0x0528(0x0004)
    uint8_t Pad_01[0x4]; // 0x052C(0x0004)
    UGPAudioEventAsset* InCommingAudioEvent; // 0x0530(0x0008)
    float InCommingAudioHeight; // 0x0538(0x0004)
    FName LightEffectID; // 0x053C(0x0008)
    FVector LightEffectScale; // 0x0544(0x000C)
    float LightEffectHideHeight; // 0x0550(0x0004)
    uint8_t Pad_02[0x34]; // 0x0554(0x0034)
    UFXResourceContainerComponent* LightEffectContainer; // 0x0588(0x0008)
    uint8_t Pad_03[0x28]; // 0x0590(0x0028)

    void CheckHeight(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4833C
    void DestoryLightEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4837C
    void OnClientExplodeWaitTimeout(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0xE59C620
    void PlayAlertAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F483BC
    void PlayFlyAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F483FC
    void PlayLightEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4843C
    void PreloadResource(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4847C
    void PreloadResourceStep1(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F484BC
    void PreloadResourceStep2(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F484FC
    void StopAlertAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4853C
    void StopFlyAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4857C
};

// Class /Script/DFMAbility.ArtilleryShell_SectorArtilerrate (Size=0x520, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0C24)
class AArtilleryShell_SectorArtilerrate : public AArtilleryShell {
public:
    UGPAudioEventAsset* FlyStartAudioEvent; // 0x04F8(0x0008)
    UGPAudioEventAsset* FlyStopAudioEvent; // 0x0500(0x0008)
    float FlyAudioDelay; // 0x0508(0x0004)
    uint8_t Pad_00[0x14]; // 0x050C(0x0014)

    void PlayFlyAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F485BC
    void PreloadResource(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F485FC
    void StopFlyAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4863C
};

// Class /Script/DFMAbility.ArtilleryShell_SectorSmoke (Size=0x540, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0CFC)
class AArtilleryShell_SectorSmoke : public AArtilleryShell {
public:
    TArray<TWeakObjectPtr<AActor>> PreInsideActorList; // 0x04F8(0x0010)
    UGPAudioEventAsset* FlyStartAudioEvent; // 0x0508(0x0008)
    UGPAudioEventAsset* FlyStopAudioEvent; // 0x0510(0x0008)
    float FlyAudioDelay; // 0x0518(0x0004)
    int32_t SmokeId; // 0x051C(0x0004)
    TSubclassOf<AGPDeformableSmokeEmitActor> SmokeEmitActorBP; // 0x0520(0x0008)
    uint8_t Pad_00[0x18]; // 0x0528(0x0018)

    void ClearActorInside(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4867C
    void ClearAllCharacterBuff(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F486BC
    void PlayFlyAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F486FC
    void PreloadResource(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4873C
    void StopFlyAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4877C
    void UpdateFoliageBuffForCharacter(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F487BC
};

// Class /Script/DFMAbility.ArtilleryShellingTemplate (Size=0x490, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0DD4)
class AArtilleryShellingTemplate : public AActor {
public:
    bool bIsSpawnSmoke; // 0x0370(0x0001)
    bool bIsShowTips; // 0x0371(0x0001)
    uint8_t Pad_00[0x2]; // 0x0372(0x0002)
    int32_t SkillID; // 0x0374(0x0004)
    FBreakthroughEventRange ShellNumRange; // 0x0378(0x0008)
    EArtilleryShellDropMethod DropMethod; // 0x0380(0x0001)
    uint8_t Pad_01[0x7]; // 0x0381(0x0007)
    TArray<FVector2D> DropOrder; // 0x0388(0x0010)
    float Extent; // 0x0398(0x0004)
    float ExtraRandomOffset; // 0x039C(0x0004)
    float FireInterval; // 0x03A0(0x0004)
    float FireDelay; // 0x03A4(0x0004)
    TSubclassOf<AArtilleryShell> ShellTemplate; // 0x03A8(0x0008)
    float ShellFireDistance; // 0x03B0(0x0004)
    float ShellFireHeight; // 0x03B4(0x0004)
    float ShellFlyTime; // 0x03B8(0x0004)
    float GravityZ; // 0x03BC(0x0004)
    float RemoveUseCountDelay; // 0x03C0(0x0004)
    bool bEnableObstacleAvoidance; // 0x03C4(0x0001)
    uint8_t Pad_02[0x3]; // 0x03C5(0x0003)
    float ObstacleThreshold; // 0x03C8(0x0004)
    bool bEnableObstacleAvoidance_Horizontal; // 0x03CC(0x0001)
    uint8_t AvoidObstacleAngle; // 0x03CD(0x0001)
    uint8_t AvoidObstacleAngleNum; // 0x03CE(0x0001)
    bool bEnableObstacleAvoidance_Vertical; // 0x03CF(0x0001)
    uint8_t AvoidObstacleAngleNum_Vertical; // 0x03D0(0x0001)
    bool bUseSphereTrace; // 0x03D1(0x0001)
    bool bCheckUnderWater; // 0x03D2(0x0001)
    uint8_t Pad_03[0x1]; // 0x03D3(0x0001)
    float UnderWaterZ; // 0x03D4(0x0004)
    bool bIsEnableLaunchAudio; // 0x03D8(0x0001)
    uint8_t Pad_04[0x3]; // 0x03D9(0x0003)
    float LaunchAudioDelayTime; // 0x03DC(0x0004)
    bool bIsEnableWarnAudio; // 0x03E0(0x0001)
    uint8_t Pad_05[0x3]; // 0x03E1(0x0003)
    float WarnAudioDelayTime; // 0x03E4(0x0004)
    float WarnAudioStopOffsetTime; // 0x03E8(0x0004)
    uint8_t Pad_06[0x84]; // 0x03EC(0x0084)
    AGPCharacter* MakerInstigator; // 0x0470(0x0008)
    uint8_t Pad_07[0x18]; // 0x0478(0x0018)

    bool ArtilleryShellingCommand(const FVector2D& pos); // Flags=0x04C20400, ParamsSize=0xC, Z_Construct=0x12F4887C
    void ClientDebugTraceLine(FVector Start, FVector End, FColor Color, FHitResult HitResult, float Radius); // Flags=0x00824CC0, ParamsSize=0xA8, Z_Construct=0x12F488BC
    void SetCampId(int32_t NewCampId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F488FC
};

// Class /Script/DFMAbility.BTTask_C504IllusionCombat (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCE5B8)
class UBTTask_C504IllusionCombat : public UBTTaskNode {
public:
};

// Class /Script/DFMAbility.BeLaserBuffCueHandler (Size=0x160, Align=0x8, Flags=0x008000A0, StaticClass=0x12858F30)
class UBeLaserBuffCueHandler : public UGPEffectCueHandler {
public:
    FName ScreenEffectName; // 0x0148(0x0008)
    TWeakObjectPtr<AActor> CachedMakerActor; // 0x0150(0x0008)
    uint8_t Pad_00[0x8]; // 0x0158(0x0008)

    void OnScreenEffectLoaded(FName EffectName); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F48A3C
};

// Class /Script/DFMAbility.BionicBirdActor (Size=0x7E8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E0EAC)
// Interfaces: GPSkillThreatMarkerInterface(+0x4D0), EMPTakerInterface(+0x4D8), AbilityKillZoneTakerInterface(+0x4E0), GPMarkableActorInterface(+0x4E8)
class ABionicBirdActor : public ABionicBirdBaseActor {
public:
    uint8_t Pad_00[0x24]; // 0x04D0(0x0024)
    float EnergyConsumedSpeed_SOL; // 0x04F4(0x0004)
    float MaxHealth_SOL; // 0x04F8(0x0004)
    bool bIsDebug; // 0x04FC(0x0001)
    bool bCleanSprintCancelRequest; // 0x04FD(0x0001)
    bool bPilotVerify; // 0x04FE(0x0001)
    uint8_t Pad_01[0x1]; // 0x04FF(0x0001)
    float PilotVerifySize; // 0x0500(0x0004)
    float PilotVerifyOffset; // 0x0504(0x0004)
    float PilotVerifyDestroyDelay; // 0x0508(0x0004)
    float MoveTrainCheckSize; // 0x050C(0x0004)
    float MoveTrainCheckCD; // 0x0510(0x0004)
    int32_t SkillID; // 0x0514(0x0004)
    int32_t SpySkillID; // 0x0518(0x0004)
    int32_t ThreatId; // 0x051C(0x0004)
    int32_t OnControlBuffId; // 0x0520(0x0004)
    FName BaseAttachTag; // 0x0524(0x0008)
    FName AttachToViewTargetTag; // 0x052C(0x0008)
    float ViewTraceInterval; // 0x0534(0x0004)
    float ClientLaunchDisableTime; // 0x0538(0x0004)
    float LauncherBulletBaseSpeed; // 0x053C(0x0004)
    float LauncherBulletMoveSpeedScale; // 0x0540(0x0004)
    float AnimRotatorInterpSpeed; // 0x0544(0x0004)
    TArray<int32_t> DamageIgnoreBuffIds; // 0x0548(0x0010)
    FName HudViewName; // 0x0558(0x0008)
    int32_t LauncherBindSkillID; // 0x0560(0x0004)
    uint8_t Pad_02[0x4]; // 0x0564(0x0004)
    TSubclassOf<AAbilityWeaponThrowableBullet> LauncherBulletClass; // 0x0568(0x0008)
    float NoEmpGrenadeTipsTime; // 0x0570(0x0004)
    int32_t LauncherBulletPreviewID; // 0x0574(0x0004)
    float LauncherBulletPreviewMaxSimTime; // 0x0578(0x0004)
    float BaseFOV; // 0x057C(0x0004)
    float SprintFOV; // 0x0580(0x0004)
    float FOVLerpSpeed; // 0x0584(0x0004)
    FName BaseDestroyFXName; // 0x0588(0x0008)
    FName DamageDestroyFXName; // 0x0590(0x0008)
    FName SprintExplosionFXName; // 0x0598(0x0008)
    bool bDestroyUnderWater; // 0x05A0(0x0001)
    bool bUseSettingSensitivity; // 0x05A1(0x0001)
    bool bIsClientDestroyStopMark; // 0x05A2(0x0001)
    uint8_t Pad_03[0x1]; // 0x05A3(0x0001)
    float MaxHeight; // 0x05A4(0x0004)
    float ThrowableAttachVelocityScale; // 0x05A8(0x0004)
    float MaxVelocity; // 0x05AC(0x0004)
    float MobileMaxVelocity; // 0x05B0(0x0004)
    float BlockingMinVelocity; // 0x05B4(0x0004)
    FVector2D BlockingDecelerationInput; // 0x05B8(0x0008)
    FVector2D BlockingDecelerationOutput; // 0x05C0(0x0008)
    FVector InputMinValue; // 0x05C8(0x000C)
    float InputLeftRightScale; // 0x05D4(0x0004)
    float InputBackScale; // 0x05D8(0x0004)
    FVector Acceleration; // 0x05DC(0x000C)
    FVector2D VelocityToAccelerationScaleInput; // 0x05E8(0x0008)
    FVector2D VelocityToAccelerationScaleOutput; // 0x05F0(0x0008)
    FVector2D XVelocityToYZAccelerationScaleInput; // 0x05F8(0x0008)
    FVector2D XVelocityToYZAccelerationScaleOutput; // 0x0600(0x0008)
    FVector2D VelocityToDecelerationInput; // 0x0608(0x0008)
    FVector2D VelocityToDecelerationOutput; // 0x0610(0x0008)
    FVector2D VelocityInterpSpeedInput; // 0x0618(0x0008)
    FVector2D VelocityInterpSpeedOutput; // 0x0620(0x0008)
    float VelocityInterpAngleDecelerationScale; // 0x0628(0x0004)
    FVector2D PitchLimit; // 0x062C(0x0008)
    float MobileRotaRecoverDelay; // 0x0634(0x0004)
    float MobileRotaRecoverSpeed; // 0x0638(0x0004)
    float YawSensitive; // 0x063C(0x0004)
    float MobileYawSensitive; // 0x0640(0x0004)
    float YawRotateSpeed; // 0x0644(0x0004)
    float PitchSensitive; // 0x0648(0x0004)
    float MobilePitchSensitive; // 0x064C(0x0004)
    float PitchRotateSpeed; // 0x0650(0x0004)
    float YawToRollArg; // 0x0654(0x0004)
    float YInputToRollArg; // 0x0658(0x0004)
    float RollInterpSpeed; // 0x065C(0x0004)
    float MinRotateValue; // 0x0660(0x0004)
    float SprintDelayTime; // 0x0664(0x0004)
    float SprintStartDeceleration; // 0x0668(0x0004)
    FVector SprintAcceleration; // 0x066C(0x000C)
    float SprintMaxVelocity; // 0x0678(0x0004)
    float SprintYawRotateSpeed; // 0x067C(0x0004)
    float SprintPitchRotateSpeed; // 0x0680(0x0004)
    float SprintEnergyConsumedSpeedScale; // 0x0684(0x0004)
    int32_t SprintAttackValueId; // 0x0688(0x0004)
    bool bIsDebugMode; // 0x068C(0x0001)
    uint8_t Pad_04[0x3]; // 0x068D(0x0003)
    FVector DebugMoveInput; // 0x0690(0x000C)
    FRotator DebugRotatorInput; // 0x069C(0x000C)
    FString BeDestroyedVoiceString; // 0x06A8(0x0010)
    FName FlyAudioName; // 0x06B8(0x0008)
    FName SprintAudioName; // 0x06C0(0x0008)
    FName LauncherAudioName; // 0x06C8(0x0008)
    UBionicBirdMovement* BirdMovement; // 0x06D0(0x0008)
    uint8_t Pad_05[0x10]; // 0x06D8(0x0010)
    bool bIsPilotVerify; // 0x06E8(0x0001)
    uint8_t Pad_06[0x3]; // 0x06E9(0x0003)
    float CurrPilotVerifyDestroyDelay; // 0x06EC(0x0004)
    float ClientDestroyTime; // 0x06F0(0x0004)
    EVehicleAbilityType LockVehicleType; // 0x06F4(0x0001)
    uint8_t Pad_07[0x3]; // 0x06F5(0x0003)
    UMobilePlayerInput* MobilePlayerInput; // 0x06F8(0x0008)
    float NoMobileTouchTime; // 0x0700(0x0004)
    bool bIsStartMarking; // 0x0704(0x0001)
    uint8_t Pad_08[0x3]; // 0x0705(0x0003)
    UC203MarkComponent* MarkComponent; // 0x0708(0x0008)
    float NextMarkingTime; // 0x0710(0x0004)
    FVector CameraLocation; // 0x0714(0x000C)
    FVector CameraForward; // 0x0720(0x000C)
    bool bMapIconAdded; // 0x072C(0x0001)
    uint8_t Pad_09[0x3]; // 0x072D(0x0003)
    UMapItemRangeSectorViewController* MapIconRangeCtrl; // 0x0730(0x0008)
    bool bHasLaunched; // 0x0738(0x0001)
    uint8_t Pad_0A[0x3]; // 0x0739(0x0003)
    float CurrClientLaunchDisableTime; // 0x073C(0x0004)
    TWeakObjectPtr<AActor> WeaponOwner; // 0x0740(0x0008)
    TWeakObjectPtr<ADFMCharacter> AvatarCharacter; // 0x0748(0x0008)
    int32_t ChildAttachedNum; // 0x0750(0x0004)
    bool bIsMoveUp; // 0x0754(0x0001)
    bool bIsMoveDown; // 0x0755(0x0001)
    uint8_t Pad_0B[0x2]; // 0x0756(0x0002)
    float CameraRollValue; // 0x0758(0x0004)
    FRotator CurrentRotateInput; // 0x075C(0x000C)
    FRotator LastRotateInput; // 0x0768(0x000C)
    float YawControl; // 0x0774(0x0004)
    float PitchControl; // 0x0778(0x0004)
    bool bIsSprintKeyDown; // 0x077C(0x0001)
    uint8_t Pad_0C[0x3]; // 0x077D(0x0003)
    float SprintDelay; // 0x0780(0x0004)
    bool bIsSprint; // 0x0784(0x0001)
    bool bIsSprintHit; // 0x0785(0x0001)
    bool bIsSpawnDestroyFX; // 0x0786(0x0001)
    bool bIsBirdDestroyed; // 0x0787(0x0001)
    UBionicBirdAnimInstance* CachedAnimInstance; // 0x0788(0x0008)
    USceneComponent* MeshRotateRoot; // 0x0790(0x0008)
    float UpdateAudioTime; // 0x0798(0x0004)
    FAvatarAudioOperateHandle FlyAudioHandle; // 0x079C(0x0018)
    FAvatarAudioOperateHandle SprintAudioHandle; // 0x07B4(0x0018)
    ETacticalEquipmentMarkerType ChildMarkerType; // 0x07CC(0x0001)
    uint8_t Pad_0D[0x3]; // 0x07CD(0x0003)
    float MarkerBoundsRadius; // 0x07D0(0x0004)
    bool bShowMapIconRange; // 0x07D4(0x0001)
    uint8_t Pad_0E[0x3]; // 0x07D5(0x0003)
    float MapIconRangeDegrees; // 0x07D8(0x0004)
    float MapIconRangeWorldRange; // 0x07DC(0x0004)
    float MapIconRangeShowRange; // 0x07E0(0x0004)
    uint8_t Pad_0F[0x4]; // 0x07E4(0x0004)

    void AddCharacterTakeDamageEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48A7C
    void AddCharacterTakeEMPEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48ABC
    bool CheckAttachedChild(USceneComponent* ChildComponent); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F48AFC
    void CheckLauncherBindSkillID(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48B3C
    void CheckMaxEnergy(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48B7C
    bool CheckMobileRota(float DeltaTime); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F48BBC
    void CheckSoundAlive(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48BFC
    void ClientNotifyBeIntercepted(); // Flags=0x41040CC1, ParamsSize=0x0, Z_Construct=0x12F48C3C
    void ClientPlayBeDestroyedVO(); // Flags=0x41040CC1, ParamsSize=0x0, Z_Construct=0x12F48C7C
    void DataFlowAddDestroyedCount(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F48CBC
    void DataFlowAddLaunchCount(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F48CFC
    void DataFlowAddUseCount(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F48D3C
    void DoCloseAttachedChildResponseToProjectileChannel(AActor* InChild); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F48D7C
    bool DoHeightVerify(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F48DBC
    void DoLaunch(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48DFC
    void DoMarking(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48E3C
    bool DoMoveTrainVerify(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F48E7C
    bool DoPilotVerify(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F48EBC
    bool GetIsShowSkeletalMesh(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F48EFC
    float GetMaxVelocity(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F48F3C
    FRotator GetMoveRotator(); // Flags=0x40820401, ParamsSize=0xC, Z_Construct=0x12F48F7C
    UGPSkillComponent* GetSkillComponent(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F48FBC
    void HideMapIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F48FFC
    void InitLockVehicleType(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4903C
    void InitMarkComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4907C
    void InitMobileArgs(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F490BC
    void InitMobilePlayerInput(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F490FC
    bool IsEnableBionicBirdDebug(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4913C
    bool IsGamepadControl(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4917C
    void MakeSprintDamage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F491BC
    void MulticastPlayLauncherSound(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x12F491FC
    void MulticastPlaySprintSound(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x12F4923C
    void MulticastSpawnDestroyEffect(FVector Position, bool bIsSprintEffect, bool bIsDamageEffect); // Flags=0x00824CC0, ParamsSize=0x10, Z_Construct=0x12F4927C
    void OnArenaRoundStateChange(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F492BC
    void OnDestroyAbilityActor(EDestroyAbilityActorReason Reason); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F492FC
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4933C
    void OnRep_HasLaunched(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4937C
    void OnRep_IsStartMarking(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F493BC
    void OnServerFrozen(AGPCharacterBase* InGPCharacterBase); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F493FC
    void OnServerKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4943C
    void OnSprintHitActor(AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4947C
    void OnStartLocalFocusCheckNightVision(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F494BC
    void PauseSlotCharging(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F494FC
    void PlayFlySound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4953C
    void ProcessMoveUnderWater(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4957C
    void RemoveCharacterTakeDamageEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F495BC
    void RemoveCharacterTakeEMPEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F495FC
    void ResumeSlotCharging(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4963C
    void SendMarkerManagerCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4967C
    void SendMarkerManagerDelete(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F496BC
    void SendProjectileThreatCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F496FC
    void SendProjectileThreatExplosion(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4973C
    void ServerOnExitBtn(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x12F4977C
    void ServerSprintHit(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F497BC
    void ServerTryLaunch(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x12F497FC
    void SetIsStartMarking(bool bInIsStartMarking); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4983C
    void SetLauncherBindSkillCD(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4987C
    void SetSkeletalMeshShowState(bool bIsShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F498BC
    void ShowMapIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F498FC
    void ShowNoEmpGrenadeTips(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4993C
    void SpawnDestroyEffect(FVector Position, bool bIsSprintEffect, bool bIsDamageEffect); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x12F4997C
    void StopAllSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F499BC
    void TickCheckOwnerCharacter(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F499FC
    void TickPilotVerify(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F49A3C
    void TryAddInputTypeChangedEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49A7C
    void TryAddKillScore(AActor* Killer); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F49ABC
    void TryAddOnControlBuff(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F49AFC
    void TryCastSpy(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49B3C
    void TryCleanSprintCancelRequest(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F49B7C
    void TryCloseAttachedChildResponseToProjectileChannel(AActor* InChild); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F49BBC
    void TryHideAllAttachedChildren(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F49BFC
    void TryHideAttachedChild(AActor* InChild); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F49C3C
    void TryHideSkillWeapon(AGPCharacter* GPCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F49C7C
    void TryLaunch(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49CBC
    void TryMarking(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F49CFC
    void TryRemoveInputTypeChangedEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49D3C
    void TryRemoveOnControlBuff(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F49D7C
    void TrySetPilotVerify(bool bIsVerify); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F49DBC
    void TrySprint(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49DFC
    void UpdateAnimation(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F49E3C
    void UpdateCameraInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49E7C
    void UpdateRotateInput(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F49EBC
    void UpdateSprintDelay(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F49EFC
};

// Class /Script/DFMAbility.BionicBirdAnimInstance (Size=0xA40, Align=0x10, Flags=0x008000A8, StaticClass=0x12758E5C)
class UBionicBirdAnimInstance : public UGPAnimInstanceBase {
public:
    FBionicBirdAnimInstanceProxy LocalProxy; // 0x0280(0x07C0)

    void SetState(FVector Velocity, FVector MoveInput, float Pitch, float Roll); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x12F49FBC
};

// Class /Script/DFMAbility.BionicBirdGrenade (Size=0x1780, Align=0x10, Flags=0x009000A4, StaticClass=0x128E0F84)
class ABionicBirdGrenade : public AWeaponThrowableBulletProjectile {
public:
    float DeploySpawnDelayTime; // 0x1750(0x0004)
    uint8_t Pad_00[0x4]; // 0x1754(0x0004)
    TSubclassOf<ABionicBirdActor> BionicBirdActorClass; // 0x1758(0x0008)
    UBionicBirdGrenadeMovement* BionicBirdGrenadeMovement; // 0x1760(0x0008)
    float ThrowTimeSecondsLeft; // 0x1768(0x0004)
    float DeployTimeSecondsLeft; // 0x176C(0x0004)
    TWeakObjectPtr<ABionicBirdActor> BionicBirdActor; // 0x1770(0x0008)
    uint8_t Pad_01[0x8]; // 0x1778(0x0008)

    void OnDeployEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F49FFC
    void OnDeployStart(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A03C
    void StartHover(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A07C
    void TryControlBionicBirdActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A0BC
    void TrySpawnBionicBirdActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A0FC
};

// Class /Script/DFMAbility.BionicBirdGrenadeMovement (Size=0x710, Align=0x10, Flags=0x00B000A4, StaticClass=0x12758F34)
class UBionicBirdGrenadeMovement : public UGPWeaponProjectileMovementComponent {
public:

    void StartHover(float StopTime, float MinHeight); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4A17C
};

// Class /Script/DFMAbility.BionicBirdMarkingActor (Size=0x4F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E105C)
class ABionicBirdMarkingActor : public ABionicBirdMarkingBaseActor {
public:
    float MarkingCountDownTime; // 0x0370(0x0004)
    float MaxMarkingTime; // 0x0374(0x0004)
    float SceneMarkingMaxDistance; // 0x0378(0x0004)
    float MarkingSoundCD; // 0x037C(0x0004)
    bool bMobileNeedInitCustomData; // 0x0380(0x0001)
    bool bUseSocketISM; // 0x0381(0x0001)
    bool bUseLineISM; // 0x0382(0x0001)
    bool bUseSocketEffect; // 0x0383(0x0001)
    FName SocketEffectName; // 0x0384(0x0008)
    FName MarkingJointMeshKey; // 0x038C(0x0008)
    FName MarkingJointMaterialKey; // 0x0394(0x0008)
    FName MarkingJointProgressKey; // 0x039C(0x0008)
    FName MarkingLineProgressKey; // 0x03A4(0x0008)
    bool bIsDrawDebugSphere; // 0x03AC(0x0001)
    bool bIsDrawDebugLine; // 0x03AD(0x0001)
    uint8_t Pad_00[0x2]; // 0x03AE(0x0002)
    int32_t MarkerJointIndex; // 0x03B0(0x0004)
    float MarkerJointOffsetZ; // 0x03B4(0x0004)
    TArray<FBionicBirdMarkingJoint> JointInfos; // 0x03B8(0x0010)
    float JointBaseSize; // 0x03C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03CC(0x0004)
    UCurveVector* JointSizeCurve; // 0x03D0(0x0008)
    FName JointMtArgName; // 0x03D8(0x0008)
    UCurveFloat* JointMtCurve; // 0x03E0(0x0008)
    FName JointMtColorName; // 0x03E8(0x0008)
    UCurveLinearColor* JointMtColorCurve; // 0x03F0(0x0008)
    FName LineMtArgName; // 0x03F8(0x0008)
    UCurveFloat* LineMtCurve; // 0x0400(0x0008)
    FName LineMtColorName; // 0x0408(0x0008)
    UCurveLinearColor* LineMtColorCurve; // 0x0410(0x0008)
    TWeakObjectPtr<AGPCharacter> TargetCharacter; // 0x0418(0x0008)
    EBionicBirdMarkingType CurrMarkingType; // 0x0420(0x0001)
    bool bIsCurrSelfMark; // 0x0421(0x0001)
    uint8_t Pad_02[0x2]; // 0x0422(0x0002)
    float CurrMarkingTypeTime; // 0x0424(0x0004)
    float NextMarkingSoundCD; // 0x0428(0x0004)
    bool bIsPlayMarkSound; // 0x042C(0x0001)
    uint8_t Pad_03[0x3]; // 0x042D(0x0003)
    TWeakObjectPtr<AGPCharacter> MarkOwnerCharacter; // 0x0430(0x0008)
    UStaticMesh* ResolvedJointMesh; // 0x0438(0x0008)
    TArray<UMaterialInterface*> ResolvedJointMaterials; // 0x0440(0x0010)
    uint8_t Pad_04[0x10]; // 0x0450(0x0010)
    UMaterialProgressDriver* JointProgressDriver; // 0x0460(0x0008)
    UMaterialProgressDriver* LineProgressDriver; // 0x0468(0x0008)
    uint8_t Pad_05[0x10]; // 0x0470(0x0010)
    TArray<FVector> SpherePositions; // 0x0480(0x0010)
    TArray<float> SphereRadiuses; // 0x0490(0x0010)
    TArray<FVector> LinePositions; // 0x04A0(0x0010)
    uint8_t Pad_06[0x20]; // 0x04B0(0x0020)
    UInstancedStaticMeshComponent* JointISMComponent; // 0x04D0(0x0008)
    UInstancedStaticMeshComponent* LineISMComponent; // 0x04D8(0x0008)
    UMaterialInstanceDynamic* JointMaterial; // 0x04E0(0x0008)
    UMaterialInstanceDynamic* LineMaterial; // 0x04E8(0x0008)
    uint8_t Pad_07[0x8]; // 0x04F0(0x0008)

    void ApplyResolvedJointAssets(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A1FC
    void CheckMarkingSoundCD(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A23C
    void CopyJointInfos(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A27C
    void DrawDebug(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A2BC
    FVector GetCameraLocation(); // Flags=0x40840401, ParamsSize=0xC, Z_Construct=0x12F4A2FC
    FVector GetMarkerLocation(); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F4A33C
    void HideISM(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A37C
    void HideMarker(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A3BC
    void InitISM(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A3FC
    void OnMarkingAssetsLoaded(TArray<FSoftObjectPath> LoadedPaths); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4A43C
    void OnMarkingTimeEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A47C
    void OnTargetVisibilityChanged(bool bVisible); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4A4BC
    void SetCurrMarkingTypeTimeByType(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A4FC
    void SetISMJointData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A53C
    void SetTargetLocation(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A57C
    void ShowMarker(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A5BC
    void SpawnJointEffect(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A5FC
    void StartMarkingAssetsResolve(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A63C
    void TickFadeOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4A67C
    void TickFadeOut_Joint(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A6BC
    void TickFadeOut_Line(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A6FC
    void TickFadeOut_Size(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A73C
    void TickMarking(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4A77C
    void TickMarkingCountDown(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4A7BC
    void TryInitCustomData(UInstancedStaticMeshComponent* ISMComponent); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4A7FC
    void TryShowSceneMarking(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A83C
};

// Class /Script/DFMAbility.BionicBirdMarkingAnimInstance (Size=0xA50, Align=0x10, Flags=0x008000A8, StaticClass=0x128E1134)
class UBionicBirdMarkingAnimInstance : public UGPAnimInstanceBase {
public:
    FBionicBirdMarkingAnimInstanceProxy LocalProxy; // 0x0280(0x07D0)

    void SnapshotTargetCharacterMeshPose(USkeletalMeshComponent* TargetCharacterMesh); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4A8FC
};

// Class /Script/DFMAbility.BionicBirdMovement (Size=0x360, Align=0x10, Flags=0x00B000A4, StaticClass=0x12759014)
class UBionicBirdMovement : public UGPControllableActorReplicatedMovementComponent {
public:
    bool bDoubleSidedCheck; // 0x0300(0x0001)
    bool bForceCheckPhysicsWaterInSOL; // 0x0301(0x0001)
    uint8_t Pad_00[0x6]; // 0x0302(0x0006)
    ABionicBirdActor* OwnerBionicBird; // 0x0308(0x0008)
    FVector ActorMoveForwardVector; // 0x0310(0x000C)
    FVector ActorMoveRightVector; // 0x031C(0x000C)
    FVector ActorMoveUpVector; // 0x0328(0x000C)
    FVector AnimVelocity; // 0x0334(0x000C)
    FVector AnimInput; // 0x0340(0x000C)
    TWeakObjectPtr<AWaterDataAssetsStreamer> WaterStreamer; // 0x034C(0x0008)
    bool bForceCheckPhysicsWater; // 0x0354(0x0001)
    uint8_t Pad_01[0xB]; // 0x0355(0x000B)

    void BlockingDecelerateVelocity(const FHitResult& Hit, float DeltaTime); // Flags=0x00440401, ParamsSize=0x8C, Z_Construct=0x12F4A93C
    void CalculateActorMoveForward(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4A97C
    void CalculateVelocity(float DeltaTime, const FVector& Input); // Flags=0x00C40401, ParamsSize=0x10, Z_Construct=0x12F4A9BC
    void CheckMoveUnderWater(FVector OldLocation); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F4A9FC
    void DoubleSidedCheck(FVector OldLocation); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F4AA3C
    FVector GetInputBaseVector(int32_t InputIdx); // Flags=0x40840401, ParamsSize=0x10, Z_Construct=0x12F4AA7C
    void IgnoreADS(USceneComponent* NewUpdatedComponent); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F4AABC
    void MoveCheckPawn(FVector OldLocation); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F4AAFC
    void SendAinInfoToServer(FVector InAnimVelocity, FVector InAnimInput); // Flags=0x00A40C41, ParamsSize=0x18, Z_Construct=0x12F4AB3C
    bool TryHitBreakablePawnActor(AActor* OtherActor); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4AB7C
};

// Class /Script/DFMAbility.BionicBirdWeapon (Size=0x1650, Align=0x10, Flags=0x009000A4, StaticClass=0x128E120C)
class ABionicBirdWeapon : public ADFMWeapon {
public:

    void CustomUpdateShadowConfig(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4ABFC
};

// Class /Script/DFMAbility.BionicSpyActor (Size=0x6F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E12E4)
// Interfaces: EMPTakerInterface(+0x4D0), GPSkillThreatMarkerInterface(+0x4D8)
class ABionicSpyActor : public ABionicSpyBaseActor {
public:
    uint8_t Pad_00[0x10]; // 0x04D0(0x0010)
    float EnergyConsumedSpeed_SOL; // 0x04E0(0x0004)
    int32_t ThreatId; // 0x04E4(0x0004)
    bool bUsePawnOverlap; // 0x04E8(0x0001)
    ECharingSlot CDSlot; // 0x04E9(0x0001)
    uint8_t Pad_01[0x2]; // 0x04EA(0x0002)
    FName HudViewName; // 0x04EC(0x0008)
    float BaseFOV; // 0x04F4(0x0004)
    float FOVLerpSpeed; // 0x04F8(0x0004)
    FName BindSocketName; // 0x04FC(0x0008)
    FVector BindSocketBaseOffset; // 0x0504(0x000C)
    FVector BindSocketOffset; // 0x0510(0x000C)
    FVector BindSocketOffset_CarryingBox; // 0x051C(0x000C)
    float CameraPitchLimit; // 0x0528(0x0004)
    float CameraYawLimit; // 0x052C(0x0004)
    float CameraSmooth; // 0x0530(0x0004)
    float RangeTargetCameraYawOffset; // 0x0534(0x0004)
    TEnumAsByte<ECollisionChannel> CheckChannel; // 0x0538(0x0001)
    uint8_t Pad_02[0x3]; // 0x0539(0x0003)
    float CheckRadius; // 0x053C(0x0004)
    float CameraSyncInterval; // 0x0540(0x0004)
    float CameraSyncThreshold; // 0x0544(0x0004)
    float CameraSyncLerpSpeed; // 0x0548(0x0004)
    FName GrabbedSocketName; // 0x054C(0x0008)
    float GrabbedNearClipPlane; // 0x0554(0x0004)
    float GrabbedLerpTime; // 0x0558(0x0004)
    FName GrabbedLookAtSocketName; // 0x055C(0x0008)
    FVector GrabbedLookAtOffset; // 0x0564(0x000C)
    float GrabbedLookAtDelayTime; // 0x0570(0x0004)
    float GrabbedLookAtLerpTime; // 0x0574(0x0004)
    int32_t SkillID; // 0x0578(0x0004)
    int32_t SwitchSkillID; // 0x057C(0x0004)
    int32_t TargetBuffID; // 0x0580(0x0004)
    float MinStopControlDelay; // 0x0584(0x0004)
    float SwitchSpyModeDelay; // 0x0588(0x0004)
    float ExposeTime; // 0x058C(0x0004)
    int32_t CanExposeBuffID; // 0x0590(0x0004)
    int32_t OnExposeBuffID; // 0x0594(0x0004)
    int32_t OnControlBuffId; // 0x0598(0x0004)
    uint8_t Pad_03[0x4]; // 0x059C(0x0004)
    TArray<int32_t> DamageIgnoreBuffIds; // 0x05A0(0x0010)
    FName ItemSocketName; // 0x05B0(0x0008)
    FVector ItemAttachRelativeLocation; // 0x05B8(0x000C)
    FRotator ItemAttachRelativeRotator; // 0x05C4(0x000C)
    TSoftObjectPtr<USkeletalMesh> ItemMeshPath; // 0x05D0(0x0028)
    TSoftObjectPtr<UAnimSequenceBase> ItemAnimSeqPath; // 0x05F8(0x0028)
    FName DestroyAudioName; // 0x0620(0x0008)
    FName FlyAudioName; // 0x0628(0x0008)
    TWeakObjectPtr<ADFMCharacter> AbilityActorOwner; // 0x0630(0x0008)
    TWeakObjectPtr<ADFMCharacter> TargetCharacter; // 0x0638(0x0008)
    UShapeComponent* PawnShapeComponent; // 0x0640(0x0008)
    UBionicSpyHudView* CachedView; // 0x0648(0x0008)
    float CanStopControlTime; // 0x0650(0x0004)
    FRotator LastCameraBaseRotation; // 0x0654(0x000C)
    float CurrCameraPitch; // 0x0660(0x0004)
    float CurrCameraYaw; // 0x0664(0x0004)
    FVector2D ReplicatedCameraYawPitch; // 0x0668(0x0008)
    FVector2D LastSentCameraYawPitch; // 0x0670(0x0008)
    float CameraSyncAccumulator; // 0x0678(0x0004)
    bool bIsCanExpose; // 0x067C(0x0001)
    uint8_t Pad_04[0x3]; // 0x067D(0x0003)
    float CurrExposeTime; // 0x0680(0x0004)
    float CurrSwitchToSpyModeDelay; // 0x0684(0x0004)
    float CurrStopSpyModeDelay; // 0x0688(0x0004)
    bool bIsAutoStopSpyMode; // 0x068C(0x0001)
    uint8_t Pad_05[0x1]; // 0x068D(0x0001)
    bool bIsHiddenSpyTargetEquipment; // 0x068E(0x0001)
    uint8_t Pad_06[0x9]; // 0x068F(0x0009)
    bool bIsGrabbed; // 0x0698(0x0001)
    uint8_t Pad_07[0x3]; // 0x0699(0x0003)
    float CurrGrabbedLookAtDelayTime; // 0x069C(0x0004)
    float CurrGrabbedLookAtLerpTime; // 0x06A0(0x0004)
    float CurrGrabbedLerpTime; // 0x06A4(0x0004)
    FVector GrabbedLerpStartLocationOffset; // 0x06A8(0x000C)
    FRotator GrabbedLerpStartRotationOffset; // 0x06B4(0x000C)
    float UpdateAudioTime; // 0x06C0(0x0004)
    FAvatarAudioOperateHandle FlyAudioHandle; // 0x06C4(0x0018)
    bool bIsStayOnServer; // 0x06DC(0x0001)
    uint8_t Pad_08[0x3]; // 0x06DD(0x0003)
    int32_t CurrentMarkNum; // 0x06E0(0x0004)
    float NextMarkTime; // 0x06E4(0x0004)
    UC203MarkComponent* MarkComponent; // 0x06E8(0x0008)
    bool bIsShowItemMesh; // 0x06F0(0x0001)
    uint8_t Pad_09[0x7]; // 0x06F1(0x0007)

    void AddCharacterTakeDamageEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4AC3C
    void AutoSetPawnShapeCollision(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4AC7C
    void CheckAutoStopSpyMode(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4ACBC
    bool CheckCanStopControlTime(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4ACFC
    void CheckHudState(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4AD3C
    void CheckMaxEnergy(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4AD7C
    void CheckSoundAlive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4ADBC
    void CleanCameraData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4ADFC
    void ClientTryStopControl(); // Flags=0x01040CC1, ParamsSize=0x0, Z_Construct=0x12F4AE3C
    void DoMark(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4AE7C
    UBionicSpyHudView* GetView(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4AEBC
    void InitMarkComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4AEFC
    void InitPawnShapeComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4AF3C
    bool IsLocalPlayerSpyActor(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4AF7C
    bool IsTargetCharacterValid(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4AFBC
    bool IsViewTarget(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4AFFC
    void OnArenaRoundStateChange(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B03C
    void OnBeingAssassinate(bool bCarried); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4B07C
    void OnDestroyAbilityActor(EDestroyAbilityActorReason Reason); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B0BC
    void OnPassiveMoveAction(bool IsActive); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4B0FC
    void OnRep_TargetCharacter(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B13C
    void OnServerFrozen(AGPCharacterBase* InGPCharacterBase); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4B17C
    void OnServerKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4B1BC
    void OnStartCanExpose(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B1FC
    void OnTargetCharacterDead(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B23C
    void OnTogglePortalDoor(AActor* PortalDoor, AGPCharacter* TogglePlayer); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4B27C
    void PlayDestroySound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4B2BC
    void PlayFlySound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4B2FC
    void RemoveCharacterTakeDamageEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B33C
    void SendClientSpyBreak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4B37C
    void SendProjectileThreatCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B3BC
    void SendProjectileThreatExplosion(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B3FC
    void SendViewBlackFadeIn(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B43C
    void ServerSyncCameraYawPitch(FVector2D InYawPitch); // Flags=0x00A40C41, ParamsSize=0x8, Z_Construct=0x12F4B47C
    void ServerTryStopControl(); // Flags=0x00240CC1, ParamsSize=0x0, Z_Construct=0x12F4B4BC
    void SetCanStopControlTime(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B4FC
    void SetIsShowItemMesh(bool bIsShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4B53C
    void SetOwnerSelfSpyActor(ABionicSpyActor* SpyActor); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F4B57C
    void SetPawnShapeComponentCollision(bool bIsCollision); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4B5BC
    void SetSkillCD(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B5FC
    void StartSpyTarget(AGPCharacter* Target); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4B63C
    void StopAllSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4B67C
    void StopSpyTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4B6BC
    void TickCheckTargetCharacter(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B6FC
    void TickExpose(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B73C
    void TickMark(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B77C
    void TickSpyTarget(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B7BC
    void TickSpyTarget_GrabbedView(float DeltaTime, FVector& Location, FRotator& Rotation); // Flags=0x00C40401, ParamsSize=0x1C, Z_Construct=0x12F4B7FC
    void TickSpyTarget_Item(FVector& Location, FRotator& Rotation); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F4B83C
    void TickSpyTarget_View(float DeltaTime, FVector& Location, FRotator& Rotation); // Flags=0x00C40401, ParamsSize=0x1C, Z_Construct=0x12F4B87C
    void TickStopSpyModeDelay(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B8BC
    void TickSwitchToSpyModeDelay(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B8FC
    void TickSyncCamera(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4B93C
    void TryAddHiddenSpyTargetEquipment(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B97C
    void TryAddOnControlBuff(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4B9BC
    void TryRemoveHiddenSpyTargetEquipment(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4B9FC
    void TryRemoveOnControlBuff(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4BA3C
    void TryShowItemMeshForTarget(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4BA7C
    void TryStopSpyMode(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4BABC
    void TryStopSwitchSkill(AGPCharacter* InOwnerCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4BAFC
    void UpdateBuffDetectorData(bool bIsAdd); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4BB3C
};

// Class /Script/DFMAbility.BionicSpyCueHandler (Size=0x170, Align=0x8, Flags=0x008000A0, StaticClass=0x12859004)
class UBionicSpyCueHandler : public UGPEffectCueHandler {
public:
    bool bSetForceKeepFullMipLevels; // 0x0148(0x0001)
    uint8_t Pad_00[0x3]; // 0x0149(0x0003)
    FName StartSoundName; // 0x014C(0x0008)
    FAvatarAudioOperateHandle StartSoundHandle; // 0x0154(0x0018)
    uint8_t Pad_01[0x4]; // 0x016C(0x0004)

    bool Is1P(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4BB7C
    bool IsFPP(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4BBBC
    void PlayStartSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4BBFC
    void StopStartSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4BC3C
};

// Class /Script/DFMAbility.BionicSpyMovement (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C54174)
class UBionicSpyMovement : public UActorComponent {
public:
};

// Class /Script/DFMAbility.BowArrowMesh (Size=0x3B8, Align=0x8, Flags=0x008000A4, StaticClass=0x128E13BC)
class ABowArrowMesh : public AActor {
public:
    FName FireArrowMeshTag; // 0x0370(0x0008)
    FName ProxSensorArrowMeshTag; // 0x0378(0x0008)
    UStaticMeshComponent* FireArrowMeshComponent; // 0x0380(0x0008)
    UStaticMeshComponent* ProxSensorArrowMeshComponent; // 0x0388(0x0008)
    UFXResourceContainerComponent* ArrowFX; // 0x0390(0x0008)
    FName FireArrowFXName; // 0x0398(0x0008)
    FName ProxSensorArrowFXName; // 0x03A0(0x0008)
    uint8_t Pad_00[0x10]; // 0x03A8(0x0010)

    void BP_OnChargeStateChange(bool IsCharging); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F4BCBC
    void BP_SetFXRenderMatrixMode(UFXResourceContainerComponent* FXResource, ERenderMatrixMode MatrixMode); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F4BCFC
    void OnChargeStateChange(bool IsCharging); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4BD3C
    void SetArrowEffect(bool bActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4BD7C
    void SetArrowType(bool IsProxSensorArrow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4BDBC
};

// Class /Script/DFMAbility.BuffEntity_C104LightNarcotic (Size=0x1D8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCE718)
class UBuffEntity_C104LightNarcotic : public UDFMCharacterBuffEntityBase {
public:
    float DamageThreshold; // 0x01A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01AC(0x0004)
    TArray<int32_t> IgnoreBuffIds; // 0x01B0(0x0010)
    TArray<int32_t> IgnoreAttackValueIds; // 0x01C0(0x0010)
    uint8_t Pad_01[0x8]; // 0x01D0(0x0008)
};

// Class /Script/DFMAbility.BuffEntity_C104Marker (Size=0x1A8, Align=0x8, Flags=0x000000A0, StaticClass=0x128590D8)
class UBuffEntity_C104Marker : public UDFMCharacterBuffEntityBase {
public:

    void HandleTeammateCombatEvent(FKillInfo& KillInfo, bool bIsKill); // Flags=0x00440401, ParamsSize=0x240, Z_Construct=0x12F4BE3C
    void OnPlayerBeKilled(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F4BE7C
    void OnPlayerBeKnockDown(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F4BEBC
};

// Class /Script/DFMAbility.BuffEntity_C104Narcotic (Size=0x1E0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCE668)
class UBuffEntity_C104Narcotic : public UDFMCharacterBuffEntityBase {
public:
    int32_t RobotAINarcoticDamageID; // 0x01A8(0x0004)
    TEnumAsByte<EGPFSMTransitionEvent> PostEventOnRemove; // 0x01AC(0x0001)
    TEnumAsByte<EGPFSMTransitionEvent> PostEventOnSpecialDelete; // 0x01AD(0x0001)
    uint8_t Pad_00[0x2]; // 0x01AE(0x0002)
    float DamageThreshold; // 0x01B0(0x0004)
    float UnderAnesthesiaDelay; // 0x01B4(0x0004)
    TArray<int32_t> IgnoreBuffIds; // 0x01B8(0x0010)
    TArray<int32_t> IgnoreAttackValueIds; // 0x01C8(0x0010)
    uint8_t Pad_01[0x8]; // 0x01D8(0x0008)
};

// Class /Script/DFMAbility.BuffEntity_C104Rescue (Size=0x1E0, Align=0x8, Flags=0x000000A0, StaticClass=0x128591AC)
class UBuffEntity_C104Rescue : public UDFMCharacterBuffEntityBase {
public:
    TArray<FName> RescueRemoveBuffTypes; // 0x01A8(0x0010)
    TArray<int32_t> RescueRemoveBuffIDs; // 0x01B8(0x0010)
    int32_t RescueMaxRemoveDebuffCount; // 0x01C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01CC(0x0004)
    TArray<int32_t> RescueAddBuffIDs; // 0x01D0(0x0010)

    void OnSucceedRescue(AGPCharacterBase* TargetCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F4BFFC
};

// Class /Script/DFMAbility.BuffEntity_C104UnderAnesthesiaBuff (Size=0x1D8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCE7C8)
class UBuffEntity_C104UnderAnesthesiaBuff : public UDFMCharacterBuffEntityBase {
public:
    float DamageThreshold; // 0x01A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01AC(0x0004)
    TArray<int32_t> IgnoreBuffIds; // 0x01B0(0x0010)
    TArray<int32_t> IgnoreAttackValueIds; // 0x01C0(0x0010)
    uint8_t Pad_01[0x8]; // 0x01D0(0x0008)
};

// Class /Script/DFMAbility.BuffEntity_RangeCharacterDamageReductionRate (Size=0x1A8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCE878)
class UBuffEntity_RangeCharacterDamageReductionRate : public UDFMCharacterBuffEntityBase {
public:
};

// Class /Script/DFMAbility.C103BlastDeathTeammateMarkerItem (Size=0x470, Align=0x10, Flags=0x009000A0, StaticClass=0x12BCE928)
class UC103BlastDeathTeammateMarkerItem : public UGPMarkerItemBase {
public:
    uint8_t Pad_00[0x10]; // 0x0460(0x0010)
};

// Class /Script/DFMAbility.C103RemoteRescueThrowableBullet (Size=0x19A0, Align=0x10, Flags=0x009000A4, StaticClass=0x128E1494)
class AC103RemoteRescueThrowableBullet : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x4]; // 0x1910(0x0004)
    FName HoverEffectId; // 0x1914(0x0008)
    FName HoverAudioId; // 0x191C(0x0008)
    bool bHideBulletOnHover; // 0x1924(0x0001)
    uint8_t Pad_01[0x3]; // 0x1925(0x0003)
    float HoverLifeSpan; // 0x1928(0x0004)
    float HomingCruiseSpeed; // 0x192C(0x0004)
    float ArriveDistance; // 0x1930(0x0004)
    float MaxCorrectionFactor; // 0x1934(0x0004)
    bool bIgnoreAllCollisionOnBeginPlay; // 0x1938(0x0001)
    bool bHomingFinished; // 0x1939(0x0001)
    bool bHomingFrozen; // 0x193A(0x0001)
    uint8_t Pad_02[0x1]; // 0x193B(0x0001)
    FVector SpawnLocation; // 0x193C(0x000C)
    AActor* HomingTargetActor; // 0x1948(0x0008)
    UFXResourceContainerComponent* HoverEffectComp; // 0x1950(0x0008)
    uint8_t Pad_03[0x18]; // 0x1958(0x0018)
    TSoftObjectPtr<UAnimSequenceBase> FlyAnimAsset; // 0x1970(0x0028)
    UAnimSequenceBase* LoadedFlyAnim; // 0x1998(0x0008)

    void OnFlyAnimLoadFinish(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F4C0FC
    void OnRep_HomingFrozen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4C13C
    void OnRep_HomingTarget(AActor* OldTarget); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F4C17C
};

// Class /Script/DFMAbility.C103RemoteRescueWeapon (Size=0x16D0, Align=0x10, Flags=0x009000A4, StaticClass=0x128E156C)
class AC103RemoteRescueWeapon : public ADFMWeapon {
public:
    TArray<EGPWeaponStateType> DisallowSwitchLockTargetStates; // 0x1650(0x0010)
    TWeakObjectPtr<ADFMCharacter> LockedTarget; // 0x1660(0x0008)
    FVector LockRayStartLocation; // 0x1668(0x000C)
    bool bLockTickEnabled; // 0x1674(0x0001)
    bool bLockFrozen; // 0x1675(0x0001)
    uint8_t Pad_00[0x2]; // 0x1676(0x0002)
    TSet<TWeakObjectPtr<ADFMCharacter>> DeathTeammateMarkerSet; // 0x1678(0x0050)
    uint8_t Pad_01[0x8]; // 0x16C8(0x0008)

    bool CanStartFireByLock(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4C1FC
    FVector GetLockRayStartLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12F4C27C
    ADFMCharacter* GetLockedTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F4C23C
    bool HasValidLockSnapshot(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4C2BC
    bool IsLockFrozen(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4C2FC
    bool IsLockTickEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4C33C
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* PlayerState, const int32_t CharacterLiveStatus); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F4C37C
    void OnRoundStateSkillCleanup(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4C3BC
};

// Class /Script/DFMAbility.C104SmokeCountComponent (Size=0xF8, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C54228)
class UC104SmokeCountComponent : public UActorComponent {
public:
};

// Class /Script/DFMAbility.C203MarkComponent (Size=0x288, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E1644)
class UC203MarkComponent : public UActorComponent {
public:
    TArray<FC203MarkData> AllGameRoleData; // 0x00F8(0x0010)
    int32_t SkillID; // 0x0108(0x0004)
    uint8_t Pad_00[0x4]; // 0x010C(0x0004)
    FC203MarkData CurrentMarkData; // 0x0110(0x0038)
    TWeakObjectPtr<ADFMCharacter> AbilityOwner; // 0x0148(0x0008)
    TWeakObjectPtr<ADFMCharacter> SpyTarget; // 0x0150(0x0008)
    TMap<uint32_t, float> NextMarkTimeMap; // 0x0158(0x0050)
    uint8_t Pad_01[0xE0]; // 0x01A8(0x00E0)

    bool CheckExitState(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4C43C
    bool CheckIsSpyViewTarget(AGPCharacter* Target); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F4C47C
    bool CheckMarkBLock(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4C4BC
    bool CheckMarkTarget(AGPCharacter* Target, FVector CameraForward); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F4C4FC
    bool CheckMarkTargetCD(AGPCharacter* Target); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F4C53C
    bool CheckSmoke(FVector Start, FVector End); // Flags=0x00840401, ParamsSize=0x1C, Z_Construct=0x12F4C57C
    bool CheckTargetRenderTime(AGPCharacter* Target); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F4C5BC
    bool CheckTargetSilenceZone(AGPCharacter* Target); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F4C5FC
    void ClearAllBionicBirdDPVS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4C63C
    bool DoBlockTest(AGPCharacter* Target, FVector StartPoint, FVector EndPoint); // Flags=0x00840401, ParamsSize=0x28, Z_Construct=0x12F4C67C
    void DoMarkTarget_Base(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4C6BC
    void DoMarkTarget_C203(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4C6FC
    FVector GetBaseLocation(); // Flags=0x40840401, ParamsSize=0xC, Z_Construct=0x12F4C73C
    float GetCheckCD(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F4C77C
    uint32_t GetMarkTargetUid(AGPCharacter* Target); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0xE5A6E08
    void Init(ADFMCharacter* InAbilityOwner, ADFMCharacter* InSpyTarget, int32_t InSkillID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F4C7BC
    void InitBLockTest(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4C7FC
    void InitGameRoleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4C83C
    bool IsBionicBird(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4C87C
    bool IsIsBionicSpy(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4C8BC
    void RealDoMarkTarget_C203(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4C8FC
    void SaveMarkTargetCD(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4C93C
    void ServerDoMarkTarget_C203(AGPCharacter* Target); // Flags=0x00240CC1, ParamsSize=0x8, Z_Construct=0x12F4C97C
    void TickExpiredBionicBirdDPVS(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4C9BC
    void TryBreakMarkLockCountDown(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4C9FC
    bool TryMarkLockCountDown(AGPCharacter* Target); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F4CA3C
    bool TryMarkTarget(AGPCharacter* Target, FVector CameraForward); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12F4CA7C
};

// Class /Script/DFMAbility.C204InterferenceAnimInstance (Size=0xA30, Align=0x10, Flags=0x009000A8, StaticClass=0x127590F0)
class UC204InterferenceAnimInstance : public UGPAnimInstanceBase {
public:
    FC204InterferenceAnimInstanceProxy LocalProxy; // 0x0280(0x07A0)
    USkeletalMeshComponent* MasterPoseMesh; // 0x0A20(0x0008)
    uint8_t Pad_00[0x8]; // 0x0A28(0x0008)

    void SetInfo(bool bPreFire, bool bExplode); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F4CB3C
};

// Class /Script/DFMAbility.C304ElectricShockBombBullet (Size=0x1750, Align=0x10, Flags=0x009000A4, StaticClass=0x12C542DC)
class AC304ElectricShockBombBullet : public AWeaponThrowableBulletProjectile {
public:
};

// Class /Script/DFMAbility.C501CallAIFightTargetComponent (Size=0x1B0, Align=0x8, Flags=0x00A000A4, StaticClass=0x127591CC)
class UC501CallAIFightTargetComponent : public UActorComponent {
public:
    float Normal_VisionLostRemoveDelay; // 0x00F8(0x0004)
    float Assault_VisionLostRemoveDelay; // 0x00FC(0x0004)
    float UpdateInterval; // 0x0100(0x0004)
    float DistanceScoreWeight; // 0x0104(0x0004)
    float DirectionScoreWeight; // 0x0108(0x0004)
    float TypeScoreWeight; // 0x010C(0x0004)
    float StickinessScoreWeight; // 0x0110(0x0004)
    float VisionScoreWeight; // 0x0114(0x0004)
    float BroadcastedTargetScoreWeight; // 0x0118(0x0004)
    float PlayerTargetBonus; // 0x011C(0x0004)
    float CurrentTargetStickinessBonus; // 0x0120(0x0004)
    float MaxEvaluateDistance; // 0x0124(0x0004)
    float VisionDecayDuration; // 0x0128(0x0004)
    float BroadcastedTargetBonus; // 0x012C(0x0004)
    bool bEnableDebugLog; // 0x0130(0x0001)
    uint8_t Pad_00[0x7]; // 0x0131(0x0007)
    TArray<FC501FightTargetCandidate> CandidateList; // 0x0138(0x0010)
    TWeakObjectPtr<ADFMCharacter> CurrentFightTarget; // 0x0148(0x0008)
    TSet<TWeakObjectPtr<ADFMCharacter>> BroadcastedFightTargets; // 0x0150(0x0050)
    TWeakObjectPtr<ADFMAIController> OwnerController; // 0x01A0(0x0008)
    uint8_t Pad_01[0x8]; // 0x01A8(0x0008)

    void AddBroadcastedFightTarget(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4CBBC
    void AddCandidate(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4CBFC
    void ClearBroadcastedFightTargets(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F4CC3C
    void ClearCandidates(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F4CC7C
    void ForceReevaluateTargets(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F4CCBC
    int32_t GetBroadcastedFightTargetCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4CCFC
    int32_t GetCandidateCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4CD3C
    TArray<FC501FightTargetCandidate> GetCandidateList(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F4CD7C
    ADFMCharacter* GetCurrentFightTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F4CDBC
    bool HasValidFightTarget(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4CDFC
    bool IsBroadcastedFightTarget(ADFMCharacter* Target); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F4CE3C
    void RemoveBroadcastedFightTarget(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4CE7C
    void RemoveCandidate(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4CEBC
};

// Class /Script/DFMAbility.C504PrivateCombatTestActor (Size=0x390, Align=0x8, Flags=0x008002AC, StaticClass=0x12C54390)
// Interfaces: DFMC504IllusionSource(+0x370)
class AC504PrivateCombatTestActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    AActor* Target; // 0x0378(0x0008)
    APlayerController* Viewer; // 0x0380(0x0008)
    uint8_t Pad_01[0x8]; // 0x0388(0x0008)
};

// Class /Script/DFMAbility.CallAIAbility (Size=0x758, Align=0x8, Flags=0x008000A4, StaticClass=0x128E171C)
// Interfaces: UEReplicationGraphInterface(+0x370)
class ACallAIAbility : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    FMulticastInlineDelegate OnCallAIStatusUpdated; // 0x0378(0x0010)
    FName AIInfoHudName; // 0x0388(0x0008)
    FCallAIConfig CallAIConfig; // 0x0390(0x0010)
    TArray<AActor*> ForbiddenAreas; // 0x03A0(0x0010)
    TArray<FAISpawnInfo> AISpawnInfos; // 0x03B0(0x0010)
    TArray<AAIController*> CallAIControllers; // 0x03C0(0x0010)
    TArray<ADFMCharacter*> CallAICharacters; // 0x03D0(0x0010)
    TArray<ADFMCharacter*> MarkedCharacters; // 0x03E0(0x0010)
    TMap<AAIController*, ECallAIType> ControllerTypeMap; // 0x03F0(0x0050)
    TArray<FPendingExitAI> PendingExitAIs; // 0x0440(0x0010)
    APlayerCommanderFakeAIController* FakeCommander; // 0x0450(0x0008)
    TArray<ADFMCharacter*> Enemies; // 0x0458(0x0010)
    uint8_t Pad_01[0x4]; // 0x0468(0x0004)
    float EnemySearchRadius; // 0x046C(0x0004)
    float CallAIDelay; // 0x0470(0x0004)
    float AIExitDelay; // 0x0474(0x0004)
    float ForceExitDelay; // 0x0478(0x0004)
    float CombatEnemyTimeThreshold; // 0x047C(0x0004)
    FText Text_CallAIFailed; // 0x0480(0x0018)
    TSubclassOf<AGPDeformableSmokeEmitActor> SmokeActorBP; // 0x0498(0x0008)
    float SmokeSpawnDelay; // 0x04A0(0x0004)
    int32_t SmokeId; // 0x04A4(0x0004)
    float SpawnLocationCheckRadius; // 0x04A8(0x0004)
    float DoorAvoidanceDistance; // 0x04AC(0x0004)
    bool bValidateSpawnLocations; // 0x04B0(0x0001)
    uint8_t Pad_02[0x7]; // 0x04B1(0x0007)
    TArray<TSoftObjectPtr<UEnvQuery>> BasePointEnvQuerySequence; // 0x04B8(0x0010)
    TSoftObjectPtr<UEnvQuery> SpawnPointEnvQuery_CallAI2; // 0x04C8(0x0028)
    FCallAI2SpawnContext CallAI2Context; // 0x04F0(0x0048)
    uint64_t SkillKillAttackValueId; // 0x0538(0x0008)
    FName PhoneMeshName; // 0x0540(0x0008)
    FName PhoneScreenMaterialSlotName; // 0x0548(0x0008)
    UMaterialInterface* DefaultPhoneScreenMaterial; // 0x0550(0x0008)
    UMaterialInterface* AnaisPhoneScreenMaterial; // 0x0558(0x0008)
    TArray<AGPDeformableSmokeEmitActor*> SpawnedSmokeActors; // 0x0560(0x0010)
    uint8_t Pad_03[0x70]; // 0x0570(0x0070)
    TMap<ADFMCharacter*, FEnemyPlayerInfo> CombatEnemyPlayerInfos; // 0x05E0(0x0050)
    float ActivityRangeRadius_Prudent; // 0x0630(0x0004)
    float ActivityRangeRadius_Assult; // 0x0634(0x0004)
    int32_t SkillId_Aura; // 0x0638(0x0004)
    int32_t SkillId_PlayPrudentAnim; // 0x063C(0x0004)
    int32_t SkillId_PlayAssaultAnim; // 0x0640(0x0004)
    uint8_t Pad_04[0x4]; // 0x0644(0x0004)
    UCallAIActivityZoneMapIconViewController* ClientActivityZoneController; // 0x0648(0x0008)
    FName BBKey_IsRecallMoving; // 0x0650(0x0008)
    UEnvQuery* CommandMoveEnvQuery; // 0x0658(0x0008)
    float CommandMoveCooldown; // 0x0660(0x0004)
    float CommandMoveMinDistance; // 0x0664(0x0004)
    float CommandMoveMarkerLifeSpan; // 0x0668(0x0004)
    uint8_t Pad_05[0xC]; // 0x066C(0x000C)
    FName BBKey_CommandTargetLocation; // 0x0678(0x0008)
    FName BBKey_IsCommandMoving; // 0x0680(0x0008)
    FString AudioType_TooFar; // 0x0688(0x0010)
    FText Text_TooFar; // 0x0698(0x0018)
    FName CommandButtonAudioName; // 0x06B0(0x0008)
    FName CallAIVoiceName; // 0x06B8(0x0008)
    FName CallAIVoiceName_Anais; // 0x06C0(0x0008)
    FName AIExitVoiceName; // 0x06C8(0x0008)
    FName CombatStyle_Prudent_VoiceName; // 0x06D0(0x0008)
    FName CombatStyle_Assault_VoiceName; // 0x06D8(0x0008)
    FName CommandMoveVoiceName; // 0x06E0(0x0008)
    TSubclassOf<UC501CallAIFightTargetComponent> CallAIFightTargetComponentClass; // 0x06E8(0x0008)
    ADFMCharacter* AbilityCharacter; // 0x06F0(0x0008)
    int32_t SkillID; // 0x06F8(0x0004)
    bool bRepIsInit; // 0x06FC(0x0001)
    bool bIsPlayingCallAnimation; // 0x06FD(0x0001)
    bool bHasAnais; // 0x06FE(0x0001)
    uint8_t Pad_06[0x19]; // 0x06FF(0x0019)
    FCallAIStatusInfo CurrentStatusInfo; // 0x0718(0x0030)
    uint8_t Pad_07[0x8]; // 0x0748(0x0008)
    ASkillSubsystem* SkillSystem; // 0x0750(0x0008)

    void ClientShowTips(FString TipsBuffer); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F4D0BC
    FCallAIStatusInfo GetCallAIStatus(); // Flags=0x54020401, ParamsSize=0x30, Z_Construct=0x12F4D0FC
    ECallAICombatStyle GetCurrentCombatStyle(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4D13C
    bool IsCombatStyleAssault(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4D17C
    bool IsCombatStylePrudent(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4D1BC
    void OnCallAIStatusChanged_Handler(const FCallAIStatusInfo& StatusInfo); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x12F4D1FC
    void OnCallAIStatusUpdated__DelegateSignature(const FCallAIStatusInfo& StatusInfo); // Flags=0x00530000, ParamsSize=0x30, Z_Construct=0x11324D4C
    void OnNetReconnectSuccess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4D23C
    void OnPlayerMakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x12F4D27C
    void OnRep_CallAICharacters(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4D2BC
    void OnRep_CurrentStatusInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4D2FC
    void OnRep_Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4D33C
    void OnSummonedAIDied(AGPCharacterBase* DiedCharacter, AController* Killer, UDamageType* DamageType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F4D37C
    void OnSummonedAIMakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x12F4D3BC
    void OnSummonerAssistKill(const FKillInfo& KillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F4D3FC
    void OnTakeDamage(const FDamageResultInfo& DamageResult, ECharacterPart& HitPart); // Flags=0x00420401, ParamsSize=0x910, Z_Construct=0x12F4D43C
    void ServerCommandAI(FVector TargetLocation); // Flags=0x00A20CC0, ParamsSize=0xC, Z_Construct=0x12F4D47C
};

// Class /Script/DFMAbility.CallAIInfoPanelControllerHelper (Size=0x68, Align=0x8, Flags=0x000000A0, StaticClass=0x1280DE58)
class UCallAIInfoPanelControllerHelper : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    ACallAIAbility* CallAIAbility; // 0x0030(0x0008)
    uint8_t Pad_01[0x30]; // 0x0038(0x0030)

    void OnCallAIStatusUpdated(const FCallAIStatusInfo& StatusInfo); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x12F4D4FC
};

// Class /Script/DFMAbility.CallAIInfoPanelControllerInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA068C)
class UCallAIInfoPanelControllerInterface : public UInterface {
public:
};

// Class /Script/DFMAbility.CallAIInfoPanelHudController (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCE9D8)
// Interfaces: CallAIInfoPanelControllerInterface(+0x88)
class UCallAIInfoPanelHudController : public UGPBaseHudController {
public:
    uint8_t Pad_00[0x8]; // 0x0088(0x0008)
    UCallAIInfoPanelControllerHelper* ControllerHelper; // 0x0090(0x0008)
    UCallAIInfoPanelHudView* CallAIView; // 0x0098(0x0008)
};

// Class /Script/DFMAbility.CallAIInfoPanelHudView (Size=0x498, Align=0x8, Flags=0x00B010A0, StaticClass=0x1272487C)
// Interfaces: CallAIInfoPanelViewInterface(+0x410)
class UCallAIInfoPanelHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x8]; // 0x0410(0x0008)
    UDFHDKeyIconBoxTextWidget* WBP_CommonKeyIconBoxText_1; // 0x0418(0x0008)
    FName UIDeviceStartAudioName; // 0x0420(0x0008)
    FName ButtonActivateAudioName; // 0x0428(0x0008)
    FName ButtonEndAudioName; // 0x0430(0x0008)
    FCallAIInfoPanelViewLogic ViewLogic; // 0x0438(0x0050)
    TArray<UUserWidget*> AIUnitWidgets; // 0x0488(0x0010)

    void BP_SetAINumb(int32_t RifleCount, int32_t MGCount, int32_t ShieldCount, int32_t FirebatCount); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x12F4D57C
    void BP_SetPercent(float Percent); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12F4D5BC
    void BP_SetType(int32_t CombatStyle); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12F4D5FC
    void UpdateAIStatus(const FCallAIStatusInfo& StatusInfo); // Flags=0x04420400, ParamsSize=0x30, Z_Construct=0x12F4D63C
};

// Class /Script/DFMAbility.CallAIInfoPanelUIController (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCEA88)
// Interfaces: CallAIInfoPanelControllerInterface(+0xA8)
class UCallAIInfoPanelUIController : public UBaseUIController {
public:
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)
    UCallAIInfoPanelControllerHelper* ControllerHelper; // 0x00B0(0x0008)
    UCallAIInfoPanelUIView* CallAIView; // 0x00B8(0x0008)
};

// Class /Script/DFMAbility.CallAIInfoPanelUIView (Size=0x4F0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12724954)
// Interfaces: CallAIInfoPanelViewInterface(+0x468)
class UCallAIInfoPanelUIView : public UDFMBaseUIView {
public:
    uint8_t Pad_00[0x8]; // 0x0468(0x0008)
    UDFHDKeyIconBoxTextWidget* WBP_CommonKeyIconBoxText_1; // 0x0470(0x0008)
    FName UIDeviceStartAudioName; // 0x0478(0x0008)
    FName ButtonActivateAudioName; // 0x0480(0x0008)
    FName ButtonEndAudioName; // 0x0488(0x0008)
    FCallAIInfoPanelViewLogic ViewLogic; // 0x0490(0x0050)
    TArray<UUserWidget*> AIUnitWidgets; // 0x04E0(0x0010)

    void BP_SetAINumb(int32_t RifleCount, int32_t MGCount, int32_t ShieldCount, int32_t FirebatCount); // Flags=0x08080800, ParamsSize=0x10, Z_Construct=0x12F4D6BC
    void BP_SetPercent(float Percent); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12F4D6FC
    void BP_SetType(int32_t CombatStyle); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12F4D73C
    void UpdateAIStatus(const FCallAIStatusInfo& StatusInfo); // Flags=0x04420400, ParamsSize=0x30, Z_Construct=0x12F4D77C
};

// Class /Script/DFMAbility.CallAIInfoPanelViewInterface (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA05D4)
class UCallAIInfoPanelViewInterface : public UInterface {
public:
};

// Class /Script/DFMAbility.CallDogFightTargetComponent (Size=0x308, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E17F4)
class UCallDogFightTargetComponent : public UActorComponent {
public:
    float VisionLostRemoveDelay; // 0x00F8(0x0004)
    float CandidateTrueRemoveDelay; // 0x00FC(0x0004)
    float UpdateInterval; // 0x0100(0x0004)
    float DistanceScoreWeight; // 0x0104(0x0004)
    float DirectionScoreWeight; // 0x0108(0x0004)
    float OwnerDistanceScoreWeight; // 0x010C(0x0004)
    float OwnerDirectionScoreWeight; // 0x0110(0x0004)
    float TypeScoreWeight; // 0x0114(0x0004)
    float StickinessScoreWeight; // 0x0118(0x0004)
    float VisionScoreWeight; // 0x011C(0x0004)
    float PathScoreWeight; // 0x0120(0x0004)
    float OwnerMakeDamageTargetScoreWeight; // 0x0124(0x0004)
    float OwnerTakeDamageAttackerScoreWeight; // 0x0128(0x0004)
    float SelfTakeDamageAttackerScoreWeight; // 0x012C(0x0004)
    float AudioScoreWeight; // 0x0130(0x0004)
    uint8_t Pad_00[0x4]; // 0x0134(0x0004)
    TArray<FCallDogBuffWeightScale> BuffWeightScales; // 0x0138(0x0010)
    TArray<int32_t> IgnoreBuffList; // 0x0148(0x0010)
    int32_t SmokeBuffId; // 0x0158(0x0004)
    uint8_t Pad_01[0x4]; // 0x015C(0x0004)
    TArray<EAICharacterTag> IgnoreAITagList; // 0x0160(0x0010)
    float PlayerTargetBonus; // 0x0170(0x0004)
    float CurrentTargetStickinessBonus; // 0x0174(0x0004)
    float MaxEvaluateDistance; // 0x0178(0x0004)
    float VisionDecayDuration; // 0x017C(0x0004)
    float VisionDetectionRange; // 0x0180(0x0004)
    float BuffDetectionRange; // 0x0184(0x0004)
    float BuffDetectionMaxHeight; // 0x0188(0x0004)
    uint8_t Pad_02[0x4]; // 0x018C(0x0004)
    TMap<EAudioListenerType, FCallDogAudioDetectionConfig> AudioDetectionConfigs; // 0x0190(0x0050)
    TMap<EAudioListenerMovementType, FCallDogAudioDetectionConfig> ActionAudioConfigs; // 0x01E0(0x0050)
    TMap<ECallDogState, FCallDogTargetingConfig> StateTargetingConfigs; // 0x0230(0x0050)
    float MaxOwnerDistance; // 0x0280(0x0004)
    float MaxHeightDifference; // 0x0284(0x0004)
    float OwnerVisionSyncRange; // 0x0288(0x0004)
    float OwnerVisionSyncHalfAngle; // 0x028C(0x0004)
    float OwnerVisionLOSCheckCooldown; // 0x0290(0x0004)
    float MaxPathLength; // 0x0294(0x0004)
    float MaxPathLengthInSight; // 0x0298(0x0004)
    bool bForceCheckNavPath; // 0x029C(0x0001)
    uint8_t Pad_03[0x3]; // 0x029D(0x0003)
    float PathQueryCooldown; // 0x02A0(0x0004)
    int32_t MaxPathQueriesPerFrame; // 0x02A4(0x0004)
    float OwnerMakeDamageTargetBonus; // 0x02A8(0x0004)
    float OwnerMakeDamageTargetExpireTime; // 0x02AC(0x0004)
    float OwnerTakeDamageAttackerBonus; // 0x02B0(0x0004)
    float OwnerTakeDamageAttackerExpireTime; // 0x02B4(0x0004)
    float SelfTakeDamageAttackerBonus; // 0x02B8(0x0004)
    float SelfTakeDamageAttackerExpireTime; // 0x02BC(0x0004)
    float AudioBonus; // 0x02C0(0x0004)
    float AudioExpireTime; // 0x02C4(0x0004)
    bool bEnableDebugLog; // 0x02C8(0x0001)
    uint8_t Pad_04[0x7]; // 0x02C9(0x0007)
    TArray<FCallDogFightTargetCandidate> CandidateList; // 0x02D0(0x0010)
    TWeakObjectPtr<ADFMCharacter> CurrentFightTarget; // 0x02E0(0x0008)
    TWeakObjectPtr<ADFMAIController> OwnerController; // 0x02E8(0x0008)
    uint8_t Pad_05[0x18]; // 0x02F0(0x0018)

    void ClearCandidates(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F4D97C
    int32_t GetCandidateCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F4D9BC
    TArray<FCallDogFightTargetCandidate> GetCandidateList(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12F4D9FC
    ADFMCharacter* GetCurrentFightTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F4DA3C
    bool HasValidFightTarget(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F4DA7C
    void NotifyAudioInfoCollect(FAudioListenerItemInfo& AudioInfo); // Flags=0x04420401, ParamsSize=0x50, Z_Construct=0x12F4DABC
    void NotifyOwnerMakeDamageOnTarget(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4DAFC
    void NotifyOwnerTakeDamageFromAttacker(ADFMCharacter* Attacker); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4DB3C
    void NotifyTakeDamageFromAttacker(ADFMCharacter* Attacker); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4DB7C
    void RemoveCandidate(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F4DBBC
};

// Class /Script/DFMAbility.ChainHookAnimComponent (Size=0xC88, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E18CC)
class UChainHookAnimComponent : public ULeftWeaponAnimComponent {
public:

    bool GetIsShowHook(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4DBFC
    bool IsNeedShowHook(const EGPWeaponInnerEvent InWeaponEvent); // Flags=0x40040401, ParamsSize=0x2, Z_Construct=0x12F4DC3C
    void ResetWeaponAnimInstanceParams(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4DC7C
    void UpdateWeaponAnimInstanceParams(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4DCBC
};

// Class /Script/DFMAbility.ChainHookAnimInstance (Size=0xA10, Align=0x10, Flags=0x009000A8, StaticClass=0x12CA0014)
class UChainHookAnimInstance : public UAnimInstance {
public:
    FChainHookAnimInstanceProxy LocalProxy; // 0x0270(0x07A0)
};

// Class /Script/DFMAbility.ChainHookComponent (Size=0x810, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E19A4)
class UChainHookComponent : public UGPWeaponDataComponentBase {
public:
    TArray<FChainHookRoleData> AllGameRoleData; // 0x0470(0x0010)
    TArray<FChainHookBendCheckData> AllBendCheckData; // 0x0480(0x0010)
    TArray<FChainHookBendCheckData> ClientAllBendCheckData; // 0x0490(0x0010)
    bool bClearTakerOffsetOnDirectConnection; // 0x04A0(0x0001)
    bool bDSCheckChainCutOff; // 0x04A1(0x0001)
    uint8_t Pad_00[0x2]; // 0x04A2(0x0002)
    float ClientMaxMeleeHitMaxAngle; // 0x04A4(0x0004)
    int32_t RobotAIBreakAddDamageID; // 0x04A8(0x0004)
    int32_t MultiMaxPointsCount; // 0x04AC(0x0004)
    float MultiCheckStep; // 0x04B0(0x0004)
    float MergeDistance; // 0x04B4(0x0004)
    float WallAdjustCheckStep; // 0x04B8(0x0004)
    int32_t WallAdjustCheckCheckCount; // 0x04BC(0x0004)
    float MultiPullBackBendPointOffset; // 0x04C0(0x0004)
    float PullBackBendPoint_MinTime; // 0x04C4(0x0004)
    float PullBackBendPoint_KeepMinDistance; // 0x04C8(0x0004)
    float PullBackBendPoint_MinDistance; // 0x04CC(0x0004)
    bool bPullBackForbidSwitchWeapon; // 0x04D0(0x0001)
    uint8_t Pad_01[0x3]; // 0x04D1(0x0003)
    float DSHitOthersPullBackAddDelay; // 0x04D4(0x0004)
    float ChainMaxLength; // 0x04D8(0x0004)
    float MaxBindOffset; // 0x04DC(0x0004)
    FVector ForceBindOffset_DeadBox; // 0x04E0(0x000C)
    float MoveForwardMaxTime; // 0x04EC(0x0004)
    float PullBackMaxTime; // 0x04F0(0x0004)
    float PullBackEndDelayTime; // 0x04F4(0x0004)
    float PullBackEndOffset; // 0x04F8(0x0004)
    float PullBackEndOffset_DeadBox; // 0x04FC(0x0004)
    float PullBackEndHitBackOffset; // 0x0500(0x0004)
    float PullBackBaseSpeed; // 0x0504(0x0004)
    float PullBackMaxSpeed; // 0x0508(0x0004)
    float PullBackAcceleration; // 0x050C(0x0004)
    bool bPullBackStopCheckActorLocation; // 0x0510(0x0001)
    uint8_t Pad_02[0x3]; // 0x0511(0x0003)
    float PullBackStopDistance; // 0x0514(0x0004)
    float PullBackStopDistanceToEnd; // 0x0518(0x0004)
    float PullBackStopDistanceSimple; // 0x051C(0x0004)
    float PullBackNoneBaseSpeed; // 0x0520(0x0004)
    float PullBackNoneMaxSpeed; // 0x0524(0x0004)
    float PullBackNoneAcceleration; // 0x0528(0x0004)
    float BreakPullBackSpeed; // 0x052C(0x0004)
    float CarryTargetMaxDistance; // 0x0530(0x0004)
    FName CarryBodyActionName; // 0x0534(0x0008)
    float ExitItemLerpStopDistance; // 0x053C(0x0004)
    float ShowItemMinDistance; // 0x0540(0x0004)
    float ShowItemMinDistance_3P; // 0x0544(0x0004)
    float ShowItemHideDistance; // 0x0548(0x0004)
    FName WeaponSocketName; // 0x054C(0x0008)
    int32_t TryBendUpStepSize; // 0x0554(0x0004)
    int32_t TryBendUpStepNum; // 0x0558(0x0004)
    int32_t TryBendStepSize; // 0x055C(0x0004)
    float TryBendStepForwardRate; // 0x0560(0x0004)
    int32_t TryBendStepNum; // 0x0564(0x0004)
    float CheckRadius; // 0x0568(0x0004)
    int32_t ClientFitStepSize; // 0x056C(0x0004)
    int32_t ClientFitStepStepNum; // 0x0570(0x0004)
    bool bIsClientFitToStart; // 0x0574(0x0001)
    uint8_t Pad_03[0x3]; // 0x0575(0x0003)
    float PullBackSuccessTime; // 0x0578(0x0004)
    float PullBackNoneTime; // 0x057C(0x0004)
    float PullBackBreakTime; // 0x0580(0x0004)
    uint8_t Pad_04[0x4]; // 0x0584(0x0004)
    TSoftClassPtr<AChainHookHitBoxActor> HitBoxActorClassPath; // 0x0588(0x0028)
    TSoftClassPtr<AChainHookItemActor> ClientHookItemActorClassPath; // 0x05B0(0x0028)
    TSoftClassPtr<AChainHookItemActor> LowClientHookItemActorClassPath; // 0x05D8(0x0028)
    TArray<TSubclassOf<UObject>> IgnoreObjectClass; // 0x0600(0x0010)
    FChainHookRoleData CurrentData; // 0x0610(0x0030)
    TWeakObjectPtr<AChainHookHitBoxActor> HitBoxActor; // 0x0640(0x0008)
    bool bIsHitBoxActorCanHit; // 0x0648(0x0001)
    bool bClientHitInvalidTarget; // 0x0649(0x0001)
    uint8_t Pad_05[0x2]; // 0x064A(0x0002)
    TWeakObjectPtr<AChainHookGrenade> HookGrenade; // 0x064C(0x0008)
    FVector GrenadeStartOffset; // 0x0654(0x000C)
    FVector GrenadeRegisterLocation; // 0x0660(0x000C)
    FVector GrenadeHitLocation; // 0x066C(0x000C)
    uint8_t Pad_06[0x10]; // 0x0678(0x0010)
    TWeakObjectPtr<AActor> HookTakerActor; // 0x0688(0x0008)
    FVector HookTakerOffset; // 0x0690(0x000C)
    bool bIsHookTakerUsingSceneWeapon; // 0x069C(0x0001)
    uint8_t Pad_07[0x3]; // 0x069D(0x0003)
    float PullBackSpeed; // 0x06A0(0x0004)
    FVector CurrentLocation; // 0x06A4(0x000C)
    EChainHookState CurrState; // 0x06B0(0x0001)
    uint8_t Pad_08[0x3]; // 0x06B1(0x0003)
    float MoveForwardEndTime; // 0x06B4(0x0004)
    float PullBackDelayEndTime; // 0x06B8(0x0004)
    float PullBackEndTime; // 0x06BC(0x0004)
    float CurrPullBackEndDelayTime; // 0x06C0(0x0004)
    float TotalBackToSocketTime; // 0x06C4(0x0004)
    float BackToSocketTime; // 0x06C8(0x0004)
    FVector BackToSocketStartLocation; // 0x06CC(0x000C)
    bool bIsInit; // 0x06D8(0x0001)
    bool bIsCutOff; // 0x06D9(0x0001)
    bool bIsBend; // 0x06DA(0x0001)
    uint8_t Pad_09[0x1]; // 0x06DB(0x0001)
    FVector BendPoint; // 0x06DC(0x000C)
    FVector BendBasePoint; // 0x06E8(0x000C)
    float LastPullBackBendRemoveTime; // 0x06F4(0x0004)
    FVector LastPullBackBendPoint; // 0x06F8(0x000C)
    FVector LastPullBackBaseBendPoint; // 0x0704(0x000C)
    int32_t CurrCheckRopeIdx; // 0x0710(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0714(0x0004)
    TArray<FChainHookRopePoint> RopePoints; // 0x0718(0x0010)
    uint8_t Pad_0B[0xA8]; // 0x0728(0x00A8)
    bool bIsWeaponEnable; // 0x07D0(0x0001)
    uint8_t Pad_0C[0x7]; // 0x07D1(0x0007)
    AChainHookWeapon* HookWeapon; // 0x07D8(0x0008)
    AChainHookItemActor* ClientHookItemActor; // 0x07E0(0x0008)
    bool bIsShowItem; // 0x07E8(0x0001)
    bool bIsForceUpdateItem; // 0x07E9(0x0001)
    uint8_t Pad_0D[0xE]; // 0x07EA(0x000E)
    bool bIsSetSkin; // 0x07F8(0x0001)
    uint8_t Pad_0E[0x3]; // 0x07F9(0x0003)
    float ExitTotalTime; // 0x07FC(0x0004)
    float ExitTimeSeconds; // 0x0800(0x0004)
    float ExitItemLerpTime; // 0x0804(0x0004)
    float ExitTimeRate; // 0x0808(0x0004)
    float ExitTimeBendRate; // 0x080C(0x0004)

    void AddHookBrokenCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4DD7C
    void AddIgnoredWeapon(AGPCharacter* GPCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4DDBC
    void AddPullBackDelayBuff(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F4DDFC
    void AddPullBackDelayHookedBuff(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F4DE3C
    void CancelFire(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x12F4DE7C
    bool CarryTargetCheckDistance(AActor* Target); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F4DEBC
    void CheckCVarWeaponHookVal(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4DF3C
    void CheckClientHookItemShowState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4DEFC
    void CheckEnableClientHookItemShowState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4DF7C
    void CheckHookTakerOffset(const FVector& ProjectileStickyOffset); // Flags=0x00C40401, ParamsSize=0xC, Z_Construct=0x12F4DFBC
    bool CheckIsHookTakerUsingSceneWeapon(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4DFFC
    bool CheckIsLocalHookTakerActor(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4E03C
    bool CheckIsPullBackEnd(FVector PullBackTarget); // Flags=0x00840401, ParamsSize=0x10, Z_Construct=0x12F4E07C
    bool CheckIsPullBackEndSimple(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4E0BC
    bool CheckIsUseLowItem(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4E0FC
    bool CheckPullBackDistance(FVector Distance, float XYSize, float ZSize); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F4E13C
    bool CheckSkillComRepState(EChainHookState State); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F4E17C
    void CleanBend(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4E1BC
    void CleanHitInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4E1FC
    void CleanLoadClientHookItem(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4E23C
    bool ClientCheckChain_Multi(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4E27C
    void ClientShowHitAndDestroyed(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x12F4E2BC
    void CountGrenadeStartOffset(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4E2FC
    FVector CountPullBackEndLocation(float StopDistance, FVector Target); // Flags=0x00840401, ParamsSize=0x1C, Z_Construct=0x12F4E33C
    bool DSCheckChain_Multi(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4E57C
    void DataFlowAddHitInfo(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F4E37C
    void DataFlowAddThrowNumber(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F4E3BC
    void DoAddKeyPoint(bool bIsStart, FVector TargetLoc, TArray<FChainHookRopePoint>& KeyPoints); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F4E3FC
    bool DoBendSweep(FHitResult& OutHit, const FVector& Start, const FVector& End); // Flags=0x00C40401, ParamsSize=0xA4, Z_Construct=0x12F4E43C
    void DoExit(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4E47C
    void DoMultiCheckKeyPoint(bool bIsStart, FVector TargetLoc, TArray<FChainHookRopePoint>& KeyPoints); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F4E4BC
    void DrawDebugInfo(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F4E4FC
    void DrawDebugSegment(FVector Start, FVector End); // Flags=0x40840401, ParamsSize=0x18, Z_Construct=0x12F4E53C
    int32_t FindGameRoleDataIndex(); // Flags=0x40040401, ParamsSize=0x4, Z_Construct=0x12F4E5BC
    void ForbidCharacterAbility(bool bIsForbid); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4E5FC
    FVector GetCameraLocation(); // Flags=0x40840401, ParamsSize=0xC, Z_Construct=0x12F4E63C
    FVector GetCheckEndPoint(EChainHookCheckEndType EndType); // Flags=0x40840401, ParamsSize=0x10, Z_Construct=0x12F4E67C
    FVector GetCheckStartPoint(EChainHookCheckStartType StartType); // Flags=0x40840401, ParamsSize=0x10, Z_Construct=0x12F4E6BC
    EChainHookState GetCurrState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4E6FC
    AActor* GetHookTakerActor(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F4E73C
    bool GetIsCutOff(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F4E77C
    FVector GetPullBackEndLocation(FVector PullBackTarget); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F4E7BC
    FVector GetPullBackEndPoint(); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F4E7FC
    FVector GetWeaponSocketLocation(); // Flags=0x40840401, ParamsSize=0xC, Z_Construct=0x12F4E83C
    void HideClientHookItem(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4E87C
    void InitGameRoleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4E8BC
    bool IsCanHitTarget(TScriptInterface<IChainHookTakerInterface> InHookTaker); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F4E8FC
    bool IsClient(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F4E93C
    bool IsClientOrStandalone(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F4E97C
    bool IsDS(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F4E9FC
    bool IsDSorStandalone(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F4EA3C
    bool IsDirectConnection(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4E9BC
    void MultiCheckKeyPoint(bool bIsStart, FVector TargetLoc, TArray<FChainHookRopePoint>& KeyPoints); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F4EA7C
    void OnBackToSocketEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4EABC
    void OnBreak(bool bIsAddCount, bool bCheckEndSimple); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F4EAFC
    void OnClientHookItemLoaded(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F4EB3C
    void OnHitAddBendIgnoredActor(AActor* HitActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4EB7C
    void OnHitAndDestroyed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4EBBC
    void OnHitInvalidTarget(bool bIsHitNone); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F4EBFC
    void OnHitNone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4EC3C
    void OnHitOthers(FVector HitLocation); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x12F4EC7C
    void OnHitTarget(TScriptInterface<IChainHookTakerInterface> InHookTaker, FVector HitLocation, FVector ProjectileStickyOffset); // Flags=0x00820401, ParamsSize=0x28, Z_Construct=0x12F4ECBC
    void OnHookGrenadeRegister(AChainHookGrenade* Grenade); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4ECFC
    void OnHookUnregister(AChainHookGrenade* Grenade); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4ED3C
    void OnPullBackEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4ED7C
    void OnRepHitBoxActor(AChainHookHitBoxActor* BoxActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F4EDBC
    void OnServerHitInvalidTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4EDFC
    void PlayBreakSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4EE3C
    void PlayItemBreakSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4EE7C
    void PlaySetStateSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4EEBC
    void RefreshKeyInfo(int32_t Idx, TArray<FChainHookRopePoint>& KeyPoints); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x12F4EEFC
    void RemovePullBackDelayBuff(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F4EF3C
    void RemovePullBackDelayHookedBuff(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F4EF7C
    void ResetHitBoxHP(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4EFBC
    void SendServerHitInvalidTarget(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4EFFC
    void SetCancleBtnState(bool bIsShowCancleBtn); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4F03C
    void SetForceUpdateItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4F07C
    void SetHitBoxActorCanHit(bool bIsCanHit); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4F0BC
    void SetHitSkillTipsState(bool bIsShowTips); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4F0FC
    void SetHookAimingHudState(bool bIsShowAim, bool bIsShowTarget); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F4F13C
    void SetState(EChainHookState State); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4F17C
    void SkillComRepChainHookInfo(EChainHookState State, AActor* HitActor, FVector HitOffset); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x12F4F1BC
    void StartExitTimer(float DelayTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4F1FC
    void StopAllSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F23C
    void StopExitTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F27C
    void SyncChainHookInfo(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F4F2BC
    void SyncHitTargetInfo(bool bIsHit); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F4F2FC
    void TickBackToSocket(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4F33C
    bool TickChain(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F4F37C
    void TickEnd(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4F3BC
    void TickHitBoxActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F3FC
    void TickHitTarget(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F43C
    void TickHookTakerLocation(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F47C
    void TickMoveForward(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F4BC
    void TickPullBack(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F4F4FC
    void TimingSkillDataFlow(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F4F53C
    void TryBreak(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4F57C
    bool TryBreakChainHook(AActor* HitActor, bool bForce); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F4F5BC
    void TryCarryTarget(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4F5FC
    FVector TryClientFitBend(const FVector& Start, const FVector& End, FVector AddPoint, FVector Forward); // Flags=0x00C40401, ParamsSize=0x3C, Z_Construct=0x12F4F63C
    void TryDestroyHitBoxActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F67C
    void TryDoRobotAIBreakAddDamage(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F6BC
    void TryDrawDebugMultiInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F6FC
    void TryFix3PMoveForward(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F73C
    void TryInitBend(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F77C
    void TryInitHookWeapon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F7BC
    void TryLoadClientHookItem(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F7FC
    void TryMergeKeyPoint(bool bIsStart, TArray<FChainHookRopePoint>& KeyPoints); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x12F4F83C
    void TryMoveKeyPoint(int32_t Idx, TArray<FChainHookRopePoint>& KeyPoints); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x12F4F87C
    void TryResetKeyPoint(FVector Start, FVector End); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F4F8BC
    void TrySetSkin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F4F8FC
    void TrySpawnHitBoxActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F93C
    void UnloadClientHookItem(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4F97C
    bool UpdateBend_Multi(FVector Start, FVector End); // Flags=0x00840401, ParamsSize=0x1C, Z_Construct=0x12F4F9BC
    void UpdateCarryView(bool bShow); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F4F9FC
    void UpdateClientHookItem(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4FA3C
};

// Class /Script/DFMAbility.ChainHookGrenade (Size=0x1A10, Align=0x10, Flags=0x009000A4, StaticClass=0x128E1A7C)
class AChainHookGrenade : public ADFMAbilityWeaponThrowableBullet {
public:
    float HitBoneDistanceCheckOffset; // 0x1910(0x0004)
    float HitCharLowVelocity; // 0x1914(0x0004)
    float HitCharLowVelocityMaxDistance; // 0x1918(0x0004)
    float AddHealthDamage; // 0x191C(0x0004)
    ECharacterPart AddHealthDamagePart; // 0x1920(0x0001)
    uint8_t Pad_00[0x3]; // 0x1921(0x0003)
    float MaxHitDistance; // 0x1924(0x0004)
    float MaxStickyOffsetZ; // 0x1928(0x0004)
    float MinStickyOffsetZ; // 0x192C(0x0004)
    bool IsHitCharAddTrace; // 0x1930(0x0001)
    uint8_t Pad_01[0x3]; // 0x1931(0x0003)
    float HitCharAddTraceAddThickness; // 0x1934(0x0004)
    bool bIsIgnoreDSPlayExplosionEffect; // 0x1938(0x0001)
    uint8_t Pad_02[0x7]; // 0x1939(0x0007)
    TArray<TSubclassOf<UObject>> IgnoreObjectClass; // 0x1940(0x0010)
    bool bCheckWeakNetTrustedOriginLOS; // 0x1950(0x0001)
    bool bIsHookStop; // 0x1951(0x0001)
    uint8_t Pad_03[0x2]; // 0x1952(0x0002)
    FVector HookStartLocation; // 0x1954(0x000C)
    bool bIsPassCheckHitTarget; // 0x1960(0x0001)
    bool bIsServerSavedHitResult; // 0x1961(0x0001)
    uint8_t Pad_04[0x2]; // 0x1962(0x0002)
    FHitResult ServerSavedHitResult; // 0x1964(0x0088)
    bool bIsServerSavedHitValidateData; // 0x19EC(0x0001)
    uint8_t Pad_05[0x3]; // 0x19ED(0x0003)
    FChainHookHitValidateData ServerSavedHitValidateData; // 0x19F0(0x0010)
    bool bIsWeakNetSuspectFire; // 0x1A00(0x0001)
    uint8_t Pad_06[0x3]; // 0x1A01(0x0003)
    FVector WeakNetTrustedFireOrigin; // 0x1A04(0x000C)

    bool CheckMaxHitDistance(FVector HitLocation); // Flags=0x00840401, ParamsSize=0x10, Z_Construct=0x12F4FA7C
    bool CheckWeakNetTrustedOriginLOS(const FHitResult& HitResult); // Flags=0x00440401, ParamsSize=0x8C, Z_Construct=0x12F4FABC
    bool DoCheckHitCharAddTrace(FHitResult& OutHit, FVector HitCharLocation, FVector HitCharNormal, AActor* HitChar); // Flags=0x00C40401, ParamsSize=0xB0, Z_Construct=0x12F4FAFC
    bool DoCheckHitTarget(const FHitResult& HitResult); // Flags=0x00440401, ParamsSize=0x8C, Z_Construct=0x12F4FB3C
    void DoHookHealthDamage(AActor* HitTarget); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4FB7C
    void DoHookPointDamage(AActor* HitTarget); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4FBBC
    UChainHookComponent* GetChainHookComponent(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4FBFC
    FName GetHitBoneName(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4FC3C
    FVector GetHookLocation(); // Flags=0x40820401, ParamsSize=0xC, Z_Construct=0x12F4FC7C
    AWeaponBase* GetHookWeapon_3P(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F4FCBC
    UChainHookComponent* GetTPPChainHookComponent(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F4FCFC
    void InitTrajectoryFlagBlackSet(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4FD3C
    void OnHitHookTaker(TScriptInterface<IChainHookTakerInterface> HookTaker, FVector HitLocation, FVector ProjectileStickyOffset); // Flags=0x00840401, ParamsSize=0x28, Z_Construct=0x12F4FD7C
    void OnHitNone(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F4FDBC
    void OnHitOthers(FVector HitLocation); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F4FDFC
    void PlayHitEffect(const FHitResult& ImpactResult); // Flags=0x00440401, ParamsSize=0x88, Z_Construct=0x12F4FE3C
    void PlayHitSound(const FHitResult& ImpactResult); // Flags=0x00440401, ParamsSize=0x88, Z_Construct=0x12F4FE7C
    void ReceiveHitValidateDataFromWeapon(const FChainHookHitValidateData& InValidateData); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F4FEBC
    void RegisterToHookComponent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4FEFC
    void RegisterToHookComponent_3P(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F4FF3C
    bool TryCheckHitCharAddTrace(FHitResult& ImpactResult); // Flags=0x00440401, ParamsSize=0x8C, Z_Construct=0x12F4FF7C
    void TryHitTarget(const FHitResult& HitResult); // Flags=0x00440401, ParamsSize=0x88, Z_Construct=0x12F4FFBC
    FVector TryStickyHookToCharacter(const FHitResult& ImpactResult); // Flags=0x40C40401, ParamsSize=0x94, Z_Construct=0x12F4FFFC
    void UnregisterToHookComponent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5003C
    void UnregisterToHookComponent_3P(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5007C
};

// Class /Script/DFMAbility.ChainHookHitBoxActor (Size=0x3E8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E1B54)
// Interfaces: DamageTakerInterface(+0x370), GPSeamlessDynamicObjectInterface(+0x380), GPSkillThreatMarkerInterface(+0x390)
class AChainHookHitBoxActor : public AActor {
public:
    uint8_t Pad_00[0x28]; // 0x0370(0x0028)
    bool bIsDrawDebug; // 0x0398(0x0001)
    uint8_t Pad_01[0x3]; // 0x0399(0x0003)
    int32_t ThreatId; // 0x039C(0x0004)
    EHitEventType HitEventType; // 0x03A0(0x0001)
    uint8_t Pad_02[0x3]; // 0x03A1(0x0003)
    float HitExtent; // 0x03A4(0x0004)
    TWeakObjectPtr<AGPCharacter> OwnerCharacter; // 0x03A8(0x0008)
    bool bIsCanHit; // 0x03B0(0x0001)
    bool bIsRegisterToSkillComponent; // 0x03B1(0x0001)
    uint8_t Pad_03[0x2]; // 0x03B2(0x0002)
    float MaxHP; // 0x03B4(0x0004)
    float CurrHP; // 0x03B8(0x0004)
    TWeakObjectPtr<UChainHookComponent> OwnerHook; // 0x03BC(0x0008)
    uint8_t Pad_04[0x4]; // 0x03C4(0x0004)
    TArray<UBoxComponent*> CurrHitBoxArray; // 0x03C8(0x0010)
    FVector MarkerLocation; // 0x03D8(0x000C)
    uint8_t Pad_05[0x4]; // 0x03E4(0x0004)

    void CloseHitBox(int32_t Index); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F500BC
    int32_t GetHitBoxNum(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F500FC
    void Init(AGPCharacter* Character, UChainHookComponent* Hook, float inMaxHP); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5013C
    bool IsEnemyCast(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F5017C
    void OnHitAndDestroyed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F501BC
    void OnRep_IsCanHit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F501FC
    void OnRep_OwnerCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5023C
    void ResetHP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5027C
    void SendProjectileThreatCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F502BC
    void SendProjectileThreatExplosion(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F502FC
    void SetChainHookComponent(UChainHookComponent* Hook); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5033C
    void SetIsCanHit(bool isCanHit); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5037C
    void TickHitBox(int32_t Index, FVector Start, FVector End); // Flags=0x00820401, ParamsSize=0x1C, Z_Construct=0x12F503BC
    void TryRegisterToSkillComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F503FC
};

// Class /Script/DFMAbility.ChainHookItemActor (Size=0x430, Align=0x8, Flags=0x009000A4, StaticClass=0x128E1C2C)
class AChainHookItemActor : public AActor {
public:
    bool bIsUseAnim; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    float ChainMeshBaseSize; // 0x0374(0x0004)
    UGPAudioEventAsset* PullBackNoneStartEvent; // 0x0378(0x0008)
    UGPAudioEventAsset* PullBackNoneStopEvent; // 0x0380(0x0008)
    UGPAudioEventAsset* PullBackNoneFinishEvent; // 0x0388(0x0008)
    UGPAudioEventAsset* PullBackItemStartEvent; // 0x0390(0x0008)
    UGPAudioEventAsset* PullBackItemStopEvent; // 0x0398(0x0008)
    UGPAudioEventAsset* PullBackItemFinishEvent; // 0x03A0(0x0008)
    UGPAudioEventAsset* ItemBreakEvent; // 0x03A8(0x0008)
    TWeakObjectPtr<ADFMCharacter> CharacterOwner; // 0x03B0(0x0008)
    EGPWeaponMode OwnerWeaponMode; // 0x03B8(0x0001)
    bool bIsShow; // 0x03B9(0x0001)
    uint8_t Pad_01[0x6]; // 0x03BA(0x0006)
    USkeletalMeshComponent* HookItemSkeletalMesh; // 0x03C0(0x0008)
    UChainHookItemAnimInstance* HookItemAnim; // 0x03C8(0x0008)
    USceneComponent* HookRoot; // 0x03D0(0x0008)
    USceneComponent* ChainRoot0; // 0x03D8(0x0008)
    USceneComponent* ChainRoot1; // 0x03E0(0x0008)
    UMeshComponent* HookStaticMesh; // 0x03E8(0x0008)
    UMeshComponent* ChainStaticMesh0; // 0x03F0(0x0008)
    UMeshComponent* ChainStaticMesh1; // 0x03F8(0x0008)
    UTravelerGameAk* CachedHookTravelerAk; // 0x0400(0x0008)
    int32_t SkinAppearanceId; // 0x0408(0x0004)
    uint8_t Pad_02[0x4]; // 0x040C(0x0004)
    uint64_t ItemId; // 0x0410(0x0008)
    FName AttachMeshKey; // 0x0418(0x0008)
    uint8_t Pad_03[0x8]; // 0x0420(0x0008)
    UMaterialInstanceDynamic* SkinMainMaterial; // 0x0428(0x0008)

    FVector AdjustedFPPWeaponLocation(FVector StartLocation); // Flags=0x40840401, ParamsSize=0x18, Z_Construct=0x12F5043C
    void CancelLoadSkin(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5047C
    bool CheckSound(UGPAudioEventAsset* Sound); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F504BC
    void DoPlaySound(UGPAudioEventAsset* Sound); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F504FC
    void HideAllStaticMesh(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5053C
    void InitAnim(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5057C
    void InitHookTravelerAk(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F505BC
    void InitStaticMesh(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F505FC
    bool Is1PWeaponItem(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F5063C
    bool Is3PWeaponItem(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F5067C
    bool IsInFPPView(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F506BC
    bool IsNeedShowItem(EChainHookState HookState); // Flags=0x00042401, ParamsSize=0x2, Z_Construct=0x12F506FC
    void OnMeshLoadComplete(ACharacter* Character, EGPWeaponMode WeaponMode, USkeletalMeshComponent* WeaponMesh); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5073C
    void OnSkinMatLoaded(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5077C
    void PlayBreakSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F507BC
    void PlayPullBackSound(bool IsStart, bool IsFinish, bool HasTarget); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x12F507FC
    void ResetMeshStateByWeaponMode(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5083C
    FRotator SetChainRootInfo(USceneComponent* SceneComponent, FVector Start, FVector End); // Flags=0x00840401, ParamsSize=0x30, Z_Construct=0x12F5087C
    void SetHookInfo(EChainHookState HookState, FVector StartLocation, FVector HookLocation, bool bIsBend, FVector BendLocation, bool bIsForce); // Flags=0x00820401, ParamsSize=0x30, Z_Construct=0x12F508BC
    void SetHookInfoAnim(EChainHookState HookState, FVector StartLocation, FVector HookLocation, bool bIsBend, FVector BendLocation); // Flags=0x00840401, ParamsSize=0x2C, Z_Construct=0x12F508FC
    void SetHookInfoStaticMesh(EChainHookState HookState, FVector StartLocation, FVector HookLocation, bool bIsBend, FVector BendLocation); // Flags=0x00840401, ParamsSize=0x2C, Z_Construct=0x12F5093C
    void SetMeshState(bool bIsHidden, bool bIsCastShadow); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F5097C
    void SetShowState(bool bInIsShow, bool bIsForce); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F509BC
    void SetSkeletalMeshActive(bool bNewActive); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F509FC
    void SetSkin(int32_t InSkinId, uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F50A3C
    void SetStaticMeshHiddenInGame(UMeshComponent* StaticMesh, bool bIsHidden); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F50A7C
    void StopAllSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F50ABC
    void UpdateTravelerGameAk(FVector RelativeLocation); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F50AFC
};

// Class /Script/DFMAbility.ChainHookItemAnimInstance (Size=0xA60, Align=0x10, Flags=0x009000A8, StaticClass=0x127592A4)
class UChainHookItemAnimInstance : public UGPAnimInstanceBase {
public:
    FChainHookItemAnimInstanceProxy LocalProxy; // 0x0280(0x07D0)
    USkeletalMeshComponent* MasterPoseMesh; // 0x0A50(0x0008)
    uint8_t Pad_00[0x8]; // 0x0A58(0x0008)

    void OnMeshLoadComplete(USkeletalMeshComponent* WeaponMesh); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F50B7C
    void SetHookInfo(bool bIsFPP, EChainHookState HookState, FVector StartLocation, FVector HookLocation, bool bIsBend, FVector BendLocation); // Flags=0x00820401, ParamsSize=0x2C, Z_Construct=0x12F50BBC
};

// Class /Script/DFMAbility.ChainHookUplinkGapExtension (Size=0x58, Align=0x8, Flags=0x000010A0, StaticClass=0x12BCEDF8)
class UChainHookUplinkGapExtension : public UGPMovementExtension {
public:
    uint8_t Pad_00[0x28]; // 0x0030(0x0028)
};

// Class /Script/DFMAbility.ChainHookWeapon (Size=0x1700, Align=0x10, Flags=0x009000A4, StaticClass=0x12759384)
class AChainHookWeapon : public AChainHookBaseWeapon {
public:
    FName ChargeStopEventName; // 0x1650(0x0008)
    FName ChargeFinishEventName; // 0x1658(0x0008)
    FName MoveLoopStartEventName; // 0x1660(0x0008)
    FName MoveLoopStopEventName; // 0x1668(0x0008)
    FName PullBackStartEventName; // 0x1670(0x0008)
    FName PullBackStopEventName; // 0x1678(0x0008)
    FName PullBackFinishEventName; // 0x1680(0x0008)
    FName PullBackFailedEventName; // 0x1688(0x0008)
    FName PullBackBreakEventName; // 0x1690(0x0008)
    FName HitCharacterEventName; // 0x1698(0x0008)
    FName HitOtherEventName; // 0x16A0(0x0008)
    FString HitEnemyVoiceString; // 0x16A8(0x0010)
    FString HitAllyVoiceString; // 0x16B8(0x0010)
    FString BrokenVoiceString; // 0x16C8(0x0010)
    UChainHookComponent* HookComponent; // 0x16D8(0x0008)
    bool bRegisterToSkillComponent; // 0x16E0(0x0001)
    uint8_t Pad_00[0x7]; // 0x16E1(0x0007)
    FTimerHandle ChargeTimer; // 0x16E8(0x0008)
    bool bHasPlayHitSound; // 0x16F0(0x0001)
    uint8_t Pad_01[0xF]; // 0x16F1(0x000F)

    bool CheckSound(FName EventName); // Flags=0x00040401, ParamsSize=0xC, Z_Construct=0x12F50C3C
    void DoPlaySound(FName EventName); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F50C7C
    void DoPlayVO(FString VoiceString); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F50CBC
    void OnChargeTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F50CFC
    void PlayBrokenVO(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F50D3C
    void PlayChargeSound(bool IsStart); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F50D7C
    void PlayHitVO(bool IsHitEnemy); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F50DBC
    void PlayMoveForwardSound(bool IsStart); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F50DFC
    void PlayPullBackBreakSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F50E3C
    void PlayPullBackFailedSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F50E7C
    void PlayPullBackSound(bool IsStart, bool IsFinish); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F50EBC
    void PlayWeaponDisableSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F50EFC
    void PlayWeaponEnableSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F50F3C
    void PreloadAudio(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F50F7C
    void RegisterToSkillComponent(bool bIsAdd); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F50FBC
    void ServerReceiveHookHitValidateData(uint64_t Guid, const FChainHookHitValidateData& InValidateData); // Flags=0x00240CC1, ParamsSize=0x18, Z_Construct=0x12F50FFC
    void StartChargeTimerTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5103C
    void StopAllLoopSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5107C
    void StopAllSound(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F510BC
    void StopChargeTimerTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F510FC
    void TryPlayHitSound(AActor* HitTarget); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5113C
    void UseSkillComponentData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5117C
};

// Class /Script/DFMAbility.CowboySuppressionMineFuncComponent (Size=0x248, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E1D04)
class UCowboySuppressionMineFuncComponent : public UAbilityAvatarFuncComponent {
public:
    TSoftObjectPtr<UMaterialInterface> DecalMaterial; // 0x0110(0x0028)
    FVector DecalSize; // 0x0138(0x000C)
    FName DecalProgressID; // 0x0144(0x0008)
    float DecalProgressDuration; // 0x014C(0x0004)
    FName FXKey; // 0x0150(0x0008)
    FName LoopFXKey; // 0x0158(0x0008)
    TSoftObjectPtr<UMaterialInterface> ExplosionDecalMaterial; // 0x0160(0x0028)
    TSoftObjectPtr<UMaterialInterface> ExplosionDecalMaterialEnemy; // 0x0188(0x0028)
    FVector ExplosionDecalSize; // 0x01B0(0x000C)
    FName ExplosionDecalProgressID; // 0x01BC(0x0008)
    float ExplosionDecalProgressDuration; // 0x01C4(0x0004)
    float ExplosionActivateDelay; // 0x01C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01CC(0x0004)
    ADFMAbilitySuppressionMine* CachedMine; // 0x01D0(0x0008)
    bool bDecalEnabled; // 0x01D8(0x0001)
    uint8_t Pad_01[0x7]; // 0x01D9(0x0007)
    FAvatarFXOperateHandle FXHandle; // 0x01E0(0x0010)
    FAvatarFXOperateHandle LoopFXHandle; // 0x01F0(0x0010)
    UDecalComponent* DeployDecal; // 0x0200(0x0008)
    UMaterialProgressDriver* DecalProgressDriver; // 0x0208(0x0008)
    uint8_t Pad_02[0x10]; // 0x0210(0x0010)
    UDecalComponent* ExplosionDecal; // 0x0220(0x0008)
    UMaterialProgressDriver* ExplosionDecalProgressDriver; // 0x0228(0x0008)
    uint8_t Pad_03[0x18]; // 0x0230(0x0018)

    void HandleMineActivated(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F511BC
    void HandleMineInnerDestroySelf(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F511FC
    void OnExplosionActivateDelayElapsed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5123C
};

// Class /Script/DFMAbility.CowboyUAVFuncComponent (Size=0x318, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E1DDC)
class UCowboyUAVFuncComponent : public UAbilityAvatarFuncComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0110(0x0004)
    FName GroundFXKeyEnemy; // 0x0114(0x0008)
    FName SonicWaveFXKey; // 0x011C(0x0008)
    FName SonicWaveFXKeyEnemy; // 0x0124(0x0008)
    FName LastWaveSonicFXKey; // 0x012C(0x0008)
    FName LastWaveSonicFXKeyEnemy; // 0x0134(0x0008)
    uint8_t Pad_01[0x4]; // 0x013C(0x0004)
    TSoftObjectPtr<UMaterialInterface> DecalMaterial; // 0x0140(0x0028)
    TSoftObjectPtr<UMaterialInterface> DecalMaterialEnemy; // 0x0168(0x0028)
    FVector DecalSize; // 0x0190(0x000C)
    FName FadeInProgressID; // 0x019C(0x0008)
    float FadeInProgressDuration; // 0x01A4(0x0004)
    FName PersistentProgressID; // 0x01A8(0x0008)
    float PersistentProgressDuration; // 0x01B0(0x0004)
    FName WaveProgressID; // 0x01B4(0x0008)
    float WaveProgressDuration; // 0x01BC(0x0004)
    FName FadeOutProgressID; // 0x01C0(0x0008)
    float FadeOutProgressDuration; // 0x01C8(0x0004)
    float TraceStartHeightAbove; // 0x01CC(0x0004)
    float TraceEndHeightBelow; // 0x01D0(0x0004)
    TEnumAsByte<ECollisionChannel> GroundTraceChannel; // 0x01D4(0x0001)
    uint8_t Pad_02[0x3]; // 0x01D5(0x0003)
    TSoftObjectPtr<UStaticMesh> GroundMesh; // 0x01D8(0x0028)
    TSoftObjectPtr<UMaterialInterface> GroundMeshOverrideMaterial; // 0x0200(0x0028)
    TSoftObjectPtr<UMaterialInterface> GroundMeshOverrideMaterialEnemy; // 0x0228(0x0028)
    float GroundMeshScale; // 0x0250(0x0004)
    uint8_t Pad_03[0x4]; // 0x0254(0x0004)
    TArray<FVector2D> GroundSampleOffsetsNormalized; // 0x0258(0x0010)
    float GroundSampleHorizontalRadius; // 0x0268(0x0004)
    float GroundFitFloatingHitRatioMinThreshold; // 0x026C(0x0004)
    float GroundFitMaxSlopeAngleDegrees; // 0x0270(0x0004)
    float GroundFitNormalConsistencyThreshold; // 0x0274(0x0004)
    float GroundFitMaxResidualThreshold; // 0x0278(0x0004)
    float GroundFitTraceStartHeightAbove; // 0x027C(0x0004)
    float GroundFitTraceEndHeightBelow; // 0x0280(0x0004)
    bool bGroundFitEnableCeilingCheck; // 0x0284(0x0001)
    uint8_t Pad_04[0x3]; // 0x0285(0x0003)
    float ChaseFinishedDelaySeconds; // 0x0288(0x0004)
    uint8_t Pad_05[0x4]; // 0x028C(0x0004)
    ADFMAbilityMedic* CachedMedic; // 0x0290(0x0008)
    bool bLanded; // 0x0298(0x0001)
    bool bDecalEnabled; // 0x0299(0x0001)
    uint8_t Pad_06[0x2E]; // 0x029A(0x002E)
    UDecalComponent* GroundDecal; // 0x02C8(0x0008)
    UMaterialProgressDriver* FadeInProgressDriver; // 0x02D0(0x0008)
    UMaterialProgressDriver* PersistentProgressDriver; // 0x02D8(0x0008)
    UMaterialProgressDriver* WaveProgressDriver; // 0x02E0(0x0008)
    UMaterialProgressDriver* FadeOutProgressDriver; // 0x02E8(0x0008)
    uint8_t Pad_07[0x8]; // 0x02F0(0x0008)
    UStaticMeshComponent* GroundMeshComponent; // 0x02F8(0x0008)
    uint8_t Pad_08[0x8]; // 0x0300(0x0008)
    FAvatarFXOperateHandle GroundFXHandle; // 0x0308(0x0010)

    void HandleBindToAttachMeshEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5127C
    void HandleChaseFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F512BC
    void HandleMedicInnerDestroySelf(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F512FC
    void HandleSonicWave(bool bIsLastWave); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F5133C
    void OnChaseFinishedDelayElapsed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5137C
};

// Class /Script/DFMAbility.CruiseMissileConfig (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C557F4)
class UCruiseMissileConfig : public UPrimaryDataAsset {
public:
    float MaxEnergy; // 0x0030(0x0004)
    float EnergyCostPerSec; // 0x0034(0x0004)
    float SecondaryEnergyCostPerSec; // 0x0038(0x0004)
    float DefaultHp; // 0x003C(0x0004)
    float ViewTraceInterval; // 0x0040(0x0004)
    float ViewForwardTraceDistance; // 0x0044(0x0004)
    float ViewMarkDistance; // 0x0048(0x0004)
    float MarkAreaRatio; // 0x004C(0x0004)
    float SubMissileSpawnAngle; // 0x0050(0x0004)
    float SubMissileSpawnSpeed; // 0x0054(0x0004)
    TSubclassOf<AAbilityWeaponThrowableBullet> SubMissileClass; // 0x0058(0x0008)
    float SecondaryAccelerateFovRatio; // 0x0060(0x0004)
    float FovLerpTime; // 0x0064(0x0004)
    float SecondaryAccelerateFovMax; // 0x0068(0x0004)
    float SecondaryAccelerateFovMin; // 0x006C(0x0004)
    float HitCapsuleRadius; // 0x0070(0x0004)
    float HitCapsuleHalfHeight; // 0x0074(0x0004)
    UCurveFloat* VelocityCurve; // 0x0078(0x0008)
    UCurveFloat* HipFireVelocityCurve; // 0x0080(0x0008)
    float RotateInputRate; // 0x0088(0x0004)
    float TurnAtRate; // 0x008C(0x0004)
    float LookUpRate; // 0x0090(0x0004)
    float TurnAtAngularAcc; // 0x0094(0x0004)
    float LookUpAngularAcc; // 0x0098(0x0004)
    float SecondaryTurnAtRate; // 0x009C(0x0004)
    float SecondaryLookUpRate; // 0x00A0(0x0004)
    float SecondaryTurnAtAngularAcc; // 0x00A4(0x0004)
    float SecondaryLookUpAngularAcc; // 0x00A8(0x0004)
    FVector2D NoInputDec; // 0x00AC(0x0008)
    float SecondaryAcceleration; // 0x00B4(0x0004)
    float SecondaryMaxSpeed; // 0x00B8(0x0004)
    float RollBackRate; // 0x00BC(0x0004)
    float RollBackAccRate; // 0x00C0(0x0004)
    float AutoRollBackTime; // 0x00C4(0x0004)
    int32_t InputSize; // 0x00C8(0x0004)
    float NoInputTickTime; // 0x00CC(0x0004)
};

// Class /Script/DFMAbility.DFInteractableComponent_BreakableActor (Size=0x710, Align=0x8, Flags=0x00B000A4, StaticClass=0x12935280)
class UDFInteractableComponent_BreakableActor : public UDFInteractableComponentBase {
public:
    int32_t OutlineStencilValue_HD; // 0x06E0(0x0004)
    uint8_t Pad_00[0x4]; // 0x06E4(0x0004)
    UMaterialInterface* OutlineMat_Mobile; // 0x06E8(0x0008)
    UMaterialInstanceDynamic* OutlineMatInst_Mobile; // 0x06F0(0x0008)
    TArray<UMeshComponent*> CachedOutlineMeshComponents; // 0x06F8(0x0010)
    uint8_t Pad_01[0x8]; // 0x0708(0x0008)
};

// Class /Script/DFMAbility.DFMAIADSDetector (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x129353F8)
// Interfaces: GPWeaponBulletDetectorInterface(+0x370)
class ADFMAIADSDetector : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    USphereComponent* SphereComponent; // 0x0380(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityDetectorBase (Size=0x768, Align=0x8, Flags=0x009000A4, StaticClass=0xE5C1FA4)
// Interfaces: SmokeBreakerInterface(+0x510), DFMBuffDetectInterface(+0x518)
class ADFMAbilityDetectorBase : public ADFMAbilityActor {
public:
    uint8_t Pad_00[0x20]; // 0x0510(0x0020)
    UDFMBuffDetectComponent* BuffDetectComponent; // 0x0530(0x0008)
    bool bCopyParam; // 0x0538(0x0001)
    uint8_t Pad_01[0x7]; // 0x0539(0x0007)
    TArray<FName> IgnoreTags; // 0x0540(0x0010)
    TArray<FName> AddTags; // 0x0550(0x0010)
    TArray<FName> EnermyAddTags; // 0x0560(0x0010)
    float LeftTime; // 0x0570(0x0004)
    bool bClientAutoDestroy; // 0x0574(0x0001)
    uint8_t Pad_02[0x3]; // 0x0575(0x0003)
    int32_t LeftCount; // 0x0578(0x0004)
    float ProcessDelay; // 0x057C(0x0004)
    float DestroyDelay; // 0x0580(0x0004)
    bool IsCheckBlock; // 0x0584(0x0001)
    bool bOverlapCheckHitBlock; // 0x0585(0x0001)
    uint8_t Pad_03[0x2]; // 0x0586(0x0002)
    float RayCheckHeadHeight; // 0x0588(0x0004)
    bool bNeedBreakGlassWhenOverlap; // 0x058C(0x0001)
    uint8_t Pad_04[0x3]; // 0x058D(0x0003)
    TMap<FName, TSoftObjectPtr<UAnimSequenceBase>> AnimConfig; // 0x0590(0x0050)
    TMap<FName, TSoftObjectPtr<UGPAudioEventAsset>> AudioConfig; // 0x05E0(0x0050)
    FSkillSmokeBreakSetting SmokeBreakSetting; // 0x0630(0x001C)
    FSkillSmokeBreakerInfo SmokeBreakerInfo; // 0x064C(0x0048)
    uint8_t Pad_05[0x4]; // 0x0694(0x0004)
    TWeakObjectPtr<ADFMCharacter> OwnerChar; // 0x0698(0x0008)
    uint8_t Pad_06[0x18]; // 0x06A0(0x0018)
    UShapeComponent* RangeCheckCache; // 0x06B8(0x0008)
    uint8_t Pad_07[0x1]; // 0x06C0(0x0001)
    bool bDebug; // 0x06C1(0x0001)
    uint8_t Pad_08[0x6]; // 0x06C2(0x0006)
    TMap<FName, UAnimSequenceBase*> AnimObjMap; // 0x06C8(0x0050)
    TMap<FName, UGPAudioEventAsset*> AudioObjMap; // 0x0718(0x0050)

    void BP_ApplyOverlapActors(const TArray<AActor*>& AllOverlappingActors); // Flags=0x0C420800, ParamsSize=0x10, Z_Construct=0x12F54BBC
    void BP_LeftTimeUpdate(float CurLeftTime); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12F54BFC
    void BP_OnAnimLoadFinished(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F54C3C
    void BP_OnAudioLoadFinished(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F54C7C
    void BP_StartDestroySelf(bool fromLifeTimeOrCount); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12F54CBC
    void ClearTriggerActors(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F54CFC
    void DestroySelf(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F54D3C
    UAnimSequenceBase* GetAnimByName(FName AnimName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F54D7C
    UGPAudioEventAsset* GetAudioByName(FName AudioName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F54DBC
    void InnerDestroySelf(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F54DFC
    void InnerDestroySelfWithDelay(float delay); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F54E3C
    bool IsCharacterEnemy(AGPCharacter* GPChar); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F54E7C
    bool IsEnemy(AGPCharacterBase* CharecterA, AGPCharacterBase* CharecterB); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x12F54EBC
    bool IsLocalEnemy(); // Flags=0x14020400, ParamsSize=0x1, Z_Construct=0x12F54EFC
    void LogTriggerActors(bool bIsAdd, AActor* OtherActor); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F54F3C
    void OnAnimLoad(TArray<FSoftObjectPath> AssetRef); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F54F7C
    void OnAudioLoad(TArray<FSoftObjectPath> AssetRef); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F54FBC
    void OnDetectorDestroy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F54FFC
    void OnInnerDestroySelf(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F5503C
};

// Class /Script/DFMAbility.DFMAbilityBuffDetector (Size=0xA50, Align=0x8, Flags=0x009000A4, StaticClass=0xE5B96A8)
// Interfaces: AbilitySpawnActorInterface(+0x768), GPSkillActorInterface(+0x780), DamageTakerInterface(+0x790), DamageMakerInterface(+0x7A0), AttachableItemInterface(+0x7B8)
class ADFMAbilityBuffDetector : public ADFMAbilityDetectorBase {
public:
    uint8_t Pad_00[0x60]; // 0x0768(0x0060)
    FMulticastInlineDelegate OnClientInnerDestroySelf; // 0x07C8(0x0010)
    bool bEnableDPVSOnSticky; // 0x07D8(0x0001)
    uint8_t Pad_01[0x3]; // 0x07D9(0x0003)
    TWeakObjectPtr<AGPCharacter> DPVSStickyTargetCharacter; // 0x07DC(0x0008)
    int32_t AbilityID; // 0x07E4(0x0004)
    int32_t OwnerCampID; // 0x07E8(0x0004)
    int32_t OwnerTeamID; // 0x07EC(0x0004)
    uint64_t OwnerUin; // 0x07F0(0x0008)
    bool bServerElimated; // 0x07F8(0x0001)
    uint8_t Pad_02[0x7]; // 0x07F9(0x0007)
    uint64_t StickyCharUin; // 0x0800(0x0008)
    FStickyInfo StickyInfo; // 0x0808(0x00D8)
    bool bRegisterToManager; // 0x08E0(0x0001)
    uint8_t Pad_03[0x7]; // 0x08E1(0x0007)
    TArray<FAbilityDetectorBuffData> AddBuffIDs; // 0x08E8(0x0010)
    int32_t SkillID; // 0x08F8(0x0004)
    int32_t SkillEntityID; // 0x08FC(0x0004)
    bool bTickBuff; // 0x0900(0x0001)
    uint8_t Pad_04[0x3]; // 0x0901(0x0003)
    float TickRate; // 0x0904(0x0004)
    TArray<float> CustomCountTime; // 0x0908(0x0010)
    bool bEnemyTrigger; // 0x0918(0x0001)
    bool bTeammateTrigger; // 0x0919(0x0001)
    bool bTriggerCheckEnemy; // 0x091A(0x0001)
    uint8_t Pad_05[0x5]; // 0x091B(0x0005)
    int64_t HitEffectId; // 0x0920(0x0008)
    float HitEffectDamge; // 0x0928(0x0004)
    float HitEffectAnimTime; // 0x092C(0x0004)
    float HitEffectScale; // 0x0930(0x0004)
    float MPMaxHP; // 0x0934(0x0004)
    float MPCurrHP; // 0x0938(0x0004)
    float MaxHP; // 0x093C(0x0004)
    float CurrHP; // 0x0940(0x0004)
    bool bTakeDamage; // 0x0944(0x0001)
    bool bTeammateDamage; // 0x0945(0x0001)
    bool bSelfDamage; // 0x0946(0x0001)
    uint8_t Pad_06[0x1]; // 0x0947(0x0001)
    FName DestroyFX; // 0x0948(0x0008)
    FName DestroyFXUnderWater; // 0x0950(0x0008)
    FName DestroyFXEnemy; // 0x0958(0x0008)
    FName DestroyFXUnderWaterEnemy; // 0x0960(0x0008)
    FName BindToAttachMeshName; // 0x0968(0x0008)
    bool bBindToAttachMesh; // 0x0970(0x0001)
    bool bOnly3PBindToAttachMesh; // 0x0971(0x0001)
    uint8_t Pad_07[0x2]; // 0x0972(0x0002)
    FName HitBoneName; // 0x0974(0x0008)
    EHitEventType ApplyHitEventType; // 0x097C(0x0001)
    uint8_t Pad_08[0x3]; // 0x097D(0x0003)
    FName AIStaggerName; // 0x0980(0x0008)
    float AppyHitCD; // 0x0988(0x0004)
    bool ApplyHit; // 0x098C(0x0001)
    bool DamageApplyHit; // 0x098D(0x0001)
    uint8_t Pad_09[0x2]; // 0x098E(0x0002)
    int32_t StartApplyHitCnt; // 0x0990(0x0004)
    bool bHitByName; // 0x0994(0x0001)
    ECharacterPart CharacterPart; // 0x0995(0x0001)
    uint8_t Pad_0A[0x2]; // 0x0996(0x0002)
    float HitTargetYaw; // 0x0998(0x0004)
    bool ApplyScoreWhenBeDestroy; // 0x099C(0x0001)
    uint8_t Pad_0B[0x3]; // 0x099D(0x0003)
    EScoreName BeDestroyScore; // 0x09A0(0x0004)
    bool bScoreApplyed; // 0x09A4(0x0001)
    bool bStickyToTargetKeepRotation; // 0x09A5(0x0001)
    bool bStickyToTargetKeepRotationOnBone; // 0x09A6(0x0001)
    bool bCanBeResonance; // 0x09A7(0x0001)
    bool SetAttachComSkipUpdateTransformsWhenHidden; // 0x09A8(0x0001)
    uint8_t Pad_0C[0x3]; // 0x09A9(0x0003)
    TWeakObjectPtr<USkeletalMeshComponent> StickSkeletalMesh; // 0x09AC(0x0008)
    uint32_t StickyTargetID; // 0x09B4(0x0004)
    bool bIsStickyToTarget; // 0x09B8(0x0001)
    uint8_t Pad_0D[0x3]; // 0x09B9(0x0003)
    TWeakObjectPtr<ADFMCharacter> StickyChar; // 0x09BC(0x0008)
    TWeakObjectPtr<AActor> StickyActor; // 0x09C4(0x0008)
    FVector StickyRelativePosition; // 0x09CC(0x000C)
    TMap<uint64_t, float> StaggerCDMap; // 0x09D8(0x0050)
    int32_t ApplyHitCnt; // 0x0A28(0x0004)
    bool bResonance; // 0x0A2C(0x0001)
    uint8_t Pad_0E[0x3]; // 0x0A2D(0x0003)
    UFXResourceContainerComponent* DestroyFXComp; // 0x0A30(0x0008)
    TWeakObjectPtr<UFXResourceContainerComponent> DestroyFXCompChecker; // 0x0A38(0x0008)
    uint8_t Pad_0F[0x8]; // 0x0A40(0x0008)
    UFreezeZoneManagerComponent* BuffDetectorManager; // 0x0A48(0x0008)

    void BP_AEffectBuff(ADFMCharacter* dfmCharacter, bool add); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F5353C
    void BP_ClientStartDestroySelf(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5357C
    void BP_EnableTickBuff(bool enable, bool apply); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F535BC
    ESkillLogicType BP_GetSkillLogicType(); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x12F535FC
    void BP_HPEmpty(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5363C
    void BP_LimitStop(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5367C
    void BP_OnSetCharacterOwner(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F536BC
    void BP_OnStickyToTarget(const FHitResult& ImpactResult); // Flags=0x08420800, ParamsSize=0x88, Z_Construct=0x12F536FC
    void BP_Resonance(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5373C
    void BP_SetAbilitOwner(int32_t SkillEntityIndex, ADFMCharacter* Char); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5377C
    void BP_SetCharacterOwner(ADFMCharacter* Char); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F537BC
    void C204DataReport(AGPCharacter* DamageMaker); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F537FC
    bool CheckBuffTime(ADFMCharacter* dfmCharacter, int32_t BuffID, float MinTime); // Flags=0x40040401, ParamsSize=0x18, Z_Construct=0x12F5383C
    void ClientOnInnerDestroySelf(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5387C
    void ClientPlayCameraHitEffect(uint64_t uin); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F538BC
    void DamageTakerApplyDamageEffect(const bool& bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x00420400, ParamsSize=0x910, Z_Construct=0x12F538FC
    void DeactiveFXResourceContainerComponent(UFXResourceContainerComponent* FX, int32_t FXHandle); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5393C
    int32_t GetAbility(); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12F5397C
    ADFMCharacter* GetAbilityCharacter(); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x12F539BC
    UDFMAbilityInstance* GetAbilityInstance(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F539FC
    TEnumAsByte<ENetRole> GetAbilityRole(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F53A3C
    USkeletalMeshComponent* GetGPMesh(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F53A7C
    FName GetResourcePath(FName Key); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F53ABC
    float GetTimerRemaining(); // Flags=0x14020401, ParamsSize=0x4, Z_Construct=0x12F53AFC
    bool Is1P(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F53B3C
    void OnClientStartDestroySelf(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F53B7C
    void OnRep_StickyInfo(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F53BBC
    void OnStickyTargetDied(AActor* Vehicle); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F53BFC
    void OnStickyToTarget(const FHitResult& ImpactResult); // Flags=0x00420400, ParamsSize=0x88, Z_Construct=0x12F53C3C
    void RemovePostEffect(FName PostEffectName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F53C7C
    void Rep_AbilityID(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F53CBC
    void Rep_OwnerUin(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F53CFC
    void Rep_ServerElimate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F53D3C
    void Rep_StickyToChar(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F53D7C
    void RequestStaggerByName(ADFMCharacter* dfmCharacter, FName StaggerName, const bool bOverrideCurStagger, const bool bShouldTurn, const float TargetYaw, float cd); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F53DBC
    void SetAbility(int32_t InSkillID); // Flags=0x04020400, ParamsSize=0x4, Z_Construct=0x12F53DFC
    void SetBuffTime(ADFMCharacter* dfmCharacter, int32_t BuffID, float TargetTime); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F53E3C
    void SetPostEffectActive(FName PostEffectName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F53E7C
    void ShowHitAbilityActorMarker(const bool& bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x910, Z_Construct=0x12F53EBC
    void StickyToTarget(const FHitResult& ImpactResult); // Flags=0x04420400, ParamsSize=0x88, Z_Construct=0x12F53EFC
    void StickyToTargetEx(const FHitResult& ImpactResult, bool FixStick, bool OnlyFixCharacter); // Flags=0x04420400, ParamsSize=0x8C, Z_Construct=0x12F53F3C
    void SyncActor(ADFMAbilityBuffDetector* detector); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F53F7C
    bool TryStickyToThrowAttachable(const FHitResult& ImpactResult); // Flags=0x00420401, ParamsSize=0x8C, Z_Construct=0x12F53FBC
    void UpdateAttachComSkipUpdateTransformsWhenHidden(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F53FFC
    void UpdatePostEffectScalarParameters(FName PostEffectName, FName ParameterName, float Value); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12F5403C
    void UpdatePostEffectVectorParameters(FName PostEffectName, FName ParameterName, FLinearColor Value); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x12F5407C
};

// Class /Script/DFMAbility.DFMAbilityFireArrow (Size=0xC30, Align=0x8, Flags=0x009000A4, StaticClass=0xE5D179C)
// Interfaces: DFMAIAvoidableActorInterface(+0xA50), GPSkillThreatMarkerInterface(+0xA58), EMPTakerInterface(+0xA60)
class ADFMAbilityFireArrow : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x18]; // 0x0A50(0x0018)
    TArray<FDFMAbilityArrowData> GameModeArrowDataList; // 0x0A68(0x0010)
    int32_t ThreatId; // 0x0A78(0x0004)
    int32_t ThreatId_InWater; // 0x0A7C(0x0004)
    float LifeTime_StickyToChar; // 0x0A80(0x0004)
    FName ElectricEffectID; // 0x0A84(0x0008)
    FName ElectricEffectIDInWater; // 0x0A8C(0x0008)
    float ElectricEffectInterval; // 0x0A94(0x0004)
    int32_t PullOutArrowSkillID; // 0x0A98(0x0004)
    FName StickyAttachMeshName; // 0x0A9C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0AA4(0x0004)
    UCapsuleComponent* RangeCheckCapsule; // 0x0AA8(0x0008)
    bool bInWater; // 0x0AB0(0x0001)
    bool bStopDamage; // 0x0AB1(0x0001)
    uint8_t Pad_02[0x2]; // 0x0AB2(0x0002)
    float RealCheckRadius; // 0x0AB4(0x0004)
    float TickEffectTime; // 0x0AB8(0x0004)
    float CurTime; // 0x0ABC(0x0004)
    int64_t AttackValueId; // 0x0AC0(0x0008)
    int64_t BarbedWireAttackValueId; // 0x0AC8(0x0008)
    int32_t BarbedWireAddBuffId; // 0x0AD0(0x0004)
    bool bBarbedWireAttackHitSelf; // 0x0AD4(0x0001)
    uint8_t Pad_03[0x3]; // 0x0AD5(0x0003)
    float MakeDamageInterval; // 0x0AD8(0x0004)
    float MakeDamageTime; // 0x0ADC(0x0004)
    float ArrowFlyDis; // 0x0AE0(0x0004)
    int32_t TeamOrCampID; // 0x0AE4(0x0004)
    float CreateTime; // 0x0AE8(0x0004)
    uint8_t Pad_04[0x4]; // 0x0AEC(0x0004)
    TSet<int32_t> HitPlayerSet; // 0x0AF0(0x0050)
    TArray<ADFMCharacter*> PendingCharacters; // 0x0B40(0x0010)
    FGPWeaponBulletThrowableProjectileInfo ProjectileInfo; // 0x0B50(0x007C)
    uint8_t Pad_05[0x4]; // 0x0BCC(0x0004)
    uint64_t LastStickyCharUin; // 0x0BD0(0x0008)
    bool bShowMarker; // 0x0BD8(0x0001)
    bool bHasStickyTarget; // 0x0BD9(0x0001)
    uint8_t Pad_06[0x6]; // 0x0BDA(0x0006)
    TSet<uint32_t> AllHitTargets; // 0x0BE0(0x0050)

    bool ActorIsLocal(AActor* Target); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5703C
    void AddHitTarget(const FDamageResultInfo& DamageResult); // Flags=0x00480401, ParamsSize=0x908, Z_Construct=0x12F5707C
    void AddScoreInfo(EScoreName ScoreType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F570BC
    void BP_PlayElectricEffect(FVector TargetPos); // Flags=0x08820800, ParamsSize=0xC, Z_Construct=0x12F570FC
    void BP_StopElectricEffect(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F5713C
    void CheckBarbedWireDamage(AGPCharacter* Target, bool bIsOverlapEnemy); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5717C
    void ClientOnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12F571BC
    void ClientOnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F571FC
    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F5723C
    bool IsOnwerEnemyWithVehicle(ADFMVehicleBase* Vehicle); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5727C
    bool IsTeammateNoMe(AGPCharacter* Target); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F572BC
    void MakeDamage(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F572FC
    void PullOut(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5733C
    void Rep_StopDamage(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5737C
    void SetFlyDistance(float FlyDis); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F573BC
    void StopFireArrowDamage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F573FC
};

// Class /Script/DFMAbility.DFMAIBoss07AbilityFireArrow (Size=0xC30, Align=0x8, Flags=0x008000A4, StaticClass=0x128E4074)
class ADFMAIBoss07AbilityFireArrow : public ADFMAbilityFireArrow {
public:

    void SetFireArrowDamage(bool StopDamage); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F61AFC
};

// Class /Script/DFMAbility.DFMAIBoss07RCVCharacter (Size=0x4530, Align=0x10, Flags=0x009000A4, StaticClass=0x128E3DEC)
// Interfaces: AIBoss07Interface(+0x4330)
class ADFMAIBoss07RCVCharacter : public ADFMAIRCVCharacter {
public:
    uint8_t Pad_00[0x8]; // 0x4330(0x0008)
    FMulticastInlineDelegate OnAIADSWeaponEvent; // 0x4338(0x0010)
    uint8_t Pad_01[0x50]; // 0x4348(0x0050)
    UGPSkeletalMeshComponent* SkeletalMeshComponent; // 0x4398(0x0008)
    UDFMAIBoss07ADSComponent* Boss07ADSComponent; // 0x43A0(0x0008)
    USphereComponent* SphereComponent; // 0x43A8(0x0008)
    uint8_t Pad_02[0x8]; // 0x43B0(0x0008)
    UAnimationAsset* AnimationToPlay; // 0x43B8(0x0008)
    UAnimationAsset* PlaceAnimation; // 0x43C0(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> InterceptAudio; // 0x43C8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BeIntercepted2DAudio; // 0x43F0(0x0028)
    FName InterceptEffectId; // 0x4418(0x0008)
    FName FireEffectId; // 0x4420(0x0008)
    FName BeamEffectId; // 0x4428(0x0008)
    FAIADSWeaponEffectData BeanEffectData; // 0x4430(0x0020)
    EAIADSChargeType ADSChargeType; // 0x4450(0x0001)
    uint8_t Pad_03[0x3]; // 0x4451(0x0003)
    float ProtectedRange; // 0x4454(0x0004)
    float ProtectedCoolDown; // 0x4458(0x0004)
    float CoolDownPerAmmo; // 0x445C(0x0004)
    bool bInterruptChargingWhenFire; // 0x4460(0x0001)
    uint8_t Pad_04[0x3]; // 0x4461(0x0003)
    float ProtectedRemainCount; // 0x4464(0x0004)
    float IntervalFire; // 0x4468(0x0004)
    uint8_t Pad_05[0x4]; // 0x446C(0x0004)
    float ProtectedSquadDis; // 0x4470(0x0004)
    float DisProtectedSquadDis; // 0x4474(0x0004)
    TArray<int32_t> IgnoreSkillIDList; // 0x4478(0x0010)
    TMap<EAIADSState, FLinearColor> ADSStateMap; // 0x4488(0x0050)
    float ProtectedRemainCounter; // 0x44D8(0x0004)
    EAIADSState ADSState; // 0x44DC(0x0001)
    uint8_t Pad_06[0x3]; // 0x44DD(0x0003)
    float TickInterval; // 0x44E0(0x0004)
    bool bBlockStinger; // 0x44E4(0x0001)
    uint8_t Pad_07[0x3]; // 0x44E5(0x0003)
    FVector FirePointHeight; // 0x44E8(0x000C)
    uint8_t Pad_08[0x4]; // 0x44F4(0x0004)
    UGPAudioEventAsset* DeployAudio; // 0x44F8(0x0008)
    UGPAudioEventAsset* DestroyAudio; // 0x4500(0x0008)
    FName DestroyEffectId; // 0x4508(0x0008)
    float OuterRadius; // 0x4510(0x0004)
    int32_t OuterAttackerValueID; // 0x4514(0x0004)
    TArray<FSubTrailFX> SubTrailFXList; // 0x4518(0x0010)
    uint8_t Pad_09[0x8]; // 0x4528(0x0008)

    void AIADSWeaponEvent_RPC(EAIADSWeaponEvent Event, FName SocketName); // Flags=0x00024CC0, ParamsSize=0xC, Z_Construct=0x12F615BC
    void BP_AddADSDetector(FGPPlayerUIN Uid, ADFMAIADSDetector* ADSDetector); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F615FC
    void BP_RemoveADSDetector(FGPPlayerUIN Uid); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F6163C
    FVector GetFireLocBySocket(FName Socket); // Flags=0x08820800, ParamsSize=0x14, Z_Construct=0x12F6167C
    void OnAIADSWeaponEvent__DelegateSignature(EAIADSWeaponEvent Event, FName SocketName); // Flags=0x00130000, ParamsSize=0xC, Z_Construct=0x11324D0C
    void OnProjectileIntercepted(FVector ProjectilePos, AActor* BulletCreator); // Flags=0x00824CC0, ParamsSize=0x18, Z_Construct=0x12F616BC
    void OnRep_ProtectedRemainCounter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F616FC
    void SetEnabledADS(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F6173C
    void TryDestroyThrowBlocking(UObject* Context, const FVector& Pos, const FQuat& Rot, const FVector& BoxHalfExtent); // Flags=0x04C22401, ParamsSize=0x40, Z_Construct=0x12F6177C
};

// Class /Script/DFMAbility.DFMAICharacterCallDog (Size=0x49C0, Align=0x10, Flags=0x009000A4, StaticClass=0x128E414C)
// Interfaces: AbilityActorInterface(+0x4328), GPSkillThreatMarkerInterface(+0x4330), AudioListenerInterface(+0x4338)
class ADFMAICharacterCallDog : public ADFMAICharacter {
public:
    uint8_t Pad_00[0x10]; // 0x4330(0x0010)
    TArray<FCallDogGameRoleData> AllGameRoleData; // 0x4340(0x0010)
    int32_t HitAddBuffID; // 0x4350(0x0004)
    uint8_t Pad_01[0x4]; // 0x4354(0x0004)
    TArray<FCallDogHitAddBuffConfig> HitAddBuffExtraConfigs; // 0x4358(0x0010)
    int32_t HitAddBuffID_RobotAI; // 0x4368(0x0004)
    float AttackTargetHalfHeightCheckScale; // 0x436C(0x0004)
    float AttackStartExtraHeightOffset; // 0x4370(0x0004)
    float AttackTargetLineTraceCD; // 0x4374(0x0004)
    float AttackAddBuffMaxDistance; // 0x4378(0x0004)
    float AttackTargetMaxAngle; // 0x437C(0x0004)
    float AttackCloseRangeDistance; // 0x4380(0x0004)
    float AttackCloseRangeMaxAngle; // 0x4384(0x0004)
    float OwnerDeadDamageScale; // 0x4388(0x0004)
    float TeamDogNum2DamageScale; // 0x438C(0x0004)
    float TeamDogNum3DamageScale; // 0x4390(0x0004)
    int32_t TeamDogNum2HitAddBuffID; // 0x4394(0x0004)
    int32_t TeamDogNum3HitAddBuffID; // 0x4398(0x0004)
    bool bDespawnWhenOwnerDeadOnHurt; // 0x439C(0x0001)
    uint8_t Pad_02[0x3]; // 0x439D(0x0003)
    TArray<int32_t> DamageAllowBuffIds; // 0x43A0(0x0010)
    float PetDogCoolDown; // 0x43B0(0x0004)
    float PetDogMaxDistance; // 0x43B4(0x0004)
    float PetDogShowHUDMaxDistance; // 0x43B8(0x0004)
    FName PetDogBlackboardKey; // 0x43BC(0x0008)
    FVector PetDogTargetOffset; // 0x43C4(0x000C)
    float PetDogNavZTolerance; // 0x43D0(0x0004)
    FVector PetDogNavProjectExtent; // 0x43D4(0x000C)
    float PetDogBlockingSweepRadius; // 0x43E0(0x0004)
    uint8_t Pad_03[0x4]; // 0x43E4(0x0004)
    FText PetDogCDTips; // 0x43E8(0x0018)
    FText PetDogCheckFailedTips; // 0x4400(0x0018)
    FText DogDespawnTips; // 0x4418(0x0018)
    float PetDogTipsShowTime; // 0x4430(0x0004)
    uint8_t Pad_04[0x4]; // 0x4434(0x0004)
    TSoftObjectPtr<UObject> PetDogSoftIcon_Mobile; // 0x4438(0x0028)
    float OwnerMoveThresholdDistance; // 0x4460(0x0004)
    float DogSelfMoveThresholdDistance; // 0x4464(0x0004)
    float CallBackTeleportDelayReduce; // 0x4468(0x0004)
    float TeleportBlockDurationAfterHurt; // 0x446C(0x0004)
    FVector FindOwnerNavProjExtent; // 0x4470(0x000C)
    float FindOwnerNearbyMaxHeight; // 0x447C(0x0004)
    float FindOwnerNearbyMinHeight; // 0x4480(0x0004)
    float TeleportMaxWaterDepth; // 0x4484(0x0004)
    TArray<float> TryFindNavPointYawOffsets; // 0x4488(0x0010)
    float MaxCallBackDistance; // 0x4498(0x0004)
    float MaxCallBackEndTimeSeconds; // 0x449C(0x0004)
    float CommandMoveMarkerReachDistance; // 0x44A0(0x0004)
    float CommandMoveMarkerMinShowTime; // 0x44A4(0x0004)
    FText CommandMoveFailedTips; // 0x44A8(0x0018)
    float CommandMoveFailedTipsShowTime; // 0x44C0(0x0004)
    float CommandMovePathEndDistanceTolerance; // 0x44C4(0x0004)
    bool bEnableCommandMovePhase1; // 0x44C8(0x0001)
    uint8_t Pad_05[0x7]; // 0x44C9(0x0007)
    UEnvQuery* CommandMoveEnvQuery; // 0x44D0(0x0008)
    int32_t CommandMoveTargetCandidateCount; // 0x44D8(0x0004)
    float CommandMoveTargetNavNearbyMaxHeight; // 0x44DC(0x0004)
    float CommandMoveTargetNavNearbyOffset1; // 0x44E0(0x0004)
    float CommandMoveTargetNavNearbyOffset2; // 0x44E4(0x0004)
    bool bEnableCommandMovePhase2; // 0x44E8(0x0001)
    uint8_t Pad_06[0x7]; // 0x44E9(0x0007)
    UEnvQuery* CommandMoveDogAnchorEnvQuery; // 0x44F0(0x0008)
    int32_t CommandMoveDogAnchorCandidateCount; // 0x44F8(0x0004)
    float CommandMoveDogAnchorNavNearbyMaxHeight; // 0x44FC(0x0004)
    float CommandMoveDogAnchorNavNearbyOffset1; // 0x4500(0x0004)
    float CommandMoveDogAnchorNavNearbyOffset2; // 0x4504(0x0004)
    bool bEnableCommandMovePhase3; // 0x4508(0x0001)
    uint8_t Pad_07[0x7]; // 0x4509(0x0007)
    UEnvQuery* CommandMoveOwnerAnchorEnvQuery; // 0x4510(0x0008)
    int32_t CommandMoveOwnerAnchorCandidateCount; // 0x4518(0x0004)
    float CommandMoveOwnerAnchorNavNearbyMaxHeight; // 0x451C(0x0004)
    float CommandMoveOwnerAnchorNavNearbyOffset1; // 0x4520(0x0004)
    float CommandMoveOwnerAnchorNavNearbyOffset2; // 0x4524(0x0004)
    AActor* CommandMoveQuerier; // 0x4528(0x0008)
    uint8_t Pad_08[0x4]; // 0x4530(0x0004)
    float CommandMoveInternalCD; // 0x4534(0x0004)
    uint8_t Pad_09[0x4]; // 0x4538(0x0004)
    FName HitBoneName; // 0x453C(0x0008)
    EHitEventType ApplyHitEventType; // 0x4544(0x0001)
    uint8_t Pad_0A[0x3]; // 0x4545(0x0003)
    float AppyHitCD; // 0x4548(0x0004)
    float SkillTaskMaxDuration; // 0x454C(0x0004)
    int32_t ThreatId; // 0x4550(0x0004)
    bool bIgnorePawnCollision; // 0x4554(0x0001)
    bool bIgnoreDamageTraceInHurt; // 0x4555(0x0001)
    uint8_t Pad_0B[0x2]; // 0x4556(0x0002)
    TArray<int32_t> IgnoreDamageTraceSkillIDs; // 0x4558(0x0010)
    int32_t HitFeedbackAudioId; // 0x4568(0x0004)
    FName DogSpawnAudioKey; // 0x456C(0x0008)
    FName DogDespawnAudioKey; // 0x4574(0x0008)
    FName DogHurtAudioKey; // 0x457C(0x0008)
    FName DogAttackHitAudioKey; // 0x4584(0x0008)
    FName DogFXSmokeAudioKey; // 0x458C(0x0008)
    FName DogHitDamageAudioKey; // 0x4594(0x0008)
    float HitDamageSoundMinInterval; // 0x459C(0x0004)
    FName DogCallBackAudioKey; // 0x45A0(0x0008)
    FName DogMoveToMarkerAudioKey; // 0x45A8(0x0008)
    FName DogNoHPVOName; // 0x45B0(0x0008)
    FName DogRebornVOName; // 0x45B8(0x0008)
    FName SkillEndVOName; // 0x45C0(0x0008)
    FName DogAttackVOName; // 0x45C8(0x0008)
    FName PetDogVOName; // 0x45D0(0x0008)
    FName MarkTargetVOName; // 0x45D8(0x0008)
    FName CallBackVOName; // 0x45E0(0x0008)
    float AudioListenerScanDegrees; // 0x45E8(0x0004)
    float AudioListenerScanRadius; // 0x45EC(0x0004)
    bool bAudioUseListenRange; // 0x45F0(0x0001)
    uint8_t Pad_0C[0x3]; // 0x45F1(0x0003)
    float NoTargetSafeDuration; // 0x45F4(0x0004)
    float UnderWaterCheckInterval; // 0x45F8(0x0004)
    bool bEnableNavPositionCheck; // 0x45FC(0x0001)
    bool bEnableNavPositionCheckPoly; // 0x45FD(0x0001)
    uint8_t Pad_0D[0x2]; // 0x45FE(0x0002)
    float NavPositionCheckInterval; // 0x4600(0x0004)
    FVector NavPositionCheckExtent; // 0x4604(0x000C)
    float NavPositionPlatformCheckRadius; // 0x4610(0x0004)
    float NavPositionGroundTraceDistance; // 0x4614(0x0004)
    float NavPositionGroundTraceStartZOffset; // 0x4618(0x0004)
    float NavPositionMaxInvalidDuration; // 0x461C(0x0004)
    float NavPositionTeleportStartDuration; // 0x4620(0x0004)
    float NavPositionTeleportMinDistance; // 0x4624(0x0004)
    float NavPositionTeleportMaxDistance; // 0x4628(0x0004)
    float OwnerInVehicleDespawnDistance; // 0x462C(0x0004)
    FName CallDogHudName; // 0x4630(0x0008)
    float ClientTimerTickInterval; // 0x4638(0x0004)
    float ClientTimerTickIntervalHD; // 0x463C(0x0004)
    int32_t MaxMovementQualityLevelForLocalPlayer; // 0x4640(0x0004)
    uint8_t Pad_0E[0x4]; // 0x4644(0x0004)
    FText CallDogName; // 0x4648(0x0018)
    TMap<int32_t, float> SkillDamageScaleMap; // 0x4660(0x0050)
    bool bUseHPDamageScaleWithAmmoLevel; // 0x46B0(0x0001)
    uint8_t Pad_0F[0x7]; // 0x46B1(0x0007)
    UCurveFloat* HPDamageScaleCurve; // 0x46B8(0x0008)
    FName DogInFXName; // 0x46C0(0x0008)
    FName DogOutFXName; // 0x46C8(0x0008)
    float DogFXOffsetZ; // 0x46D0(0x0004)
    float DogTeleportFXScale; // 0x46D4(0x0004)
    FName RescueItemTag; // 0x46D8(0x0008)
    FName RescueItemSocketName; // 0x46E0(0x0008)
    float RescueItemScale; // 0x46E8(0x0004)
    uint8_t Pad_10[0x4]; // 0x46EC(0x0004)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> MPColorMaterial; // 0x46F0(0x0050)
    TMap<int32_t, TSoftObjectPtr<UMaterialInterface>> MPColorMaterial_Mobile; // 0x4740(0x0050)
    int32_t MPColorSwapCamp; // 0x4790(0x0004)
    FCallDogPreferenceOverride PreferenceOverride; // 0x4794(0x0007)
    bool bHasInitAbilityInfo; // 0x479B(0x0001)
    uint8_t Pad_11[0x4]; // 0x479C(0x0004)
    FGPAbilityInfo AbilityInfo; // 0x47A0(0x0038)
    FGameplayTag PetDogTag; // 0x47D8(0x0008)
    ECallDogState CallDogState; // 0x47E0(0x0001)
    bool bIsDoDespawn; // 0x47E1(0x0001)
    uint8_t Pad_12[0x2]; // 0x47E2(0x0002)
    float StartSkillTaskTime; // 0x47E4(0x0004)
    float CallDogCurrHP; // 0x47E8(0x0004)
    int32_t CallDogDebugValue; // 0x47EC(0x0004)
    bool bIsLeftTimeEnd; // 0x47F0(0x0001)
    uint8_t Pad_13[0x3]; // 0x47F1(0x0003)
    float CurrLeftTime; // 0x47F4(0x0004)
    float SyncedCurrLeftTime; // 0x47F8(0x0004)
    uint8_t Pad_14[0x4]; // 0x47FC(0x0004)
    float DespawnElapsedTime; // 0x4800(0x0004)
    float SafeMaxWorldTime; // 0x4804(0x0004)
    ECallDogOwnerState CallDogOwnerState; // 0x4808(0x0001)
    uint8_t Pad_15[0x3]; // 0x4809(0x0003)
    float CallDogOwnerStateDuration; // 0x480C(0x0004)
    float CallDogFarFromOwnerDuration; // 0x4810(0x0004)
    float CallDogFarFromOwnerZDiffDuration; // 0x4814(0x0004)
    float CallDogFarFromOwnerCallBackDuration; // 0x4818(0x0004)
    bool bIsSurroundingSafe; // 0x481C(0x0001)
    uint8_t Pad_16[0x3]; // 0x481D(0x0003)
    float NoTargetAccumulatedTime; // 0x4820(0x0004)
    float CallDogOwnerStillDuration; // 0x4824(0x0004)
    FVector OwnerStillAnchorLocation; // 0x4828(0x000C)
    bool bHasOwnerStillAnchor; // 0x4834(0x0001)
    uint8_t Pad_17[0x3]; // 0x4835(0x0003)
    float CallDogSelfStillDuration; // 0x4838(0x0004)
    FVector DogSelfStillAnchorLocation; // 0x483C(0x000C)
    float UnderWaterCheckAccumTime; // 0x4848(0x0004)
    float UnderWaterStillDuration; // 0x484C(0x0004)
    FVector UnderWaterStillAnchorLocation; // 0x4850(0x000C)
    float NavPositionCheckAccumTime; // 0x485C(0x0004)
    float NavPositionInvalidDuration; // 0x4860(0x0004)
    float CallBackInRangeDuration; // 0x4864(0x0004)
    float NextPetDogTime; // 0x4868(0x0004)
    uint8_t Pad_18[0xC]; // 0x486C(0x000C)
    UStaticMeshComponent* RescueItemMeshComp; // 0x4878(0x0008)
    bool bOwnerDamageEventsBound; // 0x4880(0x0001)
    uint8_t Pad_19[0x3]; // 0x4881(0x0003)
    float LastHurtWorldTime; // 0x4884(0x0004)
    AGPCharacter* LastIrritantSmokeHitTarget; // 0x4888(0x0008)
    uint8_t Pad_1A[0x98]; // 0x4890(0x0098)
    int32_t CurrentDataIndex; // 0x4928(0x0004)
    uint8_t Pad_1B[0x4]; // 0x492C(0x0004)
    FCallDogGameRoleData CurrentData; // 0x4930(0x0050)
    uint8_t Pad_1C[0x1C]; // 0x4980(0x001C)
    bool bHasPendingCmd; // 0x499C(0x0001)
    uint8_t Pad_1D[0x3]; // 0x499D(0x0003)
    int32_t PendingCmdType; // 0x49A0(0x0004)
    FVector PendingCmdLocation; // 0x49A4(0x000C)
    UDFMAudioListenerComponent* AudioListenerComp; // 0x49B0(0x0008)
    uint8_t Pad_1E[0x8]; // 0x49B8(0x0008)

    void AddBuffToTarget(int32_t BuffID, AGPCharacter* InTarget, ECharacterPart BuffPart); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F61B7C
    void AddLeftTime(float ExtraTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F61BBC
    void ApplyIgnorePawnCollisionIfNeeded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F61BFC
    void AttackTarget(bool bIsBite, AGPCharacter* InTarget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F61C3C
    bool BaseCheckDogInteract(ACharacter* InOperatorCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F61C7C
    bool CanMarkTarget(ADFMCharacter* Target, float InViewCD, float NotInViewCD); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12F61CBC
    bool CheckAttackTarget(AGPCharacter* InTarget, bool bCheckDistanceAndAngle, bool bUseLineTraceCD); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F61CFC
    bool CheckCharacterOwner(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F61D3C
    void ClientSetOwnerDog(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F61D7C
    void ClientTimerTick(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F61DBC
    float CountDistanceToOwner(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F61DFC
    void DataFlowAddDamage(float InRealDamage, bool bTargetIsAI, AGPCharacter* InTarget); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F61E3C
    void DataFlowAddDogHitEnemyInIrritantSmokeCount(AGPCharacter* InTarget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F61E7C
    void DataFlowAddHealthDepletedCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F61EBC
    void DataFlowAddHealthRecoverCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F61EFC
    void DataFlowAddIrritantSmokeDogTrackPlayerCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F61F3C
    void DataFlowAddLongPressXRecallCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F61F7C
    void DataFlowAddMarkPlayerCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F61FBC
    void DataFlowAddShortPressXCommandCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F61FFC
    void DataFlowAddShortPressXDogChaseEnemyCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F6203C
    void DataFlowAddShortPressXDogReachTargetCount(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F6207C
    void DoDespawn(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F620BC
    int32_t FindGameRoleDataIndex(); // Flags=0x40040401, ParamsSize=0x4, Z_Construct=0x12F620FC
    bool FindNavNearbyLocation(FVector BaseLocation, float MaxHeight, float OffSet1, float OffSet2, FVector& OutLocation); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x12F6213C
    bool FindNavNearbyLocations(FVector BaseLocation, float MaxHeight, float OffSet1, float OffSet2, TArray<FVector>& OutLocations, int32_t MaxCount); // Flags=0x04C20401, ParamsSize=0x30, Z_Construct=0x12F6217C
    bool FindOwnerNearbyLocation(float MinDistance, float MaxDistance, FVector& OutLocation); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12F621BC
    float GetCallDogCurrHP(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F621FC
    float GetCallDogFarFromOwnerDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F6223C
    float GetCallDogMaxHP(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F6227C
    ECallDogOwnerState GetCallDogOwnerState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F622BC
    float GetCallDogOwnerStateDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F622FC
    float GetCallDogOwnerStillDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F6233C
    float GetCallDogSelfStillDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F6237C
    int32_t GetCallDogSkillID(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F623BC
    ECallDogState GetCallDogState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F623FC
    FVector GetDebugTargetLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12F6243C
    AGPCharacter* GetDebugTargetTarget(FVector CheckLocation, float CheckDistance); // Flags=0x54820401, ParamsSize=0x18, Z_Construct=0x12F6247C
    bool GetIsSurroundingSafe(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F624BC
    float GetLeftTimePercent(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F624FC
    float GetLongPressPercent(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6253C
    float GetNoTargetAccumulatedTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F6257C
    FVector GetOwnerLocation(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F625BC
    void HideCallDogHud(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F625FC
    void HideCallDogMapIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6263C
    void HideCallDogMarker(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6267C
    void HideRescueItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F626BC
    void InitGameRoleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F626FC
    void InitLeftTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6273C
    bool IsInSkillTask(float TaskMaxDuration); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F6277C
    bool IsNeedTeleportToOwner(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F627BC
    void MulticastPlayDogFX(bool bIsIn, FVector InLocationZeroOrigin, float FXScale); // Flags=0x00844CC1, ParamsSize=0x14, Z_Construct=0x12F627FC
    void MulticastPlayHitDamageSound(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x12F6283C
    void MulticastPlayHitSound(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x12F6287C
    void NotifyHitFeedback(AGPCharacter* InTarget); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F628BC
    void OnAICharacterFinishSkillTask(AGPCharacter* GPAICharacter, const FName CustomStateName); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F628FC
    void OnAICharacterStartSkillTask(AGPCharacter* GPAICharacter, const FName CustomStateName); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F6293C
    void OnArenaRoundStateChange(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6297C
    void OnDestroyAbilityActor(EDestroyAbilityActorReason Reason); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F629BC
    void OnLocalFocusPlayerPawnChanged(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F629FC
    void OnPetDog(ACharacter* OperatorCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F62A3C
    void OnRep_AbilityInfo(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F62A7C
    void OnRep_CallDogState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62ABC
    void OnRep_SyncedCurrLeftTime(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62AFC
    void OnSkillRemove(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F62B3C
    void PlayDogFX(bool bIsIn, FVector InLocation, float FXScale); // Flags=0x00840401, ParamsSize=0x14, Z_Construct=0x12F62B7C
    void PlayDogSound(FName AudioKey, AGPCharacter* TargetCharacter); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F62BBC
    void ResetHP(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F62BFC
    void ResumeCD(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62C3C
    void SetCallDogState(ECallDogState InCallDogState, bool bForce); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F62C7C
    void SetLeftTime(float DesiredLeftTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F62CBC
    void SetSkillComOwnerDog(bool bIsSet); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F62CFC
    void ShowCallDogHud(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62D3C
    void ShowCallDogMapIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62D7C
    void ShowCallDogMarker(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62DBC
    void ShowRescueItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F62DFC
    void SyncCurrLeftTimeToClient(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62E3C
    void TeleportToLocation(FVector InLocation, FRotator InRotation); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F62E7C
    void TeleportToOwner(float MinDistance, float MaxDistance); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F62EBC
    void TickAutoHeal(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F62EFC
    void TickCallDogHud(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F62F3C
    void TickCheckNavPosition(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F62F7C
    void TickCheckSelfUnderWater(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F62FBC
    void TickCollectDogSelfStillDuration(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F62FFC
    void TickCollectFarFromOwnerDuration(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6303C
    void TickCollectOwnerState(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6307C
    void TickCollectOwnerStillDuration(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F630BC
    void TickCollectSurroundingSafe(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F630FC
    void TickExitCallBackState(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6313C
    void TickIdleAutoHeal(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6317C
    void TickLeftTimeAccumulate(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F631BC
    void TickLeftTimeServerJudge(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F631FC
    void TryPlaySpawnSoundIfReady(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6323C
};

// Class /Script/DFMAbility.DFMAbilityADSDefencer (Size=0x628, Align=0x8, Flags=0x009000A4, StaticClass=0x128E1EB4)
// Interfaces: GPMarkableActorInterface(+0x5A0), EMPTakerInterface(+0x5B0)
class ADFMAbilityADSDefencer : public ADFMAbilityLevelActor {
public:
    uint8_t Pad_00[0x18]; // 0x05A0(0x0018)
    bool bOnlyTeammate; // 0x05B8(0x0001)
    uint8_t Pad_01[0x7]; // 0x05B9(0x0007)
    UGPAudioEventAsset* DeployAudio; // 0x05C0(0x0008)
    UGPAudioEventAsset* DestroyAudio; // 0x05C8(0x0008)
    UGPAudioEventAsset* LoopStartAudio; // 0x05D0(0x0008)
    UGPAudioEventAsset* LoopStopAudio; // 0x05D8(0x0008)
    FName FlashingEffectId; // 0x05E0(0x0008)
    FName DestroyEffectId; // 0x05E8(0x0008)
    float AutoDestroyTime; // 0x05F0(0x0004)
    int32_t ConfigAvaliableCount; // 0x05F4(0x0004)
    float CreateTime; // 0x05F8(0x0004)
    uint8_t Pad_02[0x4]; // 0x05FC(0x0004)
    UGameStaticAkComponent* GameAkComp; // 0x0600(0x0008)
    uint8_t Pad_03[0x8]; // 0x0608(0x0008)
    UFXResourceContainerComponent* FlashingEffect; // 0x0610(0x0008)
    uint8_t Pad_04[0x4]; // 0x0618(0x0004)
    float RebornRange; // 0x061C(0x0004)
    uint8_t Pad_05[0x8]; // 0x0620(0x0008)

    void CheckIsInsideWalkableSplines(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5177C
    void DelayDestroy(float time); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F517BC
    bool IsSameCamp(APlayerController* OwnerPlayer); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F517FC
    void OnCharacterExpertIdChanged(int32_t OldExpertId, int32_t CurExpertId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5183C
    void OnSectorTransEnd(int32_t ActiveID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F5187C
};

// Class /Script/DFMAbility.DFMAbilityAction (Size=0x28, Align=0x8, Flags=0x003010A1, StaticClass=0x1368D54C)
class UDFMAbilityAction : public UObject {
public:
};

// Class /Script/DFMAbility.DFMAbilityAddBufferToSelf (Size=0xA58, Align=0x8, Flags=0x008000A4, StaticClass=0x12C544F8)
class ADFMAbilityAddBufferToSelf : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x8]; // 0x0A50(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityBaseBox (Size=0xB38, Align=0x8, Flags=0x008000A4, StaticClass=0xE5B9E10)
// Interfaces: GPMarkableActorInterface(+0xA50)
class ADFMAbilityBaseBox : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0xC]; // 0x0A50(0x000C)
    float AddCD; // 0x0A5C(0x0004)
    float TickInterval; // 0x0A60(0x0004)
    float RealCheckRadius; // 0x0A64(0x0004)
    FName BoxMeshTag; // 0x0A68(0x0008)
    float StopBoxMeshTickTime; // 0x0A70(0x0004)
    uint8_t Pad_01[0x4]; // 0x0A74(0x0004)
    TArray<FDFMAbilityBaseBoxCD> BoxCDList; // 0x0A78(0x0010)
    uint8_t Pad_02[0xC]; // 0x0A88(0x000C)
    bool bTickMoveInWater; // 0x0A94(0x0001)
    bool bEnteredTsunamiWater; // 0x0A95(0x0001)
    uint8_t Pad_03[0x2]; // 0x0A96(0x0002)
    float WaterHeightBaseZero; // 0x0A98(0x0004)
    uint8_t Pad_04[0xC]; // 0x0A9C(0x000C)
    UCapsuleComponent* RangeCheckCapsule; // 0x0AA8(0x0008)
    int32_t TeamOrCampID; // 0x0AB0(0x0004)
    uint8_t Pad_05[0x4]; // 0x0AB4(0x0004)
    TMap<int64_t, float> AddTimeMap; // 0x0AB8(0x0050)
    TArray<ADFMCharacter*> PendingCharacters; // 0x0B08(0x0010)
    USkeletalMeshComponent* BoxMesh; // 0x0B18(0x0008)
    float BoxMeshTotalTickTime; // 0x0B20(0x0004)
    bool bHasStopMeshTick; // 0x0B24(0x0001)
    bool bIsCheckStopSkeletalMesh; // 0x0B25(0x0001)
    uint8_t Pad_06[0x2]; // 0x0B26(0x0002)
    float PlayTimeToStopSkeletonTick; // 0x0B28(0x0004)
    uint8_t Pad_07[0xC]; // 0x0B2C(0x000C)

    void CheckSkeletalMeshTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F52C7C
    void OnCharacterExpertIdChanged(int32_t OldExpertId, int32_t CurExpertId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F52CBC
    void OnRep_CD(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F52CFC
    bool StickyToThrowAttachable(const FHitResult& ImpactResult); // Flags=0x00420401, ParamsSize=0x8C, Z_Construct=0x12F52D3C
    void StopMeshTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F52D7C
    void UpdateBoxCDList(int64_t Uin, float Cd); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F52DBC
};

// Class /Script/DFMAbility.DFMAbilityAmmoBox (Size=0xBF0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E1F8C)
class ADFMAbilityAmmoBox : public ADFMAbilityBaseBox {
public:
    EWeaponAddAmmoType AddAmmoType; // 0x0B38(0x0001)
    uint8_t Pad_00[0x3]; // 0x0B39(0x0003)
    float AddAmmoValue; // 0x0B3C(0x0004)
    TArray<ECharingSlot> CharingSlotList; // 0x0B40(0x0010)
    TArray<uint8_t> BlackList; // 0x0B50(0x0010)
    uint8_t Pad_01[0x50]; // 0x0B60(0x0050)
    FName BoxEdgeEffectID; // 0x0BB0(0x0008)
    FName BoxEdgeEffectID_HD; // 0x0BB8(0x0008)
    FName BoxEdgeEffectPosParamName; // 0x0BC0(0x0008)
    FName AddAmmoUIAudioName; // 0x0BC8(0x0008)
    FName LeftArmAnimName; // 0x0BD0(0x0008)
    uint8_t Pad_02[0x8]; // 0x0BD8(0x0008)
    UGPSkeletalMeshComponent* GPSkeletalMeshComp; // 0x0BE0(0x0008)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0BE8(0x0001)
    uint8_t Pad_03[0x7]; // 0x0BE9(0x0007)

    bool AddAmmo(ADFMCharacter* TargetChar); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F518BC
    int32_t AddAmmoToTargetWeapon(TScriptInterface<IWeaponInterface> IWeapon, EAddAmmoFailReason& FailReason, bool bSimulate); // Flags=0x00440401, ParamsSize=0x18, Z_Construct=0x12F518FC
    TArray<TScriptInterface<IWeaponInterface>> GetWeaponList(AGPCharacterBase* GPCharBase); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F5193C
    int32_t SpecialAddAmmo(ADFMCharacter* TargetChar); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5197C
};

// Class /Script/DFMAbility.DFMAbilityAnchorActor (Size=0xBA0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E2064)
class ADFMAbilityAnchorActor : public ADFMAbilityBuffDetector {
public:
    float RopeMaxLength; // 0x0A50(0x0004)
    float RopeSlack; // 0x0A54(0x0004)
    float HardPullDistanceRatio; // 0x0A58(0x0004)
    int32_t MaxLockCount; // 0x0A5C(0x0004)
    float PerTargetAutoUnlockSeconds; // 0x0A60(0x0004)
    int32_t AnchorLockedBuffID; // 0x0A64(0x0004)
    TArray<int32_t> BuffImmuneAnchor; // 0x0A68(0x0010)
    bool bRequireClearLineOfSight; // 0x0A78(0x0001)
    uint8_t Pad_00[0x3]; // 0x0A79(0x0003)
    float AnchorIdleLifeTime; // 0x0A7C(0x0004)
    float AnchorMaxRangeFromCaster; // 0x0A80(0x0004)
    float CasterDistanceCheckInterval; // 0x0A84(0x0004)
    float CasterUnavailableThreshold; // 0x0A88(0x0004)
    FName AnchorSocketName; // 0x0A8C(0x0008)
    FName TargetSocketName; // 0x0A94(0x0008)
    float BehaviorCheckInterval; // 0x0A9C(0x0004)
    float EscapeRequiredSeconds; // 0x0AA0(0x0004)
    float EscapeDotThreshold; // 0x0AA4(0x0004)
    float FreeFallBreakMinDrop; // 0x0AA8(0x0004)
    FVector PullBackOffset; // 0x0AAC(0x000C)
    float HardPullGroundTraceDistance; // 0x0AB8(0x0004)
    float HardPullGroundLift; // 0x0ABC(0x0004)
    float HardPullFixupSampleStep; // 0x0AC0(0x0004)
    float HardPullMinValidDistance; // 0x0AC4(0x0004)
    bool bPullSkipCancelWeapon; // 0x0AC8(0x0001)
    uint8_t Pad_01[0x7]; // 0x0AC9(0x0007)
    TArray<ADFMCharacter*> AnchorLockedActors; // 0x0AD0(0x0010)
    bool bAnchorAlive; // 0x0AE0(0x0001)
    uint8_t Pad_02[0x7]; // 0x0AE1(0x0007)
    ADFMCharacter* CasterRef; // 0x0AE8(0x0008)
    uint8_t AnchorPullTickFlag; // 0x0AF0(0x0001)
    uint8_t Pad_03[0x7]; // 0x0AF1(0x0007)
    ADFMCharacter* PreLockTarget; // 0x0AF8(0x0008)
    TArray<ADFMCharacter*> HistoricalLockedActors; // 0x0B00(0x0010)
    int32_t TotalLockedCount; // 0x0B10(0x0004)
    bool bDestroyTriggered; // 0x0B14(0x0001)
    uint8_t Pad_04[0x3]; // 0x0B15(0x0003)
    float CasterUnavailableTime; // 0x0B18(0x0004)
    float SpawnTimeSeconds; // 0x0B1C(0x0004)
    uint8_t Pad_05[0x60]; // 0x0B20(0x0060)
    USceneComponent* AnchorRoot; // 0x0B80(0x0008)
    USphereComponent* RangeCheckSphere; // 0x0B88(0x0008)
    USkeletalMeshComponent* AnchorSkeletalMesh; // 0x0B90(0x0008)
    URopeAnchorComponent* RopeComp; // 0x0B98(0x0008)

    void Multicast_HideEscapeHUD(ADFMCharacter* Target); // Flags=0x00024C40, ParamsSize=0x8, Z_Construct=0x12F519BC
    void Multicast_ShowEscapeHUD(ADFMCharacter* Target, float TotalSeconds); // Flags=0x00024C40, ParamsSize=0x10, Z_Construct=0x12F519FC
    void Multicast_UpdateEscapeHUD(ADFMCharacter* Target, float ElapsedSeconds, float TotalSeconds); // Flags=0x00024C40, ParamsSize=0x10, Z_Construct=0x12F51A3C
    void OnRep_AnchorLockedActors(const TArray<ADFMCharacter*>& OldList); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x12F51A7C
    void OnRep_AnchorPullTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F51ABC
    void OnRep_bAnchorAlive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F51AFC
};

// Class /Script/DFMAbility.DFMAbilityPlacementBase (Size=0xAE0, Align=0x8, Flags=0x009000A4, StaticClass=0xE5D1124)
// Interfaces: EMPTakerInterface(+0xA50), GPMarkableActorInterface(+0xA58), WeaponThrowableAttachInterface(+0xA68)
class ADFMAbilityPlacementBase : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x28]; // 0x0A50(0x0028)
    UGPSkeletalMeshComponent* SkeletalMeshComponent; // 0x0A78(0x0008)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0A80(0x0001)
    uint8_t Pad_01[0x3]; // 0x0A81(0x0003)
    float DelayActiveTime; // 0x0A84(0x0004)
    int32_t MaxCount; // 0x0A88(0x0004)
    uint8_t Pad_02[0x4]; // 0x0A8C(0x0004)
    UGPAudioEventAsset* DeployAudio; // 0x0A90(0x0008)
    UGPAudioEventAsset* ActiveAudio; // 0x0A98(0x0008)
    FName SqueezedOutEffect; // 0x0AA0(0x0008)
    bool bCanBeDestoryByEMP; // 0x0AA8(0x0001)
    EPlayerCombatDamageMakerWeaponType DamageMakerWeaponType; // 0x0AA9(0x0001)
    uint8_t Pad_03[0x6]; // 0x0AAA(0x0006)
    UAnimationAsset* PlaceAnimation; // 0x0AB0(0x0008)
    TArray<UAnimationAsset*> AnimPlayLst; // 0x0AB8(0x0010)
    bool bLoopAnim; // 0x0AC8(0x0001)
    uint8_t Pad_04[0x3]; // 0x0AC9(0x0003)
    float ExploreTraceWaterDistance; // 0x0ACC(0x0004)
    bool bEnableOverGroundCheck; // 0x0AD0(0x0001)
    uint8_t Pad_05[0x3]; // 0x0AD1(0x0003)
    int32_t CurAnimPlayIndex; // 0x0AD4(0x0004)
    uint8_t Pad_06[0x7]; // 0x0AD8(0x0007)
    bool bActived; // 0x0ADF(0x0001)

    bool CanStick(const FHitResult& ImpactResult); // Flags=0x04480400, ParamsSize=0x8C, Z_Construct=0x12F5C33C
    void ClientSetCoolDownTime(float CoolDownTime); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x12F5C37C
    void NotifySqueezedOut(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F5C3BC
    void OnCharacterExpertIdChanged(int32_t OldExpertId, int32_t CurExpertId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5C3FC
    void OnRep_bActived(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5C43C
    void OverGroundCheck(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5C47C
};

// Class /Script/DFMAbility.DFMAbilityMineBase (Size=0xB68, Align=0x8, Flags=0x009000A4, StaticClass=0x136C17B8)
// Interfaces: DFMAIAvoidableActorInterface(+0xAE0)
class ADFMAbilityMineBase : public ADFMAbilityPlacementBase {
public:
    uint8_t Pad_00[0x8]; // 0x0AE0(0x0008)
    float PickUpDistance; // 0x0AE8(0x0004)
    int32_t RecycleSkillId; // 0x0AEC(0x0004)
    uint8_t Pad_01[0x8]; // 0x0AF0(0x0008)
    ESkillRecycleType SkillRecycleType; // 0x0AF8(0x0001)
    uint8_t Pad_02[0x7]; // 0x0AF9(0x0007)
    TSoftObjectPtr<UGPAudioEventAsset> TriggerExplosionAudio; // 0x0B00(0x0028)
    float DelayExplosionTime; // 0x0B28(0x0004)
    float StayTimeAfterPawnDie; // 0x0B2C(0x0004)
    bool bAutoAttachToSurface; // 0x0B30(0x0001)
    uint8_t Pad_03[0x3]; // 0x0B31(0x0003)
    float AttachToSurfaceDis; // 0x0B34(0x0004)
    uint8_t Pad_04[0x4]; // 0x0B38(0x0004)
    FVector ExplosionOffset; // 0x0B3C(0x000C)
    uint8_t Pad_05[0x4]; // 0x0B48(0x0004)
    TWeakObjectPtr<AActor> LastMaker; // 0x0B4C(0x0008)
    TWeakObjectPtr<ADFMCharacter> Shooter; // 0x0B54(0x0008)
    uint8_t Pad_06[0xC]; // 0x0B5C(0x000C)

    void DoExplosion(bool bHPEmpty, AActor* Maker); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F5BFBC
    void GenerateExplodeCrater(uint64_t ImpactFXId); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F5BFFC
    TArray<AActor*> GetAllMinesInWorld(UWorld* World, ADFMCharacter* OwnerCharacter); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F5C03C
    void NotifyTriggerExplosion(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5C07C
    void OnPawnDie(AGPCharacterBase* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5C0BC
};

// Class /Script/DFMAbility.DFMAbilityAntiTankMine (Size=0x1090, Align=0x8, Flags=0x009000A4, StaticClass=0x128E213C)
class ADFMAbilityAntiTankMine : public ADFMAbilityMineBase {
public:
    USphereComponent* SphereComponent; // 0x0B68(0x0008)
    float TriggerRadius; // 0x0B70(0x0004)
    int32_t AttackID; // 0x0B74(0x0004)
    FAbilityMineExplosionEffectConfig ExplosionEffectConfig; // 0x0B78(0x0278)
    int32_t DestorytAttackID; // 0x0DF0(0x0004)
    uint8_t Pad_00[0x4]; // 0x0DF4(0x0004)
    FAbilityMineExplosionEffectConfig DestorytExplosionEffectConfig; // 0x0DF8(0x0278)
    TArray<int32_t> NoDriverCanTriggerExplosionVehicleID; // 0x1070(0x0010)
    TArray<TWeakObjectPtr<ADFMVehicleBase>> EnemyOverlaps; // 0x1080(0x0010)

    void NotifyDoExplosion(bool bHPEmpty); // Flags=0x00084CC0, ParamsSize=0x1, Z_Construct=0x12F51B3C
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12F51B7C
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F51BBC
};

// Class /Script/DFMAbility.DFMAbilityAssault (Size=0xAB0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C545AC)
class ADFMAbilityAssault : public ADFMAbilityBuffDetector {
public:
    bool bApplyStagger; // 0x0A50(0x0001)
    uint8_t Pad_00[0x7]; // 0x0A51(0x0007)
    TMap<int32_t, float> AbilityForbitData; // 0x0A58(0x0050)
    float AlertMessageRange; // 0x0AA8(0x0004)
    bool ApplyTeammate; // 0x0AAC(0x0001)
    bool ApplySelt; // 0x0AAD(0x0001)
    uint8_t Pad_01[0x2]; // 0x0AAE(0x0002)
};

// Class /Script/DFMAbility.DFMAbilityAudioFallbackUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12859280)
class UDFMAbilityAudioFallbackUtil : public UBlueprintFunctionLibrary {
public:

    void RegisterTPPAudioFallbackToMap(UObject* WorldContext, TMap<FName, int64_t>& HandleMap, FName Key, AGPCharacter* Char, UAnimSequenceBase* TPPAnim, bool bAutoDisableNotify, float InPlayRate); // Flags=0x04422401, ParamsSize=0x78, Z_Construct=0x12F51C3C
    void RegisterTPPAudioFallbackToMap_Montage(UObject* WorldContext, TMap<FName, int64_t>& HandleMap, FName Key, AGPCharacter* Char, UAnimMontage* TPPMontage, FName SectionName, bool bAutoDisableNotify); // Flags=0x04422401, ParamsSize=0x80, Z_Construct=0x12F51C7C
    void RegisterTPPAudioFallbackToMap_StartLoopEnd(UObject* WorldContext, TMap<FName, int64_t>& HandleMap, FName Key, AGPCharacter* Char, UAnimSequenceBase* StartTPP, UAnimSequenceBase* LoopTPP, UAnimSequenceBase* EndTPP, float LoopDuration, bool bAutoDisableNotify); // Flags=0x04422401, ParamsSize=0x88, Z_Construct=0x12F51CBC
    int64_t TryRegisterTPPAudioFallback(UObject* WorldContext, AGPCharacter* Char, UAnimSequenceBase* TPPAnim, bool bAutoDisableNotify, float InPlayRate); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F51CFC
    int64_t TryRegisterTPPAudioFallback_Montage(UObject* WorldContext, AGPCharacter* Char, UAnimMontage* TPPMontage, FName SectionName, bool bAutoDisableNotify); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F51D3C
    int64_t TryRegisterTPPAudioFallback_StartLoopEnd(UObject* WorldContext, AGPCharacter* Char, UAnimSequenceBase* StartTPP, UAnimSequenceBase* LoopTPP, UAnimSequenceBase* EndTPP, float LoopDuration, bool bAutoDisableNotify); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12F51D7C
    void UnregisterAllHandles(UObject* WorldContext, TMap<FName, int64_t>& HandleMap); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12F51DBC
    void UnregisterAudioHandle(UObject* WorldContext, int64_t& Handle); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12F51DFC
    void UnregisterByKey(UObject* WorldContext, TMap<FName, int64_t>& HandleMap, FName Key); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x12F51E3C
};

// Class /Script/DFMAbility.DFMAbilityDiffuseArea (Size=0xD60, Align=0x8, Flags=0x009000A4, StaticClass=0xE5BE710)
// Interfaces: GPSkillThreatMarkerInterface(+0xA50)
class ADFMAbilityDiffuseArea : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x8]; // 0x0A50(0x0008)
    bool bOpenClientDebug; // 0x0A58(0x0001)
    uint8_t Pad_01[0x3]; // 0x0A59(0x0003)
    int32_t ThreatId; // 0x0A5C(0x0004)
    FAvatarInt ClientCellMerge; // 0x0A60(0x0018)
    FAvatarInt ClientCellMergeMobile; // 0x0A78(0x0018)
    bool bCenterCellForceSuccess; // 0x0A90(0x0001)
    bool bCheckCharacterAddLineTrace; // 0x0A91(0x0001)
    bool bCheckOtherAddLineTrace; // 0x0A92(0x0001)
    uint8_t Pad_02[0x1]; // 0x0A93(0x0001)
    float CellCheckDamageMaxHeight; // 0x0A94(0x0004)
    float CellCheckDamageHeightOffset; // 0x0A98(0x0004)
    TEnumAsByte<ECollisionChannel> CellTraceChannel; // 0x0A9C(0x0001)
    uint8_t Pad_03[0x3]; // 0x0A9D(0x0003)
    int32_t OneFrameCheckNum; // 0x0AA0(0x0004)
    float CellCheckSize; // 0x0AA4(0x0004)
    float CellSurfaceMaxAngle; // 0x0AA8(0x0004)
    float CellMinOffset; // 0x0AAC(0x0004)
    float CellMaxOffset; // 0x0AB0(0x0004)
    float CellStepOffset_SOL; // 0x0AB4(0x0004)
    float CellStepOffset_BF; // 0x0AB8(0x0004)
    float ChildCellLayerMinHeight; // 0x0ABC(0x0004)
    int32_t CellParentCheckNum; // 0x0AC0(0x0004)
    float CellParentCheckDamageHeightOffset; // 0x0AC4(0x0004)
    float CellTopCheckOffset; // 0x0AC8(0x0004)
    int32_t ClientCellTickCreateNum; // 0x0ACC(0x0004)
    float ClientCellTickCheckRate; // 0x0AD0(0x0004)
    float ClientCellTickCheckRate_Mobile; // 0x0AD4(0x0004)
    bool IsClientCellExtraCheck; // 0x0AD8(0x0001)
    bool UseClientCheckPlaneNormal; // 0x0AD9(0x0001)
    uint8_t Pad_04[0x2]; // 0x0ADA(0x0002)
    float CheckPlaneNormalMinZ; // 0x0ADC(0x0004)
    int32_t ClientCellExtraCheckCenterWeight; // 0x0AE0(0x0004)
    float ClientCellCheckOffset; // 0x0AE4(0x0004)
    float ClientCellShowRandomOffset; // 0x0AE8(0x0004)
    float ClientCellShowRandomAngleOffset; // 0x0AEC(0x0004)
    FName CheckWaterDataBoneName; // 0x0AF0(0x0008)
    TArray<FSyncDiffuseAreaClientCell> AllActiveCells; // 0x0AF8(0x0010)
    TMap<int32_t, int32_t> AllActiveCellsMap; // 0x0B08(0x0050)
    TMap<int32_t, FDiffuseAreaCell> AllCheckedCellsMap; // 0x0B58(0x0050)
    TMap<int32_t, FDiffuseAreaClientCell> AllActiveClientCells; // 0x0BA8(0x0050)
    TMap<int32_t, FVector> ClientCellCenterCache; // 0x0BF8(0x0050)
    bool bIsClientStartDestroySelf; // 0x0C48(0x0001)
    bool bPendingRepAllActiveCells; // 0x0C49(0x0001)
    uint8_t Pad_05[0x2]; // 0x0C4A(0x0002)
    int32_t CurrentCheckClientCellIndex; // 0x0C4C(0x0004)
    FTimerHandle CheckClientCellTimerHandle; // 0x0C50(0x0008)
    float CellStepOffset; // 0x0C58(0x0004)
    int32_t MaxCellLen; // 0x0C5C(0x0004)
    float AllCellNum; // 0x0C60(0x0004)
    float MaxCellRadius; // 0x0C64(0x0004)
    bool bIsAutoFitDecal; // 0x0C68(0x0001)
    uint8_t Pad_06[0x7]; // 0x0C69(0x0007)
    TArray<uint64_t> HitPlayerUidArray; // 0x0C70(0x0010)
    int32_t CheckCellSuccessNum; // 0x0C80(0x0004)
    bool bIsCheckingCell; // 0x0C84(0x0001)
    uint8_t Pad_07[0x3]; // 0x0C85(0x0003)
    int32_t CheckCellNum; // 0x0C88(0x0004)
    uint8_t Pad_08[0x4]; // 0x0C8C(0x0004)
    TArray<int32_t> CurrCheckCells; // 0x0C90(0x0010)
    TArray<int32_t> NextCheckCells; // 0x0CA0(0x0010)
    bool bIsClientStartCreateCell; // 0x0CB0(0x0001)
    bool bIsInitTraceParm; // 0x0CB1(0x0001)
    uint8_t Pad_09[0x9E]; // 0x0CB2(0x009E)
    bool bIsShowMarker; // 0x0D50(0x0001)
    uint8_t Pad_0A[0x3]; // 0x0D51(0x0003)
    FVector MarkerLocation; // 0x0D54(0x000C)

    void CheckActiveCellsNum(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F55B7C
    void CheckCenterCell(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F55BBC
    void CheckClientCellTimerTick(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F55BFC
    bool CountClientCheckPlaneNormal(FHitResult& OutHit, const bool& bIsCenterHit, const TArray<FHitResult>& AllHitResults); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x12F55C3C
    void CountMarkerLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F55C7C
    void DataFlowAddThrowNumber(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F55CBC
    void DataFlowHitInfo(ADFMCharacter* dfmCharacter); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12F55CFC
    void DeactivateAllClientCells(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F55D3C
    bool DoCheckCell(int32_t x, int32_t y, int32_t XOffset, int32_t YOffset, EDiffuseAreaCellDiffuseType DiffuseType); // Flags=0x00080401, ParamsSize=0x14, Z_Construct=0x12F55D7C
    bool DoCheckClientCellEffect(const FDiffuseAreaClientCell& ClientCell); // Flags=0x00480400, ParamsSize=0x40, Z_Construct=0x12F55DBC
    bool DoExtraCheckClientCell(FHitResult& OutHit, const FVector& Start, const FVector& End); // Flags=0x00C80401, ParamsSize=0xA4, Z_Construct=0x12F55DFC
    bool DoFitGroundCheck(FVector BaseLocation, FHitResult& HitResult); // Flags=0x00C80401, ParamsSize=0x98, Z_Construct=0x12F55E3C
    FVector DoGetClientCellCenter(int32_t CellIdx); // Flags=0x40880400, ParamsSize=0x10, Z_Construct=0x12F55E7C
    bool DoLineTraceSingle(FHitResult& OutHit, const FVector& Start, const FVector& End, bool bDebugLine, AActor* LineTraceIgnoredActor); // Flags=0x00C20401, ParamsSize=0xB8, Z_Construct=0x12F55EBC
    bool DoLineTraceSingle_LineTrace(FHitResult& OutHit, const FVector& Start, const FVector& End); // Flags=0x00C80401, ParamsSize=0xA4, Z_Construct=0x12F55EFC
    bool DoLineTraceSingle_WaterData(FHitResult& OutHit, const FVector& Start, const FVector& End); // Flags=0x00C80401, ParamsSize=0xA4, Z_Construct=0x12F55F3C
    bool DoSpawnCheck(int32_t CellIdx, float MaxHeight, FHitResult& HitResult); // Flags=0x00480401, ParamsSize=0x94, Z_Construct=0x12F55F7C
    bool DoSpawnClientCell(int32_t CellIdx, float MaxHeight); // Flags=0x00080400, ParamsSize=0xC, Z_Construct=0x12F55FBC
    void DoStartCheckCells(int32_t x, int32_t y, int32_t XOffset, int32_t YOffset, EDiffuseAreaCellDiffuseType DiffuseType); // Flags=0x00080401, ParamsSize=0x14, Z_Construct=0x12F55FFC
    EDiffuseAreaType GetAreaType(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12F5603C
    int32_t GetCellIdx(int32_t x, int32_t y); // Flags=0x40080401, ParamsSize=0xC, Z_Construct=0x12F5607C
    FVector GetCellLocalCenter(int32_t x, int32_t y); // Flags=0x40880401, ParamsSize=0x14, Z_Construct=0x12F560BC
    FRotator GetCellRotator(const FVector& Normal, const float& BaseYaw); // Flags=0x40C80401, ParamsSize=0x1C, Z_Construct=0x12F560FC
    FVector GetClientCellCenter(int32_t CellIdx); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x12F5613C
    float GetClientCellCheckOffset(); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12F5617C
    int32_t GetClientCellIdx(int32_t x, int32_t y); // Flags=0x40080401, ParamsSize=0xC, Z_Construct=0x12F561BC
    int32_t GetClientCellMergeNum(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12F561FC
    float GetClientCellSize(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12F5623C
    int32_t GetMergeIndex(int32_t Index, int32_t CellMergeNum); // Flags=0x00082401, ParamsSize=0xC, Z_Construct=0x12F5627C
    UGPSkillComponent* GetSkillComponent(); // Flags=0x40080401, ParamsSize=0x8, Z_Construct=0x12F562BC
    void InitCheckCellRange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F562FC
    void InitCheckInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5633C
    void InitOwner(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5637C
    void InitTraceParms(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F563BC
    bool IsCheckWaterData(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12F563FC
    bool IsHitWater(const FHitResult& HitResult); // Flags=0x00420401, ParamsSize=0x8C, Z_Construct=0x12F5643C
    bool IsNeedSpawnClientCell(); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12F5647C
    bool IsOverlapCell(AActor* Actor, bool bAddLineTrace, bool bIsActorLocationCenter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F564BC
    void OnCellPassCheck(bool bIsChildCell, FDiffuseAreaCell& Cell, const FHitResult& HitResult); // Flags=0x00480400, ParamsSize=0xBC, Z_Construct=0x12F564FC
    void OnCheckCellsEnd(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F5653C
    void OnCreateClientCellEnd(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F5657C
    void OnDeactivateClientCell(int32_t CellIdx, FDiffuseAreaClientCell& ClientCell); // Flags=0x00480400, ParamsSize=0x40, Z_Construct=0x12F565BC
    void OnEndTickCheckCells(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F565FC
    void OnRep_AllActiveCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5663C
    void OnStartTickCheckCells(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F5667C
    int32_t PackageCellInfo(int32_t x, int32_t y, int32_t XOffset, int32_t YOffset, EDiffuseAreaCellDiffuseType DiffuseType); // Flags=0x00082401, ParamsSize=0x18, Z_Construct=0x12F566BC
    float RandomClientCellAngleOffset(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x12F566FC
    FVector RandomClientCellOffset(); // Flags=0x40880401, ParamsSize=0xC, Z_Construct=0x12F5673C
    float RealDoCheckCell(FHitResult& HitResult, bool bIsChildCell, FVector CellCenter, float MinOffset, float MaxOffset); // Flags=0x00C80401, ParamsSize=0xA4, Z_Construct=0x12F5677C
    void SendProjectileThreatCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F567BC
    void SendProjectileThreatExplosion(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F567FC
    void StartCheckCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5683C
    void StartCheckClientCellTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5687C
    void StopCheckClientCellTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F568BC
    void SyncAllActiveCells(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F568FC
    void TickCheckCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5693C
    bool TickClientStartCreateCell(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F5697C
    void TryDeactivateClientCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F569BC
    void UnPackageCellInfo(int32_t CellInfo, int32_t& x, int32_t& y, int32_t& XOffset, int32_t& YOffset, EDiffuseAreaCellDiffuseType& DiffuseType); // Flags=0x00482401, ParamsSize=0x18, Z_Construct=0x12F569FC
};

// Class /Script/DFMAbility.DFMAbilityBarbedWireArea (Size=0xFF8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E2214)
// Interfaces: GPWeaponMeleeDetecorInterface(+0xD60), GPMarkableActorInterface(+0xD68)
class ADFMAbilityBarbedWireArea : public ADFMAbilityDiffuseArea {
public:
    uint8_t Pad_00[0x18]; // 0x0D60(0x0018)
    TArray<FAbilityBarbedWireAreaData> AllGameRoleData; // 0x0D78(0x0010)
    float MinDestroyDistance; // 0x0D88(0x0004)
    int32_t MaxDistance; // 0x0D8C(0x0004)
    float ClientCellMeshScale; // 0x0D90(0x0004)
    float ClientCellMeshScaleMobile; // 0x0D94(0x0004)
    bool bCenterFitGround; // 0x0D98(0x0001)
    uint8_t Pad_01[0x3]; // 0x0D99(0x0003)
    float TakeDamageBoxSizeZ; // 0x0D9C(0x0004)
    float HitMoveDistance; // 0x0DA0(0x0004)
    uint8_t Pad_02[0x4]; // 0x0DA4(0x0004)
    TArray<int32_t> IgnoreCheckDistanceBuffIDs; // 0x0DA8(0x0010)
    FName MTPawnLocationParamName; // 0x0DB8(0x0008)
    FName MTPawnLeaveTimeParamName; // 0x0DC0(0x0008)
    float MTPawnLeaveTimeMaxValue; // 0x0DC8(0x0004)
    FRotator EffectBaseRotator; // 0x0DCC(0x000C)
    FName ExtinguishEffectName; // 0x0DD8(0x0008)
    FName AllExtinguishEffectName; // 0x0DE0(0x0008)
    FName LightingEffectName; // 0x0DE8(0x0008)
    float LightingEffectDeleteDelay; // 0x0DF0(0x0004)
    float MeshScaleTime; // 0x0DF4(0x0004)
    UCurveFloat* MeshScaleCurve; // 0x0DF8(0x0008)
    EPerfGearQualityLevel MobileExplosionMinQualityLevel; // 0x0E00(0x0001)
    uint8_t Pad_03[0x7]; // 0x0E01(0x0007)
    UGPAudioEventAsset* MobileExplosionSoundEvent; // 0x0E08(0x0008)
    UGPAudioEventAsset* MoveSoundEvent; // 0x0E10(0x0008)
    float MoveSoundDistance; // 0x0E18(0x0004)
    uint8_t Pad_04[0x4]; // 0x0E1C(0x0004)
    FAbilityBarbedWireAreaData CurrentData; // 0x0E20(0x0028)
    UShapeComponent* CenterHitBoxCache; // 0x0E48(0x0008)
    UShapeComponent* BaseHitBoxCache; // 0x0E50(0x0008)
    TMap<int32_t, UBoxComponent*> AllHitBoxesMap; // 0x0E58(0x0050)
    TMap<int32_t, float> AllHitBoxesHPMap; // 0x0EA8(0x0050)
    int32_t DestroyedCellNum; // 0x0EF8(0x0004)
    float CenterHitBoxHP; // 0x0EFC(0x0004)
    float LastStandaloneMeleeHitTime; // 0x0F00(0x0004)
    float NextMulticastSpawnEffectTime; // 0x0F04(0x0004)
    float HideLightingEffectTime; // 0x0F08(0x0004)
    int32_t LightingEffectHandleIndex; // 0x0F0C(0x0004)
    UFXResourceContainerComponent* LightingEffect; // 0x0F10(0x0008)
    UShapeComponent* ClientRangeCheckCache; // 0x0F18(0x0008)
    TArray<TWeakObjectPtr<AGPCharacter>> AllCheckCharacters; // 0x0F20(0x0010)
    TMap<uint32_t, FDFMAbilityBarbedWireTarget> LastTargetsLocationMap; // 0x0F30(0x0050)
    bool bIsInExitHitStep; // 0x0F80(0x0001)
    uint8_t Pad_05[0x3]; // 0x0F81(0x0003)
    FVector LastLocation; // 0x0F84(0x000C)
    FVector MainTargetLocation; // 0x0F90(0x000C)
    float MainTargetLeaveTime; // 0x0F9C(0x0004)
    int32_t CurrShowMeshNum; // 0x0FA0(0x0004)
    uint8_t Pad_06[0x4]; // 0x0FA4(0x0004)
    UPrimitiveComponent* CenterPrimitiveComponent; // 0x0FA8(0x0008)
    TArray<UStaticMeshComponent*> AllMeshComponents; // 0x0FB0(0x0010)
    UMaterialInstanceDynamic* MainMaterial; // 0x0FC0(0x0008)
    UMaterialInstanceDynamic* SkinMainMaterial; // 0x0FC8(0x0008)
    float CurrMeshScaleTime; // 0x0FD0(0x0004)
    float CurrMeshScale; // 0x0FD4(0x0004)
    ETacticalEquipmentMarkerType ChildMarkerType; // 0x0FD8(0x0001)
    uint8_t Pad_07[0x3]; // 0x0FD9(0x0003)
    float MarkerOffsetZ; // 0x0FDC(0x0004)
    uint8_t Pad_08[0x8]; // 0x0FE0(0x0008)
    FString MeshAttachKey; // 0x0FE8(0x0010)

    void CancelInitSkin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F51EBC
    void CheckCenterMeshState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F51EFC
    bool CheckCharacterMoveDistance(AGPCharacter* Char, const bool bIsCheckHit); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F51F3C
    bool CheckDamageType(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x910, Z_Construct=0x12F51F7C
    bool CheckEnemySkillComponentHitLimit(AGPCharacter* TargetChar, FVector TargetLocation); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F51FBC
    bool CheckFireArrowHasEnemy(AGPCharacterBase* FireArrowOwner); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F51FFC
    void CheckMaxCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5203C
    void CheckMaxDistance(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5207C
    void CheckOwnerCharacter(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F520BC
    void CheckTargetsExit(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F520FC
    void CleanTargetsCurrFlag(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5213C
    bool DamageTakerModifyIndex(FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x910, Z_Construct=0x12F5217C
    void DeleteLightingEffect(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F521BC
    bool DoDestroyClientCell(const int32_t ClientIndex); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F521FC
    void DoHitExitTarget(AGPCharacter* Char, int32_t HitNum); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5223C
    void DoSpawnMeshComponent(int32_t CellIdx, float MaxHeight, FDiffuseAreaClientCell& ClientCell); // Flags=0x00440401, ParamsSize=0x40, Z_Construct=0x12F5227C
    void FinClientCheckBox(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F522BC
    int32_t FindGameRoleDataIndex(); // Flags=0x40040401, ParamsSize=0x4, Z_Construct=0x12F522FC
    int32_t FindHitComponentIndex(const FVector& HitLocation); // Flags=0x00C40401, ParamsSize=0x10, Z_Construct=0x12F5233C
    UDFMSkillComponent* GetEnemySkillComponent(AGPCharacter* TargetChar); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5237C
    int32_t GetHitComponentIndex(UPrimitiveComponent* HitComponent); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F523BC
    UMeshComponent* GetMeshComponent(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F523FC
    void InitBaseHitBoxCache(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5243C
    void InitClientCheckBox(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5247C
    void InitGameRoleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F524BC
    void InitMeshComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F524FC
    bool IsInSOL(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F5253C
    bool IsOverlapCell_Client(AActor* Actor); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5257C
    void MulticastPlayExtinguishEffect(const int32_t ClientIndex); // Flags=0x00044CC1, ParamsSize=0x4, Z_Construct=0x12F525BC
    void MulticastSpawnLightingEffect(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x12F525FC
    void OnCharacterDead(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F5263C
    void OnClientOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x12F5267C
    void OnClientOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x12F526BC
    void OnSkinMatLoaded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F526FC
    void PlayMobileExplosionSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5273C
    void PlayMoveSound(AGPCharacter* Char); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F5277C
    void RegisterCharacterEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F527BC
    void SendMarkerManagerCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F527FC
    void SendMarkerManagerDelete(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5283C
    void SpawnAllHitBoxes(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5287C
    void SpawnAllHitBoxesClient(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F528BC
    void SpawnHitBox(const int32_t& ClientIdx, const FVector& Location, const FRotator& Rotator); // Flags=0x00C40401, ParamsSize=0x1C, Z_Construct=0x12F528FC
    bool StandaloneMeleeHitCheck(const FDamageResultInfo& DamageResult, AWeaponBase* Weapon); // Flags=0x00440401, ParamsSize=0x918, Z_Construct=0x12F5293C
    void StartMeshScale(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5297C
    void TickCheckDestroyedCellNum(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F529BC
    void TickCheckLocation(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F529FC
    void TickLightingEffect(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F52A3C
    void TickMainTargetLocation(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F52A7C
    void TickMeshComponent(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F52ABC
    void TickMeshScale(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F52AFC
    bool TryCheckFireArrowDamage(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x910, Z_Construct=0x12F52B3C
    void TryCreateMainMaterial(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F52B7C
    void TrySpawnLightingEffect(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F52BBC
    void UnregisterCharacterEvent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F52BFC
};

// Class /Script/DFMAbility.DFMAbilityBeacon (Size=0x3B30, Align=0x10, Flags=0x009000A5, StaticClass=0x128E22EC)
// Interfaces: AbilitySpawnActorInterface(+0x3A88)
class ADFMAbilityBeacon : public ADFMCharacter {
public:
    uint8_t Pad_00[0xC]; // 0x3A90(0x000C)
    int32_t OwnerCampID; // 0x3A9C(0x0004)
    int32_t OwnerTeamID; // 0x3AA0(0x0004)
    uint8_t Pad_01[0x4]; // 0x3AA4(0x0004)
    uint64_t OwnerUin; // 0x3AA8(0x0008)
    float LeftTime; // 0x3AB0(0x0004)
    TWeakObjectPtr<UDFMAbilityInstance> OwnerAbility; // 0x3AB4(0x0008)
    uint8_t Pad_02[0x4]; // 0x3ABC(0x0004)
    TMap<int64_t, FVector> EnemyLocationMap; // 0x3AC0(0x0050)
    uint8_t Pad_03[0x20]; // 0x3B10(0x0020)

    void BP_TakeDamage(bool bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x0C420800, ParamsSize=0x910, Z_Construct=0x12F52DFC
    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F52E3C
    bool IsEnemy(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F52E7C
};

// Class /Script/DFMAbility.DFMAbilityBlindingSmokeMine (Size=0xB38, Align=0x8, Flags=0x009000A4, StaticClass=0x128E23C4)
// Interfaces: DFMAIAvoidableActorInterface(+0xA50), EMPTakerInterface(+0xA58), GPSkillThreatMarkerInterface(+0xA60)
class ADFMAbilityBlindingSmokeMine : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x18]; // 0x0A50(0x0018)
    FName OutLineEffectMeshTag; // 0x0A68(0x0008)
    int32_t ThreatId; // 0x0A70(0x0004)
    float DelayActiveTime; // 0x0A74(0x0004)
    float DelayDestroyTime; // 0x0A78(0x0004)
    FName BlindingSmokeEffectID; // 0x0A7C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0A84(0x0004)
    UGPAudioEventAsset* BlindingSmokePrepareAudio; // 0x0A88(0x0008)
    float VisualSmokeBoxLength; // 0x0A90(0x0004)
    uint8_t Pad_02[0x4]; // 0x0A94(0x0004)
    USkeletalMeshComponent* OutLineEffectMesh; // 0x0A98(0x0008)
    bool bHasActive; // 0x0AA0(0x0001)
    uint8_t Pad_03[0xF]; // 0x0AA1(0x000F)
    UShapeComponent* TriggerCache; // 0x0AB0(0x0008)
    FTimerHandle ActiveTimerHandle; // 0x0AB8(0x0008)
    FTimerHandle DelayDestroyTimerHandle; // 0x0AC0(0x0008)
    UFXResourceContainerComponent* BlindingSmokeFXComp; // 0x0AC8(0x0008)
    int32_t BlindingSmokeFXCompHandle; // 0x0AD0(0x0004)
    uint8_t Pad_04[0x4]; // 0x0AD4(0x0004)
    TSet<uint64_t> AddScoreMap; // 0x0AD8(0x0050)
    int32_t SmokeUid; // 0x0B28(0x0004)
    uint8_t Pad_05[0x4]; // 0x0B2C(0x0004)
    UMapItemRangeViewController* MiniMapRangeController; // 0x0B30(0x0008)

    void AddVisualSmokeBox(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F530BC
    void BP_OnActive(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F530FC
    void DestroyIt(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5313C
    void MulticastClientActiveSmoke(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5317C
    void OnCharacterArmedForceChanged(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F531BC
    void OnCharacterBeKnockedDown(FKillInfo& KillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F531FC
    void OnCharacterDead(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F5323C
    void OnRep_ActiveState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5327C
    void RemoveVisualSmokeBox(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F532BC
    void TryActive(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F532FC
    void TryExtinguishIncendiary(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F5333C
};

// Class /Script/DFMAbility.DFMAbilityBossVoiceProximityComponent (Size=0x160, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E249C)
class UDFMAbilityBossVoiceProximityComponent : public UActorComponent {
public:
    float CheckInterval; // 0x00F8(0x0004)
    float TriggerCooldown; // 0x00FC(0x0004)
    ECharacterSpeakType AISpeakType; // 0x0100(0x0001)
    uint8_t Pad_00[0x7]; // 0x0101(0x0007)
    TArray<FDFMBossVoicePerExpertConfig> PerExpertDialogs; // 0x0108(0x0010)
    TArray<FDFMBossVoiceOnKnockDownConfig> OnKnockDownConfigs; // 0x0118(0x0010)
    uint8_t Pad_01[0x18]; // 0x0128(0x0018)
    TArray<int32_t> TriggeredExpertIds; // 0x0140(0x0010)
    uint8_t Pad_02[0x10]; // 0x0150(0x0010)

    void OnBossKnockDownPlayer(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F534BC
};

// Class /Script/DFMAbility.DFMAbilitySystemBase (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0xE5C730C)
class UDFMAbilitySystemBase : public UObject {
public:
    EDFMAbilityLogicType LogicType; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    FTimerHandle tickHandle; // 0x0030(0x0008)
    bool HasAuthority; // 0x0038(0x0001)
    uint8_t Pad_01[0x3]; // 0x0039(0x0003)
    TWeakObjectPtr<ASkillSubsystem> SkillSystem; // 0x003C(0x0008)
    TWeakObjectPtr<UDFMAbilityGameStateComponent> AbilityGSComponent; // 0x0044(0x0008)
    uint8_t Pad_02[0x4]; // 0x004C(0x0004)

    void CreateTypeView(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5ECBC
    void DisableTick(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5ECFC
    void DoTrigger(int32_t SkillEntityIndex, int32_t LogicID, EAbilityTriggerType type, int32_t index); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5ED3C
    void EnableTick(bool b, float InRate); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5ED7C
    void EnterSystemLogic(UQA_AbilityLogicTask* QA, int32_t SkillEntityIndex, int32_t LogicID, float EnterTime); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F5EDBC
    UDFMAbilityInstance* GetAbility(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5EDFC
    UAbilityEntityManager* GetEntityMgr(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5EE3C
    ASkillSubsystem* GetSkillSystem(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5EE7C
    void LeaveSystemLogic(UQA_AbilityLogicTask* QA, int32_t SkillEntityIndex, int32_t LogicID); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F5EEBC
    void OnCharacterDie(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F5EEFC
    void OnNormalBreak(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F5EF3C
    void OnRemoveSkillFromeCharacter(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F5EF7C
    void OnUnNormalEnd(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F5EFBC
    void PostLeaveSystemLogic(int32_t SkillEntityIndex, int32_t LogicID); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F5EFFC
    void PreMatch(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5F03C
    void ReEnterSystemLogic(UQA_AbilityLogicTask* QA, int32_t SkillEntityIndex, int32_t LogicID, float EnterTime); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F5F07C
    void Rollback(UQA_AbilityLogicTask* QA, int32_t SkillEntityIndex, int32_t LogicID); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F5F0BC
    void SystemEndPlay(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5F0FC
    void Update(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5F13C
};

// Class /Script/DFMAbility.DFMAbilitySingleSystem (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x126E5C7C)
class UDFMAbilitySingleSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilityBuffSystem (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12859354)
class UDFMAbilityBuffSystem : public UDFMAbilitySingleSystem {
public:
    TMap<UDFMCharacterBuffEntityBase*, int64_t> InstanceMap; // 0x0050(0x0050)
    TArray<uint64_t> PlayerKnockDownRecord; // 0x00A0(0x0010)
    uint8_t Pad_00[0x8]; // 0x00B0(0x0008)

    void OnBuffRemove(UDFMCharacterBuffEntityBase* BuffEntityBase); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F540BC
    void OnCharacterLiveStatusChanged(AGPCharacterBase* CharacterBase, ECharacterLiveStatus OldStatus, ECharacterLiveStatus NewStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F540FC
    void OnKillAward(const FKillInfo& NewKillInfo, UGPModularWeaponDesc* Desc); // Flags=0x00420401, ParamsSize=0x240, Z_Construct=0x12F5413C
    void OnPlayerKnockDown(const FKillInfo& NewAddKillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F5417C
    void ProcessKillAward(UDFMCharacterBuffEntityBase* BuffEntity, int32_t SkillEntityIndex, UQA_AbilityBuff* BuffQA, const FKillInfo& NewKillInfo, UGPModularWeaponDesc* Desc); // Flags=0x00420401, ParamsSize=0x258, Z_Construct=0x12F541BC
};

// Class /Script/DFMAbility.DFMAbilityBunker (Size=0x5F8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C54660)
class ADFMAbilityBunker : public ADFMAbilityLevelActor {
public:
    ADFMAbilityBunkerPiece* BunkerChildrens[10]; // 0x05A0(0x0050)
    uint8_t Pad_00[0x8]; // 0x05F0(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityBunkerPiece (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x1275945C)
// Interfaces: DamageTakerInterface(+0x370)
class ADFMAbilityBunkerPiece : public AActor {
public:
    uint8_t Pad_00[0xC]; // 0x0370(0x000C)
    int32_t PieceIndex; // 0x037C(0x0004)
    int32_t BrotherIndex; // 0x0380(0x0004)
    float Health; // 0x0384(0x0004)
    uint8_t Pad_01[0x18]; // 0x0388(0x0018)

    void BP_TakeDamage(bool bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x0C420800, ParamsSize=0x910, Z_Construct=0x12F5423C
    void OnRep_Health(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5427C
};

// Class /Script/DFMAbility.DFMAbilityC205CheckmateGrenade (Size=0x1B40, Align=0x10, Flags=0x009000A4, StaticClass=0x128E264C)
class ADFMAbilityC205CheckmateGrenade : public AAbilityCameraThrowableBullet {
public:
    TArray<FDFMC205CheckmateGrenadeModeData> GameModeDataList; // 0x1930(0x0010)
    FDFMC205CheckmateGrenadeModeData CurModeData; // 0x1940(0x0038)
    uint8_t Pad_00[0x84]; // 0x1978(0x0084)
    int32_t CheckmateSkillID; // 0x19FC(0x0004)
    uint32_t CheckmateBuffID; // 0x1A00(0x0004)
    bool bEnableFlyScanDetect; // 0x1A04(0x0001)
    uint8_t Pad_01[0x3]; // 0x1A05(0x0003)
    float ScanRadius; // 0x1A08(0x0004)
    float ScanInterval; // 0x1A0C(0x0004)
    float MaxScanDuration; // 0x1A10(0x0004)
    uint8_t Pad_02[0x4]; // 0x1A14(0x0004)
    TArray<FAbilityDetectorBuffData> ScanDetectBuffIDs; // 0x1A18(0x0010)
    bool bScanNeedBlockCheck; // 0x1A28(0x0001)
    uint8_t Pad_03[0x3]; // 0x1A29(0x0003)
    int32_t ScanCheckBlockTime; // 0x1A2C(0x0004)
    TArray<FName> ScanIgnoreTagArray; // 0x1A30(0x0010)
    bool bScanIncludeVehicle; // 0x1A40(0x0001)
    uint8_t Pad_04[0x3]; // 0x1A41(0x0003)
    float MarkVehicleTime; // 0x1A44(0x0004)
    bool bDebugDrawScanSphere; // 0x1A48(0x0001)
    bool bShowDetectorRangeOnMap; // 0x1A49(0x0001)
    bool bShowDetectorIconOnMap; // 0x1A4A(0x0001)
    bool bDetectorMapUseLeap; // 0x1A4B(0x0001)
    bool bDetectorMapBindActor; // 0x1A4C(0x0001)
    EDFMMapIconType DetectorMapIconType; // 0x1A4D(0x0001)
    uint8_t Pad_05[0x1A]; // 0x1A4E(0x001A)
    TSet<int32_t> ScanCharacterSet; // 0x1A68(0x0050)
    uint8_t Pad_06[0x50]; // 0x1AB8(0x0050)
    TArray<AActor*> LastCheckBlockedList; // 0x1B08(0x0010)
    TArray<AActor*> ScanIgnores; // 0x1B18(0x0010)
    uint8_t Pad_07[0x18]; // 0x1B28(0x0018)

    void MulticastBindDetectorIconToActor(uint32_t DetectorUniqueId, float InScanRadius); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x12F5433C
    void MulticastRemoveDetectorFromMinimap(uint32_t DetectorUniqueId); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x12F5437C
};

// Class /Script/DFMAbility.DFMAbilityC205ChessGrenade (Size=0x1930, Align=0x10, Flags=0x009000A4, StaticClass=0x12C54714)
class ADFMAbilityC205ChessGrenade : public AAbilityCameraThrowableBullet {
public:
};

// Class /Script/DFMAbility.DFMAbilityCammyBulletDetector (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x1275953C)
class ADFMAbilityCammyBulletDetector : public AGPAbilityCammyBulletDetector {
public:
    uint8_t Pad_00[0x4]; // 0x0378(0x0004)
    TWeakObjectPtr<ADFMCharacter> DetectorOwner; // 0x037C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0384(0x0004)
    TArray<FAbilityBuffData> BuffDatas; // 0x0388(0x0010)
    float BulletDetectRadius; // 0x0398(0x0004)
    float ExplosionDetectRadius; // 0x039C(0x0004)
    USphereComponent* SphereComponent; // 0x03A0(0x0008)
    uint64_t OwnerUin; // 0x03A8(0x0008)
    float DetectRadius; // 0x03B0(0x0004)
    uint8_t Pad_02[0x4]; // 0x03B4(0x0004)

    void Init(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F543FC
    void OnBeDamage(const FDamageResultInfo& DamageResult, ECharacterPart& HitPart); // Flags=0x00420401, ParamsSize=0x910, Z_Construct=0x12F5443C
    void OnRepDetectRadius(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5447C
    void OnRepUin(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F544BC
    void OnServerPostRadialDamage(const FDamageSourceInfo& DamageSource, const TArray<FDamageResultInfo>& DamageResults); // Flags=0x00420401, ParamsSize=0x400, Z_Construct=0x12F544FC
    void OnTakeWeaponDamage(const FDamageResultInfo& DamageResultInfo); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x12F5453C
    void UnInit(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5457C
};

// Class /Script/DFMAbility.DFMAbilityClaymoreMine (Size=0x15F8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E2724)
class ADFMAbilityClaymoreMine : public ADFMAbilityMineBase {
public:
    UParticleSystemComponent* ClayMoreLine; // 0x0B68(0x0008)
    USphereComponent* SphereComponent; // 0x0B70(0x0008)
    float ClaymoreTriggerRadius; // 0x0B78(0x0004)
    float ClaymoreExplosionRadius; // 0x0B7C(0x0004)
    float ClaymoreTriggerAngle; // 0x0B80(0x0004)
    float ClaymoreExplosionAngle; // 0x0B84(0x0004)
    uint8_t Pad_00[0x10]; // 0x0B88(0x0010)
    TArray<AActor*> Overlaps; // 0x0B98(0x0010)
    TArray<TWeakObjectPtr<AActor>> EnemyOverlaps; // 0x0BA8(0x0010)
    TArray<float> TriggerAttackDis; // 0x0BB8(0x0010)
    TArray<int32_t> TriggerAttackID; // 0x0BC8(0x0010)
    FAbilityMineExplosionEffectConfig ExplosionEffectConfig; // 0x0BD8(0x0278)
    int32_t DamageAttackID; // 0x0E50(0x0004)
    int32_t DestorytAttackID; // 0x0E54(0x0004)
    FAbilityMineExplosionEffectConfig DestorytExplosionEffectConfig; // 0x0E58(0x0278)
    FName ClayMoreLineEffect; // 0x10D0(0x0008)
    float VelDesRad; // 0x10D8(0x0004)
    bool bShowDebug; // 0x10DC(0x0001)
    uint8_t Pad_01[0x3]; // 0x10DD(0x0003)
    FAbilityMineExplosionEffectConfig LaserConfig0; // 0x10E0(0x0278)
    FAbilityMineExplosionEffectConfig LaserConfig1; // 0x1358(0x0278)
    FColor TeammateColor; // 0x15D0(0x0004)
    FColor EnemyColor; // 0x15D4(0x0004)
    float LineBlockScale; // 0x15D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x15DC(0x0004)
    UFXResourceContainerComponent* Laser0; // 0x15E0(0x0008)
    UFXResourceContainerComponent* Laser1; // 0x15E8(0x0008)
    bool bDamageLogic2; // 0x15F0(0x0001)
    uint8_t Pad_03[0x7]; // 0x15F1(0x0007)

    void NotifyDoExplosion(bool bHPEmpty); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x12F545BC
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12F545FC
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F5463C
};

// Class /Script/DFMAbility.DFMAbilityDFMVehicle (Size=0x3C10, Align=0x10, Flags=0x009000A5, StaticClass=0x128E2B5C)
// Interfaces: GPInputInterface(+0x3A88), InteractorRepairInterface(+0x3A90), AbilitySpawnActorInterface(+0x3A98)
class ADFMAbilityDFMVehicle : public ADFMCharacter {
public:
    uint8_t Pad_00[0x1C]; // 0x3A90(0x001C)
    TWeakObjectPtr<ADFMCharacter> OwnerOperator; // 0x3AAC(0x0008)
    uint8_t Pad_01[0x10]; // 0x3AB4(0x0010)
    bool bTeammatePickUp; // 0x3AC4(0x0001)
    bool bEnermyPickUp; // 0x3AC5(0x0001)
    uint8_t Pad_02[0x2]; // 0x3AC6(0x0002)
    FName VehiclePanelName; // 0x3AC8(0x0008)
    float MoveForwardValue; // 0x3AD0(0x0004)
    float MoveRightValue; // 0x3AD4(0x0004)
    float VehicleYaw; // 0x3AD8(0x0004)
    float VehicleTurnRate; // 0x3ADC(0x0004)
    float VehiclePitch; // 0x3AE0(0x0004)
    float VehicleLookUpTurnRate; // 0x3AE4(0x0004)
    uint8_t Pad_03[0xC]; // 0x3AE8(0x000C)
    bool bOnOperate; // 0x3AF4(0x0001)
    uint8_t Pad_04[0x8]; // 0x3AF5(0x0008)
    bool bVehicleDestroyed; // 0x3AFD(0x0001)
    uint8_t Pad_05[0x2]; // 0x3AFE(0x0002)
    float AssaultShockConfigTime; // 0x3B00(0x0004)
    int32_t VehicleBehaviorForbit; // 0x3B04(0x0004)
    float AssaultShockTime; // 0x3B08(0x0004)
    bool BeAssaultShock; // 0x3B0C(0x0001)
    uint8_t Pad_06[0x3]; // 0x3B0D(0x0003)
    FName LowPowerHudPanelName; // 0x3B10(0x0008)
    int32_t OwnerCampID; // 0x3B18(0x0004)
    int32_t OwnerTeamID; // 0x3B1C(0x0004)
    uint64_t OwnerUin; // 0x3B20(0x0008)
    TArray<TSubclassOf<UGameplayEffect>> DemageEffects; // 0x3B28(0x0010)
    TMap<int32_t, int32_t> DetectorHandlerMap; // 0x3B38(0x0050)
    FGameplayTagContainer InteractableTags; // 0x3B88(0x0020)
    FGameplayTag VehicleInteractorTag; // 0x3BA8(0x0008)
    FText InteractText; // 0x3BB0(0x0018)
    FName LogicName; // 0x3BC8(0x0008)
    int32_t WeaponMarkableType; // 0x3BD0(0x0004)
    uint8_t Pad_07[0x4]; // 0x3BD4(0x0004)
    FString WeaponMarkableName; // 0x3BD8(0x0010)
    FVector MarkerOffset; // 0x3BE8(0x000C)
    FName MarkerSocket; // 0x3BF4(0x0008)
    uint8_t Pad_08[0xC]; // 0x3BFC(0x000C)
    float OffOperateDelay; // 0x3C08(0x0004)
    float PhysicsDamageRate; // 0x3C0C(0x0004)

    void BP_AssaultShock(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5507C
    float BP_GetMarkableHealthPercent(); // Flags=0x0C020C00, ParamsSize=0x4, Z_Construct=0x12F550BC
    float BP_GetPowerPercent(); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12F550FC
    void BP_GetVehicleItems(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5513C
    void BP_Jump(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5517C
    void BP_MoveForward(int32_t Value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F551BC
    void BP_MoveRight(int32_t Value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F551FC
    void BP_OnOperate(bool On); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12F5523C
    void BP_OnOperateDie(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5527C
    void BP_OwnerAssaultShock(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F552BC
    void BP_StartBoom(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F552FC
    void BP_TurnLookUpAtRate(float rate); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x12F5533C
    void BP_VehicleTakeDamage(bool bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x0C420800, ParamsSize=0x910, Z_Construct=0x12F5537C
    void BroadCastAbilityVehicleDestroy(EAbilityVehicleDestroyReason reason); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F553BC
    void BroadCastEnginVehicleDestroyToHud(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F553FC
    void BroadCastEnginVehicleLowPowerToGetOff(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5543C
    bool CanMove(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F5547C
    bool CheckVehicleBehaviorForbit(EVehicleBehaviorForbit behavior); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F554BC
    void ClientSetEngineVehicleIngore(ADFMCharacter* Char, bool On); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F554FC
    void ClientUpdateMoveResult(FVector pos, FRotator rot, float ForwardValue, float RightValue, bool bJump); // Flags=0x01820CC0, ParamsSize=0x24, Z_Construct=0x12F5553C
    void DoServerStartBoom(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F5557C
    void GetOff(bool delay); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F555BC
    ADFMCharacter* GetOperator(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F555FC
    bool Is1P(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F5563C
    bool IsCharacterEnemy(AGPCharacter* GPChar); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F5567C
    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F556BC
    bool IsEnemy(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F556FC
    void NotifyHealthTakeHit(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5573C
    void NotifyServerStopLocalFocusDone(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F5577C
    void OnRep_MovementEnable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F557BC
    void ServerGetVehicleItems(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F557FC
    void ServerOffOperate(bool delay); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x12F5583C
    void ServerStartBoom(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5587C
    void SetOperaterAbilityOffControlledVehicle(AActor* Actor); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F558BC
    void SetVehicleBehaviorForbit(EVehicleBehaviorForbit behavior); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F558FC
    void ShowLowPowerHud(bool isShow); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5593C
    void UpdateMoveResult(FVector pos, FVector spos, FRotator rot, float ForwardValue, float RightValue, bool bJump); // Flags=0x00A20CC0, ParamsSize=0x30, Z_Construct=0x12F5597C
    void VehicleBeginOverlap(AActor* InTrigger, AActor* OtherActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F559BC
    void VehicleDestroy(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F559FC
    void VehicleEndOverlap(AActor* InTrigger, AActor* OtherActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F55A3C
    void VehicleMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8_t PreviousCustomMode); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F55A7C
    void VehicleRecycle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F55ABC
};

// Class /Script/DFMAbility.DFMAbilityDamageTaker (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x128E27FC)
// Interfaces: DamageTakerInterface(+0x370)
class ADFMAbilityDamageTaker : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)

    void BP_DetectorTakeDamage(bool bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x0C420800, ParamsSize=0x910, Z_Construct=0x12F5467C
    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F546BC
};

// Class /Script/DFMAbility.DFMAbilityDataSystem (Size=0x368, Align=0x8, Flags=0x001000A0, StaticClass=0x12C547C8)
class UDFMAbilityDataSystem : public UDFMSkillDataSystem {
public:
    uint8_t Pad_00[0x8]; // 0x0360(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityDefaultSystem (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12724A30)
class UDFMAbilityDefaultSystem : public UDFMAbilitySystemBase {
public:
    uint8_t Pad_00[0x50]; // 0x0050(0x0050)

    void ClearAbilitySkeletalMeshData(FAbilitySkeletalMeshData& AbilitySkeletalMeshData); // Flags=0x00420401, ParamsSize=0x14, Z_Construct=0x12F547BC
    void ClearAttachMeshData(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F547FC
    void DestroyAttachMesh(int32_t SkillEntityIndex, FName MeshName); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F5483C
    void RecycleAttachMesh(int32_t SkillEntityIndex, FName MeshName); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F5487C
};

// Class /Script/DFMAbility.DFMAbilityDeformableSmokeActor (Size=0x7D8, Align=0x8, Flags=0x008000A4, StaticClass=0x136C1868)
// Interfaces: GPSkillThreatMarkerInterface(+0x7C0)
class ADFMAbilityDeformableSmokeActor : public ADFMSkillSmokeActor {
public:
    uint8_t Pad_00[0x8]; // 0x07C0(0x0008)
    int32_t ThreatId; // 0x07C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x07CC(0x0004)
    UExtinguishIncendiaryComponent* ExtinguishComp; // 0x07D0(0x0008)

    void ClearExtinguishArea(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x12F548BC
    void CreateExtinguishArea(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x12F548FC
    void InitExtinguishComp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5493C
};

// Class /Script/DFMAbility.DFMAbilityDeformableThermalSmokeActor (Size=0x7F0, Align=0x8, Flags=0x008000A4, StaticClass=0x128E28D4)
class ADFMAbilityDeformableThermalSmokeActor : public ADFMVehicleThermalSmoke {
public:
    UExtinguishIncendiaryComponent* ExtinguishComp; // 0x07E8(0x0008)

    void ClearExtinguishArea(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x12F5497C
    void CreateExtinguishArea(FGPDeformableSmokePathPoint& PointSmokeData); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x12F549BC
    void InitExtinguishComp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F549FC
};

// Class /Script/DFMAbility.DFMAbilityDetector (Size=0xAE8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E29AC)
// Interfaces: GPMarkableActorInterface(+0xA50)
class ADFMAbilityDetector : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x10]; // 0x0A50(0x0010)
    TMap<int32_t, int32_t> DetectorHandlerMap; // 0x0A60(0x0050)
    FName MapIconName; // 0x0AB0(0x0008)
    bool MarkerTeammate; // 0x0AB8(0x0001)
    bool MarkerSelf; // 0x0AB9(0x0001)
    uint8_t Pad_01[0x2]; // 0x0ABA(0x0002)
    int32_t WeaponMarkableType; // 0x0ABC(0x0004)
    FString WeaponMarkableName; // 0x0AC0(0x0010)
    FName MarkerSocketName; // 0x0AD0(0x0008)
    FVector MarkerOffset; // 0x0AD8(0x000C)
    uint8_t Pad_02[0x4]; // 0x0AE4(0x0004)

    void BP_AssaultShock(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F54A7C
    void BP_ClearMapIcon(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F54ABC
    void BP_DetectorTakeDamage(bool bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x0C420800, ParamsSize=0x910, Z_Construct=0x12F54AFC
    void BP_UpdateDetectorWorldRange(float WorldRange); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F54B3C
    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F54B7C
};

// Class /Script/DFMAbility.DFMAbilityDoorDisabler (Size=0xA88, Align=0x8, Flags=0x008000A4, StaticClass=0x1293533C)
class ADFMAbilityDoorDisabler : public ADFMAbilityBuffDetector {
public:
    TArray<int64_t> AllowedAttackerValueIds; // 0x0A50(0x0010)
    TArray<FName> AllowedDamageTypes; // 0x0A60(0x0010)
    FGameplayTag KickIceleTag; // 0x0A70(0x0008)
    float KickIceDistance; // 0x0A78(0x0004)
    int32_t KickSkillID; // 0x0A7C(0x0004)
    AActor* CachedDoor; // 0x0A80(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityDun (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x128E2C34)
class ADFMAbilityDun : public AActor {
public:
    bool bDisableWhenSprint; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    TWeakObjectPtr<AGPCharacter> OwnerChar; // 0x0374(0x0008)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)

    void FireProjectile(UDFMAbilityInstance* instance); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F56A7C
    void OnSprintStateChange(bool bCurSprintState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F56ABC
};

// Class /Script/DFMAbility.DFMAbilityEMPBullet (Size=0x1950, Align=0x10, Flags=0x009000A4, StaticClass=0x128E2DE4)
class ADFMAbilityEMPBullet : public ADFMAbilityWeaponThrowableBullet {
public:
    TSubclassOf<ADFMAbilityEMPSubBullet> SubBulletActorClass; // 0x1910(0x0008)
    int32_t SubBulletNum; // 0x1918(0x0004)
    float SubBulletOffset; // 0x191C(0x0004)
    float SubBulletBasePitch; // 0x1920(0x0004)
    float SubBulletBaseYaw; // 0x1924(0x0004)
    float SubBulletRandomDelay; // 0x1928(0x0004)
    uint8_t Pad_00[0x4]; // 0x192C(0x0004)
    TArray<uint64_t> HitTakerUinArray; // 0x1930(0x0010)
    TArray<uint64_t> HitEnemyUinArray; // 0x1940(0x0010)

    void DoSpawnSubBullet(const FVector& Location, const FRotator& Rotator); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F56D7C
    void SpawnSubBullet(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F56DBC
};

// Class /Script/DFMAbility.DFMAbilityEMPGrenade (Size=0x17B0, Align=0x10, Flags=0x009000A4, StaticClass=0x128E2EBC)
// Interfaces: EMPCasterInterface(+0x1748)
class ADFMAbilityEMPGrenade : public AWeaponThrowableBulletProjectile {
public:
    bool bIsEffectSelf; // 0x1750(0x0001)
    uint8_t Pad_00[0x7]; // 0x1751(0x0007)
    TArray<TEnumAsByte<ECollisionChannel>> AllTraceChannels; // 0x1758(0x0010)
    int32_t BuffId; // 0x1768(0x0004)
    uint8_t Pad_01[0x4]; // 0x176C(0x0004)
    TArray<int32_t> ExtraBuffArray; // 0x1770(0x0010)
    float EffectTimeSeconds; // 0x1780(0x0004)
    FName HitLeftArmAnimName; // 0x1784(0x0008)
    FName CountDownStartAudioName; // 0x178C(0x0008)
    FAvatarAudioOperateHandle CountDownStartAudioHandle; // 0x1794(0x0018)
    uint8_t Pad_02[0x4]; // 0x17AC(0x0004)

    void DataFlowOldDengAddEMPCastCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F56DFC
    void DataFlowOldDengAddEMPHitPlayerCount(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F56E3C
    void PlayCountDownStartSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F56E7C
    void StopCountDownStartSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F56EBC
};

// Class /Script/DFMAbility.DFMAbilityEMPLauncherGrenade (Size=0x1960, Align=0x10, Flags=0x009000A4, StaticClass=0x128E2F94)
// Interfaces: EMPCasterInterface(+0x1910)
class ADFMAbilityEMPLauncherGrenade : public ADFMAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    bool bIsEffectSelf; // 0x1918(0x0001)
    uint8_t Pad_01[0x7]; // 0x1919(0x0007)
    TArray<TEnumAsByte<ECollisionChannel>> AllTraceChannels; // 0x1920(0x0010)
    int32_t BuffId; // 0x1930(0x0004)
    uint8_t Pad_02[0x4]; // 0x1934(0x0004)
    TArray<int32_t> ExtraBuffArray; // 0x1938(0x0010)
    float EffectTimeSeconds; // 0x1948(0x0004)
    FName HitLeftArmAnimName; // 0x194C(0x0008)
    uint8_t Pad_03[0xC]; // 0x1954(0x000C)

    void DataFlowOldDengAddEMPHitPlayerCount(AGPCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F56F3C
};

// Class /Script/DFMAbility.DFMAbilityEMPSubBullet (Size=0x1940, Align=0x10, Flags=0x009000A4, StaticClass=0x12759614)
// Interfaces: EMPCasterInterface(+0x1910)
class ADFMAbilityEMPSubBullet : public ADFMAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    TArray<TEnumAsByte<ECollisionChannel>> AllTraceChannels; // 0x1918(0x0010)
    int32_t BuffId; // 0x1928(0x0004)
    float EffectTimeSeconds; // 0x192C(0x0004)
    float RandomExplosionDeLay; // 0x1930(0x0004)
    TWeakObjectPtr<ADFMAbilityEMPBullet> ParentBullet; // 0x1934(0x0008)
    uint8_t Pad_01[0x4]; // 0x193C(0x0004)

    void InitBulletInfo(ADFMAbilityEMPBullet* EMPBullet, const FWeaponBulletBaseInitParam& ParentParam, const FRotator& Rotator, const float& RandomDelay); // Flags=0x00C20401, ParamsSize=0x148, Z_Construct=0x12F56FBC
};

// Class /Script/DFMAbility.DFMAbilityElectricShockBomb (Size=0xEF8, Align=0x8, Flags=0x008000A4, StaticClass=0x128E2D0C)
// Interfaces: DFMAIAvoidableActorInterface(+0xAE0), GPSkillThreatMarkerInterface(+0xAE8)
class ADFMAbilityElectricShockBomb : public ADFMAbilityPlacementBase {
public:
    uint8_t Pad_00[0x10]; // 0x0AE0(0x0010)
    UCapsuleComponent* RootComp; // 0x0AF0(0x0008)
    UBoxComponent* ESBoxComponent; // 0x0AF8(0x0008)
    USphereComponent* ESSphereComponent; // 0x0B00(0x0008)
    UBoxComponent* ESBoxComponentUnderWater; // 0x0B08(0x0008)
    UGPAudioEventAsset* HitCharacterAudio; // 0x0B10(0x0008)
    UGPAudioEventAsset* HitGroundAudio; // 0x0B18(0x0008)
    UGPAudioEventAsset* DrillStartAudio; // 0x0B20(0x0008)
    UGPAudioEventAsset* DrillStopAudio; // 0x0B28(0x0008)
    UGPAudioEventAsset* ExpandAudio; // 0x0B30(0x0008)
    FAbilityEffectConfig BloomEffectConf; // 0x0B38(0x0070)
    FAbilityEffectConfig DrillEffectConf; // 0x0BA8(0x0070)
    FAbilityEffectConfig DrillOnCharEffectConf; // 0x0C18(0x0070)
    FAbilityEffectConfig DrillOutEffectConf; // 0x0C88(0x0070)
    FAbilityEffectConfig ShockEffectConf; // 0x0CF8(0x0070)
    FAbilityEffectConfig HitEffectConf; // 0x0D68(0x0070)
    FAbilityEffectConfig WarningEffectConf; // 0x0DD8(0x0070)
    uint64_t ImpactFXId; // 0x0E48(0x0008)
    TArray<FAbilityBuffData> ElectricShockBuffs; // 0x0E50(0x0010)
    float MaxThickness; // 0x0E60(0x0004)
    float DelayShockTime; // 0x0E64(0x0004)
    float ShockDeltaTime; // 0x0E68(0x0004)
    float ChassisAdjust; // 0x0E6C(0x0004)
    TArray<TSubclassOf<UObject>> BlockCheckIgnoreClass; // 0x0E70(0x0010)
    int32_t ThreatID; // 0x0E80(0x0004)
    FName ShockVoice; // 0x0E84(0x0008)
    float ClientLateArrivalThreshold; // 0x0E8C(0x0004)
    uint8_t Pad_01[0x8]; // 0x0E90(0x0008)
    FTimerHandle ShockTimer; // 0x0E98(0x0008)
    UGPAbilityEffectProxy* BloomEffect; // 0x0EA0(0x0008)
    UGPAbilityEffectProxy* DrillEffect; // 0x0EA8(0x0008)
    UGPAbilityEffectProxy* DrillOnCharEffect; // 0x0EB0(0x0008)
    UGPAbilityEffectProxy* DrillOutEffect; // 0x0EB8(0x0008)
    UGPAbilityEffectProxy* ShockEffect; // 0x0EC0(0x0008)
    UGPAbilityEffectProxy* HitEffect; // 0x0EC8(0x0008)
    UGPAbilityEffectProxy* WarningEffect; // 0x0ED0(0x0008)
    uint8_t bDrilled : 1; // 0x0ED8 (bit 0, mask 0x01)
    uint8_t Pad_02[0x3]; // 0x0ED9(0x0003)
    float ShockServerTime; // 0x0EDC(0x0004)
    uint8_t Pad_03[0x10]; // 0x0EE0(0x0010)
    bool bStickInfoRecived; // 0x0EF0(0x0001)
    uint8_t Pad_04[0x7]; // 0x0EF1(0x0007)

    void ClientDoShock(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F56AFC
    void ClientStartShock(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F56B3C
    void DisableCollision(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F56B7C
    void DoShock(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F56BBC
    void EndShock(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F56BFC
    void MultCastElecStickInfo(bool bHitCharacter); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x12F56C3C
    void NotifyPlayImpact(FVector Point); // Flags=0x00844CC1, ParamsSize=0xC, Z_Construct=0x12F56C7C
    void OnRep_bDrilled(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F56CBC
    void SetProjFlyTime(float FlyTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F56CFC
    void StartShock(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F56D3C
};

// Class /Script/DFMAbility.DFMAbilityFunctionSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12C5487C)
class UDFMAbilityFunctionSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilityGameStateComponent (Size=0x468, Align=0x8, Flags=0x00B000A4, StaticClass=0x127596F4)
class UDFMAbilityGameStateComponent : public UGPAbilityGameStateComponent {
public:
    TMap<int32_t, FSkillConfigData> SkillRowDataMap; // 0x02B8(0x0050)
    TMap<int32_t, ADFMAbilityLogicTemplate*> AllAbilityTemplate; // 0x0308(0x0050)
    TArray<UCurveFloat*> AllScoreDiscountCurve; // 0x0358(0x0010)
    TMap<int32_t, FAbilityTempalteLoadData> AbilityTemplateLoadMaps; // 0x0368(0x0050)
    TMap<int32_t, uint64_t> AbilityTemplateLoadHandleMaps; // 0x03B8(0x0050)
    int32_t TotalByte; // 0x0408(0x0004)
    uint8_t Pad_00[0x4]; // 0x040C(0x0004)
    TArray<FAbilityTemplateRepData> AbilityTemplateRepData; // 0x0410(0x0010)
    int64_t AbilityIndexRam; // 0x0420(0x0008)
    int64_t AbilityIndexRam2; // 0x0428(0x0008)
    uint8_t Pad_01[0x24]; // 0x0430(0x0024)
    TWeakObjectPtr<UDFMAbilitySpawnActorSystem> SpawnActorSystem; // 0x0454(0x0008)
    TWeakObjectPtr<UDFMAbilityDefaultSystem> DefaultSystem; // 0x045C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0464(0x0004)

    int64_t GetSkillIDUniNum(int64_t skillid); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F575BC
    int64_t GetSkillIDUniSkill(int64_t skillid); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F575FC
    void OnAddDamageModifyItem(FName item, float value, uint64_t Uin); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5763C
    void OnScoreDiscoutPreLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F5767C
    void Rep_AbilityIndexRam(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F576BC
    void Rep_AbilityTemplateRepData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F576FC
};

// Class /Script/DFMAbility.DFMAbilityGasCanister (Size=0x680, Align=0x10, Flags=0x009000A4, StaticClass=0x128E306C)
class ADFMAbilityGasCanister : public ABreakablePawn {
public:
    TSubclassOf<ADFMAbilityIncendiaryArea> IncendiaryAreaClass; // 0x0670(0x0008)
    float IncendiaryAreaZOffset; // 0x0678(0x0004)
    uint8_t Pad_00[0x4]; // 0x067C(0x0004)

    void OnBreakablePawnStateChanged(ABreakablePawn* BreakablePawnObj, EPawnState NewState); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F577BC
};

// Class /Script/DFMAbility.DFMAbilityHormoneArea (Size=0xB68, Align=0x8, Flags=0x009000A4, StaticClass=0x127597D0)
// Interfaces: GPMarkableActorInterface(+0xA50), GPSkillThreatMarkerInterface(+0xA60)
class ADFMAbilityHormoneArea : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x68]; // 0x0A50(0x0068)
    float DelayTime; // 0x0AB8(0x0004)
    FName ExplosionEffect; // 0x0ABC(0x0008)
    FName ExplosionEffect_Teammate; // 0x0AC4(0x0008)
    uint8_t Pad_01[0x4]; // 0x0ACC(0x0004)
    FHormoneAreaInfo HormoneAreaInfo; // 0x0AD0(0x0020)
    UGPAudioEventAsset* ActorEffectStartAudio; // 0x0AF0(0x0008)
    UGPAudioEventAsset* HormoneAreaEffectStartAudio; // 0x0AF8(0x0008)
    UGPAudioEventAsset* ActorDestroyStartAudio; // 0x0B00(0x0008)
    bool bAddMarker; // 0x0B08(0x0001)
    uint8_t Pad_02[0x3]; // 0x0B09(0x0003)
    int32_t ThreatId; // 0x0B0C(0x0004)
    bool bUseThread; // 0x0B10(0x0001)
    uint8_t Pad_03[0x7]; // 0x0B11(0x0007)
    UFXResourceContainerComponent* PreExplosionEffectComp; // 0x0B18(0x0008)
    UFXResourceContainerComponent* ExplosionEffectComp; // 0x0B20(0x0008)
    uint8_t Pad_04[0x40]; // 0x0B28(0x0040)

    void OnRep_HormoneAreaInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5787C
};

// Class /Script/DFMAbility.DFMAbilityIncendiaryArea (Size=0xFA0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E3144)
// Interfaces: DFMAIAvoidableActorInterface(+0xD60), GPExtinguishIncendiaryInterface(+0xD68)
class ADFMAbilityIncendiaryArea : public ADFMAbilityDiffuseArea {
public:
    uint8_t Pad_00[0x70]; // 0x0D60(0x0070)
    bool bUseFireBoxExtingType; // 0x0DD0(0x0001)
    uint8_t Pad_01[0x3]; // 0x0DD1(0x0003)
    float ExtinguishDelayTime; // 0x0DD4(0x0004)
    float AutoExtinguishMinDamageHeight; // 0x0DD8(0x0004)
    float FullPSMinRate; // 0x0DDC(0x0004)
    float FullPSMinRateMobile; // 0x0DE0(0x0004)
    float FullPSMaxOffset; // 0x0DE4(0x0004)
    float FullPSMaxAngleOffset; // 0x0DE8(0x0004)
    float FullPSClientCellCheckOffset; // 0x0DEC(0x0004)
    float ForceFullPSMinDistance; // 0x0DF0(0x0004)
    float ForceFullPSMinDistanceExit; // 0x0DF4(0x0004)
    float SmallPSScaleLimitRate; // 0x0DF8(0x0004)
    FName FullPSName; // 0x0DFC(0x0008)
    FName FullPSName_Water; // 0x0E04(0x0008)
    FName CenterCellPSName; // 0x0E0C(0x0008)
    FName CellPSName; // 0x0E14(0x0008)
    FName CenterCellPSName_Water; // 0x0E1C(0x0008)
    FName CellPSName_Water; // 0x0E24(0x0008)
    int32_t HitBreakableItemAttackerID; // 0x0E2C(0x0004)
    int32_t HitAbilityActorAttackerID; // 0x0E30(0x0004)
    uint8_t Pad_02[0x4]; // 0x0E34(0x0004)
    TMap<int32_t, int32_t> HitAbilityActorOverrideMap; // 0x0E38(0x0050)
    UFireSpreadSourceComponent* FireSpreadSourceComponent; // 0x0E88(0x0008)
    bool bUseRandomPS; // 0x0E90(0x0001)
    uint8_t Pad_03[0x7]; // 0x0E91(0x0007)
    TArray<FName> RandomPSList; // 0x0E98(0x0010)
    TArray<FName> RandomPSList_Water; // 0x0EA8(0x0010)
    UGPAudioEventAsset* ExtinguishEvent; // 0x0EB8(0x0008)
    bool bDestoryImmWhenAnyBlockExtinguish; // 0x0EC0(0x0001)
    uint8_t Pad_04[0x3]; // 0x0EC1(0x0003)
    FName AvatarDecalKey; // 0x0EC4(0x0008)
    FName ExtinguishAudioKey; // 0x0ECC(0x0008)
    FName BurnGroundAudioKey; // 0x0ED4(0x0008)
    FName BurnWaterAudioKey; // 0x0EDC(0x0008)
    uint8_t Pad_05[0x4]; // 0x0EE4(0x0004)
    TArray<UExtinguishIncendiaryComponent*> AllExtinguishComponents; // 0x0EE8(0x0010)
    bool bTickCheckEffectOverlap; // 0x0EF8(0x0001)
    uint8_t Pad_06[0x3]; // 0x0EF9(0x0003)
    int32_t LastIncendiarySphereIdx; // 0x0EFC(0x0004)
    int32_t LastIncendiarySphereNum; // 0x0F00(0x0004)
    uint8_t Pad_07[0x4]; // 0x0F04(0x0004)
    TArray<int32_t> EffectOverlapIngoreList; // 0x0F08(0x0010)
    bool bIsForceShowFullPS; // 0x0F18(0x0001)
    bool bIsShowFullEffect; // 0x0F19(0x0001)
    uint8_t Pad_08[0x2]; // 0x0F1A(0x0002)
    int32_t FullEffectUid; // 0x0F1C(0x0004)
    FAvatarFXOperateHandle FullEffectHandle; // 0x0F20(0x0010)
    FAvatarAudioOperateHandle BurnGroundAudioHandle; // 0x0F30(0x0018)
    FAvatarAudioOperateHandle BurnWaterAudioHandle; // 0x0F48(0x0018)
    bool bIsAreaOnWater; // 0x0F60(0x0001)
    bool bIsExtinguished; // 0x0F61(0x0001)
    bool bHasNotifiedGroundFireArea; // 0x0F62(0x0001)
    bool bIsNeedTickCheckExtinguishCell; // 0x0F63(0x0001)
    uint8_t Pad_09[0x4]; // 0x0F64(0x0004)
    TArray<FSyncDiffuseAreaDSCell> AllSyncedDSCells; // 0x0F68(0x0010)
    bool bHasWaterCell; // 0x0F78(0x0001)
    bool bHasGroundCell; // 0x0F79(0x0001)
    uint8_t Pad_0A[0x2]; // 0x0F7A(0x0002)
    float CheckCellMaxOffset; // 0x0F7C(0x0004)
    FVector BaseCellNormal; // 0x0F80(0x000C)
    float CheckCellMinNormalDot; // 0x0F8C(0x0004)
    int32_t SourceVehicleId; // 0x0F90(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0F94(0x0004)
    UBoxComponent* FireNavBox; // 0x0F98(0x0008)

    int32_t AddIncendiarySphere(FVector Center, float Radius); // Flags=0x00840401, ParamsSize=0x14, Z_Construct=0x12F578FC
    bool CheckEffectMinIgnoreOverlapRate(int32_t CellIdx); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5793C
    bool CheckForceFullEffectDistance(bool CheckExit); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F5797C
    bool CheckSyncFullEffect(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F579BC
    void CustomDoExtinguish(const FBox Box); // Flags=0x00820401, ParamsSize=0x1C, Z_Construct=0x12F579FC
    void CustomDoExtinguishSphere(const FVector& Center, float Radius); // Flags=0x00C20401, ParamsSize=0x10, Z_Construct=0x12F57A3C
    void DataFlowAddExtinguishedNum(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F57A7C
    void DoExtinguish(UShapeComponent* ExtinguishRange); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F57ABC
    bool DoExtinguishBox(UBoxComponent* BoxComponent); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F57AFC
    bool DoExtinguishClientCell(const int32_t ClientIndex); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F57B3C
    bool DoExtinguishSphere(USphereComponent* SphereComponent); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F57B7C
    void DoHitAbilityActor(AActor* HitTarget, AActor* HitTargetOwner, int32_t HitTargetSkillId); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F57BBC
    void DoHitBreakableItem(ABreakableItemBase* BreakableItem); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F57BFC
    FAvatarFXOperateHandle DoSpawnEffect(int32_t CellIdx, float MaxHeight, FVector& BaseLocation); // Flags=0x00C40401, ParamsSize=0x28, Z_Construct=0x12F57C3C
    UMeshComponent* DoSpawnMeshComponent(int32_t CellIdx, FVector& BaseLocation); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F57C7C
    void EmptyAllExtinguishComponents(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F57CBC
    void FindAllExtinguishComponents(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F57CFC
    UGPAbilityGameStateComponent* GetAbilityGameStateComponent(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F57D3C
    FName GetCellPSName(int32_t CellIdx, bool bIsOnWater); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F57D7C
    bool HasActiveFireCells(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F57DBC
    void IgniteInitialCombustiblesInArea(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F57DFC
    bool IsCombustibleInActiveFireArea(UCombustibleComponent* Combustible); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F57E3C
    bool IsInExtinguishArea(const FVector& CellCenter); // Flags=0x40C80401, ParamsSize=0x10, Z_Construct=0x12F57E7C
    bool IsNeedCheckEffectMaxIgnoreOverlapRate(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F57EBC
    bool IsOverlapActiveFireCell(AActor* Actor, bool bAddLineTrace, bool bIsActorLocationCenter); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F57EFC
    bool IsOverlapActiveFireCellByCenter(const FVector& ActorLocation, float Radius, float HalfHeight, bool bAddLineTrace, bool bIsActorLocationCenter, AActor* LineTraceIgnoredActor); // Flags=0x00C40401, ParamsSize=0x28, Z_Construct=0x12F57F3C
    void MulticastPlayExtinguishAudio(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F57F7C
    void NotifyGroundFireArea(bool bBegin); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F57FBC
    void OnAbilityIncendiaryAreaSpawned(AActor* IncendiaryAreaActor, int32_t InSourceVehicleId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F57FFC
    void OnRep_AllSyncedDSCells(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5803C
    void RealDoHitActor(AActor* HitTarget, int32_t AttackerID); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5807C
    void RemoveIncendiarySphere(int32_t Uid); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F580BC
    void SetExtinguishFlag(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F580FC
    void SetFullEffectState(bool bIsShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F5813C
    bool SpawnCellPS(int32_t CellIdx, float MaxHeight); // Flags=0x00040401, ParamsSize=0xC, Z_Construct=0x12F5817C
    void TickCheckEffectOverlap(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F581BC
    void TickCheckExtinguishCell(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F581FC
    void TryAutoFitDecalTransform(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5823C
    bool TryFullEffect(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F5827C
    void TryPlayAvatarDecal(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F582BC
    void UpdateFireSpreadStateAfterExtinguish(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F582FC
};

// Class /Script/DFMAbility.DFMAbilityIncendiaryGrenade (Size=0x1790, Align=0x10, Flags=0x009000A4, StaticClass=0x128E321C)
class ADFMAbilityIncendiaryGrenade : public AWeaponThrowableBulletProjectile {
public:
    bool bIsStickyToTarget; // 0x1750(0x0001)
    bool bCheckAreaPlaneSize; // 0x1751(0x0001)
    bool bCheckAreaPlaneSizeDebug; // 0x1752(0x0001)
    uint8_t Pad_00[0x1]; // 0x1753(0x0001)
    int32_t CheckAreaPlane_MinNum; // 0x1754(0x0004)
    float CheckAreaPlane_Size; // 0x1758(0x0004)
    float CheckAreaPlane_Height; // 0x175C(0x0004)
    float CheckAreaPlane_MinDist; // 0x1760(0x0004)
    float CheckAreaPlane_MaxDist; // 0x1764(0x0004)
    float ExplosionCheckSize; // 0x1768(0x0004)
    float ExplosionCheckMaxDistance; // 0x176C(0x0004)
    float ExplosionCheckMaxHeight; // 0x1770(0x0004)
    float ExplosionCheckMaxTime; // 0x1774(0x0004)
    float ExplosionCheckStepTime; // 0x1778(0x0004)
    EPerfGearQualityLevel MobileExplosionMinQualityLevel; // 0x177C(0x0001)
    uint8_t Pad_01[0x3]; // 0x177D(0x0003)
    FRotator StartFireRotation; // 0x1780(0x000C)
    uint8_t Pad_02[0x4]; // 0x178C(0x0004)

    FVector CheckAreaPlaneSize(FVector AreaLocation); // Flags=0x40840401, ParamsSize=0x18, Z_Construct=0x12F5833C
    bool IsHitGroundBase(const FHitResult& ImpactResult); // Flags=0x40480401, ParamsSize=0x8C, Z_Construct=0x12F5837C
    void TrySpawnIncendiaryActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F583BC
    void TryStickyToTarget(ADFMAbilityDiffuseArea* Area); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F583FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceAdvancedScan (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128594FC)
class UDFMAbilityInstanceAdvancedScan : public UDFMAbilityInstance {
public:
    float FindPathCDTime; // 0x0048(0x0004)
    float ScanDistance; // 0x004C(0x0004)
    float ScanFaceAngle; // 0x0050(0x0004)
    FName FX_P_Scout_AcousticalDetector_Blue; // 0x0054(0x0008)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)

    void BeginScan(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F58F7C
    void EndScan(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F58FBC
    void OnFindPathResult(int32_t InSkillId, AActor* PlayerTarget, const TArray<FVector>& paths); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x12F58FFC
    void OnScanResult(int32_t InSkillId, const TArray<AActor*>& InScanArray); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12F5903C
};

// Class /Script/DFMAbility.DFMAbilityInstanceRankSkill (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0xE5DA9EC)
class UDFMAbilityInstanceRankSkill : public UDFMAbilityInstance {
public:
    FMulticastInlineDelegate OnRankSkillFinalCastCheck; // 0x0048(0x0010)
    uint8_t Pad_00[0x20]; // 0x0058(0x0020)
    FName HudStateName; // 0x0078(0x0008)
    GameHUDSate HudState; // 0x0080(0x0001)
    uint8_t Pad_01[0x3]; // 0x0081(0x0003)
    float HudStateRate; // 0x0084(0x0004)
    bool bUseTryExecute; // 0x0088(0x0001)
    uint8_t Pad_02[0xF]; // 0x0089(0x000F)

    void CheckHudStateValid(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5A0BC
    void EnableHudStateCheck(bool enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5A0FC
    void OnSectorTransEnd(int32_t ActiveID); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F5A13C
    bool TryExecute(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12F5A17C
    void UpdateRankSkillState(uint8_t RefreshReason); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12F5A1BC
};

// Class /Script/DFMAbility.DFMAbilityInstanceArtilleryShelling (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCF13C)
class UDFMAbilityInstanceArtilleryShelling : public UDFMAbilityInstanceRankSkill {
public:
    TSubclassOf<AArtilleryShellingTemplate> ShellingAreaTemplate; // 0x0098(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityInstanceAssault (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x128595D0)
class UDFMAbilityInstanceAssault : public UDFMAbilityInstance {
public:

    void OnPlayerSlidingTackle(AGPCharacter* GPChar); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F590FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceBlastShield (Size=0xD8, Align=0x8, Flags=0x001000A0, StaticClass=0x128596A4)
class UDFMAbilityInstanceBlastShield : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x20]; // 0x0048(0x0020)
    TArray<uint32_t> PlayLeftAnimBuffIDList; // 0x0068(0x0010)
    FName LeftAnimName; // 0x0078(0x0008)
    FText TipsText; // 0x0080(0x0018)
    FText CantSwitchShieldTipsText; // 0x0098(0x0018)
    float TipsTime; // 0x00B0(0x0004)
    float DelayAddBuffTime; // 0x00B4(0x0004)
    uint32_t DelayAddBuffId; // 0x00B8(0x0004)
    uint32_t StartSkillAddBuffId; // 0x00BC(0x0004)
    TArray<uint32_t> SkillMainBuffIds; // 0x00C0(0x0010)
    float PassiveMoveDelayCheckSkillWeaponTime; // 0x00D0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00D4(0x0004)

    void OnServerAddBuff(uint32_t BuffId, ECharacterPart Part); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5913C
    void OnServerRemoveBuff(uint32_t BuffId, ECharacterPart Part); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5917C
    void ShowTipsForSwitchWeapon(ECharacterFSMEventDefine Event, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F591BC
};

// Class /Script/DFMAbility.DFMAbilityInstanceC204 (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF1EC)
class UDFMAbilityInstanceC204 : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceC303Move (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x12859778)
class UDFMAbilityInstanceC303Move : public UDFMAbilityInstance {
public:
    TMap<EWeaponItemType, int32_t> OverrideSpeedIdConfig; // 0x0048(0x0050)
    FName KillEnemyVO; // 0x0098(0x0008)

    void OnServerPlayerMakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x908, Z_Construct=0x12F5923C
    void RefreshCurrentWeaponSpeed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5927C
};

// Class /Script/DFMAbility.DFMAbilityInstanceC601ActiveDetector (Size=0x280, Align=0x8, Flags=0x008000A0, StaticClass=0x1285984C)
class UDFMAbilityInstanceC601ActiveDetector : public UDFMAbilityInstance {
public:
    float DetectionInterval; // 0x0048(0x0004)
    float DetectionScopeWidthRatio; // 0x004C(0x0004)
    float DetectionScopeHeightRatio; // 0x0050(0x0004)
    float DetectionRange; // 0x0054(0x0004)
    int32_t ExposureBuffId; // 0x0058(0x0004)
    int32_t WeaponControlBuffId; // 0x005C(0x0004)
    int32_t NormalWeaponControlBuffId; // 0x0060(0x0004)
    int32_t FacingAngleBuffId; // 0x0064(0x0004)
    float FacingAngleThreshold; // 0x0068(0x0004)
    float DetectionRangeToleranceMultiplier; // 0x006C(0x0004)
    int32_t MaxReportTargetsPerRPC; // 0x0070(0x0004)
    float AbnormalReportCooldown; // 0x0074(0x0004)
    int32_t AbnormalReportThreshold; // 0x0078(0x0004)
    float ReportTimeout; // 0x007C(0x0004)
    FName ZoomEffectId; // 0x0080(0x0008)
    FName ZoomEffectSocketName; // 0x0088(0x0008)
    FName DetectorHudName; // 0x0090(0x0008)
    bool bRemoveDriverBuffOnEMP; // 0x0098(0x0001)
    uint8_t Pad_00[0x1B7]; // 0x0099(0x01B7)
    int32_t DetectorTotalMarkedCount; // 0x0250(0x0004)
    uint8_t Pad_01[0x1C]; // 0x0254(0x001C)
    TWeakObjectPtr<UFXResourceContainerComponent> ZoomFXComponent; // 0x0270(0x0008)
    uint8_t Pad_02[0x8]; // 0x0278(0x0008)

    void DoClientDetectionTick(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F592BC
    void DoServerTick(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F592FC
    void OnClientAddBuff(const FCharacterBuff& ClientBuff); // Flags=0x00440401, ParamsSize=0x80, Z_Construct=0x12F5933C
    void OnClientRemoveBuff(uint32_t BuffId, bool IsPauseBuff, ECharacterPart CharacterPart); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5937C
    void OnLocalFocusStart(AActor* FocusActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F593BC
    void OnLocalFocusStop(AActor* FocusActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F593FC
    void OnRep_DetectorTotalMarkedCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5943C
    void ServerReportDetectedTargets(const TArray<AGPCharacter*>& DetectedTargets, FVector ViewLocation); // Flags=0x00A40CC1, ParamsSize=0x20, Z_Construct=0x12F5947C
    void UpdateZoomFXState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F594BC
};

// Class /Script/DFMAbility.DFMAbilityInstanceC601Passive (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12859920)
class UDFMAbilityInstanceC601Passive : public UDFMAbilityInstance {
public:
    int32_t AttackDebuffID; // 0x0048(0x0004)
    float MarkRifleDuration; // 0x004C(0x0004)
    float SniperDuration; // 0x0050(0x0004)
    float VehicleDuration; // 0x0054(0x0004)
    float OtherDuration; // 0x0058(0x0004)
    uint8_t Pad_00[0x4]; // 0x005C(0x0004)

    void OnKnockDownSomeOne(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F594FC
    void OnServerCharacterLiveStausChanged(AGPCharacterBase* Character, ECharacterLiveStatus OldStatus, ECharacterLiveStatus NewStatus); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5953C
    void OnServerPlayerMakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x908, Z_Construct=0x12F5957C
    void OnServerUseItemStartCallback(uint64_t PlayerUin, uint64_t ItemUin); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F595BC
};

// Class /Script/DFMAbility.DFMAbilityInstanceCommanderRankSkill (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x128599F4)
class UDFMAbilityInstanceCommanderRankSkill : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x168]; // 0x0048(0x0168)

    void OnSectorTransEnd(int32_t ActiveID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F595FC
    void UpdateCommanderRankSkillState(uint8_t RefreshReason); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x12F5963C
};

// Class /Script/DFMAbility.DFMAbilityInstanceCruiseMissile (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12859AC8)
class UDFMAbilityInstanceCruiseMissile : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)

    void OnBeingAssassinate(bool bCarried); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5967C
    void OnEscaping(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F596BC
    void OnFrozen(AGPCharacterBase* InGPCharacterBase); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F596FC
    void OnKnockDownSomeOne(FKillInfo& KillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F5973C
    void OnPassiveMoveAction(bool IsActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5977C
};

// Class /Script/DFMAbility.DFMAbilityInstanceDamageMarkSpeedBoost (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x12859B9C)
class UDFMAbilityInstanceDamageMarkSpeedBoost : public UDFMAbilityInstance {
public:
    int64_t MasterExpertID; // 0x0048(0x0008)
    float TriggerRange; // 0x0050(0x0004)
    float VehicleTriggerRange; // 0x0054(0x0004)
    int32_t SpeedBoostBuffID; // 0x0058(0x0004)
    float SpeedBoostDuration; // 0x005C(0x0004)
    bool BesidesAI; // 0x0060(0x0001)
    uint8_t Pad_00[0x1F]; // 0x0061(0x001F)

    void OnOwnerKillOrKnockDown(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F597BC
    void OnPostMakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x908, Z_Construct=0x12F597FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceDeathADS (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x12859C70)
class UDFMAbilityInstanceDeathADS : public UDFMAbilityInstance {
public:
    TSubclassOf<AAbilityADSDroneProjectile> ADSDroneActorClass; // 0x0048(0x0008)
    FVector SpawnOffSet; // 0x0050(0x000C)
    EAttachPosition WeaponAttachPos; // 0x005C(0x0004)
    TWeakObjectPtr<ADFMCharacter> LockedCharOnServer; // 0x0060(0x0008)
    uint8_t Pad_00[0x10]; // 0x0068(0x0010)

    AActor* GetCurrentFocusTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F5983C
    int32_t GetFocusTargetADSDroneVirtualCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F5987C
    void OnLocalFocusStart(AActor* FocusActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F598BC
    void OnLocalFocusStop(AActor* FocusActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F598FC
    void OnOwnerLiveStatusChange(AGPCharacterBase* InChar, uint8_t OldStatus, uint8_t NewStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5993C
};

// Class /Script/DFMAbility.DFMAbilityInstanceDefense (Size=0xC8, Align=0x8, Flags=0x000000A0, StaticClass=0x12859D44)
class UDFMAbilityInstanceDefense : public UDFMAbilityInstance {
public:
    FDefenseConfig DefaultConfig; // 0x0048(0x0020)
    FDefenseConfig MpConfig; // 0x0068(0x0020)
    TArray<AActor*> SkillProps; // 0x0088(0x0010)
    uint8_t Pad_00[0x30]; // 0x0098(0x0030)

    void CheckNeedAddBuff(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5997C
    void OnSkillPropDestroyed(AActor* Actor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F599BC
    void OnSkillPropSpawned(AActor* Actor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F599FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceDetector (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF29C)
class UDFMAbilityInstanceDetector : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceDragRescue (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF34C)
class UDFMAbilityInstanceDragRescue : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceEngineer (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12859E18)
class UDFMAbilityInstanceEngineer : public UDFMAbilityInstance {
public:
    FAbilityBlackBorad_EngineerData BBData_EngineerData; // 0x0048(0x0038)
    uint8_t Pad_00[0x10]; // 0x0080(0x0010)
    FEnginVehicleChargingData EnginVehicleChargingData; // 0x0090(0x000C)
    bool InitButtonVisible; // 0x009C(0x0001)
    uint8_t Pad_01[0x3]; // 0x009D(0x0003)
    float PowerChargingPercentRatePersec; // 0x00A0(0x0004)
    float PowerChargingInterval; // 0x00A4(0x0004)
    uint8_t Pad_02[0x10]; // 0x00A8(0x0010)

    void EngineVehicleStartCharging(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F59AFC
    void EngineVehivleStopCharging(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F59B3C
    bool IsVehicleValid(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F59B7C
    void ListenSpawnActorCreate(AActor* SpawnActor); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F59BBC
    void ListenSpawnActorTrigger(EAbilityDetectorTriggerType TriggerType, AActor* SpawnActor); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F59BFC
    void OnAbilitySpawnActorCreated(AActor* CharacterOwner, AActor* SpawnActor); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F59C3C
    void OnAbilitySpawnActorTrigger(AActor* CharacterOwner, AActor* SpawnActor, int32_t TriggerType); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F59C7C
    void OnAddDamageModifyItem(FName item, float value, AGPCharacterBase* Character); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F59CBC
    void OverrideSkillUISlot(bool bOverride, ESkillUISlot NewUISlot); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F59CFC
    void ResetEngineVehicleRecycleData(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F59D3C
    void SetButtonVisible(bool visible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F59D7C
    void SetEngineVehicleRecycleData(float HealthPercent, float PowerPercent); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F59DBC
};

// Class /Script/DFMAbility.DFMAbilityInstanceInstall (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCF3FC)
class UDFMAbilityInstanceInstall : public UDFMAbilityInstance {
public:
    AInstallPreviewPlacementActor* SelectPosActor; // 0x0048(0x0008)
    FMulticastInlineDelegate OnInstallSkillFinalCastCheck; // 0x0050(0x0010)
    uint8_t Pad_00[0x58]; // 0x0060(0x0058)
};

// Class /Script/DFMAbility.DFMAbilityInstanceLiquidNitrogen (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF4AC)
class UDFMAbilityInstanceLiquidNitrogen : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceMauriceAura (Size=0xA0, Align=0x8, Flags=0x000000A0, StaticClass=0x12859EEC)
class UDFMAbilityInstanceMauriceAura : public UDFMAbilityInstance {
public:
    FMauriceAuraConfig BuffConfig; // 0x0048(0x0020)
    bool bOnlyC501CanActive; // 0x0068(0x0001)
    uint8_t Pad_00[0x37]; // 0x0069(0x0037)

    void CheckAuraLogic(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F59F7C
};

// Class /Script/DFMAbility.DFMAbilityInstanceRankSkillNightVision (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCF55C)
class UDFMAbilityInstanceRankSkillNightVision : public UDFMAbilityInstanceRankSkill {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceRankSkillRebornFlag (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCF60C)
class UDFMAbilityInstanceRankSkillRebornFlag : public UDFMAbilityInstanceRankSkill {
public:
    TSoftClassPtr<ARankSkillRebornFlag> RebornFlagClass; // 0x0098(0x0028)
    int32_t CheckClientSelectPosValidDis; // 0x00C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00C4(0x0004)
    TSoftClassPtr<ARankSkillPreviewPlacementActor> SelectPositionActorClass; // 0x00C8(0x0028)
    ARankSkillPreviewPlacementActor* SelectPosActor; // 0x00F0(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityInstanceReleaseRope (Size=0x78, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCF97C)
class UDFMAbilityInstanceReleaseRope : public UDFMAbilityInstance {
public:
    FText ReleaseText; // 0x0048(0x0018)
    FText ReleaseText2; // 0x0060(0x0018)
};

// Class /Script/DFMAbility.DFMAbilityInstanceRelink (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12859FC0)
class UDFMAbilityInstanceRelink : public UDFMAbilityInstance {
public:

    void OnLocalFocusChange(AActor* OldTarget, AActor* NewTarget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5A27C
    void OnRelinkEnableInfoChange(AGPCharacter* Character, FRelinkEnableInfo RelinkEnableInfo); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5A2BC
};

// Class /Script/DFMAbility.DFMAbilityInstanceRemoteControlCar (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF6BC)
class UDFMAbilityInstanceRemoteControlCar : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceRemoteExplosive (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF76C)
class UDFMAbilityInstanceRemoteExplosive : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceRemoteVehicle (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A094)
class UDFMAbilityInstanceRemoteVehicle : public UDFMAbilityInstance {
public:

    void OnBeingAssassinate(bool bCarried); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F5A37C
    void OnCrowdControl(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5A3BC
    void OnEscaping(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5A3FC
    void OnPassiveMoveAction(bool IsActive); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F5A43C
};

// Class /Script/DFMAbility.DFMAbilityInstanceResistAffliction (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A168)
class UDFMAbilityInstanceResistAffliction : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x10]; // 0x0048(0x0010)
    UDataTable* ResistConfigTable; // 0x0058(0x0008)
    uint8_t Pad_01[0x38]; // 0x0060(0x0038)

    bool ExecuteResistApply(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5A47C
    FName GetResistBranchTag(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F5A4BC
    ECharacterActionState GetResistTargetState(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F5A4FC
    bool IsResistTargetActive(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5A53C
    void OnResistInterruptFSMEvent(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5A57C
};

// Class /Script/DFMAbility.DFMAbilityInstanceRope (Size=0x148, Align=0x8, Flags=0x009000A0, StaticClass=0x1285A734)
class UDFMAbilityInstanceRope : public UDFMAbilityInstance {
public:
    TArray<FHitResult> ResultL; // 0x0048(0x0010)
    TArray<FHitResult> ResultR; // 0x0058(0x0010)
    FGPRopeHangingAttachData HangingAttachData; // 0x0068(0x00B0)
    bool bShowTips; // 0x0118(0x0001)
    uint8_t Pad_00[0x3]; // 0x0119(0x0003)
    FName HudName; // 0x011C(0x0008)
    float CheckRate; // 0x0124(0x0004)
    float RopeMaxTimeExt; // 0x0128(0x0004)
    float RopeDeathMaxTime; // 0x012C(0x0004)
    float RopePassiveMoveMaxTime; // 0x0130(0x0004)
    float RopeMaxTimeTemp; // 0x0134(0x0004)
    float RopeDeathMaxTimeTemp; // 0x0138(0x0004)
    float RopePassiveMoveMaxTimeTemp; // 0x013C(0x0004)
    uint8_t Pad_01[0x8]; // 0x0140(0x0008)

    void CheckCancelSkill(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5CABC
    void OnGameHudStateChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5CAFC
};

// Class /Script/DFMAbility.DFMAbilityInstanceRush (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x12C54930)
class UDFMAbilityInstanceRush : public UDFMAbilityInstance {
public:
    int32_t CurrentUseCount; // 0x0048(0x0004)
    bool bIsRunning; // 0x004C(0x0001)
    uint8_t Pad_00[0x3]; // 0x004D(0x0003)
    FText TipsText; // 0x0050(0x0018)
};

// Class /Script/DFMAbility.DFMAbilityInstanceSelfADS (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A23C)
class UDFMAbilityInstanceSelfADS : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
    float HealthShowPercent; // 0x0050(0x0004)
    ECharingSlot SkillCharingSlot; // 0x0054(0x0001)
    uint8_t Pad_01[0x3]; // 0x0055(0x0003)

    FName GetHealthTipsActionName(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5A5FC
    FText GetHealthTipsActionText(); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5A63C
    bool IsADSDroneCountReachMax(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F5A67C
    void ListenHealthEvent(int32_t change, int32_t cur, int32_t max_, float percent); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F5A6BC
    void OnCharaterHealthChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5A6FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceSelfCure (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A310)
class UDFMAbilityInstanceSelfCure : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x8]; // 0x0048(0x0008)
    float HealthShowPercent; // 0x0050(0x0004)
    ECharingSlot SkillCharingSlot; // 0x0054(0x0001)
    uint8_t Pad_01[0x3]; // 0x0055(0x0003)

    FName GetHealthTipsActionName(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5A73C
    FText GetHealthTipsActionText(); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5A77C
    void ListenHealthEvent(int32_t change, int32_t cur, int32_t max_, float percent); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F5A7BC
    void OnCharaterHealthChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5A7FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceSlotWeaponSwitch (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A3E4)
class UDFMAbilityInstanceSlotWeaponSwitch : public UDFMAbilityInstance {
public:
    FString SwitchWeaponVOName; // 0x0048(0x0010)
    FString BuffEndVOName; // 0x0058(0x0010)
    uint32_t TargetWeaponSlot; // 0x0068(0x0004)
    uint32_t SwitchBuffID; // 0x006C(0x0004)
    EWeaponSwitchType NormalSwitchType; // 0x0070(0x0001)
    EWeaponSwitchType FastSwitchToSlotType; // 0x0071(0x0001)
    EWeaponSwitchType FastSwitchBackType; // 0x0072(0x0001)
    EWeaponSwitchType BuffEndSwitchBackType; // 0x0073(0x0001)
    ESwitchWeaponContext SwitchInContext; // 0x0074(0x0001)
    ESwitchWeaponContext SwitchBackContext; // 0x0075(0x0001)
    uint8_t Pad_00[0x2]; // 0x0076(0x0002)
    FString ChargingDoneVOName; // 0x0078(0x0010)
    bool bChargingDoneOnServer; // 0x0088(0x0001)
    bool bResetFirstEquipOnBuffEnd; // 0x0089(0x0001)
    uint8_t Pad_01[0x6]; // 0x008A(0x0006)

    void OnSlotChargingDone(ECharingSlot Slot, bool bDone, int32_t CdId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5A87C
};

// Class /Script/DFMAbility.DFMAbilityInstanceSmokeWall (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A4B8)
class UDFMAbilityInstanceSmokeWall : public UDFMAbilityInstance {
public:
    AActor* CurrentUAS; // 0x0048(0x0008)

    void OnClientInputLieDownEvent(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5A8FC
};

// Class /Script/DFMAbility.DFMAbilityInstanceSupport (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCF81C)
class UDFMAbilityInstanceSupport : public UDFMAbilityInstance {
public:
};

// Class /Script/DFMAbility.DFMAbilityInstanceToyCar (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A58C)
class UDFMAbilityInstanceToyCar : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x40]; // 0x0048(0x0040)

    void OnCancelled(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F5A97C
    void OnLaunched(float InChargePercent, FVector LaunchPosition); // Flags=0x08820800, ParamsSize=0x10, Z_Construct=0x12F5A9BC
    void OnOriginalOwnerDied(AGPCharacterBase* Character, AController* Killer, UDamageType* DamageType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5A9FC
    void OnOriginalOwnerDiscardMatch(uint64_t Uin, uint64_t RoomId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5AA3C
    void OnOriginalOwnerKnockedDown(FKillInfo& KillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F5AA7C
};

// Class /Script/DFMAbility.DFMAbilityInstance_1001301 (Size=0xBB0, Align=0x10, Flags=0x000000A0, StaticClass=0x12724B04)
// Interfaces: DamageMakerInterface(+0x48)
class UDFMAbilityInstance_1001301 : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x18]; // 0x0048(0x0018)
    FSkillConfig_1001301 Config; // 0x0060(0x05F0)
    uint8_t Pad_01[0x80]; // 0x0650(0x0080)
    ADFMShieldActor_1001301* ShieldActor; // 0x06D0(0x0008)
    uint8_t ReplicatedAnimCommand; // 0x06D8(0x0001)
    uint8_t Pad_02[0x3]; // 0x06D9(0x0003)
    uint32_t ReplicatedAnimSequence; // 0x06DC(0x0004)
    uint8_t Pad_03[0x4]; // 0x06E0(0x0004)
    uint8_t ReplicatedChargeImpactReason; // 0x06E4(0x0001)
    uint8_t Pad_04[0x3]; // 0x06E5(0x0003)
    uint32_t ReplicatedChargeImpactSequence; // 0x06E8(0x0004)
    uint8_t ReplicatedSOLTeamC305Num; // 0x06EC(0x0001)
    uint8_t Pad_05[0x3]; // 0x06ED(0x0003)
    float ReplicatedRushStartServerTime; // 0x06F0(0x0004)
    float ReplicatedRushStopServerTime; // 0x06F4(0x0004)
    float ReplicatedRushDuration; // 0x06F8(0x0004)
    uint32_t ReplicatedAutoLeapSlamSequence; // 0x06FC(0x0004)
    FName PendingImpactAudioID; // 0x0700(0x0008)
    FVector_NetQuantize PendingImpactLocation; // 0x0708(0x000C)
    uint8_t ReplicatedImpactVFXType; // 0x0714(0x0001)
    uint8_t Pad_06[0x3]; // 0x0715(0x0003)
    FVector_NetQuantize PendingLeapSlamLocation; // 0x0718(0x000C)
    uint8_t ReplicatedImpactSurfaceType; // 0x0724(0x0001)
    uint8_t ReplicatedLeapSlamSurfaceType; // 0x0725(0x0001)
    uint8_t Pad_07[0x2]; // 0x0726(0x0002)
    FAvatarAudioOperateHandle SprintAudioHandle; // 0x0728(0x0018)
    uint8_t Pad_08[0x188]; // 0x0740(0x0188)
    UAnimSequenceBase* PendingRushLoopAudioTPP; // 0x08C8(0x0008)
    uint8_t Pad_09[0x258]; // 0x08D0(0x0258)
    UAnimMontage* ShieldRushMontageFPP; // 0x0B28(0x0008)
    UAnimMontage* ShieldRushMontageTPP; // 0x0B30(0x0008)
    UAnimMontage* ShieldRushStartMontageTPP; // 0x0B38(0x0008)
    UAnimMontage* RushFallingLoopMontageFPP; // 0x0B40(0x0008)
    UAnimMontage* RushFallingLoopMontageTPP; // 0x0B48(0x0008)
    UAnimMontage* RushPreFireLoopMontageFPP; // 0x0B50(0x0008)
    UAnimMontage* RushPreFireLoopMontageTPP; // 0x0B58(0x0008)
    UAnimMontage* LeapSlamMontageFPP; // 0x0B60(0x0008)
    UAnimMontage* LeapSlamMontageTPP; // 0x0B68(0x0008)
    UAnimMontage* ChargeImpactMontageFPP; // 0x0B70(0x0008)
    UAnimMontage* ChargeImpactMontageTPP; // 0x0B78(0x0008)
    UAnimMontage* PutShieldMontageFPP; // 0x0B80(0x0008)
    UAnimMontage* PutShieldMontageTPP; // 0x0B88(0x0008)
    UAnimSequenceBase* PendingLoopTPP; // 0x0B90(0x0008)
    uint8_t Pad_0A[0x18]; // 0x0B98(0x0018)

    void OnBeforeMakeDamage_VehicleClash(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x908, Z_Construct=0x12F58A3C
    void OnChargeImpact_SettleFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58A7C
    void OnClientFireButtonPressed(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F58ABC
    void OnEquipmentChanged(ACharacter* OwnerCharacter, EEquipmentType EquipmentType, bool Result, uint64_t ItemID, uint64_t ItemGID); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x12F58AFC
    void OnLeapSlam_LandTimeout(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58B7C
    void OnLeapSlam_Landed(const FHitResult& Hit); // Flags=0x00440401, ParamsSize=0x88, Z_Construct=0x12F58B3C
    void OnLeapSlam_LaunchDelayFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58BBC
    void OnLeapSlam_StunFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58BFC
    void OnOwnerBeingAssassinate(bool bBeingAssassinate); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F58C3C
    void OnOwnerCharacterDied(AGPCharacterBase* InCharacter, AController* Killer, UDamageType* DamageType); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x12F58C7C
    void OnPreCastTimerFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58CBC
    void OnRep_AnimCommand(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58CFC
    void OnRep_AutoLeapSlamTrigger(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58D3C
    void OnRep_ChargeImpactTrigger(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58D7C
    void OnRep_RushDuration(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0xE5D8CA4
    void OnRep_SOLTeamC305Num(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0xE5D8CE8
    void OnSkillTickInternal(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58DBC
};

// Class /Script/DFMAbility.DFMAbilityInstance_1001302 (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCF08C)
class UDFMAbilityInstance_1001302 : public UDFMAbilityInstance {
public:
    FSkillConfig_1001302 Config; // 0x0048(0x0010)
    UDFMTriggerActionRouter* Router; // 0x0058(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityInstance_1001303 (Size=0x568, Align=0x8, Flags=0x001000A0, StaticClass=0x12859428)
class UDFMAbilityInstance_1001303 : public UDFMAbilityInstance {
public:
    FSkillConfig_1001303 Config; // 0x0048(0x0348)
    uint8_t Pad_00[0x60]; // 0x0390(0x0060)
    uint8_t ReplicatedAnimType; // 0x03F0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03F1(0x0003)
    uint32_t ReplicatedAnimSequence; // 0x03F4(0x0004)
    uint8_t Pad_02[0x8]; // 0x03F8(0x0008)
    UAnimMontage* CachedMontageFPP; // 0x0400(0x0008)
    UAnimMontage* CachedMontageTPP; // 0x0408(0x0008)
    UAnimMontage* CachedMontageTPP_Default; // 0x0410(0x0008)
    UAnimMontage* CachedMontageTPP_Prone; // 0x0418(0x0008)
    uint8_t Pad_03[0xD0]; // 0x0420(0x00D0)
    ADFMSkillMesh_1001303* SkillMeshActor; // 0x04F0(0x0008)
    uint8_t Pad_04[0x70]; // 0x04F8(0x0070)

    void OnOwnerIsAssassinate(bool bIsAssassinate); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0xE5DA738
    void OnRep_AnimCommand(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F58EBC
    void OnSkillBtnCall(int32_t InSkillEntityIndex, ESkillBtnCall BtnCall); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F58EFC
    void OnSkillFireCancel(int32_t InSkillID); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F58F3C
};

// Class /Script/DFMAbility.DFMAbilityLeaveStateSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12C54ED0)
class UDFMAbilityLeaveStateSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilityLevelActorManager (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x127598AC)
class ADFMAbilityLevelActorManager : public ALevelSubsystem {
public:
    TArray<ADFMAbilityLevelActor*> AbilityLevelActorArray; // 0x0370(0x0010)
    TArray<AGPWeaponBulletBase*> ProjectileArray; // 0x0380(0x0010)
    TArray<ARebornFlag*> RebornFlags; // 0x0390(0x0010)
    TArray<AActor*> PlacementActorArray; // 0x03A0(0x0010)
    TArray<ADFMAbilityActor*> AbilityActorArray; // 0x03B0(0x0010)

    bool IsServer(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5ABBC
    void OnBattleFieldPropSkillChanged(AGPCharacter* InCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5ABFC
    void OnDestroyAbilityActor(EDestroyAbilityActorReason Reason); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F5AC3C
    void OnServerArenaRoundRearrange(int32_t InRound); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F5AC7C
    void RegisterProjectile(AGPWeaponBulletBase* InProjectile); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5ACBC
    void UnRegisterProjectile(AGPWeaponBulletBase* InProjectile); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5ACFC
};

// Class /Script/DFMAbility.DFMAbilityLogicTemplate (Size=0x9A0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E33CC)
class ADFMAbilityLogicTemplate : public AGPAbilityLogicTemplate {
public:
    UQA_AbilityLogicTask* EmptyTask; // 0x0520(0x0008)
    FName CurrentRealName; // 0x0528(0x0008)
    int32_t CurrentLogicID; // 0x0530(0x0004)
    uint8_t Pad_00[0x4]; // 0x0534(0x0004)
    TMap<FName, int32_t> LogicTemplateRealNameMap; // 0x0538(0x0050)
    TArray<UQA_AbilityLogicTask*> LogicTemplates; // 0x0588(0x0010)
    TMap<FName, int32_t> LogicTemplateNameMap; // 0x0598(0x0050)
    UQA_AbilityLogicTask* LastQA; // 0x05E8(0x0008)
    FName LastStateName; // 0x05F0(0x0008)
    EAbilityTriggerType LastTriggerType; // 0x05F8(0x0001)
    uint8_t Pad_01[0x7]; // 0x05F9(0x0007)
    UQA_AbilityLogicTask* ListenerEntry; // 0x0600(0x0008)
    UQA_AbilityLogicTask* ListenerEntryBase; // 0x0608(0x0008)
    bool bCollectedFromDs; // 0x0610(0x0001)
    uint8_t Pad_02[0x3]; // 0x0611(0x0003)
    int32_t CollectProcess; // 0x0614(0x0004)
    FTimerHandle AutoPlayTimerHandle; // 0x0618(0x0008)
    FTimerHandle SpawnTimerHandle; // 0x0620(0x0008)
    TArray<UQA_AbilityLogicTask*> LogicCalls; // 0x0628(0x0010)
    uint8_t Pad_03[0x8]; // 0x0638(0x0008)
    FAbilityShareMemory AbilityShareMemory; // 0x0640(0x0020)
    TMap<ESkillBehavior, FSkillBehaviorData> SkillBehaviorMap; // 0x0660(0x0050)
    TMap<ESkillBehavior, FSkillBehaviorData> SkillBehaviorMapBase; // 0x06B0(0x0050)
    TMap<ESkillBtnCall, FSkillBtnCallData> BehaviorGroupMap; // 0x0700(0x0050)
    TMap<ESkillBtnCall, FSkillBtnCallData> BehaviorGroupMapBase; // 0x0750(0x0050)
    TMap<EFSMGamePlayStatusDefine, int32_t> FSMStatusMapBase; // 0x07A0(0x0050)
    TArray<int32_t> EntryNames; // 0x07F0(0x0010)
    TArray<FAbiltyTemplateAttachMeshConfig> AttachConfigList; // 0x0800(0x0010)
    FEndAbilityOption EndAbilityOption; // 0x0810(0x0003)
    bool bUseSoftPathPreLoad; // 0x0813(0x0001)
    uint8_t Pad_04[0x4]; // 0x0814(0x0004)
    TArray<FName> PreLoadCharacterAnimations; // 0x0818(0x0010)
    TArray<FName> PreloadAttachMesh; // 0x0828(0x0010)
    TArray<FName> Black1pPreloadList; // 0x0838(0x0010)
    TArray<TSoftClassPtr<UObject>> ActorClassSoftPathPreLoad; // 0x0848(0x0010)
    TArray<TSoftObjectPtr<UObject>> ActorObjectSoftPathPreLoad; // 0x0858(0x0010)
    FName LoadResouceNodeName; // 0x0868(0x0008)
    FName TemplateAssetName; // 0x0870(0x0008)
    float CreateNodeDeltaTime; // 0x0878(0x0004)
    uint8_t Pad_05[0x4]; // 0x087C(0x0004)
    TArray<TSoftObjectPtr<UAnimMontage>> PreloadMontageToPlay; // 0x0880(0x0010)
    TMap<FName, UObject*> MontageResouceMap; // 0x0890(0x0050)
    TMap<FName, FAbilityMontageLoadHadnle> LoadedResourceHandle; // 0x08E0(0x0050)
    TMap<FName, uint64_t> PreloadHandle; // 0x0930(0x0050)
    TArray<FName> GlobalPreLoadCharacterAnimations; // 0x0980(0x0010)
    TArray<FName> GlobalPreloadAttachMesh; // 0x0990(0x0010)

    void BP_SetBPAnimIndex(int32_t SkillEntityIndex, UGPSkeletalMeshComponent* ItemMesh, int32_t AnimIndex, float PlayRate, bool bLoopAnim); // Flags=0x0C020800, ParamsSize=0x20, Z_Construct=0x12F5AE7C
    void BreakThrouthScore(int32_t SkillEntityIndex, EScoreName scoreName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F5AEBC
    void BreakThrouthScoreInBluePrint(int32_t SkillEntityIndex, int32_t scoreName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F5AEFC
    void ForbitWeaponReciol(int32_t SkillEntityIndex, bool forbit); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F5AF3C
    void FunctionTrigger(int32_t SkillEntityIndex, FName LogicName, EAbilityTriggerType type, int32_t index); // Flags=0x04020401, ParamsSize=0x14, Z_Construct=0x12F5AF7C
    UDFMAbilityInstance* GetAbility(int32_t SkillEntityIndex); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F5AFBC
    ADFMCharacter* GetAbilityCharacter(int32_t SkillEntityIndex); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F5AFFC
    FGPAbilityEntityData GetAbilityData(int32_t SkillEntityIndex); // Flags=0x14020401, ParamsSize=0x400, Z_Construct=0x12F5B03C
    UQA_AbilityLogicTask* GetAbilityLogic(int32_t LogicID); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5B07C
    FName GetCurrentRealName(); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F5B0BC
    EDFMGamePlayMode GetGamePlayMode(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5B0FC
    void GetSheildHealth(int32_t SkillEntityIndex, float& Cur, float& max_); // Flags=0x14420401, ParamsSize=0xC, Z_Construct=0x12F5B13C
    TEnumAsByte<ENetRole> GetSkillENetRole(int32_t SkillEntityIndex); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F5B17C
    TEnumAsByte<ENetMode> GetSkillNetMode(int32_t SkillEntityIndex); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F5B1BC
    ESkillUIState GetUIState(int32_t SkillEntityIndex); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F5B1FC
    bool Is1P(int32_t SkillEntityIndex, bool IncludeLive); // Flags=0x14020401, ParamsSize=0x8, Z_Construct=0x12F5B23C
    bool IsEquipingWeapon(int32_t SkillEntityIndex, int32_t WeaponSlot); // Flags=0x14020401, ParamsSize=0xC, Z_Construct=0x12F5B27C
    void LogicFlow_Listener(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5B2BC
    void LogicFlow_ListenerBase(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5B2FC
    void OnAddDamageModifyItem(int32_t SkillEntityIndex, FName item, float value); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F5B33C
    void OnGPAbilityTriggerBehaviorNoCast(AGPCharacter* Character, ESkillBehavior Behavior); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5B37C
    void OnLoadedMontage(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F5B3BC
    void OnWeaponZoomingStateChange(int32_t SkillEntityIndex, bool isZoom); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5B3FC
    void PlayMontage(int32_t SkillEntityIndex, USkeletalMeshComponent* InSkeletalMeshComponent, TSoftObjectPtr<UAnimMontage> MontageToPlay, float PlayRate, float StartingPosition, FName StartingSection); // Flags=0x04020401, ParamsSize=0x48, Z_Construct=0x12F5B43C
    void SetAbilityDataEnableLongPress(int32_t SkillEntityIndex, bool enable); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F5B47C
    void SetAvatarMaterialParams(int32_t SkillEntityIndex, FName MeshName, FName ParamsKey, float Value, int32_t slot); // Flags=0x04020401, ParamsSize=0x1C, Z_Construct=0x12F5B4BC
    void SetForbidSOLOverloadBuff(int32_t SkillEntityIndex, bool NewForbidSOLOverloadBuff); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F5B4FC
    void SetSheildHealth(int32_t SkillEntityIndex, float init, float max_); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F5B53C
    void ShowUIStateTips(int32_t SkillEntityIndex, ESkillUIState state, float time); // Flags=0x0C020800, ParamsSize=0xC, Z_Construct=0x12F5B57C
    void SpawnActorCallback(int32_t SkillEntityIndex, int32_t LogicID, AActor* actor, FName ActorName); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5B5BC
    void SwitchAvatarMeshToMasterPose(int32_t SkillEntityIndex, FName MeshName, bool MasterPose); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5B5FC
    void UpdateAvatarMesh1P(int32_t SkillEntityIndex, FName MeshName, bool bIs1P); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5B63C
    void UpdateFootStepAudioStyleID(int32_t SkillEntityIndex, int32_t AudioStyleID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F5B67C
    void WeaponProjectileSpawnActorCallback(int32_t SkillEntityIndex, int32_t LogicID, AActor* actor, FName ActorName); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5B6BC
};

// Class /Script/DFMAbility.DFMAbilityMarkerDetector (Size=0xA58, Align=0x8, Flags=0x009000A4, StaticClass=0x12C549E4)
class ADFMAbilityMarkerDetector : public ADFMAbilityBuffDetector {
public:
    float Height; // 0x0A50(0x0004)
    float Gravity; // 0x0A54(0x0004)
};

// Class /Script/DFMAbility.DFMAbilitySensorDetector (Size=0xB60, Align=0x8, Flags=0x008000A4, StaticClass=0x128BEC90)
class ADFMAbilitySensorDetector : public ADFMAbilityBuffDetector {
public:
    int32_t TotalScanTimes_BF; // 0x0A50(0x0004)
    float ScanInterval_BF; // 0x0A54(0x0004)
    float ScanSpeed_BF; // 0x0A58(0x0004)
    float MaxScanDistance_BF; // 0x0A5C(0x0004)
    int32_t TotalScanTimes_SOL; // 0x0A60(0x0004)
    float ScanInterval_SOL; // 0x0A64(0x0004)
    float ScanSpeed_SOL; // 0x0A68(0x0004)
    float MaxScanDistance_SOL; // 0x0A6C(0x0004)
    float TickScanTime; // 0x0A70(0x0004)
    bool bRemovePadingCharacterWhenEndOverlap; // 0x0A74(0x0001)
    bool bAlwaysShowSelfTimeMap; // 0x0A75(0x0001)
    uint8_t Pad_00[0x2]; // 0x0A76(0x0002)
    TArray<AActor*> PendingCharacters; // 0x0A78(0x0010)
    uint8_t Pad_01[0x30]; // 0x0A88(0x0030)
    TSet<int32_t> ScanCharacterSet; // 0x0AB8(0x0050)
    TSet<int32_t> ScanEnermyCharacterSet; // 0x0B08(0x0050)
    int32_t ScanEnermyCharacterSetNum; // 0x0B58(0x0004)
    uint8_t Pad_02[0x4]; // 0x0B5C(0x0004)

    void BP_ApplySensorEffect(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5CB3C
};

// Class /Script/DFMAbility.DFMAbilityMedic (Size=0xE00, Align=0x8, Flags=0x009000A4, StaticClass=0x128E34A4)
// Interfaces: DFMAIAvoidableActorInterface(+0xB60), GPUASActorInterface(+0xB68), GPSkillThreatMarkerInterface(+0xB70), EMPTakerInterface(+0xB78)
class ADFMAbilityMedic : public ADFMAbilitySensorDetector {
public:
    uint8_t Pad_00[0x20]; // 0x0B60(0x0020)
    FMulticastInlineDelegate OnClientChaseFinished; // 0x0B80(0x0010)
    FMulticastInlineDelegate OnClientSonicWave; // 0x0B90(0x0010)
    FMulticastInlineDelegate OnBindToAttachMeshEnd; // 0x0BA0(0x0010)
    FName PanelName; // 0x0BB0(0x0008)
    float BigMapRange; // 0x0BB8(0x0004)
    float EnemyShowRangeOffset; // 0x0BBC(0x0004)
    float YawOffset; // 0x0BC0(0x0004)
    uint8_t Pad_01[0x4]; // 0x0BC4(0x0004)
    TArray<FAbilityDetectorBuffData> OverlapAddBuffIDs; // 0x0BC8(0x0010)
    float CureTeammateTime; // 0x0BD8(0x0004)
    float CheckImpendingDeathInterval; // 0x0BDC(0x0004)
    float LineTraceTimeRate; // 0x0BE0(0x0004)
    float LastLineTraceTimeTamp; // 0x0BE4(0x0004)
    bool bUseRepData; // 0x0BE8(0x0001)
    bool bUseSmokeWallMovement; // 0x0BE9(0x0001)
    bool bUsePilotMove; // 0x0BEA(0x0001)
    uint8_t Pad_02[0x1]; // 0x0BEB(0x0001)
    float NoParentMeshUpSpeed; // 0x0BEC(0x0004)
    float MaxFlyDistance; // 0x0BF0(0x0004)
    float MaxFlyTime; // 0x0BF4(0x0004)
    TSubclassOf<UGPUASMovementComponent> DeformableActorMovementClass; // 0x0BF8(0x0008)
    TSubclassOf<UGPUASMovementComponent> DeformableActorMovementClass_Pilot; // 0x0C00(0x0008)
    FName ImpackName; // 0x0C08(0x0008)
    FName LastImpackName; // 0x0C10(0x0008)
    FName WaterDragTailFXName; // 0x0C18(0x0008)
    FName EnterWaterSurfaceFXName; // 0x0C20(0x0008)
    FName LeaveWaterSurfaceFXName; // 0x0C28(0x0008)
    FName RippleFXName; // 0x0C30(0x0008)
    FLinearColor SelfColor; // 0x0C38(0x0010)
    FLinearColor TeamColor; // 0x0C48(0x0010)
    FLinearColor CampColor; // 0x0C58(0x0010)
    FLinearColor EnermyColor; // 0x0C68(0x0010)
    FLinearColor SelfColorMP; // 0x0C78(0x0010)
    FLinearColor TeamColorMP; // 0x0C88(0x0010)
    FLinearColor CampColorMP; // 0x0C98(0x0010)
    FLinearColor EnermyColorMP; // 0x0CA8(0x0010)
    int32_t ThreatId; // 0x0CB8(0x0004)
    FRotator ClientControllerRotator; // 0x0CBC(0x000C)
    FVector ClientPos1p; // 0x0CC8(0x000C)
    bool bIsLastWave; // 0x0CD4(0x0001)
    bool bMoveStoped; // 0x0CD5(0x0001)
    uint8_t Pad_03[0x2]; // 0x0CD6(0x0002)
    FVector ServerStopLocation; // 0x0CD8(0x000C)
    uint8_t Pad_04[0x4]; // 0x0CE4(0x0004)
    TMap<int32_t, FTimerHandle> MedicHandlerMap; // 0x0CE8(0x0050)
    uint8_t Pad_05[0x10]; // 0x0D38(0x0010)
    TArray<TWeakObjectPtr<AActor>> StingerMissileVehicles; // 0x0D48(0x0010)
    bool bShowThreatMarker; // 0x0D58(0x0001)
    bool bBeginMove; // 0x0D59(0x0001)
    bool bClientChasing; // 0x0D5A(0x0001)
    uint8_t Pad_06[0x1]; // 0x0D5B(0x0001)
    float MoveStopChaseSpeed; // 0x0D5C(0x0004)
    uint8_t Pad_07[0x8]; // 0x0D60(0x0008)
    float MoveDeltaTime; // 0x0D68(0x0004)
    bool bIsLocalControlled; // 0x0D6C(0x0001)
    bool bIsAIControlled; // 0x0D6D(0x0001)
    uint8_t Pad_08[0x2]; // 0x0D6E(0x0002)
    float AccumulateLifeTime; // 0x0D70(0x0004)
    uint8_t Pad_09[0x54]; // 0x0D74(0x0054)
    bool bPlayWaterEffect; // 0x0DC8(0x0001)
    uint8_t Pad_0A[0x3]; // 0x0DC9(0x0003)
    TWeakObjectPtr<ADFMAbilityMedic> DamageMakerMedic; // 0x0DCC(0x0008)
    uint8_t Pad_0B[0x4]; // 0x0DD4(0x0004)
    UMapItemRangeSectorViewController* RangeController; // 0x0DD8(0x0008)
    UAbilityElectricDeviceMapIconViewController* IconController; // 0x0DE0(0x0008)
    uint64_t PropellerAsyncRequestId; // 0x0DE8(0x0008)
    UGPUASMovementComponent* MovementComponent; // 0x0DF0(0x0008)
    UAbilityWaterEffectComponent* WaterEffectComponent; // 0x0DF8(0x0008)

    void BP_AssaultShock(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5B7FC
    void BP_BindToAttachMesh_End(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5B83C
    void BP_BindToAttachMesh_Start(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5B87C
    USkeletalMeshComponent* BP_GetBindToAttachMesh(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5B8BC
    void BP_OnActorIgnoreFormDetectorBuff(AActor* actor, FName tag); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x12F5B8FC
    void ClientOnActorIgnoreFormDetectorBuff(AActor* actor, FName tag); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F5B93C
    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F5B97C
    bool IsLastWave(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F5B9BC
    bool IsOnwerEnemyWithCharacter(AGPCharacterBase* Charecter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5B9FC
    bool IsOnwerEnemyWithVehicle(ADFMVehicleBase* Charecter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5BA3C
    void LineTraceLocalCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5BA7C
    void MulticastBeginMoveStop(); // Flags=0x80024CC0, ParamsSize=0x0, Z_Construct=0x12F5BAFC
    void MulticastCharacterOwnerBeKnockback(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5BB3C
    void MulticastServerMovement(float TimeStamp, FVector_NetQuantize10 Location, FVector_NetQuantize100 Rotator, FVector_NetQuantize100 Velocity); // Flags=0x80024CC0, ParamsSize=0x28, Z_Construct=0x12F5BB7C
    void Multicast_OnSonicWave(bool bInIsLastWave); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x12F5BABC
    void NotifyEffectActorNum(int32_t num); // Flags=0x00024CC0, ParamsSize=0x4, Z_Construct=0x12F5BBBC
    void OnActorIgnoreFormDetectorBuff(AActor* actor, FName tag); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F5BBFC
    void OnMaterialAssetLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F5BC3C
    void OnMeshAssetLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F5BC7C
    void OnPropellerLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F5BCBC
    void Rep_ClientControllerRotator(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5BD3C
    void Rep_ServerStopLocation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5BD7C
    void Rep_bMoveStoped(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5BCFC
    void ServerMove(float TimeStamp, FVector_NetQuantize10 Location, FVector_NetQuantize100 Rotator, FVector_NetQuantize100 Velocity); // Flags=0x80220C40, ParamsSize=0x28, Z_Construct=0x12F5BDBC
    void SetCanLockByStingerMissile(AActor* Actor, bool can); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5BDFC
    void SetupBindAttach(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5BE3C
    void UpdateBindPosition(FVector pos, FRotator quat); // Flags=0x00A20C40, ParamsSize=0x18, Z_Construct=0x12F5BE7C
    void UpdateCharacterTimeMap(AActor* OtherActor, bool enter, bool IsRemove, bool fromDetect); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F5BEBC
    void UpdateClientPos(FVector pos); // Flags=0x00A20C40, ParamsSize=0xC, Z_Construct=0x12F5BEFC
    void UpdateTimeMap(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5BF3C
};

// Class /Script/DFMAbility.DFMAbilityMedicalBox (Size=0xB40, Align=0x8, Flags=0x009000A4, StaticClass=0x12C54A98)
class ADFMAbilityMedicalBox : public ADFMAbilityBaseBox {
public:
    uint32_t BuffID; // 0x0B38(0x0004)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0B3C(0x0001)
    uint8_t Pad_00[0x3]; // 0x0B3D(0x0003)
};

// Class /Script/DFMAbility.DFMAbilityParticleSmokeWallComponent (Size=0x420, Align=0x10, Flags=0x00B000A4, StaticClass=0x128E357C)
class UDFMAbilityParticleSmokeWallComponent : public UGPDeformableShapeComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x0310(0x0008)
    bool bInFadeOut; // 0x0318(0x0001)
    uint8_t Pad_01[0x3]; // 0x0319(0x0003)
    float TickFadeOutTime; // 0x031C(0x0004)
    bool bInitGenerating; // 0x0320(0x0001)
    bool bIsGeneratingPath; // 0x0321(0x0001)
    uint8_t Pad_02[0x6]; // 0x0322(0x0006)
    bool bIsMoveParticle; // 0x0328(0x0001)
    uint8_t Pad_03[0x3]; // 0x0329(0x0003)
    int32_t HonrizontalCubeCount; // 0x032C(0x0004)
    int32_t VerticalCubeCount; // 0x0330(0x0004)
    float HonrizontalCubeSize; // 0x0334(0x0004)
    float VerticalCubeSize; // 0x0338(0x0004)
    uint8_t Pad_04[0x8]; // 0x033C(0x0008)
    bool bIsTickAnimation; // 0x0344(0x0001)
    uint8_t Pad_05[0xB]; // 0x0345(0x000B)
    TArray<FVector> PathList; // 0x0350(0x0010)
    TArray<float> PathDistList; // 0x0360(0x0010)
    uint8_t Pad_06[0x8]; // 0x0370(0x0008)
    UFXResourceContainerComponent* MoveFxComponent; // 0x0378(0x0008)
    int32_t MoveFxComponentHandler; // 0x0380(0x0004)
    uint8_t Pad_07[0x4]; // 0x0384(0x0004)
    AActor* MoveFXActor; // 0x0388(0x0008)
    UParticleSystemComponent* ParticleSysmtem; // 0x0390(0x0008)
    TSubclassOf<AActor> MoveFXActorClass; // 0x0398(0x0008)
    TSubclassOf<AActor> MoveFXActorClassHQ; // 0x03A0(0x0008)
    TSubclassOf<AActor> MoveFXActorClassHQHD; // 0x03A8(0x0008)
    TSubclassOf<AActor> MoveFXActorClassTQ; // 0x03B0(0x0008)
    int32_t StartMoveIndex; // 0x03B8(0x0004)
    float DelayMoveTime; // 0x03BC(0x0004)
    float MoveSpeed; // 0x03C0(0x0004)
    FName ResourceFXName; // 0x03C4(0x0008)
    int32_t IteratorPathPointInFrame; // 0x03CC(0x0004)
    int32_t IteratorCreateCubeInFrame; // 0x03D0(0x0004)
    int32_t IteratorDelayNewstMoveIndex; // 0x03D4(0x0004)
    float IteratorPathZOffset; // 0x03D8(0x0004)
    float SizeRandomMin; // 0x03DC(0x0004)
    float SizeRandomMax; // 0x03E0(0x0004)
    FVector CubeRandomOffsetMin; // 0x03E4(0x000C)
    FVector CubeRandomOffsetMax; // 0x03F0(0x000C)
    float ForwardSizeScale; // 0x03FC(0x0004)
    float MaxWidthSize; // 0x0400(0x0004)
    float FadeOutTime; // 0x0404(0x0004)
    TArray<FAbilityParticleSmokeWallParam> FadeParams; // 0x0408(0x0010)
    uint8_t Pad_08[0x8]; // 0x0418(0x0008)

    void InitMoveFX(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5C13C
    void RemoveMoveFX(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5C17C
    bool ShouldUseHighQualityMoveFX(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F5C1BC
    void TickFadeOut(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5C1FC
    void TickGeneratePath(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5C23C
    void TickMoveParticle(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5C27C
};

// Class /Script/DFMAbility.DFMAbilityPenetratingGunBullet (Size=0xA80, Align=0x8, Flags=0x009000A4, StaticClass=0x12C54B4C)
class ADFMAbilityPenetratingGunBullet : public ADFMAbilityBuffDetector {
public:
    UCapsuleComponent* BuffColComp; // 0x0A50(0x0008)
    uint8_t Pad_00[0x10]; // 0x0A58(0x0010)
    ADFMCharacter* BulletBuffTaker; // 0x0A68(0x0008)
    TArray<ADFMCharacter*> DebuffCharArry; // 0x0A70(0x0010)
};

// Class /Script/DFMAbility.DFMAbilityPlayMontageSystem (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A660)
class UDFMAbilityPlayMontageSystem : public UDFMAbilitySingleSystem {
public:

    void ClearAudioTrigger(int32_t SkillEntityIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5C5FC
    void OnMontageEnded(int32_t SkillEntityIndex, int32_t LogicID, UAnimMontage* Montage, bool bInterrupted, int32_t CachedExcuteID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5C63C
    void OnPutWeaponEnded(int32_t SkillEntityIndex, int32_t LogicID, UAnimMontage* Montage, bool bInterrupted, int32_t CachedExcuteID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5C67C
    bool RecoradEndedDelegateMontage(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5C6BC
    void SetDPVSVisible(int32_t SkillEntityIndex, int32_t LogicId, bool bVisible); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F5C6FC
    void TryBindAudioTrigger(int32_t SkillEntityIndex, FAbilityPlayMontageResources& ResourceData); // Flags=0x00480401, ParamsSize=0x48, Z_Construct=0x12F5C73C
};

// Class /Script/DFMAbility.DFMAbilityPreviewActorSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCF8CC)
class UDFMAbilityPreviewActorSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilityProjectile (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x136C1708)
// Interfaces: AbilitySpawnActorInterface(+0x370)
class ADFMAbilityProjectile : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    UDFMFollowProjectileMovementComponent* MovementComponent; // 0x0388(0x0008)
    float Speed; // 0x0390(0x0004)
    uint8_t Pad_01[0x4]; // 0x0394(0x0004)
    AActor* TargetCharacter; // 0x0398(0x0008)

    void OnBulletHit(const FHitResult& ImpactResult); // Flags=0x00420400, ParamsSize=0x88, Z_Construct=0x12F5C7BC
    void OnProjectileStop(const FHitResult& ImpactResult); // Flags=0x00420401, ParamsSize=0x88, Z_Construct=0x12F5C7FC
    void OnRep_Speed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5C83C
    void OnRep_Target(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5C87C
};

// Class /Script/DFMAbility.DFMAbilityProjectileActorSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12C54C00)
class UDFMAbilityProjectileActorSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilitySmokeDeformableActor (Size=0x9D0, Align=0x8, Flags=0x009000A4, StaticClass=0x136C1918)
// Interfaces: GPSeamlessDynamicObjectInterface(+0x730), SmokeBreakTakerInterface(+0x740), AbilityActorInterface(+0x758)
class ADFMAbilitySmokeDeformableActor : public AGPDeformableActor {
public:
    uint8_t Pad_00[0x30]; // 0x0730(0x0030)
    EAbilitySmokeActorDetectionStage CurrentDetectionStage; // 0x0760(0x0001)
    bool bIsLocalCharCurrentInSide; // 0x0761(0x0001)
    uint8_t Pad_01[0xA]; // 0x0762(0x000A)
    float RuntimeDetectionCourseTime; // 0x076C(0x0004)
    float RuntimeDetectionVoxelTime; // 0x0770(0x0004)
    uint8_t Pad_02[0x4]; // 0x0774(0x0004)
    ADFMCharacter* LocalCharactor; // 0x0778(0x0008)
    UDFMBattleFieldSystem* DFMBattleFieldSystem; // 0x0780(0x0008)
    UGPAbilityGameStateComponent* AbilityGS; // 0x0788(0x0008)
    TArray<int32_t> BoxUIDArray; // 0x0790(0x0010)
    TArray<uint64_t> VoxelIdArray; // 0x07A0(0x0010)
    float BoxScaleValue; // 0x07B0(0x0004)
    float DetectionCourseTime; // 0x07B4(0x0004)
    float DetectionVoxelTime; // 0x07B8(0x0004)
    float HDDetectionScale; // 0x07BC(0x0004)
    float EnterSmokeWantVoiceCDTime; // 0x07C0(0x0004)
    FName EnterPostProcessFogName; // 0x07C4(0x0008)
    FVector ServerVoxelExtentOffset; // 0x07CC(0x000C)
    FVector ClientExtentOffset; // 0x07D8(0x000C)
    uint8_t Pad_03[0x4]; // 0x07E4(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> StartSoundEventName; // 0x07E8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> EndSoundEventName; // 0x0810(0x0028)
    FString BeginCreateVOEventName; // 0x0838(0x0010)
    FString FinishCreateVOEventName; // 0x0848(0x0010)
    UGPAudioEventAsset* CacheStartSoundAudioEventAsset; // 0x0858(0x0008)
    UGPAudioEventAsset* CacheEndSoundAudioEventAsset; // 0x0860(0x0008)
    uint64_t SoundEventPreLoadedHandle; // 0x0868(0x0008)
    bool bPlayStartSoundEvent; // 0x0870(0x0001)
    bool bPlayEndSoundEvent; // 0x0871(0x0001)
    uint8_t Pad_04[0x6]; // 0x0872(0x0006)
    USceneComponent* GameAkComponent; // 0x0878(0x0008)
    float AudioCalculateAccuTime; // 0x0880(0x0004)
    float AudioCalculateCDTime; // 0x0884(0x0004)
    float AudioSmoothTime; // 0x0888(0x0004)
    float AudioSmoothSpeed; // 0x088C(0x0004)
    FVector PreLocalPawnHeadZeroBasedPos; // 0x0890(0x000C)
    int32_t PreDeformableBoxCount; // 0x089C(0x0004)
    FVector CurrentAKZeroBasedLocation; // 0x08A0(0x000C)
    FVector TargetAKZeroBasedLocation; // 0x08AC(0x000C)
    float MaxAudioCalcCDTime; // 0x08B8(0x0004)
    float MinAudioCalcCDTime; // 0x08BC(0x0004)
    float MaxAudioCalcCDDistance; // 0x08C0(0x0004)
    float MinAudioCalcCDDistance; // 0x08C4(0x0004)
    float AudioSmoothConfigTime; // 0x08C8(0x0004)
    float AudioSmoothConfigSpeed; // 0x08CC(0x0004)
    TArray<FAbilityDeformableSmokeBox> AbilityDeformableBoxList; // 0x08D0(0x0010)
    FVector DeformableMinPoint; // 0x08E0(0x000C)
    FVector DeformableMaxPoint; // 0x08EC(0x000C)
    FVector DeformableCenterPoint; // 0x08F8(0x000C)
    bool bIsAABBInit; // 0x0904(0x0001)
    uint8_t Pad_05[0x3]; // 0x0905(0x0003)
    UExtinguishIncendiaryComponent* ExtinguishComponent; // 0x0908(0x0008)
    uint8_t Pad_06[0x8]; // 0x0910(0x0008)
    TArray<ESmokeState> SmokeStates; // 0x0918(0x0010)
    uint8_t Pad_07[0xA8]; // 0x0928(0x00A8)

    void AddExtinguishIncendiaryComponent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5CCBC
    void AddSmokeRelativeBox(int32_t index); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5CCFC
    void ApplyAKComponentLocation(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5CD3C
    bool CheckCanBeBlow(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F5CD7C
    void ClearSmokeRelativeBox(int32_t index); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5CDBC
    void DoPlaySoundEvent(FSoftObjectPath AudioEventAssetRef); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12F5CDFC
    void MulticastCheckBurst(FVector BurstLocation, float BurstRadius, float BurstDelay, int32_t SmokeIndex, FSmokeBreakInfo SmokeBreakerInfo); // Flags=0x00884CC0, ParamsSize=0x64, Z_Construct=0x12F5CE3C
    void MulticastSetSmokeFadeParam(FSkillSmokeBreakerInfo SmokeBreakerInfo); // Flags=0x00084CC0, ParamsSize=0x48, Z_Construct=0x12F5CE7C
    void MulticastSetSmokeState(ESmokeState NewSmokeState, int32_t SmokeIndex); // Flags=0x00084CC0, ParamsSize=0x8, Z_Construct=0x12F5CEBC
    void OnSmokeBlowOut(int32_t index); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5CEFC
    void OnSmokeRecover(int32_t index); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5CF3C
    void OnSoundEventLoaded(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12F5CF7C
    void OnSoundEventPreLoaded(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F5CFBC
    void ProcessLocalCharacterEnter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5CFFC
    void ProcessLocalCharacterLeave(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D03C
    void SetSmokeState(ESmokeState NewSmokeState, int32_t SmokeIndex, bool bNeedSet); // Flags=0x00080400, ParamsSize=0xC, Z_Construct=0x12F5D07C
    void TryPlaySoundEvent(TSoftObjectPtr<UGPAudioEventAsset> SoundEvent); // Flags=0x00080401, ParamsSize=0x28, Z_Construct=0x12F5D0BC
    void UpdateAKComponentLocation(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5D0FC
    void UpdateTickInterval(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D13C
};

// Class /Script/DFMAbility.DFMAbilityRingSmokeDeformableActor (Size=0xA90, Align=0x10, Flags=0x008000A4, StaticClass=0x128E3654)
class ADFMAbilityRingSmokeDeformableActor : public ADFMAbilitySmokeDeformableActor {
public:
    UStaticMesh* SpriteMesh; // 0x09D0(0x0008)
    UMaterialInterface* SpriteMaterial; // 0x09D8(0x0008)
    UMaterialInterface* SpriteMaterial2; // 0x09E0(0x0008)
    FVector SpriteScaleMin; // 0x09E8(0x000C)
    FVector SpriteScaleMax; // 0x09F4(0x000C)
    FVector SpriteScaleMin2; // 0x0A00(0x000C)
    FVector SpriteScaleMax2; // 0x0A0C(0x000C)
    FVector SpriteLocationRandomBox; // 0x0A18(0x000C)
    int32_t SpritePerCell; // 0x0A24(0x0004)
    uint8_t Pad_00[0x8]; // 0x0A28(0x0008)
    FVector4 SpriteCustomData; // 0x0A30(0x0010)
    UInstancedStaticMeshComponent* SpriteInstances; // 0x0A40(0x0008)
    UInstancedStaticMeshComponent* SpriteInstances2; // 0x0A48(0x0008)
    FVector_NetQuantize RingCenter; // 0x0A50(0x000C)
    uint8_t Pad_01[0x4]; // 0x0A5C(0x0004)
    TArray<FVector_NetQuantize> ReplicatedCellLocations; // 0x0A60(0x0010)
    TArray<FVector> PendingWorldCells; // 0x0A70(0x0010)
    bool bPendingPush; // 0x0A80(0x0001)
    bool bSpritesSpawned; // 0x0A81(0x0001)
    uint8_t Pad_02[0xE]; // 0x0A82(0x000E)

    void InitRingSmokeSegment(const TArray<FVector>& InWorldCells, const FVector& InRingCenter); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12F5C93C
    void OnRep_ReplicatedCellLocations(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5C97C
};

// Class /Script/DFMAbility.DFMAbilityRopeRoot (Size=0xA98, Align=0x8, Flags=0x009000A4, StaticClass=0x12C54CB4)
// Interfaces: GPMarkableActorInterface(+0xA50)
class ADFMAbilityRopeRoot : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x20]; // 0x0A50(0x0020)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0A70(0x0001)
    bool bShowMarker; // 0x0A71(0x0001)
    uint8_t Pad_01[0x2]; // 0x0A72(0x0002)
    FName StartIdleAudio; // 0x0A74(0x0008)
    FName StopIdleAudio; // 0x0A7C(0x0008)
    FName BreakDistanceAudio; // 0x0A84(0x0008)
    uint8_t Pad_02[0x4]; // 0x0A8C(0x0004)
    USkeletalMeshComponent* CacheMesh; // 0x0A90(0x0008)

    UPrimitiveComponent* GetIngoreMesh(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5C9FC
};

// Class /Script/DFMAbility.DFMAbilityRopeRootMarker (Size=0x3D0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E372C)
// Interfaces: GPMarkableActorInterface(+0x370), GPSkillActorInterface(+0x380), AttachableItemInterface(+0x390), GPSeamlessDynamicObjectInterface(+0x3A0)
class ADFMAbilityRopeRootMarker : public AActor {
public:
    uint8_t Pad_00[0x39]; // 0x0370(0x0039)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x03A9(0x0001)
    uint8_t Pad_01[0x6]; // 0x03AA(0x0006)
    FText StateBreakingText; // 0x03B0(0x0018)
    float LifeSpanRep; // 0x03C8(0x0004)
    float LifeSpanRepTemp; // 0x03CC(0x0004)

    void Rep_LifeSpanRep(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5CA7C
};

// Class /Script/DFMAbility.DFMAbilitySerilizeUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCEF58)
class UDFMAbilitySerilizeUtils : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/DFMAbility.DFMAbilitySilenceZoneFakeDoll (Size=0xA90, Align=0x8, Flags=0x008000A4, StaticClass=0x12C54D68)
class ADFMAbilitySilenceZoneFakeDoll : public ADFMAbilityBuffDetector {
public:
    FName SkeletalMeshCompName; // 0x0A50(0x0008)
    FName BagSkeletalMeshCompName; // 0x0A58(0x0008)
    FName WeaponMeshSocketName; // 0x0A60(0x0008)
    float UnderWaterDis; // 0x0A68(0x0004)
    uint8_t Pad_00[0x4]; // 0x0A6C(0x0004)
    USkeletalMeshComponent* DollSkeletalMeshComp; // 0x0A70(0x0008)
    USkeletalMeshComponent* BagSkeletalMeshComp; // 0x0A78(0x0008)
    AAssembleWeaponActor* CurWeaponMeshActor; // 0x0A80(0x0008)
    bool DollIsUnderWater; // 0x0A88(0x0001)
    uint8_t Pad_01[0x7]; // 0x0A89(0x0007)
};

// Class /Script/DFMAbility.DFMAbilitySkillPathProviderConfig (Size=0x90, Align=0x8, Flags=0x000000A0, StaticClass=0x12C54E1C)
class UDFMAbilitySkillPathProviderConfig : public UDataAsset {
public:
    FString DefaultRootRelativeDirectory; // 0x0030(0x0010)
    TMap<EDFMGamePlayMode, FDFMAbilitySkillModeDirectoryConfig> ModeRootRelativeDirectories; // 0x0040(0x0050)
};

// Class /Script/DFMAbility.DFMAbilitySmokeWallUAS (Size=0x7F0, Align=0x10, Flags=0x009000A4, StaticClass=0x12759988)
// Interfaces: AbilityActorInterface(+0x4A8), AbilitySpawnActorInterface(+0x4B0), GPMarkableActorInterface(+0x4C8), GPSeamlessDynamicObjectInterface(+0x4D8)
class ADFMAbilitySmokeWallUAS : public AGPUASActor {
public:
    uint8_t Pad_00[0x31]; // 0x04B0(0x0031)
    bool bAutoStart; // 0x04E1(0x0001)
    uint8_t Pad_01[0x6]; // 0x04E2(0x0006)
    ADFMAbilitySmokeWallUAS* Master; // 0x04E8(0x0008)
    bool bIsNotifyFired; // 0x04F0(0x0001)
    uint8_t Pad_02[0x1]; // 0x04F1(0x0001)
    bool IsAsyncPlayParticle; // 0x04F2(0x0001)
    bool IsAsyncPlayEnermyParticle; // 0x04F3(0x0001)
    int32_t AsyncPlayParticleIndex; // 0x04F4(0x0004)
    int64_t CreatedGameFrame; // 0x04F8(0x0008)
    bool UseTrace; // 0x0500(0x0001)
    uint8_t Pad_03[0x3]; // 0x0501(0x0003)
    float TraceOffset; // 0x0504(0x0004)
    FName AvatarMeshKey; // 0x0508(0x0008)
    USkeletalMeshComponent* MeshA; // 0x0510(0x0008)
    USkeletalMeshComponent* MeshB; // 0x0518(0x0008)
    USkeletalMeshComponent* MeshC; // 0x0520(0x0008)
    FName AvatarDragTailFXKey; // 0x0528(0x0008)
    FName AvatarLightFXKey; // 0x0530(0x0008)
    uint8_t Pad_04[0x8]; // 0x0538(0x0008)
    FTransform LocalTransform; // 0x0540(0x0030)
    FName LightMatPropoertyName; // 0x0570(0x0008)
    FColor FriendLightColor; // 0x0578(0x0004)
    FColor EnermyLightColor; // 0x057C(0x0004)
    FAvatarFXOperateHandle MeshADragTailFXHandle; // 0x0580(0x0010)
    FAvatarFXOperateHandle MeshBDragTailFXHandle; // 0x0590(0x0010)
    FAvatarFXOperateHandle MeshCDragTailFXHandle; // 0x05A0(0x0010)
    FAvatarFXOperateHandle MeshALightFXHandle; // 0x05B0(0x0010)
    FAvatarFXOperateHandle MeshBLightFXHandle; // 0x05C0(0x0010)
    FAvatarFXOperateHandle MeshCLightFXHandle; // 0x05D0(0x0010)
    FName AvatarFlyUpAudioKey; // 0x05E0(0x0008)
    FName AvatarFlyStopAudioKey; // 0x05E8(0x0008)
    FName AvatarDestroyAudioKey; // 0x05F0(0x0008)
    FName MeshFlyFxName; // 0x05F8(0x0008)
    UFXResourceContainerComponent* MeshAFXResourceContainer; // 0x0600(0x0008)
    uint8_t Pad_05[0x8]; // 0x0608(0x0008)
    UFXResourceContainerComponent* MeshBFXResourceContainer; // 0x0610(0x0008)
    uint8_t Pad_06[0x8]; // 0x0618(0x0008)
    UFXResourceContainerComponent* MeshCFXResourceContainer; // 0x0620(0x0008)
    uint8_t Pad_07[0x4]; // 0x0628(0x0004)
    FName MeshLightFxName; // 0x062C(0x0008)
    uint8_t Pad_08[0x4]; // 0x0634(0x0004)
    UFXResourceContainerComponent* MeshALightFXResourceContainer; // 0x0638(0x0008)
    uint8_t Pad_09[0x8]; // 0x0640(0x0008)
    UFXResourceContainerComponent* MeshBLightFXResourceContainer; // 0x0648(0x0008)
    uint8_t Pad_0A[0x8]; // 0x0650(0x0008)
    UFXResourceContainerComponent* MeshCLightFXResourceContainer; // 0x0658(0x0008)
    uint8_t Pad_0B[0x4]; // 0x0660(0x0004)
    bool bUseInWeaponIdle; // 0x0664(0x0001)
    uint8_t Pad_0C[0x3]; // 0x0665(0x0003)
    FName WaterDragTailFXName; // 0x0668(0x0008)
    FName EnterWaterSurfaceFXName; // 0x0670(0x0008)
    FName LeaveWaterSurfaceFXName; // 0x0678(0x0008)
    FName RippleFXName; // 0x0680(0x0008)
    UAbilityWaterEffectComponent* WaterEffectComponent; // 0x0688(0x0008)
    bool bPreLoadEnable; // 0x0690(0x0001)
    uint8_t Pad_0D[0x7]; // 0x0691(0x0007)
    FString GunnerRobot; // 0x0698(0x0010)
    TMap<EDFMGamePlayMode, float> ActionTimes; // 0x06A8(0x0050)
    FText ActionBarDescText; // 0x06F8(0x0018)
    float distanceScale; // 0x0710(0x0004)
    FName ActionProgressBarName; // 0x0714(0x0008)
    bool bUpdatePercent; // 0x071C(0x0001)
    bool bMobileAdditiveUpdateBar; // 0x071D(0x0001)
    uint8_t Pad_0E[0x2]; // 0x071E(0x0002)
    UDFMUASActionCommonProgressBar* ActionProgressBar; // 0x0720(0x0008)
    UDFMAbilityUASActiveComponent* IdleComponent; // 0x0728(0x0008)
    ESmokeWallUASStage ServerUASStage; // 0x0730(0x0001)
    uint8_t Pad_0F[0x3]; // 0x0731(0x0003)
    TWeakObjectPtr<ADFMCharacter> OwnerCharacter; // 0x0734(0x0008)
    int32_t OwnerSkillId; // 0x073C(0x0004)
    int32_t SkillEntityUniqueID; // 0x0740(0x0004)
    int32_t SkillExcuteCount; // 0x0744(0x0004)
    ESmokeWallUASStage UASStage; // 0x0748(0x0001)
    uint8_t Pad_10[0x3]; // 0x0749(0x0003)
    FName RTC_Name; // 0x074C(0x0008)
    int32_t RTC_FriendCamp_Value; // 0x0754(0x0004)
    int32_t RTC_EnermyCamp_Value; // 0x0758(0x0004)
    uint8_t Pad_11[0x4]; // 0x075C(0x0004)
    TSoftObjectPtr<UGPAudioEventAsset> DestroySoundEventAudioPath; // 0x0760(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FlyUpSoundEventAudioPath; // 0x0788(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> FlyStopEventAudioPath; // 0x07B0(0x0028)
    uint64_t EffectWeaponItemId; // 0x07D8(0x0008)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x07E0(0x0001)
    uint8_t Pad_12[0x7]; // 0x07E1(0x0007)
    UGPDeformableGameStateComponent* DeformableGameStateComponent; // 0x07E8(0x0008)

    void AsyncPlayParticle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D17C
    FText BP_GetActionBarText(); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5D1BC
    void CreateActionBar(bool createOrHide); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5D1FC
    void DestroyParticleSystem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D23C
    void InitRTC(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D27C
    bool Is1P(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5D2BC
    void MulticastBeginMove(FVector Position, FVector InitVelocity); // Flags=0x80824CC0, ParamsSize=0x18, Z_Construct=0x12F5D2FC
    void NotifyInitHud(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D33C
    void NotifyServerBeginMove(FVector Position, FVector InitVelocity); // Flags=0x80A20CC0, ParamsSize=0x18, Z_Construct=0x12F5D37C
    void NotifyShowHud(bool bShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5D3BC
    void OnAutoStartRep(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D3FC
    void OnNotifyFire(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D43C
    void OnOwnerWeaponChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D47C
    void OnPanelShow(FString FunctionName, UBaseUIView* View); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5D4BC
    void OnRep_ServerOwner(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D4FC
    void OnRep_ServerUASStage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D53C
    void OnRep_SkillId(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D57C
    void RegisterAbilityActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D5BC
    void SetMeshVisible(bool bVisible); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F5D5FC
    void ShowActionBar(FText Action, float Time); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12F5D63C
    void StartPlayParticleSystem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D67C
    void UnRegisterAbilityActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D6BC
};

// Class /Script/DFMAbility.DFMAbilitySonarDevice (Size=0xD50, Align=0x8, Flags=0x009000A4, StaticClass=0x12759A64)
// Interfaces: EMPTakerInterface(+0xA50), GPMarkableActorInterface(+0xA58), AudioListenerInterface(+0xA68)
class ADFMAbilitySonarDevice : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x20]; // 0x0A50(0x0020)
    USkeletalMeshComponent* SkeletalMesh; // 0x0A70(0x0008)
    USceneComponent* MeshRoot; // 0x0A78(0x0008)
    UDFMAudioListenerComponent* AudioListenerComp; // 0x0A80(0x0008)
    TArray<FSonarDeviceConfig> ConfigItems; // 0x0A88(0x0010)
    bool bMiniMapRangeVisibleForEnemy; // 0x0A98(0x0001)
    uint8_t Pad_01[0x3]; // 0x0A99(0x0003)
    FLinearColor TeamMateRangeColor; // 0x0A9C(0x0010)
    FLinearColor EnemyRangeColor; // 0x0AAC(0x0010)
    uint8_t Pad_02[0x24]; // 0x0ABC(0x0024)
    FSonarDeviceConfig Config; // 0x0AE0(0x00F8)
    USphereComponent* DetectComp; // 0x0BD8(0x0008)
    float TickTime; // 0x0BE0(0x0004)
    int32_t LeftScanTimes; // 0x0BE4(0x0004)
    bool bFinish; // 0x0BE8(0x0001)
    uint8_t Pad_03[0x7]; // 0x0BE9(0x0007)
    FAvatarFXOperateHandle ScanFXHandle; // 0x0BF0(0x0010)
    FAvatarFXOperateHandle ScanDeviceFXHandle; // 0x0C00(0x0010)
    FAvatarFXOperateHandle SilenceDeviceFXHandle; // 0x0C10(0x0010)
    uint8_t Pad_04[0x4]; // 0x0C20(0x0004)
    float CurrentStartTime; // 0x0C24(0x0004)
    float CurrentStageStartTime; // 0x0C28(0x0004)
    float NextScanTime; // 0x0C2C(0x0004)
    int32_t CurrentDetectState; // 0x0C30(0x0004)
    uint8_t Pad_05[0x4]; // 0x0C34(0x0004)
    TArray<ADFMCharacter*> DetectCandidateList; // 0x0C38(0x0010)
    TArray<FDetectItem> DetectCharList; // 0x0C48(0x0010)
    uint8_t Pad_06[0x50]; // 0x0C58(0x0050)
    TArray<ADFMCharacter*> PreDetectHistoryList; // 0x0CA8(0x0010)
    TArray<ADFMCharacter*> DetectHistoryList; // 0x0CB8(0x0010)
    TArray<ADFMVehicleBase*> DetectVehicleList; // 0x0CC8(0x0010)
    int32_t EMPDestroyScoreName; // 0x0CD8(0x0004)
    uint8_t Pad_07[0x4]; // 0x0CDC(0x0004)
    uint64_t EMPTakerScoreUID; // 0x0CE0(0x0008)
    uint8_t Pad_08[0x10]; // 0x0CE8(0x0010)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0CF8(0x0001)
    EMarkerCampType MarkerType; // 0x0CF9(0x0001)
    bool bCanShowMarker; // 0x0CFA(0x0001)
    uint8_t Pad_09[0x5]; // 0x0CFB(0x0005)
    UAbilityElectricDeviceMapIconViewController* ViewController; // 0x0D00(0x0008)
    UMapItemRangeSectorViewController* ViewRangeController; // 0x0D08(0x0008)
    FTimerHandle VOIntervalTimer; // 0x0D10(0x0008)
    FTimerHandle MarkVOIntervalTimer; // 0x0D18(0x0008)
    FAvatarAudioOperateHandle StateAudioHandle; // 0x0D20(0x0018)
    uint8_t Pad_0A[0x18]; // 0x0D38(0x0018)

    void CharacterDetectEnd(ADFMCharacter* Character, float LastDetectTime); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F5D6FC
    void CharacterDetectStart(ADFMCharacter* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5D73C
    bool CheckActorValid(AActor* InActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F5D77C
    void CheckIsInWater(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D7BC
    void ClearDetectMarker(AActor* Target); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5D7FC
    void DestroySelfActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5D83C
    void DetectCharacter(ADFMCharacter* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5D87C
    void EmptyDetectCandidateList(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D8BC
    void EmptyDetectCharList(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D8FC
    void EndAudioListen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D93C
    void EndShowScanCount(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D97C
    void InitAudioListenComp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5D9BC
    void MulticastClientDestroySelf(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F5D9FC
    void PlayCharacterMarkAudio(ADFMCharacter* Target); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5DA3C
    void PlayCurrentStateAudio(int32_t CurrentState); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F5DA7C
    void PlayMarkVO(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DABC
    void PlayScanFX(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DAFC
    void PlayVO(FString VOName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F5DB3C
    void PreStartAudioListen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DB7C
    void RangeCheckCharacterIn(ADFMCharacter* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5DBBC
    void RangeCheckCharacterOut(ADFMCharacter* Character); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5DBFC
    void RangeCheckTeammate(bool enter, bool remove); // Flags=0x00080401, ParamsSize=0x2, Z_Construct=0x12F5DC3C
    void RangeDetectCheck(bool enter, bool remove, bool bNeedUpdateTimeMap); // Flags=0x00080401, ParamsSize=0x3, Z_Construct=0x12F5DC7C
    void RefreshDetectLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DCBC
    void RegisterFXComp(UFXResourceContainerComponent* FXComp); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F5DCFC
    void ResetMarkVO(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DD3C
    void ResetVO(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DD7C
    void StartAudioListen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DDBC
    void TickDetectList(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F5DDFC
    void TryAttachToSurface(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5DE3C
    void UpdateCharacterTimeMap(AActor* OtherActor, bool fromDetect, bool enter, bool IsRemove, float StartTime); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x12F5DE7C
    void UpdateScanCount(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5DEBC
};

// Class /Script/DFMAbility.DFMAbilitySpawnActorSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x128BED48)
class UDFMAbilitySpawnActorSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilityStateSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x1285A808)
class UDFMAbilityStateSystem : public UDFMAbilitySystemBase {
public:

    void OnLeaveStateSignal(UQA_AbilityLogicTask* QA, int32_t SkillEntityIndex, int32_t LogicID, EAbilityTriggerType Trigger); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5DFFC
};

// Class /Script/DFMAbility.DFMAbilityStormBall (Size=0xAA0, Align=0x8, Flags=0x008000A4, StaticClass=0x128E3804)
class ADFMAbilityStormBall : public ADFMAbilityBuffDetector {
public:
    TSet<uint64_t> CharSet; // 0x0A50(0x0050)

    bool IsDestroy(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F5E0BC
};

// Class /Script/DFMAbility.DFMAbilitySubtitleManagerSystem (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x126FE578)
class UDFMAbilitySubtitleManagerSystem : public UObject {
public:
    uint8_t Pad_00[0x68]; // 0x0028(0x0068)

    UDFMAbilitySubtitleManagerSystem* GetInstance(UObject* WorldContextObject); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F5E13C
    bool GetSubtitleConfig(const FName& SubtitleName, FDFMAbilitySubTitleConfig& SubtitleConfig); // Flags=0x04420401, ParamsSize=0x88, Z_Construct=0x12F5E17C
    bool PlaySubtitle(const FName& SubtitleName, AActor* SpeakerActor, const FVector& AlertLocation, FString POIName); // Flags=0x04C20401, ParamsSize=0x38, Z_Construct=0x12F5E1BC
    void PreloadSubtitleResource(const FName& SubtitleName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x12F5E1FC
};

// Class /Script/DFMAbility.DFMAbilitySuppressionMine (Size=0xCC0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E38DC)
// Interfaces: DFMAIAvoidableActorInterface(+0xA50), EMPTakerInterface(+0xA58), GPSkillThreatMarkerInterface(+0xA60), GPMarkableActorInterface(+0xA68), GPWeaponBulletDetectorInterface(+0xA78)
class ADFMAbilitySuppressionMine : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x30]; // 0x0A50(0x0030)
    FName AvatarWorkAudioKey; // 0x0A80(0x0008)
    FName AvatarStandbyAudioKey; // 0x0A88(0x0008)
    FName AvatarTriggerCountDownAudioKey; // 0x0A90(0x0008)
    FName AvatarAlertAudioKey; // 0x0A98(0x0008)
    FName AvatarWaveImpactAudioKey; // 0x0AA0(0x0008)
    FName AvatarDeployAudioKey; // 0x0AA8(0x0008)
    FName AvatarDeployExpandAudioKey; // 0x0AB0(0x0008)
    FName AvatarBounceAudioKey; // 0x0AB8(0x0008)
    FName AvatarDestroyAudioKey; // 0x0AC0(0x0008)
    FAvatarAudioOperateHandle AvatarDeployAudioHandle; // 0x0AC8(0x0018)
    FAvatarAudioOperateHandle AvatarWorkAudioHandle; // 0x0AE0(0x0018)
    FAvatarAudioOperateHandle AvatarStandbyAudioHandle; // 0x0AF8(0x0018)
    FMulticastInlineDelegate OnClientActivated; // 0x0B10(0x0010)
    FAvatarInt ThreatId; // 0x0B20(0x0018)
    FText RecycleText; // 0x0B38(0x0018)
    FName OutLineEffectMeshTag; // 0x0B50(0x0008)
    USkeletalMeshComponent* OutLineEffectMesh; // 0x0B58(0x0008)
    TWeakObjectPtr<AActor> Grenade; // 0x0B60(0x0008)
    FGPWeaponBulletThrowableProjectileInfo ProjectileInfo; // 0x0B68(0x007C)
    FName PanelName; // 0x0BE4(0x0008)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0BEC(0x0001)
    uint8_t Pad_01[0x3]; // 0x0BED(0x0003)
    float TraceStartOffset; // 0x0BF0(0x0004)
    float ActiveTime; // 0x0BF4(0x0004)
    float DelayActiveTime; // 0x0BF8(0x0004)
    float PickUpDistance; // 0x0BFC(0x0004)
    float ManualActivateDistance; // 0x0C00(0x0004)
    float PickUpDirectionDegree; // 0x0C04(0x0004)
    bool bPickUpDisTrace; // 0x0C08(0x0001)
    uint8_t Pad_02[0x3]; // 0x0C09(0x0003)
    float PickUpTraceTimeInterval; // 0x0C0C(0x0004)
    TEnumAsByte<ECollisionChannel> PickUpTraceChannel; // 0x0C10(0x0001)
    uint8_t Pad_03[0x3]; // 0x0C11(0x0003)
    float ActiveDistance; // 0x0C14(0x0004)
    float ActiveDirectionDegree; // 0x0C18(0x0004)
    bool bActiveDisTrace; // 0x0C1C(0x0001)
    uint8_t Pad_04[0x3]; // 0x0C1D(0x0003)
    float BloodDistance; // 0x0C20(0x0004)
    float NearDistanceHP; // 0x0C24(0x0004)
    float MaxDistanceToDestroy; // 0x0C28(0x0004)
    float DestroyDistanceCheckDelayTime; // 0x0C2C(0x0004)
    float DestroyDistanceCheckUIOffsetTime; // 0x0C30(0x0004)
    float ReadyToRecoverTime; // 0x0C34(0x0004)
    FName MapIconColor_Self; // 0x0C38(0x0008)
    FName MapIconColor_TeamMate; // 0x0C40(0x0008)
    FName MapIconColor_CampMate; // 0x0C48(0x0008)
    EAbilityDetectorTriggerType TriggerState; // 0x0C50(0x0001)
    bool bHasActive; // 0x0C51(0x0001)
    bool bDeployFinished; // 0x0C52(0x0001)
    bool bClientHasActive; // 0x0C53(0x0001)
    bool bClientPreActive; // 0x0C54(0x0001)
    ECharacterFSMEventDefine thisevent; // 0x0C55(0x0001)
    uint8_t Pad_05[0x2]; // 0x0C56(0x0002)
    FTimerHandle ReplayTimerHandle; // 0x0C58(0x0008)
    FTimerHandle ActiveSuppressionMineTimerHandle; // 0x0C60(0x0008)
    uint8_t Pad_06[0x8]; // 0x0C68(0x0008)
    bool bMaxDistaceToDestoyed; // 0x0C70(0x0001)
    uint8_t Pad_07[0x1]; // 0x0C71(0x0001)
    bool bIsFirstEnemyEnter; // 0x0C72(0x0001)
    uint8_t Pad_08[0x1]; // 0x0C73(0x0001)
    bool bIsPreDestroyed; // 0x0C74(0x0001)
    uint8_t Pad_09[0xB]; // 0x0C75(0x000B)
    UShapeComponent* TriggerCache; // 0x0C80(0x0008)
    uint8_t Pad_0A[0x28]; // 0x0C88(0x0028)
    float BulletPenetrateDamage; // 0x0CB0(0x0004)
    int32_t BulletPenetrateMaxHitCount; // 0x0CB4(0x0004)
    float BulletPenetrateMaxDistance; // 0x0CB8(0x0004)
    uint8_t Pad_0B[0x4]; // 0x0CBC(0x0004)

    void ActiveSuppressionMine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5E27C
    void BP_AcitveSuppressionMine(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E2BC
    void BP_DelayExit(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E2FC
    void BP_EMPClientDisable(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12F5E33C
    void BP_EMPClientRecover(bool IsReady); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F5E37C
    void BP_OnDeploy(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E3BC
    void BP_PlayAudioOnActivate(bool IsOwnerActivate); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12F5E3FC
    void BP_PlayAudioOnEnemyEnter(bool IsFirstEnemyEnter); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x12F5E43C
    void BP_PlayAudioOnEnemyLeave(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E47C
    void BP_PlayAudioOnFlyToGround(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E4BC
    void BP_PlayAudioOnPreDestroy(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E4FC
    void BP_Recycle(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F5E53C
    void CheckAttachedParent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5E57C
    void ClearDSReplayTimerCallBack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5E5BC
    void ClientActivePlayWantVoice(bool bOwnerActivate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F5E5FC
    void ClientActiveSuppressionMine(bool IsOwnerActivate); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x12F5E63C
    void ClientPreDestoy(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5E67C
    void ClientRecycle(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5E6BC
    void DelayExit(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F5E6FC
    void EMPClientDisable(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F5E73C
    void EMPClientRecover(bool IsReady); // Flags=0x00024CC0, ParamsSize=0x1, Z_Construct=0x12F5E77C
    FName GetActiveTipsActionName(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5E7BC
    FText GetActiveTipsActionText(); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5E7FC
    ACharacter* GetCharacterOwner(); // Flags=0x14020400, ParamsSize=0x8, Z_Construct=0x12F5E83C
    FName GetRecycleTipsActionName(); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F5E87C
    FText GetRecycleTipsActionText(); // Flags=0x0C020800, ParamsSize=0x18, Z_Construct=0x12F5E8BC
    bool HasActive(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5E8FC
    bool IsPreDestroyed(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5E93C
    void NotifyClientEnenyInside(int32_t EnemyCount, bool IsFirstEnemyEnter); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F5E97C
    void NotifyDataFlowDead(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5E9BC
    void OnActivatePlayDSReplay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5E9FC
    void OnCharacterArmedForceChanged(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5EA3C
    void OnCharacterBeKnockedDown(FKillInfo& KillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F5EA7C
    void OnCharacterDead(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F5EABC
    void OnDSReplayTimerCallBack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F5EAFC
    void OnRep_TriggerState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5EB3C
    void Recycle(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5EB7C
    void SetDeployFinished(bool NewDeployFinished); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F5EBBC
    void StartAction(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F5EBFC
    void SuppressionMineTriggerEvent(AActor* NewCharacterOwner, AActor* Bunker, int32_t TriggerType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F5EC3C
};

// Class /Script/DFMAbility.DFMAbilitySystemInstanceBase (Size=0x60, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCFA2C)
class UDFMAbilitySystemInstanceBase : public UDFMAbilitySystemBase {
public:
    FName LogicName; // 0x0050(0x0008)
    TWeakObjectPtr<UDFMAbilityInstance> AbilityInstance; // 0x0058(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityThreatActor (Size=0x380, Align=0x8, Flags=0x008000A4, StaticClass=0x12C54F84)
// Interfaces: GPSkillThreatMarkerInterface(+0x370)
class ADFMAbilityThreatActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    int32_t ThreatID; // 0x0378(0x0004)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)
};

// Class /Script/DFMAbility.DFMAbilityThrowBlocking (Size=0x690, Align=0x10, Flags=0x009000A4, StaticClass=0x128E39B4)
// Interfaces: DamageTakerInterface(+0x440), WeaponThrowableAttachInterface(+0x450), GPMarkableActorInterface(+0x458), AttachableItemInterface(+0x468)
class ADFMAbilityThrowBlocking : public ADFMAbilityThrowBlockingBaseActor {
public:
    uint8_t Pad_00[0x38]; // 0x0440(0x0038)
    TArray<FAbilityThrowBlockingData> AllGameRoleData; // 0x0478(0x0010)
    bool bIsFullyExpanded; // 0x0488(0x0001)
    uint8_t Pad_01[0x3]; // 0x0489(0x0003)
    int32_t EdgeCheckMinPassNum; // 0x048C(0x0004)
    FVector CheckCenterOffset; // 0x0490(0x000C)
    FVector EdgeCheckSize; // 0x049C(0x000C)
    FVector EdgeCheckOffset; // 0x04A8(0x000C)
    FName BurningFX; // 0x04B4(0x0008)
    float HPTickDelay; // 0x04BC(0x0004)
    float MinDestroyDistance; // 0x04C0(0x0004)
    float ParentDestroyedDelay; // 0x04C4(0x0004)
    float DestroyDelay; // 0x04C8(0x0004)
    EHitEventType HitEventType; // 0x04CC(0x0001)
    uint8_t Pad_02[0x3]; // 0x04CD(0x0003)
    FName ThrowAttachableTag; // 0x04D0(0x0008)
    FGameplayTag ThrowAttachableGamePlayTag; // 0x04D8(0x0008)
    float CharacterFallingCheckDistance; // 0x04E0(0x0004)
    float CharacterZiplineCheckDistance; // 0x04E4(0x0004)
    float CharacterPassiveMoveCheckDistance; // 0x04E8(0x0004)
    FName MtDamageParamName; // 0x04EC(0x0008)
    float MtDamageParamMaxVal; // 0x04F4(0x0004)
    FName MtBurnParamName; // 0x04F8(0x0008)
    float MtBurnParamMaxValue; // 0x0500(0x0004)
    float MtBurnParamLerpTime; // 0x0504(0x0004)
    float MtSpawnLerpTime; // 0x0508(0x0004)
    uint8_t Pad_03[0x4]; // 0x050C(0x0004)
    TArray<FAbilityThrowBlockingSpawnMaterialParameter> SpawnMaterialParameter; // 0x0510(0x0010)
    FName SpawnProgressID; // 0x0520(0x0008)
    FName BurnProgressID; // 0x0528(0x0008)
    FName DamageProgressID; // 0x0530(0x0008)
    FName DissolveProgressID; // 0x0538(0x0008)
    float DissolveProgressTime; // 0x0540(0x0004)
    int32_t HitFeedbackAudioId; // 0x0544(0x0004)
    float SpawnAudioTimeSeconds; // 0x0548(0x0004)
    FName SpawnStartAudioKey; // 0x054C(0x0008)
    FName BurningStartAudioKey; // 0x0554(0x0008)
    FName PartDamagedAudioKey; // 0x055C(0x0008)
    uint8_t Pad_04[0x4]; // 0x0564(0x0004)
    UGPAudioEventAsset* StartSpawnEvent; // 0x0568(0x0008)
    UGPAudioEventAsset* StartBurningEvent; // 0x0570(0x0008)
    UGPAudioEventAsset* PartDamagedEvent; // 0x0578(0x0008)
    USceneComponent* SceneComponent; // 0x0580(0x0008)
    UBoxComponent* TriggerBox; // 0x0588(0x0008)
    UBoxComponent* NavBox; // 0x0590(0x0008)
    FAvatarAudioOperateHandle SpawnAudioHandle; // 0x0598(0x0018)
    uint8_t Pad_05[0x1]; // 0x05B0(0x0001)
    EThrowBlockingExpansionType ExpansionType; // 0x05B1(0x0001)
    uint8_t Pad_06[0x2]; // 0x05B2(0x0002)
    int32_t CurrentDataIndex; // 0x05B4(0x0004)
    FAbilityThrowBlockingData CurrentData; // 0x05B8(0x0030)
    UThrowBlockingPartComponent* MainPartComponent; // 0x05E8(0x0008)
    TArray<UThrowBlockingPartComponent*> AllPartsArray; // 0x05F0(0x0010)
    TArray<TWeakObjectPtr<AGPCharacter>> AllCheckCharacters; // 0x0600(0x0010)
    TArray<ADFMAbilityThrowBlocking*> AllOverlapBlockings; // 0x0610(0x0010)
    FTimerHandle SpawnTimerHandle; // 0x0620(0x0008)
    FTimerHandle SpawnSoundTimerHandle; // 0x0628(0x0008)
    FTimerHandle TickTimerHandle; // 0x0630(0x0008)
    FTimerHandle DestroyTimerHandle; // 0x0638(0x0008)
    TWeakObjectPtr<AActor> SpawnHitTarget; // 0x0640(0x0008)
    TWeakObjectPtr<UPrimitiveComponent> SpawnHitComponent; // 0x0648(0x0008)
    TArray<uint16_t> BlockBatchIdArray; // 0x0650(0x0010)
    bool bLastHitMainPart; // 0x0660(0x0001)
    bool bHasTakeDamage; // 0x0661(0x0001)
    bool bIsReachMaxHP; // 0x0662(0x0001)
    bool bEnableAttach; // 0x0663(0x0001)
    bool bIsSpawning; // 0x0664(0x0001)
    bool bIsBurning; // 0x0665(0x0001)
    bool bIsDestroyAll; // 0x0666(0x0001)
    bool bIsParentDestroyed; // 0x0667(0x0001)
    float BeginPlayTime; // 0x0668(0x0004)
    float LastHPRate; // 0x066C(0x0004)
    float LifeTimeSecond; // 0x0670(0x0004)
    float DestroyTimeSecond; // 0x0674(0x0004)
    FVector LastLocation; // 0x0678(0x000C)
    uint8_t Pad_07[0x8]; // 0x0684(0x0008)
    ETacticalEquipmentMarkerType ChildMarkerType; // 0x068C(0x0001)
    uint8_t Pad_08[0x3]; // 0x068D(0x0003)

    bool BaseCheckCharacter(AGPCharacter* Character); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5F3BC
    void BroadcastDestroyedEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5F3FC
    void BroadcastSpawnEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F5F43C
    float ChangeBlockingPartHP(UThrowBlockingPartComponent* Part, const float DeltaHP); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5F47C
    void ChangeBlockingPartHPRate(UThrowBlockingPartComponent* Part, const float DeltaHPRate); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5F4BC
    void CharacterTryBreakBlocking(AGPCharacter* Character, UPrimitiveComponent* HitComponent); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5F4FC
    void CharacterTryDirectionBreakBlocking(AGPCharacter* Character, FVector Direction, float Radius, float Offset, float Distance); // Flags=0x00840401, ParamsSize=0x20, Z_Construct=0x12F5F53C
    void CheckCharacterFalling(AGPCharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5F57C
    void CheckCharacterFloorResult(AGPCharacter* Character, const FFindFloorResult& CurrentFloor); // Flags=0x00440401, ParamsSize=0xA0, Z_Construct=0x12F5F5BC
    void CheckCharacterPassiveMove(AGPCharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5F5FC
    void CheckCharacterZipline(AGPCharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5F63C
    bool CheckSpawnHitTarget(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F5F67C
    void CloseStopSpawnAudioTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F6BC
    bool DamageTakerModifyIndex(FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x910, Z_Construct=0x12F5F6FC
    void DataFlowAddDamage(bool bIsMainPart, bool bIsRadial, bool bIsPoint, bool IsPartDestroyed, float Damage); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F5F73C
    void DataFlowAddDestroyedInfo(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F77C
    void DataFlowAddThrowNumber(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F7BC
    void DoDestroyAll(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F7FC
    void DoDestroyTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F83C
    void DoSpawnTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F87C
    void DoTimerTick(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F8BC
    void FinTrigger(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5F93C
    int32_t FindGameRoleDataIndex(); // Flags=0x40040401, ParamsSize=0x4, Z_Construct=0x12F5F8FC
    void GetAllDestroyedPartsArray(TArray<UThrowBlockingPartComponent*>& OutDestroyedArray); // Flags=0x40420401, ParamsSize=0x10, Z_Construct=0x12F5F97C
    void GetAllPartsArray(TArray<UThrowBlockingPartComponent*>& OutBlockingArray); // Flags=0x40420401, ParamsSize=0x10, Z_Construct=0x12F5F9BC
    EThrowBlockingExpansionType GetExpansionType(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F5F9FC
    int32_t GetHitComponentIndex(UPrimitiveComponent* targetomponent); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F5FA3C
    bool GetIsInDestroyedState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F5FA7C
    bool GetIsInSpawnState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F5FABC
    UGPSkillComponent* GetSkillComponent(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F5FAFC
    AActor* GetSpawnHitTarget(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F5FB3C
    void InitAllParts(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FB7C
    void InitGameRoleData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FBBC
    void InitHPCurve(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FBFC
    void InitMainAnimInstanceProxy(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FC3C
    void InitNavBox(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FC7C
    void InitTrigger(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FCBC
    bool IsValidIndex(int32_t Index); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F5FCFC
    void MulticastPlaySpawnAudio(); // Flags=0x00044CC1, ParamsSize=0x0, Z_Construct=0x12F5FD3C
    void OnArenaRoundStateChange(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FD7C
    void OnDestroyAbilityActor(EDestroyAbilityActorReason Reason); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F5FDBC
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x12F5FDFC
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x12F5FE3C
    void OnResetAllAbility(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FE7C
    void ServerCharacterTryBreakBlocking(AGPCharacter* Character, UThrowBlockingPartComponent* Part); // Flags=0x00240CC1, ParamsSize=0x10, Z_Construct=0x12F5FEBC
    void SetExpansionType(EThrowBlockingExpansionType Type); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F5FEFC
    void SetSpawnHitTarget(const FHitResult& HitResult); // Flags=0x00420401, ParamsSize=0x88, Z_Construct=0x12F5FF3C
    void StartDestroyTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FF7C
    void StartSpawnTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FFBC
    void StartTickTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F5FFFC
    void StopDestroyTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6003C
    void StopSpawnAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6007C
    void StopSpawnTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F600BC
    void StopTickTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F600FC
    void TickBurning(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6013C
    void TickCheckCharacters(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6017C
    void TickCheckLocation(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F601BC
    void TickCheckPartNumber(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F601FC
    void TickHPCurve(float CurrTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6023C
    void TickNavBox(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F6027C
    void TryAddBreakThroughScore(const FDamageResultInfo& DamageResult); // Flags=0x00440401, ParamsSize=0x908, Z_Construct=0x12F602BC
};

// Class /Script/DFMAbility.DFMAbilityThrowBlockingGrenade (Size=0x1780, Align=0x10, Flags=0x009000A4, StaticClass=0x128E3A8C)
class ADFMAbilityThrowBlockingGrenade : public AWeaponThrowableBulletProjectile {
public:
    TSubclassOf<ADFMAbilityThrowBlocking> OnGroundBlockingActorClass; // 0x1750(0x0008)
    TSubclassOf<ADFMAbilityThrowBlocking> OnWallBlockingActorClass; // 0x1758(0x0008)
    FRotator StartFireRotation; // 0x1760(0x000C)
    uint8_t Pad_00[0x4]; // 0x176C(0x0004)
    UWeaponFireModeParamsThrowBlocking* ThrowBlockingParams; // 0x1770(0x0008)
    FTimerHandle DelayShowMeshTimerHandle; // 0x1778(0x0008)

    void DoDelayShowMeshTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F602FC
    bool IsValidActor(const FHitResult& HitResult); // Flags=0x00440401, ParamsSize=0x8C, Z_Construct=0x12F6033C
    void SetMeshVisibility(bool bNewVisibility); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F6037C
    void TrySpawnBlockingActor(const FHitResult& ImpactResult); // Flags=0x00440401, ParamsSize=0x88, Z_Construct=0x12F603BC
};

// Class /Script/DFMAbility.DFMAbilityThrowableSpawnHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A63E58)
class UDFMAbilityThrowableSpawnHelper : public UObject {
public:
};

// Class /Script/DFMAbility.DFMAbilityThrowableSpawner (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280DF24)
class UDFMAbilityThrowableSpawner : public UObject {
public:

    AAbilityWeaponThrowableBullet* SpawnAbilityThrowable(UObject* WorldContextObject, AGPCharacter* OwnerCharacter, const FDFMAbilityThrowableSpawnParams& Params); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12F5F27C
};

// Class /Script/DFMAbility.DFMAbilityTraceLine (Size=0x380, Align=0x8, Flags=0x008000A4, StaticClass=0x128E3B64)
class ADFMAbilityTraceLine : public AActor {
public:
    bool bDisableWhenSprint; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    TWeakObjectPtr<AGPCharacter> OwnerChar; // 0x0374(0x0008)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)

    void FireProjectile(UDFMAbilityInstance* instance); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x12F603FC
    void OnSprintStateChange(bool bCurSprintState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F6043C
};

// Class /Script/DFMAbility.DFMAbilityTrigger (Size=0x40, Align=0x8, Flags=0x003010A1, StaticClass=0x1368D5F4)
class UDFMAbilityTrigger : public UObject {
public:
    TWeakObjectPtr<AGPCharacter> Owner; // 0x0028(0x0008)
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMAbility.DFMAbilityUASActiveComponent (Size=0x278, Align=0x8, Flags=0x00A000A4, StaticClass=0x12759B40)
class UDFMAbilityUASActiveComponent : public UActorComponent {
public:
    USkeletalMeshComponent* MeshTargetA; // 0x00F8(0x0008)
    USkeletalMeshComponent* MeshTargetB; // 0x0100(0x0008)
    USkeletalMeshComponent* MeshTargetC; // 0x0108(0x0008)
    bool bEnableInIdling; // 0x0110(0x0001)
    uint8_t Pad_00[0x3]; // 0x0111(0x0003)
    float MeshAngleARoll; // 0x0114(0x0004)
    float MeshAngleBRoll; // 0x0118(0x0004)
    float MeshAngleCRoll; // 0x011C(0x0004)
    FVector MeshACurrentOffset; // 0x0120(0x000C)
    FVector MeshBCurrentOffset; // 0x012C(0x000C)
    FVector MeshCCurrentOffset; // 0x0138(0x000C)
    bool bIsInEquiping; // 0x0144(0x0001)
    uint8_t Pad_01[0x3]; // 0x0145(0x0003)
    float EquipAccumulateTime; // 0x0148(0x0004)
    uint8_t Pad_02[0x4]; // 0x014C(0x0004)
    float EquipMeshPosZ; // 0x0150(0x0004)
    FVector MeshAWorldPosition; // 0x0154(0x000C)
    FVector MeshBWorldPosition; // 0x0160(0x000C)
    FVector MeshCWorldPosition; // 0x016C(0x000C)
    uint8_t Pad_03[0x24]; // 0x0178(0x0024)
    float MeshSyncTime; // 0x019C(0x0004)
    bool bIdleEnable; // 0x01A0(0x0001)
    bool bIsInit; // 0x01A1(0x0001)
    uint8_t Pad_04[0x2]; // 0x01A2(0x0002)
    FVector TargetPosition; // 0x01A4(0x000C)
    int32_t IdleState; // 0x01B0(0x0004)
    float UndampedFrequency; // 0x01B4(0x0004)
    float EquipTickTime; // 0x01B8(0x0004)
    TWeakObjectPtr<ADFMCharacter> CharacterOwner; // 0x01BC(0x0008)
    FVector MeshAOffset; // 0x01C4(0x000C)
    FVector MeshBOffset; // 0x01D0(0x000C)
    FVector MeshCOffset; // 0x01DC(0x000C)
    float MeshARollSpeed; // 0x01E8(0x0004)
    float MeshBRollSpeed; // 0x01EC(0x0004)
    float MeshCRollSpeed; // 0x01F0(0x0004)
    FName MeshATargetSocket; // 0x01F4(0x0008)
    FName MeshBTargetSocket; // 0x01FC(0x0008)
    FName MeshCTargetSocket; // 0x0204(0x0008)
    float SyncSocketMaxDistance; // 0x020C(0x0004)
    float SyncSocketLerpTime; // 0x0210(0x0004)
    FName TargetSocketName; // 0x0214(0x0008)
    FVector SocketOffset; // 0x021C(0x000C)
    float MaxEquipTime; // 0x0228(0x0004)
    float DampingRaio; // 0x022C(0x0004)
    float SpringTime; // 0x0230(0x0004)
    FVector MaxOffset; // 0x0234(0x000C)
    FVector TargetVelocity; // 0x0240(0x000C)
    float MaxLegOffset; // 0x024C(0x0004)
    float LegOffsetLerp; // 0x0250(0x0004)
    float DeltaOffset; // 0x0254(0x0004)
    uint64_t TargetWeaponID; // 0x0258(0x0008)
    float EquipBeinOffset; // 0x0260(0x0004)
    float EquipXYSpeed; // 0x0264(0x0004)
    float EquipInitZSpeed; // 0x0268(0x0004)
    float EquipGravity; // 0x026C(0x0004)
    float EquipFallingGravity; // 0x0270(0x0004)
    uint8_t Pad_05[0x4]; // 0x0274(0x0004)

    void BeginEquip(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6047C
    void PosIdleHideWeapon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F604BC
    void SyncOwnerPos(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F604FC
    void SyncPosToIdle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6053C
    void SyncPosWithWeapon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6057C
    void TickEquiping(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F605BC
    void TickIdling(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F605FC
    void TickMeshRotation(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F6063C
    void TickState(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F6067C
};

// Class /Script/DFMAbility.DFMAbilityUASMovementComponent (Size=0x340, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C55038)
class UDFMAbilityUASMovementComponent : public UGPUASMovementComponent {
public:
    UGPDeformableGameStateComponent* DeformableGameStateComponent; // 0x0320(0x0008)
    bool EnableFollowDirection; // 0x0328(0x0001)
    bool EnableFollowDirectionDrawDebug; // 0x0329(0x0001)
    uint8_t Pad_00[0x2]; // 0x032A(0x0002)
    float ForwardTargetDistanceFactor; // 0x032C(0x0004)
    float ForwardTargetMinDistance; // 0x0330(0x0004)
    float ForwardTargetChaseLerp; // 0x0334(0x0004)
    TWeakObjectPtr<ADFMAbilityLevelActorManager> ABAManager; // 0x0338(0x0008)
};

// Class /Script/DFMAbility.DFMAbilityUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A8DC)
class UDFMAbilityUtil : public UBlueprintFunctionLibrary {
public:

    EBuffGameRole CastToBuffGameRole(EDFMGamePlayMode PlayMode); // Flags=0x00022401, ParamsSize=0x2, Z_Construct=0x12F606FC
    EBuffGameRole GetGameRole(UObject* WorldContent); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F6073C
    bool IsInBombDefusal(UObject* WorldContent); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F6077C
    bool IsInMP(UObject* WorldContent); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F607BC
    bool IsInSOL(UObject* WorldContent); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F607FC
    void PlayDecalEffects(UObject* WorldContent, const FHitResult& Hit, FName& HitDecalId); // Flags=0x00422401, ParamsSize=0x98, Z_Construct=0x12F6083C
    void PlayImpactEffects(UObject* WorldContent, const FHitResult& Hit, const FVector& BulletStartLoc, bool bOnlyRicochet, uint8_t HitInfoOptFlag); // Flags=0x00C22401, ParamsSize=0xA0, Z_Construct=0x12F6087C
    void PreLoadUI(UObject* World, int32_t SkillEntityIndex, FName PanelConfigName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F608BC
    void PreLoadUIByName(UObject* World, FName PanelConfigName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F608FC
    void ReleaseUI(UObject* World, int32_t SkillEntityIndex, FName PanelConfigName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6093C
    void ReleaseUIByName(UObject* World, FName PanelConfigName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6097C
};

// Class /Script/DFMAbility.DFMAbilityVehicleAttachSmokeDeformableActor (Size=0xAA8, Align=0x8, Flags=0x008000A4, StaticClass=0x12759C1C)
class ADFMAbilityVehicleAttachSmokeDeformableActor : public ADFMAbilitySmokeDeformableActor {
public:
    AActor* AttachedVehicleActor; // 0x09D0(0x0008)
    UPrimitiveComponent* AttachedHitComponent; // 0x09D8(0x0008)
    FName AttachSocketName; // 0x09E0(0x0008)
    FVector_NetQuantize AttachOffset; // 0x09E8(0x000C)
    float AttachStartTime; // 0x09F4(0x0004)
    FVector_NetQuantize InitialHitWorldPos; // 0x09F8(0x000C)
    FVector_NetQuantize10 InitialForward; // 0x0A04(0x000C)
    float MaxAttachLifeTime; // 0x0A10(0x0004)
    float PerPileLifeTime; // 0x0A14(0x0004)
    float MaxValidStepDistance; // 0x0A18(0x0004)
    float ForceSampleTimeInterval; // 0x0A1C(0x0004)
    bool bSampleUnderWater; // 0x0A20(0x0001)
    uint8_t Pad_00[0x3]; // 0x0A21(0x0003)
    float InitialBurstHalfSpan; // 0x0A24(0x0004)
    float HorizontalJitterDistance; // 0x0A28(0x0004)
    float BlowFadeInTime; // 0x0A2C(0x0004)
    float BlowFadeOutTime; // 0x0A30(0x0004)
    uint8_t Pad_01[0x4]; // 0x0A34(0x0004)
    TArray<float> PileBirthTimes; // 0x0A38(0x0010)
    TArray<bool> PileDisappearTriggered; // 0x0A48(0x0010)
    TArray<bool> MovePointInitList; // 0x0A58(0x0010)
    TArray<FVector> MovePointOriginList; // 0x0A68(0x0010)
    TArray<FVector> DirectionList; // 0x0A78(0x0010)
    int32_t SampleMovePointIndex; // 0x0A88(0x0004)
    int32_t SendToDeformableMovePointIndex; // 0x0A8C(0x0004)
    FVector LastSampleZeroBasedPos; // 0x0A90(0x000C)
    float AccumulateAttachTime; // 0x0A9C(0x0004)
    float TimeSinceLastSample; // 0x0AA0(0x0004)
    bool bAttachSamplingStopped; // 0x0AA4(0x0001)
    bool bAttachInitialized; // 0x0AA5(0x0001)
    bool bPendingInitialBurst; // 0x0AA6(0x0001)
    uint8_t Pad_02[0x1]; // 0x0AA7(0x0001)

    void OnRep_AttachedVehicleActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F609FC
};

// Class /Script/DFMAbility.DFMAbilityVoiceTriggerVolume (Size=0x498, Align=0x8, Flags=0x009000A4, StaticClass=0x128E3C3C)
class ADFMAbilityVoiceTriggerVolume : public ATriggerBox {
public:
    FString VoiceName; // 0x0378(0x0010)
    float TriggerDelay; // 0x0388(0x0004)
    float MultiVolumeCooldown; // 0x038C(0x0004)
    TArray<EVoiceTriggerRequirement> TriggerRequirement; // 0x0390(0x0010)
    float TeammateCheckDistance; // 0x03A0(0x0004)
    uint8_t Pad_00[0xF4]; // 0x03A4(0x00F4)

    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F60A7C
    void OnVolumeEndOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F60ABC
};

// Class /Script/DFMAbility.DFMAbilityWeaponProjectileActorSystem (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x12C550EC)
class UDFMAbilityWeaponProjectileActorSystem : public UDFMAbilitySystemBase {
public:
};

// Class /Script/DFMAbility.DFMAbilityWeaponThrowableKnife (Size=0x1BE0, Align=0x10, Flags=0x009000A4, StaticClass=0x128E3D14)
// Interfaces: EMPTakerInterface(+0x1910), PathTracingActorInterface(+0x1918)
class ADFMAbilityWeaponThrowableKnife : public ADFMAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x10]; // 0x1910(0x0010)
    TArray<FDFMAbilityC202KnifeData> KnifeData; // 0x1920(0x0010)
    TArray<TEnumAsByte<ECollisionChannel>> AllTraceChannels; // 0x1930(0x0010)
    UGPAudioEventAsset* EMPStartAudio; // 0x1940(0x0008)
    UGPAudioEventAsset* HackAudio; // 0x1948(0x0008)
    UGPAudioEventAsset* LineStartAudio; // 0x1950(0x0008)
    UGPAudioEventAsset* LineEndAudio; // 0x1958(0x0008)
    UGPAudioEventAsset* EMPDestoryAudio; // 0x1960(0x0008)
    FName EMPStartAudioName; // 0x1968(0x0008)
    FName HackAudioName; // 0x1970(0x0008)
    TArray<FName> IgnoreTagArray; // 0x1978(0x0010)
    float Health; // 0x1988(0x0004)
    uint8_t Pad_01[0x4]; // 0x198C(0x0004)
    TSoftClassPtr<UObject> DefaultPathTracingLineActorClassPtr; // 0x1990(0x0028)
    FName HitEnemyFXName; // 0x19B8(0x0008)
    FName HitEnemyFXName_3P; // 0x19C0(0x0008)
    int32_t HitMarkerBuffID; // 0x19C8(0x0004)
    int32_t MarkedBuffID; // 0x19CC(0x0004)
    float TracingLineZ; // 0x19D0(0x0004)
    float PathNodeSelectDelta; // 0x19D4(0x0004)
    TArray<uint32_t> ConflictBuffArray; // 0x19D8(0x0010)
    FVector TracingLineStartPosOffset; // 0x19E8(0x000C)
    FVector ServerTracingLineStartPosOffset; // 0x19F4(0x000C)
    uint8_t Pad_02[0x10]; // 0x1A00(0x0010)
    UShapeComponent* EMPRangeComponent; // 0x1A10(0x0008)
    TArray<AActor*> EMPTargetList; // 0x1A18(0x0010)
    FTimerHandle EMPTimerHandle; // 0x1A28(0x0008)
    TArray<int32_t> EMPItemUinList; // 0x1A30(0x0010)
    FVector KnifeStartPos; // 0x1A40(0x000C)
    uint8_t Pad_03[0x4]; // 0x1A4C(0x0004)
    AGPPreviewLineActor* PathLineMesh; // 0x1A50(0x0008)
    TArray<FKnifeDrawPathData> KnifeDrawPathDataList; // 0x1A58(0x0010)
    TArray<FAbilityClientDrawPathData> ClientDrawPaths; // 0x1A68(0x0010)
    TArray<FAbilityTracingPathData> TracingPaths; // 0x1A78(0x0010)
    bool bClientPreprocessPath; // 0x1A88(0x0001)
    uint8_t Pad_04[0x7]; // 0x1A89(0x0007)
    TArray<FAbilityTracingPathData> RealPaths; // 0x1A90(0x0010)
    int32_t CurPathCnt; // 0x1AA0(0x0004)
    uint8_t Pad_05[0x4]; // 0x1AA4(0x0004)
    TSet<uint64_t> TracingCharSet; // 0x1AA8(0x0050)
    TArray<AGPPreviewLineActor*> PathLineMeshs; // 0x1AF8(0x0010)
    TArray<AActor*> Ignores; // 0x1B08(0x0010)
    UFXResourceContainerComponent* ProjectileStopFXComp; // 0x1B18(0x0008)
    uint8_t Pad_06[0x8]; // 0x1B20(0x0008)
    TMap<int64_t, FVector> EnemyLocationMap; // 0x1B28(0x0050)
    uint64_t PathTracingLineAsyncLoadReqID; // 0x1B78(0x0008)
    TSoftClassPtr<AGPPreviewLineActor> PathTracingLineClassPtr; // 0x1B80(0x0028)
    bool bTracingLinePendingInit; // 0x1BA8(0x0001)
    bool bHasPlayEmp; // 0x1BA9(0x0001)
    bool bHasMakeDamage; // 0x1BAA(0x0001)
    uint8_t Pad_07[0x5]; // 0x1BAB(0x0005)
    FDFMAbilityC202KnifeData CurModeData; // 0x1BB0(0x0030)

    bool CanBeMarked(ADFMCharacter* TargetChar, bool IgnoreCheckTag); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F60C7C
    bool ClientAttachToSurface(const FVector& Pos, FVector& ResultPos, float UpZ); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12F60CBC
    void ClientCalculatePath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F60CFC
    void ClientCancelLoadPathTracingLineAsset(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F60D3C
    void ClientDrawPath(const TArray<FAbilityTracingPathData>& ServerTracingPaths); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F60D7C
    void ClientDrawPathTracing(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F60DBC
    void ClientHidePathTracingLine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F60DFC
    void ClientPlayHitEnemyEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F60E3C
    void ClientPrepareEMP(const TArray<AActor*>& EMPTargetArray); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F60E7C
    bool ClientPreprocessPath(const FAbilityTracingPathData& Path); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x12F60EBC
    void ClientPreprocessPaths(TArray<FAbilityTracingPathData>& InRealPaths); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x12F60EFC
    void ClientShowPathTracingLine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F60F3C
    void ClientTryLoadPathTracingLineAsset(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F60F7C
    void DrawPath(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F60FBC
    FVector FindNearestPointOnPath(const FVector& PointA, const TArray<FVector>& PathPoints, const TArray<float>& PathLengths, int32_t& NextIndex); // Flags=0x00C20401, ParamsSize=0x40, Z_Construct=0x12F60FFC
    bool FindNearestPointToEndPointOnPath(const TArray<FVector>& PathPoints, int32_t& NextIndex); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x12F6103C
    void FindPathCallBack(bool Success, int32_t Key, TArray<FAbilityTracingPathData>& Paths); // Flags=0x00480401, ParamsSize=0x18, Z_Construct=0x12F6107C
    FVector GetTracingLineStartPos(); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x12F610BC
    void InitializePathTracingLineInternal(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F610FC
    void OnPathTracingLineAssetLoaded(const FSoftObjectPath& AssetPath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12F6113C
    void PrepareEMP(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6117C
    void SyncOutLineItemLocationsToTeamMates(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F611BC
    void TryInitPathMeshInstance(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6123C
    void TryInitializePathTracingLine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F611FC
};

// Class /Script/DFMAbility.DFMAbilityWheeledVehicleMovementComponent (Size=0x180, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C551A0)
class UDFMAbilityWheeledVehicleMovementComponent : public UPawnMovementComponent {
public:
};

// Class /Script/DFMAbility.DFMAbility_MedicalSyringeProjectile (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C54444)
class ADFMAbility_MedicalSyringeProjectile : public ADFMAbilityProjectile {
public:
    uint32_t AddBuffId; // 0x03A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03A4(0x0004)
    UGPAudioEventAsset* OnHitAudio; // 0x03A8(0x0008)
};

// Class /Script/DFMAbility.DFMAction_AddBuff (Size=0x30, Align=0x8, Flags=0x003010A0, StaticClass=0x12BCFB8C)
class UDFMAction_AddBuff : public UDFMAbilityAction {
public:
    int32_t BuffID; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/DFMAbility.DFMAction_AddBuffSet (Size=0x40, Align=0x8, Flags=0x003010A0, StaticClass=0x12BCFC3C)
class UDFMAction_AddBuffSet : public UDFMAbilityAction {
public:
    TArray<int32_t> BuffIDs; // 0x0028(0x0010)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/DFMAbility.DFMAfflictionResistLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1285A9B0)
class UDFMAfflictionResistLibrary : public UBlueprintFunctionLibrary {
public:

    bool GetResistAfflictionConfig(UObject* WorldContextObject, int32_t SkillEntityIndex, FAfflictionResistConfig& OutConfig); // Flags=0x14422401, ParamsSize=0x3A8, Z_Construct=0x12F613BC
};

// Class /Script/DFMAbility.DFMBoss05SmokeActor (Size=0x7E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C55470)
class ADFMBoss05SmokeActor : public ADFMAbilityDeformableSmokeActor {
public:
    uint8_t Pad_00[0x8]; // 0x07D8(0x0008)
};

// Class /Script/DFMAbility.DFMBuffEntityC103Passive_Bomb (Size=0x1B8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCFCEC)
class UDFMBuffEntityC103Passive_Bomb : public UDFMCharacterBuffEntityBase {
public:
    ADFMCharacter* OwnerCharacter; // 0x01A8(0x0008)
    FTimerHandle RefreshTimer; // 0x01B0(0x0008)
};

// Class /Script/DFMAbility.DFMBulletDetectorSubSystem (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12724BE0)
class UDFMBulletDetectorSubSystem : public UWorldSubsystem {
public:
    TMap<uint64_t, TWeakObjectPtr<ADFMAbilityCammyBulletDetector>> Detectors; // 0x0030(0x0050)

    UDFMBulletDetectorSubSystem* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F632FC
    void SpawnCammyBulletDetector(int32_t SkillEntityIndex, TSubclassOf<UGPCammyBulletDetectorData> DetectorData); // Flags=0x04040401, ParamsSize=0x10, Z_Construct=0x12F6333C
    void UnSpawnCammyBulletDetector(int32_t SkillEntityIndex); // Flags=0x04040401, ParamsSize=0x4, Z_Construct=0x12F6337C
};

// Class /Script/DFMAbility.DFMC104DartWeapon (Size=0x1660, Align=0x10, Flags=0x009000A4, StaticClass=0x128E4224)
class ADFMC104DartWeapon : public ADFMWeapon {
public:
    TArray<UObject*> LoadedAudio; // 0x1650(0x0010)

    void OnBulletAudioLoaded(TArray<FSoftObjectPath> SoftObjectPaths); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F633FC
};

// Class /Script/DFMAbility.DFMC205LauncherBounceFuncComponent (Size=0x1E0, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C55524)
class UDFMC205LauncherBounceFuncComponent : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x4]; // 0x01D0(0x0004)
    FName BounceTipsUIName; // 0x01D4(0x0008)
    uint8_t InputType; // 0x01DC(0x0001)
    uint8_t Pad_01[0x3]; // 0x01DD(0x0003)
};

// Class /Script/DFMAbility.DFMC504IllusionAICharacter (Size=0x43E0, Align=0x10, Flags=0x009000A4, StaticClass=0x12759CF8)
// Interfaces: DFMC504IllusionSource(+0x4328)
class ADFMC504IllusionAICharacter : public ADFMAICharacter {
public:
    TMap<TSoftClassPtr<AActor>, TSoftClassPtr<AActor>> WeaponClassOverrides; // 0x4330(0x0050)
    TSoftClassPtr<ADFMC504IllusionPhysicalBullet> PhysicalBulletClass; // 0x4380(0x0028)
    ADFMCharacter* AffectedPlayer; // 0x43A8(0x0008)
    bool bIllusionInitialized; // 0x43B0(0x0001)
    uint8_t Pad_00[0x3]; // 0x43B1(0x0003)
    TWeakObjectPtr<ADFMCharacter> Caster; // 0x43B4(0x0008)
    TWeakObjectPtr<APlayerController> AffectedController; // 0x43BC(0x0008)
    TWeakObjectPtr<AController> SpawnedController; // 0x43C4(0x0008)
    uint8_t Pad_01[0x14]; // 0x43CC(0x0014)

    void EndIllusion(); // Flags=0x04020405, ParamsSize=0x0, Z_Construct=0x12F6347C
    ADFMCharacter* GetAffectedPlayer(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F634BC
};

// Class /Script/DFMAbility.DFMC504IllusionAILibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1285AA84)
class UDFMC504IllusionAILibrary : public UBlueprintFunctionLibrary {
public:

    ADFMC504IllusionAICharacter* SpawnIllusionAI(ADFMCharacter* Caster, ADFMCharacter* AffectedPlayer, FDataTableRowHandle NpcConfig, const FTransform& SpawnTransform, float Duration, int32_t SkillId, int64_t AttackValueId); // Flags=0x04C22405, ParamsSize=0x70, Z_Construct=0x12F6353C
};

// Class /Script/DFMAbility.DFMC504IllusionBuffComponent (Size=0x538, Align=0x8, Flags=0x00B000A4, StaticClass=0x12CAC704)
class UDFMC504IllusionBuffComponent : public UDFMBuffSystemComponent {
public:
};

// Class /Script/DFMAbility.DFMC504IllusionFireMode (Size=0x990, Align=0x8, Flags=0x009000A0, StaticClass=0x12BCFD9C)
class UDFMC504IllusionFireMode : public UWeaponFireModePhysicSimulate {
public:
};

// Class /Script/DFMAbility.DFMC504IllusionPhysicalBullet (Size=0xF70, Align=0x10, Flags=0x009000A4, StaticClass=0x12CAC7BC)
// Interfaces: UEReplicationGraphInterface(+0xF60)
class ADFMC504IllusionPhysicalBullet : public AWeaponBulletPhysicsSimulate {
public:
    uint8_t Pad_00[0x10]; // 0x0F60(0x0010)
};

// Class /Script/DFMAbility.DFMC504IllusionSource (Size=0x28, Align=0x8, Flags=0x000840A1, StaticClass=0x12CA00CC)
class UDFMC504IllusionSource : public UInterface {
public:
};

// Class /Script/DFMAbility.DFMC504IllusionSubsystem (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12BCFE4C)
class UDFMC504IllusionSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TArray<TWeakObjectPtr<AActor>> Combatants; // 0x0040(0x0010)
    TArray<TWeakObjectPtr<ACharacter>> Characters; // 0x0050(0x0010)
};

// Class /Script/DFMAbility.DFMC504IllusionWeapon (Size=0x1650, Align=0x10, Flags=0x009000A4, StaticClass=0x12C555D8)
class ADFMC504IllusionWeapon : public ADFMWeapon {
public:
};

// Class /Script/DFMAbility.DFMC504IllusionWeaponManagerComponent (Size=0x6C0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C5568C)
class UDFMC504IllusionWeaponManagerComponent : public UMultiWeaponManagerComponent {
public:
};

// Class /Script/DFMAbility.DFMC504IllusionWeaponReplicateComponent (Size=0x958, Align=0x8, Flags=0x00B000A4, StaticClass=0x12CAC1C4)
class UDFMC504IllusionWeaponReplicateComponent : public UWeaponReplicateComponent {
public:
};

// Class /Script/DFMAbility.DFMC504IllusionWeaponSlotComponent (Size=0x660, Align=0x8, Flags=0x00B000A4, StaticClass=0x129E7474)
class UDFMC504IllusionWeaponSlotComponent : public UWeaponManagerComponent {
public:
};

// Class /Script/DFMAbility.DFMC601RemoteVehicleSelfDestructSkillExecutor (Size=0xB0, Align=0x10, Flags=0x001010A0, StaticClass=0x12BCFEFC)
class UDFMC601RemoteVehicleSelfDestructSkillExecutor : public UDFMVehicleGetOffSkillExecutor {
public:
    uint8_t Pad_00[0x10]; // 0x00A0(0x0010)
};

// Class /Script/DFMAbility.DFMCallDogTestVolume (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x128E42FC)
class ADFMCallDogTestVolume : public ATriggerBox {
public:
    USceneComponent* StartPoint; // 0x0378(0x0008)
    USceneComponent* EndPoint; // 0x0380(0x0008)

    void OnVolumeBeginOverlap(AActor* OverlappedActor, AActor* OtherActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F6383C
};

// Class /Script/DFMAbility.DFMCharBuffEntityC105DeathADSLock (Size=0x1B0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD01BC)
class UDFMCharBuffEntityC105DeathADSLock : public UDFMCharacterBuffEntityBase {
public:
    ADFMCharacter* BuffOwnerCache; // 0x01A8(0x0008)
};

// Class /Script/DFMAbility.DFMCharBuffEntityC105SelfADS (Size=0x1C8, Align=0x8, Flags=0x001000A0, StaticClass=0x1285AB58)
class UDFMCharBuffEntityC105SelfADS : public UDFMCharacterBuffEntityBase {
public:
    TSubclassOf<AAbilityADSDroneProjectile> ADSDroneActorClass; // 0x01A8(0x0008)
    FVector SpawnOffSet; // 0x01B0(0x000C)
    EAttachPosition WeaponAttachPos; // 0x01BC(0x0004)
    ADFMCharacter* OwnerCharacter; // 0x01C0(0x0008)

    void TrySpawnADSDrone(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F63A3C
};

// Class /Script/DFMAbility.DFMCharBuffEntityC204PassiveMP (Size=0x210, Align=0x8, Flags=0x000000A0, StaticClass=0x1285AC2C)
class UDFMCharBuffEntityC204PassiveMP : public UDFMCharacterBuffEntityBase {
public:
    bool bInheritCoolDown; // 0x01A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x01A9(0x0003)
    float DetectRange; // 0x01AC(0x0004)
    float MarkTime; // 0x01B0(0x0004)
    int32_t MaxMarkNum; // 0x01B4(0x0004)
    float CoolDownTime; // 0x01B8(0x0004)
    float RefreshInterval; // 0x01BC(0x0004)
    uint32_t CoolDownBuffID; // 0x01C0(0x0004)
    FName AudioName; // 0x01C4(0x0008)
    EScoreName ScoreName; // 0x01CC(0x0004)
    TArray<TEnumAsByte<ECollisionChannel>> AllTraceChannels; // 0x01D0(0x0010)
    uint8_t Pad_01[0x28]; // 0x01E0(0x0028)
    ADFMCharacter* OwnerCharacter; // 0x0208(0x0008)

    void TryDetect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F63AFC
};

// Class /Script/DFMAbility.DFMCharBuffEntityC204PassiveSOLNew (Size=0x208, Align=0x8, Flags=0x001000A0, StaticClass=0x1285AD00)
class UDFMCharBuffEntityC204PassiveSOLNew : public UDFMCharacterBuffEntityBase {
public:
    float DetectRange; // 0x01A8(0x0004)
    float MarkTime; // 0x01AC(0x0004)
    float CoolDownTime; // 0x01B0(0x0004)
    float RefreshInterval; // 0x01B4(0x0004)
    FName AudioName; // 0x01B8(0x0008)
    FString VOName; // 0x01C0(0x0010)
    TArray<TEnumAsByte<ECollisionChannel>> AllTraceChannels; // 0x01D0(0x0010)
    TArray<FAudioListenerItemData> ListenAudioData; // 0x01E0(0x0010)
    uint8_t Pad_00[0x10]; // 0x01F0(0x0010)
    ADFMCharacter* OwnerCharacter; // 0x0200(0x0008)

    void CheckDetect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F63B7C
};

// Class /Script/DFMAbility.DFMCharBuffEntityC205Passive (Size=0x208, Align=0x8, Flags=0x000000A0, StaticClass=0x1369E774)
class UDFMCharBuffEntityC205Passive : public UDFMCharacterBuffEntityBase {
public:
    int32_t GainedSpeedBuffID; // 0x01A8(0x0004)
    float BaseGainDuration; // 0x01AC(0x0004)
    TSet<int32_t> ChessPropSkillIDs; // 0x01B0(0x0050)
    ADFMCharacter* OwnerCharacter; // 0x0200(0x0008)

    void OnAbilityBionicSpyInfoCallback(AActor* SpyActor, int32_t Type); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F63BBC
    void OnC205CheckmateMarkedEnemyCallback(AActor* CasterActor, AActor* MarkedActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F63BFC
    void OnUseSkillCallback(int32_t ExportId, int32_t InSkillID, int32_t Num); // Flags=0x00080401, ParamsSize=0xC, Z_Construct=0x12F63C3C
};

// Class /Script/DFMAbility.DFMCharBuffEntityC205Passive_New (Size=0x220, Align=0x8, Flags=0x000000A0, StaticClass=0x1285ADD4)
class UDFMCharBuffEntityC205Passive_New : public UDFMCharBuffEntityC205Passive {
public:
    int32_t TeamBuffID; // 0x0208(0x0004)
    float TeamBuffRefreshInterval; // 0x020C(0x0004)
    ADFMCharacter* PassiveOwnerCharacter; // 0x0210(0x0008)
    FTimerHandle TeamBuffRefreshTimer; // 0x0218(0x0008)

    void OnRedeployAfterReborn(AGPPlayerController* InController, FTransform InRebornLocation); // Flags=0x00880401, ParamsSize=0x40, Z_Construct=0x12F63CBC
};

// Class /Script/DFMAbility.DFMCharBuffEntityC205TeamBuff (Size=0x1E8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BD026C)
class UDFMCharBuffEntityC205TeamBuff : public UDFMCharacterBuffEntityBase {
public:
    TArray<int32_t> GainBuffList; // 0x01A8(0x0010)
    float RefreshInterval; // 0x01B8(0x0004)
    float MarkedEnemyRange; // 0x01BC(0x0004)
    float ApproachAngleHalf; // 0x01C0(0x0004)
    float MinApproachSpeed; // 0x01C4(0x0004)
    TArray<FName> IgnoreTagArray; // 0x01C8(0x0010)
    ADFMCharacter* OwnerCharacter; // 0x01D8(0x0008)
    FTimerHandle RefreshTimer; // 0x01E0(0x0008)
};

// Class /Script/DFMAbility.DFMCharacterBuffEntitySkillForbbiden (Size=0x200, Align=0x8, Flags=0x001000A0, StaticClass=0x1369E6C8)
class UDFMCharacterBuffEntitySkillForbbiden : public UDFMCharacterBuffEntityBase {
public:
    FBuffForbiddenData ForbiddenData; // 0x01A8(0x0048)
    bool bNeedPlayLeftHandAnim; // 0x01F0(0x0001)
    uint8_t Pad_00[0x3]; // 0x01F1(0x0003)
    FName LeftAnimName; // 0x01F4(0x0008)
    uint8_t Pad_01[0x4]; // 0x01FC(0x0004)
};

// Class /Script/DFMAbility.DFMCharBuffEntityFrozenForbidden (Size=0x208, Align=0x8, Flags=0x001000A0, StaticClass=0x1285AEA8)
class UDFMCharBuffEntityFrozenForbidden : public UDFMCharacterBuffEntitySkillForbbiden {
public:
    uint8_t Pad_00[0x8]; // 0x0200(0x0008)

    void CheckIsIllegalSkillWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F63D3C
    void OnCancelSwitchCurrentWeapon(AWeaponBase* Weapon); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F63D7C
};

// Class /Script/DFMAbility.DFMCharacterBuffEntityC405Flash (Size=0x1B8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BCFFAC)
class UDFMCharacterBuffEntityC405Flash : public UDFMCharacterBuffEntityBase {
public:
    FName LeftArmAnimName; // 0x01A8(0x0008)
    int32_t FrozenBuffId; // 0x01B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x01B4(0x0004)
};

// Class /Script/DFMAbility.DFMCharacterBuffEntityDirectionalDamageReduction (Size=0x258, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD005C)
class UDFMCharacterBuffEntityDirectionalDamageReduction : public UDFMCharacterBuffEntityBase {
public:
    FName DebugName; // 0x01A8(0x0008)
    FRuntimeFloatCurve DirectionalDamageRateCurve; // 0x01B0(0x00A0)
    float FallbackDamageRate; // 0x0250(0x0004)
    bool bUse2DAngle; // 0x0254(0x0001)
    uint8_t Pad_00[0x3]; // 0x0255(0x0003)
};

// Class /Script/DFMAbility.DFMCharacterDetectorHudView (Size=0x428, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BD010C)
class UDFMCharacterDetectorHudView : public UGPBaseHudView {
public:
    float SkillDurationProgress; // 0x0410(0x0004)
    float SkillRemainTime; // 0x0414(0x0004)
    float SkillTotalDuration; // 0x0418(0x0004)
    int32_t DriverBuffId; // 0x041C(0x0004)
    FName SelfHudName; // 0x0420(0x0008)

    void BP_OnDetectorDataUpdated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F638FC
    void BP_OnDetectorHide(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F6393C
    void BP_OnDetectorShow(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F6397C
};

// Class /Script/DFMAbility.DFMChessCameraActor (Size=0xB30, Align=0x10, Flags=0x009000A4, StaticClass=0x128E43D4)
// Interfaces: GPControllableActorInterface(+0x3F0), NetworkIdentityInterface(+0x420), GPSkillActorInterface(+0x428), AbilitySpawnActorInterface(+0x438), DamageTakerInterface(+0x450), EMPTakerInterface(+0x460), OutLineItemInterface(+0x468), GPSkillThreatMarkerInterface(+0x470), GPMarkableActorInterface(+0x478), AttachableItemInterface(+0x488), AbilityKillZoneTakerInterface(+0x498)
class ADFMChessCameraActor : public AGPAbilityActor {
public:
    uint8_t Pad_00[0xB0]; // 0x03F0(0x00B0)
    bool bCameraHudAdded; // 0x04A0(0x0001)
    bool bIsCameraControlled; // 0x04A1(0x0001)
    uint8_t Pad_01[0x6]; // 0x04A2(0x0006)
    AActor* CorrespondingViewTargetBeforeControlled; // 0x04A8(0x0008)
    TWeakObjectPtr<AGPCharacter> ControllingCharacter; // 0x04B0(0x0008)
    float CurrCameraPitch; // 0x04B8(0x0004)
    float CurrCameraYaw; // 0x04BC(0x0004)
    float CurrCameraRoll; // 0x04C0(0x0004)
    bool bLastTrackballRotationMode; // 0x04C4(0x0001)
    bool bOwnerLocalFocus; // 0x04C5(0x0001)
    uint8_t Pad_02[0x2]; // 0x04C6(0x0002)
    int32_t MaxCameraCount; // 0x04C8(0x0004)
    int32_t MaxCameraCountPerCharacter; // 0x04CC(0x0004)
    float CameraViewOffset; // 0x04D0(0x0004)
    float ViewNearClipPlane; // 0x04D4(0x0004)
    float EyeClearRadiusPadding; // 0x04D8(0x0004)
    float EyeSafetyMaxDisplacement; // 0x04DC(0x0004)
    float EyeSafetyCheckInterval; // 0x04E0(0x0004)
    float EyeSafetyCDRefundPercent; // 0x04E4(0x0004)
    float EyeSafetyCheckAccumulator; // 0x04E8(0x0004)
    uint8_t Pad_03[0x4]; // 0x04EC(0x0004)
    float BaseFOV; // 0x04F0(0x0004)
    float FOVLerpSpeed; // 0x04F4(0x0004)
    float CameraPitchLimit; // 0x04F8(0x0004)
    float CameraYawLimit; // 0x04FC(0x0004)
    bool bRetainCameraAngleOnReenter; // 0x0500(0x0001)
    uint8_t Pad_04[0x7]; // 0x0501(0x0007)
    FString CameraHudName; // 0x0508(0x0010)
    FString EnemyInfoHudName; // 0x0518(0x0010)
    float MaxEnergy; // 0x0528(0x0004)
    float CurrentEnergy; // 0x052C(0x0004)
    float EnergyConsumeRate; // 0x0530(0x0004)
    float EnergyIdleConsumeRate; // 0x0534(0x0004)
    float EnergyCostOnEnter; // 0x0538(0x0004)
    float EnergyCostOnExit; // 0x053C(0x0004)
    float EnergyCostPerFire; // 0x0540(0x0004)
    TWeakObjectPtr<ADFMCharacter> OwnerChar; // 0x0544(0x0008)
    bool bBeingViewed; // 0x054C(0x0001)
    bool bCameraMeshHiddenLocal; // 0x054D(0x0001)
    uint8_t Pad_05[0x12]; // 0x054E(0x0012)
    USceneComponent* RootSceneComp; // 0x0560(0x0008)
    USkeletalMeshComponent* CameraMeshComp; // 0x0568(0x0008)
    uint8_t Pad_06[0x10]; // 0x0570(0x0010)
    UDFInteractableComponentBase* InteractableComp; // 0x0580(0x0008)
    bool bCanActivate; // 0x0588(0x0001)
    uint8_t Pad_07[0x3]; // 0x0589(0x0003)
    float ActivateDistance; // 0x058C(0x0004)
    float ActivateDirectionDegree; // 0x0590(0x0004)
    int32_t EnterCameraSkillId; // 0x0594(0x0004)
    bool bCanPickup; // 0x0598(0x0001)
    uint8_t Pad_08[0x3]; // 0x0599(0x0003)
    float PickUpDistance; // 0x059C(0x0004)
    float PickUpDirectionDegree; // 0x05A0(0x0004)
    float NearAngleBoostDistance; // 0x05A4(0x0004)
    float NearAngleBoostFullDistance; // 0x05A8(0x0004)
    float NearAngleBoostDegree; // 0x05AC(0x0004)
    float ValidateExtraDistance; // 0x05B0(0x0004)
    float HoldToRecycleDuration; // 0x05B4(0x0004)
    uint8_t Pad_09[0x8]; // 0x05B8(0x0008)
    bool bHoldToRecycleTriggered; // 0x05C0(0x0001)
    uint8_t Pad_0A[0x7]; // 0x05C1(0x0007)
    EAbilityDetectorTriggerType CurrTriggerState; // 0x05C8(0x0001)
    uint8_t Pad_0B[0x3]; // 0x05C9(0x0003)
    float TriggerCheckInterval; // 0x05CC(0x0004)
    uint8_t Pad_0C[0x8]; // 0x05D0(0x0008)
    TSubclassOf<AGPWeaponBulletThrowableProjectile> PreloadedSubThrowableClasses[2]; // 0x05D8(0x0010)
    uint8_t Pad_0D[0x8]; // 0x05E8(0x0008)
    int64_t CheckmateProjectileId; // 0x05F0(0x0008)
    int64_t ChessGrenadeProjectileId; // 0x05F8(0x0008)
    bool bEnableCookCheckmate; // 0x0600(0x0001)
    bool bEnableCookChessGrenade; // 0x0601(0x0001)
    uint8_t Pad_0E[0x2]; // 0x0602(0x0002)
    float CookGrenadeMinTime; // 0x0604(0x0004)
    float CookGrenadeMinRemainFuse; // 0x0608(0x0004)
    float CheckmateCookMaxTime; // 0x060C(0x0004)
    float ChessGrenadeCookMaxTime; // 0x0610(0x0004)
    float CheckmateFuseTotalTime; // 0x0614(0x0004)
    float ChessGrenadeFuseTotalTime; // 0x0618(0x0004)
    float SwitchGrenadeTipsTime; // 0x061C(0x0004)
    float ClientLaunchDisableTime; // 0x0620(0x0004)
    ECharingSlot CheckmateChargeSlot; // 0x0624(0x0001)
    ECharingSlot ChessGrenadeChargeSlot; // 0x0625(0x0001)
    uint8_t Pad_0F[0x2]; // 0x0626(0x0002)
    float MinServerFireInterval; // 0x0628(0x0004)
    int32_t ServerFireRejectWarnThreshold; // 0x062C(0x0004)
    float MaxServerFireStartPosOffset; // 0x0630(0x0004)
    float LastServerFireTime[2]; // 0x0634(0x0008)
    int32_t ServerFireRejectCount; // 0x063C(0x0004)
    FVector ClientFakeOffset; // 0x0640(0x000C)
    FVector ClientFake1POffset; // 0x064C(0x000C)
    float ClientFakeEndTime; // 0x0658(0x0004)
    TWeakObjectPtr<USceneComponent> CachedGunMuzzleComp; // 0x065C(0x0008)
    float MaxDistanceFromOwner; // 0x0664(0x0004)
    float DistanceCheckInterval; // 0x0668(0x0004)
    float DestroyDistanceCheckDelayTime; // 0x066C(0x0004)
    float DestroyDistanceCheckUIOffsetTime; // 0x0670(0x0004)
    float DistanceCheckAccumulator; // 0x0674(0x0004)
    float OverMaxDistanceTime; // 0x0678(0x0004)
    float ClientOverMaxDistanceTime; // 0x067C(0x0004)
    bool bMaxDistanceDestroyTriggered; // 0x0680(0x0001)
    bool bAttachOnEnemyPlayerHit; // 0x0681(0x0001)
    bool bAttachOnFriendlyPlayerHit; // 0x0682(0x0001)
    bool bAttachOnAIHit; // 0x0683(0x0001)
    FName AttachSocketNameLeft; // 0x0684(0x0008)
    FName AttachSocketNameRight; // 0x068C(0x0008)
    FRotator AttachedViewRotationOffset; // 0x0694(0x000C)
    FVector LeftShoulderViewOffset; // 0x06A0(0x000C)
    FVector RightShoulderViewOffset; // 0x06AC(0x000C)
    float ViewSocketDeadzoneRadius; // 0x06B8(0x0004)
    FVector LeftShoulderMountLocationOffset; // 0x06BC(0x000C)
    FRotator LeftShoulderMountRotationOffset; // 0x06C8(0x000C)
    FVector RightShoulderMountLocationOffset; // 0x06D4(0x000C)
    FRotator RightShoulderMountRotationOffset; // 0x06E0(0x000C)
    float ViewSmoothLocSpeed; // 0x06EC(0x0004)
    float ViewSmoothLocMinSpeed; // 0x06F0(0x0004)
    float ViewSmoothLocNearThreshold; // 0x06F4(0x0004)
    float ViewSmoothLocFarThreshold; // 0x06F8(0x0004)
    float ViewSmoothRotSpeed; // 0x06FC(0x0004)
    float ViewSmoothTeleportThreshold; // 0x0700(0x0004)
    uint8_t Pad_10[0x4]; // 0x0704(0x0004)
    AGPCharacter* AttachedCharacter; // 0x0708(0x0008)
    FName AttachedSocketName; // 0x0710(0x0008)
    bool bAttachedToCharacter; // 0x0718(0x0001)
    uint8_t Pad_11[0x3]; // 0x0719(0x0003)
    FVector SmoothedViewSocketLoc; // 0x071C(0x000C)
    FVector LastAcceptedSocketLoc; // 0x0728(0x000C)
    uint8_t Pad_12[0xC]; // 0x0734(0x000C)
    FQuat SmoothedViewSocketQuat; // 0x0740(0x0010)
    bool bViewSmoothInitialized; // 0x0750(0x0001)
    bool bEnableVigilanceScan; // 0x0751(0x0001)
    uint8_t Pad_13[0x2]; // 0x0752(0x0002)
    float VigilanceScanRadius; // 0x0754(0x0004)
    float VigilanceFaceAngleHalf; // 0x0758(0x0004)
    float VigilanceScanInterval; // 0x075C(0x0004)
    float VigilanceNearDistance; // 0x0760(0x0004)
    float VigilanceMidDistance; // 0x0764(0x0004)
    float VigilanceAccumulateRateNear; // 0x0768(0x0004)
    float VigilanceAccumulateRateMid; // 0x076C(0x0004)
    float VigilanceAccumulateRateFar; // 0x0770(0x0004)
    int32_t VigilanceExposedBuffID; // 0x0774(0x0004)
    float VigilanceMarkInterval; // 0x0778(0x0004)
    float VigilanceMarkProtectTime; // 0x077C(0x0004)
    float VigilanceMarkDecayRate; // 0x0780(0x0004)
    float VigilanceMarkExposeThreshold; // 0x0784(0x0004)
    float VigilanceMarkDecayInterval; // 0x0788(0x0004)
    int32_t VigilanceSkillID; // 0x078C(0x0004)
    float VigilanceScanAccumulator; // 0x0790(0x0004)
    bool bEnableFastAnalysis; // 0x0794(0x0001)
    uint8_t Pad_14[0x3]; // 0x0795(0x0003)
    float FastAnalysisDuration; // 0x0798(0x0004)
    float FastAnalysisAttachDuration; // 0x079C(0x0004)
    float FastAnalysisEnergyConsumeRate; // 0x07A0(0x0004)
    float FastAnalysisAttachEnergyConsumeRate; // 0x07A4(0x0004)
    bool bFastAnalysisActive; // 0x07A8(0x0001)
    uint8_t Pad_15[0xF]; // 0x07A9(0x000F)
    float RotationSyncInterval; // 0x07B8(0x0004)
    float RotationSyncThreshold; // 0x07BC(0x0004)
    float RotationLerpSpeed; // 0x07C0(0x0004)
    FVector ReplicatedYawPitch; // 0x07C4(0x000C)
    FVector LastSentYawPitch; // 0x07D0(0x000C)
    float RotationSyncAccumulator; // 0x07DC(0x0004)
    FVector SmoothedYawPitch; // 0x07E0(0x000C)
    FName CameraYawBoneName; // 0x07EC(0x0008)
    FName CameraPitchBoneName; // 0x07F4(0x0008)
    float CameraGimbalYawLimit; // 0x07FC(0x0004)
    float CameraGimbalPitchLimit; // 0x0800(0x0004)
    bool bGimbalUseMeshLocalSpace; // 0x0804(0x0001)
    uint8_t Pad_16[0x3]; // 0x0805(0x0003)
    FVector GimbalRestAxis; // 0x0808(0x000C)
    FVector GimbalSideAxis; // 0x0814(0x000C)
    bool bInvertGimbalYaw; // 0x0820(0x0001)
    bool bInvertGimbalPitch; // 0x0821(0x0001)
    uint8_t Pad_17[0x2]; // 0x0822(0x0002)
    float Health; // 0x0824(0x0004)
    int32_t C205BeTracingByEnmyBuffID; // 0x0828(0x0004)
    int32_t C205TracingCameraOwnerBuffID; // 0x082C(0x0004)
    float C205BeTracingWarningDis_Near; // 0x0830(0x0004)
    float C205BeTracingWarningDis_Mid; // 0x0834(0x0004)
    FName OutLineMeshTag; // 0x0838(0x0008)
    uint32_t OutLineItemID; // 0x0840(0x0004)
    int32_t ThreatMarkerId; // 0x0844(0x0004)
    float MarkerHideDelay; // 0x0848(0x0004)
    bool bMarkerVisibleClient; // 0x084C(0x0001)
    uint8_t Pad_18[0x1B]; // 0x084D(0x001B)
    USkeletalMeshComponent* OutLineEffectMesh; // 0x0868(0x0008)
    FText MarkerRecycleText; // 0x0870(0x0018)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0888(0x0001)
    bool bTacticalMarkerAdded; // 0x0889(0x0001)
    uint8_t Pad_19[0x6]; // 0x088A(0x0006)
    UGPAudioEventAsset* LauncherSoundEvent; // 0x0890(0x0008)
    float NoGrenadeTipsTime; // 0x0898(0x0004)
    TWeakObjectPtr<AActor> WeaponOwner; // 0x089C(0x0008)
    float CurrClientLaunchDisableTimes[3]; // 0x08A4(0x000C)
    int32_t TotalFireCount; // 0x08B0(0x0004)
    EChessCameraSubThrowableType CurrentGrenadeType; // 0x08B4(0x0001)
    uint8_t Pad_1A[0x3]; // 0x08B5(0x0003)
    float LeftFireDownRealTime; // 0x08B8(0x0004)
    uint8_t Pad_1B[0x4]; // 0x08BC(0x0004)
    TSoftClassPtr<AGPPreviewLineActorBase> PreviewLineClassPtr; // 0x08C0(0x0028)
    TSoftClassPtr<AActor> HitPointActorClassPtr; // 0x08E8(0x0028)
    float HitPointActorScale; // 0x0910(0x0004)
    float PreviewProjectileRadiusOverride; // 0x0914(0x0004)
    int32_t PreviewSimFrequency; // 0x0918(0x0004)
    float PreviewMaxSimTime; // 0x091C(0x0004)
    bool bPreviewActive; // 0x0920(0x0001)
    uint8_t Pad_1C[0x7]; // 0x0921(0x0007)
    AGPPreviewLineActorBase* PreviewLine; // 0x0928(0x0008)
    AActor* HitPointActor; // 0x0930(0x0008)
    uint8_t Pad_1D[0x9]; // 0x0938(0x0009)
    bool bEnableViewPreload; // 0x0941(0x0001)
    uint8_t Pad_1E[0x2]; // 0x0942(0x0002)
    float PreloadMinDistance; // 0x0944(0x0004)
    float PreloadDefaultTTL; // 0x0948(0x0004)
    float PreloadReleaseDelay; // 0x094C(0x0004)
    bool bEnablePrewarmOnDeploy; // 0x0950(0x0001)
    uint8_t Pad_1F[0x3]; // 0x0951(0x0003)
    float PrewarmOnDeployDuration; // 0x0954(0x0004)
    bool bEnableNeighborPrewarm; // 0x0958(0x0001)
    uint8_t Pad_20[0x3]; // 0x0959(0x0003)
    float ListSwitchCooldown; // 0x095C(0x0004)
    bool bEnableLockOwnerOnView; // 0x0960(0x0001)
    bool bEnableExitOnOwnerDamaged; // 0x0961(0x0001)
    uint8_t Pad_21[0x6]; // 0x0962(0x0006)
    TArray<int32_t> DamageIgnoreBuffIds; // 0x0968(0x0010)
    bool bOwnerCharacterLocked; // 0x0978(0x0001)
    uint8_t Pad_22[0x7]; // 0x0979(0x0007)
    TArray<FName> ForbiddenStickyTags; // 0x0980(0x0010)
    bool bDestroyWhenInWater; // 0x0990(0x0001)
    uint8_t Pad_23[0x3]; // 0x0991(0x0003)
    float InWaterCheckInterval; // 0x0994(0x0004)
    float MoveTrainCheckSize; // 0x0998(0x0004)
    float MoveTrainCheckCD; // 0x099C(0x0004)
    bool bAutoDestroyTriggered; // 0x09A0(0x0001)
    uint8_t Pad_24[0x3]; // 0x09A1(0x0003)
    float InWaterCheckAccumulator; // 0x09A4(0x0004)
    uint8_t Pad_25[0x4]; // 0x09A8(0x0004)
    TWeakObjectPtr<AActor> DeployHitActor; // 0x09AC(0x0008)
    FName EnterViewAudioName; // 0x09B4(0x0008)
    FName ExitViewAudioName; // 0x09BC(0x0008)
    FName RotatingAudioName; // 0x09C4(0x0008)
    float RotatingAudioStopDelay; // 0x09CC(0x0004)
    FName EnterFireModeAudioName; // 0x09D0(0x0008)
    FName ExitFireModeAudioName; // 0x09D8(0x0008)
    FName FastAnalysisViewingAudioName; // 0x09E0(0x0008)
    FName FastAnalysisIdleAudioName; // 0x09E8(0x0008)
    FName ExplosionAudioName; // 0x09F0(0x0008)
    FName ExplosionEffectID; // 0x09F8(0x0008)
    FName WorkingEffectID; // 0x0A00(0x0008)
    FName WorkingEffectCompTag; // 0x0A08(0x0008)
    FAvatarAudioOperateHandle ExitViewAudioHandle; // 0x0A10(0x0018)
    FAvatarAudioOperateHandle EnterViewAudioHandle; // 0x0A28(0x0018)
    FAvatarAudioOperateHandle EnterFireModeAudioHandle; // 0x0A40(0x0018)
    FAvatarAudioOperateHandle ExitFireModeAudioHandle; // 0x0A58(0x0018)
    FAvatarAudioOperateHandle FastAnalysisViewingAudioHandle; // 0x0A70(0x0018)
    bool bFastAnalysisViewingAudioPlaying; // 0x0A88(0x0001)
    uint8_t Pad_26[0x3]; // 0x0A89(0x0003)
    FAvatarAudioOperateHandle FastAnalysisIdleAudioHandle; // 0x0A8C(0x0018)
    bool bFastAnalysisIdleAudioPlaying; // 0x0AA4(0x0001)
    uint8_t Pad_27[0x3]; // 0x0AA5(0x0003)
    FAvatarAudioOperateHandle RotatingAudioHandle; // 0x0AA8(0x0018)
    bool bRotatingAudioPlaying; // 0x0AC0(0x0001)
    uint8_t Pad_28[0x7]; // 0x0AC1(0x0007)
    UFXResourceContainerComponent* WorkingFXComp; // 0x0AC8(0x0008)
    uint8_t Pad_29[0x4]; // 0x0AD0(0x0004)
    TWeakObjectPtr<USceneComponent> CachedWorkingFXComp; // 0x0AD4(0x0008)
    bool bRecycleDestroy; // 0x0ADC(0x0001)
    bool bExplosionFxTriggered; // 0x0ADD(0x0001)
    bool bExplosionFxPlayedLocal; // 0x0ADE(0x0001)
    uint8_t Pad_2A[0x1]; // 0x0ADF(0x0001)
    FChessCameraStickyAttachInfo StickyAttachInfo; // 0x0AE0(0x0040)
    uint8_t Pad_2B[0x10]; // 0x0B20(0x0010)

    void BP_OnFastAnalysisActiveChanged(bool bActive); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F63E7C
    bool BeginPreloadCameraView(ADFMChessCameraActor* InTargetCamera, float InTTLSeconds); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F63E3C
    bool CanSwitchToCameraInList(float& OutRemainingSeconds); // Flags=0x54420401, ParamsSize=0x8, Z_Construct=0x12F63EFC
    void CancelPreloadCameraView(bool bImmediateRelease); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12F63EBC
    void ClientNotifyForceExit(); // Flags=0x01080CC0, ParamsSize=0x0, Z_Construct=0x12F63F3C
    AGPCharacter* GetAttachedCharacter(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F63F7C
    ADFMCharacter* GetCameraOwnerCharacter(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F63FBC
    float GetOverDistanceCountdownRemain(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F63FFC
    float GetOverDistanceCountdownTotal(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F6403C
    ADFMChessCameraActor* GetPreloadingCamera(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x12F6407C
    float GetRequiredEyeClearRadius(bool bIncludePadding); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F640BC
    void InitWeaponOwner(AActor* InWeapon); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F640FC
    bool IsBeingViewed(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F6413C
    bool IsInOverDistanceCountdown(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F6417C
    bool IsPreloadCameraViewReady(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12F641BC
    void MulticastPlayExplosionFx(FVector InLocation); // Flags=0x00884CC0, ParamsSize=0xC, Z_Construct=0x12F641FC
    void MulticastPlayLauncherSound(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F6423C
    void OnArenaRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6427C
    void OnAttachedCharacterDied(AGPCharacterBase* InCharacter, AController* InKiller, UDamageType* InDamageType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F642BC
    void OnDestroyAbilityActor(EDestroyAbilityActorReason Reason); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F642FC
    void OnOwnerBeingAssassinate(bool bBeingAssassinate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F6433C
    void OnOwnerFrozen(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F6437C
    void OnOwnerKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F643BC
    void OnOwnerPassiveMove(bool bIsActive); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F643FC
    void OnRep_FastAnalysisActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6443C
    void OnRep_OutLineItemID(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6447C
    void OnRep_OwnerChar(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F644BC
    void OnRep_ReplicatedYawPitch(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F644FC
    void OnRep_StickyAttachInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6453C
    void ServerFireSubThrowable(uint8_t InTypeRaw, FRotator InFireRotation); // Flags=0x00A80CC0, ParamsSize=0x10, Z_Construct=0x12F6457C
    void ServerFireSubThrowableCooked(uint8_t InTypeRaw, FRotator InFireRotation, float InCookedTime, FVector InClientStartPos); // Flags=0x00A80CC0, ParamsSize=0x20, Z_Construct=0x12F645BC
    void ServerRPC_HoldRecycleCamera(); // Flags=0x00280CC0, ParamsSize=0x0, Z_Construct=0x12F645FC
    void ServerUpdateCameraRotation(FVector InYawPitchRoll); // Flags=0x00A80C40, ParamsSize=0xC, Z_Construct=0x12F6463C
    void SetAttachedCharacter(AGPCharacter* InTargetChar, FName InSocketName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F6467C
    void SetBeingViewed(bool bInBeingViewed); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F646BC
    void SetCameraOwnerCharacter(ADFMCharacter* InOwner); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F646FC
};

// Class /Script/DFMAbility.DFMChessCameraAnimInstance (Size=0xA80, Align=0x10, Flags=0x008000A8, StaticClass=0x128E44AC)
class UDFMChessCameraAnimInstance : public UGPAnimInstanceBase {
public:
    FDFMChessCameraAnimInstanceProxy LocalProxy; // 0x0280(0x07B0)
    FRotator GimbalSpinRotation; // 0x0A30(0x000C)
    FRotator GimbalTiltRotation; // 0x0A3C(0x000C)
    bool bUseGimbalDecomposition; // 0x0A48(0x0001)
    EDFMChessCameraGimbalAxis SpinAxis; // 0x0A49(0x0001)
    uint8_t Pad_00[0x2]; // 0x0A4A(0x0002)
    float SpinSign; // 0x0A4C(0x0004)
    EDFMChessCameraGimbalAxis TiltAxis; // 0x0A50(0x0001)
    uint8_t Pad_01[0x3]; // 0x0A51(0x0003)
    float TiltSign; // 0x0A54(0x0004)
    float SpinPhaseOffset; // 0x0A58(0x0004)
    float SpinAngleLimit; // 0x0A5C(0x0004)
    bool bMinimizeSpinRotation; // 0x0A60(0x0001)
    uint8_t Pad_02[0x3]; // 0x0A61(0x0003)
    float SpinFlipHysteresis; // 0x0A64(0x0004)
    float SpinInterpSpeed; // 0x0A68(0x0004)
    float SpinDeadzoneAngle; // 0x0A6C(0x0004)
    uint8_t Pad_03[0x10]; // 0x0A70(0x0010)

    void SetGimbalState(float InGimbalYaw, float InGimbalPitch, float InDeltaTime); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F647BC
};

// Class /Script/DFMAbility.DFMChessCameraDeployBullet (Size=0x1920, Align=0x10, Flags=0x009000A4, StaticClass=0x12C55740)
class ADFMChessCameraDeployBullet : public AAbilityWeaponThrowableBullet {
public:
    TSubclassOf<ADFMChessCameraActor> CameraActorClass; // 0x1910(0x0008)
    float SurfaceStepbackDistance; // 0x1918(0x0004)
    uint8_t Pad_00[0x4]; // 0x191C(0x0004)
};

// Class /Script/DFMAbility.DFMCruiseMissileAnimInstance (Size=0xCC0, Align=0x10, Flags=0x009000A8, StaticClass=0x12CA0184)
class UDFMCruiseMissileAnimInstance : public UGPModularWeaponAnimInstance {
public:
    bool HasFired; // 0x0CB0(0x0001)
    bool bActive; // 0x0CB1(0x0001)
    uint8_t Pad_00[0xE]; // 0x0CB2(0x000E)
};

// Class /Script/DFMAbility.DFMCruiseMissileFuncComponent (Size=0x1E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E4584)
class UDFMCruiseMissileFuncComponent : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x4]; // 0x01D0(0x0004)
    FAvatarHUDOperateHandle CruiseMissilePanelHandle; // 0x01D4(0x0008)
    uint8_t Pad_01[0x4]; // 0x01DC(0x0004)

    void PreShowView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6487C
    void SwitchToLastUsedWeapon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F648BC
    void SwitchWeaponNextFrame(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F648FC
};

// Class /Script/DFMAbility.DFMCruiseMissileFuncComponentAppearance (Size=0x700, Align=0x10, Flags=0x00A000A4, StaticClass=0x12CA023C)
class UDFMCruiseMissileFuncComponentAppearance : public UModularWeaponFuncComponentAppearance {
public:
};

// Class /Script/DFMAbility.DFMCruiseMissileMain (Size=0x1180, Align=0x10, Flags=0x009000A4, StaticClass=0x128E465C)
// Interfaces: GPControllableActorInterface(+0xF60), GPSkillThreatMarkerInterface(+0xF90), DamageTakerInterface(+0xF98), EMPTakerInterface(+0xFA8), DamageMakerInterface(+0xFB0), ADSDetectedInterface(+0xFC8), GPSeamlessDynamicObjectInterface(+0xFD0), AbilityActorInterface(+0xFE0), NetworkIdentityInterface(+0xFE8)
class ADFMCruiseMissileMain : public AWeaponBulletPhysicsSimulate {
public:
    uint8_t Pad_00[0x90]; // 0x0F60(0x0090)
    UGPCruiseMissileMovementComponent* CruiseMissileMovement; // 0x0FF0(0x0008)
    UAbilityWaterEffectComponent* WaterEffectComponent; // 0x0FF8(0x0008)
    int32_t ThreatId; // 0x1000(0x0004)
    float MaxEnergy; // 0x1004(0x0004)
    float EnergyCostPerSec; // 0x1008(0x0004)
    float SecondaryEnergyCostPerSec; // 0x100C(0x0004)
    float DefaultHp; // 0x1010(0x0004)
    FName ViewPanelName; // 0x1014(0x0008)
    FAvatarHUDOperateHandle CruiseMissilePanelHandle; // 0x101C(0x0008)
    float ViewTraceInterval; // 0x1024(0x0004)
    float ViewForwardTraceDistance; // 0x1028(0x0004)
    float ViewMarkDistance; // 0x102C(0x0004)
    float MarkAreaRatio; // 0x1030(0x0004)
    float SubMissileSpawnAngle; // 0x1034(0x0004)
    float SubMissileSpawnSpeed; // 0x1038(0x0004)
    uint8_t Pad_01[0x4]; // 0x103C(0x0004)
    TSubclassOf<AAbilityWeaponThrowableBullet> SubMissileClass; // 0x1040(0x0008)
    TArray<float> SubMissileExplosionTimeOffset; // 0x1048(0x0010)
    float SecondaryAccelerateFovRatio; // 0x1058(0x0004)
    float FovLerpTime; // 0x105C(0x0004)
    float SecondaryAccelerateFovMax; // 0x1060(0x0004)
    float SecondaryAccelerateFovMin; // 0x1064(0x0004)
    FString HitVo; // 0x1068(0x0010)
    TMap<EDFMGamePlayMode, UCruiseMissileConfig*> Hd_OverrideConfig; // 0x1078(0x0050)
    TMap<EDFMGamePlayMode, UCruiseMissileConfig*> Mobile_OverrideConfig; // 0x10C8(0x0050)
    UGPAudioEventAsset* IntoWaterAudio; // 0x1118(0x0008)
    FName TailSocketName; // 0x1120(0x0008)
    float GyroInputDeadZone; // 0x1128(0x0004)
    uint8_t Pad_02[0x4]; // 0x112C(0x0004)
    UCruiseMissileConfig* DefaultConfigSnapshot; // 0x1130(0x0008)
    uint8_t Pad_03[0x30]; // 0x1138(0x0030)
    UMobilePlayerInput* CachedMobilePlayerInput; // 0x1168(0x0008)
    uint8_t Pad_04[0x10]; // 0x1170(0x0010)

    void BP_HideEffect(bool isHide); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F649BC
    void BP_StartSecondaryAccelerate(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F649FC
    void ClientStartControl(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64A3C
    void ClientStartControl3p(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F64A7C
    void ClientStopControl(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64ABC
    void ClientStopControl3p(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F64AFC
    float GetCurrentEnergy(); // Flags=0x54020400, ParamsSize=0x4, Z_Construct=0x12F64B3C
    bool GetIsLocalEnemy(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F64B7C
    FVector GetSpawnSubMissileLocation(); // Flags=0x08880C00, ParamsSize=0xC, Z_Construct=0x12F64BBC
    void MultiDoExplosion(TEnumAsByte<EPhysicalSurface> ProjectileHitSurface, bool bHitLandscape, FVector ExplosionLoc, FVector ExplosionPlane); // Flags=0x00884CC0, ParamsSize=0x1C, Z_Construct=0x12F64BFC
    void OnOutOfEnergy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64C3C
    void OnRoundStateSkillCleanup(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64C7C
    void ServerStartControl(bool bControlled); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x12F64CBC
    void ServerStopControl(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F64CFC
    void SpawnSubMissile(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64D3C
    void StartFovChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64D7C
    void StartSecondaryAccelerate3P(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F64DBC
    void StopFovChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64DFC
    void UpdateEnergy(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F64E3C
};

// Class /Script/DFMAbility.DFMDeformableMeshEmitComponent (Size=0x490, Align=0x10, Flags=0x00B000A4, StaticClass=0x128E4734)
class UDFMDeformableMeshEmitComponent : public UGPDeformableMeshEmitComponent {
public:
    uint8_t Pad_00[0x18]; // 0x0470(0x0018)
    float FXSmokeExpandRadius; // 0x0488(0x0004)
    uint8_t Pad_01[0x4]; // 0x048C(0x0004)

    void OnDelgateFXAdd(UObject* Pointer, FVector ZeroBaseLoc, float Radius); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12F64EBC
    void OnDelgateFXRemove(UObject* Pointer, FVector ZeroBaseLoc, float Radius); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12F64EFC
    void RegisterToFXDelegate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64F3C
    void UnRegisterToFXDelegate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F64F7C
};

// Class /Script/DFMAbility.DFMDelayHomingStingMissileMovementComponent (Size=0x7E0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12CA02F4)
class UDFMDelayHomingStingMissileMovementComponent : public UStingerMissileProjectileMovementComponent {
public:
    uint8_t Pad_00[0x4]; // 0x07C0(0x0004)
    float MaxRotateUpAngle; // 0x07C4(0x0004)
    float CloseDistanceMaxRotateUpAngle; // 0x07C8(0x0004)
    bool IsUpWithInitialVelocity; // 0x07CC(0x0001)
    uint8_t Pad_01[0x3]; // 0x07CD(0x0003)
    float UpAcceleration; // 0x07D0(0x0004)
    float MaxSpeedBeforeHoming; // 0x07D4(0x0004)
    uint8_t Pad_02[0x8]; // 0x07D8(0x0008)
};

// Class /Script/DFMAbility.DFMDelayHomingStingerMissile (Size=0x10C0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C558A8)
class ADFMDelayHomingStingerMissile : public AWeaponBulletStingerMissile {
public:
    uint8_t Pad_00[0x8]; // 0x10A0(0x0008)
    bool bLockAllTheTime; // 0x10A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x10A9(0x0003)
    float DelayLockTime; // 0x10AC(0x0004)
    bool bEnableCloseDistance; // 0x10B0(0x0001)
    uint8_t Pad_02[0x3]; // 0x10B1(0x0003)
    float CloseDistance; // 0x10B4(0x0004)
    float CloseDistanceDelayLockTime; // 0x10B8(0x0004)
    uint8_t Pad_03[0x4]; // 0x10BC(0x0004)
};

// Class /Script/DFMAbility.DFMEffectC105DeathADSLockClient (Size=0x1C0, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD031C)
class UDFMEffectC105DeathADSLockClient : public UGPEffectCueHandler {
public:
    FDFMDeathADSLockData LockData; // 0x0148(0x001C)
    FName LockHUDName; // 0x0164(0x0008)
    FName LockedTeammateUIAudioName; // 0x016C(0x0008)
    uint8_t Pad_00[0x4]; // 0x0174(0x0004)
    TArray<FName> IgnoreTagArray; // 0x0178(0x0010)
    TWeakObjectPtr<ADFMCharacter> OwnerChar; // 0x0188(0x0008)
    TWeakObjectPtr<AGPCharacter> LockingChar; // 0x0190(0x0008)
    TWeakObjectPtr<AGPCharacter> LockedChar; // 0x0198(0x0008)
    TArray<AActor*> Ignores; // 0x01A0(0x0010)
    uint8_t Pad_01[0x10]; // 0x01B0(0x0010)
};

// Class /Script/DFMAbility.SpiderBase (Size=0x760, Align=0x8, Flags=0x009000A4, StaticClass=0xE60B718)
// Interfaces: DamageTakerInterface(+0x510), DamageMakerInterface(+0x520), EMPTakerInterface(+0x538), GPSkillThreatMarkerInterface(+0x540), GPMarkableActorInterface(+0x548)
class ASpiderBase : public ADFMAbilityActor {
public:
    uint8_t Pad_00[0x48]; // 0x0510(0x0048)
    UCapsuleComponent* CapsuleComponent; // 0x0558(0x0008)
    USpiderMovementComponent* SpiderMovementComponent; // 0x0560(0x0008)
    USkeletalMeshComponent* SkeletalMesh; // 0x0568(0x0008)
    USceneComponent* MeshRoot; // 0x0570(0x0008)
    float MaxHealth; // 0x0578(0x0004)
    float TraceRadius; // 0x057C(0x0004)
    bool bAttackRobotAI; // 0x0580(0x0001)
    uint8_t Pad_01[0x7]; // 0x0581(0x0007)
    TArray<EAICharacterTag> IgnoreAITagList; // 0x0588(0x0010)
    bool bAttackImpendingDeathSOL; // 0x0598(0x0001)
    bool bPriorityTargetImpendingDeath; // 0x0599(0x0001)
    bool bEnableReportSpiderData; // 0x059A(0x0001)
    uint8_t Pad_02[0x1]; // 0x059B(0x0001)
    float DetectDist; // 0x059C(0x0004)
    float DetectAngle; // 0x05A0(0x0004)
    float DetectHeight; // 0x05A4(0x0004)
    float CheckAttackDist; // 0x05A8(0x0004)
    float CheckAttackAngle; // 0x05AC(0x0004)
    float CheckAttackHeight; // 0x05B0(0x0004)
    bool bReDetectWhenTargetInvalid; // 0x05B4(0x0001)
    uint8_t Pad_03[0x3]; // 0x05B5(0x0003)
    float AttackReadyTime; // 0x05B8(0x0004)
    float AttackTime; // 0x05BC(0x0004)
    ESpiderAttackMode AttackMode; // 0x05C0(0x0001)
    uint8_t Pad_04[0x3]; // 0x05C1(0x0003)
    float AttackDist; // 0x05C4(0x0004)
    float AttackAngle; // 0x05C8(0x0004)
    float AttackHeight; // 0x05CC(0x0004)
    float MaxAttackNum; // 0x05D0(0x0004)
    uint8_t Pad_05[0x4]; // 0x05D4(0x0004)
    TSubclassOf<ASpiderNetProjectile> NetProjectileClass; // 0x05D8(0x0008)
    uint64_t HitFxId; // 0x05E0(0x0008)
    int32_t ExplosionAttackerValueId; // 0x05E8(0x0004)
    uint8_t Pad_06[0x4]; // 0x05EC(0x0004)
    TArray<int32_t> ExplosionBuffAdd; // 0x05F0(0x0010)
    FName StaggerName; // 0x0600(0x0008)
    float IgnoreLockedTargetTime; // 0x0608(0x0004)
    float DelayDestroyedTime; // 0x060C(0x0004)
    float MaxLifeTime; // 0x0610(0x0004)
    float AwakeTime; // 0x0614(0x0004)
    float UnderWaterDestroyDistance; // 0x0618(0x0004)
    float EMPAffectTime; // 0x061C(0x0004)
    FName EMPEffect; // 0x0620(0x0008)
    FName DestroyedEffect; // 0x0628(0x0008)
    FName MoveAudio; // 0x0630(0x0008)
    FName MoveRtpcName; // 0x0638(0x0008)
    float BounceMinInterval; // 0x0640(0x0004)
    float BounceIgnoreDis; // 0x0644(0x0004)
    FName BounceAudio; // 0x0648(0x0008)
    FName HitVO; // 0x0650(0x0008)
    bool bEnableAttachParentInitial; // 0x0658(0x0001)
    uint8_t Pad_07[0xF]; // 0x0659(0x000F)
    TScriptInterface<IGPWeaponInterface> WeaponOwner; // 0x0668(0x0010)
    uint8_t Pad_08[0x60]; // 0x0678(0x0060)
    TMap<AActor*, float> IgnoreTargetMap; // 0x06D8(0x0050)
    TArray<ASpiderBase*> BrotherSpiders; // 0x0728(0x0010)
    ESpiderState SpiderState; // 0x0738(0x0001)
    uint8_t Pad_09[0x1B]; // 0x0739(0x001B)
    int32_t ThreatId; // 0x0754(0x0004)
    EDFMMapIconType MapIconType; // 0x0758(0x0001)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0759(0x0001)
    uint8_t Pad_0A[0x6]; // 0x075A(0x0006)

    void AddIgnoreTarget(AActor* Target); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F71FBC
    void AwakeAndFollowDirection(FVector Direction); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x12F71FFC
    void AwakeAndFollowTarget(AActor* Target, bool bFollowByNav); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F7203C
    bool BP_CanShowMarker(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x12F7207C
    void CheckAwake(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F720BC
    void CheckCanAttack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F720FC
    bool CheckFollowTargetValid(AActor* Target); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F7213C
    bool CheckValidTarget(AActor* Target, float CheckDistSquared, float CheckCosAngle, float CheckHeight); // Flags=0x40080401, ParamsSize=0x18, Z_Construct=0x12F7217C
    void ClientPlayExplosion(FVector ExplosionLocation); // Flags=0x00884CC0, ParamsSize=0xC, Z_Construct=0x12F721BC
    void DoAttack(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F721FC
    bool DoBlockTrace(FVector TargetLoc, TArray<AActor*>& IgnoreActors, float Radius); // Flags=0x40C80401, ParamsSize=0x28, Z_Construct=0x12F7223C
    void DoDetect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7227C
    void EMPDisable(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F722BC
    void EMPRecover(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F722FC
    FVector GetAttackLocation(); // Flags=0x08820C00, ParamsSize=0xC, Z_Construct=0x12F7233C
    ESpiderState GetSpiderState(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F7237C
    void InitBrotherSpiders(TArray<ASpiderBase*> Brothers); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F723BC
    bool IsLocalEnemy(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F723FC
    void MulticastFollowTrack(const TArray<FVector>& FollowTrack, int32_t FollowIndex); // Flags=0x00084CC0, ParamsSize=0x18, Z_Construct=0x12F7243C
    void OnClientStateChange(); // Flags=0x08080C00, ParamsSize=0x0, Z_Construct=0x12F7247C
    void OnRep_SpiderState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F724BC
    void OnSpiderBounce(FVector BounceLocation); // Flags=0x08880C00, ParamsSize=0xC, Z_Construct=0x12F724FC
    void OnSpiderMoveModeChange(ESpiderMoveMode OldMoveMode, ESpiderMoveMode NewMoveMode); // Flags=0x08080C00, ParamsSize=0x2, Z_Construct=0x12F7253C
    void PlayDestroyEffect(FName DestroyEffect); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12F7257C
    void SetFollowTarget(AActor* Target, bool bFollowByNav, FVector HeadLoc); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x12F725BC
    void ShowHitAbilityActorMarker(const bool& bIsServer, const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x910, Z_Construct=0x12F725FC
    void SpawnProjectileToTarget(FVector TargetLocation, AActor* Target); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12F7263C
};

// Class /Script/DFMAbility.DFMExplosiveCar (Size=0x778, Align=0x8, Flags=0x008000A4, StaticClass=0x128E480C)
class ADFMExplosiveCar : public ASpiderBase {
public:
    float IgnoreOwnerVehicleTime; // 0x0760(0x0004)
    float ImpendingDeathDamageRate; // 0x0764(0x0004)
    ADFMRemoteControlledVehicle* OwnerVehicle; // 0x0768(0x0008)
    uint8_t Pad_00[0x8]; // 0x0770(0x0008)

    void OnIgnoreOwnerVehicleTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F650BC
};

// Class /Script/DFMAbility.DFMFSM_AbilityInspectAction (Size=0x198, Align=0x8, Flags=0x009000A0, StaticClass=0x1285B124)
class UDFMFSM_AbilityInspectAction : public UDFMFSMAction {
public:
    TArray<EFSMCharacterState> InterruptStates; // 0x0108(0x0010)
    TArray<FName> WantExitGameHUDStates; // 0x0118(0x0010)
    TArray<FString> NeedStopAbilityInspectBuffIdArray; // 0x0128(0x0010)
    bool bInAbilityInspectFSM; // 0x0138(0x0001)
    bool bAnimComplete; // 0x0139(0x0001)
    uint8_t Pad_00[0x2]; // 0x013A(0x0002)
    float TolerantTime; // 0x013C(0x0004)
    float Duration; // 0x0140(0x0004)
    float EnterTime; // 0x0144(0x0004)
    float ElapsedTime; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    UAnimMontage* CachedAbilityInspectFppMontage; // 0x0150(0x0008)
    UAnimMontage* CachedAbilityInspectTppMontage; // 0x0158(0x0008)
    uint8_t Pad_02[0x28]; // 0x0160(0x0028)
    UMeshComponent* ItemMeshComponent; // 0x0188(0x0008)
    uint8_t Pad_03[0x8]; // 0x0190(0x0008)

    void InputActionPressed(ECharacterFSMEventDefine FSMEvent, float Value, UObject* EventObject); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F656FC
    void InterruptAbilityInspect(EFSMCharacterState State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F6573C
    void OnAbilityInspect(ACharacter* InCharacter, int32_t SkillID, bool bRestart); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6577C
    void OnBeforeVaultAnimSelect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F657BC
    void OnCastSkill(ECharingSlot SkillSlot, int32_t SkillID, bool CastOrEnd); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F657FC
    void OnChangeWeapon(AWeaponBase* LastActiveWeapon, AWeaponBase* CurrentActiveWeapon); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6583C
    void OnClientRestartWeaponInspect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6587C
    void OnHUDStateModified(FName State, bool bAdd); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F658BC
    void OnLootOpenBox(uint64_t PlayerUin, FString OpenBoxType, bool bFirstOpen); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F658FC
    void OnPickupItem(FItemMoveCmd& MoveCmd); // Flags=0x00420401, ParamsSize=0x148, Z_Construct=0x12F6593C
    void OnPlayerAddBuffServerNotify(uint64_t BuffId, AActor* Maker, AActor* MakerInstigator, AActor* BuffOwner); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F6597C
    void OnReceiveWeaponEvent(uint8_t Event); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F659BC
    void OnServerInteractorPawnAnimExecute(ACharacter* TriggerCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F659FC
    void OnTakeDamage(float HPDamage, float ArmorDamage); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F65A3C
    void OnUseSkill(ESkillUISlot UISlot, int32_t SkillID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F65A7C
    void OnVaultStateChange(bool bEnter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F65ABC
    void OnWeaponLeftHold(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F65AFC
    void OnWeaponPlayLeftArmAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F65B3C
    void OnWeaponStateChanged(EGPWeaponStateType LastWeaponState, EGPWeaponStateType NewWeaponState); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x12F65B7C
    void SetDuration(ACharacter* InCharacter, const float InDuration); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F65BBC
};

// Class /Script/DFMAbility.DFMFSM_BlastRemoteRescueAction (Size=0x1B8, Align=0x8, Flags=0x009000A0, StaticClass=0x1285B1F8)
class UDFMFSM_BlastRemoteRescueAction : public UGPFSMAction {
public:
    float Phase2Duration; // 0x00E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00EC(0x0004)
    FAbilityMontagePlayerConfig MontageConfig; // 0x00F0(0x0040)
    UGPAbilityMontagePlayer* MontagePlayer; // 0x0130(0x0008)
    FName EnterEffectName; // 0x0138(0x0008)
    float Phase2CameraTransitionDelay; // 0x0140(0x0004)
    FName UASProgressBarHUDStateName; // 0x0144(0x0008)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    FText ActionBarText; // 0x0150(0x0018)
    FName Phase2FXName; // 0x0168(0x0008)
    float Phase2CameraBlendDuration; // 0x0170(0x0004)
    uint8_t Pad_02[0x1C]; // 0x0174(0x001C)
    UFXResourceContainerComponent* EnterEffectComp; // 0x0190(0x0008)
    uint8_t Pad_03[0x20]; // 0x0198(0x0020)

    bool HasMemberForRescue(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F65BFC
    void SetBlackboardActions(EFSMForbidReason Reason, bool bCanUse); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F65C3C
};

// Class /Script/DFMAbility.DFMFakeLerpThrowable_1001303 (Size=0x1930, Align=0x10, Flags=0x009000A4, StaticClass=0x128E5304)
class ADFMFakeLerpThrowable_1001303 : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    float ClientFakeLerpDuration; // 0x1918(0x0004)
    FName ClientFakeLerpSocketName; // 0x191C(0x0008)
    FVector ClientFakeLerpSocketLocalOffset; // 0x1924(0x000C)

    void BeginClientFakeLerp(const FVector& InLocalOffset, float InDuration, FName InSocketName, const FVector& InSocketLocalOffset); // Flags=0x04C20401, ParamsSize=0x24, Z_Construct=0x12F6893C
    void OnRep_ClientFakeLerp(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6897C
};

// Class /Script/DFMAbility.DFMFollowProjectileMovementComponent (Size=0x220, Align=0x10, Flags=0x00B000A4, StaticClass=0x129354B4)
class UDFMFollowProjectileMovementComponent : public UProjectileMovementComponent {
public:
    uint8_t Pad_00[0x4]; // 0x0210(0x0004)
    float StopDistance; // 0x0214(0x0004)
    uint8_t Pad_01[0x8]; // 0x0218(0x0008)
};

// Class /Script/DFMAbility.DFMSkillForbiddenCueHandler (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x125B4F40)
class UDFMSkillForbiddenCueHandler : public UGPEffectCueHandler {
public:
    FBuffForbiddenData ForbiddenData; // 0x0148(0x0048)
};

// Class /Script/DFMAbility.DFMFreezeForbiddenCueHandler (Size=0x1A0, Align=0x8, Flags=0x009000A0, StaticClass=0x1285AF7C)
class UDFMFreezeForbiddenCueHandler : public UDFMSkillForbiddenCueHandler {
public:
    bool bSetFrozenState; // 0x0190(0x0001)
    bool bRefreshAnimOnEnter; // 0x0191(0x0001)
    bool bHideWeaponOnWeaponSwitch; // 0x0192(0x0001)
    bool bKeepTPPCameraModeWhilePlayEmoteAnim; // 0x0193(0x0001)
    float RefreshAnimDeltaTime; // 0x0194(0x0004)
    uint8_t Pad_00[0x1]; // 0x0198(0x0001)
    bool bWeaponHiddenOnEnter; // 0x0199(0x0001)
    bool bHasHiddenWeapon; // 0x019A(0x0001)
    uint8_t Pad_01[0x5]; // 0x019B(0x0005)

    void HandleFreezeTPPCameraMode(bool bEnter, AActor* InOwner); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F6513C
    void HandleWeaponHidden(bool bEnter, AActor* InOwner, bool bForce); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x12F6517C
    void OnDeferredWeaponSwitchRequested(AWeaponBase* Weapon); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F651BC
    void TickCharacterAnimAndRefreshBones(AActor* OwnerActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F651FC
};

// Class /Script/DFMAbility.DFMFreezeSkeletalParticleCueHandle (Size=0x260, Align=0x8, Flags=0x009000A0, StaticClass=0x1285B050)
class UDFMFreezeSkeletalParticleCueHandle : public UGPEffectCueHandler {
public:
    TSoftClassPtr<UObject> ParticleBPClassHD; // 0x0148(0x0028)
    TSoftClassPtr<UObject> ParticleBPClassMobile; // 0x0170(0x0028)
    float DestroyDelayAfterDisappear; // 0x0198(0x0004)
    float MaxSpawnDistance; // 0x019C(0x0004)
    TWeakObjectPtr<AAbilitySkeletalMeshParticleActor> SpawnedParticleActor; // 0x01A0(0x0008)
    uint8_t Pad_00[0xC]; // 0x01A8(0x000C)
    FName ScreenEffectName; // 0x01B4(0x0008)
    FAvatarScreenEffectOperateHandle ScreenEffectHandle; // 0x01BC(0x0008)
    uint8_t Pad_01[0x4]; // 0x01C4(0x0004)
    TWeakObjectPtr<UDFMFreezeValueComponent> CachedFreezeValueComponent; // 0x01C8(0x0008)
    uint8_t Pad_02[0x4]; // 0x01D0(0x0004)
    FLinearColor OriginalColor_R; // 0x01D4(0x0010)
    FLinearColor OriginalColor_G; // 0x01E4(0x0010)
    FLinearColor OriginalColor_B; // 0x01F4(0x0010)
    FVector2D ColorR_FreezeRange; // 0x0204(0x0008)
    FVector2D ColorG_FreezeRange; // 0x020C(0x0008)
    FVector2D ColorB_FreezeRange; // 0x0214(0x0008)
    float TimeControlMinValue; // 0x021C(0x0004)
    float DissolveMinValue; // 0x0220(0x0004)
    FName FreezeAudioEventName; // 0x0224(0x0008)
    uint8_t Pad_03[0x18]; // 0x022C(0x0018)
    FName UnfreezeAudioEventName; // 0x0244(0x0008)
    FName RTPCName; // 0x024C(0x0008)
    FName BeFrozenAudioEventName_3P; // 0x0254(0x0008)
    uint8_t Pad_04[0x4]; // 0x025C(0x0004)

    void OnFreezeValueSyncDataChanged(float FreezePercent, int32_t DirectHitCount); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F6523C
    void OnScreenEffectLoaded(FName EffectName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F6527C
    void UpdateScreenEffect(float FreezePercent); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F652BC
};

// Class /Script/DFMAbility.DFMFreezeValueComponent (Size=0x1B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12759DD0)
class UDFMFreezeValueComponent : public UFreezeValueComponentBase {
public:
    int32_t AreaID; // 0x00F8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00FC(0x0004)
    TArray<int32_t> ActiveRangeIndices; // 0x0100(0x0010)
    TArray<int32_t> ActiveBuffIDs; // 0x0110(0x0010)
    TArray<FAreaBuffData> ActiveBuffData; // 0x0120(0x0010)
    FFreezeValueSyncData FreezeValueSyncData; // 0x0130(0x0008)
    bool bHasLeftWeaponOnFrozen; // 0x0138(0x0001)
    uint8_t Pad_01[0x17]; // 0x0139(0x0017)
    TArray<ADFMCharacter*> TrackedFreezeTargets; // 0x0150(0x0010)
    uint8_t Pad_02[0x8]; // 0x0160(0x0008)
    AActor* FreezeValueChangeCharacter; // 0x0168(0x0008)
    ADFMCharacter* OwnerDFMCharacter; // 0x0170(0x0008)
    UDFMBuffSystemComponent* CachedBuffSystemComponent; // 0x0178(0x0008)
    uint8_t Pad_03[0x28]; // 0x0180(0x0028)
    float FreezeDecayDelayStartTime; // 0x01A8(0x0004)
    uint8_t Pad_04[0xC]; // 0x01AC(0x000C)

    void ApplyAreaBuffData(const FAreaBuffData& AreaBuffData); // Flags=0x00480401, ParamsSize=0x14, Z_Construct=0x12F652FC
    void ApplyRangeEffect(const FFreezeValueRangeConfig& NewRangeConfig); // Flags=0x00480401, ParamsSize=0x38, Z_Construct=0x12F6533C
    void CheckBuffRemoveConditions(float InCurrentFreezeValue, bool bIsInArea); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F6537C
    UDFMBuffSystemComponent* GetBuffSystemComponent(); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F653BC
    bool GetFreezeValueConfig(FFreezeValueData& FreezeValue); // Flags=0x00420401, ParamsSize=0xB8, Z_Construct=0x12F653FC
    bool IsPlayerInLiquidNitrogenArea(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F6543C
    void OnGetOffVehicleCallback(AActor* Character, AActor* Vehicle); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F6547C
    void OnOwnerDeadOrImpendingDeath(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F654BC
    void OnOwnerLiveStatusChange(AGPCharacterBase* Target, uint8_t OldStatus, uint8_t NewStatus); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F654FC
    void OnOwnerRedeployStart(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6553C
    void OnPoseChanged(ECharacterLogicPoseType OldPose, ECharacterLogicPoseType NewPose); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F6557C
    void OnRep_FreezeValueSyncData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F655BC
    void OnRep_TrackedFreezeTargets(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F655FC
    void RemoveBuffsByCondition(EAreaBuffRemoveCondition Condition, bool bForceRemove, float ComparisonValue); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F6563C
    void RemoveCurrentRangeEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6567C
    void UpdateFreezeValue(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F656BC
};

// Class /Script/DFMAbility.DFMHiccupBuffCueHandler (Size=0x168, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD03CC)
class UDFMHiccupBuffCueHandler : public UGPEffectCueHandler {
public:
    FString HiccupAudioType; // 0x0148(0x0010)
    float MinHiccupInterval; // 0x0158(0x0004)
    float MaxHiccupInterval; // 0x015C(0x0004)
    uint8_t Pad_00[0x8]; // 0x0160(0x0008)
};

// Class /Script/DFMAbility.DFMInteractorChessCamera (Size=0x570, Align=0x10, Flags=0x009000A4, StaticClass=0x128E48E4)
// Interfaces: GPSkillActorInterface(+0x370), GPControllableActorInterface(+0x380), DamageTakerInterface(+0x3B0)
class ADFMInteractorChessCamera : public AActor {
public:
    uint8_t Pad_00[0x50]; // 0x0370(0x0050)
    USceneComponent* RootSceneComp; // 0x03C0(0x0008)
    USkeletalMeshComponent* CameraMeshComp; // 0x03C8(0x0008)
    UBoxComponent* SafeHouseTriggerBox; // 0x03D0(0x0008)
    UBoxComponent* HitCollisionBox; // 0x03D8(0x0008)
    FName EnterInteractTagName; // 0x03E0(0x0008)
    float InteractDistance; // 0x03E8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03EC(0x0004)
    FString LuaPath; // 0x03F0(0x0010)
    float CameraViewOffset; // 0x0400(0x0004)
    float BaseFOV; // 0x0404(0x0004)
    float FOVLerpSpeed; // 0x0408(0x0004)
    float CameraPitchLimit; // 0x040C(0x0004)
    float CameraYawLimit; // 0x0410(0x0004)
    bool bRetainCameraAngleOnReenter; // 0x0414(0x0001)
    uint8_t Pad_02[0x3]; // 0x0415(0x0003)
    FString CameraHudName; // 0x0418(0x0010)
    float RotationSyncInterval; // 0x0428(0x0004)
    float RotationSyncThreshold; // 0x042C(0x0004)
    float RotationLerpSpeed; // 0x0430(0x0004)
    FName CameraYawBoneName; // 0x0434(0x0008)
    FName CameraPitchBoneName; // 0x043C(0x0008)
    float CameraGimbalYawLimit; // 0x0444(0x0004)
    float CameraGimbalPitchLimit; // 0x0448(0x0004)
    bool bGimbalUseMeshLocalSpace; // 0x044C(0x0001)
    uint8_t Pad_03[0x3]; // 0x044D(0x0003)
    FVector GimbalRestAxis; // 0x0450(0x000C)
    FVector GimbalSideAxis; // 0x045C(0x000C)
    bool bInvertGimbalYaw; // 0x0468(0x0001)
    bool bInvertGimbalPitch; // 0x0469(0x0001)
    uint8_t Pad_04[0x2]; // 0x046A(0x0002)
    FVector2D ReplicatedYawPitch; // 0x046C(0x0008)
    float Health; // 0x0474(0x0004)
    FName ExplosionEffectID; // 0x0478(0x0008)
    FName EnterViewAudioName; // 0x0480(0x0008)
    FName ExitViewAudioName; // 0x0488(0x0008)
    FName ExplosionAudioName; // 0x0490(0x0008)
    bool bShowOnDeathTracingHud; // 0x0498(0x0001)
    uint8_t Pad_05[0x7]; // 0x0499(0x0007)
    FString OnDeathTracingHudName; // 0x04A0(0x0010)
    float OnDeathTracingHudDuration; // 0x04B0(0x0004)
    bool bUseCustomOnDeathTracingLocation; // 0x04B4(0x0001)
    uint8_t Pad_06[0x3]; // 0x04B5(0x0003)
    FVector CustomOnDeathTracingLocation; // 0x04B8(0x000C)
    bool bEnableExitOnOwnerDamaged; // 0x04C4(0x0001)
    uint8_t Pad_07[0x3]; // 0x04C5(0x0003)
    TArray<int32_t> DamageIgnoreBuffIds; // 0x04C8(0x0010)
    bool bIsCameraControlled; // 0x04D8(0x0001)
    uint8_t Pad_08[0x3]; // 0x04D9(0x0003)
    TWeakObjectPtr<AGPCharacter> ControllingCharacter; // 0x04DC(0x0008)
    uint8_t Pad_09[0x4]; // 0x04E4(0x0004)
    AActor* CorrespondingViewTargetBeforeControlled; // 0x04E8(0x0008)
    float CurrCameraPitch; // 0x04F0(0x0004)
    float CurrCameraYaw; // 0x04F4(0x0004)
    bool bDead; // 0x04F8(0x0001)
    uint8_t Pad_0A[0x3]; // 0x04F9(0x0003)
    FAvatarAudioOperateHandle ExitViewAudioHandle; // 0x04FC(0x0018)
    bool bExplosionFxPlayedLocal; // 0x0514(0x0001)
    uint8_t Pad_0B[0x5B]; // 0x0515(0x005B)

    void ClientNotifyForceExit(); // Flags=0x01080CC0, ParamsSize=0x0, Z_Construct=0xE610660
    void EnterCameraByLocalPlayer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F65CBC
    void ExitCameraByLocalPlayer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F65CFC
    void MulticastPlayExplodeFX(); // Flags=0x00084C40, ParamsSize=0x0, Z_Construct=0x12F65D3C
    void MulticastShowOnDeathTracingHudForAttacker(AGPCharacter* Attacker, FVector InTargetLoc, float InDuration, FString InHudName); // Flags=0x00884CC0, ParamsSize=0x28, Z_Construct=0x12F65D7C
    void OnOwnerBeingAssassinate(bool bBeingAssassinate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0xE6106B0
    void OnOwnerFrozen(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0xE6106F4
    void OnOwnerKnockBack(AGPCharacterBase* InGPCharacterBase); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0xE610738
    void OnOwnerPassiveMove(bool bIsActive); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0xE610788
    void OnRangeCharacterExpertChange(ADFMCharacter* TargetCharacter, int64_t HeroID); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0xE6107CC
    void OnRep_ReplicatedYawPitch(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F65DBC
    void OnSafeHouseTriggerBoxBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12F65DFC
    void OnSafeHouseTriggerBoxEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F65E3C
    void RespawnEggCamera(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F65E7C
    void ServerUpdateCameraRotation(FVector2D InYawPitch); // Flags=0x80A80C40, ParamsSize=0x8, Z_Construct=0x12F65EBC
};

// Class /Script/DFMAbility.DFMLevelIncendiaryArea (Size=0xDD0, Align=0x8, Flags=0x009000A4, StaticClass=0x128E49BC)
// Interfaces: GPExtinguishIncendiaryInterface(+0xD60)
class ADFMLevelIncendiaryArea : public ADFMAbilityDiffuseArea {
public:
    uint8_t Pad_00[0x8]; // 0x0D60(0x0008)
    UDFMLevelBuffDetectComponent* LevelBuffDetectComponent; // 0x0D68(0x0008)
    FName CellPSName; // 0x0D70(0x0008)
    FName CenterCellPSName; // 0x0D78(0x0008)
    FName CellPSName_Water; // 0x0D80(0x0008)
    FName CenterCellPSName_Water; // 0x0D88(0x0008)
    float ExtinguishDelayTime; // 0x0D90(0x0004)
    float ExtinguishThresholdPercent; // 0x0D94(0x0004)
    float AutoExtinguishMinDamageHeight; // 0x0D98(0x0004)
    bool bDestroyWhenAllExtinguished; // 0x0D9C(0x0001)
    uint8_t Pad_01[0x23]; // 0x0D9D(0x0023)
    int32_t ExtinguishInitialCellNum; // 0x0DC0(0x0004)
    float ExtinguishPercent; // 0x0DC4(0x0004)
    uint8_t Pad_02[0x8]; // 0x0DC8(0x0008)

    float GetExtinguishPercent(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F65EFC
    void OnExtinguishCompleted(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F65F3C
    void OnExtinguishProgressChanged(float Percent); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12F65F7C
};

// Class /Script/DFMAbility.DFMLiquidNitrogenGun (Size=0x1680, Align=0x10, Flags=0x009000A4, StaticClass=0x12C5595C)
class ADFMLiquidNitrogenGun : public ADFMWeapon {
public:
    float BoneRotationInterpSpeed; // 0x1650(0x0004)
    float FireBoneRotationDegree; // 0x1654(0x0004)
    uint8_t Pad_00[0x10]; // 0x1658(0x0010)
    float IdleTriggerMinDelay; // 0x1668(0x0004)
    float IdleTriggerMaxDelay; // 0x166C(0x0004)
    float IdleTriggerProbability; // 0x1670(0x0004)
    uint8_t Pad_01[0xC]; // 0x1674(0x000C)
};

// Class /Script/DFMAbility.DFMLiquidNitrogenGunAnimInstance (Size=0xCC0, Align=0x10, Flags=0x009000A8, StaticClass=0x12C55A10)
class UDFMLiquidNitrogenGunAnimInstance : public UGPModularWeaponAnimInstance {
public:
    float BoneAdditiveRotationX; // 0x0CB0(0x0004)
    bool bIsFiring; // 0x0CB4(0x0001)
    uint8_t Pad_00[0xB]; // 0x0CB5(0x000B)
};

// Class /Script/DFMAbility.DFMPeriodicVOCueHandle (Size=0x168, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD047C)
class UDFMPeriodicVOCueHandle : public UGPEffectCueHandler {
public:
    FString VOName; // 0x0148(0x0010)
    float VOInterval; // 0x0158(0x0004)
    bool bPlayOnEnter; // 0x015C(0x0001)
    uint8_t Pad_00[0xB]; // 0x015D(0x000B)
};

// Class /Script/DFMAbility.DFMRemoteCarSignalRestrictView (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x1285B2CC)
// Interfaces: DFMScreenEffectInterface(+0x468)
class UDFMRemoteCarSignalRestrictView : public UDFMBaseUIView {
public:
    uint8_t Pad_00[0x10]; // 0x0468(0x0010)

    void BP_PlayScreenAnim(int32_t Level); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x12F6607C
    void OnLevelChanged(int32_t Level); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F660BC
};

// Class /Script/DFMAbility.DFMRemoteControlCarAudioComponent (Size=0x328, Align=0x8, Flags=0x00B000A4, StaticClass=0x12759EB0)
class UDFMRemoteControlCarAudioComponent : public UActorComponent {
public:
    FString VelocityRTPC; // 0x00F8(0x0010)
    FString PerspectiveRTPC; // 0x0108(0x0010)
    TSoftObjectPtr<UGPAudioEventAsset> MoveStartEvent; // 0x0118(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> MoveStopEvent; // 0x0140(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> JumpEvent; // 0x0168(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> LandEvent; // 0x0190(0x0028)
    FName ActivateAudioID; // 0x01B8(0x0008)
    FName DeactivateAudioID; // 0x01C0(0x0008)
    FName CameraRotateStartAudioID; // 0x01C8(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> CollisionEvent; // 0x01D0(0x0028)
    FString CollisionRTPC; // 0x01F8(0x0010)
    float VelocityZeroEpsilon; // 0x0208(0x0004)
    float VelocityWriteThreshold; // 0x020C(0x0004)
    float OneShotCooldown; // 0x0210(0x0004)
    float NearRtpcUpdateInterval; // 0x0214(0x0004)
    float FarRtpcUpdateInterval; // 0x0218(0x0004)
    int32_t MoveLoopFadeOutMs; // 0x021C(0x0004)
    float CameraRotateInputEpsilon; // 0x0220(0x0004)
    float CameraRotateEndDebounce; // 0x0224(0x0004)
    int32_t CameraRotateStopFadeMs; // 0x0228(0x0004)
    float CollisionMinSpeedKmH; // 0x022C(0x0004)
    float CollisionMaxSpeedKmH; // 0x0230(0x0004)
    float CollisionCooldown; // 0x0234(0x0004)
    uint8_t Pad_00[0xF0]; // 0x0238(0x00F0)

    void OnRemoteControlCarHit(const FHitResult& Hit, FVector VelocityAtHit); // Flags=0x00C40401, ParamsSize=0x94, Z_Construct=0x12F660FC
    void OnRemoteControlCarJumped(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6613C
    void OnRemoteControlCarLanded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6617C
};

// Class /Script/DFMAbility.DFMRemoteControlVehicleFireMode (Size=0x390, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD052C)
class UDFMRemoteControlVehicleFireMode : public UWeaponFireModePlacement {
public:
    UDFMRemoteControlVehicleFireModeParams* RCVehicleParam; // 0x0358(0x0008)
    TSoftObjectPtr<AGPVehicleBase> RemoteVehicle; // 0x0360(0x0028)
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
};

// Class /Script/DFMAbility.DFMRemoteControlVehicleFireModeParams (Size=0x5F8, Align=0x8, Flags=0x009010A0, StaticClass=0x128BEE00)
class UDFMRemoteControlVehicleFireModeParams : public UWeaponFireModeParamsPlacement {
public:
    float LoadingViewAutoRemoveDelayOnReControl; // 0x05D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x05D4(0x0004)
    FText DeployFailedTipsText; // 0x05D8(0x0018)
    float DeployFailedTipsShowTime; // 0x05F0(0x0004)
    uint8_t Pad_01[0x4]; // 0x05F4(0x0004)
};

// Class /Script/DFMAbility.DFMRemoteControlledVehicle (Size=0x2480, Align=0x10, Flags=0x009000A4, StaticClass=0x128E5C4C)
class ADFMRemoteControlledVehicle : public ADFMTank {
public:
    int32_t SkillID; // 0x20E0(0x0004)
    float MaxDistance; // 0x20E4(0x0004)
    float OwnerCollisionDamageResetDistance; // 0x20E8(0x0004)
    float OutOfRangeDestroyTime; // 0x20EC(0x0004)
    float ControlTime; // 0x20F0(0x0004)
    uint8_t Pad_00[0x4]; // 0x20F4(0x0004)
    TArray<int32_t> DestroyOnControlBuffIds; // 0x20F8(0x0010)
    TArray<int32_t> DestroyExitInXSecondsBuffIds; // 0x2108(0x0010)
    TArray<int32_t> DestroyOutOfRangeBuffIds; // 0x2118(0x0010)
    TArray<int32_t> DestroyUnderWaterOrDriveCrashBuffIds; // 0x2128(0x0010)
    float DestroyExitInXSeconds; // 0x2138(0x0004)
    float UnderWaterDestroyDistance; // 0x213C(0x0004)
    float SelfDestructDuration; // 0x2140(0x0004)
    FName SelfDestructEffectId; // 0x2144(0x0008)
    uint8_t Pad_01[0x4]; // 0x214C(0x0004)
    TArray<int32_t> VehicleDestroyBuffToOwnerIds; // 0x2150(0x0010)
    bool bEnableAntiPeek; // 0x2160(0x0001)
    uint8_t Pad_02[0x3]; // 0x2161(0x0003)
    FVector AntiPeekStartOffset; // 0x2164(0x000C)
    float OpenDoorTraceForward; // 0x2170(0x0004)
    float OpenDoorTraceBackward; // 0x2174(0x0004)
    FVector OpenDoorTraceBoxHalfExtend; // 0x2178(0x000C)
    EDFMMapIconType MapIconType; // 0x2184(0x0001)
    uint8_t Pad_03[0x3]; // 0x2185(0x0003)
    FName MapIconColor_Self; // 0x2188(0x0008)
    FName MapIconColor_TeamMate; // 0x2190(0x0008)
    FName MapIconColor_CampMate; // 0x2198(0x0008)
    FName StateEffectAttachTag; // 0x21A0(0x0008)
    FName ControllingEffectId; // 0x21A8(0x0008)
    FName IdleEffectId; // 0x21B0(0x0008)
    FName DetectingEffectId; // 0x21B8(0x0008)
    float SectorRadius; // 0x21C0(0x0004)
    float SectorDegrees; // 0x21C4(0x0004)
    float SectorWorldRange; // 0x21C8(0x0004)
    FName SectorColor_Self; // 0x21CC(0x0008)
    FName SectorColor_TeamMate; // 0x21D4(0x0008)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x21DC(0x0001)
    uint8_t Pad_04[0x3]; // 0x21DD(0x0003)
    TObjectPtr<USkeletalMesh> CharacterAttachMesh; // 0x21E0(0x0008)
    FName CharacterAttachSocketName; // 0x21E8(0x0008)
    FTransform CharacterAttachRelativeTransform; // 0x21F0(0x0030)
    TArray<UMaterialInterface*> OriginMaterials; // 0x2220(0x0010)
    TArray<UMaterialInterface*> DitherMaterials; // 0x2230(0x0010)
    FName CameraCenterTag; // 0x2240(0x0008)
    float DitherReplaceDistance; // 0x2248(0x0004)
    uint8_t Pad_05[0x4]; // 0x224C(0x0004)
    UUIVOManagerComponent* UIVOManagerComponent; // 0x2250(0x0008)
    uint8_t Pad_06[0x50]; // 0x2258(0x0050)
    ADFMCharacter* CharacterOwner; // 0x22A8(0x0008)
    uint8_t Pad_07[0x28]; // 0x22B0(0x0028)
    UMapItemRangeSectorViewController* SectorViewController; // 0x22D8(0x0008)
    uint8_t Pad_08[0x8]; // 0x22E0(0x0008)
    UFXResourceContainerComponent* CurrentStateEffectComp; // 0x22E8(0x0008)
    uint8_t Pad_09[0x8]; // 0x22F0(0x0008)
    USceneComponent* CachedStateEffectSocket; // 0x22F8(0x0008)
    uint8_t Pad_0A[0x2]; // 0x2300(0x0002)
    EVehicleDestroyReason VehicleDestroyReason; // 0x2302(0x0001)
    uint8_t Pad_0B[0x5]; // 0x2303(0x0005)
    float ServerStartTime; // 0x2308(0x0004)
    uint8_t Pad_0C[0xC]; // 0x230C(0x000C)
    float OutOfRangeTime; // 0x2318(0x0004)
    bool bSelfDestructMode; // 0x231C(0x0001)
    uint8_t Pad_0D[0x3]; // 0x231D(0x0003)
    float SelfDestructStartTime; // 0x2320(0x0004)
    uint8_t Pad_0E[0x4]; // 0x2324(0x0004)
    TArray<FDetectorLockEntry> DetectorLockEntries; // 0x2328(0x0010)
    TArray<FDetectorLockEntry> PreviousDetectorLockEntries; // 0x2338(0x0010)
    uint8_t Pad_0F[0xD8]; // 0x2348(0x00D8)
    int32_t DetectorTotalMarkedCount; // 0x2420(0x0004)
    FName RemoteControlHudName; // 0x2424(0x0008)
    float HideHudOnFocusStopDelay; // 0x242C(0x0004)
    float SpectatorLoadingViewAutoRemoveDelay; // 0x2430(0x0004)
    uint8_t Pad_10[0x4]; // 0x2434(0x0004)
    USkeletalMeshComponent* CharacterAttachMeshComp; // 0x2438(0x0008)
    uint8_t Pad_11[0x18]; // 0x2440(0x0018)
    USceneComponent* CameraCenter; // 0x2458(0x0008)
    AGPCharacter* LastDamageMaker; // 0x2460(0x0008)
    uint8_t Pad_12[0x18]; // 0x2468(0x0018)

    void ClientPlayUIVO(FName VOKey); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x12F713BC
    float GetControlElapsedTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F713FC
    float GetLeftTimePercent(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F7143C
    float GetStartTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F7147C
    bool IsInSelfDestructMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12F714BC
    void MulticastPlayLocalFocusUIVO(FName VOKey); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F714FC
    void MulticastPlayOwnerViewUIVO(FName VOKey); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F7153C
    void OnClientEnterSelfDestructMode(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F7157C
    void OnLocalFocusStart(AActor* FocusActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F715BC
    void OnLocalFocusStop(AActor* FocusActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F715FC
    void OnRep_CharacterOwner(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7163C
    void OnRep_DetectorLockEntries(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7167C
    void OnRep_DetectorTotalMarkedCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F716BC
    void OnRep_SelfDestructMode(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F716FC
    void OnRep_VehicleDestroyReason(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7173C
    void ServerClearDetectorState(); // Flags=0x00220CC0, ParamsSize=0x0, Z_Construct=0x12F7177C
    void ServerReportDetectionResult(const TArray<AGPCharacter*>& ExposureTargets, const TArray<AGPCharacter*>& LockTargets); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x12F717BC
};

// Class /Script/DFMAbility.DFMRemoteVehicleControlHudView (Size=0x460, Align=0x8, Flags=0x00B010A0, StaticClass=0x12BD05DC)
class UDFMRemoteVehicleControlHudView : public UGPBaseHudView {
public:
    float TotalControlTime; // 0x0410(0x0004)
    float CurrentDistance; // 0x0414(0x0004)
    float MaxControlDistance; // 0x0418(0x0004)
    bool bOutOfRange; // 0x041C(0x0001)
    uint8_t Pad_00[0x3]; // 0x041D(0x0003)
    float OutOfRangeRemainTime; // 0x0420(0x0004)
    float CurrentSpeed; // 0x0424(0x0004)
    float MaxSpeed; // 0x0428(0x0004)
    EVehicleDestroyReason DestroyReason; // 0x042C(0x0001)
    bool bSelfDestructMode; // 0x042D(0x0001)
    uint8_t Pad_01[0x2]; // 0x042E(0x0002)
    float SelfDestructRemainTime; // 0x0430(0x0004)
    float SelfDestructTotalTime; // 0x0434(0x0004)
    ADFMRemoteControlledVehicle* CachedVehicle; // 0x0438(0x0008)
    uint8_t Pad_02[0x14]; // 0x0440(0x0014)
    FName SelfHudName; // 0x0454(0x0008)
    uint8_t Pad_03[0x4]; // 0x045C(0x0004)

    void BP_OnControlDataUpdated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F6623C
    void BP_OnEnterSelfDestructMode(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F6627C
    void BP_OnRemoteControlHudHide(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F662BC
    void BP_OnRemoteControlHudShow(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F662FC
    void BP_OnVehicleDestroyReasonChanged(EVehicleDestroyReason NewReason); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x12F6633C
};

// Class /Script/DFMAbility.DFMSOLWeaponGodfatherScabbardProjectile (Size=0x1920, Align=0x10, Flags=0x009000A4, StaticClass=0x12C55AC4)
class ADFMSOLWeaponGodfatherScabbardProjectile : public ADFMAbilityWeaponThrowableBullet {
public:
    float KnockBackDistance; // 0x1910(0x0004)
    uint8_t Pad_00[0xC]; // 0x1914(0x000C)
};

// Class /Script/DFMAbility.DFMShieldActor_1001301 (Size=0x410, Align=0x10, Flags=0x009000A4, StaticClass=0x128E4A94)
// Interfaces: WeaponThrowableAttachInterface(+0x370)
class ADFMShieldActor_1001301 : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    USkeletalMeshComponent* ShieldMeshComponent; // 0x0378(0x0008)
    UDFMShieldCollision_1001301* ShieldCollisionComponent; // 0x0380(0x0008)
    USkeletalMeshComponent* ShieldBackMeshComponent; // 0x0388(0x0008)
    FShieldBackSocketConfig_1001301 BackSocketConfig; // 0x0390(0x0070)
    USkeletalMeshComponent* ShieldShadowMeshComponent; // 0x0400(0x0008)
    uint8_t Pad_01[0x8]; // 0x0408(0x0008)

    void AttachBackMeshToCharacter(USkeletalMeshComponent* CharMesh, bool bWithBag); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F663BC
    void AttachShadowMeshToCharacter(USkeletalMeshComponent* TppCharMesh, FName SocketName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F663FC
    void PlayShieldAnim(UAnimSequence* AnimSequence, bool bLooping); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F6643C
    void RefreshMeshVisibility(bool bIsSkillActive, bool bIsFppView); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12F6647C
    void SetShadowProxyEnabled(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F664BC
    void SetShieldCollisionEnabled(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F664FC
};

// Class /Script/DFMAbility.DFMShieldCollision_1001301 (Size=0x610, Align=0x10, Flags=0x00A010A4, StaticClass=0x12935570)
class UDFMShieldCollision_1001301 : public UBoxComponent {
public:
    uint8_t Pad_00[0x8]; // 0x05E0(0x0008)
    FRotator ShieldRelativeRotation; // 0x05E8(0x000C)
    FVector BoxHalfExtent; // 0x05F4(0x000C)
    FName ShieldCollisionProfileName; // 0x0600(0x0008)
    uint8_t Pad_01[0x8]; // 0x0608(0x0008)
};

// Class /Script/DFMAbility.DFMSkillForbbidWithAnimCueHandle (Size=0x268, Align=0x8, Flags=0x008000A0, StaticClass=0x12BD068C)
class UDFMSkillForbbidWithAnimCueHandle : public UDFMSkillForbiddenCueHandler {
public:
    FName AnimKey; // 0x0190(0x0008)
    EAnimationPlayType AnimationPlayType; // 0x0198(0x0001)
    EAnimationPlayType AnimationPlayTypeTPP; // 0x0199(0x0001)
    uint8_t Pad_00[0x2]; // 0x019A(0x0002)
    float RateOverride; // 0x019C(0x0004)
    int32_t LoopCount; // 0x01A0(0x0004)
    float BlendIn; // 0x01A4(0x0004)
    float BlendOut; // 0x01A8(0x0004)
    bool bStopAllMontange; // 0x01AC(0x0001)
    bool bStopSameSlotMontage; // 0x01AD(0x0001)
    bool bAddEndSection; // 0x01AE(0x0001)
    uint8_t Pad_01[0x1]; // 0x01AF(0x0001)
    TSoftObjectPtr<USkeletalMesh> AvatarMesh1P; // 0x01B0(0x0028)
    TSoftObjectPtr<USkeletalMesh> AvatarMesh3P; // 0x01D8(0x0028)
    FName AttachSocket1P; // 0x0200(0x0008)
    FName AttachSocket3P; // 0x0208(0x0008)
    FVector MeshAttachRelativeLocation; // 0x0210(0x000C)
    FRotator MeshAttachRelativeRotation; // 0x021C(0x000C)
    UAnimMontage* InMontageFPP; // 0x0228(0x0008)
    UAnimMontage* InMontageTPP; // 0x0230(0x0008)
    USkeletalMeshComponent* AttachMeshComponent; // 0x0238(0x0008)
    uint8_t Pad_02[0x28]; // 0x0240(0x0028)
};

// Class /Script/DFMAbility.DFMSkillMesh_1001303 (Size=0x458, Align=0x8, Flags=0x009000A4, StaticClass=0x128E4B6C)
class ADFMSkillMesh_1001303 : public AActor {
public:
    USkeletalMeshComponent* SkillMeshComponent; // 0x0370(0x0008)
    USkeletalMeshComponent* SkillMeshComponent_3P; // 0x0378(0x0008)
    uint8_t Pad_00[0x20]; // 0x0380(0x0020)
    AGPPreviewLineActorBase* PreviewLine; // 0x03A0(0x0008)
    AActor* HitPointActor; // 0x03A8(0x0008)
    TWeakObjectPtr<AGPCharacter> OwnerCharacter; // 0x03B0(0x0008)
    uint8_t Pad_01[0x80]; // 0x03B8(0x0080)
    FVector Cfg_ProjectileSocketLocalOffset; // 0x0438(0x000C)
    uint8_t Pad_02[0x14]; // 0x0444(0x0014)

    void PlayMeshAnim(UAnimSequence* AnimSequence, bool bLooping); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F665BC
    void PlayMeshMontageSection(UAnimMontage* Montage, FName SectionName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F665FC
    void StopMeshAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F6663C
};

// Class /Script/DFMAbility.DFMSkillReplicateComponent (Size=0x1F8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E4C44)
class UDFMSkillReplicateComponent : public UGPSkillReplicateComponent {
public:
    ADFMCharacter* DFMOwner; // 0x00F8(0x0008)
    int32_t SonarEnemyDetectCount; // 0x0100(0x0004)
    int32_t SonarScanState; // 0x0104(0x0004)
    float SonarScanStateStartTime; // 0x0108(0x0004)
    float SonarMarkTime; // 0x010C(0x0004)
    ADFMAbilityActor* LastDetectActor; // 0x0110(0x0008)
    AGPCharacter* C204PassiveDetectChar; // 0x0118(0x0008)
    UConflictZoneMapIconViewController* ViewRangeController; // 0x0120(0x0008)
    FTimerHandle C204PassiveDetectTimerHandle; // 0x0128(0x0008)
    TMap<uint64_t, FTimerHandle> UinToTimerHandleMap; // 0x0130(0x0050)
    uint8_t Pad_00[0x68]; // 0x0180(0x0068)
    AAbilityADSDroneProjectile* ADSDroneActor; // 0x01E8(0x0008)
    TWeakObjectPtr<AActor> CallDogActor; // 0x01F0(0x0008)

    void ClearC204PassiveDetectChar(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F666FC
    void ClientBeginSonarDetect(float StartTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6673C
    void ClientC204PassiveDetectChar(AGPCharacter* SourceChar, FVector DetectLoc, uint64_t Uin, float MarkTime); // Flags=0x01820CC0, ParamsSize=0x28, Z_Construct=0x12F6677C
    void ClientClearC204PassiveDetect(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x12F667BC
    void ClientLeftSonarDetectRange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F667FC
    void ClientNotifyCallDogDownHitFeedBack(AActor* DogActor, AActor* DogOwnerActor, float LocalDamageDone, const FHitResult& HitResult, EDamageType DamageType, int64_t AttackerValueId); // Flags=0x01020CC0, ParamsSize=0xA8, Z_Construct=0x12F6683C
    void ClientOnC601DeployFailed(float ShowTime, FString TipsBuffer); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x12F6687C
    void ClientPlayMarkSound(FName AudioName); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x12F668BC
    void ClientPreSonarDetect(float StartTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F668FC
    void ClientShowTips(float ShowTime, FString TipsBuffer); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x12F6693C
    void ClientSonarDetect(float EndTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6697C
    void ClientSonarDetectEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F669BC
    void ClientSonarDetectEnemy(AActor* Target, float DetectTime, float RefreshInterval, bool bIsOwner, bool bUseGeneralMarker); // Flags=0x00024CC0, ParamsSize=0x18, Z_Construct=0x12F669FC
    void ClientSonarDetectEnemyMarkRemove(AActor* Target, bool bUseGeneralMarker); // Flags=0x00024CC0, ParamsSize=0x10, Z_Construct=0x12F66A3C
    void ClientSonarDetectVehicle(AActor* Target, float DetectTime); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x12F66A7C
    void ClientSonarDetectVehicleMarkRemove(AActor* Target); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x12F66ABC
    void ClientStandGrenadeDetect(bool bActive, bool bIsLockTarget); // Flags=0x01020CC0, ParamsSize=0x2, Z_Construct=0x12F66AFC
    AAbilityADSDroneProjectile* GetADSDroneActor(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F66B3C
    AAbilityADSDroneProjectile* GetADSDroneActorOnCharacter(AActor* InChar); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F66B7C
    int32_t GetADSDroneVirtualCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12F66BBC
    int32_t GetADSDroneVirtualCountOnCharacter(AActor* InChar); // Flags=0x14022401, ParamsSize=0x10, Z_Construct=0x12F66BFC
    AActor* GetCallDogActor(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F66C3C
    void MulticastRemoveFirstEquipWeaponID(uint64_t WeaponId); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F66C7C
    void OnRep_ADSDroneActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F66CBC
    void OnRep_LastDetectActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F66CFC
    void OnRep_SonarEnemyDetectCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F66D3C
    void OnRep_SonarScanState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F66D7C
    void OnRoundStateSkillCleanup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F66DBC
    void OnSonarOwnerOBStateChanged(bool bIsStartOB); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F66DFC
    void ServerNotifyCallDogPreference(FCallDogPreferenceOverride NewPreference); // Flags=0x00220CC0, ParamsSize=0x7, Z_Construct=0x12F66E3C
    void ServerReportAbilityThrowableClientHit(uint64_t Guid, FProjectileTrajectoryItem LatestTrajectoryItem, FHitResult BlockingHit, FVector RelativeLoc, FVector RelativeLocToBone, FWeaponIdentity TakerWeaponIdentity); // Flags=0x00A20CC0, ParamsSize=0xE0, Z_Construct=0x12F66E7C
    void ServerRequestControlCallDog(int32_t CmdType, FVector CmdLocation); // Flags=0x00A20CC0, ParamsSize=0x10, Z_Construct=0x12F66EBC
    void ServerSetC204PassiveDetectChar(AGPCharacter* Char, float MarkTime); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F66EFC
    void ServerSetDeathADSLockTarget(AGPCharacter* Target, float AllowedRadius); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x12F66F3C
    void ServerSetSonarDetectEnemyCount(int32_t EnemyCount); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F66F7C
    void ServerSetSonarScanStatus(ADFMAbilityActor* MarkActor, int32_t SonarScanState, float SonarScanStateStartTime, float SonarMarkTime); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F66FBC
    void SetCallDogActor(AActor* InActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F66FFC
};

// Class /Script/DFMAbility.DFMSmokeRingActor_1001303 (Size=0x7D8, Align=0x8, Flags=0x009000A4, StaticClass=0x1293562C)
class ADFMSmokeRingActor_1001303 : public ADFMAbilityDeformableSmokeActor {
public:
};

// Class /Script/DFMAbility.DFMSupportPackSubSystem (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x12724CB8)
class UDFMSupportPackSubSystem : public UWorldSubsystem {
public:
    AGPCharacter* LockTarget; // 0x0030(0x0008)
    UGPSupportLockerData* DataComp; // 0x0038(0x0008)
    bool bAmmoPackAddArmdedForceItem; // 0x0040(0x0001)
    bool bAsyncRayTracing; // 0x0041(0x0001)
    uint8_t Pad_00[0x6]; // 0x0042(0x0006)
    AActor* LastRayHitActor; // 0x0048(0x0008)
    TArray<AActor*> RayHitActors; // 0x0050(0x0010)
    TArray<uint64_t> LastSerchUins; // 0x0060(0x0010)
    uint8_t Pad_01[0x20]; // 0x0070(0x0020)
    UGPSupportWeaponMarkerItem* ItemCache; // 0x0090(0x0008)
    AGPCharacter* CharacterOwner; // 0x0098(0x0008)
    FTimerHandle MoveTimerTickHandle; // 0x00A0(0x0008)
    int32_t TickCounter; // 0x00A8(0x0004)
    uint8_t Pad_02[0x4]; // 0x00AC(0x0004)

    void AsyncRayTrace(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6713C
    void ClearSupportLockerData(int32_t SkillEntityIndex); // Flags=0x04040401, ParamsSize=0x4, Z_Construct=0x12F6717C
    void ClientSelfUseSupportPack(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F671BC
    void ClientUseSupportPack(TArray<ECharingSlot> CharingSlotList, bool bOnlySelf); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F671FC
    void DisableAutoShowBubble(AActor* SkillEntityIndex, ESupportType BubbleType, EAutoShowBubbleSourceType SourceType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F6723C
    void EnableAutoShowBubble(AActor* SkillEntityIndex, ESupportType BubbleType, EAutoShowBubbleSourceType SourceType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F6727C
    UDFMSupportPackSubSystem* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12F672BC
    bool HasTarget(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F672FC
    void LockerTick(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6733C
    void ServerUseSupportPack(AActor* Caster, AActor* Actor, ESupportType SupportType); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x12F6737C
    void SetSupportLockerData(int32_t SkillEntityIndex, TSubclassOf<UGPSupportLockerData> LockerData); // Flags=0x04040401, ParamsSize=0x10, Z_Construct=0x12F673BC
};

// Class /Script/DFMAbility.DFMThrowWeaponDataAppearanceComp (Size=0xD00, Align=0x10, Flags=0x00B000A4, StaticClass=0x128E4FA4)
class UDFMThrowWeaponDataAppearanceComp : public UThrowWeaponDataAppearanceComp {
public:
    bool bNeedAttachFX; // 0x0CA0(0x0001)
    EGPWeaponStateType StartAttachState; // 0x0CA1(0x0001)
    EGPWeaponStateType EndAttachState; // 0x0CA2(0x0001)
    uint8_t Pad_00[0x1]; // 0x0CA3(0x0001)
    FName PlayFXName; // 0x0CA4(0x0008)
    uint8_t Pad_01[0x4]; // 0x0CAC(0x0004)
    FTransform PlayFXTransform; // 0x0CB0(0x0030)
    FName PlayAttachSocketName; // 0x0CE0(0x0008)
    uint8_t Pad_02[0x18]; // 0x0CE8(0x0018)

    void ClearAttachFX(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F675BC
};

// Class /Script/DFMAbility.DFMThrowableBulletFreezeCannon (Size=0x19A0, Align=0x10, Flags=0x008000A4, StaticClass=0x128E4DF4)
class ADFMThrowableBulletFreezeCannon : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x4]; // 0x1910(0x0004)
    FName EnemyExplosionEffectId; // 0x1914(0x0008)
    uint8_t Pad_01[0x4]; // 0x191C(0x0004)
    float BounceResetTimerSeconds; // 0x1920(0x0004)
    uint8_t Pad_02[0x1]; // 0x1924(0x0001)
    bool bEnableHitVehicleExplosion; // 0x1925(0x0001)
    uint8_t Pad_03[0x2]; // 0x1926(0x0002)
    FName PreExplosionAudioName; // 0x1928(0x0008)
    FName FlyAudioName; // 0x1930(0x0008)
    FName FlyStopAudioName; // 0x1938(0x0008)
    uint8_t Pad_04[0x8]; // 0x1940(0x0008)
    TMap<FName, FAvatarAudioOperateHandle> AudioHandleMap; // 0x1948(0x0050)
    uint8_t Pad_05[0x8]; // 0x1998(0x0008)

    void BP_DoPlayExplosionEffect(bool bMakeDamage); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F673FC
    void MulticastClientMakeVehicleExplosionDamage(AActor* Vehicle, FVector_NetQuantize RelativePos); // Flags=0x00024CC0, ParamsSize=0x18, Z_Construct=0x12F6743C
    void PlayAudio(FName AudioName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F6747C
    void StopAudio(FName AudioName); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F674BC
};

// Class /Script/DFMAbility.DFMThrowableBulletFreezeSpray (Size=0x1980, Align=0x10, Flags=0x008000A4, StaticClass=0x128E4ECC)
class ADFMThrowableBulletFreezeSpray : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    FName FriendlySprayEffectId; // 0x1918(0x0008)
    FName EnemySprayEffectId; // 0x1920(0x0008)
    float DealyDeactivateTime; // 0x1928(0x0004)
    uint8_t Pad_01[0xC]; // 0x192C(0x000C)
    UFXResourceContainerComponent* SprayFXComp; // 0x1938(0x0008)
    uint8_t Pad_02[0x4]; // 0x1940(0x0004)
    float BounceResetTimerSeconds; // 0x1944(0x0004)
    uint8_t Pad_03[0x1]; // 0x1948(0x0001)
    bool bEnableHitVehicleExplosion; // 0x1949(0x0001)
    uint8_t Pad_04[0x2]; // 0x194A(0x0002)
    FName SprayFlyAudioName; // 0x194C(0x0008)
    uint8_t Pad_05[0x18]; // 0x1954(0x0018)
    FName SelfDestroyEffectId; // 0x196C(0x0008)
    uint8_t Pad_06[0xC]; // 0x1974(0x000C)

    bool GetThrowBlockingRotated(); // Flags=0x14020401, ParamsSize=0x1, Z_Construct=0x12F6753C
};

// Class /Script/DFMAbility.DFMTracingLineActor (Size=0x410, Align=0x10, Flags=0x009000A4, StaticClass=0x12C55B78)
class ADFMTracingLineActor : public AGPPreviewLineActor {
public:
};

// Class /Script/DFMAbility.DFMTriggerActionRouter (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x1282037C)
class UDFMTriggerActionRouter : public UObject {
public:
    uint8_t Pad_00[0x18]; // 0x0028(0x0018)
    TWeakObjectPtr<AGPCharacter> Owner; // 0x0040(0x0008)
    TArray<FAbilityTriggerActionEntry> ActiveEntries; // 0x0048(0x0010)
};

// Class /Script/DFMAbility.DFMTrigger_OnAssistKill (Size=0x48, Align=0x8, Flags=0x003010A0, StaticClass=0x1285B3A0)
class UDFMTrigger_OnAssistKill : public UDFMAbilityTrigger {
public:
    bool bFilterOutNPCAI; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)

    void HandleEvent(const FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F6767C
};

// Class /Script/DFMAbility.DFMTrigger_OnHealthCrossed (Size=0x60, Align=0x8, Flags=0x003010A0, StaticClass=0x12BD073C)
class UDFMTrigger_OnHealthCrossed : public UDFMAbilityTrigger {
public:
    EHealthCrossDirection Direction; // 0x0040(0x0001)
    EHealthThresholdMode ThresholdMode; // 0x0041(0x0001)
    uint8_t Pad_00[0x2]; // 0x0042(0x0002)
    float AbsoluteThreshold; // 0x0044(0x0004)
    float PercentageThreshold; // 0x0048(0x0004)
    uint8_t Pad_01[0x14]; // 0x004C(0x0014)
};

// Class /Script/DFMAbility.DFMTrigger_OnKill (Size=0x48, Align=0x8, Flags=0x003010A0, StaticClass=0x1285B474)
class UDFMTrigger_OnKill : public UDFMAbilityTrigger {
public:
    bool bFilterOutNPCAI; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)

    void HandleEvent(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F677BC
};

// Class /Script/DFMAbility.DFMTrigger_OnKnockDown (Size=0x48, Align=0x8, Flags=0x003010A0, StaticClass=0x1285B548)
class UDFMTrigger_OnKnockDown : public UDFMAbilityTrigger {
public:
    bool bFilterOutNPCAI; // 0x0040(0x0001)
    uint8_t Pad_00[0x7]; // 0x0041(0x0007)

    void HandleEvent(FKillInfo& KillInfo); // Flags=0x00440401, ParamsSize=0x238, Z_Construct=0x12F6783C
};

// Class /Script/DFMAbility.DFMTrigger_OnSkillEvent (Size=0x58, Align=0x8, Flags=0x003010A0, StaticClass=0x12BD07EC)
class UDFMTrigger_OnSkillEvent : public UDFMAbilityTrigger {
public:
    int32_t TargetSkillID; // 0x0040(0x0004)
    FGameplayTag TargetEventTag; // 0x0044(0x0008)
    uint8_t Pad_00[0xC]; // 0x004C(0x000C)
};

// Class /Script/DFMAbility.DFMVehicleAttachableSmokeGrenade (Size=0x1940, Align=0x10, Flags=0x008000A4, StaticClass=0x12C55C2C)
class ADFMVehicleAttachableSmokeGrenade : public AAbilityWeaponThrowableBullet {
public:
    TSubclassOf<ADFMAbilityVehicleAttachSmokeDeformableActor> AttachSmokeActorClass; // 0x1910(0x0008)
    TArray<FName> AttachOffsetSocketNames; // 0x1918(0x0010)
    FVector AttachOffsetFallback; // 0x1928(0x000C)
    bool bAllowMultipleOnSameVehicle; // 0x1934(0x0001)
    uint8_t Pad_00[0x3]; // 0x1935(0x0003)
    FName VOKey_SmokeVehicle; // 0x1938(0x0008)
};

// Class /Script/DFMAbility.DFMVehicleDetectorLockHudView (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x1285B61C)
class UDFMVehicleDetectorLockHudView : public UGPBaseHudView {
public:
    float SkillDurationProgress; // 0x0410(0x0004)
    float SkillRemainTime; // 0x0414(0x0004)
    float SkillTotalDuration; // 0x0418(0x0004)
    uint8_t Pad_00[0x4]; // 0x041C(0x0004)
    ADFMRemoteControlledVehicle* CachedVehicle; // 0x0420(0x0008)
    TMap<AGPCharacter*, FDetectorLockItemData> LockItemMap; // 0x0428(0x0050)

    UUserWidget* BP_CreateLockItemWidget(const FDetectorLockItemData& ItemData); // Flags=0x08480800, ParamsSize=0x28, Z_Construct=0x12F6793C
    void BP_DestroyLockItemWidget(const FDetectorLockItemData& ItemData); // Flags=0x08480800, ParamsSize=0x20, Z_Construct=0x12F6797C
    void BP_OnDetectorLockHide(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F679BC
    void BP_OnDetectorLockShow(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F679FC
    void BP_OnLockItemsUpdated(const TMap<AGPCharacter*, FDetectorLockItemData>& Map); // Flags=0x08480800, ParamsSize=0x50, Z_Construct=0x12F67A3C
    TMap<AGPCharacter*, FDetectorLockItemData> GetLockItemMap(); // Flags=0x54080401, ParamsSize=0x50, Z_Construct=0x12F67A7C
};

// Class /Script/DFMAbility.DFMVehicleDetectorSkillExecutor (Size=0x280, Align=0x10, Flags=0x001010A0, StaticClass=0x128618A8)
class UDFMVehicleDetectorSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    float DetectionInterval; // 0x0090(0x0004)
    float DetectionScopeWidthRatio; // 0x0094(0x0004)
    float DetectionScopeHeightRatio; // 0x0098(0x0004)
    float ExposureDetectionRange; // 0x009C(0x0004)
    float LockDetectionRange; // 0x00A0(0x0004)
    float LockDuration; // 0x00A4(0x0004)
    float LockDecayRate; // 0x00A8(0x0004)
    int32_t ExposureBuffId; // 0x00AC(0x0004)
    int32_t FacingAngleBuffId; // 0x00B0(0x0004)
    float FacingAngleThreshold; // 0x00B4(0x0004)
    FName LockTipName; // 0x00B8(0x0008)
    FName LockHudName; // 0x00C0(0x0008)
    float DetectionRangeToleranceMultiplier; // 0x00C8(0x0004)
    int32_t MaxReportTargetsPerRPC; // 0x00CC(0x0004)
    float AbnormalReportCooldown; // 0x00D0(0x0004)
    float ReportTimeout; // 0x00D4(0x0004)
    uint8_t Pad_00[0x1A8]; // 0x00D8(0x01A8)

    void OnLocalFocusStart(AActor* FocusActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F73F7C
    void OnLocalFocusStop(AActor* FocusActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F73FBC
};

// Class /Script/DFMAbility.DFMVehicleSkillBoss04BulletRoot (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x129356E8)
class ADFMVehicleSkillBoss04BulletRoot : public AActor {
public:
    USceneComponent* Root; // 0x0370(0x0008)
};

// Class /Script/DFMAbility.DFMVehicleSkillBoss04Component (Size=0x238, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E507C)
// Interfaces: AIHelicopterWeaponInterface(+0xF8)
class UDFMVehicleSkillBoss04Component : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    TWeakObjectPtr<AActor> CurrDamageMaker; // 0x0100(0x0008)
    TWeakObjectPtr<ADFMCharacter> CurrDamageTaker; // 0x0108(0x0008)
    TWeakObjectPtr<ADFMAIController> CurrDamageController; // 0x0110(0x0008)
    TArray<FVehicleBoss04WeaponInfo> WeaponConfig; // 0x0118(0x0010)
    TArray<UDFMVehicleSkillBoss04WeaponInstance*> WeaponInstance; // 0x0128(0x0010)
    bool bIsFiring; // 0x0138(0x0001)
    uint8_t Pad_01[0x3]; // 0x0139(0x0003)
    FName BodyMeshCompName; // 0x013C(0x0008)
    FVector CurDir; // 0x0144(0x000C)
    AActor* LockedTarget; // 0x0150(0x0008)
    uint8_t Pad_02[0x10]; // 0x0158(0x0010)
    bool bShowDebug; // 0x0168(0x0001)
    bool bTrailDebug; // 0x0169(0x0001)
    bool bUseBossPartyV2Shoot; // 0x016A(0x0001)
    uint8_t Pad_03[0x5]; // 0x016B(0x0005)
    UMeshComponent* MeshComp; // 0x0170(0x0008)
    TMap<FName, UMeshComponent*> SocketMeshs; // 0x0178(0x0050)
    FVehicleBoss04SkillState CurrentSkillState; // 0x01C8(0x0010)
    uint8_t Pad_04[0x54]; // 0x01D8(0x0054)
    float GunVoiceCD; // 0x022C(0x0004)
    uint8_t Pad_05[0x8]; // 0x0230(0x0008)

    void BP_SetAttackTargets(AActor* DamageMaker, AActor* DamageTaker); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F67B3C
    void MultCastFireToPoint(int32_t Index, int32_t BulletIndex, FVector Point, float BloomTime); // Flags=0x00824C40, ParamsSize=0x18, Z_Construct=0x12F67B7C
    void MultCastSetIsFire(bool bFire, float InDuration); // Flags=0x00024CC0, ParamsSize=0x8, Z_Construct=0x12F67BBC
    void MultCastUpdateShootDir(FVector Dir, AActor* LockTarget); // Flags=0x00824CC0, ParamsSize=0x18, Z_Construct=0x12F67BFC
    void OnRep_SkillState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F67C3C
    void ServerSetFireInfo(FVehicleBoss04SkillState StateInfo); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F67C7C
    void ServerSetIsFire(bool bFire, float InDuration); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F67CBC
    void ServerUpdateShootDir(FVector Dir, AActor* LockTarget); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x12F67CFC
};

// Class /Script/DFMAbility.DFMVehicleSkillBoss04WeaponBullet (Size=0x88, Align=0x8, Flags=0x009000A0, StaticClass=0x12B9AA54)
class UDFMVehicleSkillBoss04WeaponBullet : public UObject {
public:
    UStaticMeshComponent* MeshComponent; // 0x0028(0x0008)
    float Time; // 0x0030(0x0004)
    float Counter; // 0x0034(0x0004)
    FVector StartLoc; // 0x0038(0x000C)
    FVector TargetPoint; // 0x0044(0x000C)
    bool bIsServer; // 0x0050(0x0001)
    bool bDestoryed; // 0x0051(0x0001)
    bool bExplosioned; // 0x0052(0x0001)
    uint8_t Pad_00[0x5]; // 0x0053(0x0005)
    TArray<FGPAudioFuturePlayingID> AudioID; // 0x0058(0x0010)
    uint8_t Pad_01[0x10]; // 0x0068(0x0010)
    TArray<UFXResourceContainerComponent*> PSC; // 0x0078(0x0010)
};

// Class /Script/DFMAbility.DFMVehicleSkillBoss04WeaponInstance (Size=0x3958, Align=0x8, Flags=0x009000A0, StaticClass=0x1282042C)
class UDFMVehicleSkillBoss04WeaponInstance : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FSoftObjectLoader MeshLoader; // 0x0030(0x0018)
    TArray<FVehicleBoss04SoundRuntimeInfo> SoundRuntimeInfos; // 0x0048(0x0010)
    ADFMVehicleSkillBoss04BulletRoot* BulletRoot; // 0x0058(0x0008)
    float bImpactLightMinTime; // 0x0060(0x0004)
    uint8_t Pad_01[0xAC]; // 0x0064(0x00AC)
    AGPPlayerCameraManager* CachePlayerCameraManager; // 0x0110(0x0008)
    uint8_t Pad_02[0x37E8]; // 0x0118(0x37E8)
    TArray<UDFMVehicleSkillBoss04WeaponBullet*> Bullets; // 0x3900(0x0010)
    TArray<float> MobileBulletsCount; // 0x3910(0x0010)
    TArray<UDFMVehicleSkillBoss04WeaponBullet*> BulletsPool; // 0x3920(0x0010)
    TArray<FWeaponEffectRes> CreatedBulletTracerSPList; // 0x3930(0x0010)
    uint8_t Pad_03[0x4]; // 0x3940(0x0004)
    FLinearColor LineColor; // 0x3944(0x0010)
    uint8_t Pad_04[0x4]; // 0x3954(0x0004)
};

// Class /Script/DFMAbility.WeaponBulletBuff (Size=0x1010, Align=0x10, Flags=0x009000A4, StaticClass=0x136C1BD8)
// Interfaces: ADSDetectedInterface(+0xF60)
class AWeaponBulletBuff : public AWeaponBulletPhysicsSimulate {
public:
    uint8_t Pad_00[0x8]; // 0x0F60(0x0008)
    TArray<FAbilityDetectorBuffData> AddBuffIDs; // 0x0F68(0x0010)
    TArray<FAbilityDetectorBuffData> AddBuffIDs_Zoom; // 0x0F78(0x0010)
    TArray<FAbilityDetectorBuffData> HeadAddBuffIDs; // 0x0F88(0x0010)
    TArray<FAbilityDetectorBuffData> SelfAddBuffIDs; // 0x0F98(0x0010)
    bool UseZoom; // 0x0FA8(0x0001)
    uint8_t Pad_01[0x7]; // 0x0FA9(0x0007)
    TArray<FName> IgnoreTags; // 0x0FB0(0x0010)
    uint8_t Pad_02[0x8]; // 0x0FC0(0x0008)
    TSoftObjectPtr<UGPAudioEventAsset> FPPBeHited_2DAudio; // 0x0FC8(0x0028)
    FName HitTeammateFXID; // 0x0FF0(0x0008)
    FName HitTeammateHeadFXID; // 0x0FF8(0x0008)
    FName MaxDistanceDestroyFXID; // 0x1000(0x0008)
    bool ApplyKnockBack; // 0x1008(0x0001)
    uint8_t Pad_03[0x7]; // 0x1009(0x0007)

    ESkillLogicType BP_GetSkillLogicType(); // Flags=0x0C020C00, ParamsSize=0x1, Z_Construct=0x12F745BC
    void BreakThrouthScore(EScoreName score); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F745FC
    bool IsEnemy(AGPCharacterBase* CharecterA, AGPCharacterBase* CharecterB); // Flags=0x14020401, ParamsSize=0x18, Z_Construct=0x12F7463C
    bool IsEnemyBullet(AGPWeaponBulletBase* bullet); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F7467C
    bool IsNightMap(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x12F746BC
    bool IsSelfBullet(AGPWeaponBulletBase* bullet); // Flags=0x14020401, ParamsSize=0x10, Z_Construct=0x12F746FC
    void ServerAEffectBuff(const TArray<FAbilityDetectorBuffData>& AddBuffs, ADFMCharacter* dfmCharacter, bool add); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x12F7473C
};

// Class /Script/DFMAbility.DFMWeaponBulletFlareDetector (Size=0x12D0, Align=0x10, Flags=0x008000A4, StaticClass=0x128E5154)
// Interfaces: AbilityActorInterface(+0x1010), DamageTakerInterface(+0x1018), EMPTakerInterface(+0x1028), GPSkillThreatMarkerInterface(+0x1030), AttachableItemInterface(+0x1038)
class ADFMWeaponBulletFlareDetector : public AWeaponBulletBuff {
public:
    uint8_t Pad_00[0x34]; // 0x1010(0x0034)
    EFlareDetectorRuntimeState RuntimeState; // 0x1044(0x0001)
    EFlareDetectorRuntimeState RepRuntimeState; // 0x1045(0x0001)
    uint8_t Pad_01[0x2]; // 0x1046(0x0002)
    TArray<FFlareDetectorScanConfig> GameModeScanDataList; // 0x1048(0x0010)
    TArray<FAbilityDetectorBuffData> DetectorAddBuffIDs; // 0x1058(0x0010)
    TArray<FName> IgnoreTagArray; // 0x1068(0x0010)
    bool bNeedMarkEnemyInMap; // 0x1078(0x0001)
    uint8_t Pad_02[0x3]; // 0x1079(0x0003)
    FName FindEnemyVO; // 0x107C(0x0008)
    FName FindHeavyArmorEnemyVO; // 0x1084(0x0008)
    FName DeployVO; // 0x108C(0x0008)
    FName MarkEnemyVO; // 0x1094(0x0008)
    FName AttachVehicleVO; // 0x109C(0x0008)
    uint8_t Pad_03[0x4]; // 0x10A4(0x0004)
    FString ClientPostProcessEffectName; // 0x10A8(0x0010)
    UGPAudioEventAsset* RiseLoopAudioEvent; // 0x10B8(0x0008)
    UGPAudioEventAsset* BurningLoopAudioEvent; // 0x10C0(0x0008)
    UGPAudioEventAsset* HardSurfaceImpactAudioEvent; // 0x10C8(0x0008)
    UGPAudioEventAsset* ScanActivatedAudioEvent; // 0x10D0(0x0008)
    FName ScanActivatedEffectId; // 0x10D8(0x0008)
    FName HoverLoopEffectId; // 0x10E0(0x0008)
    FName HoverTrailEffectId; // 0x10E8(0x0008)
    FName ExtinguishEffectId; // 0x10F0(0x0008)
    FName DestroyedEffectId; // 0x10F8(0x0008)
    float ExtinguishEffectLeadTime; // 0x1100(0x0004)
    uint8_t Pad_04[0x4]; // 0x1104(0x0004)
    FString NightClientPostProcessEffectName; // 0x1108(0x0010)
    FString PostProcessEffectParameterName; // 0x1118(0x0010)
    FString PostProcessEffectColorParameterName; // 0x1128(0x0010)
    float PostProcessEffectFadeOutTime; // 0x1138(0x0004)
    FVector PostProcessEffectEdgeColor; // 0x113C(0x000C)
    FVector NightPostProcessEffectEdgeColor; // 0x1148(0x000C)
    float EnterHoverDelaySeconds; // 0x1154(0x0004)
    float DetectorLifeTime; // 0x1158(0x0004)
    float ScanInterval; // 0x115C(0x0004)
    float CylinderRadius; // 0x1160(0x0004)
    float CylinderHalfHeight; // 0x1164(0x0004)
    bool bDebugDrawScanCylinder; // 0x1168(0x0001)
    bool bDebugStageLog; // 0x1169(0x0001)
    bool bNeedBlockCheck; // 0x116A(0x0001)
    uint8_t Pad_05[0x1]; // 0x116B(0x0001)
    int32_t CheckBlockTime; // 0x116C(0x0004)
    float FlyingGravityScale; // 0x1170(0x0004)
    float HoverGravityScale; // 0x1174(0x0004)
    float HoverInitialVelocityScale; // 0x1178(0x0004)
    float FlareBounciness; // 0x117C(0x0004)
    float FlareFriction; // 0x1180(0x0004)
    float FlareBounceStopThreshold; // 0x1184(0x0004)
    bool bEnableSticky; // 0x1188(0x0001)
    uint8_t Pad_06[0x7]; // 0x1189(0x0007)
    TArray<TSoftClassPtr<AActor>> StickyVehicleClasses; // 0x1190(0x0010)
    TArray<FName> StickyVehicleTags; // 0x11A0(0x0010)
    bool bEnableStickyCharacter; // 0x11B0(0x0001)
    bool bCanBeDestroyed; // 0x11B1(0x0001)
    bool bTakeDamage; // 0x11B2(0x0001)
    uint8_t Pad_07[0x1]; // 0x11B3(0x0001)
    float MaxHP; // 0x11B4(0x0004)
    float CurrHP; // 0x11B8(0x0004)
    bool bTeammateDamage; // 0x11BC(0x0001)
    bool bSelfDamage; // 0x11BD(0x0001)
    uint8_t Pad_08[0x2]; // 0x11BE(0x0002)
    int32_t ThreatId; // 0x11C0(0x0004)
    float TranslucencySortDistance; // 0x11C4(0x0004)
    TSet<int32_t> ScanCharacterSet; // 0x11C8(0x0050)
    TArray<AActor*> LastCheckBlockedList; // 0x1218(0x0010)
    TArray<AActor*> Ignores; // 0x1228(0x0010)
    TWeakObjectPtr<AActor> StickyActor; // 0x1238(0x0008)
    uint8_t Pad_09[0x1C]; // 0x1240(0x001C)
    float DetectorEndTime; // 0x125C(0x0004)
    uint8_t Pad_0A[0x48]; // 0x1260(0x0048)
    int32_t HoverTrailEffectHandleIndex; // 0x12A8(0x0004)
    uint8_t Pad_0B[0x4]; // 0x12AC(0x0004)
    UFXResourceContainerComponent* HoverLoopEffectComp; // 0x12B0(0x0008)
    UFXResourceContainerComponent* HoverTrailEffectComp; // 0x12B8(0x0008)
    FName RealClientPostProcessEffectName; // 0x12C0(0x0008)
    uint8_t Pad_0C[0x8]; // 0x12C8(0x0008)

    void ActivateScanModeOnce(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F67F3C
    void ActiveClientPostProcessEffect(bool bActive); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F67F7C
    void AddScoreInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F67FBC
    bool CheckBlock(const FVector& ScanOrigin, AActor* Target, bool GetHeadPos); // Flags=0x00C80401, ParamsSize=0x20, Z_Construct=0x12F67FFC
    bool CheckDeformableBlock(const FVector& RayStart, const FVector& RayEnd, AActor* Target); // Flags=0x00C80401, ParamsSize=0x28, Z_Construct=0x12F6803C
    void ClearDetectorFromMinimap(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6807C
    void DebugDrawScanCylinder(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x12F680BC
    void DestroyFlare(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F680FC
    void EnterHoverState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6813C
    FVector GetScanOrigin(); // Flags=0x40880401, ParamsSize=0xC, Z_Construct=0x12F6817C
    void HandleHitEvent(const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x88, Z_Construct=0x12F681BC
    bool HasAnyDetectorBuff(ADFMCharacter* TargetChar); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F681FC
    bool IsInsideScanCylinder(const FVector& ScanOrigin, const FVector& TargetPoint); // Flags=0x40C80401, ParamsSize=0x1C, Z_Construct=0x12F6823C
    bool IsOnwerEnemyWithCharacter(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F6827C
    bool IsOnwerEnemyWithVehicle(ADFMVehicleBase* Vehicle); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F682BC
    bool IsValidScanTargetCharacter(ADFMCharacter* TargetChar); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F682FC
    void MulticastOnScanActivated(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F6833C
    void MulticastRemoveDetectorFromMinimap(uint32_t DetectorUniqueId); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x12F6837C
    void OnRep_RuntimeState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F683BC
    void PlayExtinguishEffect(bool bIsForceDestroyed); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F683FC
    void PlayHoverLoopEffect(const bool bWithTrail); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F6843C
    void PlayHoverTrailEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6847C
    void RegisterFXComp(UFXResourceContainerComponent* FXComp); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F684BC
    bool ShouldStickToCharacter(AActor* HitActor); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F684FC
    bool ShouldStickToVehicle(AActor* HitActor); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F6853C
    void StartExtinguishCountdown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6857C
    void StickToCharacter(AActor* HitActor, const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F685BC
    void StickToVehicle(AActor* HitActor, const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F685FC
    void StopHoverLoopEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6863C
    void StopHoverTrailEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6867C
    void SyncDetectorLocationsToTeamMates(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F686BC
    void TryScanCharacter(ADFMCharacter* TargetChar, const FVector& ScanOrigin, bool IsPassenger, int64_t& EffectAICnt, int64_t& EffectPlayerCnt, bool IsSecondCheck); // Flags=0x00C80401, ParamsSize=0x30, Z_Construct=0x12F686FC
    void TryScanEnemy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6873C
    void UpdateClientPostProcessEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6877C
};

// Class /Script/DFMAbility.DFMWeaponDataComponentFlameThrower (Size=0x3B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C55CE0)
class UDFMWeaponDataComponentFlameThrower : public UWeaponDataComponentFlameThrowerBase {
public:
    TScriptInterface<IWeaponDataComponentAppearanceInterface> DCAppearance; // 0x0230(0x0010)
    TScriptInterface<IWeaponProxyInterface> WeaponProxy; // 0x0240(0x0010)
    TEncryptedObjectPtr<UWeaponManagerComponent> WeaponManagerComponent; // 0x0250(0x0008)
    TEncryptedObjectPtr<AGPPlayerCameraManager> CachePlayerCameraManager; // 0x0258(0x0008)
    uint8_t Pad_00[0x8]; // 0x0260(0x0008)
    UGPAbilityEffectProxy* MuzzleFlash1P; // 0x0268(0x0008)
    UGPAbilityEffectProxy* FlamethrowerImpact1P; // 0x0270(0x0008)
    UGPAbilityEffectProxy* FlamethrowerEndPointFire1P; // 0x0278(0x0008)
    UGPAbilityEffectProxy* FlamethrowerFireLine3P; // 0x0280(0x0008)
    FName MuzzleFlash1PName; // 0x0288(0x0008)
    FName FlamethrowerImpact1PName; // 0x0290(0x0008)
    FName FlamethrowerEndPointFire1PName; // 0x0298(0x0008)
    FName FlamethrowerFireLine3PName; // 0x02A0(0x0008)
    int32_t MuzzleFlash1PMaxCache; // 0x02A8(0x0004)
    int32_t FlamethrowerImpact1PMaxCache; // 0x02AC(0x0004)
    int32_t FlamethrowerEndPointFire1PMaxCache; // 0x02B0(0x0004)
    int32_t FlamethrowerFireLine3PMaxCache; // 0x02B4(0x0004)
    FVector MuzzleFlash1PSizePreFire; // 0x02B8(0x000C)
    float MuzzleFlash1PRangePreFire; // 0x02C4(0x0004)
    float MuzzleFlash1PRate; // 0x02C8(0x0004)
    FVector MuzzleFlash1PSize; // 0x02CC(0x000C)
    FVector MuzzleFlash1PVelocity; // 0x02D8(0x000C)
    FVector MuzzleFlash1PStartPos; // 0x02E4(0x000C)
    FVector FlamethrowerImpact1PScale; // 0x02F0(0x000C)
    float FlamethrowerImpact1PPlayDelta; // 0x02FC(0x0004)
    FVector FlamethrowerEndPointFire1PScale; // 0x0300(0x000C)
    float FlamethrowerEndPointFire1PFireRate; // 0x030C(0x0004)
    float FlamethrowerEndPointFire1PSmokeRate; // 0x0310(0x0004)
    float FlamethrowerMuzzleFlash1pMinDis; // 0x0314(0x0004)
    float EndPointFireDelayTime; // 0x0318(0x0004)
    uint8_t Pad_01[0x4]; // 0x031C(0x0004)
    bool bEnableServerCorrect; // 0x0320(0x0001)
    uint8_t Pad_02[0x3]; // 0x0321(0x0003)
    float FireLine3P_0mRate; // 0x0324(0x0004)
    float FireLine3P_0mFireLifeTime; // 0x0328(0x0004)
    float FireLine3P_0mVelocity; // 0x032C(0x0004)
    float FireLine3P_0mSize; // 0x0330(0x0004)
    float FireLine3P_3mRate; // 0x0334(0x0004)
    float FireLine3P_3mFireLifeTime; // 0x0338(0x0004)
    float FireLine3P_3mVelocity; // 0x033C(0x0004)
    float FireLine3P_3mSize; // 0x0340(0x0004)
    float FireLine3P_10mRate; // 0x0344(0x0004)
    float FireLine3P_10mFireLifeTime; // 0x0348(0x0004)
    float FireLine3P_10mVelocity; // 0x034C(0x0004)
    float FireLine3P_10mSize; // 0x0350(0x0004)
    float FireLine3P_20mRate; // 0x0354(0x0004)
    float FireLine3P_20mFireLifeTime; // 0x0358(0x0004)
    float FireLine3P_20mVelocity; // 0x035C(0x0004)
    float FireLine3P_20mSize; // 0x0360(0x0004)
    bool bUseGunSocketForFire; // 0x0364(0x0001)
    uint8_t Pad_03[0x3]; // 0x0365(0x0003)
    UGPAudioEventAsset* LoopAudioEventStart; // 0x0368(0x0008)
    UGPAudioEventAsset* LoopAudioEventEnd; // 0x0370(0x0008)
    UGPAudioEventAsset* LoopAudioEventPreFire; // 0x0378(0x0008)
    FTimerHandle EffectTickHandle; // 0x0380(0x0008)
    FTimerHandle DelayEndFireHandle; // 0x0388(0x0008)
    FTimerHandle NumTickHandle; // 0x0390(0x0008)
    UMaterialInstanceDynamic* NumMat; // 0x0398(0x0008)
    UMaterialInstanceDynamic* NumCircleMat; // 0x03A0(0x0008)
    float TargetNum; // 0x03A8(0x0004)
    uint8_t Pad_04[0x4]; // 0x03AC(0x0004)
    float ContinusMinTime3P; // 0x03B0(0x0004)
    uint8_t Pad_05[0x4]; // 0x03B4(0x0004)
};

// Class /Script/DFMAbility.DFMWeaponFireModeFlameThrower (Size=0xA38, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD089C)
class UDFMWeaponFireModeFlameThrower : public UWeaponFireModeFlameThrowerBase {
public:
};

// Class /Script/DFMAbility.DFMWeaponFuncComponentJavelin (Size=0x408, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C55D94)
class UDFMWeaponFuncComponentJavelin : public UWeaponFuncComponentStingerMissile {
public:
};

// Class /Script/DFMAbility.DFMWeaponThrowableBulletFlareDetector (Size=0x1BE0, Align=0x10, Flags=0x009000A4, StaticClass=0x128E53DC)
// Interfaces: EMPTakerInterface(+0x1910)
class ADFMWeaponThrowableBulletFlareDetector : public ADFMAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    EFlareDetectorRuntimeState RuntimeState; // 0x1918(0x0001)
    EFlareDetectorRuntimeState RepRuntimeState; // 0x1919(0x0001)
    uint8_t Pad_01[0x6]; // 0x191A(0x0006)
    TArray<FFlareDetectorScanConfig> GameModeScanDataList; // 0x1920(0x0010)
    TArray<FAbilityDetectorBuffData> DetectorAddBuffIDs; // 0x1930(0x0010)
    TArray<FName> IgnoreTagArray; // 0x1940(0x0010)
    TArray<FAbilityDetectorBuffData> AddBuffIDs; // 0x1950(0x0010)
    TArray<FAbilityDetectorBuffData> HeadAddBuffIDs; // 0x1960(0x0010)
    TArray<FAbilityDetectorBuffData> SelfAddBuffIDs; // 0x1970(0x0010)
    bool bNeedMarkEnemyInMap; // 0x1980(0x0001)
    uint8_t Pad_02[0x3]; // 0x1981(0x0003)
    FName FindEnemyVO; // 0x1984(0x0008)
    FName FindHeavyArmorEnemyVO; // 0x198C(0x0008)
    FName DeployVO; // 0x1994(0x0008)
    FName MarkEnemyVO; // 0x199C(0x0008)
    FName AttachVehicleVO; // 0x19A4(0x0008)
    uint8_t Pad_03[0x4]; // 0x19AC(0x0004)
    FString ClientPostProcessEffectName; // 0x19B0(0x0010)
    UGPAudioEventAsset* RiseLoopAudioEvent; // 0x19C0(0x0008)
    UGPAudioEventAsset* BurningLoopAudioEvent; // 0x19C8(0x0008)
    UGPAudioEventAsset* HardSurfaceImpactAudioEvent; // 0x19D0(0x0008)
    UGPAudioEventAsset* ScanActivatedAudioEvent; // 0x19D8(0x0008)
    FName ScanActivatedEffectId; // 0x19E0(0x0008)
    FName HoverLoopEffectId; // 0x19E8(0x0008)
    FName HoverTrailEffectId; // 0x19F0(0x0008)
    FName ExtinguishEffectId; // 0x19F8(0x0008)
    FName DestroyedEffectId; // 0x1A00(0x0008)
    float ExtinguishEffectLeadTime; // 0x1A08(0x0004)
    uint8_t Pad_04[0x4]; // 0x1A0C(0x0004)
    FString NightClientPostProcessEffectName; // 0x1A10(0x0010)
    FString PostProcessEffectParameterName; // 0x1A20(0x0010)
    FString PostProcessEffectColorParameterName; // 0x1A30(0x0010)
    float PostProcessEffectFadeOutTime; // 0x1A40(0x0004)
    FVector PostProcessEffectEdgeColor; // 0x1A44(0x000C)
    FVector NightPostProcessEffectEdgeColor; // 0x1A50(0x000C)
    float EnterHoverDelaySeconds; // 0x1A5C(0x0004)
    float DetectorLifeTime; // 0x1A60(0x0004)
    float ScanInterval; // 0x1A64(0x0004)
    float CylinderRadius; // 0x1A68(0x0004)
    float CylinderHalfHeight; // 0x1A6C(0x0004)
    bool bDebugDrawScanCylinder; // 0x1A70(0x0001)
    bool bDebugStageLog; // 0x1A71(0x0001)
    bool bNeedBlockCheck; // 0x1A72(0x0001)
    uint8_t Pad_05[0x1]; // 0x1A73(0x0001)
    int32_t CheckBlockTime; // 0x1A74(0x0004)
    float FlyingGravityScale; // 0x1A78(0x0004)
    float HoverGravityScale; // 0x1A7C(0x0004)
    float HoverInitialVelocityScale; // 0x1A80(0x0004)
    float FlareBounciness; // 0x1A84(0x0004)
    float FlareFriction; // 0x1A88(0x0004)
    float FlareBounceStopThreshold; // 0x1A8C(0x0004)
    bool bEnableSticky; // 0x1A90(0x0001)
    uint8_t Pad_06[0x7]; // 0x1A91(0x0007)
    TArray<TSoftClassPtr<AActor>> StickyVehicleClasses; // 0x1A98(0x0010)
    float StickyActorDetectorDelaySeconds; // 0x1AA8(0x0004)
    uint8_t Pad_07[0x4]; // 0x1AAC(0x0004)
    TArray<FName> StickyVehicleTags; // 0x1AB0(0x0010)
    bool bEnableStickyCharacter; // 0x1AC0(0x0001)
    bool bCanBeDestroyed; // 0x1AC1(0x0001)
    bool bTakeDamage; // 0x1AC2(0x0001)
    uint8_t Pad_08[0x1]; // 0x1AC3(0x0001)
    float MaxHP; // 0x1AC4(0x0004)
    float CurrHP; // 0x1AC8(0x0004)
    bool bTeammateDamage; // 0x1ACC(0x0001)
    bool bSelfDamage; // 0x1ACD(0x0001)
    uint8_t Pad_09[0x2]; // 0x1ACE(0x0002)
    int32_t FlareThreatId; // 0x1AD0(0x0004)
    float FlareFXTranslucencySortDistance; // 0x1AD4(0x0004)
    TSet<int32_t> ScanCharacterSet; // 0x1AD8(0x0050)
    TArray<AActor*> LastCheckBlockedList; // 0x1B28(0x0010)
    TArray<AActor*> Ignores; // 0x1B38(0x0010)
    TWeakObjectPtr<AActor> StickyActor; // 0x1B48(0x0008)
    uint8_t Pad_0A[0x1C]; // 0x1B50(0x001C)
    float DetectorEndTime; // 0x1B6C(0x0004)
    uint8_t Pad_0B[0x4C]; // 0x1B70(0x004C)
    int32_t HoverTrailEffectHandleIndex; // 0x1BBC(0x0004)
    UFXResourceContainerComponent* HoverLoopEffectComp; // 0x1BC0(0x0008)
    UFXResourceContainerComponent* HoverTrailEffectComp; // 0x1BC8(0x0008)
    FName RealClientPostProcessEffectName; // 0x1BD0(0x0008)
    uint8_t Pad_0C[0x8]; // 0x1BD8(0x0008)

    void ActivateScanModeOnce(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F689BC
    void ActiveClientPostProcessEffect(bool bActive); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F689FC
    void AddScoreInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F68A3C
    bool CheckBlock(const FVector& ScanOrigin, AActor* Target, bool GetHeadPos); // Flags=0x00C80401, ParamsSize=0x20, Z_Construct=0x12F68A7C
    bool CheckDeformableBlock(const FVector& RayStart, const FVector& RayEnd, AActor* Target); // Flags=0x00C80401, ParamsSize=0x28, Z_Construct=0x12F68ABC
    void ClearDetectorFromMinimap(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F68AFC
    void DebugDrawScanCylinder(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x12F68B3C
    void DestroyFlare(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F68B7C
    void EnterHoverState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F68BBC
    FVector GetScanOrigin(); // Flags=0x40880401, ParamsSize=0xC, Z_Construct=0x12F68BFC
    void HandleHitEvent(const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x88, Z_Construct=0x12F68C3C
    bool HasAnyDetectorBuff(ADFMCharacter* TargetChar); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F68C7C
    bool IsInsideScanCylinder(const FVector& ScanOrigin, const FVector& TargetPoint); // Flags=0x40C80401, ParamsSize=0x1C, Z_Construct=0x12F68CBC
    bool IsOnwerEnemyWithCharacter(AGPCharacterBase* Character); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F68CFC
    bool IsOnwerEnemyWithVehicle(ADFMVehicleBase* Vehicle); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F68D3C
    bool IsValidScanTargetCharacter(ADFMCharacter* TargetChar); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F68D7C
    void MulticastOnScanActivated(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F68DBC
    void MulticastRemoveDetectorFromMinimap(uint32_t DetectorUniqueId); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x12F68DFC
    void OnRep_RuntimeState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F68E3C
    void OnStickyToCharacter(AActor* HitActor, const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F68E7C
    void OnStickyToVehicle(AActor* HitActor, const FHitResult& ImpactResult); // Flags=0x00480401, ParamsSize=0x90, Z_Construct=0x12F68EBC
    void PlayExtinguishEffect(bool bIsForceDestroyed); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F68EFC
    void PlayHoverLoopEffect(const bool bWithTrail); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F68F3C
    void PlayHoverTrailEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F68F7C
    void RegisterFXComp(UFXResourceContainerComponent* FXComp); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F68FBC
    bool ShouldStickToVehicle(AActor* HitActor); // Flags=0x40080401, ParamsSize=0x10, Z_Construct=0x12F68FFC
    void StartExtinguishCountdown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6903C
    void StopHoverLoopEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6907C
    void StopHoverTrailEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F690BC
    void SyncDetectorLocationsToTeamMates(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F690FC
    void TryScanCharacter(ADFMCharacter* TargetChar, const FVector& ScanOrigin, bool IsPassenger, int64_t& EffectAICnt, int64_t& EffectPlayerCnt, bool IsSecondCheck); // Flags=0x00C80401, ParamsSize=0x30, Z_Construct=0x12F6913C
    void TryScanEnemy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6917C
    void UpdateClientPostProcessEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F691BC
};

// Class /Script/DFMAbility.DFMWeaponThrowableStunGrenade (Size=0x1D90, Align=0x10, Flags=0x008000A4, StaticClass=0x128E54B4)
// Interfaces: EMPTakerInterface(+0x1910)
class ADFMWeaponThrowableStunGrenade : public AAbilityWeaponThrowableBullet {
public:
    uint8_t Pad_00[0x8]; // 0x1910(0x0008)
    bool bUseMobileHitCapsuleSize; // 0x1918(0x0001)
    uint8_t Pad_01[0x3]; // 0x1919(0x0003)
    float MobileHitCapsuleRadius; // 0x191C(0x0004)
    float MobileHitCapsuleHalfHeight; // 0x1920(0x0004)
    uint8_t Pad_02[0x8]; // 0x1924(0x0008)
    float Health; // 0x192C(0x0004)
    TArray<FStunGrenadeData> StunGrenadeData; // 0x1930(0x0010)
    float PullBackToServerTolerance; // 0x1940(0x0004)
    float PullBackToServerTolerance2; // 0x1944(0x0004)
    FName AIBeFlashStaggerConfigName; // 0x1948(0x0008)
    FName InvalidatedLandFXName; // 0x1950(0x0008)
    FName DestroyedByDamageFXName; // 0x1958(0x0008)
    uint8_t Pad_03[0x8]; // 0x1960(0x0008)
    TArray<FName> TrackingBoneNames; // 0x1968(0x0010)
    TArray<FName> WaterSurfaceTrackingBoneNames; // 0x1978(0x0010)
    bool bFoundTarget; // 0x1988(0x0001)
    bool bProjectileDontNeedTrackingByMovement; // 0x1989(0x0001)
    uint8_t Pad_04[0x2]; // 0x198A(0x0002)
    FVector LockedTargetLocation; // 0x198C(0x000C)
    uint64_t LockedTargetUin; // 0x1998(0x0008)
    TArray<FScannedCharacterInfo> ScannedCharacters; // 0x19A0(0x0010)
    uint8_t Pad_05[0x10]; // 0x19B0(0x0010)
    TSet<int32_t> AlreadyScannedCharacterGUIDs; // 0x19C0(0x0050)
    FStunGrenadeData CurrentStunGrenadeData; // 0x1A10(0x0048)
    float StartTrackingTime; // 0x1A58(0x0004)
    float TrackingTimeInternal; // 0x1A5C(0x0004)
    uint8_t Pad_06[0x4]; // 0x1A60(0x0004)
    EStunGrenadeMovementState LocalMovementState; // 0x1A64(0x0001)
    uint8_t Pad_07[0x3]; // 0x1A65(0x0003)
    FMovementStateRepData MovementStateRepData; // 0x1A68(0x001C)
    uint8_t Pad_08[0x14]; // 0x1A84(0x0014)
    TSet<int32_t> ClientMarkedCharacterGUIDs; // 0x1A98(0x0050)
    TMap<int32_t, bool> ClientCharacterLockStates; // 0x1AE8(0x0050)
    uint8_t Pad_09[0x28]; // 0x1B38(0x0028)
    TArray<FName> LineTraceBoneNameArray; // 0x1B60(0x0010)
    float DelayPlayFlyAnim; // 0x1B70(0x0004)
    uint8_t Pad_0A[0xC]; // 0x1B74(0x000C)
    TMap<FName, TSoftObjectPtr<UAnimSequenceBase>> AnimMap; // 0x1B80(0x0050)
    FName SmokeEffectID; // 0x1BD0(0x0008)
    float AngleDiffTolerance; // 0x1BD8(0x0004)
    float MaxWaitingRotateTime; // 0x1BDC(0x0004)
    float SlowDownRateOverride; // 0x1BE0(0x0004)
    uint8_t Pad_0B[0xC]; // 0x1BE4(0x000C)
    TMap<FName, UAnimSequenceBase*> AnimObjMap; // 0x1BF0(0x0050)
    uint8_t Pad_0C[0x8]; // 0x1C40(0x0008)
    UFXResourceContainerComponent* SmokeEffectContainer; // 0x1C48(0x0008)
    uint8_t Pad_0D[0x8]; // 0x1C50(0x0008)
    TArray<FStunGrenadeFXConfig> FXConfig; // 0x1C58(0x0010)
    FName FlyAudioName; // 0x1C68(0x0008)
    FName PreExplosionAudioName; // 0x1C70(0x0008)
    FName HoverAudioName; // 0x1C78(0x0008)
    FName BeLockWarningAudioName; // 0x1C80(0x0008)
    FName CompleteLockAudioName; // 0x1C88(0x0008)
    FName BounceAudioName; // 0x1C90(0x0008)
    float BounceAudioCD; // 0x1C98(0x0004)
    uint8_t Pad_0E[0x4]; // 0x1C9C(0x0004)
    TMap<FName, FAvatarAudioOperateHandle> AudioHandleMap; // 0x1CA0(0x0050)
    bool bEnableLaserEffect; // 0x1CF0(0x0001)
    bool bUseLaserMesh; // 0x1CF1(0x0001)
    uint8_t Pad_0F[0x6]; // 0x1CF2(0x0006)
    UStaticMesh* LaserMesh; // 0x1CF8(0x0008)
    UMaterialInterface* LaserMeshMaterial; // 0x1D00(0x0008)
    FVector LaserMeshDefScale; // 0x1D08(0x000C)
    FName LaserEffectName; // 0x1D14(0x0008)
    FName LaserSocketName; // 0x1D1C(0x0008)
    float LaserTraceTickInterval_PC; // 0x1D24(0x0004)
    float LaserTraceTickInterval_Mobile; // 0x1D28(0x0004)
    bool bEnableMobileLaserTrace; // 0x1D2C(0x0001)
    uint8_t Pad_10[0x3]; // 0x1D2D(0x0003)
    float LaserTraceMaxLength; // 0x1D30(0x0004)
    FName LaserPointEffectName; // 0x1D34(0x0008)
    bool bEnableLaserPreciseHit_HD; // 0x1D3C(0x0001)
    bool bEnableLaserPreciseHit; // 0x1D3D(0x0001)
    uint8_t Pad_11[0x2]; // 0x1D3E(0x0002)
    UFXResourceContainerComponent* LaserEffectComponent; // 0x1D40(0x0008)
    uint8_t Pad_12[0x8]; // 0x1D48(0x0008)
    UStaticMeshComponent* LaserMeshComp; // 0x1D50(0x0008)
    uint8_t Pad_13[0x20]; // 0x1D58(0x0020)
    UFXResourceContainerComponent* LaserPointEffectComponent; // 0x1D78(0x0008)
    uint8_t Pad_14[0x10]; // 0x1D80(0x0010)

    void AdjustHitCapsuleSizeByPlatform(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F692BC
    void CacheLocalOwnerState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F692FC
    void MulticastClientOnEMPDestroy(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x12F6933C
    void OnAnimLoadFinish(TArray<FSoftObjectPath> AssetRef); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F6937C
    void OnDelayPlayAnimTimerFinish(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F693BC
    void OnRep_LockedTargetLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F693FC
    void OnRep_LockedTargetUin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6943C
    void OnRep_MovementStateRepData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6947C
    void OnRep_ScannedCharacters(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F694BC
    void PlaySmokeEffect(bool bActive); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F694FC
    void UpdateLaserPointEffect(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6953C
    void UpdateLaserPreciseHitForCharacter(const FVector& LaserStart, const FVector& TraceDirection, float TraceLength, const FHitResult& AsyncHitResult); // Flags=0x00C80401, ParamsSize=0xA4, Z_Construct=0x12F6957C
};

// Class /Script/DFMAbility.DFMWeaponThrowable_1001303 (Size=0x1980, Align=0x10, Flags=0x009000A4, StaticClass=0x128E522C)
class ADFMWeaponThrowable_1001303 : public AAbilityWeaponThrowableBullet {
public:
    TArray<FSpawnDeformableActorConfig> SpawnConfig; // 0x1910(0x0010)
    TSubclassOf<AGPDeformableActor> DeformableActorClass; // 0x1920(0x0008)
    float OuterRadius; // 0x1928(0x0004)
    float InnerRadius; // 0x192C(0x0004)
    float KillScoreAreaHalfHeight; // 0x1930(0x0004)
    float CellSize; // 0x1934(0x0004)
    float StartAngleDeg; // 0x1938(0x0004)
    float SpanAngleDeg; // 0x193C(0x0004)
    TEnumAsByte<ECollisionChannel> ObstacleTraceChannel; // 0x1940(0x0001)
    uint8_t Pad_00[0x3]; // 0x1941(0x0003)
    int32_t MaxBFSCells; // 0x1944(0x0004)
    TArray<float> ConnectionTraceHeights; // 0x1948(0x0010)
    int32_t RequiredPassCount; // 0x1958(0x0004)
    int32_t MinSegmentPileCount; // 0x195C(0x0004)
    TArray<AGPDeformableActor*> SpawnedRingSmokeActors; // 0x1960(0x0010)
    bool bDeformablesSpawned; // 0x1970(0x0001)
    uint8_t Pad_01[0xF]; // 0x1971(0x000F)

    TSubclassOf<AGPDeformableActor> GetDeformableActorClass(); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F6887C
    int32_t GetGameMapID(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F688BC
    int32_t GetGamePlayMode(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F688FC
};

// Class /Script/DFMAbility.DelayDestroySkeletalMesh (Size=0xF80, Align=0x10, Flags=0x00B010A4, StaticClass=0x129351C4)
class UDelayDestroySkeletalMesh : public USkeletalMeshComponent {
public:
};

// Class /Script/DFMAbility.EMPBuffCueHandler (Size=0x148, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD094C)
class UEMPBuffCueHandler : public UGPEffectCueHandler {
public:
};

// Class /Script/DFMAbility.EnvQueryContext_PlayerCharacter (Size=0x30, Align=0x8, Flags=0x000010A0, StaticClass=0x12718C48)
class UEnvQueryContext_PlayerCharacter : public UEnvQueryContext {
public:
    float EnemySearchRadius; // 0x0028(0x0004)
    bool bIgnoreEnemy; // 0x002C(0x0001)
    bool bIgnoreTeammate; // 0x002D(0x0001)
    bool bIgnoreSelf; // 0x002E(0x0001)
    uint8_t Pad_00[0x1]; // 0x002F(0x0001)
};

// Class /Script/DFMAbility.EnvQueryGenerator_CallAISpawnBasePoint (Size=0x108, Align=0x8, Flags=0x008010A0, StaticClass=0x12BCED48)
class UEnvQueryGenerator_CallAISpawnBasePoint : public UEnvQueryGenerator_ProjectedPoints {
public:
    FAIDataProviderFloatValue GridSize; // 0x0080(0x0038)
    FAIDataProviderFloatValue SpaceBetween; // 0x00B8(0x0038)
    TSubclassOf<UEnvQueryContext> GenerateAround; // 0x00F0(0x0008)
    FVector CenterLocationOffset; // 0x00F8(0x000C)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
};

// Class /Script/DFMAbility.EnvQueryTest_CallAISpawnPosition_BestDistanceToPlayer (Size=0x208, Align=0x8, Flags=0x008000A0, StaticClass=0x12BCEBE8)
class UEnvQueryTest_CallAISpawnPosition_BestDistanceToPlayer : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> PlayerCharacterContext; // 0x01F8(0x0008)
    float BestDistance; // 0x0200(0x0004)
    uint8_t Pad_00[0x4]; // 0x0204(0x0004)
};

// Class /Script/DFMAbility.EnvQueryTest_CallAISpawnPosition_Visibility (Size=0x208, Align=0x8, Flags=0x008000A0, StaticClass=0x12BCEB38)
class UEnvQueryTest_CallAISpawnPosition_Visibility : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> PlayerCharacterContext; // 0x01F8(0x0008)
    TEnumAsByte<EDrawDebugTrace> DrawType; // 0x0200(0x0001)
    uint8_t Pad_00[0x3]; // 0x0201(0x0003)
    float WidthMargin; // 0x0204(0x0004)
};

// Class /Script/DFMAbility.EnvQueryTest_NotInWater (Size=0x1F8, Align=0x8, Flags=0x008000A0, StaticClass=0x12BCEC98)
class UEnvQueryTest_NotInWater : public UEnvQueryTest {
public:
};

// Class /Script/DFMAbility.ExtinguishIncendiaryComponent (Size=0x130, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E558C)
class UExtinguishIncendiaryComponent : public UActorComponent {
public:
    FName CheckRangeTag; // 0x00F8(0x0008)
    EDiffuseAreaType ExtinguishAreaType; // 0x0100(0x0001)
    uint8_t Pad_00[0x7]; // 0x0101(0x0007)
    UShapeComponent* RangeCheckCache; // 0x0108(0x0008)
    bool bIsAddExplosionEvent; // 0x0110(0x0001)
    uint8_t Pad_01[0x7]; // 0x0111(0x0007)
    TArray<FBox> CustomBoxes; // 0x0118(0x0010)
    bool bIsActivate; // 0x0128(0x0001)
    uint8_t Pad_02[0x7]; // 0x0129(0x0007)

    void ActiveCustomBox(int32_t BoxIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F695FC
    void AddCustomBox(FBox box); // Flags=0x00820401, ParamsSize=0x1C, Z_Construct=0x12F6963C
    bool CheckIsActivate(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F6967C
    void DeactiveCustomBox(int32_t BoxIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F696BC
    bool DoCheckCell(const FVector& CellPos, const FQuat& CellQuat, const FVector& CellHalfExtent); // Flags=0x40C20401, ParamsSize=0x30, Z_Construct=0x12F696FC
    void DoCustomExtinguish(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F6973C
    void DoExtinguish(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12F6977C
    void DoOneCustomExtinguish(FBox box); // Flags=0x40820401, ParamsSize=0x1C, Z_Construct=0x12F697BC
    int32_t GetCustomBoxNum(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F697FC
    void OnDoExplosion(AGPWeaponBulletThrowableProjectile* Grenade); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F6983C
    void RemoveCustomBoxes(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6987C
    void SetbActivate(bool bNewActivate); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12F698BC
};

// Class /Script/DFMAbility.FiringBleedingCueHandler (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x1285B6F0)
class UFiringBleedingCueHandler : public UGPEffectCueHandler {
public:
    EAnimFirefightingType Type; // 0x0148(0x0001)
    bool bIsCancelWeaponOperate; // 0x0149(0x0001)
    bool bIsCheckCharacterCanFastFire; // 0x014A(0x0001)
    uint8_t Pad_00[0x1]; // 0x014B(0x0001)
    FName ActionTipsName; // 0x014C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0154(0x0004)
    FString ActionTipsLocKey; // 0x0158(0x0010)
    uint8_t Pad_02[0x5]; // 0x0168(0x0005)
    bool bIsActionTipsShow; // 0x016D(0x0001)
    uint8_t Pad_03[0x2]; // 0x016E(0x0002)
    FTimerHandle TickTimerHandle; // 0x0170(0x0008)
    FText NarcotizeText; // 0x0178(0x0018)

    void DoHideBionicSpyTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F698FC
    void DoHideFirefightingTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6993C
    void DoHideNarcotizeTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6997C
    void DoHideTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F699BC
    void DoHideZoyaSwarmsTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F699FC
    void DoShowBionicSpyTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69A3C
    void DoShowFirefightingTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69A7C
    void DoShowNarcotizeTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69ABC
    void DoShowTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69AFC
    void DoShowZoyaSwarmsTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69B3C
    void DoTimerTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69B7C
    void ExitTryCloseTips(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69BBC
    bool Is1P(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F69BFC
    bool IsCanSetActionTipsState(); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F69C3C
    void OnInputTypeChanged(EGPInputType InputType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F69C7C
    void SetDFHDActionTipsState(bool bIsShow); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F69CBC
    void StartTickTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69CFC
    void StopTickTimer(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F69D3C
    void TryCancelWeaponOperate(); // Flags=0x40080401, ParamsSize=0x0, Z_Construct=0x12F69D7C
};

// Class /Script/DFMAbility.FootprintTrackerActor (Size=0x560, Align=0x8, Flags=0x009000A4, StaticClass=0x128E5664)
class AFootprintTrackerActor : public AFootprintTrackerBaseActor {
public:
    FName NeedTickCheckTag; // 0x0370(0x0008)
    TArray<TSubclassOf<UObject>> NeedTickCheckClass; // 0x0378(0x0010)
    bool OBHideFootprint; // 0x0388(0x0001)
    uint8_t Pad_00[0x3]; // 0x0389(0x0003)
    float FootprintFadeInTime; // 0x038C(0x0004)
    float FootprintCheckNextDelay; // 0x0390(0x0004)
    int32_t ISMInstanceDataTickCheckNum; // 0x0394(0x0004)
    TEnumAsByte<ECollisionChannel> FootprintZTraceChannel; // 0x0398(0x0001)
    uint8_t Pad_01[0x3]; // 0x0399(0x0003)
    float FootprintZCheckStartOffset; // 0x039C(0x0004)
    float FootprintZCheckEndOffset; // 0x03A0(0x0004)
    float FootprintZCheckMaxValidOffset; // 0x03A4(0x0004)
    float FootprintZOffset; // 0x03A8(0x0004)
    float FootprintOffset; // 0x03AC(0x0004)
    FVector FootprintSize; // 0x03B0(0x000C)
    bool bIsUseCustomData; // 0x03BC(0x0001)
    uint8_t Pad_02[0x3]; // 0x03BD(0x0003)
    float CustomValue; // 0x03C0(0x0004)
    FName FootprintMeshKey; // 0x03C4(0x0008)
    FName PreviewMaterialKey; // 0x03CC(0x0008)
    FName SearchedMaterialKey; // 0x03D4(0x0008)
    FName LeftFootprintFXKey; // 0x03DC(0x0008)
    FName RightFootprintFXKey; // 0x03E4(0x0008)
    FName SearchedLeftFootprintFXKey; // 0x03EC(0x0008)
    FName SearchedRightFootprintFXKey; // 0x03F4(0x0008)
    bool bEnableFootprintFX; // 0x03FC(0x0001)
    uint8_t Pad_03[0x3]; // 0x03FD(0x0003)
    float FootprintFXRadius; // 0x0400(0x0004)
    float FootprintFXReleaseRadius; // 0x0404(0x0004)
    int32_t MaxFootprintFXNum; // 0x0408(0x0004)
    float FootprintFXCheckInterval; // 0x040C(0x0004)
    UInstancedStaticMeshComponent* ISMComponent; // 0x0410(0x0008)
    TArray<UInstancedStaticMeshComponent*> RecycledISMComponents; // 0x0418(0x0010)
    TMap<uint32_t, FFootprintTrackerPlayerData> AllPlayerDataMap; // 0x0428(0x0050)
    uint32_t CurrTickInsPlayerUid; // 0x0478(0x0004)
    uint32_t CurrTickInsPlayerFootprintNum; // 0x047C(0x0004)
    bool bIsInitTraceParm; // 0x0480(0x0001)
    uint8_t Pad_04[0x97]; // 0x0481(0x0097)
    int32_t MainFootprintNum; // 0x0518(0x0004)
    bool bIsNeedShowFootprint; // 0x051C(0x0001)
    uint8_t Pad_05[0x3]; // 0x051D(0x0003)
    UStaticMesh* ResolvedMesh; // 0x0520(0x0008)
    TArray<UMaterialInterface*> ResolvedBaseMaterials; // 0x0528(0x0010)
    TArray<UMaterialInterface*> ResolvedSearchedMaterials; // 0x0538(0x0010)
    uint8_t Pad_06[0x18]; // 0x0548(0x0018)

    void ApplyResolvedAssets(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F69DBC
    void ApplyResolvedMaterials(UInstancedStaticMeshComponent* TargetISM, const TArray<UMaterialInterface*>& ResolvedMaterials); // Flags=0x40440401, ParamsSize=0x18, Z_Construct=0x12F69DFC
    bool AutoFitGround(FVector& FootprintLocation, FRotator& FootprintRotator); // Flags=0x00C40401, ParamsSize=0x1C, Z_Construct=0x12F69E3C
    void CalcPrintShowData(FFootprintTrackerPlayerData& TargetData, uint32_t GroupID, int32_t FootprintIndex); // Flags=0x00440401, ParamsSize=0x90, Z_Construct=0x12F69E7C
    void DoTickISMInstanceData(FFootprintTrackerPlayerData& PlayerData, UInstancedStaticMeshComponent* TargetISM, TArray<FFootprintIsmData>& TargetDataArray, int32_t InstanceIndex); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x12F69EBC
    FFootprintTrackerPlayerData GetOrAddPlayerData(uint32_t TargetUid); // Flags=0x00040401, ParamsSize=0x90, Z_Construct=0x12F69EFC
    UInstancedStaticMeshComponent* GetOrCreateISMComponent(bool bIsSearched); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F69F3C
    void InitISMComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F69F7C
    void InitTraceParms(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F69FBC
    bool IsNeedTickCheck(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F69FFC
    void OnFootprintAssetsLoaded(TArray<FSoftObjectPath> LoadedPaths); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F6A03C
    FAvatarFXOperateHandle PlayFootprintFX(const FVector& FootprintLocation, const FRotator& FootprintRotator, bool bIsLeftFootprint, bool bIsSearched); // Flags=0x00C40401, ParamsSize=0x30, Z_Construct=0x12F6A07C
    void RecycleISMComponent(UInstancedStaticMeshComponent* TargetISM); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F6A0BC
    void RefreshAllISMInstance(FFootprintTrackerPlayerData& TargetData, bool bIsMainOnly); // Flags=0x00440401, ParamsSize=0x90, Z_Construct=0x12F6A0FC
    void RefreshISMShowState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6A13C
    void RemovePlayerData(uint32_t TargetUid); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6A17C
    void StartFootprintAssetsResolve(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6A1BC
    void StartFootprintFX(FFootprintTrackerData& Footprint, FFootprintTrackerGroupData& GroupData, int32_t FootprintIndex); // Flags=0x00440401, ParamsSize=0x78, Z_Construct=0x12F6A1FC
    void StopAllFootprintFX(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6A23C
    void StopFootprintFX(FFootprintTrackerData& Footprint, FFootprintTrackerGroupData& GroupData); // Flags=0x00440401, ParamsSize=0x70, Z_Construct=0x12F6A27C
    void StopGroupFootprintFX(FFootprintTrackerGroupData& GroupData); // Flags=0x00440401, ParamsSize=0x40, Z_Construct=0x12F6A2BC
    void TickFootprintFXRange(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F6A2FC
    void TickISMInstanceData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6A33C
    void TickNextTickISMInstanceData(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6A37C
    void TickPlayerData(FFootprintTrackerPlayerData& TargetData, float DeltaTime); // Flags=0x00440401, ParamsSize=0x90, Z_Construct=0x12F6A3BC
    void TickShowState(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F6A3FC
    void TryFindNexTickGroup(FFootprintTrackerPlayerData& TargetData); // Flags=0x00440401, ParamsSize=0x88, Z_Construct=0x12F6A43C
};

// Class /Script/DFMAbility.FootprintTrackerCueHandler (Size=0x148, Align=0x8, Flags=0x008000A0, StaticClass=0x12BD09FC)
class UFootprintTrackerCueHandler : public UGPEffectCueHandler {
public:
};

// Class /Script/DFMAbility.ForbidRemoteRescueVolumeActor (Size=0x3C8, Align=0x8, Flags=0x009000A4, StaticClass=0x128E573C)
class AForbidRemoteRescueVolumeActor : public AActor {
public:
    UBoxComponent* CollisionBox; // 0x0370(0x0008)
    uint8_t Pad_00[0x50]; // 0x0378(0x0050)

    void OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x12F6A4BC
    void OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x12F6A4FC
};

// Class /Script/DFMAbility.FreezeDataConfig (Size=0x110, Align=0x8, Flags=0x001000A0, StaticClass=0x128BEEB8)
class UFreezeDataConfig : public UDataAsset {
public:
    float FreezeTimeoutThreshold; // 0x0030(0x0004)
    float ProxyFreezeCooldown; // 0x0034(0x0004)
    float C403ActiveSkillFreezeScaler; // 0x0038(0x0004)
    float DamageFreezeImmunityDuration; // 0x003C(0x0004)
    float VehicleFreezeCheckInterval; // 0x0040(0x0004)
    float FreezeZoneSurfaceFriction; // 0x0044(0x0004)
    EGroundEffectSparsifyStrategy SparsifyStrategy; // 0x0048(0x0001)
    uint8_t Pad_00[0x3]; // 0x0049(0x0003)
    float GroundEffectSparsity; // 0x004C(0x0004)
    FVector GroundEffectVoxelSize; // 0x0050(0x000C)
    float MultiScaleMinCellSize; // 0x005C(0x0004)
    float MultiScaleCoverageThreshold; // 0x0060(0x0004)
    int32_t MultiScaleMinVoxelCount; // 0x0064(0x0004)
    float MultiScaleQuadrantMinCoverage; // 0x0068(0x0004)
    TEnumAsByte<ECollisionChannel> GroundTraceChannel; // 0x006C(0x0001)
    uint8_t Pad_01[0x3]; // 0x006D(0x0003)
    float GroundTraceHeightUp; // 0x0070(0x0004)
    float GroundTraceHeightDown; // 0x0074(0x0004)
    float GroundSurfaceMaxAngle; // 0x0078(0x0004)
    float NormalConsistencyAngle; // 0x007C(0x0004)
    float HeightConsistencyMaxRatio; // 0x0080(0x0004)
    float LargeCellMaxSlopeZRatio; // 0x0084(0x0004)
    float FloatingCheckZTolerance; // 0x0088(0x0004)
    uint8_t Pad_02[0x4]; // 0x008C(0x0004)
    TArray<FMultiScaleEffectQualityLimit> MultiScaleEffectQualityLimits; // 0x0090(0x0010)
    TArray<FMultiScaleEffectQualityLimit> MediumScaleEffectQualityLimits; // 0x00A0(0x0010)
    TArray<FMultiScaleEffectQualityLimit> LargeScaleEffectQualityLimits; // 0x00B0(0x0010)
    float CullNearDistance; // 0x00C0(0x0004)
    float CullFarDistance; // 0x00C4(0x0004)
    TArray<FMultiScaleEffectQualityLimit> MobileMultiScaleEffectQualityLimits; // 0x00C8(0x0010)
    TArray<FMultiScaleEffectQualityLimit> MobileMediumScaleEffectQualityLimits; // 0x00D8(0x0010)
    TArray<FMultiScaleEffectQualityLimit> MobileLargeScaleEffectQualityLimits; // 0x00E8(0x0010)
    bool bDrawVoxelBoundary; // 0x00F8(0x0001)
    uint8_t Pad_03[0x3]; // 0x00F9(0x0003)
    int32_t ExtinguishEffectVoxelThreshold; // 0x00FC(0x0004)
    float ZoneGroupOverlapThreshold; // 0x0100(0x0004)
    float ZoneGroupMaxDistance; // 0x0104(0x0004)
    float ZoneGroupMaxSpan; // 0x0108(0x0004)
    uint8_t Pad_04[0x4]; // 0x010C(0x0004)
};

// Class /Script/DFMAbility.FreezePauseAnimCueHandler (Size=0x198, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD0AAC)
class UFreezePauseAnimCueHandler : public UGPEffectCueHandler {
public:
    bool bEnableDynamicPauseAnimSwitch; // 0x0148(0x0001)
    uint8_t Pad_00[0x7]; // 0x0149(0x0007)
    TArray<EFSMCharacterState> DeferPauseAnimStates; // 0x0150(0x0010)
    TArray<EFSMCharacterState> PauseAnimSkipTickStates; // 0x0160(0x0010)
    TArray<TEnumAsByte<EMovementMode>> DeferPauseAnimMovementModes; // 0x0170(0x0010)
    TArray<EGPCustomMovementType> DeferPauseAnimCustomMovementTypes; // 0x0180(0x0010)
    bool bPauseUsingItemMeshAnims; // 0x0190(0x0001)
    uint8_t Pad_01[0x7]; // 0x0191(0x0007)
};

// Class /Script/DFMAbility.FreezeZoneManagerComponent (Size=0x500, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E5814)
class UFreezeZoneManagerComponent : public UGPFreezeZoneManagerComponent {
public:
    bool bInitialized; // 0x00F8(0x0001)
    uint8_t Pad_00[0x97]; // 0x00F9(0x0097)
    float FreezeTimeoutThreshold; // 0x0190(0x0004)
    float ProxyFreezeCooldown; // 0x0194(0x0004)
    uint8_t Pad_01[0x50]; // 0x0198(0x0050)
    TArray<ADFMAbilityDoorDisabler*> DoorDisablerStrongRefs; // 0x01E8(0x0010)
    uint8_t Pad_02[0x90]; // 0x01F8(0x0090)
    float VehicleFreezeCheckInterval; // 0x0288(0x0004)
    float FreezeZoneSurfaceFriction; // 0x028C(0x0004)
    uint8_t Pad_03[0x4]; // 0x0290(0x0004)
    EGroundEffectSparsifyStrategy SparsifyStrategy; // 0x0294(0x0001)
    uint8_t Pad_04[0x3]; // 0x0295(0x0003)
    float GroundEffectSparsity; // 0x0298(0x0004)
    uint8_t Pad_05[0xB4]; // 0x029C(0x00B4)
    float MultiScaleMinCellSize; // 0x0350(0x0004)
    float MultiScaleCoverageThreshold; // 0x0354(0x0004)
    int32_t MultiScaleMinVoxelCount; // 0x0358(0x0004)
    float MultiScaleQuadrantMinCoverage; // 0x035C(0x0004)
    TArray<AActor*> TraceIgnoredActors; // 0x0360(0x0010)
    uint8_t Pad_06[0xF0]; // 0x0370(0x00F0)
    float ZoneGroupOverlapThreshold; // 0x0460(0x0004)
    float ZoneGroupMaxDistance; // 0x0464(0x0004)
    float ZoneGroupMaxSpan; // 0x0468(0x0004)
    uint8_t Pad_07[0x14]; // 0x046C(0x0014)
    UFreezeDataConfig* CachedDataConfig; // 0x0480(0x0008)
    uint8_t Pad_08[0x78]; // 0x0488(0x0078)

    void OnRep_bInitialized(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6A63C
};

// Class /Script/DFMAbility.GPEffectAbilityC204MakeNoise (Size=0x160, Align=0x8, Flags=0x008000A0, StaticClass=0x12BD0B5C)
class UGPEffectAbilityC204MakeNoise : public UGPEffectCueHandler {
public:
    UGPAudioEventAsset* AudioEvent; // 0x0148(0x0008)
    float AttenuationCoeff; // 0x0150(0x0004)
    FGPAudioFuturePlayingID PlayingID; // 0x0154(0x0008)
    uint8_t Pad_00[0x4]; // 0x015C(0x0004)
};

// Class /Script/DFMAbility.GPEffectAbilityC204PassiveSOL (Size=0x168, Align=0x8, Flags=0x008000A0, StaticClass=0x12BD0C0C)
class UGPEffectAbilityC204PassiveSOL : public UGPEffectCueHandler {
public:
    TArray<FListenRangePoint> ListenRangePoints; // 0x0148(0x0010)
    AGPCharacterBase* OwnerCharacter; // 0x0158(0x0008)
    float CachedListenRange; // 0x0160(0x0004)
    float CachedListenCoeff; // 0x0164(0x0004)
};

// Class /Script/DFMAbility.GPWeaponAbilityFireModeDirectLauncher (Size=0x488, Align=0x8, Flags=0x009000A0, StaticClass=0x1285B898)
class UGPWeaponAbilityFireModeDirectLauncher : public UGPWeaponAbilityFireModeLauncher {
public:
    UGPWeaponFireModeParamsAbilityDirectLauncher* DirectLauncherParams; // 0x0480(0x0008)

    bool CheckIsClientOnlyThrowConfig(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F6AFFC
    void SpawnGrenade(const FVector& StartLocation, const FVector& FireRotation, const FVector& AffectInitVelocity, const uint64_t& BulletGuid); // Flags=0x00C40401, ParamsSize=0x30, Z_Construct=0x12F6B03C
};

// Class /Script/DFMAbility.LeftWeaponFireModeGrenadeLauncher (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x1369E8CC)
class ULeftWeaponFireModeGrenadeLauncher : public ULeftWeaponFireMode {
public:
    ULeftWeaponFireModeGrenadeLauncherParams* GrenadeLauncherParams; // 0x00E8(0x0008)
    TWeakObjectPtr<AActor> LastSpawnProjectile; // 0x00F0(0x0008)

    bool CheckIsClientOnlyThrowConfig(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x12F6B47C
    void DoFailedSwitchWeapon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6B4BC
    void DoFire(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F6B4FC
    void GetFireTraceLocation(FVector& OutStartLocation, FRotator& OutFireRotation); // Flags=0x00C80400, ParamsSize=0x18, Z_Construct=0x12F6B53C
    AGPWeaponBulletThrowableProjectile* SpawnThrowableProjectile(const FVector& StartLocation, const FVector& StartForward, const FVector& AffectInitVelocity, const uint64_t& BulletGuid); // Flags=0x00C80401, ParamsSize=0x38, Z_Construct=0x12F6B57C
    bool ValidateFireInfo(const FWeaponFireRepInfo& InFireRepInfo); // Flags=0x00480401, ParamsSize=0xC0, Z_Construct=0x12F6B5BC
};

// Class /Script/DFMAbility.GPWeaponFireModeChainHook (Size=0x110, Align=0x8, Flags=0x009000A0, StaticClass=0x1285B96C)
class UGPWeaponFireModeChainHook : public ULeftWeaponFireModeGrenadeLauncher {
public:
    UGPWeaponFireModeChainHookParams* ChainHookParams; // 0x00F8(0x0008)
    FChainHookWeakNetConfig WeakNetConfig; // 0x0100(0x0010)

    void ClearPreviewData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6B0FC
};

// Class /Script/DFMAbility.LeftWeaponFireModeGrenadeLauncherParams (Size=0x1A0, Align=0x8, Flags=0x009010A0, StaticClass=0xE628F74)
class ULeftWeaponFireModeGrenadeLauncherParams : public UGPWeaponFireModeParamsBase {
public:
    TSubclassOf<AAbilityWeaponThrowableBullet> LauncherBulletClass; // 0x0178(0x0008)
    FName SocketName; // 0x0180(0x0008)
    float OwnerVelocityFactor; // 0x0188(0x0004)
    bool DSValidateStartPos; // 0x018C(0x0001)
    uint8_t Pad_00[0x3]; // 0x018D(0x0003)
    float DSValidateDSDistance; // 0x0190(0x0004)
    float DSAllowFireTimeDelay; // 0x0194(0x0004)
    float DSValidateDSDistance_HD; // 0x0198(0x0004)
    float DSAllowFireTimeDelay_HD; // 0x019C(0x0004)
};

// Class /Script/DFMAbility.GPWeaponFireModeChainHookParams (Size=0x1C0, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF028)
class UGPWeaponFireModeChainHookParams : public ULeftWeaponFireModeGrenadeLauncherParams {
public:
    FChainHookWeakNetConfig WeakNetConfigHD; // 0x01A0(0x0010)
    FChainHookWeakNetConfig WeakNetConfigMobile; // 0x01B0(0x0010)
};

// Class /Script/DFMAbility.GPWeaponFireModeParamsAbilityDirectLauncher (Size=0x228, Align=0x8, Flags=0x009010A0, StaticClass=0x128BEF70)
class UGPWeaponFireModeParamsAbilityDirectLauncher : public UGPWeaponFireModeParamsAbilityLauncher {
public:
    TSubclassOf<AAbilityWeaponThrowableBullet> LauncherBulletClass; // 0x0200(0x0008)
    FName SocketName; // 0x0208(0x0008)
    float IntersectionPointLength; // 0x0210(0x0004)
    FVector TargetOffset; // 0x0214(0x000C)
    float OwnerVelocityFactor; // 0x0220(0x0004)
    uint8_t Pad_00[0x4]; // 0x0224(0x0004)
};

// Class /Script/DFMAbility.GamePlayTagUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1285B7C4)
class UGamePlayTagUtils : public UBlueprintFunctionLibrary {
public:

    bool ActorHasAllGameplayTags(AActor* Actor, const FGameplayTagContainer& TagContainer); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12F6A9BC
    bool ActorHasAnyGameplayTags(AActor* Actor, const FGameplayTagContainer& TagContainer); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12F6A9FC
    bool ActorHasGameplayTag(AActor* Actor, FGameplayTag TagToCheck); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6AA3C
    int32_t AddGameplayTagToActor(AActor* Actor, FGameplayTag TagToAdd); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6AABC
    bool AddGameplayTagsToActor(AActor* Actor, const FGameplayTagContainer& TagsToAdd); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12F6AA7C
    bool BindOnGameplayTagAdded(AActor* Actor, const FScriptDelegate& OnTagAddedDelegate); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12F6AAFC
    bool BindOnGameplayTagRemoved(AActor* Actor, const FScriptDelegate& OnTagRemovedDelegate); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12F6AB3C
    bool ClearAllActorGameplayTags(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6AB7C
    void FindAllActorsWithAllTags(UObject* WorldContextObject, const FGameplayTagContainer& RequiredTags, TArray<AActor*>& OutActors, TSubclassOf<AActor> ActorClass); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12F6ABBC
    void FindAllActorsWithAnyTags(UObject* WorldContextObject, const FGameplayTagContainer& AnyTags, TArray<AActor*>& OutActors, TSubclassOf<AActor> ActorClass); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12F6ABFC
    void FindAllActorsWithTag(UObject* WorldContextObject, FGameplayTag TagToFind, TArray<AActor*>& OutActors, TSubclassOf<AActor> ActorClass); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12F6AC3C
    bool GetActorGameplayTags(AActor* Actor, FGameplayTagContainer& OutTagContainer); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12F6AC7C
    int32_t GetActorTagCount(AActor* Actor, FGameplayTag TagToCheck); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6ACBC
    UGameplayTagComponent* GetGameplayTagComponent(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6ACFC
    UGameplayTagComponent* GetOrCreateGameplayTagComponent(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6AD3C
    int32_t RemoveGameplayTagFromActor(AActor* Actor, FGameplayTag TagToRemove); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6AD7C
    bool RemoveGameplayTagsFromActor(AActor* Actor, const FGameplayTagContainer& TagsToRemove); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12F6ADBC
    int32_t SetActorTagCount(AActor* Actor, FGameplayTag TagToSet, int32_t Count); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6ADFC
    bool UnbindAllGameplayTagEvents(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6AE3C
    bool UnbindOnGameplayTagAdded(AActor* Actor, const FScriptDelegate& OnTagAddedDelegate); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12F6AE7C
    bool UnbindOnGameplayTagRemoved(AActor* Actor, const FScriptDelegate& OnTagRemovedDelegate); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12F6AEBC
};

// Class /Script/DFMAbility.GameplayTagComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E58EC)
class UGameplayTagComponent : public UActorComponent {
public:
    FGameplayTagContainer InitialGameplayTags; // 0x00F8(0x0020)
    FMulticastInlineDelegate OnGameplayTagAdded; // 0x0118(0x0010)
    FMulticastInlineDelegate OnGameplayTagRemoved; // 0x0128(0x0010)
    FGameplayTagContainer OwnedGameplayTags; // 0x0138(0x0020)
    TMap<FGameplayTag, int32_t> TagCountMap; // 0x0158(0x0050)

    int32_t AddGameplayTag(FGameplayTag TagToAdd); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F6A6FC
    void AddGameplayTags(const FGameplayTagContainer& TagsToAdd); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12F6A73C
    void ClearAllTags(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F6A77C
    void GetOwnedGameplayTags(FGameplayTagContainer& OutTagContainer); // Flags=0x54420401, ParamsSize=0x20, Z_Construct=0x12F6A7BC
    int32_t GetTagCount(FGameplayTag TagToCheck); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12F6A7FC
    bool HasAllMatchingGameplayTags(const FGameplayTagContainer& TagContainer); // Flags=0x54420401, ParamsSize=0x28, Z_Construct=0x12F6A83C
    bool HasAnyMatchingGameplayTags(const FGameplayTagContainer& TagContainer); // Flags=0x54420401, ParamsSize=0x28, Z_Construct=0x12F6A87C
    bool HasMatchingGameplayTag(FGameplayTag TagToCheck); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x12F6A8BC
    int32_t RemoveGameplayTag(FGameplayTag TagToRemove); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12F6A8FC
    void RemoveGameplayTags(const FGameplayTagContainer& TagsToRemove); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12F6A93C
    int32_t SetTagCount(FGameplayTag TagToSet, int32_t Count); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F6A97C
};

// Class /Script/DFMAbility.HeavyAttackThrowableWeapon (Size=0x1650, Align=0x10, Flags=0x009000A4, StaticClass=0x12C55E48)
class AHeavyAttackThrowableWeapon : public ADFMWeapon {
public:
};

// Class /Script/DFMAbility.IncendiaryOutrageLavaFuncComponent (Size=0x5B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C55EFC)
class UIncendiaryOutrageLavaFuncComponent : public UAbilityAvatarFuncComponent {
public:
    FIncendiaryLavaAssetBundle LavaAssetBundle; // 0x0110(0x00B0)
    int32_t MeshCellMerge; // 0x01C0(0x0004)
    int32_t MeshCellMergeMobile; // 0x01C4(0x0004)
    TArray<FName> DecalKeyList; // 0x01C8(0x0010)
    TMap<EPerfGearQualityLevel, FIncendiaryLavaDecalKeyListEntry> DecalKeyListOverrideByQuality; // 0x01D8(0x0050)
    int32_t DecalCellMerge; // 0x0228(0x0004)
    FName MeshFadeInProgressID; // 0x022C(0x0008)
    float MeshFadeInDuration; // 0x0234(0x0004)
    bool bMeshFadeInScaleEnabled; // 0x0238(0x0001)
    uint8_t Pad_00[0x7]; // 0x0239(0x0007)
    FRuntimeFloatCurve MeshFadeInScaleCurve; // 0x0240(0x00A0)
    TMap<FName, float> InitialScalarParameters; // 0x02E0(0x0050)
    FName MeshFadeOutProgressID; // 0x0330(0x0008)
    float MeshFadeOutDuration; // 0x0338(0x0004)
    float MeshLifetimeSeconds; // 0x033C(0x0004)
    bool bEnableMeshSpawnOnMobile; // 0x0340(0x0001)
    EPerfGearQualityLevel MobileMeshMinQualityLevel; // 0x0341(0x0001)
    uint8_t Pad_01[0x2]; // 0x0342(0x0002)
    int32_t MaxLavaMeshNumPerArea; // 0x0344(0x0004)
    int32_t MaxLavaMeshNumPerAreaOnMobile; // 0x0348(0x0004)
    float LavaMeshGenerateRadius; // 0x034C(0x0004)
    float LavaMeshGenerateRadiusOnMobile; // 0x0350(0x0004)
    float MinSpacing; // 0x0354(0x0004)
    float MinSpacingOnMobile; // 0x0358(0x0004)
    float MeshGlobalMinSpacing; // 0x035C(0x0004)
    float MeshGlobalMinSpacingOnMobile; // 0x0360(0x0004)
    float MeshGlobalMaxVerticalSeparation; // 0x0364(0x0004)
    float MeshGlobalMaxVerticalSeparationOnMobile; // 0x0368(0x0004)
    float MeshScaleMin; // 0x036C(0x0004)
    float MeshScaleMinOnMobile; // 0x0370(0x0004)
    float MeshScaleMax; // 0x0374(0x0004)
    float MeshScaleMaxOnMobile; // 0x0378(0x0004)
    float MeshYawMin; // 0x037C(0x0004)
    float MeshYawMax; // 0x0380(0x0004)
    int32_t RandomSeedSalt; // 0x0384(0x0004)
    float DecalLifetimeSeconds; // 0x0388(0x0004)
    float DecalFadeInDuration; // 0x038C(0x0004)
    float DecalFadeOutDuration; // 0x0390(0x0004)
    int32_t MaxLavaDecalNumPerArea; // 0x0394(0x0004)
    float LavaDecalGenerateRadius; // 0x0398(0x0004)
    float DecalMinSpacing; // 0x039C(0x0004)
    float DecalGlobalMinSpacing; // 0x03A0(0x0004)
    float DecalGlobalMaxVerticalSeparation; // 0x03A4(0x0004)
    float DecalGlobalOverlapTimeThreshold; // 0x03A8(0x0004)
    float DecalScale; // 0x03AC(0x0004)
    float DecalYawMin; // 0x03B0(0x0004)
    float DecalYawMax; // 0x03B4(0x0004)
    int32_t DecalRandomSeedSalt; // 0x03B8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03BC(0x0004)
    TArray<FVector2D> GroundSampleOffsetsNormalized; // 0x03C0(0x0010)
    float GroundSampleHorizontalRadius; // 0x03D0(0x0004)
    float TraceStartHeightAbove; // 0x03D4(0x0004)
    float TraceEndHeightBelow; // 0x03D8(0x0004)
    float FloatingHitRatioMinThreshold; // 0x03DC(0x0004)
    float WaterSurfaceHitRatioRejectThreshold; // 0x03E0(0x0004)
    float MaxSlopeAngleDegrees; // 0x03E4(0x0004)
    float NormalConsistencyThreshold; // 0x03E8(0x0004)
    float MaxResidualThreshold; // 0x03EC(0x0004)
    TArray<FVector2D> DecalGroundSampleOffsetsNormalized; // 0x03F0(0x0010)
    float DecalGroundSampleHorizontalRadius; // 0x0400(0x0004)
    float DecalTraceStartHeightAbove; // 0x0404(0x0004)
    float DecalTraceEndHeightBelow; // 0x0408(0x0004)
    float DecalFloatingHitRatioMinThreshold; // 0x040C(0x0004)
    float DecalWaterSurfaceHitRatioRejectThreshold; // 0x0410(0x0004)
    float DecalMaxSlopeAngleDegrees; // 0x0414(0x0004)
    float DecalNormalConsistencyThreshold; // 0x0418(0x0004)
    float DecalMaxResidualThreshold; // 0x041C(0x0004)
    ADFMAbilityIncendiaryArea* CachedIncendiaryArea; // 0x0420(0x0008)
    TMap<int32_t, FIncendiaryLavaMeshProxy> MeshProxies; // 0x0428(0x0050)
    TMap<int32_t, FIncendiaryLavaDecalProxy> DecalProxies; // 0x0478(0x0050)
    uint8_t Pad_03[0xE8]; // 0x04C8(0x00E8)
};

// Class /Script/DFMAbility.SkillDeploymentBase (Size=0xB40, Align=0x8, Flags=0x009000A4, StaticClass=0xE62B640)
// Interfaces: GPMarkableActorInterface(+0xA50), EMPTakerInterface(+0xA60), GPSkillThreatMarkerInterface(+0xA68)
class ASkillDeploymentBase : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x20]; // 0x0A50(0x0020)
    EAbilityDetectorTriggerType CurrTriggerState; // 0x0A70(0x0001)
    uint8_t Pad_01[0x1C]; // 0x0A71(0x001C)
    bool bMaxDistanceToDestroyed; // 0x0A8D(0x0001)
    uint8_t Pad_02[0x7]; // 0x0A8E(0x0007)
    bool bNeedAutoAttachToSurface; // 0x0A95(0x0001)
    uint8_t Pad_03[0x2]; // 0x0A96(0x0002)
    float AttachToSurfaceDis; // 0x0A98(0x0004)
    FName MapIconColor_Self; // 0x0A9C(0x0008)
    FName MapIconColor_TeamMate; // 0x0AA4(0x0008)
    FName MapIconColor_CampMate; // 0x0AAC(0x0008)
    EDFMMapIconType MapIconType; // 0x0AB4(0x0001)
    uint8_t Pad_04[0x3]; // 0x0AB5(0x0003)
    TArray<EDFMGamePlayMode> MapIconGameModeTypes; // 0x0AB8(0x0010)
    bool bShowMapIconForTeammate; // 0x0AC8(0x0001)
    uint8_t Pad_05[0x3]; // 0x0AC9(0x0003)
    float TraceOffset; // 0x0ACC(0x0004)
    bool bCheckImpendingDeathTargetSOL; // 0x0AD0(0x0001)
    uint8_t Pad_06[0x7]; // 0x0AD1(0x0007)
    TArray<EAICharacterTag> IgnoreAITagList; // 0x0AD8(0x0010)
    FName EMPEffect; // 0x0AE8(0x0008)
    bool bAffectByEmp; // 0x0AF0(0x0001)
    bool bEnableDeployInWater; // 0x0AF1(0x0001)
    bool bEnableMobileUICheck; // 0x0AF2(0x0001)
    bool bCanPickup; // 0x0AF3(0x0001)
    float PickUpDistance; // 0x0AF4(0x0004)
    bool bNeedPickUpTrace; // 0x0AF8(0x0001)
    uint8_t Pad_07[0x7]; // 0x0AF9(0x0007)
    FText RecycleText; // 0x0B00(0x0018)
    float PickUpDirectionDegree; // 0x0B18(0x0004)
    bool bCanActivate; // 0x0B1C(0x0001)
    uint8_t Pad_08[0x3]; // 0x0B1D(0x0003)
    float ActivateDistance; // 0x0B20(0x0004)
    float ActiveDirectionDegree; // 0x0B24(0x0004)
    float ValidateExtraDistance; // 0x0B28(0x0004)
    float MaxDistanceToDestroy; // 0x0B2C(0x0004)
    float DestroyDistanceCheckDelayTime; // 0x0B30(0x0004)
    float DestroyDistanceCheckUIOffsetTime; // 0x0B34(0x0004)
    ESkillRecycleType RecycleType; // 0x0B38(0x0001)
    ETacticalEquipmentMarkerType TacticalEquipmentMarker; // 0x0B39(0x0001)
    uint8_t Pad_09[0x2]; // 0x0B3A(0x0002)
    int32_t ThreatId; // 0x0B3C(0x0004)

    void BP_ClientEmpAffect(bool bAffected); // Flags=0x08080800, ParamsSize=0x1, Z_Construct=0x12F71C7C
    void BP_SpawnByHeavyAttack(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F71CBC
    void CheckAttachedParent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F71CFC
    void DelayExit(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x12F71D3C
    void EMPDisable(float EMPAffectTime); // Flags=0x00084CC0, ParamsSize=0x4, Z_Construct=0x12F71D7C
    void EMPRecover(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F71DBC
    void OnCharacterArmedForceChanged(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F71DFC
    void OnCharacterBeKnockedDown(FKillInfo& KillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x12F71E3C
    void OnCharacterDead(AGPCharacterBase* character, AController* Killer, UDamageType* DamageType); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12F71E7C
    void OnRep_TriggerState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F71EBC
    void TryAutoAttachToSurface(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F71EFC
};

// Class /Script/DFMAbility.IntelligentSmoke (Size=0xB60, Align=0x8, Flags=0x009000A4, StaticClass=0x128E59C4)
class AIntelligentSmoke : public ASkillDeploymentBase {
public:
    ADFMSkillSmokeActor* SmokeActor; // 0x0B40(0x0008)
    uint8_t Pad_00[0x8]; // 0x0B48(0x0008)
    TSubclassOf<ADFMSkillSmokeActor> SmokeActorClass; // 0x0B50(0x0008)
    int32_t SmokeId; // 0x0B58(0x0004)
    float ActivateToDestroyTime; // 0x0B5C(0x0004)

    void BP_ClientActivated(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12F6B33C
    void MulticastActivated(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x12F6B37C
};

// Class /Script/DFMAbility.InventoryItem_RemoteControlCar (Size=0x9E0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BD0CBC)
class UInventoryItem_RemoteControlCar : public UInventoryItemBase {
public:
    uint8_t Pad_00[0x8]; // 0x09D8(0x0008)
};

// Class /Script/DFMAbility.InventoryItem_ToyCar (Size=0x9E0, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD0D6C)
class UInventoryItem_ToyCar : public UInventoryItemBase {
public:
    uint8_t Pad_00[0x8]; // 0x09D8(0x0008)
};

// Class /Script/DFMAbility.MarkOutlineBuffEntityBase (Size=0x1D8, Align=0x8, Flags=0x001000A0, StaticClass=0x1369E978)
class UMarkOutlineBuffEntityBase : public UDFMCharacterBuffEntityBase {
public:
    TArray<FName> ApplyOutLineBuffType; // 0x01A8(0x0010)
    EOutLineEffectType OutLineType; // 0x01B8(0x0008)
    float MapMarkEnemyIconTime; // 0x01C0(0x0004)
    FName MarkUIAudioName; // 0x01C4(0x0008)
    FName BeMarkedUIAudioName; // 0x01CC(0x0008)
    uint8_t Pad_00[0x4]; // 0x01D4(0x0004)
};

// Class /Script/DFMAbility.NitrogenZoneActor (Size=0xE68, Align=0x8, Flags=0x009000A4, StaticClass=0x128E5A9C)
// Interfaces: GPMarkableActorInterface(+0xA50), GPSkillThreatMarkerInterface(+0xA60)
class ANitrogenZoneActor : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x68]; // 0x0A50(0x0068)
    FVector OwnerBulletLocation; // 0x0AB8(0x000C)
    uint8_t Pad_01[0x4]; // 0x0AC4(0x0004)
    USceneComponent* SceneRoot; // 0x0AC8(0x0008)
    UAbilityVoxelizationComponent* AbilityVoxelizationComponent; // 0x0AD0(0x0008)
    UExtinguishIncendiaryComponent* ExtinguishIncendiaryComponent; // 0x0AD8(0x0008)
    TWeakObjectPtr<UFreezeZoneManagerComponent> FreezeManager; // 0x0AE0(0x0008)
    TSet<TWeakObjectPtr<AActor>> ActorsInZone; // 0x0AE8(0x0050)
    bool bNitrogenZoneInitialized; // 0x0B38(0x0001)
    uint8_t Pad_02[0x3]; // 0x0B39(0x0003)
    float InitialFreezeValue; // 0x0B3C(0x0004)
    float DoorDisablerSpawnDelay; // 0x0B40(0x0004)
    int32_t NitrogenZoneAttackerID; // 0x0B44(0x0004)
    TMap<int32_t, int32_t> NitrogenZoneAttackerIDOverrideMap; // 0x0B48(0x0050)
    uint8_t Pad_03[0x20]; // 0x0B98(0x0020)
    float PlatformMoveDestroyThreshold; // 0x0BB8(0x0004)
    float PlatformCheckInterval; // 0x0BBC(0x0004)
    uint8_t Pad_04[0x8]; // 0x0BC0(0x0008)
    TArray<TWeakObjectPtr<AActor>> DisabledRadiationSourceActors; // 0x0BC8(0x0010)
    uint8_t Pad_05[0x8]; // 0x0BD8(0x0008)
    bool bAddMarker; // 0x0BE0(0x0001)
    uint8_t Pad_06[0x3]; // 0x0BE1(0x0003)
    int32_t ThreatId; // 0x0BE4(0x0004)
    bool bThreatMarkerActive; // 0x0BE8(0x0001)
    uint8_t Pad_07[0x3]; // 0x0BE9(0x0003)
    float ServerBeginPlayTime; // 0x0BEC(0x0004)
    TSet<TWeakObjectPtr<ADFMCharacter>> CharactersInZoneForThreat; // 0x0BF0(0x0050)
    TSet<TWeakObjectPtr<AActor>> VehiclesScored; // 0x0C40(0x0050)
    TSet<TWeakObjectPtr<AGPCharacter>> InitialFreezeAppliedCharacters; // 0x0C90(0x0050)
    bool bEnableAutoHitFeedBack; // 0x0CE0(0x0001)
    uint8_t Pad_08[0x3]; // 0x0CE1(0x0003)
    float HitFeedBackInterval; // 0x0CE4(0x0004)
    uint8_t Pad_09[0x8]; // 0x0CE8(0x0008)
    FSoftObjectPath AppearanceBlueprintHD; // 0x0CF0(0x0018)
    FSoftObjectPath AppearanceBlueprintMobile; // 0x0D08(0x0018)
    TSoftClassPtr<UObject> AppearanceBlueprintHDClass; // 0x0D20(0x0028)
    TSoftClassPtr<UObject> AppearanceBlueprintMobileClass; // 0x0D48(0x0028)
    uint8_t Pad_0A[0x8]; // 0x0D70(0x0008)
    TSubclassOf<UObject> LoadedAppearanceClass; // 0x0D78(0x0008)
    uint8_t Pad_0B[0x30]; // 0x0D80(0x0030)
    AGPWeaponBulletThrowableProjectile* ZoneBulletOwner; // 0x0DB0(0x0008)
    bool bPlayEffect; // 0x0DB8(0x0001)
    bool bNoVoxelData; // 0x0DB9(0x0001)
    uint8_t Pad_0C[0x2]; // 0x0DBA(0x0002)
    FName FriendEffectName; // 0x0DBC(0x0008)
    FName EnemyEffectName; // 0x0DC4(0x0008)
    uint8_t Pad_0D[0x4]; // 0x0DCC(0x0004)
    UFXResourceContainerComponent* FXResourceContainerComponent; // 0x0DD0(0x0008)
    uint8_t Pad_0E[0x4]; // 0x0DD8(0x0004)
    FName GroundEffectName; // 0x0DDC(0x0008)
    FName MultiScaleEffectLarge; // 0x0DE4(0x0008)
    FName MultiScaleEffectMedium; // 0x0DEC(0x0008)
    FName MultiScaleEffectSmall; // 0x0DF4(0x0008)
    FName MultiScaleEffectFloating; // 0x0DFC(0x0008)
    FVector GroundEffectVoxelSize; // 0x0E04(0x000C)
    uint8_t Pad_0F[0x18]; // 0x0E10(0x0018)
    UProceduralMeshComponent* BoundaryMeshComponent; // 0x0E28(0x0008)
    uint8_t Pad_10[0x14]; // 0x0E30(0x0014)
    FName NitrogenZoneAudioName; // 0x0E44(0x0008)
    uint8_t Pad_11[0x1C]; // 0x0E4C(0x001C)

    void BP_OnActorEnterNitrogenZone(AActor* Actor); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x12F6B6BC
    void BP_OnActorLeaveNitrogenZone(AActor* Actor); // Flags=0x0C080800, ParamsSize=0x8, Z_Construct=0x12F6B6FC
    void BP_OnNitrogenZoneDestroyed(); // Flags=0x0C080800, ParamsSize=0x0, Z_Construct=0x12F6B73C
    bool CheckLocationInVoxel(const FVector& Location); // Flags=0x54C20401, ParamsSize=0x10, Z_Construct=0x12F6B77C
    void ClearAllFreezeStates(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12F6B7BC
    void ExtinguishFireByBoxes(const TArray<FBox>& Boxes, bool bUpdateAppearance); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12F6B7FC
    void ExtinguishIceByBoxes(const TArray<FBox>& Boxes, bool bUpdateAppearance); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12F6B83C
    TArray<AActor*> GetActorsInZone(); // Flags=0x54080401, ParamsSize=0x10, Z_Construct=0x12F6B87C
    int32_t GetActorsInZoneCount(); // Flags=0x54080401, ParamsSize=0x4, Z_Construct=0x12F6B8BC
    UAbilityVoxelizationComponent* GetVoxelizationComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12F6B8FC
    void InitializeNitrogenZone(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12F6B93C
    bool IsActorInZone(AActor* Actor); // Flags=0x54080401, ParamsSize=0x10, Z_Construct=0x12F6B97C
    void MulticastDrawDebugBoxes(const TArray<FDebugBoxDrawData>& BoxDrawData, float Duration); // Flags=0x00044CC1, ParamsSize=0x18, Z_Construct=0x12F6B9BC
    void OnBoundPlatformDestroyed(AActor* DestroyedActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F6B9FC
    void OnRep_OwnerBulletLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6BA3C
    void OnRep_ServerBeginPlayTime(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6BA7C
    void OnRep_ThreatMarkerActive(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F6BABC
    void PlayOrStopFreezeAreaAudio(bool bPlay); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F6BAFC
    void RefreshActorFreezeState(AActor* Actor); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12F6BB3C
};

// Class /Script/DFMAbility.PreViewRebornFlag (Size=0x448, Align=0x8, Flags=0x009000A4, StaticClass=0x12C56064)
class APreViewRebornFlag : public AItemPreviewActor {
public:
};

// Class /Script/DFMAbility.QA_AbilityLogicTask (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0xE62C708)
class UQA_AbilityLogicTask : public UBlueprintAsyncActionBase {
public:
    FName LogicName; // 0x0030(0x0008)
    FName LogicThen; // 0x0038(0x0008)
    FName LogicTrigger; // 0x0040(0x0008)
    FName LogicUnTrigger; // 0x0048(0x0008)
    FName LogicEvent; // 0x0050(0x0008)
    int32_t LogicThenID; // 0x0058(0x0004)
    int32_t LogicTriggerID; // 0x005C(0x0004)
    int32_t LogicUnTriggerID; // 0x0060(0x0004)
    int32_t LogicEventID; // 0x0064(0x0004)
    int32_t LogicId; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FTimerHandle SpawnTimerHandle; // 0x0070(0x0008)
    EAbilityStateFlag Flag; // 0x0078(0x0001)
    uint8_t Pad_01[0x7]; // 0x0079(0x0007)
    TMap<int32_t, int32_t> LogicNotifyMap; // 0x0080(0x0050)
    TArray<EAbilityTriggerType> ExcutePaths; // 0x00D0(0x0010)
    UObject* DataType; // 0x00E0(0x0008)
    bool bNoCheckTime; // 0x00E8(0x0001)
    uint8_t Pad_02[0x3]; // 0x00E9(0x0003)
    float Timeout; // 0x00EC(0x0004)
    bool bUse1pResource; // 0x00F0(0x0001)
    uint8_t Pad_03[0x7]; // 0x00F1(0x0007)
    FMulticastInlineDelegate OnThen; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnTrigger; // 0x0108(0x0010)
    FMulticastInlineDelegate OnUnTrigger; // 0x0118(0x0010)
    TWeakObjectPtr<ADFMAbilityLogicTemplate> AbilityLogicTemplate; // 0x0128(0x0008)
    TWeakObjectPtr<ASkillSubsystem> SkillSystem; // 0x0130(0x0008)
    uint8_t Pad_04[0x18]; // 0x0138(0x0018)
    TMap<uint64_t, FGPAbilityAvatarAssets> AvatarAssets; // 0x0150(0x0050)
    TMap<uint64_t, FGPAbilityAvatarAssets> AvatarAssets_Simulate; // 0x01A0(0x0050)
    TArray<UObject*> TaskLoadedResourceMap; // 0x01F0(0x0010)
    TArray<int32_t> LoadedResourceSkills; // 0x0200(0x0010)
    uint64_t TaskPreloadHandle; // 0x0210(0x0008)
    TArray<FSoftObjectPath> TaskPreAssetName; // 0x0218(0x0010)

    void AddResouceWaitList(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6E1BC
    void ApplyLogic(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E1FC
    bool CollectAvatarTaskPreAssetName(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F6E23C
    bool CollectTaskPreAssetName(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F6E27C
    void EnterLogic(int32_t SkillEntityIndex, bool ReEnter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E2BC
    void EnterLogicCheckPreload(int32_t SkillEntityIndex, bool ReEnter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E2FC
    void EnterSystemLogic(int32_t SkillEntityIndex, float EnterTime); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F6E33C
    void ExitLogic(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E37C
    void GetAvatarPreloadResource(int32_t SkillEntityIndex, uint64_t AvatarID); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12F6E3BC
    uint64_t GetCharacterAvatarID(AGPCharacter* GPCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6E3FC
    ASkillSubsystem* GetSkillSystem(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E43C
    void GetTaskPreloadResource(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E47C
    void GetTemplateTaskPreloadResource(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6E4BC
    void InitLogic(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F6E4FC
    void InnerGetTaskPreloadResource(int32_t SkillEntityIndex, uint64_t AvatarID, bool bExclude1P); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F6E53C
    bool IsAvatarResouceDone(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E57C
    bool IsResouceDone(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E5BC
    bool IsResouceNode(FName name); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x12F6E5FC
    bool IsTaskResouceDone(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E63C
    bool IsUsePreload(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F6E67C
    void OnCharacterDie(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E6BC
    void OnNormalBreak(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E6FC
    void OnNormalStart(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E73C
    void OnTaskLoadedPreload(TArray<FSoftObjectPath> Path); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6E77C
    void OnUnNormalEnd(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E7BC
    void PreMatch(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F6E83C
    bool PredictCheck(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6E7FC
    bool ReApplyLogic(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x12F6E87C
    void ReleaseLogic(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F6E8BC
    void RemoveAvatarTaskPreload(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6E8FC
    void RemoveFromCharacter(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E93C
    void RemoveResouceWaitList(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6E97C
    void RemoveTaskPreload(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6E9BC
    void Rollback(int32_t SkillEntityIndex); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F6E9FC
    void SetupDataShareData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F6EA3C
    void SetupDataType(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F6EA7C
    void TaskPreload(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6EABC
    void TickLogic(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F6EAFC
};

// Class /Script/DFMAbility.QA_AbilityActiveSpawnActor (Size=0x230, Align=0x8, Flags=0x008000A0, StaticClass=0x12725018)
class UQA_AbilityActiveSpawnActor : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)

    UQA_AbilityActiveSpawnActor* QA_AbilityActiveSpawnActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ECharingSlot ItemPos); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D33C
};

// Class /Script/DFMAbility.QA_AbilityAddCD (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CBA4)
class UQA_AbilityAddCD : public UQA_AbilityLogicTask {
public:
    float InValue; // 0x0228(0x0004)
    bool InIsPercent; // 0x022C(0x0001)
    uint8_t Pad_00[0x3]; // 0x022D(0x0003)

    UQA_AbilityLogicTask* QA_AbilityAddCD(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float value, bool isPercent); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6CE7C
};

// Class /Script/DFMAbility.QA_AbilityAddHealth (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BA40)
class UQA_AbilityAddHealth : public UQA_AbilityLogicTask {
public:
    int32_t InAddHealth; // 0x0228(0x0004)
    uint8_t Pad_00[0xC]; // 0x022C(0x000C)

    UQA_AbilityLogicTask* QA_AbilityAddHealth(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, AActor* TargetCharacter, int32_t AddHealth); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6BBFC
};

// Class /Script/DFMAbility.QA_AbilityAddSheild (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BB14)
class UQA_AbilityAddSheild : public UQA_AbilityLogicTask {
public:
    float InAddSheildValue; // 0x0228(0x0004)
    uint8_t Pad_00[0x4]; // 0x022C(0x0004)

    UQA_AbilityLogicTask* QA_AbilityAddSheild(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float AddSheildValue); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6BC7C
};

// Class /Script/DFMAbility.QA_AbilityAddSkillNum (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BBE8)
class UQA_AbilityAddSkillNum : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
    int32_t InAddNum; // 0x0230(0x0004)
    uint8_t Pad_01[0x4]; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityAddSkillNum(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, int32_t AddNum); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6BCFC
};

// Class /Script/DFMAbility.QA_AbilityAttachCommercializationItems (Size=0x260, Align=0x8, Flags=0x009000A0, StaticClass=0xE62C8F4)
class UQA_AbilityAttachCommercializationItems : public UQA_AbilityLogicTask {
public:
    FAbilityAttachCommercializationItemsData RowData; // 0x0228(0x0038)

    UQA_AbilityLogicTask* QA_AbilityAttachCommercializationItems(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAbilityAttachCommercializationItemsData data); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x12F6BDBC
};

// Class /Script/DFMAbility.QA_AbilityAttachMeshAnim (Size=0x4A0, Align=0x8, Flags=0x009000A0, StaticClass=0xE62CA2C)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityAttachMeshAnim : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)
    TMap<FName, UObject*> LoadedResourceMap; // 0x0238(0x0050)
    TMap<FName, FAbilityAttachMeshLoadHadnle> LoadedResourceHandle; // 0x0288(0x0050)
    TMap<FName, uint64_t> PreloadHandle; // 0x02D8(0x0050)
    FMulticastInlineDelegate OnNotify; // 0x0328(0x0010)
    FAbilityAttachMeshAnimData RowData; // 0x0338(0x0160)
    uint8_t Pad_01[0x8]; // 0x0498(0x0008)

    void OnAnimTimerOut(int32_t SkillEntityIndex, int32_t InLogicID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6BEFC
    void OnAssetLoaded(const FSoftObjectPath& SoftObjectPath, int32_t SkillEntityIndex, FName MeshName); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F6BF3C
    void OnAssetLoaded3POn1P(const FSoftObjectPath& SoftObjectPath, int32_t SkillEntityIndex, FName MeshName); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F6BF7C
    void OnAudioEventAssetLoaded(const FSoftObjectPath& SoftObjectPath, int32_t SkillEntityIndex, FName MeshName); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F6BFBC
    void OnLoadedPreload(const FSoftObjectPath& SoftObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x12F6BFFC
    void OnMaterialAssetLoaded(const FSoftObjectPath& SoftObjectPath, int32_t SkillEntityIndex, FName MeshName, int32_t index); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F6C03C
    void OnSeqAssetLoaded(const FSoftObjectPath& SoftObjectPath, int32_t SkillEntityIndex, FName MeshName); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F6C07C
    UQA_AbilityAttachMeshAnim* QA_AbilityAttachMeshAnim(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAbilityAttachMeshAnimData data); // Flags=0x04022401, ParamsSize=0x178, Z_Construct=0x12F6C0BC
    void RemovePreload(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6C0FC
    void SetAttachMesh(FAbilityBlackBorad_AttachMesh& AttachMeshData, AGPCharacter* Character, FName MeshName, UGPSkeletalMeshComponent* ItemMesh, bool IsBindMesh, bool isFPP); // Flags=0x00420401, ParamsSize=0xB0, Z_Construct=0x12F6C13C
};

// Class /Script/DFMAbility.QA_AbilityAudio (Size=0x248, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BCBC)
class UQA_AbilityAudio : public UQA_AbilityLogicTask {
public:
    FAbilityAudioData AudioData; // 0x0228(0x0020)

    UQA_AbilityLogicTask* QA_AbilityAudio(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, UGPAudioEventAsset* InAudioEventAsset, FName InAudioEventAudioName, const EGPAudioBlueprintType EType, float Duration, bool bNeedMakeNoise, bool bPreCutted, EAudioRoleType RoleType, float DontPlayOverrtime); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12F6C2BC
};

// Class /Script/DFMAbility.QA_AbilityLogicState (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1369EA24)
class UQA_AbilityLogicState : public UQA_AbilityLogicTask {
public:
    FName StateName; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_BeginAbilityState(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6DEBC
};

// Class /Script/DFMAbility.QA_AbilityBehaviorCall (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BE64)
class UQA_AbilityBehaviorCall : public UQA_AbilityLogicState {
public:
    ESkillBtnCall InCall; // 0x0230(0x0001)
    ESlotButton InSB; // 0x0231(0x0001)
    ESkillBehavior InSBE; // 0x0232(0x0001)
    uint8_t Pad_00[0x1]; // 0x0233(0x0001)
    int32_t Index; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityBehaviorListner(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, ESkillBehavior call); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C37C
    UQA_AbilityLogicTask* QA_AbilityBehaviorListnerBase(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, ESkillBehavior call, EAbilityStateFlag StateFlag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C3BC
    UQA_AbilityLogicTask* QA_AbilityFSMStatusListner(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, EFSMGamePlayStatusDefine Status); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C3FC
    UQA_AbilityLogicTask* QA_AbilityListnerBaseState(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, ESkillBtnCall call); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C43C
    UQA_AbilityLogicTask* QA_AbilityListnerState(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, ESkillBtnCall call); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C47C
    UQA_AbilityLogicTask* QA_AbilitySlotButton(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, ESlotButton sb); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C4BC
};

// Class /Script/DFMAbility.QA_AbilityBreakRollMove (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285FC80)
class UQA_AbilityBreakRollMove : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityBreakRollMove(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6FBFC
};

// Class /Script/DFMAbility.QA_AbilityBuff (Size=0x450, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C430)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityBuff : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)
    FMulticastInlineDelegate OnFailedNotify; // 0x0238(0x0010)
    FMulticastInlineDelegate OnKillPlayerNotify; // 0x0248(0x0010)
    FMulticastInlineDelegate OnKillAINotify; // 0x0258(0x0010)
    int32_t InBuffID; // 0x0268(0x0004)
    int32_t InBfBuffID; // 0x026C(0x0004)
    int32_t InHDBuffID; // 0x0270(0x0004)
    int32_t InHDBfBuffID; // 0x0274(0x0004)
    int32_t InBombDefusalBuffID; // 0x0278(0x0004)
    int32_t InHDBombDefusalBuffID; // 0x027C(0x0004)
    bool InUseBfBuff; // 0x0280(0x0001)
    bool InUseHDBuff; // 0x0281(0x0001)
    bool InUseBombDefusalBuff; // 0x0282(0x0001)
    bool InbLeaveRemove; // 0x0283(0x0001)
    ECharacterPart InPart; // 0x0284(0x0001)
    uint8_t Pad_01[0x3]; // 0x0285(0x0003)
    FAbilityBuffAwardConfig BF_AwardConfig; // 0x0288(0x00B8)
    FAbilityBuffAwardConfig SOL_AwardConfig; // 0x0340(0x00B8)
    bool InAddOrRemove; // 0x03F8(0x0001)
    bool InRemoveBuffOnAbilityAbort; // 0x03F9(0x0001)
    uint8_t Pad_02[0x6]; // 0x03FA(0x0006)
    TMap<uint64_t, FInt32Range> CharacterBuffMap; // 0x0400(0x0050)

    UQA_AbilityBuff* QA_AbilityBuff(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, int32_t BuffID, int32_t BFBuffID, int32_t HDBuffID, int32_t HDBFBuffID, ECharacterPart Part, FAbilityBuffAwardConfig BF_AwardConfigIn, FAbilityBuffAwardConfig SOL_AwardConfigIn, bool AddOrRemove, bool RemoveBuffOnAbilityAbort, bool UseBFBuffWhenIsBF, bool UseHDBuffWhenIsHD, bool LeaveRemove, int32_t BombDefusalBuffID, bool UseBombDefusalBuff, int32_t HDBombDefusalBuffID); // Flags=0x04022401, ParamsSize=0x1B8, Z_Construct=0x12F6C97C
};

// Class /Script/DFMAbility.QA_AbilityBuffByMode (Size=0x250, Align=0x8, Flags=0x009000A0, StaticClass=0x12724E68)
class UQA_AbilityBuffByMode : public UQA_AbilityLogicTask {
public:
    TArray<int32_t> InBuffIDs; // 0x0228(0x0010)
    TArray<EDFMGamePlayMode> InAllowedModes; // 0x0238(0x0010)
    ECharacterPart InPart; // 0x0248(0x0001)
    bool InAddOrRemove; // 0x0249(0x0001)
    bool InbLeaveRemove; // 0x024A(0x0001)
    uint8_t Pad_00[0x5]; // 0x024B(0x0005)

    UQA_AbilityBuffByMode* QA_AbilityBuffByMode(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, const TArray<int32_t>& BuffIDs, const TArray<EDFMGamePlayMode>& AllowedModes, ECharacterPart Part, bool AddOrRemove, bool LeaveRemove); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12F6CA7C
};

// Class /Script/DFMAbility.QA_AbilityC103RemoteRescure (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C5D8)
class UQA_AbilityC103RemoteRescure : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityC103RemoteRescure(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6CAFC
};

// Class /Script/DFMAbility.QA_AbilityCD (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C9FC)
class UQA_AbilityCD : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
    float InCd; // 0x0230(0x0004)
    uint8_t Pad_01[0x4]; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityCD(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float CD); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6CD7C
};

// Class /Script/DFMAbility.QA_AbilityCDEx (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CE20)
class UQA_AbilityCDEx : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
    float InCd; // 0x0230(0x0004)
    uint8_t Pad_01[0x4]; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityCDEx(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float CD); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6CFFC
};

// Class /Script/DFMAbility.QA_AbilityCameraModifier (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C6AC)
class UQA_AbilityCameraModifier : public UQA_AbilityLogicTask {
public:
    TSubclassOf<UCameraModifier> ModifierClass; // 0x0228(0x0008)
    bool InAddOrRemove; // 0x0230(0x0001)
    uint8_t Pad_00[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_AbilityCameraModifier(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TSubclassOf<UCameraModifier> NewModifierClass, bool AddOrRemove); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6CB7C
};

// Class /Script/DFMAbility.QA_AbilityCancelWeaponOperate (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C780)
class UQA_AbilityCancelWeaponOperate : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityCancelWeaponOperate(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6CBFC
};

// Class /Script/DFMAbility.QA_AbilityCastSkill (Size=0x2A0, Align=0x8, Flags=0x009000A0, StaticClass=0x127252A0)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityCastSkill : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)
    FMulticastInlineDelegate CastSkillDone; // 0x0238(0x0010)
    TMap<int32_t, FAbilityCastSkillData> PlayedSkills; // 0x0248(0x0050)
    int32_t CastSkillId; // 0x0298(0x0004)
    uint8_t Pad_01[0x4]; // 0x029C(0x0004)

    void OnGPPlayerAbilityCast(AGPCharacter* player, ECharingSlot Slot, int32_t skillid, bool start); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F70B3C
    UQA_AbilityCastSkill* QA_AbilityCastSkill(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, int32_t skillid); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F70B7C
};

// Class /Script/DFMAbility.QA_AbilityCastWeaponAmmo (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C854)
class UQA_AbilityCastWeaponAmmo : public UQA_AbilityLogicTask {
public:
    int32_t AmmoCast; // 0x0228(0x0004)
    ECharingSlot WeaponSlot; // 0x022C(0x0001)
    uint8_t Pad_00[0x3]; // 0x022D(0x0003)
    int32_t CastSID; // 0x0230(0x0004)
    bool bAutoSwitchOnEmpty; // 0x0234(0x0001)
    uint8_t Pad_01[0x3]; // 0x0235(0x0003)

    UQA_AbilityLogicTask* QA_AbilityCastWeaponAmmo(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ECharingSlot Slot, int32_t Cast, bool InAutoSwitchOnEmpty); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6CC7C
};

// Class /Script/DFMAbility.QA_AbilityChangeBehaviorCall (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BF38)
class UQA_AbilityChangeBehaviorCall : public UQA_AbilityLogicState {
public:
    ESkillBtnCall InCall; // 0x0230(0x0001)
    ESlotButton InSB; // 0x0231(0x0001)
    ESkillBehavior InSBE; // 0x0232(0x0001)
    uint8_t Pad_00[0x5]; // 0x0233(0x0005)

    UQA_AbilityLogicTask* QA_AbilityChangeBehaviorListner(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName FunctionName, ESkillBehavior call); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6C4FC
    UQA_AbilityLogicTask* QA_AbilityChangeListnerState(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName FunctionName, ESkillBtnCall call); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6C53C
    UQA_AbilityLogicTask* QA_AbilityChangeSlotButton(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName FunctionName, ESlotButton sb); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6C57C
};

// Class /Script/DFMAbility.QA_AbilityChangeCharacterAnimation (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CEF4)
class UQA_AbilityChangeCharacterAnimation : public UQA_AbilityLogicTask {
public:
    UBlendSpaceBase* StandMoveBS; // 0x0228(0x0008)
    UAnimSequence* IdleAnimation; // 0x0230(0x0008)

    UQA_AbilityLogicTask* QA_AbilityChangeCharacterAnimation(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, UBlendSpaceBase* MoveBS, UAnimSequence* IdleAnim); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6D07C
};

// Class /Script/DFMAbility.QA_AbilityChangeWeaponAnimMap (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CFC8)
class UQA_AbilityChangeWeaponAnimMap : public UQA_AbilityLogicTask {
public:
    FName InItemID; // 0x0228(0x0008)
    bool InisClearCurrentWeaponAnimMap; // 0x0230(0x0001)
    uint8_t Pad_00[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_AbilityChangeWeaponAnimMap(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool isClear, FName ItemID); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6D0FC
};

// Class /Script/DFMAbility.QA_AbilityCheckNormalBreak (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E624)
class UQA_AbilityCheckNormalBreak : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityCheckNormalBreak(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6E03C
};

// Class /Script/DFMAbility.QA_AbilityCheckWeaponAmmo (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C928)
class UQA_AbilityCheckWeaponAmmo : public UQA_AbilityLogicTask {
public:
    ECharingSlot WeaponSlot; // 0x0228(0x0001)
    uint8_t Pad_00[0x3]; // 0x0229(0x0003)
    int32_t InAmmoNum; // 0x022C(0x0004)
    FName InOP; // 0x0230(0x0008)

    UQA_AbilityLogicTask* QA_AbilityCheckWeaponAmmo(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ECharingSlot Slot, FName op, int32_t ammoNum); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6CCFC
};

// Class /Script/DFMAbility.QA_AbilityChessCameraStartControl (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D09C)
class UQA_AbilityChessCameraStartControl : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityChessCameraStartControl(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6D17C
};

// Class /Script/DFMAbility.QA_AbilityConsumeItem (Size=0x228, Align=0x8, Flags=0x008000A0, StaticClass=0x1285D170)
class UQA_AbilityConsumeItem : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityConsumeItem(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6D23C
};

// Class /Script/DFMAbility.QA_AbilityCostScore (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D244)
class UQA_AbilityCostScore : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityCostScore(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6D3BC
};

// Class /Script/DFMAbility.QA_AbilityCrosshairPercent (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D318)
class UQA_AbilityCrosshairPercent : public UQA_AbilityLogicTask {
public:
    bool bIsInSpectatingLogic; // 0x0228(0x0001)
    uint8_t Pad_00[0x17]; // 0x0229(0x0017)

    void OnSupportSelfCureShow(FString FunctionName, UBaseUIView* View); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F6D3FC
    UQA_AbilityLogicTask* QA_AbilityCrosshairPercent(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float InSequenceLength); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D43C
};

// Class /Script/DFMAbility.QA_AbilityCustomDelay (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D594)
class UQA_AbilityCustomDelay : public UQA_AbilityLogicTask {
public:
    float InServerDelay; // 0x0228(0x0004)
    float InClientDelay; // 0x022C(0x0004)

    void OnAnimTimerOut(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6D57C
    UQA_AbilityLogicTask* QA_AbilityCustomDelay(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float serverDelay, float clientDelay); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D5BC
};

// Class /Script/DFMAbility.QA_AbilityDPVSExemption (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D668)
class UQA_AbilityDPVSExemption : public UQA_AbilityLogicTask {
public:
    bool bEnableDPVS; // 0x0228(0x0001)
    EPlayerPVSGoalVisibleReason DPVSVisibleReason; // 0x0229(0x0001)
    bool bOverrideDPVSDist; // 0x022A(0x0001)
    uint8_t Pad_00[0x1]; // 0x022B(0x0001)
    float DPVSVisibleDist; // 0x022C(0x0004)
    float DPVSBlendOutSec; // 0x0230(0x0004)
    bool bUseDPVSDuration; // 0x0234(0x0001)
    uint8_t Pad_01[0x3]; // 0x0235(0x0003)
    float DPVSDuration; // 0x0238(0x0004)
    uint8_t Pad_02[0x4]; // 0x023C(0x0004)

    UQA_AbilityLogicTask* QA_AbilityDPVSExemption(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool bEnable, bool bOverrideDist, float VisibleDist, float BlendOutSec, bool bUseDuration, float Duration); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F6D63C
};

// Class /Script/DFMAbility.QA_AbilityDelay (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D4C0)
class UQA_AbilityDelay : public UQA_AbilityLogicTask {
public:
    float Indelay; // 0x0228(0x0004)
    bool DieClear; // 0x022C(0x0001)
    uint8_t Pad_00[0x3]; // 0x022D(0x0003)

    void OnAnimTimerOut(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F6D4FC
    UQA_AbilityLogicTask* QA_AbilityDelay(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float delay, bool InDieClear); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D53C
};

// Class /Script/DFMAbility.QA_AbilityDestroyMeshAnim (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0xE62D6B0)
class UQA_AbilityDestroyMeshAnim : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)

    UQA_AbilityDestroyMeshAnim* QA_AbilityDestroyMeshAnim(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName _MeshName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C17C
};

// Class /Script/DFMAbility.QA_AbilityDisableListner (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C35C)
class UQA_AbilityDisableListner : public UQA_AbilityLogicTask {
public:
    FName ListnerName; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityDisableListner(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName Listner); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C83C
};

// Class /Script/DFMAbility.QA_AbilityDriverVehicle (Size=0x280, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D73C)
class UQA_AbilityDriverVehicle : public UQA_AbilityLogicTask {
public:
    TMap<FName, FAbilityDriverVehicle> AbilityDriverVehicleData; // 0x0228(0x0050)
    uint8_t Pad_00[0x8]; // 0x0278(0x0008)

    UQA_AbilityLogicTask* QA_AbilityDriverVehicle(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName VehicleName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D6FC
};

// Class /Script/DFMAbility.QA_AbilityEnableLongPress (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D810)
class UQA_AbilityEnableLongPress : public UQA_AbilityLogicTask {
public:
    bool EnableLongPress; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilityEnableLongPress(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool Enable); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D77C
};

// Class /Script/DFMAbility.QA_AbilityEnablePreviewLine (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F0E8)
class UQA_AbilityEnablePreviewLine : public UQA_AbilityLogicTask {
public:
    bool bEnable; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilityEnablePreviewLine(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool enable); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6F4BC
};

// Class /Script/DFMAbility.QA_AbilityEnableUseTogether (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x12861060)
class UQA_AbilityEnableUseTogether : public UQA_AbilityLogicTask {
public:
    bool bEnable; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilityEnableUseTogether(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool enable); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F70AFC
};

// Class /Script/DFMAbility.QA_AbilityEnd (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E550)
class UQA_AbilityEnd : public UQA_AbilityLogicTask {
public:
    FEndAbilityOption Option; // 0x0228(0x0003)
    uint8_t Pad_00[0x5]; // 0x022B(0x0005)

    UQA_AbilityLogicTask* QA_EndAbility(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FEndAbilityOption EndOption); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6DFBC
};

// Class /Script/DFMAbility.QA_AbilityEndLogic (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D8E4)
class UQA_AbilityEndLogic : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityEndLogic(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6D7FC
};

// Class /Script/DFMAbility.QA_AbilityEquipAnim (Size=0x248, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D9B8)
class UQA_AbilityEquipAnim : public UQA_AbilityLogicTask {
public:
    bool EquipAnim; // 0x0228(0x0001)
    uint8_t Pad_00[0x3]; // 0x0229(0x0003)
    int32_t IngoreWhenEquipSlot; // 0x022C(0x0004)
    int32_t InQuietEquipSlot; // 0x0230(0x0004)
    float InBlendIn; // 0x0234(0x0004)
    float InBlendOut; // 0x0238(0x0004)
    float InpreTrigger; // 0x023C(0x0004)
    EInteractivePutWeaponType InteractivePutWeaponType; // 0x0240(0x0001)
    EInteractiveGetWeaponType InteractiveGetWeaponType; // 0x0241(0x0001)
    uint8_t Pad_01[0x6]; // 0x0242(0x0006)

    void OnAnimTimerOut(int32_t SkillEntityIndex, int32_t InLogicId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6D83C
    UQA_AbilityLogicTask* QA_AbilityEquipAnim(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool Equip, int32_t IngoreSlot, int32_t QuietEquipSlot, float blendIn, float blendOut, float preTrigger, EInteractivePutWeaponType PutWeaponType, EInteractiveGetWeaponType GetWeaponType); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12F6D87C
};

// Class /Script/DFMAbility.QA_AbilityEquipWeapon (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DA8C)
class UQA_AbilityEquipWeapon : public UQA_AbilityLogicTask {
public:
    bool InEquip; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)
    uint64_t WeaponItemID; // 0x0230(0x0008)
    int32_t InAttachPos; // 0x0238(0x0004)
    bool isUniqueWeapon; // 0x023C(0x0001)
    uint8_t Pad_01[0x3]; // 0x023D(0x0003)

    UQA_AbilityLogicTask* QA_AbilityEquipWeapon(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool Equip, FName WeaponID, int32_t AttachPos, bool UniqueWeapon); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F6D8FC
};

// Class /Script/DFMAbility.QA_AbilityFSMStatusInstanceListner (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C0E0)
class UQA_AbilityFSMStatusInstanceListner : public UQA_AbilityLogicState {
public:
    uint8_t Pad_00[0x8]; // 0x0230(0x0008)

    UQA_AbilityLogicTask* QA_AbilityFSMStatusInstanceListner(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName, EFSMGamePlayStatusDefine Status); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C6BC
};

// Class /Script/DFMAbility.QA_AbilityFirefighting (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DB60)
class UQA_AbilityFirefighting : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityFirefighting(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6D97C
};

// Class /Script/DFMAbility.QA_AbilityFunction (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DC34)
class UQA_AbilityFunction : public UQA_AbilityLogicTask {
public:
    FName FuncName; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityFunction(ADFMAbilityLogicTemplate* LogicTemplate, FName FunctionName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6D9FC
};

// Class /Script/DFMAbility.QA_AbilityHandleRush (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DD08)
class UQA_AbilityHandleRush : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityHandleRush(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESkillActorEvent InEventName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6DA7C
};

// Class /Script/DFMAbility.QA_AbilityHookSkill (Size=0x280, Align=0x8, Flags=0x009000A0, StaticClass=0x12725378)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityHookSkill : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)
    FMulticastInlineDelegate SkillPress; // 0x0238(0x0010)
    FMulticastInlineDelegate SkillClick; // 0x0248(0x0010)
    FMulticastInlineDelegate SkillLongPress; // 0x0258(0x0010)
    FMulticastInlineDelegate SkillRelease; // 0x0268(0x0010)
    int32_t CastSkillId; // 0x0278(0x0004)
    uint8_t Pad_01[0x4]; // 0x027C(0x0004)

    UQA_AbilityHookSkill* QA_AbilityHookSkill(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, int32_t skillid); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F70BFC
};

// Class /Script/DFMAbility.QA_AbilityInitRemoteControlCar (Size=0x248, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DDDC)
class UQA_AbilityInitRemoteControlCar : public UQA_AbilityLogicTask {
public:
    FVector LocalSpawnOffset; // 0x0228(0x000C)
    float ThrowSpeed; // 0x0234(0x0004)
    bool bIgnorePitch; // 0x0238(0x0001)
    uint8_t Pad_00[0x3]; // 0x0239(0x0003)
    FName ThrowSocketName; // 0x023C(0x0008)
    bool bUseArmsMeshForSocket; // 0x0244(0x0001)
    uint8_t Pad_01[0x3]; // 0x0245(0x0003)

    UQA_AbilityLogicTask* QA_AbilityInitRemoteControlCar(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FVector InLocalSpawnOffset, float InThrowSpeed, bool InIgnorePitch, FName InThrowSocketName, bool InUseArmsMeshForSocket); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x12F6DAFC
};

// Class /Script/DFMAbility.QA_AbilityInitToyCar (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DEB0)
class UQA_AbilityInitToyCar : public UQA_AbilityLogicTask {
public:
    FVector LocalSpawnOffset; // 0x0228(0x000C)
    FName ThrowSocketName; // 0x0234(0x0008)
    bool bIgnorePitch; // 0x023C(0x0001)
    uint8_t Pad_00[0x3]; // 0x023D(0x0003)

    UQA_AbilityLogicTask* QA_AbilityInitToyCar(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName SocketName, FVector InLocalSpawnOffset, bool InIgnorePitch); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x12F6DB7C
};

// Class /Script/DFMAbility.QA_AbilityInstall (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285DF84)
class UQA_AbilityInstall : public UQA_AbilityLogicTask {
public:

    void OnRankSkillFinalCastCheck(UDFMAbilityInstance* instance, bool bSuccess); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6DBBC
    UQA_AbilityLogicTask* QA_AbilityInstall(ADFMAbilityLogicTemplate* LogicTemplate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6DBFC
};

// Class /Script/DFMAbility.QA_AbilityItemPreviewActor (Size=0x260, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E058)
class UQA_AbilityItemPreviewActor : public UQA_AbilityLogicTask {
public:
    FAbilityItemPreviewData ItemPreviewData; // 0x0228(0x0038)

    UQA_AbilityLogicTask* QA_AbilityItemPreviewActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAbilityItemPreviewData AbilityItemPreviewData); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x12F6DC7C
};

// Class /Script/DFMAbility.QA_AbilityKeyTips (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x12860670)
class UQA_AbilityKeyTips : public UQA_AbilityLogicTask {
public:
    TArray<FRightKeyTipsSkillData> TipsData; // 0x0228(0x0010)

    UQA_AbilityLogicTask* QA_AbilityKeyTips(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TArray<FRightKeyTipsSkillData> InTipsData); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F702BC
};

// Class /Script/DFMAbility.QA_AbilityKickIce (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E200)
class UQA_AbilityKickIce : public UQA_AbilityLogicTask {
public:
    uint64_t AttackValueId; // 0x0228(0x0008)
    EDamageType DamageType; // 0x0230(0x0001)
    uint8_t Pad_00[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_AbilityKickIce(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, int64_t InAttackValueId, EDamageType InDamageType); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6DD7C
};

// Class /Script/DFMAbility.QA_AbilityLeaveSkillState (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E6F8)
class UQA_AbilityLeaveSkillState : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityLeaveSkillState(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6E0BC
};

// Class /Script/DFMAbility.QA_AbilityLineTrace (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E2D4)
class UQA_AbilityLineTrace : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)

    UQA_AbilityLogicTask* QA_AbilityLineTrace(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TEnumAsByte<ECollisionChannel> _Channel, float _TraceLenth); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6DDFC
};

// Class /Script/DFMAbility.QA_AbilityLineTraceCheck (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E3A8)
class UQA_AbilityLineTraceCheck : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
    float TraceLenth; // 0x0230(0x0004)
    float ForwardTraceLenth; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityLineTraceCheck(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TEnumAsByte<ECollisionChannel> _Channel, float _TraceLenth, float InForwardTraceLenth); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6DE7C
};

// Class /Script/DFMAbility.QA_AbilityListner (Size=0x248, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C1B4)
class UQA_AbilityListner : public UQA_AbilityLogicTask {
public:
    ESkillBtnCall Call; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)
    TArray<int32_t> CurrentCharacters; // 0x0230(0x0010)
    bool bLockRTT; // 0x0240(0x0001)
    uint8_t Pad_01[0x7]; // 0x0241(0x0007)

    void OnSkillBtnCall(int32_t SkillEntityIndex, ESkillBtnCall Btncall); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6C6FC
    UQA_AbilityLogicTask* QA_AbilityListner(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESkillBtnCall InCall, bool InLockRTT); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C73C
};

// Class /Script/DFMAbility.QA_AbilityLogicLeaveState (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E47C)
class UQA_AbilityLogicLeaveState : public UQA_AbilityLogicTask {
public:
    FName StateName; // 0x0228(0x0008)
    EAbilityTriggerType InTrigger; // 0x0230(0x0001)
    uint8_t Pad_00[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_EndAbilityState(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, EAbilityTriggerType Trigger); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6DF3C
};

// Class /Script/DFMAbility.QA_AbilityLogicTemplate (Size=0x228, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD0E1C)
class UQA_AbilityLogicTemplate : public UQA_AbilityLogicTask {
public:
};

// Class /Script/DFMAbility.QA_AbilityMeshMaterialEffect (Size=0x2F0, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E7CC)
class UQA_AbilityMeshMaterialEffect : public UQA_AbilityLogicTask {
public:
    TMap<FName, FMeshMatEffectConfig> MeshMatConfigs; // 0x0228(0x0050)
    TMap<FName, FMeshMatUpdateCache> MeshMatUpdateCache; // 0x0278(0x0050)
    uint8_t Pad_00[0x8]; // 0x02C8(0x0008)
    TArray<UCurveBase*> CurrCurves; // 0x02D0(0x0010)
    TArray<int32_t> InstanceIDs; // 0x02E0(0x0010)

    void OnMatEffectUpdate(FName MeshName, int32_t MatIndex, FName CacheKeyName, int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x12F6EBFC
    UQA_AbilityLogicTask* QA_AbilityMeshMaterialEffect(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TMap<FName, FMeshMatEffectConfig> Configs); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x12F6EC3C
};

// Class /Script/DFMAbility.QA_AbilityNotify (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E8A0)
class UQA_AbilityNotify : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)
    ESkillActorEvent EventName; // 0x0230(0x0001)
    uint8_t Pad_01[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_AbilityNotify(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESkillActorEvent InEventName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6ECBC
};

// Class /Script/DFMAbility.QA_AbilityNotifyDSReplay (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E974)
class UQA_AbilityNotifyDSReplay : public UQA_AbilityLogicTask {
public:
    FName ReplayDebugName; // 0x0228(0x0008)
    float Duration; // 0x0230(0x0004)
    float Radius; // 0x0234(0x0004)
    FColor Color; // 0x0238(0x0004)
    uint8_t Pad_00[0x4]; // 0x023C(0x0004)

    UQA_AbilityLogicTask* QA_AbilityNotifyDSReplay(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InReplayDebugName, float InDuration, float InRadius, FColor InColor); // Flags=0x04822401, ParamsSize=0x30, Z_Construct=0x12F6ED3C
};

// Class /Script/DFMAbility.QA_AbilityNotifyForwardScan (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285EA48)
class UQA_AbilityNotifyForwardScan : public UQA_AbilityLogicTask {
public:
    bool bIsActive; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilityNotifyForwardScan(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool isActive); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6EDBC
};

// Class /Script/DFMAbility.QA_AbilityNotifyRush (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285EB1C)
class UQA_AbilityNotifyRush : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityNotifyRush(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESkillActorEvent InEventName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6EE3C
};

// Class /Script/DFMAbility.QA_AbilityNotifySpawnActor (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x12860A94)
class UQA_AbilityNotifySpawnActor : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x8]; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityNotifySpawnActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InNotifyName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F7053C
};

// Class /Script/DFMAbility.QA_AbilityOverrideAnimingCheck (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285ECC4)
class UQA_AbilityOverrideAnimingCheck : public UQA_AbilityLogicTask {
public:
    bool InbOverrideAimingCheck; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilityOverrideAnimingCheck(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool bOverrideAimingCheck); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6EF3C
};

// Class /Script/DFMAbility.QA_AbilityPlayEffect (Size=0x250, Align=0x8, Flags=0x009000A0, StaticClass=0x1285ED98)
class UQA_AbilityPlayEffect : public UQA_AbilityLogicTask {
public:
    FName EffectId; // 0x0228(0x0008)
    FRotator SpawnRotationOffset; // 0x0230(0x000C)
    FVector LocalSpawnOffset; // 0x023C(0x000C)
    bool bUsePitch; // 0x0248(0x0001)
    bool bUseRoll; // 0x0249(0x0001)
    bool bUseObjectPool; // 0x024A(0x0001)
    EFXPlayRoleType RoleType; // 0x024B(0x0001)
    uint8_t Pad_00[0x4]; // 0x024C(0x0004)

    UQA_AbilityLogicTask* QA_AbilityPlayEffect(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InEffectId, FRotator InSpawnRotationOffset, FVector InLocalSpawnOffset, bool InUsePitch, bool InUseRoll, bool InUseObjectPool, EFXPlayRoleType InRoleType); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12F6EFBC
};

// Class /Script/DFMAbility.QA_AbilityPlayMontage (Size=0x350, Align=0x8, Flags=0x009000A0, StaticClass=0xE63BD14)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityPlayMontage : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)
    FMulticastInlineDelegate OnNotify; // 0x0238(0x0010)
    FMulticastInlineDelegate OnNotify2; // 0x0248(0x0010)
    FMulticastInlineDelegate OnNotify3; // 0x0258(0x0010)
    FMulticastInlineDelegate ExecByDSPlayerAi; // 0x0268(0x0010)
    FMulticastInlineDelegate PlayMontageAnimEndTrigger; // 0x0278(0x0010)
    FMulticastInlineDelegate PlayMontageAnimStartTrigger; // 0x0288(0x0010)
    FAbilityPlayMontageRowData MontageData; // 0x0298(0x00B8)

    UQA_AbilityPlayMontage* QA_AbilityPlayMontage(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, FAbilityPlayMontageDataP1 Data); // Flags=0x04022401, ParamsSize=0xD0, Z_Construct=0x12F6F1FC
    UQA_AbilityPlayMontage* QA_AbilityPlayMontageWithAnimSet(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, FAbilityPlayMontageDataP2 Data); // Flags=0x04022401, ParamsSize=0x1C0, Z_Construct=0x12F6F23C
};

// Class /Script/DFMAbility.QA_AbilityPlayUIAudio (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285EF40)
class UQA_AbilityPlayUIAudio : public UQA_AbilityLogicTask {
public:
    UGPAudioEventAsset* EventAsset; // 0x0228(0x0008)
    bool include_3p; // 0x0230(0x0001)
    uint8_t Pad_00[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_AbilityPlayUIAudio(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, UGPAudioEventAsset* AudioAsset, bool Include3P); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6F3BC
};

// Class /Script/DFMAbility.QA_AbilityPreviewActor (Size=0x318, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F014)
class UQA_AbilityPreviewActor : public UQA_AbilityLogicTask {
public:
    FAbilityPreviewData Rowdata; // 0x0228(0x00F0)

    UQA_AbilityLogicTask* QA_AbilityPreviewActor(ADFMAbilityLogicTemplate* InLogicTemplate, FName InLogicName, FAbilityPreviewData PreviewData); // Flags=0x04022401, ParamsSize=0x108, Z_Construct=0x12F6F43C
};

// Class /Script/DFMAbility.QA_AbilityProcessBar (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F1BC)
class UQA_AbilityProcessBar : public UQA_AbilityLogicTask {
public:
    float ProcessBarTime; // 0x0228(0x0004)
    FName ProcessBarName; // 0x022C(0x0008)
    int32_t ProcessBarType; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityProcessBar(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float Time, FName Name, int32_t BarType); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6F53C
};

// Class /Script/DFMAbility.QA_AbilityProjectileActor (Size=0x270, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F290)
class UQA_AbilityProjectileActor : public UQA_AbilityLogicTask {
public:
    FAbilityProjectileActorData RowData; // 0x0228(0x0048)

    UQA_AbilityLogicTask* QA_AbilityProjectileActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TSubclassOf<UObject> projectileActorClass, FVector StartLocationOffset, float speed, TSoftClassPtr<UObject> projectileActorClassSoft); // Flags=0x04822401, ParamsSize=0x58, Z_Construct=0x12F6F5FC
};

// Class /Script/DFMAbility.QA_AbilityPullOutFireArrow (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F364)
class UQA_AbilityPullOutFireArrow : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityPullOutFireArrow(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName Text, float Time); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6F67C
};

// Class /Script/DFMAbility.QA_AbilityRankSkillFootBall (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F438)
class UQA_AbilityRankSkillFootBall : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityRankSkillFootBall(ADFMAbilityLogicTemplate* LogicTemplate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6F6FC
};

// Class /Script/DFMAbility.QA_AbilityRankSkillNightVision (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F50C)
class UQA_AbilityRankSkillNightVision : public UQA_AbilityLogicTask {
public:

    void OnRankSkillFinalCastCheck(UDFMAbilityInstance* instance, bool bSuccess); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6F73C
    UQA_AbilityLogicTask* QA_AbilityRankSkillNightVision(ADFMAbilityLogicTemplate* LogicTemplate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6F77C
};

// Class /Script/DFMAbility.QA_AbilityRankSkillOperate (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F5E0)
class UQA_AbilityRankSkillOperate : public UQA_AbilityLogicTask {
public:

    void OnRankSkillFinalCastCheck(UDFMAbilityInstance* instance, bool bSuccess); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F6F7BC
    UQA_AbilityLogicTask* QA_AbilityRankSkillOperate(ADFMAbilityLogicTemplate* LogicTemplate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12F6F7FC
};

// Class /Script/DFMAbility.QA_AbilityRecycleSpawnActor (Size=0x278, Align=0x8, Flags=0x008000A0, StaticClass=0x12724F40)
class UQA_AbilityRecycleSpawnActor : public UQA_AbilityLogicTask {
public:
    FAbilityRecycleSpawnActorData RecycleData; // 0x0228(0x0050)

    UQA_AbilityRecycleSpawnActor* QA_AbilityRecycleSpawnActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAbilityRecycleSpawnActorData InRecycleData); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x12F6D2BC
};

// Class /Script/DFMAbility.QA_AbilityRemoveItemPreviewActor (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285E12C)
class UQA_AbilityRemoveItemPreviewActor : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityRemoveItemPreviewActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6DCFC
};

// Class /Script/DFMAbility.QA_AbilityRemoveWeapon (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285F6B4)
class UQA_AbilityRemoveWeapon : public UQA_AbilityLogicTask {
public:
    uint64_t WeaponItemID; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityRemoveWeapon(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName WeaponID, int32_t AttachPos); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6F87C
};

// Class /Script/DFMAbility.QA_AbilityResistApply (Size=0x228, Align=0x8, Flags=0x008000A0, StaticClass=0x1285F788)
class UQA_AbilityResistApply : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityResistApply(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6F8FC
};

// Class /Script/DFMAbility.QA_AbilityResistAttachMeshAnim (Size=0x4A8, Align=0x8, Flags=0x008000A0, StaticClass=0x1285F930)
class UQA_AbilityResistAttachMeshAnim : public UQA_AbilityAttachMeshAnim {
public:
    UDataTable* ResistConfigTable; // 0x04A0(0x0008)

    UQA_AbilityAttachMeshAnim* QA_AbilityResistAttachMeshAnim(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, FAbilityAttachMeshAnimData Data); // Flags=0x04022401, ParamsSize=0x178, Z_Construct=0x12F6F9FC
};

// Class /Script/DFMAbility.QA_AbilityResistAttachMeshItems (Size=0x260, Align=0x8, Flags=0x008000A0, StaticClass=0x1285FAD8)
class UQA_AbilityResistAttachMeshItems : public UQA_AbilityAttachCommercializationItems {
public:

    UQA_AbilityLogicTask* QA_AbilityResistAttachMeshItems(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, FAbilityAttachCommercializationItemsData Data); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x12F6FAFC
};

// Class /Script/DFMAbility.QA_AbilityResistDestroyMeshAnim (Size=0x230, Align=0x8, Flags=0x008000A0, StaticClass=0x1285FA04)
class UQA_AbilityResistDestroyMeshAnim : public UQA_AbilityDestroyMeshAnim {
public:

    UQA_AbilityDestroyMeshAnim* QA_AbilityResistDestroyMeshAnim(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, FName _MeshName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6FA7C
};

// Class /Script/DFMAbility.QA_AbilityResistMontage (Size=0x368, Align=0x8, Flags=0x008000A0, StaticClass=0x1285F85C)
class UQA_AbilityResistMontage : public UQA_AbilityPlayMontage {
public:
    bool bJumpEndSectionOnLeave; // 0x0350(0x0001)
    uint8_t Pad_00[0x3]; // 0x0351(0x0003)
    FName EndSectionName; // 0x0354(0x0008)
    uint8_t Pad_01[0x4]; // 0x035C(0x0004)
    UDataTable* ResistConfigTable; // 0x0360(0x0008)

    UQA_AbilityPlayMontage* QA_AbilityResistMontage(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, FAbilityPlayMontageDataP2 Data, bool _bJumpEndSectionOnLeave, FName _EndSectionName); // Flags=0x04022401, ParamsSize=0x1D0, Z_Construct=0x12F6F97C
};

// Class /Script/DFMAbility.QA_AbilityResourceAudio (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285BD90)
class UQA_AbilityResourceAudio : public UQA_AbilityLogicTask {
public:
    FName ResouceID; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityResourceAudio(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InResouceID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C33C
};

// Class /Script/DFMAbility.QA_AbilityRevertBehaviorCall (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C00C)
class UQA_AbilityRevertBehaviorCall : public UQA_AbilityLogicTask {
public:
    int32_t Index; // 0x0228(0x0004)
    uint8_t Pad_00[0x4]; // 0x022C(0x0004)

    UQA_AbilityLogicTask* QA_AbilityRevertBehaviorListner(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6C5BC
    UQA_AbilityLogicTask* QA_AbilityRevertListnerState(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6C5FC
    UQA_AbilityLogicTask* QA_AbilityRevertSlotButton(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6C63C
};

// Class /Script/DFMAbility.QA_AbilityRollMove (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285FBAC)
class UQA_AbilityRollMove : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityRollMove(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FGPRollSettingConfig InConfig); // Flags=0x04022401, ParamsSize=0x1E8, Z_Construct=0x12F6FB7C
};

// Class /Script/DFMAbility.QA_AbilityRopeTrigger (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285FD54)
class UQA_AbilityRopeTrigger : public UQA_AbilityLogicTask {
public:
    ERopeTriggerType RopeTriggerType; // 0x0228(0x0001)
    bool bRescueInMP; // 0x0229(0x0001)
    uint8_t Pad_00[0x6]; // 0x022A(0x0006)

    UQA_AbilityLogicTask* QA_AbilityRopeTrigger(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ERopeTriggerType InRopeTriggerType, bool InRescueInMP); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6FC7C
};

// Class /Script/DFMAbility.QA_AbilityRushSetting (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285EBF0)
class UQA_AbilityRushSetting : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityRushSetting(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAbilityRushSettingConfig Config); // Flags=0x04022401, ParamsSize=0x1C8, Z_Construct=0x12F6EEBC
};

// Class /Script/DFMAbility.QA_AbilitySendSupportPackTarget (Size=0x248, Align=0x8, Flags=0x009000A0, StaticClass=0x1285FE28)
class UQA_AbilitySendSupportPackTarget : public UQA_AbilityLogicTask {
public:
    bool InbSelfUse; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)
    TArray<ECharingSlot> CharingSlotList; // 0x0230(0x0010)
    uint8_t Pad_01[0x8]; // 0x0240(0x0008)

    UQA_AbilityLogicTask* QA_AbilitySendSupportPackTarget(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESupportType SupportType, bool bSelfUse, TArray<ECharingSlot> InCharingSlotList); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F6FCFC
};

// Class /Script/DFMAbility.QA_AbilitySetAppearanceShapeShift (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285FEFC)
class UQA_AbilitySetAppearanceShapeShift : public UQA_AbilityLogicTask {
public:
    EHeroShapeShiftType ShapeShiftType; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilitySetAppearanceShapeShift(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, EHeroShapeShiftType ShapeType); // Flags=0x04042401, ParamsSize=0x20, Z_Construct=0x12F6FD7C
};

// Class /Script/DFMAbility.QA_AbilitySetCanBeBreakByInput (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285FFD0)
class UQA_AbilitySetCanBeBreakByInput : public UQA_AbilityLogicTask {
public:
    bool bCanBeBreakByFire; // 0x0228(0x0001)
    bool bCanBeBreakBySkillButton; // 0x0229(0x0001)
    bool bCanBeBreakByKnockBack; // 0x022A(0x0001)
    bool bCanBeBreakByBeingAssassinate; // 0x022B(0x0001)
    bool bCanBeBreakByPassiveMove; // 0x022C(0x0001)
    bool bCanBeBreakByCrowdControl; // 0x022D(0x0001)
    uint8_t Pad_00[0x2]; // 0x022E(0x0002)

    UQA_AbilityLogicTask* QA_AbilitySetCanBeBreakByInput(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool CanBeBreakByFire, bool CanBeBreakBySkillButton, bool CanBeBreakByKnockBack, bool CanBeBreakByBeingAssassinate, bool CanBeBreakByPassiveMove, bool CanBeBreakByCrowdControl); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6FDFC
};

// Class /Script/DFMAbility.QA_AbilitySetCharAbilityMask (Size=0x250, Align=0x8, Flags=0x009000A0, StaticClass=0x127251C8)
class UQA_AbilitySetCharAbilityMask : public UQA_AbilityLogicTask {
public:
    bool bEnable; // 0x0228(0x0001)
    bool bLeaveRemove; // 0x0229(0x0001)
    uint8_t Pad_00[0x6]; // 0x022A(0x0006)
    FSetCharAbilityMaskData SetCharAbilityMaskData; // 0x0230(0x0010)
    FSetCharAbilityMaskData MPSetCharAbilityMaskData; // 0x0240(0x0010)

    UQA_AbilitySetCharAbilityMask* QA_AbilitySetCharAbilityMask(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool bEnableAbility, FSetCharAbilityMaskData MaskData, FSetCharAbilityMaskData MPMaskData, bool LeaveRemove); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12F6FE7C
};

// Class /Script/DFMAbility.QA_AbilitySetCharCanProneFireMove (Size=0x230, Align=0x8, Flags=0x008000A0, StaticClass=0x128600A4)
class UQA_AbilitySetCharCanProneFireMove : public UQA_AbilityLogicTask {
public:
    bool InCanProneFireMove; // 0x0228(0x0001)
    uint8_t Pad_00[0x7]; // 0x0229(0x0007)

    UQA_AbilityLogicTask* QA_AbilitySetCharCanProneFireMove(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool CanProneFireMove); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6FEFC
};

// Class /Script/DFMAbility.QA_AbilitySetUseC301Launcher (Size=0x238, Align=0x8, Flags=0x008000A0, StaticClass=0x12860178)
class UQA_AbilitySetUseC301Launcher : public UQA_AbilityLogicTask {
public:
    bool bC301LauncherFire; // 0x0228(0x0001)
    uint8_t Pad_00[0x3]; // 0x0229(0x0003)
    int32_t InLastBulletCnt; // 0x022C(0x0004)
    bool bIsFire; // 0x0230(0x0001)
    uint8_t Pad_01[0x7]; // 0x0231(0x0007)

    UQA_AbilityLogicTask* QA_AbilitySetUseC301Launcher(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, bool UseC301Launcher, int32_t LastBulletCnt, bool IsFire); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F6FF7C
};

// Class /Script/DFMAbility.QA_AbilitySetVaultHeightTypeLimit (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1286024C)
class UQA_AbilitySetVaultHeightTypeLimit : public UQA_AbilityLogicTask {
public:
    EObstacleHeightType HeightType; // 0x0228(0x0001)
    bool bReset; // 0x0229(0x0001)
    uint8_t Pad_00[0x6]; // 0x022A(0x0006)

    UQA_AbilityLogicTask* QA_AbilitySetVaultHeightTypeLimit(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, EObstacleHeightType Type, bool IsReset); // Flags=0x04042401, ParamsSize=0x20, Z_Construct=0x12F6FFFC
};

// Class /Script/DFMAbility.QA_AbilityShowDetectorMap (Size=0x260, Align=0x8, Flags=0x009000A0, StaticClass=0x12860320)
class UQA_AbilityShowDetectorMap : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x38]; // 0x0228(0x0038)

    void OnBigMapClose(bool Cast); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F7003C
    UQA_AbilityLogicTask* QA_AbilityShowDetectorMap(ADFMAbilityLogicTemplate* LogicTemplate, TSubclassOf<UObject> ActorClass, float DetectorMapRadius, float _SlideSpeedDelay, float _DetectorRadius, float _DetectorRadiusScale); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F7007C
};

// Class /Script/DFMAbility.QA_AbilityShowDetectorMapEx (Size=0x270, Align=0x8, Flags=0x009000A0, StaticClass=0x128603F4)
class UQA_AbilityShowDetectorMapEx : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x48]; // 0x0228(0x0048)

    void OnBigMapClose(bool Cast); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F700BC
    void OnRankSkillFinalCastCheck(UDFMAbilityInstance* instance, bool bSuccess); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F700FC
    UQA_AbilityLogicTask* QA_AbilityShowDetectorMapEx(ADFMAbilityLogicTemplate* LogicTemplate, TSubclassOf<UObject> ActorClass, float DetectorMapRadius, float _SlideSpeedDelay, float _DetectorRadius, float _DetectorRadiusScale, float MarkerShowTime, bool IsShowMarkerInMap); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F7013C
};

// Class /Script/DFMAbility.QA_AbilityShowPanel (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x128604C8)
class UQA_AbilityShowPanel : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)

    UQA_AbilityLogicTask* QA_AbilityShowPanel(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName PanelName, bool Show, bool _Include3p); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F701BC
};

// Class /Script/DFMAbility.QA_AbilityShowTips (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1286059C)
class UQA_AbilityShowTips : public UQA_AbilityLogicTask {
public:
    float TipsTime; // 0x0228(0x0004)
    FName TipsText; // 0x022C(0x0008)
    bool InbUseLuaShowTips; // 0x0234(0x0001)
    uint8_t Pad_00[0x3]; // 0x0235(0x0003)

    UQA_AbilityLogicTask* QA_AbilityShowTips(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName Text, float Time, bool bUseLuaShowTips); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F7023C
};

// Class /Script/DFMAbility.QA_AbilitySkillConflictID (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x12860744)
class UQA_AbilitySkillConflictID : public UQA_AbilityLogicTask {
public:
    int32_t SkillConflictID; // 0x0228(0x0004)
    uint8_t Pad_00[0x4]; // 0x022C(0x0004)

    UQA_AbilityLogicTask* QA_AbilitySkillConflictID(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, int32_t ConflictID); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F7033C
};

// Class /Script/DFMAbility.QA_AbilitySkillUIEvent (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x12860818)
class UQA_AbilitySkillUIEvent : public UQA_AbilityLogicTask {
public:
    FName EventKey; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilitySkillUIEvent(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName Key); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F703BC
};

// Class /Script/DFMAbility.QA_AbilitySlotChargingAfterSkill (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CC78)
class UQA_AbilitySlotChargingAfterSkill : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilitySlotChargingAfterSkill(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6CEFC
};

// Class /Script/DFMAbility.QA_AbilitySoundVisualizationNotify (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x128608EC)
class UQA_AbilitySoundVisualizationNotify : public UQA_AbilityLogicTask {
public:
    ESoundVisualizationType InEventType; // 0x0228(0x0001)
    bool bEnableDPVSExemption; // 0x0229(0x0001)
    EPlayerPVSGoalVisibleReason DPVSVisibleReason; // 0x022A(0x0001)
    bool bOverrideDPVSDist; // 0x022B(0x0001)
    float DPVSVisibleDist; // 0x022C(0x0004)
    float DPVSDuration; // 0x0230(0x0004)
    uint8_t Pad_00[0x4]; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilitySoundVisualizationNotify(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESoundVisualizationType EventType, bool bEnableDPVS, bool bOverrideDist, float VisibleDist, float Duration); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F7043C
};

// Class /Script/DFMAbility.QA_AbilitySpawnActor (Size=0x2A0, Align=0x8, Flags=0x009000A0, StaticClass=0x128609C0)
class UQA_AbilitySpawnActor : public UQA_AbilityLogicTask {
public:
    FAASpawnActorData SpawnActorData; // 0x0228(0x0078)

    UQA_AbilityLogicTask* QA_AbilitySpawnActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAASpawnActorData InSpawnActorData); // Flags=0x04022401, ParamsSize=0x90, Z_Construct=0x12F704BC
};

// Class /Script/DFMAbility.QA_AbilityStaminaChange (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x12860B68)
class UQA_AbilityStaminaChange : public UQA_AbilityLogicTask {
public:
    EStaminaIndependentChangeType StaminaChangeType; // 0x0228(0x0001)
    uint8_t Pad_00[0x3]; // 0x0229(0x0003)
    float DeltaSeconds; // 0x022C(0x0004)

    UQA_AbilityLogicTask* QA_AbilityStaminaChange(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, EStaminaIndependentChangeType InStaminaChangeType, float InDeltaSeconds); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F705BC
};

// Class /Script/DFMAbility.QA_AbilityStartControlActor (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x12860C3C)
class UQA_AbilityStartControlActor : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityStartControlActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F7063C
};

// Class /Script/DFMAbility.QA_AbilityStopMontage (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x127250F0)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityStopMontage : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x18]; // 0x0228(0x0018)

    UQA_AbilityStopMontage* QA_AbilityStopMontage(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName, int32_t PlayIndex, EAnimationPlayType AnimationPlayType); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6F2BC
};

// Class /Script/DFMAbility.QA_AbilitySwithLeftWeapon (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x12860D10)
class UQA_AbilitySwithLeftWeapon : public UQA_AbilityLogicTask {
public:
    int32_t AttachPos; // 0x0228(0x0004)
    uint8_t Pad_00[0x4]; // 0x022C(0x0004)
    uint64_t WeaponItemID; // 0x0230(0x0008)
    bool bIsEquipWeapon; // 0x0238(0x0001)
    uint8_t Pad_01[0x3]; // 0x0239(0x0003)
    int32_t WeaponManagerSlot; // 0x023C(0x0004)

    UQA_AbilityLogicTask* QA_AbilitySwithLeftWeapon(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InWeaponID, int32_t InAttachPos, int32_t InWeaponManagerSlot, bool InIsEquipWeapon); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F706BC
};

// Class /Script/DFMAbility.QA_AbilitySwithWeapon (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x12860DE4)
class UQA_AbilitySwithWeapon : public UQA_AbilityLogicTask {
public:
    int32_t InAttachPos; // 0x0228(0x0004)
    bool InIncludeSkillWeapon; // 0x022C(0x0001)
    bool ForceSkillEnd; // 0x022D(0x0001)
    EAbilitySwithWeaponType SwitchWeaponType; // 0x022E(0x0001)
    EWeaponSwitchType WeaponEquipSwitchType; // 0x022F(0x0001)
    bool InOnlySwitchPosWeapon; // 0x0230(0x0001)
    bool InCoverPendingSwitch; // 0x0231(0x0001)
    bool bSkipInSwim; // 0x0232(0x0001)
    uint8_t Pad_00[0x5]; // 0x0233(0x0005)

    UQA_AbilityLogicTask* QA_AbilitySwithWeapon(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, EAbilitySwithWeaponType SwitchType, int32_t AttachPos, bool OnlySwitchPosWeapon, bool CoverPendingSwitch, EWeaponSwitchType InWeaponEquipSwitchType, bool includeSkillWeapon, bool InForceSkillEnd, bool InSkipInSwim); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F7073C
};

// Class /Script/DFMAbility.QA_AbilityTagMeshAnim (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x12724D90)
class UQA_AbilityTagMeshAnim : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x18]; // 0x0228(0x0018)

    UQA_AbilityTagMeshAnim* QA_AbilityTagMeshAnim(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InMeshName, FName InTag, bool InAdd, bool InCheck); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12F6C1FC
};

// Class /Script/DFMAbility.QA_AbilityTakeDemageStopMontage (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x1285EE6C)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityTakeDemageStopMontage : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0x10]; // 0x0228(0x0010)

    UQA_AbilityLogicTask* QA_AbilityTakeDemageStopMontage(ADFMAbilityLogicTemplate* LogicTemplate, FName _LogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6F33C
};

// Class /Script/DFMAbility.QA_AbilityThrowableArtillerySignal (Size=0x2E0, Align=0x8, Flags=0x009000A0, StaticClass=0x12860EB8)
class UQA_AbilityThrowableArtillerySignal : public UQA_AbilityLogicTask {
public:
    TSubclassOf<AActor> SignalProjectileClass; // 0x0228(0x0008)
    TMap<int32_t, FThrowableArtillerySignalRuntimeData> RuntimeDataMap; // 0x0230(0x0050)
    uint8_t Pad_00[0x60]; // 0x0280(0x0060)

    void OnRankSkillFinalCastCheck(UDFMAbilityInstance* Instance, bool bSuccess); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F707BC
    void OnRankSkillUIStateRefresh(uint8_t RefreshReason); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0xE64301C
    void OnWorldThrowableWeaponProjectileCreate(AActor* ProjectileActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F707FC
    void OnWorldThrowableWeaponProjectileExplode(AActor* ProjectileActor); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F7083C
    UQA_AbilityLogicTask* QA_AbilityThrowableArtillerySignal(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, TSubclassOf<AActor> InSignalProjectileClass); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F7087C
};

// Class /Script/DFMAbility.QA_AbilityTrigger (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x12860F8C)
class UQA_AbilityTrigger : public UQA_AbilityLogicTask {
public:
    AActor* Trigger; // 0x0228(0x0008)
    uint8_t Pad_00[0x8]; // 0x0230(0x0008)

    UQA_AbilityLogicTask* QA_AbilityTagTrigger(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, EGPQuestActionTriggerType Type, FName QATag); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F70A7C
};

// Class /Script/DFMAbility.QA_AbilityUseCD (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CAD0)
class UQA_AbilityUseCD : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AbilityUseCD(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6CDFC
};

// Class /Script/DFMAbility.QA_AbilityUseSupportPack (Size=0x2A0, Align=0x8, Flags=0x009000A0, StaticClass=0x12725450)
// Interfaces: AbilityNodeTriggerInterface(+0x228)
class UQA_AbilityUseSupportPack : public UQA_AbilityLogicTask {
public:
    uint8_t Pad_00[0xC]; // 0x0228(0x000C)
    ESupportType InSupportType; // 0x0234(0x0001)
    bool bIsCondCheck; // 0x0235(0x0001)
    uint8_t Pad_01[0xA]; // 0x0236(0x000A)
    TMap<FName, FAbilityUseSupportPack> AbilityDelayData; // 0x0240(0x0050)
    FMulticastInlineDelegate OnCastFailed; // 0x0290(0x0010)

    void OnAnimTimerOut(int32_t SkillEntityIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F70CBC
    UQA_AbilityUseSupportPack* QA_AbilityUseSupportPack(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESupportType SupportType, bool bCondCheck); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F70CFC
};

// Class /Script/DFMAbility.QA_AbilityWaitSpawnActorNotify (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x12861134)
class UQA_AbilityWaitSpawnActorNotify : public UQA_AbilityLogicTask {
public:
    FName NotifyName; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_AbilityWaitSpawnActorNotify(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InNotifyName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F70D7C
};

// Class /Script/DFMAbility.QA_AbilityWantCharacterSpeak (Size=0x238, Align=0x8, Flags=0x009000A0, StaticClass=0x12861208)
class UQA_AbilityWantCharacterSpeak : public UQA_AbilityLogicTask {
public:
    ECharacterAudioType VoiceType; // 0x0228(0x0001)
    uint8_t Pad_00[0x3]; // 0x0229(0x0003)
    FName VoiceName; // 0x022C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0234(0x0004)

    UQA_AbilityLogicTask* QA_AbilityWantCharacterSpeak(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ECharacterAudioType InVoiceType, FName InVoiceName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12F70E3C
};

// Class /Script/DFMAbility.QA_AbilityWeaponProjectileActor (Size=0x2A8, Align=0x8, Flags=0x009000A0, StaticClass=0x128612DC)
class UQA_AbilityWeaponProjectileActor : public UQA_AbilityLogicTask {
public:
    FAbilityWeaponProjectileData RowData; // 0x0228(0x0080)

    UQA_AbilityLogicTask* QA_AbilityWeaponProjectileActor(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FAbilityWeaponProjectileData ProjectileData); // Flags=0x04022401, ParamsSize=0x98, Z_Construct=0x12F70EBC
};

// Class /Script/DFMAbility.QA_AddNewNodeExcuteEntry (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285CD4C)
class UQA_AddNewNodeExcuteEntry : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_AddNewNodeExcuteEntry(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12F6CF7C
};

// Class /Script/DFMAbility.QA_C302PassiveBuff (Size=0x228, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C504)
class UQA_C302PassiveBuff : public UQA_AbilityLogicTask {
public:

    UQA_AbilityLogicTask* QA_C302PassiveBuff(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, float CD); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C9FC
};

// Class /Script/DFMAbility.QA_SetSupportAmmo (Size=0x230, Align=0x8, Flags=0x009000A0, StaticClass=0x1285D3EC)
class UQA_SetSupportAmmo : public UQA_AbilityLogicTask {
public:
    FName MeshName; // 0x0228(0x0008)

    UQA_AbilityLogicTask* QA_SetSupportAmmo(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, FName InMeshName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6D4BC
};

// Class /Script/DFMAbility.QA_SkillBehaviorListner (Size=0x240, Align=0x8, Flags=0x009000A0, StaticClass=0x1285C288)
class UQA_SkillBehaviorListner : public UQA_AbilityLogicTask {
public:
    ESkillBehavior Behehavior; // 0x0228(0x0001)
    bool bEnableMP; // 0x0229(0x0001)
    bool bEnableSOL; // 0x022A(0x0001)
    bool bEnableBombDefusal; // 0x022B(0x0001)
    uint8_t Pad_00[0x4]; // 0x022C(0x0004)
    TArray<int32_t> CurrentCharacters; // 0x0230(0x0010)

    void OnSkillBehehavior(int32_t SkillEntityIndex, ESkillBehavior BehehaviorCall); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F6C77C
    UQA_AbilityLogicTask* QA_SkillBehaviorListner(ADFMAbilityLogicTemplate* LogicTemplate, FName InLogicName, ESkillBehavior InBehehavior, bool InEnableMP, bool InEnableSOL, bool InEnableBombDefusal); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12F6C7BC
};

// Class /Script/DFMAbility.RebornFlag (Size=0x678, Align=0x8, Flags=0x009000A4, StaticClass=0xE643800)
// Interfaces: RebornActor(+0x5A0), GPMarkableActorInterface(+0x5B0), EMPTakerInterface(+0x5C0), UEReplicationGraphInterface(+0x5C8)
class ARebornFlag : public ADFMAbilityLevelActor {
public:
    uint8_t Pad_00[0x30]; // 0x05A0(0x0030)
    ERebornFlagType RebornFlagType; // 0x05D0(0x0001)
    bool bOnlyTeammate; // 0x05D1(0x0001)
    uint8_t Pad_01[0x6]; // 0x05D2(0x0006)
    UGPAudioEventAsset* DeployAudio; // 0x05D8(0x0008)
    UGPAudioEventAsset* DestroyAudio; // 0x05E0(0x0008)
    UGPAudioEventAsset* LoopStartAudio; // 0x05E8(0x0008)
    UGPAudioEventAsset* LoopStopAudio; // 0x05F0(0x0008)
    FName FlashingEffectId; // 0x05F8(0x0008)
    FName DestroyEffectId; // 0x0600(0x0008)
    float AutoDestroyTime; // 0x0608(0x0004)
    int32_t ConfigAvaliableCount; // 0x060C(0x0004)
    FName OutLineEffectMeshTag; // 0x0610(0x0008)
    float CreateTime; // 0x0618(0x0004)
    float RemainTimeProgress; // 0x061C(0x0004)
    uint8_t Pad_02[0x8]; // 0x0620(0x0008)
    UFXResourceContainerComponent* FlashingEffect; // 0x0628(0x0008)
    uint8_t Pad_03[0x14]; // 0x0630(0x0014)
    float RebornRange; // 0x0644(0x0004)
    uint8_t Pad_04[0x8]; // 0x0648(0x0008)
    USkeletalMeshComponent* OutLineEffectMesh; // 0x0650(0x0008)
    ETacticalEquipmentMarkerType ChildMarkerType; // 0x0658(0x0001)
    uint8_t Pad_05[0x3]; // 0x0659(0x0003)
    FVector MarkerOffset; // 0x065C(0x000C)
    UAbilityRebornFlagMapIconViewController* IconCtrl; // 0x0668(0x0008)
    UGeneralSignificanceComponent* Significance; // 0x0670(0x0008)

    bool CheckDiffTeamC303(AGPCharacter* RebornCharacter); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F70F7C
    void CheckIsInsideWalkableSplines(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F70FBC
    bool IsSameCamp(APlayerController* OwnerPlayer); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12F70FFC
    void OnActorHitCallback(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit); // Flags=0x00C80401, ParamsSize=0xA8, Z_Construct=0x12F7103C
    void OnCharacterExpertIdChanged(int32_t OldExpertId, int32_t CurExpertId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7107C
    void OnCheckAutoDestroy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F710BC
    void OnLoadedAllControllerClass(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F710FC
    void OnSectorTransEnd(int32_t ActiveID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12F7113C
};

// Class /Script/DFMAbility.RankSkillRebornFlag (Size=0x680, Align=0x8, Flags=0x009000A4, StaticClass=0x129357A4)
class ARankSkillRebornFlag : public ARebornFlag {
public:
    uint8_t Pad_00[0x8]; // 0x0678(0x0008)
};

// Class /Script/DFMAbility.RemoteControlCarHudController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x128613B0)
class URemoteControlCarHudController : public UGPBaseHudController {
public:
    URemoteControlCarHudView* CachedView; // 0x0088(0x0008)
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)
    float UpdateInterval; // 0x00A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)

    void HandleCarEnhanceModeChanged(AActor* InCar, bool bInEnhance); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F711BC
};

// Class /Script/DFMAbility.RemoteControlCarHudView (Size=0x448, Align=0x8, Flags=0x00B010A0, StaticClass=0x12725524)
class URemoteControlCarHudView : public UGPBaseHudView {
public:
    UWidgetAnimation* AnimIn; // 0x0410(0x0008)
    UWidgetAnimation* AnimOut; // 0x0418(0x0008)
    float RemainEnergy; // 0x0420(0x0004)
    float DistanceToOwner; // 0x0424(0x0004)
    float MaxDistance; // 0x0428(0x0004)
    float MaxEnergy; // 0x042C(0x0004)
    bool bInEnhanceMode; // 0x0430(0x0001)
    uint8_t Pad_00[0x7]; // 0x0431(0x0007)
    UTextBlock* DistText; // 0x0438(0x0008)
    uint8_t Pad_01[0x8]; // 0x0440(0x0008)

    void BP_OnDataUpdated(float InRemainEnergy, float InDistanceToOwner); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F711FC
    void BP_OnEnhanceModeChanged(bool bInEnhanceModeNew); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x12F7123C
    void BP_OnStaticDataInited(float InMaxDistance, float InMaxEnergy); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x12F7127C
    void InitStaticData(float InMaxDistance, float InMaxEnergy); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F712BC
    void RequestExitControl(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F712FC
    void RequestJump(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7133C
    void UpdateData(float InRemainEnergy, float InDistanceToOwner); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F7137C
};

// Class /Script/DFMAbility.RemoteVehicleDetectorExposureBuffEntity (Size=0x1E0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BD0F50)
class URemoteVehicleDetectorExposureBuffEntity : public UMarkOutlineBuffEntityBase {
public:
    uint8_t Pad_00[0x8]; // 0x01D8(0x0008)
};

// Class /Script/DFMAbility.RemoteVehicleMarkSelfBuffEntity (Size=0x1D8, Align=0x8, Flags=0x000000A0, StaticClass=0x12BD1000)
class URemoteVehicleMarkSelfBuffEntity : public UMarkOutlineBuffEntityBase {
public:
};

// Class /Script/DFMAbility.RopeAnchorComponent (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x12758CA4)
class URopeAnchorComponent : public UActorComponent {
public:
    TArray<FAnchorRopePerTargetEntry> PerTargetEntries; // 0x00F8(0x0010)
    TSoftClassPtr<AActor> CableClassPtr; // 0x0108(0x0028)
    float AnchorTickInterval; // 0x0130(0x0004)
    bool bUseCapsuleTrace; // 0x0134(0x0001)
    uint8_t Pad_00[0x3]; // 0x0135(0x0003)
    float CapsuleRadius; // 0x0138(0x0004)
    float CapsuleHeight; // 0x013C(0x0004)
    float TraceStep; // 0x0140(0x0004)
    TEnumAsByte<ECollisionChannel> RopeTraceChannel; // 0x0144(0x0001)
    uint8_t Pad_01[0xB]; // 0x0145(0x000B)
    AActor* CableActor; // 0x0150(0x0008)
    uint8_t Pad_02[0x18]; // 0x0158(0x0018)

    void OnRep_PerTargetEntries(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F47AFC
};

// Class /Script/DFMAbility.RopeTest (Size=0x3D0, Align=0x8, Flags=0x008000A4, StaticClass=0x128E5D24)
class ARopeTest : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    TArray<FVector> KeyPoint; // 0x0378(0x0010)
    TArray<FVector> ExtraKeyPoint; // 0x0388(0x0010)
    ACharacter* CurChar; // 0x0398(0x0008)
    FVector CurLoc; // 0x03A0(0x000C)
    bool bUseCapsuleRadius; // 0x03AC(0x0001)
    uint8_t Pad_01[0x3]; // 0x03AD(0x0003)
    float Step; // 0x03B0(0x0004)
    bool bUseCapsuleTrace; // 0x03B4(0x0001)
    uint8_t Pad_02[0x3]; // 0x03B5(0x0003)
    float CapsuleRadius; // 0x03B8(0x0004)
    float CapsuleHeight; // 0x03BC(0x0004)
    bool bNeedExtraLine; // 0x03C0(0x0001)
    uint8_t Pad_03[0x7]; // 0x03C1(0x0007)
    TSubclassOf<AActor> SpawnClass; // 0x03C8(0x0008)

    void EndTest(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7187C
    void StartTest(ACharacter* TestChar); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F718BC
};

// Class /Script/DFMAbility.SayyidCrossbowCrossHairHudController (Size=0x98, Align=0x8, Flags=0x009000A0, StaticClass=0x12861484)
class USayyidCrossbowCrossHairHudController : public UGPBaseHudController {
public:
    USayyidCrossbowCrossHairHudView* View; // 0x0088(0x0008)
    uint8_t Pad_00[0x8]; // 0x0090(0x0008)

    void OnArrowNeedReboundChanged(bool bIsRebound); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F7193C
};

// Class /Script/DFMAbility.SayyidCrossbowCrossHairHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x127255FC)
class USayyidCrossbowCrossHairHudView : public UGPBaseHudView {
public:

    void BP_SetIconType(int32_t IconType); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12F7197C
    void SetIconType(int32_t InIconType); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F719BC
};

// Class /Script/DFMAbility.SayyidCrossbowCrossHairUIController (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x12861558)
class USayyidCrossbowCrossHairUIController : public UBaseUIController {
public:
    USayyidCrossbowCrossHairUIView* CrossbowView; // 0x00A8(0x0008)
    uint8_t Pad_00[0x8]; // 0x00B0(0x0008)

    void OnArrowNeedReboundChanged(bool bIsRebound); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F71A3C
};

// Class /Script/DFMAbility.SayyidCrossbowCrossHairUIView (Size=0x470, Align=0x8, Flags=0x00B010A0, StaticClass=0x127256D4)
class USayyidCrossbowCrossHairUIView : public UDFMBaseUIView {
public:
    uint8_t Pad_00[0x8]; // 0x0468(0x0008)

    void BP_SetIconType(int32_t IconType); // Flags=0x08080800, ParamsSize=0x4, Z_Construct=0x12F71A7C
    void SetIconType(int32_t InIconType); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F71ABC
};

// Class /Script/DFMAbility.SayyidCrossbowDataComponentAnim (Size=0xE30, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E5DFC)
class USayyidCrossbowDataComponentAnim : public UModularWeaponDataComponentAnim {
public:

    void OnBowBounceStateChanged(bool bBounceEnabled); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F71B3C
};

// Class /Script/DFMAbility.SayyidCrossbowFuncComponent (Size=0x248, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E5ED4)
class USayyidCrossbowFuncComponent : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x4]; // 0x01D0(0x0004)
    FName BounceTipsUIName; // 0x01D4(0x0008)
    FName BowControlButtonName; // 0x01DC(0x0008)
    FName ArrowEffectName; // 0x01E4(0x0008)
    FName AttachSocketName; // 0x01EC(0x0008)
    FName LightEffectName; // 0x01F4(0x0008)
    FName LightEffectSocketName; // 0x01FC(0x0008)
    FName BowEffectName; // 0x0204(0x0008)
    FName BowEffectSocketName; // 0x020C(0x0008)
    FName SwitchArrowsFlameAudioName; // 0x0214(0x0008)
    FName TurnOnArrowBounceVoiceName; // 0x021C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0224(0x0004)
    UFXResourceContainerComponent* ArrowEffectComponent; // 0x0228(0x0008)
    uint8_t Pad_02[0x8]; // 0x0230(0x0008)
    UFXResourceContainerComponent* LightEffectComponent; // 0x0238(0x0008)
    uint8_t Pad_03[0x8]; // 0x0240(0x0008)

    void OnBowBounceStateChanged(bool bBounceEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F71BBC
};

// Class /Script/DFMAbility.SayyidFireArrowProjectile (Size=0x1940, Align=0x10, Flags=0x008000A4, StaticClass=0x128E5FAC)
class ASayyidFireArrowProjectile : public AAbilityWeaponThrowableBullet {
public:
    TSubclassOf<ADFMAbilityIncendiaryArea> IncendiaryAreaClass; // 0x1910(0x0008)
    FName FireProjectileEffectId; // 0x1918(0x0008)
    uint8_t Pad_00[0x8]; // 0x1920(0x0008)
    UFXResourceContainerComponent* FireProjectileFXComp; // 0x1928(0x0008)
    uint8_t Pad_01[0x10]; // 0x1930(0x0010)

    void SpawnIncendiaryArea(const FVector& Location); // Flags=0x00C80401, ParamsSize=0xC, Z_Construct=0x12F71C3C
};

// Class /Script/DFMAbility.SonarDevicePreviewActor (Size=0x968, Align=0x8, Flags=0x009000A4, StaticClass=0x128E4D1C)
class ASonarDevicePreviewActor : public APlacementPreviewActorBase {
public:
    float DetectAngleDegrees; // 0x0930(0x0004)
    float DetectRange; // 0x0934(0x0004)
    FLinearColor PreviewRangeColor; // 0x0938(0x0010)
    TSubclassOf<ADFMAbilitySonarDevice> SonarDeviceClass; // 0x0948(0x0008)
    UMapItemRangeSectorViewController* ViewRangeController; // 0x0950(0x0008)
    uint8_t Pad_00[0x4]; // 0x0958(0x0004)
    float CachedScanRadius; // 0x095C(0x0004)
    float CachedScanDegrees; // 0x0960(0x0004)
    uint8_t Pad_01[0x4]; // 0x0964(0x0004)

    void AddMiniMapRangeIcon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F670BC
    void RemoveMiniMapRangeIcon(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F670FC
};

// Class /Script/DFMAbility.SpiderAnimInstance (Size=0x2A0, Align=0x10, Flags=0x009000A8, StaticClass=0x12C56118)
class USpiderAnimInstance : public UGPAnimInstanceBase {
public:
    ASpiderBase* SpiderOwner; // 0x0280(0x0008)
    bool bIsFalling; // 0x0288(0x0001)
    uint8_t Pad_00[0x3]; // 0x0289(0x0003)
    float Speed; // 0x028C(0x0004)
    ESpiderState SpiderState; // 0x0290(0x0001)
    uint8_t Pad_01[0xF]; // 0x0291(0x000F)
};

// Class /Script/DFMAbility.SpiderMarkBuffEntity (Size=0x1E0, Align=0x8, Flags=0x000000A0, StaticClass=0x12BD1160)
class USpiderMarkBuffEntity : public UMarkOutlineBuffEntityBase {
public:
    bool bMarkNetSpiderTarget; // 0x01D8(0x0001)
    uint8_t Pad_00[0x7]; // 0x01D9(0x0007)
};

// Class /Script/DFMAbility.SpiderMovementComponent (Size=0x430, Align=0x10, Flags=0x00B000A4, StaticClass=0x12759F88)
class USpiderMovementComponent : public UNavMovementComponent {
public:
    float WalkingSpeed; // 0x0178(0x0004)
    uint8_t bMaintainHorizontalGroundVelocity : 1; // 0x017C (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x017D(0x0003)
    float GravityScale; // 0x0180(0x0004)
    float MaxStepHeight; // 0x0184(0x0004)
    float WalkableFloorAngle; // 0x0188(0x0004)
    float MaxClimbHeight; // 0x018C(0x0004)
    float ClimbForwardCheckDist; // 0x0190(0x0004)
    float ClimbingSpeed; // 0x0194(0x0004)
    float ClimbWallAttraction; // 0x0198(0x0004)
    float ClimbBackCheckOffset; // 0x019C(0x0004)
    float ClimbStepOnHeight; // 0x01A0(0x0004)
    float Bounciness; // 0x01A4(0x0004)
    float Friction; // 0x01A8(0x0004)
    int32_t SlideForbiddenFrame; // 0x01AC(0x0004)
    float SlideOffset; // 0x01B0(0x0004)
    float SlideForwardCheck; // 0x01B4(0x0004)
    float FollowWalkingSpeed; // 0x01B8(0x0004)
    float FollowClimbingSpeed; // 0x01BC(0x0004)
    float FollowCheckDis; // 0x01C0(0x0004)
    float FindPathTime; // 0x01C4(0x0004)
    float SwitchToNavFollowDis; // 0x01C8(0x0004)
    float SwitchToNavFollowTime; // 0x01CC(0x0004)
    int32_t MaxSimulationIterations; // 0x01D0(0x0004)
    float MaxSimulationTimeStep; // 0x01D4(0x0004)
    bool bCanBreakGlass; // 0x01D8(0x0001)
    uint8_t Pad_01[0x3]; // 0x01D9(0x0003)
    float InitSpeed; // 0x01DC(0x0004)
    TEnumAsByte<ECollisionChannel> TraceChannel; // 0x01E0(0x0001)
    bool EnableTickAfterOwner; // 0x01E1(0x0001)
    uint8_t Pad_02[0x166]; // 0x01E2(0x0166)
    TArray<FSpiderRepMovement> TargetMovementArray; // 0x0348(0x0010)
    TArray<FVector> FollowTrack; // 0x0358(0x0010)
    int32_t FollowIndex; // 0x0368(0x0004)
    uint8_t Pad_03[0x2C]; // 0x036C(0x002C)
    UCapsuleComponent* CapsuleComponent; // 0x0398(0x0008)
    AActor* FollowTarget; // 0x03A0(0x0008)
    uint8_t Pad_04[0x28]; // 0x03A8(0x0028)
    FSpiderBasedMovementInfo BasedMovement; // 0x03D0(0x0030)
    TArray<AActor*> IgnoreGlassActors; // 0x0400(0x0010)
    uint8_t Pad_05[0x1C]; // 0x0410(0x001C)
    uint8_t bIgnoreBaseRotation : 1; // 0x042C (bit 0, mask 0x01)
    uint8_t bFastAttachedMove : 1; // 0x042C (bit 1, mask 0x02)
    uint8_t Pad_06[0x3]; // 0x042D(0x0003)

    void CheckNeedSwitchFollowType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F7277C
    void FindPathByNav(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F727BC
    FVector GetCurrentNormal(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x12F727FC
    int32_t GetFollowIndex(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F7283C
    TArray<FVector> GetFollowTrack(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F7287C
    void InitMovement(USceneComponent* MoveRoot, FVector StartDir); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x12F728BC
    void InitSetBaseMovement(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F728FC
    void MaybeUpdateBasedMovement(float DeltaSeconds); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12F7293C
    void MulticastMovement(FSpiderRepMovement LatestMovement); // Flags=0x00084C40, ParamsSize=0x40, Z_Construct=0x12F7297C
    void OnAsyncPathFind(bool Result, int32_t Index, TArray<FAbilityTracingPathData>& PathDatas); // Flags=0x00480401, ParamsSize=0x18, Z_Construct=0x12F729BC
    void SaveBaseLocation(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F729FC
    void SetBase(UPrimitiveComponent* NewBaseComponent, FName InBoneName); // Flags=0x00080400, ParamsSize=0x10, Z_Construct=0x12F72A3C
    void SetFollowTarget(AActor* Target, bool FollowByNav, FVector HeadLoc); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12F72A7C
    void SetMovementMode(ESpiderMoveMode NewMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F72ABC
    void StopMove(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F72AFC
    void TickAuthorityMove(float DeltaTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F72B3C
    void TickSimulateMove(float DeltaTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x12F72B7C
    void UpdateBasedMovement(float DeltaTime); // Flags=0x00080400, ParamsSize=0x4, Z_Construct=0x12F72BBC
    void UpdateSetBase(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F72BFC
    void UpdateTargetPath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F72C3C
};

// Class /Script/DFMAbility.SpiderNetCueHandle (Size=0x298, Align=0x8, Flags=0x009000A0, StaticClass=0x1286162C)
class USpiderNetCueHandle : public UDFMSkillForbiddenCueHandler {
public:
    TSoftObjectPtr<USkeletalMesh> NetMesh; // 0x0190(0x0028)
    UDelayDestroySkeletalMesh* SkeletalMeshComponent; // 0x01B8(0x0008)
    TSoftClassPtr<UAnimInstance> NetAnimationBP; // 0x01C0(0x0028)
    TSoftObjectPtr<USkeletalMesh> NetMesh1P; // 0x01E8(0x0028)
    TSoftObjectPtr<UAnimMontage> NetMeshAnim1P; // 0x0210(0x0028)
    TSoftClassPtr<UAnimInstance> NetAnimationBP1p; // 0x0238(0x0028)
    FName Net1pSocket; // 0x0260(0x0008)
    int32_t LowDeviceFPPForceLod; // 0x0268(0x0004)
    uint8_t Pad_00[0x24]; // 0x026C(0x0024)
    UAnimMontage* CachedNetMeshAnim1P; // 0x0290(0x0008)

    void FirefightingPlayAnim(bool bPlay, uint8_t AnimType, float StartTime); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12F72CFC
};

// Class /Script/DFMAbility.SpiderNetProjectile (Size=0x1970, Align=0x10, Flags=0x009000A4, StaticClass=0x1275A068)
class ASpiderNetProjectile : public AAbilityWeaponThrowableBullet {
public:
    TArray<int64_t> HitAddBuffIds; // 0x1910(0x0010)
    int64_t HitWeaponAddBuffId; // 0x1920(0x0008)
    FName StaggerName; // 0x1928(0x0008)
    float GrowTime; // 0x1930(0x0004)
    float GrowStartScale; // 0x1934(0x0004)
    float GrowTargetScale; // 0x1938(0x0004)
    uint8_t Pad_00[0x4]; // 0x193C(0x0004)
    UBoxComponent* HitCheckBox; // 0x1940(0x0008)
    AActor* CatchTarget; // 0x1948(0x0008)
    uint8_t Pad_01[0x20]; // 0x1950(0x0020)

    void OnOverlapBegin(AActor* OtherActor); // Flags=0x00080400, ParamsSize=0x8, Z_Construct=0x12F72D7C
};

// Class /Script/DFMAbility.SpiderQueryFilter_WorldQuery (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12BD10B0)
class USpiderQueryFilter_WorldQuery : public URecastFilter_WorldQuery {
public:
};

// Class /Script/DFMAbility.SpiderSentryHive (Size=0xC40, Align=0x8, Flags=0x009000A4, StaticClass=0x128E6084)
class ASpiderSentryHive : public ASkillDeploymentBase {
public:
    USkeletalMeshComponent* SkeletalMesh; // 0x0B40(0x0008)
    USceneComponent* MeshRoot; // 0x0B48(0x0008)
    TSubclassOf<ASpiderBase> ChildSpiderClass; // 0x0B50(0x0008)
    TArray<FName> SpawnBones; // 0x0B58(0x0010)
    float ReTriggerBySameCharTime; // 0x0B68(0x0004)
    float ActivateTriggerTime; // 0x0B6C(0x0004)
    float ActivateTimeGap; // 0x0B70(0x0004)
    float HeavyAttackFirstActivateTimeGap; // 0x0B74(0x0004)
    bool EnableBrotherSpider; // 0x0B78(0x0001)
    uint8_t Pad_00[0x3]; // 0x0B79(0x0003)
    float WarmUpTime; // 0x0B7C(0x0004)
    float ActivateOverrideFollowWalkingSpeed; // 0x0B80(0x0004)
    float ActivateOverrideFollowClimbingSpeed; // 0x0B84(0x0004)
    float ActivateOverrideMaxLifeTime; // 0x0B88(0x0004)
    FName ImpactAudio; // 0x0B8C(0x0008)
    FName AvatarImpactAudioKey; // 0x0B94(0x0008)
    FName AvatarIdleLoopAudioKey; // 0x0B9C(0x0008)
    FName AvatarBounceAudioKey; // 0x0BA4(0x0008)
    uint8_t Pad_01[0x4]; // 0x0BAC(0x0004)
    TArray<ASpiderBase*> ChildSpiders; // 0x0BB0(0x0010)
    bool bManualActivated; // 0x0BC0(0x0001)
    bool bInWarmUp; // 0x0BC1(0x0001)
    uint8_t Pad_02[0x2]; // 0x0BC2(0x0002)
    FVector ActivateDir; // 0x0BC4(0x000C)
    AActor* LockTarget; // 0x0BD0(0x0008)
    TMap<AActor*, float> HistoryTriggerActors; // 0x0BD8(0x0050)
    uint8_t Pad_03[0x18]; // 0x0C28(0x0018)

    void ActivateNextSpider(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F72DFC
    void HandleWarmUpFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F72E3C
    void MulticastSpiderActivate(ASpiderBase* ActivatedSpider, bool bOwnerActivate, AActor* TriggerActor); // Flags=0x00084CC0, ParamsSize=0x18, Z_Construct=0x12F72E7C
    void SpawnSpider(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F72EBC
};

// Class /Script/DFMAbility.SpyExposeActor (Size=0x388, Align=0x8, Flags=0x008000A4, StaticClass=0x12C561CC)
// Interfaces: GPSkillThreatMarkerInterface(+0x370)
class ASpyExposeActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    int32_t ThreatId; // 0x0378(0x0004)
    TWeakObjectPtr<AActor> BuffOwner; // 0x037C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0384(0x0004)
};

// Class /Script/DFMAbility.SpyExposeCueHandler (Size=0x168, Align=0x8, Flags=0x008000A0, StaticClass=0x12861700)
class USpyExposeCueHandler : public UGPEffectCueHandler {
public:
    TSubclassOf<AActor> SpyExposeActorClass; // 0x0148(0x0008)
    bool bIsShowLocalFocus; // 0x0150(0x0001)
    bool bIsShowOnlyInOB; // 0x0151(0x0001)
    uint8_t Pad_00[0x6]; // 0x0152(0x0006)
    FTimerHandle TickTimerHandle; // 0x0158(0x0008)
    bool bIsShowActor; // 0x0160(0x0001)
    uint8_t Pad_01[0x7]; // 0x0161(0x0007)

    bool Is1P(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F72F7C
    void TrySpawnSpyExposeActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F72FBC
};

// Class /Script/DFMAbility.StunGrenadeMovementComponent (Size=0x730, Align=0x10, Flags=0x00A000A4, StaticClass=0x12CA0744)
class UStunGrenadeMovementComponent : public UGPWeaponProjectileMovementComponent {
public:
    uint8_t Pad_00[0x20]; // 0x0710(0x0020)
};

// Class /Script/DFMAbility.StunGrenadeVehicleWeaponDataComponentAppearance (Size=0x4A8, Align=0x8, Flags=0x00A000A4, StaticClass=0x12C56280)
class UStunGrenadeVehicleWeaponDataComponentAppearance : public UGPWeaponDataComponentBase {
public:
    TArray<FName> MagazineComponentTags; // 0x0470(0x0010)
    FName FireSocketName; // 0x0480(0x0008)
    TArray<USceneComponent*> CachedMagazineComponents; // 0x0488(0x0010)
    uint8_t Pad_00[0x10]; // 0x0498(0x0010)
};

// Class /Script/DFMAbility.StunGrenadeWeaponFireSocket (Size=0x78, Align=0x8, Flags=0x000000A0, StaticClass=0x12BD1210)
class UStunGrenadeWeaponFireSocket : public UGPWeaponFireSocket {
public:
};

// Class /Script/DFMAbility.TestChainHookTakerActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x128E615C)
// Interfaces: ChainHookTakerInterface(+0x370)
class ATestChainHookTakerActor : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    EChainHookTargetType TestType; // 0x0378(0x0004)
    float AimRadius; // 0x037C(0x0004)
    float AimHalfHeight; // 0x0380(0x0004)
    uint8_t Pad_01[0x4]; // 0x0384(0x0004)
    UChainHookTakerComponent* ChainHookTakerComponent; // 0x0388(0x0008)

    void InitChainHookTakerComponent(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F730FC
};

// Class /Script/DFMAbility.ThermobaricArtilleryShell (Size=0x640, Align=0x8, Flags=0x009000A4, StaticClass=0x12C56334)
class AThermobaricArtilleryShell : public AArtilleryShell {
public:
    UGPAudioEventAsset* AlertStartAudioEvent; // 0x04F8(0x0008)
    UGPAudioEventAsset* AlertStopAudioEvent; // 0x0500(0x0008)
    float AlertAudioDelay; // 0x0508(0x0004)
    float AlertAudioDuration; // 0x050C(0x0004)
    UGPAudioEventAsset* FlyStartAudioEvent; // 0x0510(0x0008)
    UGPAudioEventAsset* FlyStopAudioEvent; // 0x0518(0x0008)
    float FlyAudioDelay; // 0x0520(0x0004)
    uint8_t Pad_00[0x4]; // 0x0524(0x0004)
    UGPAudioEventAsset* InCommingAudioEvent; // 0x0528(0x0008)
    float InCommingAudioHeight; // 0x0530(0x0004)
    FName LightEffectID; // 0x0534(0x0008)
    FVector LightEffectScale; // 0x053C(0x000C)
    float LightEffectHideHeight; // 0x0548(0x0004)
    float TrailFadeOutDuration; // 0x054C(0x0004)
    float FallAngleFromVertical; // 0x0550(0x0004)
    int32_t DotBuffID; // 0x0554(0x0004)
    float DotBuffRadius; // 0x0558(0x0004)
    bool bDotOnlyAffectEnemy; // 0x055C(0x0001)
    uint8_t Pad_01[0x3]; // 0x055D(0x0003)
    float DotBuffDelay; // 0x0560(0x0004)
    float DestinationHitTolerance; // 0x0564(0x0004)
    TArray<FName> DrillInEffectIDs; // 0x0568(0x0010)
    TArray<FName> DrillOutEffectIDs; // 0x0578(0x0010)
    FName DrillInDecalID; // 0x0588(0x0008)
    FName DrillOutDecalID; // 0x0590(0x0008)
    TArray<TEnumAsByte<ECollisionChannel>> DrillEffectObjectTypes; // 0x0598(0x0010)
    float ServerArriveFallbackDelay; // 0x05A8(0x0004)
    float ClientExplodeWaitTimeout; // 0x05AC(0x0004)
    UFXResourceContainerComponent* LightEffectContainer; // 0x05B0(0x0008)
    uint8_t Pad_02[0x88]; // 0x05B8(0x0088)
};

// Class /Script/DFMAbility.ThreatDetectionCueHandler (Size=0x2C0, Align=0x8, Flags=0x008000A0, StaticClass=0x128617D4)
class UThreatDetectionCueHandler : public UGPEffectCueHandler {
public:
    bool bIsDebug; // 0x0148(0x0001)
    bool bIsShowLocalFocus; // 0x0149(0x0001)
    bool bIsShowOnlyInOB; // 0x014A(0x0001)
    bool bIsIgnoreRobotAI; // 0x014B(0x0001)
    uint8_t Pad_00[0x4]; // 0x014C(0x0004)
    TArray<FThreatDetectionRoleParam> AllGameRoleParam; // 0x0150(0x0010)
    FName HudName; // 0x0160(0x0008)
    TEnumAsByte<ECollisionChannel> BlockCheckChannel; // 0x0168(0x0001)
    uint8_t Pad_01[0x7]; // 0x0169(0x0007)
    FTimerHandle TickTimerHandle; // 0x0170(0x0008)
    FThreatDetectionRoleParam CurrentRoleParam; // 0x0178(0x0040)
    FThreatDetectionCheckResult TickCountMinResult; // 0x01B8(0x0001)
    bool bIsStartCheck; // 0x01B9(0x0001)
    bool bIsShowHUD; // 0x01BA(0x0001)
    uint8_t Pad_02[0x1]; // 0x01BB(0x0001)
    int32_t CurrCheckTickNum; // 0x01BC(0x0004)
    TMap<uint32_t, FThreatDetectionCheckInfo> CheckInfoMap; // 0x01C0(0x0050)
    FVector OwnerLocation; // 0x0210(0x000C)
    FVector OwnerViewLocation; // 0x021C(0x000C)
    bool bIsInitTraceParam; // 0x0228(0x0001)
    uint8_t Pad_03[0x97]; // 0x0229(0x0097)

    bool BaseCheckLocalFocus(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7317C
    bool CheckBlock(FVector Start, FVector End); // Flags=0x00840401, ParamsSize=0x1C, Z_Construct=0x12F731BC
    void CheckThreat(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F731FC
    FThreatDetectionCheckResult DoCheckThreat(AGPCharacter* Character); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F7323C
    void DoTimerTick(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7327C
    void GetShotLocationAndDirection(AGPCharacter* InCharacter, FVector& OutShotLocation, FVector& OutShotDirection); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F732BC
    void GetViewLocationAndDirection(AGPCharacter* InCharacter, FVector& OutViewLocation, FVector& OutViewDirection); // Flags=0x00C40401, ParamsSize=0x20, Z_Construct=0x12F732FC
    void InitGameRoleParam(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7333C
    void InitTraceParms(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7337C
    bool Is1P(bool bCheckLocalFocus); // Flags=0x00040401, ParamsSize=0x2, Z_Construct=0x12F733BC
    bool IsNeedCheckThreat(const int32_t TickCheckNum, const FThreatDetectionCheckInfo& Info); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x12F733FC
    void OnPassCheckThreat(AGPCharacter* InCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F7343C
    FThreatDetectionCheckResult RealDoCheckThreat(const FVector& BaseLocation, const FVector& SocketLocation, const FVector& SocketForward, float CheckAngle); // Flags=0x00C40401, ParamsSize=0x2C, Z_Construct=0x12F7347C
    void SetHUDState(bool bIsShow); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F734BC
    void StartCheck(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F734FC
    void StartTickTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7353C
    void StopCheck(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7357C
    void StopTickTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F735BC
    void UpdateGameRoleParam(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F735FC
};

// Class /Script/DFMAbility.ThrowBlockingAnimInstance (Size=0xA30, Align=0x10, Flags=0x009000A8, StaticClass=0x128E6234)
class UThrowBlockingAnimInstance : public UAnimInstance {
public:
    FThrowBlockingAnimInstanceProxy LocalProxy; // 0x0270(0x07B0)
    float PlayTimeSeconds; // 0x0A20(0x0004)
    uint8_t Pad_00[0xC]; // 0x0A24(0x000C)

    void CheckMaxPlayTimeSeconds(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F736BC
};

// Class /Script/DFMAbility.ThrowBlockingPartComponent (Size=0x340, Align=0x10, Flags=0x00B000A4, StaticClass=0xE64C998)
class UThrowBlockingPartComponent : public USceneComponent {
public:
    bool IsMain; // 0x0240(0x0001)
    bool IsBottom; // 0x0241(0x0001)
    uint8_t Pad_00[0x2]; // 0x0242(0x0002)
    FName SpawnFX; // 0x0244(0x0008)
    FVector SpawnFXLocation; // 0x024C(0x000C)
    FRotator SpawnFXRotator; // 0x0258(0x000C)
    FName DestroyFX; // 0x0264(0x0008)
    FName DestroyFX_UnderWater; // 0x026C(0x0008)
    FName DestroyFX_Spawn; // 0x0274(0x0008)
    FName DestroyFX_Burn; // 0x027C(0x0008)
    FName SpawnRippleID; // 0x0284(0x0008)
    FName DestroyRippleID; // 0x028C(0x0008)
    FName MeshPartTag; // 0x0294(0x0008)
    float CurrHealth; // 0x029C(0x0004)
    float TotalDamage; // 0x02A0(0x0004)
    bool bOpenClientDebug; // 0x02A4(0x0001)
    bool bIsBurning; // 0x02A5(0x0001)
    uint8_t Pad_01[0x2]; // 0x02A6(0x0002)
    float DamageRate; // 0x02A8(0x0004)
    EThrowBlockingPartState CurrState; // 0x02AC(0x0001)
    EThrowBlockingPartState LastState; // 0x02AD(0x0001)
    bool bClientDestroyed; // 0x02AE(0x0001)
    uint8_t Pad_02[0x1]; // 0x02AF(0x0001)
    FTimerHandle ClientDestroyedTimerHandle; // 0x02B0(0x0008)
    int32_t CheckGroupNumber; // 0x02B8(0x0004)
    bool bInitChild; // 0x02BC(0x0001)
    bool bIsChildCollisionEnabled; // 0x02BD(0x0001)
    uint8_t Pad_03[0x2]; // 0x02BE(0x0002)
    UMeshComponent* MeshComponent; // 0x02C0(0x0008)
    UBoxComponent* TriggerBox; // 0x02C8(0x0008)
    UBoxComponent* HitBox; // 0x02D0(0x0008)
    UBoxComponent* PawnBox; // 0x02D8(0x0008)
    UMaterialProgressDriver* SpawnProgressDriver; // 0x02E0(0x0008)
    UMaterialProgressDriver* BurnProgressDriver; // 0x02E8(0x0008)
    UMaterialProgressDriver* DamageProgressDriver; // 0x02F0(0x0008)
    UMaterialProgressDriver* DissolveProgressDriver; // 0x02F8(0x0008)
    uint8_t Pad_04[0x10]; // 0x0300(0x0010)
    FAvatarFXOperateHandle SpawnFXHandle; // 0x0310(0x0010)
    FAvatarFXOperateHandle BurningFXHandle; // 0x0320(0x0010)
    FAvatarFXOperateHandle DestroyFXHandle; // 0x0330(0x0010)

    void CleanAttachChildren(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F736FC
    void DoCheck(const int32_t MinPassNum, const FVector BaseOffset, FVector CenterOffset, const FVector& CheckSize, const FVector& EdgeCheckOffset, FVector CheckCharacterAddExtent, AActor* Owner); // Flags=0x00C20401, ParamsSize=0x48, Z_Construct=0x12F7373C
    bool DoCheckCharacter(FVector CheckCharacterAddExtent); // Flags=0x40880401, ParamsSize=0x10, Z_Construct=0x12F7377C
    void DoClientDestroyed(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F737BC
    void DoClientDestroyedTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F737FC
    void FinTrigger(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7387C
    void FinalizeDissolveVisibility(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7383C
    ADFMAbilityThrowBlocking* GetThrowBlockingOwner(); // Flags=0x40080401, ParamsSize=0x8, Z_Construct=0x12F738BC
    void InitTrigger(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F738FC
    bool IsThisPart(UPrimitiveComponent* HitComponent); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x12F7393C
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x12F7397C
    void OnRep_CurrState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F739BC
    void OnRep_DamageRate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F739FC
    void OnRep_IsBurning(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73A3C
    void OnSpawnTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F73A7C
    void PlayDamagedSound(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73ABC
    void SetChildCollisionEnabled(bool bIsCollisionEnabled); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x12F73AFC
    void SetPartState(EThrowBlockingPartState State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F73B3C
    void StopClientDestroyedTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F73B7C
    void TryDeactivateAllPS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73BBC
    void TryInitChild(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73BFC
    void TryInitHide(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F73C3C
    void TryInitializeMaterialProgressDriver(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73C7C
    void TrySpawnPartBurningPS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73CBC
    void TrySpawnPartDestroyPS(bool bIsInSpawn); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F73CFC
    void TrySpawnPartPS(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x12F73D3C
    void TrySpawnPartSpawnPS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73D7C
    void UpdateState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F73DBC
};

// Class /Script/DFMAbility.ThrowBlockingPreviewActor (Size=0x9F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12CA07FC)
class AThrowBlockingPreviewActor : public APlacementPreviewActorBase {
public:
    bool bOpenClientDebug; // 0x0930(0x0001)
    uint8_t Pad_00[0x3]; // 0x0931(0x0003)
    int32_t BaseCheckMinPassNum; // 0x0934(0x0004)
    FVector BaseCheckCenterOffset; // 0x0938(0x000C)
    FVector BaseCheckSize; // 0x0944(0x000C)
    FVector BaseCheckOffset; // 0x0950(0x000C)
    int32_t OnGroundMinPassNum; // 0x095C(0x0004)
    FVector OnGroundCheckCenterOffset; // 0x0960(0x000C)
    FVector OnGroundCheckSize; // 0x096C(0x000C)
    FVector OnGroundCheckOffset; // 0x0978(0x000C)
    FLinearColor CanUseColor1; // 0x0984(0x0010)
    FLinearColor CanNotUseColor1; // 0x0994(0x0010)
    FLinearColor CanUseColor2; // 0x09A4(0x0010)
    FLinearColor CanNotUseColor2; // 0x09B4(0x0010)
    uint8_t Pad_01[0x4]; // 0x09C4(0x0004)
    USceneComponent* FullyExpanded; // 0x09C8(0x0008)
    USceneComponent* OnGround; // 0x09D0(0x0008)
    USceneComponent* OnWall; // 0x09D8(0x0008)
    TArray<UThrowBlockingPreviewPartComponent*> AllPartsArray; // 0x09E0(0x0010)
};

// Class /Script/DFMAbility.ThrowBlockingPreviewPartComponent (Size=0x350, Align=0x10, Flags=0x00B000A4, StaticClass=0x1275A144)
class UThrowBlockingPreviewPartComponent : public UThrowBlockingPartComponent {
public:
    EThrowBlockingExpansionType ExpansionType; // 0x0340(0x0001)
    uint8_t Pad_00[0xF]; // 0x0341(0x000F)

    void InitPreviewPart(USceneComponent* BaseNode, UMeshComponent* Mesh); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F73E3C
};

// Class /Script/DFMAbility.ThrowSpawnHelper (Size=0x1750, Align=0x10, Flags=0x009000A4, StaticClass=0x12C5649C)
class AThrowSpawnHelper : public AWeaponThrowableBulletProjectile {
public:
};

// Class /Script/DFMAbility.ToyCarInteractComponent (Size=0x6E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12935860)
class UToyCarInteractComponent : public UDFInteractableComponentBase {
public:
};

// Class /Script/DFMAbility.ToyCarInteractProxy (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293591C)
class UToyCarInteractProxy : public UDFInteractableCompProxy {
public:
    int32_t ToyCarSkillId; // 0x0138(0x0004)
    uint8_t Pad_00[0x4]; // 0x013C(0x0004)
};

// Class /Script/DFMAbility.UDFMVehicleExplosiveCarSkillExecutor (Size=0xE0, Align=0x10, Flags=0x001010A0, StaticClass=0x12BD12C0)
class UUDFMVehicleExplosiveCarSkillExecutor : public UDFMVehicleSkillExecutor {
public:
    uint8_t Pad_00[0x4]; // 0x0090(0x0004)
    FVector SpawnRelativeLocation; // 0x0094(0x000C)
    float ExtraPitch; // 0x00A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00A4(0x0004)
    TSoftClassPtr<AActor> ExplosiveCarClass; // 0x00A8(0x0028)
    FName SpawnFxId_1P; // 0x00D0(0x0008)
    FName SpawnFxId_3P; // 0x00D8(0x0008)
};

// Class /Script/DFMAbility.UIVOManagerComponent (Size=0x1E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x11CF6F80)
class UUIVOManagerComponent : public UActorComponent {
public:
    TMap<FName, FUIVOConfig> VOConfigMap; // 0x00F8(0x0050)
    float MaxMutexSeconds; // 0x0148(0x0004)
    uint8_t Pad_00[0x94]; // 0x014C(0x0094)

    void ClearQueue(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F740BC
    void HandleUIAudioPlayEnd(FString EvtName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x12F740FC
    bool PlayVO(const FName& VOKey); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x12F7413C
    void StopAndClear(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F7417C
    void StopCurrentVO(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12F741BC
};

// Class /Script/DFMAbility.WeaponBindHUDFuncComponent (Size=0x1D8, Align=0x8, Flags=0x00A000A4, StaticClass=0x128E630C)
class UWeaponBindHUDFuncComponent : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x4]; // 0x01D0(0x0004)
    bool bHasLoadHUD; // 0x01D4(0x0001)
    uint8_t Pad_01[0x3]; // 0x01D5(0x0003)

    void TryLoadHUD(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F741FC
    void TryRemoveHUD(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7423C
};

// Class /Script/DFMAbility.WeaponBulletArrow (Size=0x1060, Align=0x10, Flags=0x008000A4, StaticClass=0xE64FEC0)
class AWeaponBulletArrow : public AWeaponBulletBuff {
public:
    float BounceVelocityStopLimited; // 0x1010(0x0004)
    float Friction; // 0x1014(0x0004)
    UGPAudioEventAsset* BulletBounceAudioEvent; // 0x1018(0x0008)
    FName BulletBounceAudioName; // 0x1020(0x0008)
    FName ArrowCollisionTag; // 0x1028(0x0008)
    bool bOnlyBounceOnce; // 0x1030(0x0001)
    uint8_t Pad_00[0x3]; // 0x1031(0x0003)
    TWeakObjectPtr<ADFMCharacter> OwnerChar; // 0x1034(0x0008)
    bool bCanInterceptedByADSDrone; // 0x103C(0x0001)
    uint8_t Pad_01[0x1B]; // 0x103D(0x001B)
    UAbilityWaterEffectComponent* WaterEffectComponent; // 0x1058(0x0008)

    void BP_ClientStopSound(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F743BC
    void BP_CreateBulletBuff(const FHitResult& ImpactResult); // Flags=0x0C420800, ParamsSize=0x88, Z_Construct=0x12F743FC
    void BP_InitClientBullet(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x12F7443C
    void CreateBulletBuff(const FHitResult& ImpactResult); // Flags=0x00420400, ParamsSize=0x88, Z_Construct=0x12F7447C
    float GetFlyDistance(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12F744BC
    FName GetSkinID(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12F744FC
    void MulticastClientPlayBounceSound(int32_t BounceCnt, FVector Pos); // Flags=0x00824CC0, ParamsSize=0x10, Z_Construct=0x12F7453C
    void OnReclaim(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x12F7457C
};

// Class /Script/DFMAbility.WeaponBulletAbilityFireArrow (Size=0x1070, Align=0x10, Flags=0x008000A4, StaticClass=0x12C56550)
// Interfaces: AbilityActorInterface(+0x1060)
class AWeaponBulletAbilityFireArrow : public AWeaponBulletArrow {
public:
    uint8_t Pad_00[0x10]; // 0x1060(0x0010)
};

// Class /Script/DFMAbility.WeaponBulletAbilitySayyidFireArrow (Size=0x10B0, Align=0x10, Flags=0x008000A4, StaticClass=0x128E63E4)
// Interfaces: AbilityActorInterface(+0x1060)
class AWeaponBulletAbilitySayyidFireArrow : public AWeaponBulletArrow {
public:
    uint8_t Pad_00[0x8]; // 0x1060(0x0008)
    FName FireExplosionEffectId; // 0x1068(0x0008)
    FName FireExplosionAirEffectId; // 0x1070(0x0008)
    TSubclassOf<AAbilityWeaponThrowableBullet> FireProjectileClass; // 0x1078(0x0008)
    float FireProjectileSpeed; // 0x1080(0x0004)
    uint8_t Pad_01[0x4]; // 0x1084(0x0004)
    TSubclassOf<ADFMAbilityIncendiaryArea> IncendiaryAreaClass; // 0x1088(0x0008)
    float GroundCheckDistance; // 0x1090(0x0004)
    FName ArrowShootVoiceName; // 0x1094(0x0008)
    FName HitVoiceName; // 0x109C(0x0008)
    uint8_t Pad_02[0xC]; // 0x10A4(0x000C)

    void MulticastClientPlayExplosionEffect(bool bIsNearGround, const FVector& Location, const FVector& Normal); // Flags=0x00824CC0, ParamsSize=0x1C, Z_Construct=0x12F742BC
    void PlayFireExplosionEffect(bool bIsNearGround, const FVector& Location, const FVector& Normal); // Flags=0x00C80401, ParamsSize=0x1C, Z_Construct=0x12F742FC
    void SpawnFireProjectile(const FVector& Location, const FVector& Normal); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12F7433C
    void SpawnIncendiaryAreaDirectly(const FVector& Location); // Flags=0x00C80401, ParamsSize=0xC, Z_Construct=0x12F7437C
};

// Class /Script/DFMAbility.WeaponBulletHormone (Size=0x1080, Align=0x10, Flags=0x009000A4, StaticClass=0x12CA08B4)
class AWeaponBulletHormone : public AWeaponBulletBuff {
public:
    float Friction; // 0x1010(0x0004)
    float BounceVelocityStopLimited; // 0x1014(0x0004)
    FName CollisionTag; // 0x1018(0x0008)
    TSubclassOf<ADFMAbilityHormoneArea> BuffAreaClass; // 0x1020(0x0008)
    FName HormoneFireVoiceName; // 0x1028(0x0008)
    uint64_t TeammateTrailResId; // 0x1030(0x0008)
    FName FlyAudioName; // 0x1038(0x0008)
    FName HitCharacterAudioName; // 0x1040(0x0008)
    FName BounceAudioName; // 0x1048(0x0008)
    bool bFixHormoneAreaSpawnLoc; // 0x1050(0x0001)
    uint8_t Pad_00[0x2F]; // 0x1051(0x002F)

    void BP_DoExplosion(const FHitResult& ImpactResult, ADFMCharacter* HitCharacter); // Flags=0x08480800, ParamsSize=0x90, Z_Construct=0x12F747BC
};

// Class /Script/DFMAbility.WeaponBulletPenetratingSniper (Size=0x1020, Align=0x10, Flags=0x008000A4, StaticClass=0x12C56604)
class AWeaponBulletPenetratingSniper : public AWeaponBulletBuff {
public:
    float BulletBuffHalfHeight; // 0x1010(0x0004)
    uint8_t Pad_00[0xC]; // 0x1014(0x000C)

    void BP_CreateBulletBuff(const FHitResult& ImpactResult); // Flags=0x0C420800, ParamsSize=0x88, Z_Construct=0x12F7483C
};

// Class /Script/DFMAbility.WeaponBulletProxSensorArrow (Size=0x1260, Align=0x10, Flags=0x008000A4, StaticClass=0x128E64BC)
// Interfaces: AbilityActorInterface(+0x1060)
class AWeaponBulletProxSensorArrow : public AWeaponBulletArrow {
public:
    uint8_t Pad_00[0x8]; // 0x1060(0x0008)
    TArray<FName> IgnoreTagArray; // 0x1068(0x0010)
    FName TriggerTag; // 0x1078(0x0008)
    int32_t MarkBuffID; // 0x1080(0x0004)
    uint8_t Pad_01[0x4]; // 0x1084(0x0004)
    FString ClientPostProcessEffectName; // 0x1088(0x0010)
    FString NightClientPostProcessEffectName; // 0x1098(0x0010)
    FString PostProcessEffectParameterName; // 0x10A8(0x0010)
    FString PostProcessEffectColorParameterName; // 0x10B8(0x0010)
    float PostProcessEffectFadeOutTime; // 0x10C8(0x0004)
    FVector PostProcessEffectEdgeColor; // 0x10CC(0x000C)
    FVector NightPostProcessEffectEdgeColor; // 0x10D8(0x000C)
    float ClientPostProcessEffectTickRate; // 0x10E4(0x0004)
    FName FindEnenmyVO; // 0x10E8(0x0008)
    FName FindHeavyArmorEnenmyVO; // 0x10F0(0x0008)
    float MarkEnemyTime; // 0x10F8(0x0004)
    float MarkVehicleTime; // 0x10FC(0x0004)
    float DetectorLifeTime; // 0x1100(0x0004)
    float ScanInterval; // 0x1104(0x0004)
    float MinScanRadius; // 0x1108(0x0004)
    float MaxScanRadius; // 0x110C(0x0004)
    float MaxScanRadiusHeight; // 0x1110(0x0004)
    bool bNeedBlockCheck; // 0x1114(0x0001)
    bool bNeedMarkEnemyInMap; // 0x1115(0x0001)
    uint8_t Pad_02[0x2]; // 0x1116(0x0002)
    int32_t CheckBlockTime; // 0x1118(0x0004)
    float DetectorEndTime; // 0x111C(0x0004)
    TArray<FProxSensorArrowScanData> GameModeScanDataList; // 0x1120(0x0010)
    uint8_t Pad_03[0x30]; // 0x1130(0x0030)
    UBoxComponent* ProxSensorBoxCache; // 0x1160(0x0008)
    TMap<int64_t, FVector> EnemyLocationMap; // 0x1168(0x0050)
    TSet<int32_t> ScanCharacterSet; // 0x11B8(0x0050)
    FVector RelativeHitPos; // 0x1208(0x000C)
    FVector LastHitGroundPos; // 0x1214(0x000C)
    FVector LastTickActorPos; // 0x1220(0x000C)
    uint8_t Pad_04[0x4]; // 0x122C(0x0004)
    TArray<AActor*> Ignores; // 0x1230(0x0010)
    FName RealClientPostProcessEffectName; // 0x1240(0x0008)
    TArray<AActor*> LastCheckBlockedList; // 0x1248(0x0010)
    uint8_t Pad_05[0x8]; // 0x1258(0x0008)

    void ActiveClientPostProcessEffect(bool active); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F748BC
    void AddScoreInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F748FC
    bool CheckBlock(const FVector& StartLocation, AActor* Target, bool GetHeadPos); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x12F7493C
    bool CheckDeformableBlock(const FVector& RayStart, const FVector& RayEnd, AActor* Target); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x12F7497C
    FVector GetStartScanLocation(); // Flags=0x00840401, ParamsSize=0xC, Z_Construct=0x12F749BC
    bool IsOnwerEnemyWithCharacter(AGPCharacterBase* Charecter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F749FC
    bool IsOnwerEnemyWithVehicle(ADFMVehicleBase* Vehicle); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F74A3C
    void SyncDetectorLocationsToTeamMates(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F74A7C
    void SyncEnemyLocationsToTeamMates(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F74ABC
    void TimeOutDestory(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F74AFC
    void TryScanCharacter(ADFMCharacter* TargetChar, FVector& StartLocation, bool IsPassenger, int64_t& EffectAICnt, int64_t& EffectPlayerCnt, bool IsSecondCheck); // Flags=0x00C80401, ParamsSize=0x30, Z_Construct=0x12F74B3C
    void TryScanEnemy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F74B7C
    void UpdateClientPostProcessEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F74BBC
};

// Class /Script/DFMAbility.WeaponBulletStunGrenade (Size=0x10B0, Align=0x10, Flags=0x008000A4, StaticClass=0x128E6594)
class AWeaponBulletStunGrenade : public AWeaponBulletStingerMissile {
public:
    uint8_t Pad_00[0x4]; // 0x10A0(0x0004)
    float StopHomingAngleThreshold; // 0x10A4(0x0004)
    bool bHomingStopped; // 0x10A8(0x0001)
    uint8_t Pad_01[0x7]; // 0x10A9(0x0007)

    void OnRep_TargetLocation(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F74C3C
};

// Class /Script/DFMAbility.WeaponBulletSupport (Size=0x1040, Align=0x10, Flags=0x009000A4, StaticClass=0x128E666C)
class AWeaponBulletSupport : public AWeaponBulletBuff {
public:
    float MinHomingDistance; // 0x1010(0x0004)
    float ProjectileFindHomingTargetDistance; // 0x1014(0x0004)
    FVector HomingSpeed; // 0x1018(0x000C)
    FName AimTag; // 0x1024(0x0008)
    FName HomingSocketName; // 0x102C(0x0008)
    uint8_t Pad_00[0x4]; // 0x1034(0x0004)
    AActor* HomingTarget; // 0x1038(0x0008)

    void OnRep_HomingTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F74C7C
    void ServerOverlapByBullet(AActor* Target); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x12F74CBC
};

// Class /Script/DFMAbility.WeaponFireModeBionicBird (Size=0x258, Align=0x8, Flags=0x008000A0, StaticClass=0x1286197C)
class UWeaponFireModeBionicBird : public UWeaponFireModeThrowable {
public:
    UWeaponFireModeBionicBirdParams* BionicBirdParams; // 0x0248(0x0008)
    FTimerHandle SafeSwitchWeaponCheckTimerHandle; // 0x0250(0x0008)

    FVector CheckSpawnLocation(FVector StartLocation, FRotator FireRotation); // Flags=0x00840401, ParamsSize=0x24, Z_Construct=0x12F74D3C
    void DoFailedSwitchWeapon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F74D7C
    void DoSafeSwitchWeaponCheck(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F74DBC
    void StartSafeSwitchWeaponCheckTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F74DFC
    void StopSafeSwitchWeaponCheckTimer(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F74E3C
    void TrySpawnBionicBirdActor(FVector StartLocation, FRotator FireRotation); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F74E7C
};

// Class /Script/DFMAbility.WeaponFireModeBionicBirdParams (Size=0x348, Align=0x8, Flags=0x008010A0, StaticClass=0x128BF1F4)
class UWeaponFireModeBionicBirdParams : public UWeaponFireModeParamsThrowable {
public:
    TSoftClassPtr<ABionicBirdActor> BionicBirdActorClassPath; // 0x0308(0x0028)
    TArray<FVector> BionicBirdOffsetArray; // 0x0330(0x0010)
    float BionicBirdCheckRadius; // 0x0340(0x0004)
    float SafeSwitchWeaponCheckTime; // 0x0344(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeBionicSpy (Size=0x250, Align=0x8, Flags=0x009000A0, StaticClass=0x12861A50)
class UWeaponFireModeBionicSpy : public UWeaponFireModeThrowable {
public:
    UWeaponFireModeBionicSpyParams* BionicSpyParams; // 0x0248(0x0008)

    void TrySpawnSpyActor(uint32_t PlayerUid); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F74F3C
};

// Class /Script/DFMAbility.WeaponFireModeBionicSpyParams (Size=0x310, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF2AC)
class UWeaponFireModeBionicSpyParams : public UWeaponFireModeParamsThrowable {
public:
    TSubclassOf<ABionicSpyActor> BionicSpyActorClass; // 0x0308(0x0008)
};

// Class /Script/DFMAbility.WeaponFireModeC103RemoteRescue (Size=0x248, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1370)
class UWeaponFireModeC103RemoteRescue : public UWeaponFireModeThrowable {
public:
};

// Class /Script/DFMAbility.WeaponFireModeDart (Size=0x9A0, Align=0x8, Flags=0x008000A0, StaticClass=0x12861B24)
class UWeaponFireModeDart : public UWeaponFireModePhysicSimulate {
public:
    UWeaponFireModeParamsDart* DartParams; // 0x0990(0x0008)
    uint8_t Pad_00[0x8]; // 0x0998(0x0008)

    void DoSwitchToNextWeapon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7503C
};

// Class /Script/DFMAbility.WeaponFireModeParamsDart (Size=0x208, Align=0x8, Flags=0x009010A0, StaticClass=0x1270E558)
class UWeaponFireModeParamsDart : public UGPWeaponFireModeParamsPhysicSimulate {
public:
    uint64_t TeammateTrailResId; // 0x0200(0x0008)
};

// Class /Script/DFMAbility.WeaponFireModeParamsPlacementDetector (Size=0x610, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF41C)
class UWeaponFireModeParamsPlacementDetector : public UWeaponFireModeParamsPlacement {
public:
    float DisplayRange; // 0x05D0(0x0004)
    bool bUseRangeConflict; // 0x05D4(0x0001)
    uint8_t Pad_00[0x3]; // 0x05D5(0x0003)
    float MinConflictPlaceDistance; // 0x05D8(0x0004)
    uint8_t Pad_01[0x4]; // 0x05DC(0x0004)
    TArray<TSubclassOf<ADFMAbilityDetectorBase>> ConflictActorClass; // 0x05E0(0x0010)
    FText ConflictText; // 0x05F0(0x0018)
    float TipDuration; // 0x0608(0x0004)
    uint8_t Pad_02[0x4]; // 0x060C(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeParamsStunGrenade (Size=0x220, Align=0x8, Flags=0x008010A0, StaticClass=0x128BF364)
class UWeaponFireModeParamsStunGrenade : public UGPWeaponFireModeParamsPhysicSimulate {
public:
    TArray<FName> FireSocketComponentTags; // 0x0200(0x0010)
    FName FireSocketName; // 0x0210(0x0008)
    float MaxTraceDistance; // 0x0218(0x0004)
    uint8_t Pad_00[0x4]; // 0x021C(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeParamsSuppressionMinePlacement (Size=0x5F0, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF58C)
class UWeaponFireModeParamsSuppressionMinePlacement : public UWeaponFireModeParamsPlacement {
public:
    FText ConflictText; // 0x05D0(0x0018)
    float TipDuration; // 0x05E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x05EC(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeParamsThrowBlocking (Size=0x5F0, Align=0x8, Flags=0x009010A0, StaticClass=0x12C566B8)
class UWeaponFireModeParamsThrowBlocking : public UWeaponFireModeParamsPlacement {
public:
    float HorizontalToWallSurfaceMinAngle; // 0x05D0(0x0004)
    float FullyExpandedStepbackDistance; // 0x05D4(0x0004)
    FVector CheckCharacterAddExtent; // 0x05D8(0x000C)
    FName SwitchButtonName; // 0x05E4(0x0008)
    uint8_t Pad_00[0x4]; // 0x05EC(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeParamsThrowableSpawnSmokeUAS (Size=0x350, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF6FC)
class UWeaponFireModeParamsThrowableSpawnSmokeUAS : public UWeaponFireModeParamsThrowable {
public:
    TSubclassOf<AActor> ActorClass; // 0x0308(0x0008)
    TSoftClassPtr<AActor> ActorClassPtr; // 0x0310(0x0028)
    TArray<FGameModeSpawnSmokeUASConfig> GameModeActorClassArray; // 0x0338(0x0010)
    FName TargetSocketName; // 0x0348(0x0008)
};

// Class /Script/DFMAbility.WeaponFireModePlacementDetector (Size=0x360, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1420)
class UWeaponFireModePlacementDetector : public UWeaponFireModePlacement {
public:
    UWeaponFireModeParamsPlacementDetector* DetectorPlacementParam; // 0x0358(0x0008)
};

// Class /Script/DFMAbility.WeaponFireModeSpider (Size=0x270, Align=0x8, Flags=0x009000A0, StaticClass=0x12861BF8)
class UWeaponFireModeSpider : public UWeaponFireModeThrowable {
public:
    UWeaponFireModeSpiderParams* SpiderParams; // 0x0248(0x0008)
    AActor* SpiderPreviewActor; // 0x0250(0x0008)
    bool bIsPreviewHidden; // 0x0258(0x0001)
    uint8_t Pad_00[0x7]; // 0x0259(0x0007)
    uint64_t LoadPreviewActorHandler; // 0x0260(0x0008)
    uint8_t Pad_01[0x8]; // 0x0268(0x0008)

    void ClearLoadPreviewActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7517C
    FSoftObjectPath GetPreviewActorClassPath(); // Flags=0x00880401, ParamsSize=0x18, Z_Construct=0x12F751BC
    void GetPreviewActorLocation(FVector& OutStartLocation, FRotator& OutFireRotation, float DeltaTime); // Flags=0x00C80401, ParamsSize=0x1C, Z_Construct=0x12F751FC
    void LoadPreviewActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7523C
    void OnPreviewActorLoaded(const FSoftObjectPath& Path); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12F7527C
    void SetPreviewHiddenInGame(bool bHidden); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x12F752BC
    void TrySpawnSpiderActor(const FVector& StartLocation, const FRotator& FireRotation); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x12F752FC
    void UpdatePreview(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F7533C
    void UpdatePreviewTransform(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F7537C
};

// Class /Script/DFMAbility.WeaponFireModeSpiderParams (Size=0x398, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF4D4)
class UWeaponFireModeSpiderParams : public UWeaponFireModeParamsThrowable {
public:
    TSoftClassPtr<ASpiderBase> SpiderActorClassPath; // 0x0308(0x0028)
    TSoftClassPtr<ASpiderBase> SpiderActorClassPath_MP; // 0x0330(0x0028)
    bool bSelectTargetByAngle; // 0x0358(0x0001)
    uint8_t Pad_00[0x7]; // 0x0359(0x0007)
    TSoftClassPtr<AActor> SpiderPreviewActorClassPath; // 0x0360(0x0028)
    float PreviewActorOffsetLerpSpeed; // 0x0388(0x0004)
    float PreviewActorOffsetZ; // 0x038C(0x0004)
    float PreviewActorOffsetZ_Crouch; // 0x0390(0x0004)
    float PreviewActorOffsetZ_Prone; // 0x0394(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeStunGrenade (Size=0x9B0, Align=0x8, Flags=0x008000A0, StaticClass=0x12BD14D0)
class UWeaponFireModeStunGrenade : public UWeaponFireModeRPGSimulate {
public:
    UWeaponFireModeParamsStunGrenade* StunGrenadeParams; // 0x0990(0x0008)
    TWeakObjectPtr<AActor> CachedHomingTarget; // 0x0998(0x0008)
    uint8_t Pad_00[0x10]; // 0x09A0(0x0010)
};

// Class /Script/DFMAbility.WeaponFireModeSupport (Size=0x998, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1580)
class UWeaponFireModeSupport : public UWeaponFireModePhysicSimulate {
public:
    uint8_t Pad_00[0x8]; // 0x0990(0x0008)
};

// Class /Script/DFMAbility.WeaponFireModeSupportPack (Size=0x990, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD1630)
class UWeaponFireModeSupportPack : public UWeaponFireModePhysicSimulate {
public:
};

// Class /Script/DFMAbility.WeaponFireModeSuppressionMinePlacement (Size=0x360, Align=0x8, Flags=0x009000A0, StaticClass=0x12BD16E0)
class UWeaponFireModeSuppressionMinePlacement : public UWeaponFireModePlacement {
public:
    UWeaponFireModeParamsSuppressionMinePlacement* SuppressionMinePlacementParam; // 0x0358(0x0008)
};

// Class /Script/DFMAbility.WeaponFireModeSwarms (Size=0x298, Align=0x8, Flags=0x009000A0, StaticClass=0x12861CCC)
class UWeaponFireModeSwarms : public UWeaponFireModeThrowable {
public:
    UWeaponFireModeSwarmsParams* SwarmsParams; // 0x0248(0x0008)
    AZoyaSwarmsPreviewActor* SwarmsPreviewActor; // 0x0250(0x0008)
    bool bIsPreviewHidden; // 0x0258(0x0001)
    uint8_t Pad_00[0x3]; // 0x0259(0x0003)
    float LastActorOffsetZ; // 0x025C(0x0004)
    float TargetActorOffsetZ; // 0x0260(0x0004)
    float NextShowScreenEffectTime; // 0x0264(0x0004)
    bool bFireStopSprint; // 0x0268(0x0001)
    bool bFireStopMove; // 0x0269(0x0001)
    bool bIsCanSwarmsFire; // 0x026A(0x0001)
    bool bHasLastValidFireTransform; // 0x026B(0x0001)
    FVector LastValidFireLocation; // 0x026C(0x000C)
    FRotator LastValidFireRotation; // 0x0278(0x000C)
    uint8_t Pad_01[0xC]; // 0x0284(0x000C)
    bool bForceDefaultPreviewActor; // 0x0290(0x0001)
    uint8_t Pad_02[0x3]; // 0x0291(0x0003)
    float DataFlowEquipTime; // 0x0294(0x0004)

    bool CanUseLastValidFireTransform(const FVector& CurrLocation); // Flags=0x40C40401, ParamsSize=0x10, Z_Construct=0x12F7553C
    bool CheckIsCanSwarmsFire(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12F7557C
    void ClearLastValidFireTransform(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F755BC
    void ClearLoadPreviewActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F755FC
    void DataFlowAddCastCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7563C
    void DataFlowAddEquipCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7567C
    UGPSkillComponent* DataFlowGetSkillComponent(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F756BC
    uint64_t GetAvatarID(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F756FC
    ADFMCharacter* GetDFMOwnerCharacter(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F7573C
    FSoftObjectPath GetPreviewActorClassPath(); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F7577C
    void GetPreviewActorLocation(FVector& OutStartLocation, FRotator& OutFireRotation); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F757BC
    bool IsInSOL(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F757FC
    bool IsUseHD(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F7583C
    void LoadPreviewActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7587C
    void OnPreviewActorLoaded(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F758BC
    void OnWeaponInteractive(bool bIsInteractive); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F758FC
    void SetAimHUD(bool bIsShowHUD); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7593C
    void SetCanFire(bool CanFire); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F7597C
    void SetCanSprint(bool bCanSprint); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F759BC
    void SetPreviewHiddenInGame(bool bHidden); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F759FC
    void TickActorOffsetZ(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F75A3C
    void TryShowScreenEffect(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F75A7C
    void TrySpawnSwarmsActor(const FVector& StartLocation, const FRotator& FireRotation); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F75ABC
    void UpdatePreview(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F75AFC
};

// Class /Script/DFMAbility.WeaponFireModeSwarmsParams (Size=0x3A8, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF644)
class UWeaponFireModeSwarmsParams : public UWeaponFireModeParamsThrowable {
public:
    TSoftClassPtr<AZoyaSwarmsActor> SwarmsActorClassPath; // 0x0308(0x0028)
    TSoftClassPtr<AZoyaSwarmsActor> SwarmsActorClassPath_HD; // 0x0330(0x0028)
    float SwarmsActorOffsetLerpSpeed; // 0x0358(0x0004)
    float SwarmsActorOffsetZ; // 0x035C(0x0004)
    float SwarmsActorOffsetZ_Crouch; // 0x0360(0x0004)
    float SwarmsActorOffsetZ_Prone; // 0x0364(0x0004)
    TSoftClassPtr<AZoyaSwarmsPreviewActor> SwarmsPreviewActorClassPath; // 0x0368(0x0028)
    float MaxFallbackFireDistance; // 0x0390(0x0004)
    FName SwarmsAimHud; // 0x0394(0x0008)
    FName AimScreenEffectName; // 0x039C(0x0008)
    float AimScreenEffectCD; // 0x03A4(0x0004)
};

// Class /Script/DFMAbility.WeaponFireModeThrowBlocking (Size=0x378, Align=0x8, Flags=0x009000A0, StaticClass=0x12861E74)
class UWeaponFireModeThrowBlocking : public UWeaponFireModePlacement {
public:
    EThrowBlockingExpansionType ExpansionType; // 0x0358(0x0001)
    uint8_t Pad_00[0x7]; // 0x0359(0x0007)
    UWeaponFireModeParamsThrowBlocking* ThrowBlockingPreviewParam; // 0x0360(0x0008)
    FVector LastHitResultNormal; // 0x0368(0x000C)
    uint8_t Pad_01[0x4]; // 0x0374(0x0004)

    void CheckThrowBlockingPreviewPart(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F75DBC
    void OnWeaponStopFire(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F75DFC
    void ShowSwitchButtonHUD(bool bActive); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F75E3C
};

// Class /Script/DFMAbility.WeaponFireModeThrowableSpawnSmokeUAS (Size=0x270, Align=0x8, Flags=0x009000A0, StaticClass=0x12861DA0)
class UWeaponFireModeThrowableSpawnSmokeUAS : public UWeaponFireModeThrowable {
public:
    UWeaponFireModeParamsThrowableSpawnSmokeUAS* LocalWeaponFireModeParams; // 0x0248(0x0008)
    uint64_t CurrentFireId; // 0x0250(0x0008)
    float StopedAccumulateTime; // 0x0258(0x0004)
    float FlyAccumulateTime; // 0x025C(0x0004)
    float MaxFlyTime; // 0x0260(0x0004)
    float MaxStopedTime; // 0x0264(0x0004)
    uint8_t Pad_00[0x8]; // 0x0268(0x0008)

    void OnBeginReleaseUAS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F75BBC
    void OnEndReleaseUAS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F75BFC
    void OnLocalGPUASActorInitiazliced(AGPUASActor* GPUASActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F75C3C
    void RegisterLocalUASActorInitiazliced(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F75C7C
    void SpawnThrowableActor(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F75CBC
    void TickCheckUASMoveEnd(float DeltaTime); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x12F75CFC
    void UnRegisterLocalUASActorInitiazliced(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F75D3C
};

// Class /Script/DFMAbility.WeaponFireModeToyCar (Size=0x280, Align=0x8, Flags=0x009000A0, StaticClass=0x12861F48)
class UWeaponFireModeToyCar : public UWeaponFireModeThrowable {
public:
    UWeaponFireModeToyCarParams* ToyCarParams; // 0x0248(0x0008)
    uint8_t Pad_00[0x18]; // 0x0250(0x0018)
    AActor* PreviewLineActor; // 0x0268(0x0008)
    uint8_t Pad_01[0x10]; // 0x0270(0x0010)

    void ClearLoadPreviewActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F75EBC
    FSoftObjectPath GetPreviewActorClassPath(); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F75EFC
    void GetPreviewActorLocation(FVector& OutStartLocation, FRotator& OutFireRotation, float DeltaTime); // Flags=0x00C40401, ParamsSize=0x1C, Z_Construct=0x12F75F3C
    void LoadPreviewActor(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F75F7C
    void OnPreviewActorLoaded(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F75FBC
    void SetPreviewHiddenInGame(bool bHide); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F75FFC
    void UpdatePreview(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F7603C
};

// Class /Script/DFMAbility.WeaponFireModeToyCarParams (Size=0x360, Align=0x8, Flags=0x009010A0, StaticClass=0x128BF7B4)
class UWeaponFireModeToyCarParams : public UWeaponFireModeParamsThrowable {
public:
    TSoftClassPtr<AActor> PreviewLineClass; // 0x0308(0x0028)
    float PreviewLineOffsetLerpSpeed; // 0x0330(0x0004)
    float PreviewLineOffsetZ; // 0x0334(0x0004)
    float PreviewLineOffsetZ_Crouch; // 0x0338(0x0004)
    float PreviewLineOffsetZ_Prone; // 0x033C(0x0004)
    TSubclassOf<AAbilityToyCar> ToyCarClass; // 0x0340(0x0008)
    FName ThrowSocketName; // 0x0348(0x0008)
    FVector LocalSpawnOffset; // 0x0350(0x000C)
    bool bIgnorePitch; // 0x035C(0x0001)
    uint8_t Pad_00[0x3]; // 0x035D(0x0003)
};

// Class /Script/DFMAbility.WeaponFuncComponentZoyaSwarmsItem (Size=0x1D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E6744)
class UWeaponFuncComponentZoyaSwarmsItem : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x01D0(0x0008)

    void DoSetCharacterItemIsBindToTarget(bool bIsBindToTarget, bool bIs1P); // Flags=0x40040401, ParamsSize=0x2, Z_Construct=0x12F7607C
    void SetCharacterItemIsBindToTarget(bool bIsBindToTarget); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F760BC
    void TryShowScreenEffect(FName EffectName); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F760FC
    void TrySpawnCastEffect(); // Flags=0x40040401, ParamsSize=0x0, Z_Construct=0x12F7613C
    void TrySpawnCastEffect_1P(int32_t EffectNum, FName EffectName); // Flags=0x40040401, ParamsSize=0xC, Z_Construct=0x12F7617C
    void TrySpawnCastEffect_3P(int32_t EffectNum, FName EffectName); // Flags=0x40040401, ParamsSize=0xC, Z_Construct=0x12F761BC
};

// Class /Script/DFMAbility.WeaponLiquidNitrogenComponent (Size=0x1E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C5676C)
class UWeaponLiquidNitrogenComponent : public UGPWeaponFuncComponentBase {
public:
    uint8_t Pad_00[0x4]; // 0x01D0(0x0004)
    FName SwitchButtonName; // 0x01D4(0x0008)
    uint8_t Pad_01[0x4]; // 0x01DC(0x0004)
};

// Class /Script/DFMAbility.WeaponSkinApperanceModifer_InspectLastKillName (Size=0x138, Align=0x8, Flags=0x009000A0, StaticClass=0x1286201C)
class UWeaponSkinApperanceModifer_InspectLastKillName : public UWeaponSkinApperanceModifer_NameCard {
public:
    FString DefaultPlayerName; // 0x0128(0x0010)

    void UpdateMaterial(FString KilledName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12F7627C
};

// Class /Script/DFMAbility.WeaponSkinComponent_InspectLastKillName (Size=0x498, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E681C)
class UWeaponSkinComponent_InspectLastKillName : public UWeaponSkinComponentBase {
public:
    FString KilledPlayerName; // 0x0488(0x0010)

    void OnKnockDownPlayer(FKillInfo& KillInfo); // Flags=0x00480401, ParamsSize=0x238, Z_Construct=0x12F762BC
    void OnRep_KilledPlayerName(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F762FC
};

// Class /Script/DFMAbility.WeaponThrowBunkerDataComponentAnim (Size=0xCB0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128E68F4)
class UWeaponThrowBunkerDataComponentAnim : public UWeaponThrowableDataComponentAnim {
public:
    int32_t WeaponHeroID; // 0x0C88(0x0004)
    FName Sonic_Defense_Idle_AudioID; // 0x0C8C(0x0008)
    uint8_t Pad_00[0x1C]; // 0x0C94(0x001C)

    void DoReportBunkerFire(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F763BC
    void PlayAudioIdle(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F763FC
    void PlayAudioStop(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12F7643C
};

// Class /Script/DFMAbility.WeaponThrowMineDataComponentAnim (Size=0xC90, Align=0x8, Flags=0x00B000A4, StaticClass=0x12CA096C)
class UWeaponThrowMineDataComponentAnim : public UWeaponThrowableDataComponentAnim {
public:
    int32_t WeaponHeroID; // 0x0C88(0x0004)
    uint8_t Pad_00[0x4]; // 0x0C8C(0x0004)
};

// Class /Script/DFMAbility.WeaponThrowableDataComponentBubble (Size=0x478, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C56820)
class UWeaponThrowableDataComponentBubble : public UGPWeaponDataComponentBase {
public:
    ESupportType SupportType; // 0x0470(0x0001)
    uint8_t Pad_00[0x7]; // 0x0471(0x0007)
};

// Class /Script/DFMAbility.WeaponThrowableLeftDataComponentCore (Size=0x3ED8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C568D4)
class UWeaponThrowableLeftDataComponentCore : public UWeaponDataComponentCore {
public:
};

// Class /Script/DFMAbility.WeaponToyCarAppearanceComponent (Size=0xCC0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C56988)
class UWeaponToyCarAppearanceComponent : public UThrowWeaponDataAppearanceComp {
public:
    UGPAudioEventAsset* Audio_Charging; // 0x0CA0(0x0008)
    UGPAudioEventAsset* Audio_ChargeComplete; // 0x0CA8(0x0008)
    uint8_t Pad_00[0x10]; // 0x0CB0(0x0010)
};

// Class /Script/DFMAbility.WeaponToyCarDataComponentAnim (Size=0xC90, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C56A3C)
class UWeaponToyCarDataComponentAnim : public UWeaponThrowableDataComponentAnim {
public:
    int32_t ChargeHoldLoopSectionIndex; // 0x0C88(0x0004)
    uint8_t Pad_00[0x4]; // 0x0C8C(0x0004)
};

// Class /Script/DFMAbility.ZoyaSwarmsActor (Size=0xC00, Align=0x8, Flags=0x009000A4, StaticClass=0x128E69CC)
// Interfaces: SwarmsActorInterface(+0xA50), GPSkillThreatMarkerInterface(+0xA58)
class AZoyaSwarmsActor : public ADFMAbilityBuffDetector {
public:
    uint8_t Pad_00[0x10]; // 0x0A50(0x0010)
    int32_t ThreatId; // 0x0A60(0x0004)
    FVector ThreatOffset; // 0x0A64(0x000C)
    float ExtraLODDistance; // 0x0A70(0x0004)
    uint8_t Pad_01[0x4]; // 0x0A74(0x0004)
    FString HitTargetVoiceString; // 0x0A78(0x0010)
    EHitEventType HitEventType; // 0x0A88(0x0001)
    uint8_t Pad_02[0x3]; // 0x0A89(0x0003)
    FName HitLeftArmAnimName; // 0x0A8C(0x0008)
    bool bHitCancelUseItem; // 0x0A94(0x0001)
    bool bIsUseVoxelData; // 0x0A95(0x0001)
    uint8_t Pad_03[0x2]; // 0x0A96(0x0002)
    USwarmsComponent* SwarmsComponent; // 0x0A98(0x0008)
    int32_t HitFootBallAttackerID; // 0x0AA0(0x0004)
    uint8_t Pad_04[0x4]; // 0x0AA4(0x0004)
    TArray<FZoyaSwarmsAvatarData> CharacterAvatarDataArray; // 0x0AA8(0x0010)
    bool SwarmsSoundCheckWater; // 0x0AB8(0x0001)
    uint8_t Pad_05[0x3]; // 0x0AB9(0x0003)
    FName SwarmsSoundRTPC_TeamType; // 0x0ABC(0x0008)
    FName SwarmsFlyEventName; // 0x0AC4(0x0008)
    FName SwarmsEndFlyEventName; // 0x0ACC(0x0008)
    FName FindTargetSwarmsFlyEventName; // 0x0AD4(0x0008)
    FName FindTargetSwarmsEndFlyEventName; // 0x0ADC(0x0008)
    FName HitTargetEventName; // 0x0AE4(0x0008)
    FName LockTargetEventName; // 0x0AEC(0x0008)
    FName LockTargetEndEventName; // 0x0AF4(0x0008)
    int32_t CurrSwarmsSpawnPointsType; // 0x0AFC(0x0004)
    TMap<uint32_t, float> HitTargets; // 0x0B00(0x0050)
    TMap<uint32_t, int32_t> HitOtherTargets; // 0x0B50(0x0050)
    bool bIsInitSwarmsSpawnRoot; // 0x0BA0(0x0001)
    uint8_t Pad_06[0x7]; // 0x0BA1(0x0007)
    USceneComponent* SwarmsSpawnRoot; // 0x0BA8(0x0008)
    TArray<UTravelerGameAk*> AllCachedTravelerAk; // 0x0BB0(0x0010)
    UTravelerGameAk* CachedFindTargetTravelerAk; // 0x0BC0(0x0008)
    int32_t LocalPawnFindTargetIndex; // 0x0BC8(0x0004)
    float LocalPawnLockAudioEndTime; // 0x0BCC(0x0004)
    float LocalPawnLockAudioTimeScale; // 0x0BD0(0x0004)
    FVector LocalPawnLockAudioStartLocation; // 0x0BD4(0x000C)
    uint8_t Pad_07[0x10]; // 0x0BE0(0x0010)
    UZoyaSwarmsMapIconViewController* MapIconBoxController; // 0x0BF0(0x0008)
    uint8_t Pad_08[0x8]; // 0x0BF8(0x0008)

    bool CheckBuffDisableTagInWater(AGPCharacter* TargetChar); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F7657C
    bool CheckExtraLODDistance(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F765BC
    void CheckMinLeftTime(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F765FC
    void CleanLoadAvatarAsset(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7663C
    void CreateMapBoxIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7667C
    void DoHitHitFootBallActor(AActor* HitFootBallTarget); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F766BC
    FVector DoSwarmsSoundCheckWater(FVector Location); // Flags=0x00840401, ParamsSize=0x18, Z_Construct=0x12F766FC
    void DoTryLoadAvatarMaterialAsset(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F7673C
    void DoTryLoadAvatarMeshAsset(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F7677C
    FName GetAvatarSoundEventName(FName EventName); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F767BC
    void InitOwner(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F767FC
    void InitravelerGameAk(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7683C
    void MulticastAddDamageTarget(AGPCharacter* Char, int32_t CellIndex, int32_t LayerNum); // Flags=0x00044CC1, ParamsSize=0x10, Z_Construct=0x12F7687C
    void MulticastHitEnemyVO(ADFMCharacter* dfmCharacter); // Flags=0x00044CC1, ParamsSize=0x8, Z_Construct=0x12F768BC
    void OnLoadAvatarMaterialAssetComplete(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F768FC
    void OnLoadAvatarMeshAssetComplete(const FSoftObjectPath& Path); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x12F7693C
    void PlayFindTargetFlyAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F7697C
    void PlayFlyAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F769BC
    FGPAudioFuturePlayingID PlayGPAudioAttachByComponent(FName EventName, UGameAkComponent* GameAk, const FName& AudioTypeName); // Flags=0x00440401, ParamsSize=0x20, Z_Construct=0x12F769FC
    void PlayHitTargetSound(ADFMCharacter* dfmCharacter); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x12F76A3C
    void PreloadAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76A7C
    void RemoveMapBoxIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76ABC
    void SendProjectileThreatCreate(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76AFC
    void SendProjectileThreatExplosion(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76B3C
    void SetFindTargetFlyAudioLocation(FVector Location); // Flags=0x40840401, ParamsSize=0xC, Z_Construct=0x12F76B7C
    void StopFindTargetFlyAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76BBC
    void StopFlyAudio(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76BFC
    void TryCancelUseItem(ADFMCharacter* TargetChar); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F76C3C
    void TryLoadAvatarAsset(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76C7C
    void TryPlayLeftAnim(ADFMCharacter* TargetChar); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F76CBC
    void TrySpawnClientStartEffect(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76CFC
    void TryTickLocalPawnLockAudio(float DeltaSeconds); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F76D3C
    void UpdateMapBoxIcon(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76D7C
    void UpdateTravelerGameAk(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F76DBC
};

// Class /Script/DFMAbility.ZoyaSwarmsItemAnimInstance (Size=0xA30, Align=0x10, Flags=0x009000A8, StaticClass=0x128E6AA4)
class UZoyaSwarmsItemAnimInstance : public UGPAbilityBaseAnimInstance {
public:
    FZoyaSwarmsItemAnimInstanceProxy LocalProxy; // 0x0280(0x07A0)
    USkeletalMeshComponent* MasterPoseMesh; // 0x0A20(0x0008)
    bool bIsFPPMesh; // 0x0A28(0x0001)
    uint8_t Pad_00[0x7]; // 0x0A29(0x0007)

    bool CheckIsFppMesh(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F76E3C
    bool CheckIsSwarmsWaepon(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F76E7C
    void SetIsBindToTarget(bool bIsBindToTarget); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12F76EBC
};

// Class /Script/DFMAbility.ZoyaSwarmsPreviewActor (Size=0x478, Align=0x8, Flags=0x009000A4, StaticClass=0x128E6B7C)
class AZoyaSwarmsPreviewActor : public AActor {
public:
    bool bIsDrawDebugBox; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    int32_t SpawnPointsCheckCellNum; // 0x0374(0x0004)
    float CellSizeZ; // 0x0378(0x0004)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)
    TArray<FVector> SpawnPoints; // 0x0380(0x0010)
    TArray<FVector> SpawnPoints_Crouch; // 0x0390(0x0010)
    TArray<FVector> SpawnPoints_Prone; // 0x03A0(0x0010)
    FVector CheckSize; // 0x03B0(0x000C)
    FVector CheckOffset; // 0x03BC(0x000C)
    float MoveTime; // 0x03C8(0x0004)
    float MoveMinVal; // 0x03CC(0x0004)
    float MoveMaxVal; // 0x03D0(0x0004)
    FLinearColor BackColor; // 0x03D4(0x0010)
    FLinearColor CanNotUseBackColor; // 0x03E4(0x0010)
    FLinearColor LineColor1; // 0x03F4(0x0010)
    FLinearColor CanNotUseLineColor1; // 0x0404(0x0010)
    FLinearColor LineColor2; // 0x0414(0x0010)
    FLinearColor CanNotUseLineColor2; // 0x0424(0x0010)
    uint8_t Pad_02[0x4]; // 0x0434(0x0004)
    TArray<UMeshComponent*> AllMeshes; // 0x0438(0x0010)
    UMaterialInstanceDynamic* MainMaterial1; // 0x0448(0x0008)
    UMaterialInstanceDynamic* MainMaterial2; // 0x0450(0x0008)
    TWeakObjectPtr<ADFMCharacter> OwnerCharacter; // 0x0458(0x0008)
    float CurrMoveTime; // 0x0460(0x0004)
    bool bIsShowMesh; // 0x0464(0x0001)
    uint8_t Pad_03[0x3]; // 0x0465(0x0003)
    USceneComponent* CheckPointRoot; // 0x0468(0x0008)
    USceneComponent* PreviewMeshRoot; // 0x0470(0x0008)

    bool CheckShowState(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F76EFC
    bool CheckVolume(float DeltaTime); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F76F3C
    bool CheckWaterData(FVector Pos); // Flags=0x40840401, ParamsSize=0x10, Z_Construct=0x12F76F7C
    bool DoCheck(); // Flags=0x40040401, ParamsSize=0x1, Z_Construct=0x12F76FBC
    bool DoCheckShowState(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F76FFC
    TArray<FVector> GetCurrSpawnPoints(); // Flags=0x40040401, ParamsSize=0x10, Z_Construct=0x12F7703C
    void InitMaterial(UMeshComponent* Mesh, bool bIsMesh1); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x12F7707C
    void ResetMoveTime(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12F770BC
    void SetColor(bool bIsMesh1, bool bIsCanUse); // Flags=0x40040401, ParamsSize=0x2, Z_Construct=0x12F770FC
    void SetMove(bool bIsMesh1, float MoveVal); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x12F7713C
    void SetOwnerCharacter(ADFMCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12F7717C
    void SetPreviewLocationAndRotation(FVector NewLocation, FRotator NewRotation); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x12F771BC
    void TickMove(float DeltaTime); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x12F771FC
};

// Class /Script/DFMAbility.ZoyaSwarmsWeapon (Size=0x1680, Align=0x10, Flags=0x009000A4, StaticClass=0x128E6C54)
class AZoyaSwarmsWeapon : public ADFMWeapon {
public:
    uint8_t Pad_00[0x4]; // 0x1650(0x0004)
    FName CastEffect1P; // 0x1654(0x0008)
    FName CastScreenEffect1P; // 0x165C(0x0008)
    uint8_t Pad_01[0x4]; // 0x1664(0x0004)
    TArray<FZoyaSwarmsAvatarEffectData> AvatarEffectDataArray; // 0x1668(0x0010)
    float NextCheckFailedTipsTime; // 0x1678(0x0004)
    uint8_t Pad_02[0x4]; // 0x167C(0x0004)

    int32_t AvatarEffectDataIndex(); // Flags=0x40040401, ParamsSize=0x4, Z_Construct=0x12F7727C
    bool CheckSwarmsCanFire(); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12F772BC
    FName GetCastEffect1P(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F772FC
    FName GetCastEffect3P(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F7733C
    int32_t GetCastEffectNum(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x12F7737C
    FName GetCastScreenEffect1P(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x12F773BC
    void TryShowCheckFailedTips(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x12F773FC
};

} // namespace SDK
