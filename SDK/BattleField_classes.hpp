#pragma once
// Package: /Script/BattleField
#include "BasicTypes.hpp"
#include "BattleField_structs.hpp"

namespace SDK {

class AActor;
class ABattleFieldPlayerStateBase;
class ABattleRoutePoint;
class ABreakablePawn;
class ACharacter;
class AController;
class ADFMAIController;
class ADFMAIPlayerController;
class ADFMCharacter;
class ADFMGameMode;
class ADFMGameState;
class ADFMHUD;
class ADFMHelicopter;
class ADFMPlayerCharacter;
class ADFMPlayerController;
class ADFMPlayerState;
class ADFMTank;
class ADFMVehicleBase;
class AGPCharacter;
class AGPCharacterBase;
class AGPPlayerController;
class AGPPlayerState;
class AGPSceneActorReplicator;
class AGPVehicleBase;
class AMinimalReplicationPolicy;
class ANavExtendAgent;
class APVPAISubsystemBase;
class APlayerController;
class APlayerStart;
class AStaticMeshActor;
class ATeamSystem;
class UActorComponent;
class UBTTask_RunBehaviorDynamic;
class UButton;
class UCanvasPanel;
class UCommandlet;
class UCurveFloat;
class UDFMAIPlayerPathFollowingComponent;
class UDFMAIPlayerThreatRecordComponent;
class UDFMBaseUIView;
class UDFMDSLogic;
class UDFMHealthDataComponent;
class UDFMPVPAIDiffcultyComponent;
class UDFMPlayerDataAnalysisComponent;
class UDFMPlayerGMComponent;
class UDFMRedeployComponent;
class UDFMScoreStatisticsComponent;
class UDamageType;
class UDataTable;
class UDataTableSystemManagerBase;
class UDeployPointBaseWidget;
class UEnvQueryContext;
class UEnvQueryGenerator_ProjectedPoints;
class UEnvQueryTest;
class UGPAudioEventAsset;
class UGPBaseHudView;
class UGPBattleFieldSystem;
class UGPEnvQueryItemType_CommonPoint;
class UGPModularWeaponDesc;
class UGameplayEffect;
class UGridPanel;
class UHudManager;
class UImage;
class UInstancedStaticMeshComponent;
class UInteractExecutor;
class ULineBatchComponent;
class ULuaUIBaseView;
class ULuaUIHudBaseView;
class UMapIconViewController;
class UMapItemHUDView;
class UMaterialInstance;
class UMaterialInterface;
class UObject;
class UPaperSprite;
class UParticleSystem;
class UPrimitiveComponent;
class UProceduralMeshComponent;
class URedeployConfig;
class USceneComponent;
class UShapeComponent;
class USphereComponent;
class UStaticMesh;
class UTextBlock;
class UUMGSequencePlayer;
class UUserWidget;
class UVcrCache;
class UWidget;
class UWidgetAnimation;
class UWidgetComponent;
class UWorld;
class UWorldSubsystem;
struct FAIDataProviderFloatValue;
struct FAIDataProviderIntValue;
struct FAirdropTicketPair;
struct FArmedForceDataInfo;
struct FArmedForceWeaponListRowSyncData;
struct FBattleFieldAudioInfo;
struct FBattleFieldBroadcastTipInfo;
struct FBattleFieldTipInfo;
struct FBlackboardKeySelector;
struct FBox;
struct FBuffCountEntry;
struct FColor;
struct FDamageResultInfo;
struct FGPAudioFuturePlayingID;
struct FHitResult;
struct FInventoryItemInfo;
struct FKillInfo;
struct FLinearColor;
struct FMPInventoryItemInfo;
struct FMatrix;
struct FPlayerKillAssistInfo;
struct FPlayerStatItem;
struct FPropItemMeshConfig;
struct FPropItemSpawnEntry;
struct FPvpAICoverPoint;
struct FPvpAIFightTargetInfo;
struct FPvpAIPeekInfo;
struct FPvpAIRepairVehicleTargetInfo;
struct FPvpAIVehicleTargetInfo;
struct FPvpAiAgainstVehicleConfig;
struct FPvpAiAntiVehicleWill;
struct FPvpAiOverviewCampInfo;
struct FPvpAiRescueWill;
struct FPvpAiStyleConfig;
struct FPvpSectorBattleRouteInfo;
struct FSelfVisionBlockRatio;
struct FSoftObjectPath;
struct FSpawnPhaseConfig;
struct FSupportAbilityInfo;
struct FTDMArm;
struct FTDMBag;
struct FTDMHero;
struct FTDMHeroItemPosInfo;
struct FTDMSoldierPropsStore;
struct FTDMWeaponPreset;
struct FTDMWeaponPresetStore;
struct FTDMWeaponStore;
struct FTargetFiringRatio;
struct FTargetPoseRatio;
struct FTargetVisionRatio;
struct FThreatThreshold;
struct FTimerHandle;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVehicleModificationRule;
struct FVehicleModifyRequestData;
struct FVehicleModifyReturnData;
struct FWorkingHeroAndBag;
enum class EAiPlayerLeanActionType : uint8_t;
enum class EAttachPosition : uint8_t;
enum class EBackGroundMusicType : uint8_t;
enum class EBattleFieldForcesType : uint8_t;
enum class EBattleFieldMapFutureTag : uint8_t;
enum class EBattleFieldMapMarkerType : uint8_t;
enum class EBattleFieldTipType : uint8_t;
enum class EBroadcastAudioType : uint8_t;
enum class ECaptureState : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDFMGamePlaySubMode : uint8_t;
enum class EGPEventCallbackType : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EInGameBattleClassType : uint8_t;
enum class ELootType : uint8_t;
enum class EMatchOverReason : uint8_t;
enum class EOverloadBuffLevel : uint8_t;
enum class EPVPAIFightStyle : uint8_t;
enum class EPVPAIJobType : uint8_t;
enum class EPlayerAudioType : uint8_t;
enum class EPlayerRequestAssistType : uint8_t;
enum class EPoseType : uint8_t;
enum class EPropItemCategory : uint8_t;
enum class EPvpAIThreatLevel : uint8_t;
enum class EPvpAIVisibleState : uint8_t;
enum class EQuickChatMarkingItemType : uint8_t;
enum class ESkillUISlot : uint8_t;
enum class EWayPointCoverHeight : uint8_t;

// Class /Script/BattleField.BTTQ_PvpAIDynamicRunBehavior (Size=0x108, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02800)
class UBTTQ_PvpAIDynamicRunBehavior : public UBTTask_RunBehaviorDynamic {
public:
    FBlackboardKeySelector InScenesStageBBKey; // 0x0088(0x0028)
    FBlackboardKeySelector IsRetreatingBBKey; // 0x00B0(0x0028)
    FBlackboardKeySelector AIJobBBKey; // 0x00D8(0x0028)
    float TickUpdateInterval; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
};

// Class /Script/BattleField.BattleFieldAudioPlayerComponent (Size=0x440, Align=0x8, Flags=0x00B000A4, StaticClass=0x17317BB4)
class UBattleFieldAudioPlayerComponent : public UActorComponent {
public:
    FSoftObjectPath BroadcastAudioTablePath; // 0x00F8(0x0018)
    FSoftObjectPath PlayerAudioTablePath; // 0x0110(0x0018)
    FSoftObjectPath TipsTablePath; // 0x0128(0x0018)
    FSoftObjectPath BGMTablePath; // 0x0140(0x0018)
    uint8_t Pad_00[0x20]; // 0x0158(0x0020)
    TArray<UGPAudioEventAsset*> CacheBroadcastAudioArr; // 0x0178(0x0010)
    TArray<UGPAudioEventAsset*> CachePlayerAudioArr; // 0x0188(0x0010)
    TArray<UGPAudioEventAsset*> CacheBGMArr; // 0x0198(0x0010)
    uint8_t Pad_01[0x140]; // 0x01A8(0x0140)
    TArray<FBattleFieldAudioInfo> AudioCacheArr; // 0x02E8(0x0010)
    TArray<FBattleFieldAudioInfo> PlayerAudioCacheArr; // 0x02F8(0x0010)
    TArray<FBattleFieldTipInfo> TipsCacheArr; // 0x0308(0x0010)
    FGPAudioFuturePlayingID CurrentBroadcastAudioId; // 0x0318(0x0008)
    FGPAudioFuturePlayingID CurrentPlayerAudioId; // 0x0320(0x0008)
    uint8_t Pad_02[0x28]; // 0x0328(0x0028)
    TMap<EBroadcastAudioType, float> BroadcastAudioTriggerTimeMap; // 0x0350(0x0050)
    TMap<EPlayerAudioType, float> PlayerAudioTriggerTimeMap; // 0x03A0(0x0050)
    TMap<EBattleFieldTipType, float> TipsTriggerTimeMap; // 0x03F0(0x0050)

    void OnBGMLoadComplete(TArray<FSoftObjectPath> Assets); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x13136FBC
    void OnBGMTableLoadComplete(const FSoftObjectPath& AssetRef); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x13136FFC
    void OnBroadcastAudioFinished(EGPEventCallbackType EventCallbackType, int32_t PlayingId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1313703C
    void OnBroadcastAudioTableLoadComplete(const FSoftObjectPath& AssetRef); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x131370BC
    void OnBroadcastAudiosLoadComplete(TArray<FSoftObjectPath> Assets); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313707C
    void OnOwnerCharacterDied(AGPCharacterBase* Character, AController* Killer, UDamageType* DamageType); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131370FC
    void OnPlayerAudioFinished(EGPEventCallbackType EventCallbackType, int32_t PlayingId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1313713C
    void OnPlayerAudioTableLoadComplete(const FSoftObjectPath& AssetRef); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x131371BC
    void OnPlayerAudiosLoadComplete(TArray<FSoftObjectPath> Assets); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313717C
    void OnTipsEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131371FC
    void OnTipsTableLoadComplete(const FSoftObjectPath& AssetRef); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x1313723C
    void ServerNetMulticastTriggerTip(const FBattleFieldTipInfo& TipInfo); // Flags=0x01020CC0, ParamsSize=0x20, Z_Construct=0x1313727C
    void ServerTriggerAudio(const FBattleFieldAudioInfo& AudioInfo); // Flags=0x00220CC0, ParamsSize=0x30, Z_Construct=0x131372BC
    void ServerTriggerBGM(EBackGroundMusicType InType); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x131372FC
    void ServerTriggerClientAudio(const FBattleFieldAudioInfo& AudioInfo); // Flags=0x01020C40, ParamsSize=0x30, Z_Construct=0x1313733C
    void ServerTriggerTip(const FBattleFieldTipInfo& TipInfo); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x1313737C
};

// Class /Script/BattleField.BattleFieldCapturePoint (Size=0x540, Align=0x8, Flags=0x009000A4, StaticClass=0x128FFA94)
// Interfaces: RebornActor(+0x370)
class ABattleFieldCapturePoint : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    USceneComponent* SceneComponent; // 0x0380(0x0008)
    UShapeComponent* CollisionComp; // 0x0388(0x0008)
    UMaterialInstance* CapturedMat; // 0x0390(0x0008)
    UMaterialInstance* NeutralMat; // 0x0398(0x0008)
    UMaterialInstance* EnemyCapturedMat; // 0x03A0(0x0008)
    AStaticMeshActor* ShowModel; // 0x03A8(0x0008)
    FText Name; // 0x03B0(0x0018)
    FText NameInIcon; // 0x03C8(0x0018)
    int32_t RebornCloseRange; // 0x03E0(0x0004)
    int32_t RebornFarRange; // 0x03E4(0x0004)
    int32_t DefenseRange; // 0x03E8(0x0004)
    int32_t RebornTimeLimit; // 0x03EC(0x0004)
    TArray<AGPPlayerState*> Camp0OverlapedPlayer; // 0x03F0(0x0010)
    TArray<AGPPlayerState*> Camp1OverlapedPlayer; // 0x0400(0x0010)
    float CaptureNeedValue; // 0x0410(0x0004)
    float Captured2NeutralNeedValue; // 0x0414(0x0004)
    float TickInterval; // 0x0418(0x0004)
    float PlayerGetValueEveryTick; // 0x041C(0x0004)
    float CampCaptureIncreaseLimitValue; // 0x0420(0x0004)
    float CapturingGetPlayerScoreInterval; // 0x0424(0x0004)
    int32_t CaptureGetCampScore; // 0x0428(0x0004)
    int32_t CaptureGetCampScoreDelay; // 0x042C(0x0004)
    TArray<int32_t> CampIdList; // 0x0430(0x0010)
    TArray<float> CampCaptureValue; // 0x0440(0x0010)
    int32_t CaptureCamp; // 0x0450(0x0004)
    ECaptureState CaptureState; // 0x0454(0x0004)
    bool IsBattling; // 0x0458(0x0001)
    uint8_t Pad_01[0x3]; // 0x0459(0x0003)
    int32_t CampAdvanced; // 0x045C(0x0004)
    uint8_t Pad_02[0x48]; // 0x0460(0x0048)
    bool bShowCapMarker; // 0x04A8(0x0001)
    uint8_t Pad_03[0x7]; // 0x04A9(0x0007)
    TArray<TWeakObjectPtr<ADFMCharacter>> Camp0InsideCharacters; // 0x04B0(0x0010)
    TArray<TWeakObjectPtr<ADFMCharacter>> Camp1InsideCharacters; // 0x04C0(0x0010)
    TArray<int32_t> Camp0CaptureTimeStamp; // 0x04D0(0x0010)
    TArray<int32_t> Camp1CaptureTimeStamp; // 0x04E0(0x0010)
    TArray<ADFMAIPlayerController*> DefendingAIList; // 0x04F0(0x0010)
    uint8_t Pad_04[0x40]; // 0x0500(0x0040)

    void AfterCaptureIncreaseScore(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313743C
    bool CanBeAutoDormant(); // Flags=0x40080400, ParamsSize=0x1, Z_Construct=0x1313747C
    void CheckCharactersInPointAndInformHUD(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131374BC
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00480401, ParamsSize=0xA8, Z_Construct=0x131374FC
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x1313753C
    void OnRep_CampCaptureScore(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313757C
    void OnRep_CapturedCamp(int32_t OldCamp); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131375BC
};

// Class /Script/BattleField.BattleFieldCharacter (Size=0x3DC0, Align=0x10, Flags=0x009000A4, StaticClass=0x17319720)
class ABattleFieldCharacter : public ADFMPlayerCharacter {
public:
    int32_t DefaultPlayerArmedForceID; // 0x3D90(0x0004)
    uint8_t Pad_00[0x4]; // 0x3D94(0x0004)
    int64_t DefaultPlayerExpertID; // 0x3D98(0x0008)
    UDFMRedeployComponent* DFMRedeployComponent; // 0x3DA0(0x0008)
    UBattleFieldHealthDataComponent* BattleFieldHealthDataComponent; // 0x3DA8(0x0008)
    uint8_t Pad_01[0x10]; // 0x3DB0(0x0010)

    void BP_ServerChangeCurrentArmedPreset(int32_t ArmedForceID, int32_t BagID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131375FC
    void ClientPlayEquipRoulettePCRefresh(ESkillUISlot UISlot); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x1313763C
    void ClientReceiveInGameUnlockVehiclePart(const uint64_t UnlockVehiclePartItemID); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x1313767C
    void ClientReceiveInGameUnlockWeapon(const FMPInventoryItemInfo UnlockWeaponItem); // Flags=0x01020CC0, ParamsSize=0x78, Z_Construct=0x131376BC
    void ClientReceiveInGameWeaponStarIncrease(uint64_t WeaponItemId, int32_t StarNum); // Flags=0x01020CC0, ParamsSize=0x10, Z_Construct=0x131376FC
    void ClientReceiveSwitchWeaponItemResult(int32_t ArmedForceID, uint64_t HeroID, uint64_t ArmItemId, EAttachPosition InAttachPosition, const FMPInventoryItemInfo& InMPInventoryItemInfo); // Flags=0x01020CC0, ParamsSize=0x98, Z_Construct=0x1313773C
    void ClientReceiveSwitchWeaponPreset(uint32_t ArmedForceID, uint64_t WeaponItemId, int32_t WeaponPresetIndex, EAttachPosition InAttachPosition); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x1313777C
    void ClientReceiveWeaponPresets(uint64_t InItemID, const TArray<FTDMWeaponPreset>& WeaponPresetArr); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131377BC
    void ClientReceiveWeaponStore(int32_t InArmedForceID, uint64_t HeroID, EAttachPosition AttachPosition, const TArray<FMPInventoryItemInfo>& ItemArr); // Flags=0x01020CC0, ParamsSize=0x28, Z_Construct=0x131377FC
    void ClientReceiveWeaponStoreItemsInArmBag(int32_t InArmedForceID, uint64_t HeroID, const TArray<FMPInventoryItemInfo>& WeaponItemArr, const FMPInventoryItemInfo& SoldierItemArr); // Flags=0x01020CC0, ParamsSize=0x98, Z_Construct=0x1313783C
    void ClientShowLootAppearsTips(int32_t PropTypeIndex, int64_t LootAppearsID, bool bisFull, bool Result, int32_t TypeIndex); // Flags=0x05020CC0, ParamsSize=0x18, Z_Construct=0x1313787C
    bool IsNeedReplaceExpertData(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131378BC
    void MatchEnd(const EMatchOverReason& Reason); // Flags=0x00420400, ParamsSize=0x1, Z_Construct=0x131378FC
    void OnDSBeforeRedeploy(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313793C
    void OnRep_BattleClassType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313797C
    void RequestCancelWeaponItemRedDot(const TArray<uint64_t>& WeaponItemIDs); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x131379BC
    void RequestSwitchWeaponPreset(uint32_t ArmedForceID, uint64_t HeroID, uint64_t WeaponItemId, int32_t WeaponPresetIndex, EAttachPosition InAttachPosition); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x131379FC
    void RequestWeaponPresetStore(uint64_t InItemID); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x13137A3C
    void RequestWeaponStore(int32_t ArmedForceID, uint64_t HeroID, EAttachPosition AttachPosition); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x13137A7C
    void ResetEqipment(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13137ABC
    void SaveRedeployMatrix(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13137AFC
    void ServerApplyWeaponItemModifyInFirstRedeploy(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13137B3C
    void ServerChangeCurrentArmedPreset(uint32_t ArmedForceID, uint64_t HeroID, uint32_t BagID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13137B7C
    void ServerChangeCurrentArmedPresetByExpertID(int64_t ExpertID, uint64_t HeroID, uint32_t BagID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13137BBC
    void ServerChangeCurrentArmedPresetByFullData(uint64_t ExpertID, uint64_t HeroID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13137BFC
    void ServerChangeCurrentArmedPresetWithFullData(uint32_t ArmedForceID, uint64_t HeroID); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x13137C3C
    void ServerRequestFinalOffensiveRedeployLimitUpdate(int32_t Index); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x13137C7C
    void ServerRequestSwitchWeaponItem(int32_t ArmedForceID, uint64_t HeroID, uint64_t WeaponItemId, EAttachPosition InAttachPosition); // Flags=0x00220CC0, ParamsSize=0x20, Z_Construct=0x13137CBC
    void ServerRequestWeaponStoreItemsInArmBag(int32_t ArmedForceID, uint64_t HeroID); // Flags=0x00220CC0, ParamsSize=0x10, Z_Construct=0x13137CFC
    void ServerSetCurrentArmedPreset(uint64_t ExpertID, uint64_t HeroID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13137D3C
    bool SwitchWeaponPreset(uint64_t WeaponItemId, int32_t WeaponPresetIndex, EAttachPosition InAttachPosition); // Flags=0x40020401, ParamsSize=0x18, Z_Construct=0x13137D7C
};

// Class /Script/BattleField.BattleFieldCharacterDeathConfigMgr (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02330)
class UBattleFieldCharacterDeathConfigMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x68]; // 0x0030(0x0068)
};

// Class /Script/BattleField.BattleFieldDSLogic (Size=0x800, Align=0x10, Flags=0x001000A0, StaticClass=0x12C023E0)
class UBattleFieldDSLogic : public UDFMDSLogic {
public:
};

// Class /Script/BattleField.BattleFieldGameMode (Size=0x8A0, Align=0x10, Flags=0x009002AC, StaticClass=0x128FFB6C)
class ABattleFieldGameMode : public ADFMGameMode {
public:
    uint8_t Pad_00[0x11]; // 0x0860(0x0011)
    bool EnableFastRebornSetting; // 0x0871(0x0001)
    uint8_t Pad_01[0x6]; // 0x0872(0x0006)
    TArray<APlayerStart*> RedPlayerStarts; // 0x0878(0x0010)
    TArray<APlayerStart*> BluePlayerStarts; // 0x0888(0x0010)
    uint8_t Pad_02[0x8]; // 0x0898(0x0008)

    void RebornPlayer(AController* PlayerController); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13137FBC
};

// Class /Script/BattleField.BattleFieldGameState (Size=0x1290, Align=0x10, Flags=0x009002A4, StaticClass=0x127618B8)
class ABattleFieldGameState : public ADFMGameState {
public:
    TArray<int32_t> CampScoreList; // 0x0FF0(0x0010)
    TArray<int32_t> CampIdList; // 0x1000(0x0010)
    TArray<FPlayerStatItem> PlayerStatistics_BF; // 0x1010(0x0010)
    TArray<FPlayerKillAssistInfo> PlayerKillAssistInfos; // 0x1020(0x0010)
    int32_t TargetScoreCount; // 0x1030(0x0004)
    int32_t LeftTime; // 0x1034(0x0004)
    int32_t UsedTime; // 0x1038(0x0004)
    uint8_t Pad_00[0x4]; // 0x103C(0x0004)
    TArray<ABattleFieldCapturePoint*> CapturePoints; // 0x1040(0x0010)
    uint8_t Pad_01[0x1A8]; // 0x1050(0x01A8)
    UBattleFieldNotifySubSystem* BattleFieldNotifySubSystem; // 0x11F8(0x0008)
    uint8_t Pad_02[0x20]; // 0x1200(0x0020)
    TArray<AController*> Camp0Player; // 0x1220(0x0010)
    TArray<AController*> Camp1Player; // 0x1230(0x0010)
    uint8_t Pad_03[0x50]; // 0x1240(0x0050)

    FPlayerStatItem GetMostKillPlayer(); // Flags=0x00020401, ParamsSize=0x68, Z_Construct=0x1313837C
    TArray<FString> GetPlayerNamesByCamp(int32_t Camp, int32_t maxLen); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131383BC
    int32_t GetScoreCount(int32_t Camp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131383FC
    void MatchEndEvent(int32_t Camp); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1313843C
    void MulticastMatchEnd(int32_t Camp); // Flags=0x04024CC0, ParamsSize=0x4, Z_Construct=0x1313847C
    void OnMatchEnd(int32_t WinCamp); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131384BC
    void OnPlayerBeKilled(int32_t Camp); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x131384FC
    void OnRep_CampScore(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313853C
    FString PruneString(FString inStr, int32_t maxLen); // Flags=0x00040401, ParamsSize=0x28, Z_Construct=0x1313857C
    void SetCampScoreChange(int32_t Camp, int32_t Score); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131385BC
    void SortPlayerStatsByScore(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131385FC
    void UpdatePlayerStatsOffline(AGPPlayerState* GPPS, uint64_t InPlayerUin, bool bIsOffline); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1313863C
};

// Class /Script/BattleField.BattleFieldGameplayDelegates (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x1289B404)
class UBattleFieldGameplayDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OverloadPointClientChange; // 0x0030(0x0010)
    FMulticastInlineDelegate OverloadStateClientChange; // 0x0040(0x0010)
    FMulticastInlineDelegate OverloadBuffLevelClientChange; // 0x0050(0x0010)
    FMulticastInlineDelegate OverloadBuffDurationUpdate; // 0x0060(0x0010)
    FMulticastInlineDelegate OverloadBuffDurationEnd; // 0x0070(0x0010)
    FMulticastInlineDelegate OnClientBreakthrougCurIsCustomTriggerFightBack; // 0x0080(0x0010)
    FMulticastInlineDelegate HVTClientChange; // 0x0090(0x0010)
    FMulticastInlineDelegate VIPClientChange; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnClientBattleRankAirdropTicketChange; // 0x00B0(0x0010)

    UBattleFieldGameplayDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1313823C
    UBattleFieldGameplayDelegates* GetUDFMGameplayDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313827C
};

// Class /Script/BattleField.BattleFieldHUD (Size=0x508, Align=0x8, Flags=0x009002AC, StaticClass=0x128FFC44)
class ABattleFieldHUD : public ADFMHUD {
public:
    ADFMGameState* GameState; // 0x04C8(0x0008)
    TWeakObjectPtr<AGPPlayerController> PlayerController; // 0x04D0(0x0008)
    uint8_t Pad_00[0x8]; // 0x04D8(0x0008)
    FName ConquestTopBarPanelConfigName; // 0x04E0(0x0008)
    FName CaptureFlagTopBarPanelConfigName; // 0x04E8(0x0008)
    FName FootBallTopBarPanelConfigName; // 0x04F0(0x0008)
    FName ControlTopBarPanelConfigName; // 0x04F8(0x0008)
    float TopBarRefreshRate; // 0x0500(0x0004)
    uint8_t Pad_01[0x4]; // 0x0504(0x0004)

    void NotifyHUD(int32_t ChangeType); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131386BC
    void NotifyTeamInfoHUDMVP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131386FC
    void OnClientDFMGamePlayModeChanged(EDFMGamePlayMode InMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313873C
    void OnDFMGamePlaySubModeChanged(EDFMGamePlaySubMode InSubMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313877C
    void TopBarHudTimerFunction(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131387BC
};

// Class /Script/BattleField.BattleFieldHealthDataComponent (Size=0xF00, Align=0x10, Flags=0x00B000A4, StaticClass=0x12939610)
class UBattleFieldHealthDataComponent : public UDFMHealthDataComponent {
public:
};

// Class /Script/BattleField.BattleFieldInGameGeneratorExpertDataConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02F90)
class UBattleFieldInGameGeneratorExpertDataConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.BattleFieldLootAppearsConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02540)
class UBattleFieldLootAppearsConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.BattleFieldLootAppearsPropInfoManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C025F0)
class UBattleFieldLootAppearsPropInfoManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.BattleFieldMapFutureTagConfigManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C70644)
class UBattleFieldMapFutureTagConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TArray<EBattleFieldMapFutureTag> BattleFieldMapFutureTags; // 0x0040(0x0010)
};

// Class /Script/BattleField.BattleFieldMapMarkerIconHUDController (Size=0x330, Align=0x10, Flags=0x009000A0, StaticClass=0x12C706F8)
class UBattleFieldMapMarkerIconHUDController : public UMapIconViewController {
public:
    uint64_t PlayerUin; // 0x02F0(0x0008)
    AGPPlayerState* PSForThis; // 0x02F8(0x0008)
    FVector2D EnemyImgSize; // 0x0300(0x0008)
    FVector2D CampMateImgSize; // 0x0308(0x0008)
    float MinimMapInstancedIconScale_Enemy; // 0x0310(0x0004)
    float MinimMapInstancedIconScale_CampMate; // 0x0314(0x0004)
    bool bOnlyTeamLeaderShowTeamName; // 0x0318(0x0001)
    uint8_t Pad_00[0x7]; // 0x0319(0x0007)
    AGPSceneActorReplicator* SceneActorReplicator; // 0x0320(0x0008)
    uint8_t Pad_01[0x8]; // 0x0328(0x0008)
};

// Class /Script/BattleField.BattleFieldMapMarkerIconHUDView (Size=0x4A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C026A0)
class UBattleFieldMapMarkerIconHUDView : public UMapItemHUDView {
public:
    UCanvasPanel* CanvasPanel_Default; // 0x0468(0x0008)
    UImage* PublicItemIcon; // 0x0470(0x0008)
    uint8_t Pad_00[0x28]; // 0x0478(0x0028)
};

// Class /Script/BattleField.BattleFieldNotifySubSystem (Size=0x1A0, Align=0x8, Flags=0x00B000A4, StaticClass=0x173221EC)
class UBattleFieldNotifySubSystem : public UActorComponent {
public:
    uint8_t Pad_00[0xA0]; // 0x00F8(0x00A0)
    bool bFistkilled; // 0x0198(0x0001)
    uint8_t Pad_01[0x7]; // 0x0199(0x0007)

    void OnAimEnemy(ACharacter* LocalCharacter, ACharacter* TargetCharacter); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13138BBC
    void OnBattleFieldCampScoreTrigger(int32_t Camp, int32_t Score); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x13138BFC
    void OnCampScoreChange(int32_t ScoreCamp, int32_t Score); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13138C3C
    void OnCapturePointCapturedHalf(ABattleFieldCapturePoint* Point, int32_t CaptureHalfCamp); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13138C7C
    void OnCapturePointCapturedState(ABattleFieldCapturePoint* Point, int32_t OldCamp, int32_t CapturedCamp); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13138CBC
    void OnDamageTake(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x13138CFC
    void OnGMBattleFieldPlayerAudioTrigger(int32_t Type); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x13138D7C
    void OnGameLoadingEnd(int32_t MapID, EGameFlowStageType GameFlowStage); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13138D3C
    void OnHealthChanged(AController* InPlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13138DBC
    void OnIntoSuppressedState(ACharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13138DFC
    void OnKillStreak(int64_t InPlayerUin, int32_t ContinueKillCumCount); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13138E3C
    void OnKnockedDownHalf(ACharacter* InCharacter); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13138E7C
    void OnNeedAmmo(int64_t TargetPlayerUin, float RemainAmmo, float MaxAmmo); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13138EBC
    void OnPlayerBeKilled(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* Desc); // Flags=0x00420401, ParamsSize=0x240, Z_Construct=0x13138EFC
    void OnPlayerBeKnockedDown(const FKillInfo& NewAddKillInfo); // Flags=0x00420401, ParamsSize=0x238, Z_Construct=0x13138F3C
    void OnReloadAmmo(ACharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13138F7C
    void OnRescue(AGPCharacterBase* Player, AGPCharacterBase* RescueTarget); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13138FBC
    void OnSecter2WinPlay(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13138FFC
    void OnThrowableWeaponBeginFire(bool bHasGoToKeepPrefireState, TScriptInterface<IGPWeaponInterface> WeaponOwner); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1313903C
    void ShowAcLanding(float LandTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1313907C
    void ShowAcRising(float RiseTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x131390BC
};

// Class /Script/BattleField.BattleFieldPlayerState (Size=0x2328, Align=0x8, Flags=0x009002A4, StaticClass=0x128FFD1C)
class ABattleFieldPlayerState : public ABattleFieldPlayerStateBase {
public:
    TArray<FArmedForceWeaponListRowSyncData> ArmedForceWeaponLists; // 0x1D98(0x0010)
    TArray<FTDMHeroItemPosInfo> HeroItemPosInfoArr; // 0x1DA8(0x0010)
    TArray<FTDMArm> TDMArmArray; // 0x1DB8(0x0010)
    FTDMWeaponStore WeaponStore; // 0x1DC8(0x00A0)
    FTDMWeaponPresetStore WeaponPresetStore; // 0x1E68(0x0050)
    FTDMSoldierPropsStore SoldierPropsStore; // 0x1EB8(0x00A0)
    TArray<uint64_t> WeaponStoreItemIDs; // 0x1F58(0x0010)
    TArray<uint64_t> DisableWeaponItemIDs; // 0x1F68(0x0010)
    TArray<uint64_t> AllowWeaponItemIDs; // 0x1F78(0x0010)
    bool bIsPresetDisabled; // 0x1F88(0x0001)
    uint8_t Pad_00[0x7]; // 0x1F89(0x0007)
    FWorkingHeroAndBag CurrentArmedPreset; // 0x1F90(0x0018)
    TMap<uint64_t, int32_t> DirtyWeaponItemIDs; // 0x1FA8(0x0050)
    uint8_t Pad_01[0x50]; // 0x1FF8(0x0050)
    TArray<uint64_t> NeedShowRedDotNewUnlockWeaponItemIDs; // 0x2048(0x0010)
    bool bSimulateDisableWeaponItem; // 0x2058(0x0001)
    bool bSimulateAllowWeaponItem; // 0x2059(0x0001)
    bool bSimulateLockedWeaponItem; // 0x205A(0x0001)
    uint8_t Pad_02[0x5]; // 0x205B(0x0005)
    TArray<uint64_t> SimulateOnlyDefaultPresetWeaponItemIDs; // 0x2060(0x0010)
    TArray<uint64_t> SimulateAllowWeaponItemIDs; // 0x2070(0x0010)
    TArray<uint64_t> SimulateDisableWeaponItemIDs; // 0x2080(0x0010)
    TArray<uint64_t> SimulateLockedWeaponItemIDs; // 0x2090(0x0010)
    FSupportAbilityInfo SupportAbilityInfo; // 0x20A0(0x0008)
    int32_t BattleLevel; // 0x20A8(0x0004)
    uint8_t Pad_03[0x4]; // 0x20AC(0x0004)
    TArray<uint64_t> SimulateNotModificationVehicleItemIDs; // 0x20B0(0x0010)
    TArray<uint64_t> AllowModificationVehicleItemIDs; // 0x20C0(0x0010)
    TArray<FVehicleModificationRule> VehicleModificationRules; // 0x20D0(0x0010)
    TArray<uint64_t> UnlockedVehiclePartIDs; // 0x20E0(0x0010)
    TArray<uint64_t> DirtyVehicleItemIDs; // 0x20F0(0x0010)
    TArray<uint64_t> NeedShowRedDotNewUnlockVehiclePartItemIDs; // 0x2100(0x0010)
    TMap<uint64_t, int32_t> DirtyWeaponItemIDsForKillNumChangeMap; // 0x2110(0x0050)
    TMap<uint64_t, int32_t> DirtyWeaponItemIDsForKillNumChangeMapAll; // 0x2160(0x0050)
    TSet<uint64_t> InitedHeroWeaponInfoHeroIds; // 0x21B0(0x0050)
    int32_t CombatSwitchVehiclePartsDefaultPrice; // 0x2200(0x0004)
    uint8_t Pad_04[0x4]; // 0x2204(0x0004)
    TArray<int32_t> SupportAbilityScores; // 0x2208(0x0010)
    int32_t RedEnvelopeCount; // 0x2218(0x0004)
    uint8_t Pad_05[0x4]; // 0x221C(0x0004)
    TArray<FBuffCountEntry> LootAppearsBuffCountArray; // 0x2220(0x0010)
    TArray<uint64_t> CreateWeaponFromPresetIDS; // 0x2230(0x0010)
    TArray<FBuffCountEntry> LocalLootAppearsBuffCountArray; // 0x2240(0x0010)
    bool bIsHVT; // 0x2250(0x0001)
    bool bIsVIP; // 0x2251(0x0001)
    uint8_t Pad_06[0x6]; // 0x2252(0x0006)
    TMap<EAttachPosition, ELootType> LootWeaponQualityMap; // 0x2258(0x0050)
    TMap<EAttachPosition, ELootType> LootSoldierPropsQualityMap; // 0x22A8(0x0050)
    int32_t OverloadPoint; // 0x22F8(0x0004)
    bool bIsOverloadState; // 0x22FC(0x0001)
    EOverloadBuffLevel OverloadBuffLevel; // 0x22FD(0x0001)
    uint8_t Pad_07[0xA]; // 0x22FE(0x000A)
    TArray<FAirdropTicketPair> AirdropTicketInfo; // 0x2308(0x0010)
    bool bInAnchor; // 0x2318(0x0001)
    bool IsPlayerOccupyingAnchor; // 0x2319(0x0001)
    uint8_t Pad_08[0x2]; // 0x231A(0x0002)
    uint32_t KillNum; // 0x231C(0x0004)
    uint8_t Pad_09[0x4]; // 0x2320(0x0004)
    uint8_t DisplayAchievement; // 0x2324(0x0001)
    uint8_t Pad_0A[0x3]; // 0x2325(0x0003)

    void AddOneLootAppearsBuffCount(const TArray<int64_t>& BuffID, int32_t InLootAppearsIndex); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x131394BC
    void AddOneOverloadPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131394FC
    void AddOneRedEnvelope(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313953C
    void AddSlotSoldierProps(int64_t SoldierPropsID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313957C
    void CancelVehiclePartItemRedDot(const TArray<uint64_t>& ItemIDs); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x131395BC
    void CancelWeaponItemRedDot(const TArray<uint64_t>& WeaponItemIDs); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x131395FC
    bool CheckInstalledInvalidParts(const FInventoryItemInfo& InInventoryItemInfo, EAttachPosition InAttachPosition); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x1313963C
    bool CheckSoldierPropsMatchArmedForce(int32_t ArmedForceID, uint64_t SoldierPropsID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1313967C
    uint64_t CheckVehiclePartValid(uint64_t VehicleItemID, int32_t SlotID, uint64_t PartItemID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131396BC
    bool CheckWeaponItemMatchArmedForce(int32_t ArmedForceID, uint64_t InHeroID, uint64_t WeaponItemID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131396FC
    bool CheckWeaponPresetInstalledInvalidPartsOnOtherHero(uint64_t WeaponItemID, int32_t WeaponPresetIndex); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313973C
    void ClearAllLootAppearsBuffCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313977C
    void ClearLootAppearsAddedBagItems(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131397BC
    bool CreateWeaponFromPreset(uint64_t WeaponItemID, uint64_t PresetID, EAttachPosition AttachPosition, FTDMHero& TDMHero); // Flags=0x00420401, ParamsSize=0x108, Z_Construct=0x131397FC
    int32_t FindCountByBuffID(int64_t BuffID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313983C
    int32_t FindTypeIndexByBuffID(int64_t BuffID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313987C
    bool GetBagByArmID(int32_t ArmID, uint64_t InHeroID, FTDMBag& OutBag); // Flags=0x00420401, ParamsSize=0x38, Z_Construct=0x131398BC
    TArray<FTDMBag> GetDirtyBagsInThisRound(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131398FC
    EOverloadBuffLevel GetOverloadBuffLevel(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313993C
    int32_t GetOverloadPoints(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1313997C
    uint64_t GetUinForLua(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131399BC
    int32_t GetWeaponAmmoLeftByAttachPosition(EAttachPosition InAttachPos); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131399FC
    EAttachPosition GetWeaponItemAttachPositionInHeroBag(uint64_t InHeroId, uint64_t InWeaponItemID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13139A3C
    bool HasInitedHeroWeaponInfo(uint64_t InHeroId); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x13139A7C
    bool IsCurrentArmBagHasDisableOrLockedWeaponItem(int32_t ArmedForceID, uint64_t InHeroID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13139ABC
    bool IsExpertUnlocked(uint64_t InExpertID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13139AFC
    bool IsHVT(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x13139B7C
    bool IsHoldingMainWeapon(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13139B3C
    bool IsItemDisableOrLocked(uint64_t ItemID, EAttachPosition InAttachPosition); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13139BBC
    bool IsOverloadState(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13139BFC
    void MarkHeroWeaponInfoInited(uint64_t InHeroId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13139C3C
    void OnRep_ArmedForceWeaponLists(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139C7C
    void OnRep_BattleLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139CBC
    void OnRep_IsHVT(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139CFC
    void OnRep_IsOverloadState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139D3C
    void OnRep_IsPlayerOccupyingAnchor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139D7C
    void OnRep_IsVIP(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139DBC
    void OnRep_LootAppearsBuffCountArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139DFC
    void OnRep_NeedShowRedDotNewUnlockVehiclePartItemIDs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139E3C
    void OnRep_NeedShowRedDotNewUnlockWeaponItemIDs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139E7C
    void OnRep_OverloadBuffLevel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139EBC
    void OnRep_OverloadPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139EFC
    void OnRep_RedEnvelopeCount(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13139F3C
    void OnRep_RefreshAirdropTicket(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139F7C
    void OnRep_RefreshSupportAbility(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139FBC
    void OnRep_RefreshWeapons(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13139FFC
    void OnRep_TDMArmArray(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313A03C
    void ResetHeroWeaponInfoInit(uint64_t InHeroId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313A07C
    void ResetLootAppearsBuffCount(int64_t BuffID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313A0BC
    void ResetLootQualityRecordsOnDeath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313A0FC
    void ResetOverloadPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313A13C
    void ResetRedEnvelopeCount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313A17C
    void ServerGenerateExpertData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313A1BC
    void ServerGenerateLootAppearsWeaponsData(TArray<int64_t>& PropTypeIDs, ELootType LootType); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1313A1FC
    void SetBagDirty(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313A23C
    void SetHVT(bool bInHVT); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313A27C
    void SetOverloadBuffLevel(EOverloadBuffLevel InOverloadBuffLevel); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313A2BC
    void SetOverloadState(bool bInOverloadState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313A2FC
    void SetScoreInfo(int32_t CateGory, int32_t ShowScore, int32_t Distance); // Flags=0x01020CC0, ParamsSize=0xC, Z_Construct=0x1313A33C
    uint64_t SwitchVehiclePart(uint64_t VehicleItemID, int32_t SlotID, uint64_t PartItemID, int32_t UpgradeId); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1313A37C
    TArray<FVehicleModifyReturnData> SwitchVehicleParts(const TArray<FVehicleModifyRequestData>& VehicleModifyRequestDataArr); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x1313A3BC
    EAttachPosition SwitchWeaponItem(int32_t ArmedForceID, uint64_t InHeroID, uint64_t WeaponItemId, FMPInventoryItemInfo& OutMPInventoryItemInfo, EAttachPosition InAttachPosition); // Flags=0x00420401, ParamsSize=0x98, Z_Construct=0x1313A3FC
    bool UpdateBagItem(int32_t ArmedForceID, uint64_t InHeroID, EAttachPosition InAttachPosition, const FMPInventoryItemInfo& InMPInventoryItemInfo); // Flags=0x00420401, ParamsSize=0x98, Z_Construct=0x1313A43C
    void UpdateFootstepAudioStyleID(int64_t CurrHeroID); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1313A47C
};

// Class /Script/BattleField.BattleFieldRedeployView (Size=0x640, Align=0x10, Flags=0x00B010A0, StaticClass=0x136ABDC8)
class UBattleFieldRedeployView : public UDFMBaseUIView {
public:
    URedeployConfig* RedeployConfig; // 0x0468(0x0008)
    URedeployConfig* RedeployConfigHD; // 0x0470(0x0008)
    UImage* MapBackImage; // 0x0478(0x0008)
    float TwistDelta; // 0x0480(0x0004)
    float TwistEnd; // 0x0484(0x0004)
    float RisingTime; // 0x0488(0x0004)
    float LandingTime; // 0x048C(0x0004)
    UPaperSprite* Camp0Img; // 0x0490(0x0008)
    UPaperSprite* Camp0BgImg; // 0x0498(0x0008)
    FColor Camp0Clolor; // 0x04A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x04A4(0x0004)
    UPaperSprite* Camp1Img; // 0x04A8(0x0008)
    UPaperSprite* Camp1BgImg; // 0x04B0(0x0008)
    FColor Camp1Clolor; // 0x04B8(0x0004)
    uint8_t Pad_01[0x4]; // 0x04BC(0x0004)
    UPaperSprite* WeaponChangeImg; // 0x04C0(0x0008)
    FName WeaponChangeTag; // 0x04C8(0x0008)
    UPaperSprite* HummerImg; // 0x04D0(0x0008)
    FName HummerTag; // 0x04D8(0x0008)
    UPaperSprite* HelicopterImg; // 0x04E0(0x0008)
    FName HelicopterTag; // 0x04E8(0x0008)
    UPaperSprite* PlayerImg; // 0x04F0(0x0008)
    UPaperSprite* PlayerDeidImg; // 0x04F8(0x0008)
    int32_t RebornTimeLimit; // 0x0500(0x0004)
    int32_t DeathShowTime; // 0x0504(0x0004)
    UPaperSprite* CommandoImg; // 0x0508(0x0008)
    UPaperSprite* ScoutImg; // 0x0510(0x0008)
    UPaperSprite* MedicImg; // 0x0518(0x0008)
    UPaperSprite* SniperImg; // 0x0520(0x0008)
    FTimerHandle RebornTimer; // 0x0528(0x0008)
    TArray<FInventoryItemInfo> Weapons; // 0x0530(0x0010)
    bool IsInit; // 0x0540(0x0001)
    uint8_t Pad_02[0x7]; // 0x0541(0x0007)
    TArray<uint32_t> Hummers; // 0x0548(0x0010)
    TArray<uint32_t> Helicopters; // 0x0558(0x0010)
    TArray<uint64_t> AllPlayerIds; // 0x0568(0x0010)
    TArray<FVector> AllWeaponChanges; // 0x0578(0x0010)
    TArray<int32_t> AllRebornFlagIds; // 0x0588(0x0010)
    TArray<int32_t> AllCapturPointsIds; // 0x0598(0x0010)
    TArray<int32_t> AllTeamStartIds; // 0x05A8(0x0010)
    FString MapName; // 0x05B8(0x0010)
    uint8_t Pad_03[0x8]; // 0x05C8(0x0008)
    FMatrix ProjectMat; // 0x05D0(0x0040)
    int32_t LoadPerCent; // 0x0610(0x0004)
    float AcProgress; // 0x0614(0x0004)
    float AcLastTime; // 0x0618(0x0004)
    float Path; // 0x061C(0x0004)
    float Speed; // 0x0620(0x0004)
    bool RisingOrLanding; // 0x0624(0x0001)
    uint8_t Pad_04[0x3]; // 0x0625(0x0003)
    FTimerHandle AcTimer; // 0x0628(0x0008)
    UUMGSequencePlayer* Sequeue; // 0x0630(0x0008)
    float TimeUsed; // 0x0638(0x0004)
    uint8_t Pad_05[0x4]; // 0x063C(0x0004)

    void AfterShowOpenAnim(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A4FC
    void ChangeCameraLocation(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A53C
    void CreatePlayerMarker(uint64_t PlayerId, uint64_t Uin, int32_t Camp); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x1313A57C
    float GetLastTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1313A5BC
    void OnRedeployPointSelected(UWidget* SelectedPoint, bool bAutoSelect); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1313A5FC
    void RefreshCurentWeapons(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A63C
    void SaveRedeployConfig(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A67C
    void ShowAC(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A6BC
    void ShowAcLanding(float LandTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1313A6FC
    void ShowAcRising(float RiseTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1313A73C
    void ShowWeaponChange(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A77C
};

// Class /Script/BattleField.RedeployBaseUIViewFramework (Size=0x480, Align=0x8, Flags=0x00B010A0, StaticClass=0x136ABF20)
class URedeployBaseUIViewFramework : public UGPBaseHudView {
public:
    TMap<FName, UWidgetAnimation*> AnimationsMap; // 0x0410(0x0050)
    uint8_t Pad_00[0x10]; // 0x0460(0x0010)
    bool bIsShow; // 0x0470(0x0001)
    uint8_t Pad_01[0x3]; // 0x0471(0x0003)
    float OpenTime; // 0x0474(0x0004)
    float ShowTime; // 0x0478(0x0004)
    bool bAutoCollectAnimations; // 0x047C(0x0001)
    uint8_t Pad_02[0x3]; // 0x047D(0x0003)

    void CalculateShowTime(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313EEFC
    void CollectAnimations(); // Flags=0x04020400, ParamsSize=0x0, Z_Construct=0x1313EF3C
    UWidget* GetWidgetFromPath(FString Path); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x1313EF7C
    void OnGameHudStateChanged(UHudManager* InHudManager); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x1313EFBC
    void PlayUIAudio(FName AudioName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313EFFC
    void SetOpenTime(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313F03C
    void SetWidgetCollapsed(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1313F07C
    void SetWidgetHidden(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1313F0BC
    void SetWidgetHitTestInvisible(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1313F0FC
    void SetWidgetOpacity(UWidget* Widget, float Opacity); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1313F13C
    void SetWidgetSelfHitTestInvisible(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1313F17C
    void SetWidgetSelfHitTestInvisibleOrCollapsed(UWidget* Widget, bool bVisible); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x1313F1BC
    void SetWidgetVisible(UWidget* Widget); // Flags=0x04020400, ParamsSize=0x8, Z_Construct=0x1313F1FC
};

// Class /Script/BattleField.BattleFieldRedeployViewFramework (Size=0x650, Align=0x10, Flags=0x00B010A0, StaticClass=0x136ABE74)
class UBattleFieldRedeployViewFramework : public URedeployBaseUIViewFramework {
public:
    URedeployConfig* RedeployConfig; // 0x0480(0x0008)
    URedeployConfig* RedeployConfigHD; // 0x0488(0x0008)
    UImage* MapBackImage; // 0x0490(0x0008)
    float TwistDelta; // 0x0498(0x0004)
    float TwistEnd; // 0x049C(0x0004)
    float RisingTime; // 0x04A0(0x0004)
    float LandingTime; // 0x04A4(0x0004)
    UPaperSprite* Camp0Img; // 0x04A8(0x0008)
    UPaperSprite* Camp0BgImg; // 0x04B0(0x0008)
    FColor Camp0Clolor; // 0x04B8(0x0004)
    uint8_t Pad_00[0x4]; // 0x04BC(0x0004)
    UPaperSprite* Camp1Img; // 0x04C0(0x0008)
    UPaperSprite* Camp1BgImg; // 0x04C8(0x0008)
    FColor Camp1Clolor; // 0x04D0(0x0004)
    uint8_t Pad_01[0x4]; // 0x04D4(0x0004)
    UPaperSprite* WeaponChangeImg; // 0x04D8(0x0008)
    FName WeaponChangeTag; // 0x04E0(0x0008)
    UPaperSprite* HummerImg; // 0x04E8(0x0008)
    FName HummerTag; // 0x04F0(0x0008)
    UPaperSprite* HelicopterImg; // 0x04F8(0x0008)
    FName HelicopterTag; // 0x0500(0x0008)
    UPaperSprite* PlayerImg; // 0x0508(0x0008)
    UPaperSprite* PlayerDeidImg; // 0x0510(0x0008)
    int32_t RebornTimeLimit; // 0x0518(0x0004)
    int32_t DeathShowTime; // 0x051C(0x0004)
    UPaperSprite* CommandoImg; // 0x0520(0x0008)
    UPaperSprite* ScoutImg; // 0x0528(0x0008)
    UPaperSprite* MedicImg; // 0x0530(0x0008)
    UPaperSprite* SniperImg; // 0x0538(0x0008)
    FTimerHandle RebornTimer; // 0x0540(0x0008)
    TArray<FInventoryItemInfo> Weapons; // 0x0548(0x0010)
    bool IsInit; // 0x0558(0x0001)
    uint8_t Pad_02[0x7]; // 0x0559(0x0007)
    TArray<uint32_t> Hummers; // 0x0560(0x0010)
    TArray<uint32_t> Helicopters; // 0x0570(0x0010)
    TArray<uint64_t> AllPlayerIds; // 0x0580(0x0010)
    TArray<FVector> AllWeaponChanges; // 0x0590(0x0010)
    TArray<int32_t> AllRebornFlagIds; // 0x05A0(0x0010)
    TArray<int32_t> AllCapturPointsIds; // 0x05B0(0x0010)
    TArray<int32_t> AllTeamStartIds; // 0x05C0(0x0010)
    FString MapName; // 0x05D0(0x0010)
    FMatrix ProjectMat; // 0x05E0(0x0040)
    int32_t LoadPerCent; // 0x0620(0x0004)
    float AcProgress; // 0x0624(0x0004)
    float AcLastTime; // 0x0628(0x0004)
    float Path; // 0x062C(0x0004)
    float Speed; // 0x0630(0x0004)
    bool RisingOrLanding; // 0x0634(0x0001)
    uint8_t Pad_03[0x3]; // 0x0635(0x0003)
    FTimerHandle AcTimer; // 0x0638(0x0008)
    UUMGSequencePlayer* Sequeue; // 0x0640(0x0008)
    float TimeUsed; // 0x0648(0x0004)
    uint8_t Pad_04[0x4]; // 0x064C(0x0004)

    void AfterShowOpenAnim(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A7BC
    void ChangeCameraLocation(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A7FC
    void CreatePlayerMarker(uint64_t PlayerId, uint64_t Uin, int32_t Camp); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x1313A83C
    float GetLastTime(); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1313A87C
    void OnRedeployPointSelected(UWidget* SelectedPoint, bool bAutoSelect); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1313A8BC
    void RefreshCurentWeapons(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A8FC
    void SaveRedeployConfig(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A93C
    void ShowAC(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313A97C
    void ShowAcLanding(float LandTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1313A9BC
    void ShowAcRising(float RiseTime); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x1313A9FC
    void ShowWeaponChange(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x1313AA3C
};

// Class /Script/BattleField.BattleFieldRepPolicy (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C70914)
class ABattleFieldRepPolicy : public AMinimalReplicationPolicy {
public:
};

// Class /Script/BattleField.BattleFieldSettlementView (Size=0x618, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B4D8)
class UBattleFieldSettlementView : public ULuaUIBaseView {
public:

    void OnBattleFieldEndMatchEvent(int32_t InWinCamp); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1313AAFC
};

// Class /Script/BattleField.BattleFieldStatisticsComponent (Size=0x3D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FFDF4)
class UBattleFieldStatisticsComponent : public UDFMScoreStatisticsComponent {
public:
    ABattleFieldGameState* BattleFieldGameState; // 0x03C8(0x0008)

    void CalculateAndShowCapturedInfo(ACharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1313AB3C
    void CalculateAndShowCapturingInfo(ACharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1313AB7C
    void CalculateAndShowContinueKillInfo(ACharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1313ABBC
    void CalculateAndShowDefendCapPointKillInfo(const FKillInfo KillInfo, ACharacter* Character); // Flags=0x00040401, ParamsSize=0x240, Z_Construct=0x1313ABFC
    void CalculateAndShowFarKillInfo(const FKillInfo KillInfo, ACharacter* Character); // Flags=0x00040401, ParamsSize=0x240, Z_Construct=0x1313AC3C
    void CalculateAndShowHitHeadInfo(const FKillInfo KillInfo, ACharacter* Character); // Flags=0x00040401, ParamsSize=0x240, Z_Construct=0x1313AC7C
    void CalculateAndShowKillAssitInfo(const FKillInfo KillInfo); // Flags=0x00040401, ParamsSize=0x238, Z_Construct=0x1313ACBC
    void CalculateAndShowKillInfo(const FKillInfo KillInfo, ACharacter* Character); // Flags=0x00040401, ParamsSize=0x240, Z_Construct=0x1313ACFC
    void CalculateAndShowNeutralizedInfo(ACharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1313AD3C
    void CalculateAndShowStickToTheGoalInfo(ACharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1313AD7C
};

// Class /Script/BattleField.BattleFieldTeamIconHUDController (Size=0x300, Align=0x10, Flags=0x009000A0, StaticClass=0x128C71E4)
class UBattleFieldTeamIconHUDController : public UMapIconViewController {
public:
    uint8_t Pad_00[0x10]; // 0x02F0(0x0010)
};

// Class /Script/BattleField.BattleFieldTeamIconHUDView (Size=0x4A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C02750)
class UBattleFieldTeamIconHUDView : public UMapItemHUDView {
public:
    UImage* PublicItem; // 0x0468(0x0008)
    UImage* Icon_Team; // 0x0470(0x0008)
    UCanvasPanel* MainView; // 0x0478(0x0008)
    UPaperSprite* AttackTeam; // 0x0480(0x0008)
    UPaperSprite* DefendTeam; // 0x0488(0x0008)
    bool bIsMatchSize; // 0x0490(0x0001)
    uint8_t Pad_00[0x3]; // 0x0491(0x0003)
    FVector2D NormalHudIconSize; // 0x0494(0x0008)
    FVector2D SubsidiaryHudIconSize; // 0x049C(0x0008)
    uint8_t Pad_01[0x4]; // 0x04A4(0x0004)
};

// Class /Script/BattleField.BattleFieldTeamSystem (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C709C8)
class ABattleFieldTeamSystem : public ATeamSystem {
public:
};

// Class /Script/BattleField.BattleFieldUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811488)
class UBattleFieldUtil : public UObject {
public:

    bool CheckHasRedeployHudState(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1313AE7C
    bool CheckHasRedeployViewHudState(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1313AEBC
    bool CheckHasWholeRedeployHudState(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1313AEFC
    TArray<ACharacter*> GetAllCharacterFromCamp(UObject* WorldContextObject, int32_t InCamp); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1313AF3C
    FArmedForceDataInfo GetArmedForceDataRow(int32_t ArmedForceId); // Flags=0x00022401, ParamsSize=0xC0, Z_Construct=0x1313AF7C
    FSoftObjectPath GetArmsIcon(UObject* WorldContextObject, int32_t TeamPlayerIndex); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x1313AFBC
    FSoftObjectPath GetArmsIconWithArmedForceId(UObject* WorldContextObject, int32_t ArmedForceId); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x1313AFFC
    int32_t GetCurrentDominantCamp(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B03C
    float GetLeftTime(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B07C
    ABattleFieldCharacter* GetLocalBattleFieldCharacter(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B0BC
    ABattleFieldPlayerState* GetLocalBattleFieldPlayerState(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B0FC
    ADFMCharacter* GetLocalCharacter(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B13C
    EBattleFieldForcesType GetLocalForcesType(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B17C
    int32_t GetLocalPlayerCamp(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B1BC
    ADFMPlayerState* GetLocalPlayerState(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B1FC
    int32_t GetLocalPlayerTeamID(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B23C
    FString GetMapName(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1313B27C
    float GetMatchTime(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313B2BC
    uint64_t GetTeamLeaderID(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1313B2FC
    FString GetTeamPlayerNameByPlayerId(UObject* WorldContextObject, uint64_t PlayerId); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1313B33C
    bool IsInLocalPlayerTeamByUin(UObject* WorldContextObject, uint64_t PlayerId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1313B37C
    int32_t IsLocalPlayerTeamMateByUin(UObject* WorldContextObject, uint64_t PlayerId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1313B3BC
    FString PruneString(FString inStr, int32_t maxLen); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1313B3FC
};

// Class /Script/BattleField.BattleReportTipsView (Size=0x6D0, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B5AC)
class UBattleReportTipsView : public ULuaUIHudBaseView {
public:
    int32_t RedTime; // 0x0670(0x0004)
    uint8_t Pad_00[0x4]; // 0x0674(0x0004)
    UTextBlock* TimeText; // 0x0678(0x0008)
    UTextBlock* HintText; // 0x0680(0x0008)
    UWidgetAnimation* FadeInAnim; // 0x0688(0x0008)
    UWidgetAnimation* FadeOutAnim; // 0x0690(0x0008)
    float BattleRemainTime; // 0x0698(0x0004)
    bool bShowing; // 0x069C(0x0001)
    uint8_t Pad_01[0x33]; // 0x069D(0x0033)

    void BP_SetColorType(const int32_t& ColorType, bool IsRedTimeBG); // Flags=0x08480800, ParamsSize=0x8, Z_Construct=0x1313B43C
    void OnFadeInEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313B47C
    void OnFadeOutEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313B4BC
    void OnTipsInfoNtf(const FBattleFieldBroadcastTipInfo& InTipInfo); // Flags=0x00480401, ParamsSize=0x78, Z_Construct=0x1313B4FC
    void SetShow(bool show); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x1313B53C
};

// Class /Script/BattleField.BattlefieldRebornComponent (Size=0x100, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C70860)
class UBattlefieldRebornComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
};

// Class /Script/BattleField.CanMakeDamageBreakablePawn (Size=0x6A0, Align=0x10, Flags=0x009000A4, StaticClass=0x128FFECC)
// Interfaces: DamageMakerInterface(+0x670)
class ACanMakeDamageBreakablePawn : public ABreakablePawn {
public:
    uint8_t Pad_00[0x18]; // 0x0670(0x0018)
    int32_t AttakerId; // 0x0688(0x0004)
    uint8_t Pad_01[0x4]; // 0x068C(0x0004)
    TArray<TSubclassOf<UGameplayEffect>> DamageEffect; // 0x0690(0x0010)

    void DestroyedTrigger(const FDamageResultInfo& DamageResult); // Flags=0x04420400, ParamsSize=0x908, Z_Construct=0x1313B5FC
};

// Class /Script/BattleField.CapturePointIconHUDController (Size=0x2F0, Align=0x10, Flags=0x009000A0, StaticClass=0x12735CE0)
class UCapturePointIconHUDController : public UMapIconViewController {
public:

    void OnCapturePointHUDUpdate(ABattleFieldCapturePoint* InCapturePoint); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313B6FC
};

// Class /Script/BattleField.CapturePointIconHUDView (Size=0x4A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C028B0)
class UCapturePointIconHUDView : public UMapItemHUDView {
public:
    UImage* Base; // 0x0468(0x0008)
    UImage* Image_2; // 0x0470(0x0008)
    UImage* Image_3; // 0x0478(0x0008)
    UImage* Image_4; // 0x0480(0x0008)
    UCanvasPanel* MainView; // 0x0488(0x0008)
    ABattleFieldCapturePoint* CapturePoint; // 0x0490(0x0008)
    UWidgetAnimation* AnimLoop; // 0x0498(0x0008)
};

// Class /Script/BattleField.CapturePointMarker (Size=0x8F0, Align=0x10, Flags=0x00B010A0, StaticClass=0x12C02960)
class UCapturePointMarker : public UDeployPointBaseWidget {
public:
    UTextBlock* NameInIcon; // 0x0870(0x0008)
    UImage* UnitIcon; // 0x0878(0x0008)
    UTextBlock* DistText; // 0x0880(0x0008)
    UImage* CaptureProgressBaseBar; // 0x0888(0x0008)
    UImage* CaptureProgressBar; // 0x0890(0x0008)
    FLinearColor Blue; // 0x0898(0x0010)
    FLinearColor Red; // 0x08A8(0x0010)
    FLinearColor Neutral; // 0x08B8(0x0010)
    ABattleFieldCapturePoint* CurCapturePoint; // 0x08C8(0x0008)
    int32_t LocalPlayerCamp; // 0x08D0(0x0004)
    bool bIsLocalCharAiming; // 0x08D4(0x0001)
    uint8_t Pad_00[0x1B]; // 0x08D5(0x001B)
};

// Class /Script/BattleField.CapturePointViewItem (Size=0x398, Align=0x8, Flags=0x00B010A0, StaticClass=0x1289B680)
class UCapturePointViewItem : public UUserWidget {
public:
    UImage* CaptureProgressBaseBar; // 0x0300(0x0008)
    UImage* CaptureProgressBar; // 0x0308(0x0008)
    UTextBlock* NameInIcon; // 0x0310(0x0008)
    UTextBlock* FullName; // 0x0318(0x0008)
    UUserWidget* WBP_ScreenMarkerBase; // 0x0320(0x0008)
    UButton* RebornButton; // 0x0328(0x0008)
    bool bShowAll; // 0x0330(0x0001)
    bool bAimed; // 0x0331(0x0001)
    uint8_t Pad_00[0x2]; // 0x0332(0x0002)
    float DistOnMaxSize; // 0x0334(0x0004)
    float DistOnMinSize; // 0x0338(0x0004)
    float MinSizeRatio; // 0x033C(0x0004)
    FVector WidgetOffset; // 0x0340(0x000C)
    FLinearColor Blue; // 0x034C(0x0010)
    FLinearColor Red; // 0x035C(0x0010)
    FLinearColor Neutral; // 0x036C(0x0010)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)
    ABattleFieldCapturePoint* CurCapturePoint; // 0x0380(0x0008)
    uint8_t Pad_02[0x10]; // 0x0388(0x0010)

    void LockClickBtn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313B77C
    void OnBtnClicked(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313B7BC
    void UnLockClickBtn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313B7FC
};

// Class /Script/BattleField.CollectRpcDiffCommandlet (Size=0x88, Align=0x8, Flags=0x001000A8, StaticClass=0x12C70A7C)
class UCollectRpcDiffCommandlet : public UCommandlet {
public:
};

// Class /Script/BattleField.CollectVersionDiffNoRegisterRpcCommandlet (Size=0x88, Align=0x8, Flags=0x001000A8, StaticClass=0x12C70B30)
class UCollectVersionDiffNoRegisterRpcCommandlet : public UCommandlet {
public:
};

// Class /Script/BattleField.CoverDebugger (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C70BE4)
class ACoverDebugger : public AActor {
public:
    float CoverSearchRange; // 0x0370(0x0004)
    float MinCoverLength; // 0x0374(0x0004)
    float HorizontalExtent; // 0x0378(0x0004)
    int32_t CheckPointNum; // 0x037C(0x0004)
    uint32_t MaxNormalAngleDeg; // 0x0380(0x0004)
    uint8_t Pad_00[0x4]; // 0x0384(0x0004)
    AActor* MainTarget; // 0x0388(0x0008)
    UPvpAIComponent* PvpAIComp; // 0x0390(0x0008)
    AActor* Target; // 0x0398(0x0008)
    UActorComponent* m_DebugLineBatcher; // 0x03A0(0x0008)
};

// Class /Script/BattleField.DFMEQSGenerator_NavmeshCoverWallPoint (Size=0x138, Align=0x8, Flags=0x009010A0, StaticClass=0x12C02A10)
class UDFMEQSGenerator_NavmeshCoverWallPoint : public UEnvQueryGenerator_ProjectedPoints {
public:
    FAIDataProviderFloatValue CircleRadius; // 0x0080(0x0038)
    FAIDataProviderFloatValue CoverLength; // 0x00B8(0x0038)
    FAIDataProviderIntValue MinNormalAngelDeg; // 0x00F0(0x0038)
    TSubclassOf<UEnvQueryContext> MainTargetContext; // 0x0128(0x0008)
    float DistanceFromBunker; // 0x0130(0x0004)
    uint8_t Pad_00[0x4]; // 0x0134(0x0004)
};

// Class /Script/BattleField.DFMEQSItemType_WallCoverPoint (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x12717028)
class UDFMEQSItemType_WallCoverPoint : public UGPEnvQueryItemType_CommonPoint {
public:
};

// Class /Script/BattleField.PropItem (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x1732E008)
class APropItem : public AActor {
public:
    FName ItemID; // 0x0370(0x0008)
    FText DisplayName; // 0x0378(0x0018)
    FName MapName; // 0x0390(0x0008)
    EPropItemCategory ItemType; // 0x0398(0x0001)
    uint8_t Pad_00[0x3]; // 0x0399(0x0003)
    FVector PropItemMeshScale; // 0x039C(0x000C)
    FVector PropItemMeshOffset; // 0x03A8(0x000C)
    bool bRequiresVehicle; // 0x03B4(0x0001)
    bool bShowOnMinimap; // 0x03B5(0x0001)
    uint8_t Pad_01[0x2]; // 0x03B6(0x0002)
    TSoftObjectPtr<UParticleSystem> PickupVFX; // 0x03B8(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> PickupSound; // 0x03E0(0x0028)
    bool bRegisteredToISM; // 0x0408(0x0001)
    bool bPickedUp; // 0x0409(0x0001)
    uint8_t Pad_02[0x6]; // 0x040A(0x0006)
    USceneComponent* RootScene; // 0x0410(0x0008)

    FTransform GetMeshRenderOffsetTransform(); // Flags=0x40820400, ParamsSize=0x30, Z_Construct=0x1313C07C
    APropItemSpawner* GetSpawner(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1313C0BC
    void OnMapVisibilityChanged(bool bVisible); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x1313C0FC
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x04420400, ParamsSize=0xA8, Z_Construct=0x1313C13C
    void OnRep_ItemID(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C17C
    void OnRep_OwnerPlayer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C1BC
    bool ShouldShowOnMap(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313C1FC
};

// Class /Script/BattleField.EMPPropItem (Size=0x418, Align=0x8, Flags=0x009000A4, StaticClass=0x12C70C98)
class AEMPPropItem : public APropItem {
public:
};

// Class /Script/BattleField.EQSContext_AllThreatTargets (Size=0x30, Align=0x8, Flags=0x001010A0, StaticClass=0x12C02AC0)
class UEQSContext_AllThreatTargets : public UEnvQueryContext {
public:
    FName BlackBoardKey; // 0x0028(0x0008)
};

// Class /Script/BattleField.EQTest_AvoidOptionalThreat (Size=0x200, Align=0x8, Flags=0x009000A0, StaticClass=0x12C02C20)
class UEQTest_AvoidOptionalThreat : public UEnvQueryTest {
public:
    bool bVehicleThreat; // 0x01F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x01F9(0x0003)
    int32_t VehicleThreatCount; // 0x01FC(0x0004)
};

// Class /Script/BattleField.EQTest_AvoidThreatTargets (Size=0x1F8, Align=0x8, Flags=0x009000A0, StaticClass=0x136ABFCC)
class UEQTest_AvoidThreatTargets : public UEnvQueryTest {
public:
};

// Class /Script/BattleField.EQTest_AvoidThreatTargetsIncludingMainTarget (Size=0x1F8, Align=0x8, Flags=0x009000A0, StaticClass=0x12C02B70)
class UEQTest_AvoidThreatTargetsIncludingMainTarget : public UEQTest_AvoidThreatTargets {
public:
};

// Class /Script/BattleField.EQTest_CannPeekTargetBehindWall (Size=0x210, Align=0x8, Flags=0x009000A0, StaticClass=0x12C02CD0)
class UEQTest_CannPeekTargetBehindWall : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> InputActorContext; // 0x01F8(0x0008)
    bool bDrawDebug; // 0x0200(0x0001)
    uint8_t Pad_00[0x7]; // 0x0201(0x0007)
    ULineBatchComponent* Drawer; // 0x0208(0x0008)
};

// Class /Script/BattleField.EQTest_VisibilityToCapturePoint (Size=0x200, Align=0x8, Flags=0x009000A0, StaticClass=0x12C02D80)
class UEQTest_VisibilityToCapturePoint : public UEnvQueryTest {
public:
    TSubclassOf<UEnvQueryContext> CapturePointContext; // 0x01F8(0x0008)
};

// Class /Script/BattleField.FingerGestureWidget (Size=0x520, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C70D4C)
class UFingerGestureWidget : public UUserWidget {
public:
    uint8_t Pad_00[0x20]; // 0x0300(0x0020)
    FMulticastInlineDelegate OnDoubleClick; // 0x0320(0x0010)
    FMulticastInlineDelegate OnClick; // 0x0330(0x0010)
    FMulticastInlineDelegate OnLongPressedBegin; // 0x0340(0x0010)
    FMulticastInlineDelegate OnLongPressedEnd; // 0x0350(0x0010)
    FMulticastInlineDelegate OnMouseBtnDown; // 0x0360(0x0010)
    FMulticastInlineDelegate OnMouseBtnUp; // 0x0370(0x0010)
    FMulticastInlineDelegate OnTick; // 0x0380(0x0010)
    FMulticastInlineDelegate OnDrag; // 0x0390(0x0010)
    FMulticastInlineDelegate OnDragWithPos; // 0x03A0(0x0010)
    FMulticastInlineDelegate OnFlick; // 0x03B0(0x0010)
    FMulticastInlineDelegate OnWheel; // 0x03C0(0x0010)
    FMulticastInlineDelegate OnTwoFingerPinch; // 0x03D0(0x0010)
    FMulticastInlineDelegate OnTwoFingerRotate; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnTwoFingerSwipe; // 0x03F0(0x0010)
    uint8_t Pad_01[0x30]; // 0x0400(0x0030)
    TMap<int32_t, FVector2D> TouchesAnchorPosVec; // 0x0430(0x0050)
    TMap<int32_t, FVector2D> TouchesPosVec; // 0x0480(0x0050)
    TMap<int32_t, FVector2D> TouchesDeltaVec; // 0x04D0(0x0050)
};

// Class /Script/BattleField.PVPAIJobs (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x1733A5DC)
class UPVPAIJobs : public UObject {
public:
    uint8_t Pad_00[0x38]; // 0x0028(0x0038)
    ADFMAIPlayerController* Owner; // 0x0060(0x0008)

    EPVPAIJobType GetType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1313DBBC
    bool IsDone(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1313DBFC
    bool IsNew(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1313DC3C
    bool IsValid(); // Flags=0x04020400, ParamsSize=0x1, Z_Construct=0x1313DC7C
    void MarkIsDone(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313DCBC
    void MarkIsFailed(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313DCFC
    void MarkIsRead(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313DD3C
    void SetOwner(ADFMAIPlayerController* Controller); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313DD7C
};

// Class /Script/BattleField.MoveToCapturePointJob (Size=0x78, Align=0x8, Flags=0x001000A0, StaticClass=0x136AC078)
class UMoveToCapturePointJob : public UPVPAIJobs {
public:
    ABattleRoutePoint* TargetRoutePoint; // 0x0068(0x0008)
    AActor* TargetPoint; // 0x0070(0x0008)

    AActor* GetTargetPoint(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313DDBC
    ABattleRoutePoint* GetTargetRoutePoint(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1313DDFC
    void SetTargetPoint(AActor* Point); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313DE3C
    void SetTargetRoutePoint(ABattleRoutePoint* RoutePoint); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313DE7C
};

// Class /Script/BattleField.MoveToCapturePointFlankJob (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x1289B828)
class UMoveToCapturePointFlankJob : public UMoveToCapturePointJob {
public:
    ABattleRoutePoint* FlankRoutePoint; // 0x0078(0x0008)

    ABattleRoutePoint* GetFlankRoutePoint(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1313DEBC
    void SetFlankRoutePoint(ABattleRoutePoint* Point); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313DEFC
};

// Class /Script/BattleField.OperatorDeathStareTimeTagDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02490)
class UOperatorDeathStareTimeTagDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.OverloadBuffConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02E30)
class UOverloadBuffConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.OverloadScoreConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C02EE0)
class UOverloadScoreConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.PVPAISubsystem (Size=0xB88, Align=0x8, Flags=0x009000A4, StaticClass=0x1733D2EC)
class APVPAISubsystem : public APVPAISubsystemBase {
public:
    TMap<EPVPAIFightStyle, int32_t> FightStyleWeights; // 0x09B0(0x0050)
    UCurveFloat* RelayPointDistanceWeightCurve; // 0x0A00(0x0008)
    UCurveFloat* FlankPointDistanceWeightCurve; // 0x0A08(0x0008)
    bool bAssignJobDelay; // 0x0A10(0x0001)
    uint8_t Pad_00[0x3]; // 0x0A11(0x0003)
    float AssignJobInterval; // 0x0A14(0x0004)
    int32_t AssignJobNumEverTime; // 0x0A18(0x0004)
    float RequestSosEnemyDistance; // 0x0A1C(0x0004)
    float RequestSosEnemyZDiff; // 0x0A20(0x0004)
    int32_t RequestSosEnemyCharacterNum; // 0x0A24(0x0004)
    float RequestSosEnemyThreatVehicle; // 0x0A28(0x0004)
    float RequestSosMaxInterval; // 0x0A2C(0x0004)
    float RequestSosMinInterval; // 0x0A30(0x0004)
    bool RequestSosBlockByFoliage; // 0x0A34(0x0001)
    uint8_t Pad_01[0x3]; // 0x0A35(0x0003)
    float RequestSosFoliageAsBlock; // 0x0A38(0x0004)
    uint8_t Pad_02[0x4]; // 0x0A3C(0x0004)
    UCurveFloat* RequestSosNoBlockDistCurve; // 0x0A40(0x0008)
    UCurveFloat* RequestSosNoBlockAngleCurve; // 0x0A48(0x0008)
    UCurveFloat* RequestSosBlockDistCurve; // 0x0A50(0x0008)
    UCurveFloat* RequestSosBlockAngleCurve; // 0x0A58(0x0008)
    float SectorScoreMinRatio; // 0x0A60(0x0004)
    uint8_t Pad_03[0x4]; // 0x0A64(0x0004)
    TArray<UPVPAIJobs*> AIJobs; // 0x0A68(0x0010)
    uint8_t Pad_04[0x8]; // 0x0A78(0x0008)
    TMap<AActor*, FPvpSectorBattleRouteInfo> SectorBattleRouteInfo; // 0x0A80(0x0050)
    uint8_t Pad_05[0xB8]; // 0x0AD0(0x00B8)

    float BPCalcFlankRoutePointWeightScale(ABattleRoutePoint* FlankPoint, ADFMAIPlayerController* Controller); // Flags=0x08020C00, ParamsSize=0x18, Z_Construct=0x1313E9BC
    float CalcRescueCampmateEnvSecurity(AGPCharacter* Helper, AGPCharacter* DeathCharacter, float DistSec, float YawSec); // Flags=0x08020C00, ParamsSize=0x20, Z_Construct=0x1313E9FC
    TArray<EPoseType> CanPeekTargetFromLocation(AActor* Target, FVector NavPoint, ADFMAIController* AIController, float CrouchZOffset, float StandZOffset); // Flags=0x04822401, ParamsSize=0x38, Z_Construct=0x1313EA3C
    UPVPAIJobs* CreateJob(EPVPAIJobType Type, ADFMAIPlayerController* Controller); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313EA7C
    void GetBotNumJobFlankRoutePoint(ABattleRoutePoint* FlankPoint, int32_t& AttackNum, int32_t& DefendNum); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1313EABC
    float GetCapturePointScore(ADFMAIPlayerController* Controller, ABattleFieldCapturePoint* CP); // Flags=0x08020C00, ParamsSize=0x18, Z_Construct=0x1313EAFC
    APVPAISubsystem* GetPPVPAISubsystem(UObject* ObjectContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1313EB7C
    FPvpAIPeekInfo GetPeekInfoBehindWall(AActor* Target, FVector NavPoint, FVector WallLeft, FVector WallRight, ADFMAIController* AIController, bool bDrawDebug, float CrouchZOffset, float StandZOffset); // Flags=0x04822401, ParamsSize=0x68, Z_Construct=0x1313EB3C
    float GetRescueCampmateEnvSecurity(AGPCharacter* Helper, AGPCharacter* DeathCharacter); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313EBBC
    int32_t GetRescueCampmateMarkCount(AGPCharacter* DeathCharacter); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313EBFC
    FPvpAIPeekInfo InnerGetPeekInfoBehindWall(AActor* Target, FVector NavPoint, FVector WallLeft, FVector WallRight, ADFMAIController* AIController, float HorizontalOffset, int32_t CheckPointNum, float CrouchZOffset, float StandZOffset, ULineBatchComponent* EditorDrawer); // Flags=0x04822401, ParamsSize=0x70, Z_Construct=0x1313EC3C
    void MarkRescueCampmateAction(AGPCharacter* Helper, AGPCharacter* DeathCharacter, bool AddMark); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313EC7C
    void OnAddBubbleMarker(AController* Controller, EQuickChatMarkingItemType MarkingInfo); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313ECBC
    void OnCharacterEnterImpendingDeath(AGPCharacterBase* GPCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1313ECFC
    void OnJobFinished(UPVPAIJobs* Job); // Flags=0x00020400, ParamsSize=0x8, Z_Construct=0x1313ED3C
    void OnPlayerAddBuffNtf(uint64_t BuffId, AActor* Maker, AActor* MakerInstigator, AActor* BuffOwner); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x1313ED7C
    void OnPlayerRemoveBuffNtf(uint64_t BuffId, AActor* Maker, AActor* MakerInstigator, AActor* BuffOwner); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x1313EDBC
    void OnServerInitNewPlayer(APlayerController* NewPlayercontroller, AGPPlayerState* NewPlayerState); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1313EDFC
    void OnServerLocalPlayerIsNeedRescueChanged(AActor* InCharacter); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1313EE3C
    void PlayerRequestAssistInternal(ADFMPlayerController* PlayerContrller, AGPCharacter* PlayerCharacter, EPlayerRequestAssistType AssistType); // Flags=0x08080C00, ParamsSize=0x18, Z_Construct=0x1313EE7C
    int32_t RandomIndexWithWeight(TArray<float> Weights); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313EEBC
};

// Class /Script/BattleField.PlayerGMComponentBattleField (Size=0xAE8, Align=0x8, Flags=0x00B000A4, StaticClass=0x128FFFA4)
class UPlayerGMComponentBattleField : public UDFMPlayerGMComponent {
public:

    void GMKickPvpBot(int32_t Count); // Flags=0x00020601, ParamsSize=0x4, Z_Construct=0x1313BDFC
    void GMServerKickPvpBot(int32_t Count); // Flags=0x00220CC0, ParamsSize=0x4, Z_Construct=0x1313BE3C
};

// Class /Script/BattleField.PropItemSpawner (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x1290007C)
class APropItemSpawner : public AActor {
public:
    FName SpawnerID; // 0x0370(0x0008)
    TArray<FPropItemSpawnEntry> PropItemSpawnEntries; // 0x0378(0x0010)
    APropItem* CurrentPropItem; // 0x0388(0x0008)
    float PickupCooldown; // 0x0390(0x0004)
    bool bIsActive; // 0x0394(0x0001)
    bool bIsOnCooldown; // 0x0395(0x0001)
    uint8_t Pad_00[0x2]; // 0x0396(0x0002)
    float CooldownRemaining; // 0x0398(0x0004)
    uint8_t Pad_01[0x4]; // 0x039C(0x0004)
    TSoftObjectPtr<UParticleSystem> DeployVFX; // 0x03A0(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> ActivateSound; // 0x03C8(0x0028)
    USceneComponent* RootScene; // 0x03F0(0x0008)
    uint8_t Pad_02[0x8]; // 0x03F8(0x0008)

    void ActivateSpawner(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C23C
    void DeactivateSpawner(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C27C
    void DestroyPropItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313C2BC
    void EnterCooldown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C2FC
    void SpawnPropItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313C33C
};

// Class /Script/BattleField.PropItemSpawnerManager (Size=0x540, Align=0x8, Flags=0x009000A4, StaticClass=0x12761994)
class APropItemSpawnerManager : public AActor {
public:
    bool bRandomSpawnPoint; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    float ActivationStartTime; // 0x0374(0x0004)
    float ActivationEndTime; // 0x0378(0x0004)
    int32_t CurrentPhaseIndex; // 0x037C(0x0004)
    TArray<FSpawnPhaseConfig> ActivationPhases; // 0x0380(0x0010)
    int32_t MaxActiveSpawnersPerPhase; // 0x0390(0x0004)
    bool bIncrementalSpawnerActivation; // 0x0394(0x0001)
    uint8_t Pad_01[0x3]; // 0x0395(0x0003)
    TMap<FName, UStaticMesh*> ItemIDToMeshMap; // 0x0398(0x0050)
    TMap<FName, UMaterialInterface*> ItemIDToMaterialMap; // 0x03E8(0x0050)
    TArray<APropItemSpawner*> ActiveSpawners; // 0x0438(0x0010)
    TArray<APropItemSpawner*> RegisteredSpawners; // 0x0448(0x0010)
    float PhaseUpdateInterval; // 0x0458(0x0004)
    uint8_t Pad_02[0x4]; // 0x045C(0x0004)
    FTimerHandle PhaseUpdateTimerHandle; // 0x0460(0x0008)
    float PhaseStartWorldTime; // 0x0468(0x0004)
    uint8_t Pad_03[0x4]; // 0x046C(0x0004)
    TMap<FName, UInstancedStaticMeshComponent*> ItemIDToISMCompMap; // 0x0470(0x0050)
    TMap<APropItem*, int32_t> PropItemToInstanceIndexMap; // 0x04C0(0x0050)
    TArray<FPropItemMeshConfig> CachedPropItemMeshConfigs; // 0x0510(0x0010)
    TArray<APropItem*> PendingPropItems; // 0x0520(0x0010)
    uint8_t Pad_04[0x10]; // 0x0530(0x0010)

    void ActivateSpawnersForCurrentPhase(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C37C
    void DeactivateAllSpawners(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C3BC
    APropItemSpawnerManager* GetPropItemSpawnerManager(UWorld* World); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1313C3FC
    void LoadManagerDataFromTable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C43C
    void RegisterSpawner(APropItemSpawner* Spawner); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313C47C
    void TickActivationPhase(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313C4BC
    void UnregisterSpawner(APropItemSpawner* Spawner); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313C4FC
};

// Class /Script/BattleField.PropItemSpawnerManagerConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C03040)
class UPropItemSpawnerManagerConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/BattleField.PvpAIComponent (Size=0x648, Align=0x8, Flags=0x00B000A4, StaticClass=0x1296C6BC)
class UPvpAIComponent : public UActorComponent {
public:
    UDFMAIPlayerThreatRecordComponent* ThreatComp; // 0x00F8(0x0008)
    uint32_t MaxNormalAngleDeg; // 0x0100(0x0004)
    EPVPAIFightStyle CurrentPVEAIFightStyle; // 0x0104(0x0001)
    bool bUsingBP_CalculateTargetScore; // 0x0105(0x0001)
    bool bUsingBPCalcThreatTargetFinalScore; // 0x0106(0x0001)
    bool bOpenBPCalcAmbientThreatValue; // 0x0107(0x0001)
    uint8_t Pad_00[0x40]; // 0x0108(0x0040)
    FPvpAiStyleConfig CurrentStyleConfig; // 0x0148(0x0028)
    FPvpAiAntiVehicleWill AntiVehicleWill; // 0x0170(0x0030)
    FPvpAiRescueWill RescueWill; // 0x01A0(0x0020)
    EPvpAIThreatLevel MainTargetThreat; // 0x01C0(0x0001)
    EPvpAIThreatLevel MainTargetVulnerable; // 0x01C1(0x0001)
    EPvpAIThreatLevel AmbientThreat; // 0x01C2(0x0001)
    uint8_t Pad_01[0x1]; // 0x01C3(0x0001)
    FThreatThreshold ThreatThreshold; // 0x01C4(0x0008)
    FThreatThreshold AmbientThreatThreshold; // 0x01CC(0x0008)
    FThreatThreshold VulnerableThreshold; // 0x01D4(0x0008)
    uint8_t Pad_02[0x4]; // 0x01DC(0x0004)
    UDataTable* FightTargetScoreConf; // 0x01E0(0x0008)
    TMap<int32_t, FPvpAiAgainstVehicleConfig> AgainstVehiclesConfig; // 0x01E8(0x0050)
    float VehicleThreatUpdateInterval; // 0x0238(0x0004)
    float VehicleSightThreatBaseScore; // 0x023C(0x0004)
    float VehicleSightThreatDecayRate; // 0x0240(0x0004)
    float VehicleDamageThreatBaseScore; // 0x0244(0x0004)
    float VehicleDamageThreatDecayRate; // 0x0248(0x0004)
    float VehicleAirHitThreatBaseScore; // 0x024C(0x0004)
    float VehicleAirHitThreatDecayRate; // 0x0250(0x0004)
    float VehicleBatteryDeg; // 0x0254(0x0004)
    UCurveFloat* VehicleThreatDistanceDecayCurve; // 0x0258(0x0008)
    UCurveFloat* VehicleAganinstDistanceDecayCurve; // 0x0260(0x0008)
    bool IsUseBPCalcVehicleThreat; // 0x0268(0x0001)
    bool IsUseBPCalcVulnerableValue; // 0x0269(0x0001)
    uint8_t Pad_03[0x2]; // 0x026A(0x0002)
    float RepairVehicleMaxDistance; // 0x026C(0x0004)
    float RepairVehicleDistanceScoreMax; // 0x0270(0x0004)
    float RepairVehicleHealthScoreMax; // 0x0274(0x0004)
    float WeldingVehicleTargetScoreMultiplier; // 0x0278(0x0004)
    float RepairVehicleMinStandOff; // 0x027C(0x0004)
    float RepairVehicleStandOffRatio; // 0x0280(0x0004)
    float RepairVehicleShuffleDistance; // 0x0284(0x0004)
    float RepairVehiclePredictMaxDistance; // 0x0288(0x0004)
    float RepairVehiclePredictLeadTime; // 0x028C(0x0004)
    float PlayerAroundCheckRefreshTime; // 0x0290(0x0004)
    float PlayerAroundCheckRadius; // 0x0294(0x0004)
    float PlayerAroundCheckOnlyAiPlayer; // 0x0298(0x0004)
    EPvpAIThreatLevel NewAttentionThreatLevelLimit; // 0x029C(0x0001)
    EPvpAIThreatLevel NewAttentionVulnerableLevelLimit; // 0x029D(0x0001)
    uint8_t Pad_04[0x2]; // 0x029E(0x0002)
    int32_t RecentlyTakeDamageRecordCount; // 0x02A0(0x0004)
    uint8_t Pad_05[0x4]; // 0x02A4(0x0004)
    TArray<ADFMCharacter*> NewAttentionThreatCharacters; // 0x02A8(0x0010)
    TArray<AGPVehicleBase*> NewAttentionThreatVehicles; // 0x02B8(0x0010)
    UCurveFloat* DistanceToSelfRatioCurve; // 0x02C8(0x0008)
    UCurveFloat* DistanceToPointRatioCurve; // 0x02D0(0x0008)
    UCurveFloat* SightThreatDistNotInSightCurve; // 0x02D8(0x0008)
    FSelfVisionBlockRatio SelfVisionBlockRatio; // 0x02E0(0x000C)
    FTargetVisionRatio TargetVisionRatio; // 0x02EC(0x0008)
    uint8_t Pad_06[0x4]; // 0x02F4(0x0004)
    UCurveFloat* AirHitThreatDisCurve; // 0x02F8(0x0008)
    FSelfVisionBlockRatio Vul_SelfVisionBlockRatio; // 0x0300(0x000C)
    FTargetVisionRatio Vul_TargetVisionRatio; // 0x030C(0x0008)
    FTargetPoseRatio Vul_TargetPoseRatio; // 0x0314(0x000C)
    FTargetFiringRatio Vul_TargetFiringRatio; // 0x0320(0x0008)
    UCurveFloat* CQBWeaponDistCurve; // 0x0328(0x0008)
    UCurveFloat* MedicWeaponDistCurve; // 0x0330(0x0008)
    UCurveFloat* GunnerWeaponDistCurve; // 0x0338(0x0008)
    UCurveFloat* SniperWeaponDistCurve; // 0x0340(0x0008)
    UCurveFloat* CQBWeaponDistCurveMobile; // 0x0348(0x0008)
    UCurveFloat* MedicWeaponDistCurveMobile; // 0x0350(0x0008)
    UCurveFloat* GunnerWeaponDistCurveMobile; // 0x0358(0x0008)
    UCurveFloat* SniperWeaponDistCurveMobile; // 0x0360(0x0008)
    UCurveFloat* ThreatDistCurve; // 0x0368(0x0008)
    UCurveFloat* RifleVulnerableCurve; // 0x0370(0x0008)
    UCurveFloat* SubmachineVulnerableCurve; // 0x0378(0x0008)
    UCurveFloat* ShotGunVulnerableCurve; // 0x0380(0x0008)
    UCurveFloat* LightMachineVulnerableCurve; // 0x0388(0x0008)
    UCurveFloat* PrecisionShootingRifleVulnerableCurve; // 0x0390(0x0008)
    UCurveFloat* SniperVulnerableCurve; // 0x0398(0x0008)
    UCurveFloat* PistolVulnerableCurve; // 0x03A0(0x0008)
    UCurveFloat* HeavyVulnerableCurve; // 0x03A8(0x0008)
    float VulnerableStickyPerSecond; // 0x03B0(0x0004)
    float MainTargetStickyTime; // 0x03B4(0x0004)
    float MainTargetOverrideScore; // 0x03B8(0x0004)
    float UpdateFightTargetInterval; // 0x03BC(0x0004)
    float FightTargetValidTime; // 0x03C0(0x0004)
    float UpdateDebugInfoInterval; // 0x03C4(0x0004)
    ADFMAIPlayerController* AIController; // 0x03C8(0x0008)
    float MainTargetMaxScore; // 0x03D0(0x0004)
    uint8_t Pad_07[0x54]; // 0x03D4(0x0054)
    TArray<FPvpAIFightTargetInfo> FightTargets; // 0x0428(0x0010)
    TArray<FPvpAIVehicleTargetInfo> VehicalTargets; // 0x0438(0x0010)
    TArray<FPvpAIRepairVehicleTargetInfo> RepairableVehicleTargets; // 0x0448(0x0010)
    TWeakObjectPtr<AGPVehicleBase> WeldingVehicleTarget; // 0x0458(0x0008)
    bool bHasCachedWeldingVehicleRepairRange; // 0x0460(0x0001)
    uint8_t Pad_08[0x3]; // 0x0461(0x0003)
    float CachedWeldingVehicleRepairRange; // 0x0464(0x0004)
    uint8_t Pad_09[0x70]; // 0x0468(0x0070)
    UDFMAIPlayerPathFollowingComponent* PathFollowComp; // 0x04D8(0x0008)
    uint8_t Pad_0A[0x10]; // 0x04E0(0x0010)
    APvpAIDebugInfo* DebugInfo; // 0x04F0(0x0008)
    uint8_t Pad_0B[0x70]; // 0x04F8(0x0070)
    ANavExtendAgent* NavExtAgent; // 0x0568(0x0008)
    uint8_t Pad_0C[0xD8]; // 0x0570(0x00D8)

    bool AddCoverPointScore(int32_t CoverIndex, float Score, bool Reset); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1313C6FC
    float BPCalcVehicleThreatValue(AGPVehicleBase* VehicleBase); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1313C83C
    float BPCalcVehicleVulnerableValue(AGPVehicleBase* VehicleBase); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x1313C87C
    void BPOnAddBuff(int32_t BuffId, float Duration); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x1313C8BC
    void BPOnRemoveBuff(int32_t BuffId); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x1313C8FC
    float BP_CalcThreatTargetFinalScore(const FPvpAIFightTargetInfo& Info, ADFMCharacter* Character); // Flags=0x0C420800, ParamsSize=0x28, Z_Construct=0x1313C73C
    float BP_CalculateTargetScore(ADFMCharacter* Character); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x1313C77C
    float BP_CalculateVulnerability(ADFMCharacter* Character); // Flags=0x0C020800, ParamsSize=0x10, Z_Construct=0x1313C7BC
    float BP_InnerCalcAmbientThreatValue(); // Flags=0x08020C00, ParamsSize=0x4, Z_Construct=0x1313C7FC
    float CalcRepairableVehicleScore(const FPvpAIRepairVehicleTargetInfo& TargetInfo); // Flags=0x08420C00, ParamsSize=0x1C, Z_Construct=0x1313C93C
    float CalculateTargetScore(FPvpAIFightTargetInfo& Info, ADFMCharacter* Character); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1313C97C
    float CalculateVulnerability(FPvpAIFightTargetInfo& Info, ADFMCharacter* Character); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1313C9BC
    bool CheckCoverPointBlock(int32_t CoverIndex, FVector TaregetLocation); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x1313C9FC
    bool CheckCoverPointView(int32_t CoverIndex, FVector TaregetLocation, float ViewOffset); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x1313CA3C
    void DestroyDebugInfo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313CA7C
    bool GenCoverPoint(FVector Location, float Radius, bool OnlyCover, float Rate, int32_t MaxCount); // Flags=0x04820401, ParamsSize=0x20, Z_Construct=0x1313CABC
    TArray<FPvpAIRepairVehicleTargetInfo> GetAllRepairableVehicleTargets(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1313CAFC
    TArray<FPvpAIFightTargetInfo> GetAllTargetInfo(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1313CB3C
    TArray<FPvpAIVehicleTargetInfo> GetAllVehicalTargets(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1313CB7C
    EPvpAIThreatLevel GetAmbientThreatType(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1313CBBC
    float GetAmbientThreatValue(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1313CBFC
    bool GetAntiVehicleWillFromTable(FName Name, FPvpAiAntiVehicleWill& Will); // Flags=0x04420401, ParamsSize=0x40, Z_Construct=0x1313CC3C
    EInGameBattleClassType GetArmedForce(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1313CC7C
    FPvpAICoverPoint GetBestPeekPointsAvoidThreats(AActor* MainTarget, int32_t MaxNum, float Range, bool bDrawDebug); // Flags=0x04020401, ParamsSize=0x48, Z_Construct=0x1313CCBC
    int32_t GetCampPlayerInCheckRadius(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1313CCFC
    bool GetCoverInfo(int32_t CoverIndex, FVector& Location, bool& IsFlat, EWayPointCoverHeight& CoverHeight, float& Score, FVector& CoverDir, FVector& FireDir, EAiPlayerLeanActionType LeanAction); // Flags=0x04C20401, ParamsSize=0x34, Z_Construct=0x1313CD3C
    int32_t GetCoverPointOccupyCount(int32_t CoverIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313CD7C
    TArray<int32_t> GetCoverPointsIds(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313CDBC
    UPVPAIJobs* GetCurrentJob(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313CDFC
    bool GetDamageTakeInfoByCharacter(AGPCharacter* Character, float& DamageVal, float& DamageTime); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1313CE3C
    FPvpAIFightTargetInfo GetFightFirstTargetExcludeMainTarget(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313CE7C
    FPvpAIFightTargetInfo GetFightTarget(); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1313CEBC
    FPvpAIFightTargetInfo GetFightTargetByRange(EPvpAIThreatLevel ThreatLevelBegin, EPvpAIThreatLevel ThreadLevelEnd, EPvpAIThreatLevel VulnerableLevelBegin, EPvpAIThreatLevel VulnerableLevelEnd, float PosDistanceRangeBegin, float PosDistanceRangeEnd); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1313CEFC
    FPvpAIFightTargetInfo GetFightTargetInfoFast(ADFMCharacter* Target); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x1313CF3C
    bool GetFirstTargetInfo(FPvpAIFightTargetInfo& TargetInfo); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x1313CF7C
    bool GetFuturePathNewVisibleThreatCharacters(float PathAppendMin, float PathAppendMax, float SightAngle, int32_t FocusTopThreatCount, TArray<ADFMCharacter*>& NewThreatCharacters); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x1313CFBC
    AGPVehicleBase* GetHighestThreatVehicle(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313CFFC
    EPVPAIFightStyle GetPVEAIFightStyle(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1313D07C
    TArray<FPvpAICoverPoint> GetPeekPoints(AActor* MainTarget, int32_t MaxNum, float Range, bool bDrawDebug); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1313D03C
    bool GetRandomLocationInRadius(const FVector CenterLoc, float Radius, float PathLenLimit, FVector& OutLoc, int32_t TryLoopCnt); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x1313D0BC
    bool GetRepairVehicleMoveLocation(AGPVehicleBase* Vehicle, FVector& OutMoveLocation); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x1313D0FC
    bool GetRepairVehicleShuffleLocation(AGPVehicleBase* Vehicle, FVector& OutMoveLocation); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x1313D13C
    bool GetRescueWillFromTable(FName Name, FPvpAiRescueWill& Will); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x1313D17C
    void GetTargetEnemyStatus(ADFMCharacter* DFMCharacter, bool& IsCrouch, bool& IsProne, bool& IsInSight, bool& IsImpendingDeath, bool& IsBlocked); // Flags=0x54420401, ParamsSize=0x10, Z_Construct=0x1313D1BC
    void GetTargetEnemyThreats(ADFMCharacter* DFMCharacter, float& SightThreat, float& HearingThreat, float& DamageThreat, float& AirHitThreat, float& TeammateHurtThreat); // Flags=0x54420401, ParamsSize=0x20, Z_Construct=0x1313D1FC
    float GetTargetScore(ADFMCharacter* Target); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1313D23C
    EPvpAIVisibleState GetTargetSightBlockState(ADFMCharacter* Character); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D27C
    int32_t GetTeamPlayerInCheckRadius(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1313D2BC
    TArray<ADFMHelicopter*> GetThreatingHelicopters(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D2FC
    TArray<ADFMTank*> GetThreatingTanks(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D33C
    TArray<ADFMVehicleBase*> GetThreatingVehicleBases(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D37C
    bool GetVehicleThreat(AGPVehicleBase* VehicleBase, float& SightThreat, float& DamageThreat, float& AirhitThreat, bool& IsInVehicleSight); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1313D3BC
    float GetVehicleVulnerableBase(AGPVehicleBase* VehicleBase); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D3FC
    AGPVehicleBase* GetVulnerableVehicle(AActor* WeaponPtr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D43C
    void IsCharacterOnVehicle(ADFMCharacter* Character, bool& InVehicle, bool& IsThreatVehicle); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1313D47C
    bool IsInRepairVehicleRange(AGPVehicleBase* Vehicle); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D4BC
    void OccupyCoverPoint(int32_t CoverIndex, float Duration); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313D4FC
    void OnTakeDamage(const FDamageResultInfo& DamageResult); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x1313D53C
    void SetDebugMode(int32_t Mode); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1313D57C
    bool ShouldAntiVehicleByProbability(int32_t VehicleId, float InputX); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1313D5BC
    bool ShouldContinueRepairVehicle(AGPVehicleBase* Vehicle); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1313D5FC
    void SortCoverPointWeight(bool CutZero, int32_t RetainSize); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313D63C
    void TakeOverDebugInfo(APvpAIDebugInfo* AIDebugInfo); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313D67C
    AGPVehicleBase* UpdateRepairableVehicles(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313D6BC
};

// Class /Script/BattleField.PvpAIDebugInfo (Size=0x5E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12900154)
class APvpAIDebugInfo : public AActor {
public:
    TSubclassOf<UUserWidget> WidgetClassMass; // 0x0370(0x0008)
    TSubclassOf<UUserWidget> WidgetClassDirector; // 0x0378(0x0008)
    USphereComponent* Indicator; // 0x0380(0x0008)
    UWidgetComponent* Panel; // 0x0388(0x0008)
    EPvpAIThreatLevel Threat; // 0x0390(0x0001)
    EPvpAIThreatLevel Vulnerable; // 0x0391(0x0001)
    EPvpAIThreatLevel AmbientThreat; // 0x0392(0x0001)
    uint8_t Pad_00[0x5]; // 0x0393(0x0005)
    FString BTs; // 0x0398(0x0010)
    FString ConfigName; // 0x03A8(0x0010)
    float ThreatValue; // 0x03B8(0x0004)
    float VulnerableValue; // 0x03BC(0x0004)
    float AmbientThreatValue; // 0x03C0(0x0004)
    float Health; // 0x03C4(0x0004)
    float MaxHealth; // 0x03C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03CC(0x0004)
    AActor* MainTarget; // 0x03D0(0x0008)
    int32_t CampId; // 0x03D8(0x0004)
    float ThreatToMe; // 0x03DC(0x0004)
    float VulToMe; // 0x03E0(0x0004)
    EPvpAIThreatLevel ThreatLevelToMe; // 0x03E4(0x0001)
    EPvpAIThreatLevel VulLevelToMe; // 0x03E5(0x0001)
    uint8_t Pad_02[0x2]; // 0x03E6(0x0002)
    int32_t DebugMode; // 0x03E8(0x0004)
    uint8_t Pad_03[0x4]; // 0x03EC(0x0004)
    FString AIName; // 0x03F0(0x0010)
    FString AiHeroName; // 0x0400(0x0010)
    int32_t AiUin; // 0x0410(0x0004)
    int32_t TeamId; // 0x0414(0x0004)
    EPVPAIFightStyle AIFightStyle; // 0x0418(0x0001)
    uint8_t Pad_04[0x7]; // 0x0419(0x0007)
    FString DifficultyName; // 0x0420(0x0010)
    FString WeaponInfo; // 0x0430(0x0010)
    EPVPAIJobType AIJobType; // 0x0440(0x0001)
    uint8_t Pad_05[0x7]; // 0x0441(0x0007)
    FString JobObj1; // 0x0448(0x0010)
    FString JobObj2; // 0x0458(0x0010)
    FString BattleData; // 0x0468(0x0010)
    TArray<FVector> CurrPath; // 0x0478(0x0010)
    ADFMCharacter* CurrViewer; // 0x0488(0x0008)
    ADFMAIPlayerController* MonitorController; // 0x0490(0x0008)
    ADFMCharacter* MonitorCharacter; // 0x0498(0x0008)
    ADFMPlayerState* MonitorPlayerState; // 0x04A0(0x0008)
    UPvpAIComponent* MonitorPvpAiComp; // 0x04A8(0x0008)
    UDFMPVPAIDiffcultyComponent* MonitorDifficultyComp; // 0x04B0(0x0008)
    UDFMPlayerDataAnalysisComponent* MonitorAnalysisComp; // 0x04B8(0x0008)
    UTextBlock* TextName; // 0x04C0(0x0008)
    UTextBlock* TextJobType; // 0x04C8(0x0008)
    UTextBlock* TextFightStyle; // 0x04D0(0x0008)
    UTextBlock* TextJobObj1; // 0x04D8(0x0008)
    UTextBlock* TextJobObj2; // 0x04E0(0x0008)
    UTextBlock* TextConfigName; // 0x04E8(0x0008)
    UTextBlock* TextDifficultyName; // 0x04F0(0x0008)
    UTextBlock* TextBTs; // 0x04F8(0x0008)
    UTextBlock* TextThreat; // 0x0500(0x0008)
    UTextBlock* TextAmbientThreat; // 0x0508(0x0008)
    UTextBlock* TextVulnerable; // 0x0510(0x0008)
    UTextBlock* TextHealth; // 0x0518(0x0008)
    UTextBlock* TextDist; // 0x0520(0x0008)
    UTextBlock* TextThreatToMe; // 0x0528(0x0008)
    UTextBlock* TextVulToMe; // 0x0530(0x0008)
    UImage* BGImage; // 0x0538(0x0008)
    UImage* ViewerThreatBGImage; // 0x0540(0x0008)
    UGridPanel* TargetThreatPanel; // 0x0548(0x0008)
    uint8_t Pad_06[0x10]; // 0x0550(0x0010)
    TWeakObjectPtr<AActor> DebugTarget; // 0x0560(0x0008)
    ULineBatchComponent* Drawer; // 0x0568(0x0008)
    UGPBattleFieldSystem* BFSystem; // 0x0570(0x0008)
    uint8_t Pad_07[0x18]; // 0x0578(0x0018)
    TMap<FString, UTextBlock*> TextBlockMap; // 0x0590(0x0050)

    void CloseAndDestroy(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313D6FC
    FVector GetCameraLocation(UObject* Context); // Flags=0x04882401, ParamsSize=0x18, Z_Construct=0x1313D73C
    void OnRep_AIFightStyle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D77C
    void OnRep_AIJobType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D7BC
    void OnRep_AIName(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D7FC
    void OnRep_BTs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D87C
    void OnRep_BattleDataChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D83C
    void OnRep_CurrPath(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D8BC
    void OnRep_DebugModeChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D8FC
    void OnRep_DifficultyName(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D93C
    void OnRep_Health(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D97C
    void OnRep_PersonDataChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D9BC
    void OnRep_Threats(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313D9FC
    FVector2D ProjectWorldToEditorScreen(UObject* Context, FVector Location); // Flags=0x04882401, ParamsSize=0x20, Z_Construct=0x1313DA3C
    void RepCurrViewer(ADFMCharacter* Viewer); // Flags=0x00220C40, ParamsSize=0x8, Z_Construct=0x1313DA7C
    void SetDebugMode(int32_t Val); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1313DABC
    void SetMonitorTarget(AController* Controller); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1313DAFC
    void TickTimerHandler(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313DB3C
};

// Class /Script/BattleField.PvpAiOverviewDebugInfo (Size=0x500, Align=0x8, Flags=0x009000A4, StaticClass=0x1290022C)
class APvpAiOverviewDebugInfo : public AActor {
public:
    TSubclassOf<UUserWidget> WidgetClass; // 0x0370(0x0008)
    TSubclassOf<UUserWidget> ObjectiveListItemClass; // 0x0378(0x0008)
    FPvpAiOverviewCampInfo AttackCampInfo; // 0x0380(0x0088)
    FPvpAiOverviewCampInfo DefendCampInfo; // 0x0408(0x0088)
    UWidgetComponent* Panel; // 0x0490(0x0008)
    USphereComponent* Indicator; // 0x0498(0x0008)
    uint8_t Pad_00[0x8]; // 0x04A0(0x0008)
    TMap<FString, UTextBlock*> TextBlockMap; // 0x04A8(0x0050)
    UUserWidget* WidgetInstance; // 0x04F8(0x0008)

    void Close(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313E17C
    void MulticastClose(); // Flags=0x00084CC0, ParamsSize=0x0, Z_Construct=0x1313E1BC
    void OnRep_AttackCampInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E1FC
    void OnRep_DefendCampInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E23C
    void OnRep_ObjectiveInfos(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E27C
};

// Class /Script/BattleField.PvpAiPersonDetailDebugInfo (Size=0x760, Align=0x8, Flags=0x009000A4, StaticClass=0x12900304)
class APvpAiPersonDetailDebugInfo : public AActor {
public:
    TSubclassOf<UUserWidget> WidgetClass; // 0x0370(0x0008)
    FString AiName; // 0x0378(0x0010)
    int32_t AiUin; // 0x0388(0x0004)
    uint8_t Pad_00[0x4]; // 0x038C(0x0004)
    FString CampName; // 0x0390(0x0010)
    int32_t TeamId; // 0x03A0(0x0004)
    int32_t ArmedForceId; // 0x03A4(0x0004)
    FString HeroName; // 0x03A8(0x0010)
    FVector LocationPos; // 0x03B8(0x000C)
    FVector FocalLocation; // 0x03C4(0x000C)
    FString Difficulty; // 0x03D0(0x0010)
    FString CurrentWeapon; // 0x03E0(0x0010)
    float CurrentHp; // 0x03F0(0x0004)
    uint8_t Pad_01[0x4]; // 0x03F4(0x0004)
    FString CurrBehaivorTemplate; // 0x03F8(0x0010)
    FString CurrAiLKA; // 0x0408(0x0010)
    EPVPAIJobType AIJobType; // 0x0418(0x0001)
    uint8_t Pad_02[0x7]; // 0x0419(0x0007)
    FString JobObj1; // 0x0420(0x0010)
    FString JobObj2; // 0x0430(0x0010)
    EPVPAIFightStyle FightStyle; // 0x0440(0x0001)
    uint8_t Pad_03[0x7]; // 0x0441(0x0007)
    FString StyleName; // 0x0448(0x0010)
    float AmbientThreat; // 0x0458(0x0004)
    EPvpAIThreatLevel AmbientThreatLevel; // 0x045C(0x0001)
    uint8_t Pad_04[0x3]; // 0x045D(0x0003)
    ADFMCharacter* MainTarChar; // 0x0460(0x0008)
    FString MainTarName; // 0x0468(0x0010)
    float MainTarSpottedTime; // 0x0478(0x0004)
    float MainTarSightThreat; // 0x047C(0x0004)
    float MainTarHearingThreat; // 0x0480(0x0004)
    float MainTarAirHitThreat; // 0x0484(0x0004)
    float MainTarDamageThreat; // 0x0488(0x0004)
    float MainTarThreatValue; // 0x048C(0x0004)
    float MainTarVulnerableValue; // 0x0490(0x0004)
    float MainTarFinalScore; // 0x0494(0x0004)
    bool MainTarInVehicle; // 0x0498(0x0001)
    uint8_t Pad_05[0x3]; // 0x0499(0x0003)
    float MainTarHardBlock; // 0x049C(0x0004)
    float MainTarSoftBlock; // 0x04A0(0x0004)
    float MainTargetThreat; // 0x04A4(0x0004)
    float MainTargetVulnerable; // 0x04A8(0x0004)
    EPvpAIThreatLevel MainTargetThreatLevel; // 0x04AC(0x0001)
    EPvpAIThreatLevel MainTargetVulnerableLevel; // 0x04AD(0x0001)
    uint8_t Pad_06[0x2]; // 0x04AE(0x0002)
    ADFMCharacter* SubTarChar; // 0x04B0(0x0008)
    FString SubTarName; // 0x04B8(0x0010)
    float SubTarSpottedTime; // 0x04C8(0x0004)
    float SubTarSightThreat; // 0x04CC(0x0004)
    float SubTarHearingThreat; // 0x04D0(0x0004)
    float SubTarAirHitThreat; // 0x04D4(0x0004)
    float SubTarDamageThreat; // 0x04D8(0x0004)
    float SubTarThreatValue; // 0x04DC(0x0004)
    float SubTarVulnerableValue; // 0x04E0(0x0004)
    float SubTarFinalScore; // 0x04E4(0x0004)
    bool SubTarInVehicle; // 0x04E8(0x0001)
    uint8_t Pad_07[0x3]; // 0x04E9(0x0003)
    float SubTarHardBlock; // 0x04EC(0x0004)
    float SubTarSoftBlock; // 0x04F0(0x0004)
    float SubTargetThreat; // 0x04F4(0x0004)
    float SubTargetVulnerable; // 0x04F8(0x0004)
    EPvpAIThreatLevel SubTargetThreatLevel; // 0x04FC(0x0001)
    EPvpAIThreatLevel SubTargetVulnerableLevel; // 0x04FD(0x0001)
    uint8_t Pad_08[0x2]; // 0x04FE(0x0002)
    ADFMCharacter* SubTarChar_1; // 0x0500(0x0008)
    FString SubTarName_1; // 0x0508(0x0010)
    float SubTarSpottedTime_1; // 0x0518(0x0004)
    float SubTarSightThreat_1; // 0x051C(0x0004)
    float SubTarHearingThreat_1; // 0x0520(0x0004)
    float SubTarAirHitThreat_1; // 0x0524(0x0004)
    float SubTarDamageThreat_1; // 0x0528(0x0004)
    float SubTarThreatValue_1; // 0x052C(0x0004)
    float SubTarVulnerableValue_1; // 0x0530(0x0004)
    float SubTarFinalScore_1; // 0x0534(0x0004)
    bool SubTarInVehicle_1; // 0x0538(0x0001)
    uint8_t Pad_09[0x3]; // 0x0539(0x0003)
    float SubTarHardBlock_1; // 0x053C(0x0004)
    float SubTarSoftBlock_1; // 0x0540(0x0004)
    float SubTargetThreat_1; // 0x0544(0x0004)
    float SubTargetVulnerable_1; // 0x0548(0x0004)
    EPvpAIThreatLevel SubTargetThreatLevel_1; // 0x054C(0x0001)
    EPvpAIThreatLevel SubTargetVulnerableLevel_1; // 0x054D(0x0001)
    uint8_t Pad_0A[0x2]; // 0x054E(0x0002)
    ADFMCharacter* SubTarChar_2; // 0x0550(0x0008)
    FString SubTarName_2; // 0x0558(0x0010)
    float SubTarSpottedTime_2; // 0x0568(0x0004)
    float SubTarSightThreat_2; // 0x056C(0x0004)
    float SubTarHearingThreat_2; // 0x0570(0x0004)
    float SubTarAirHitThreat_2; // 0x0574(0x0004)
    float SubTarDamageThreat_2; // 0x0578(0x0004)
    float SubTarThreatValue_2; // 0x057C(0x0004)
    float SubTarVulnerableValue_2; // 0x0580(0x0004)
    float SubTarFinalScore_2; // 0x0584(0x0004)
    bool SubTarInVehicle_2; // 0x0588(0x0001)
    uint8_t Pad_0B[0x3]; // 0x0589(0x0003)
    float SubTarHardBlock_2; // 0x058C(0x0004)
    float SubTarSoftBlock_2; // 0x0590(0x0004)
    float SubTargetThreat_2; // 0x0594(0x0004)
    float SubTargetVulnerable_2; // 0x0598(0x0004)
    EPvpAIThreatLevel SubTargetThreatLevel_2; // 0x059C(0x0001)
    EPvpAIThreatLevel SubTargetVulnerableLevel_2; // 0x059D(0x0001)
    uint8_t Pad_0C[0x2]; // 0x059E(0x0002)
    ADFMCharacter* SubTarChar_3; // 0x05A0(0x0008)
    FString SubTarName_3; // 0x05A8(0x0010)
    float SubTarSpottedTime_3; // 0x05B8(0x0004)
    float SubTarSightThreat_3; // 0x05BC(0x0004)
    float SubTarHearingThreat_3; // 0x05C0(0x0004)
    float SubTarAirHitThreat_3; // 0x05C4(0x0004)
    float SubTarDamageThreat_3; // 0x05C8(0x0004)
    float SubTarThreatValue_3; // 0x05CC(0x0004)
    float SubTarVulnerableValue_3; // 0x05D0(0x0004)
    float SubTarFinalScore_3; // 0x05D4(0x0004)
    bool SubTarInVehicle_3; // 0x05D8(0x0001)
    uint8_t Pad_0D[0x3]; // 0x05D9(0x0003)
    float SubTarHardBlock_3; // 0x05DC(0x0004)
    float SubTarSoftBlock_3; // 0x05E0(0x0004)
    float SubTargetThreat_3; // 0x05E4(0x0004)
    float SubTargetVulnerable_3; // 0x05E8(0x0004)
    EPvpAIThreatLevel SubTargetThreatLevel_3; // 0x05EC(0x0001)
    EPvpAIThreatLevel SubTargetVulnerableLevel_3; // 0x05ED(0x0001)
    uint8_t Pad_0E[0x2]; // 0x05EE(0x0002)
    AGPVehicleBase* ThreatVehicle; // 0x05F0(0x0008)
    FString ThreatVehicleName; // 0x05F8(0x0010)
    float ThreatVehicleSpottedTime; // 0x0608(0x0004)
    float ThreatVehicleSightThreat; // 0x060C(0x0004)
    float ThreatVehicleAirHitThreat; // 0x0610(0x0004)
    float ThreatVehicleDamageThreat; // 0x0614(0x0004)
    bool ThreatVehicleInVehicelSight; // 0x0618(0x0001)
    uint8_t Pad_0F[0x3]; // 0x0619(0x0003)
    float ThreatVehicleThreateValue; // 0x061C(0x0004)
    float ThreatVehicleVulnerableValue; // 0x0620(0x0004)
    uint8_t Pad_10[0x4]; // 0x0624(0x0004)
    FString BHTCompName; // 0x0628(0x0010)
    FString BHTTreeDesc; // 0x0638(0x0010)
    FString BHTBlackboardDesc; // 0x0648(0x0010)
    TArray<FVector> CurrPath; // 0x0658(0x0010)
    TArray<FVector> CurrBattleRoute; // 0x0668(0x0010)
    TWeakObjectPtr<AActor> DebugTarget; // 0x0678(0x0008)
    FString ResuceInfo; // 0x0680(0x0010)
    ULineBatchComponent* Drawer; // 0x0690(0x0008)
    ULineBatchComponent* BattleRouteDrawer; // 0x0698(0x0008)
    ULineBatchComponent* LineDrawer; // 0x06A0(0x0008)
    USphereComponent* Indicator; // 0x06A8(0x0008)
    UUserWidget* WidgetInstance; // 0x06B0(0x0008)
    TMap<FString, UTextBlock*> TextBlockMap; // 0x06B8(0x0050)
    uint8_t Pad_11[0x8]; // 0x0708(0x0008)
    ADFMCharacter* CurrentAiCharacter; // 0x0710(0x0008)
    uint8_t Pad_12[0x8]; // 0x0718(0x0008)
    UPvpAIComponent* CurrentPvpAiComp; // 0x0720(0x0008)
    UDFMPVPAIDiffcultyComponent* CurrentDifficultyComp; // 0x0728(0x0008)
    uint8_t Pad_13[0x20]; // 0x0730(0x0020)
    TArray<ADFMCharacter*> WatchCharacters; // 0x0750(0x0010)

    void AsyncChangeTargetPlayer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313E2BC
    void ChangeSpectatingState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313E2FC
    void ChangeTargetPlayer(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313E33C
    void Close(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313E37C
    bool IsLocalPlayerInSpectating(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x1313E3BC
    void MulticastClose(); // Flags=0x00024CC0, ParamsSize=0x0, Z_Construct=0x1313E3FC
    void OnRep_BHTBlackboardDesc(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E43C
    void OnRep_BHTCompName(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E47C
    void OnRep_BHTTreeDesc(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E4BC
    void OnRep_CurrBattleRoute(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E4FC
    void OnRep_CurrPath(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E53C
    void OnRep_MainTargetInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E57C
    void OnRep_MutationInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E5BC
    void OnRep_PersonData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E5FC
    void OnRep_ResuceInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E63C
    void OnRep_SecondTargetInfo(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E67C
    void OnRep_SecondTargetInfo1(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E6BC
    void OnRep_SecondTargetInfo2(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E6FC
    void OnRep_SecondTargetInfo3(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E73C
    void OnRep_ThreatVehicelChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313E77C
    void ServerChangeTargetPlayer(AGPCharacter* DestCharacter); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x1313E7BC
    void ServerCloseSpectateModeLogicPlayerKillHandler(AGPPlayerController* LocalPlayerController); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x1313E7FC
};

// Class /Script/BattleField.VCRBuilder (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x129004B4)
class AVCRBuilder : public AActor {
public:
    bool IsBuildVCR; // 0x0370(0x0001)
    uint8_t Pad_00[0x7]; // 0x0371(0x0007)
    AVCRManager* ViewManager; // 0x0378(0x0008)
    TArray<AVCRViewCell*> ViewCells; // 0x0380(0x0010)

    void GenerateViewCell(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313F2FC
};

// Class /Script/BattleField.VCRManager (Size=0x438, Align=0x8, Flags=0x009000A4, StaticClass=0x12761A6C)
class AVCRManager : public AActor {
public:
    UVcrCache* VcrCache; // 0x0370(0x0008)
    uint8_t Pad_00[0x30]; // 0x0378(0x0030)
    FVector DebugTransform; // 0x03A8(0x000C)
    int32_t DebugX; // 0x03B4(0x0004)
    int32_t DebugY; // 0x03B8(0x0004)
    int32_t DebugZIndex; // 0x03BC(0x0004)
    FBox Range; // 0x03C0(0x001C)
    int32_t GirdXYSize; // 0x03DC(0x0004)
    int32_t GirdXSum; // 0x03E0(0x0004)
    int32_t GirdYSum; // 0x03E4(0x0004)
    uint8_t Pad_01[0x50]; // 0x03E8(0x0050)

    void ReadBinary(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313F37C
};

// Class /Script/BattleField.VCRViewCell (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x129396CC)
class AVCRViewCell : public AActor {
public:
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    UProceduralMeshComponent* MeshComponent; // 0x0380(0x0008)
};

// Class /Script/BattleField.WeaponChange (Size=0x150, Align=0x8, Flags=0x003010A0, StaticClass=0x12C030F0)
class UWeaponChange : public UInteractExecutor {
public:
    TArray<int64_t> MainWeaponId; // 0x0110(0x0010)
    TArray<int64_t> SecondWeaponId; // 0x0120(0x0010)
    ACharacter* CachedPawn; // 0x0130(0x0008)
    AActor* CachedInteractor; // 0x0138(0x0008)
    FTimerHandle DistanceTimer; // 0x0140(0x0008)
    float Disapparedistance; // 0x0148(0x0004)
    uint8_t Pad_00[0x4]; // 0x014C(0x0004)
};

// Class /Script/BattleField.WeaponSwitchView (Size=0x618, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C031A0)
class UWeaponSwitchView : public ULuaUIBaseView {
public:
};

} // namespace SDK
