#pragma once
// Package: /Script/PropHunt
#include "BasicTypes.hpp"
#include "PropHunt_structs.hpp"

namespace SDK {

class AActor;
class ACameraActor;
class ACharacter;
class AController;
class ADFMCharacter;
class ADFMGameState;
class ADFMHUD;
class ADFMPlayerState;
class AGPCharacter;
class AGPCharacterBase;
class AGPPlayerCameraManager;
class AGPPlayerState;
class AGPPreviewLineActorBase;
class AGameMode_RuleBase;
class AGameState_PVPVE;
class AInventoryPickup;
class AInventoryPickup_Container;
class AInventoryPickup_DeadBody;
class AInventoryPickup_OpenBox;
class APlayerController;
class APlayerExitBase;
class ASOLCharacter;
class AStaticMeshActor;
class ATeamSystem;
class AWeaponBase;
class UActorComponent;
class UBaseHudController;
class UBasePlayerSettlementComponent;
class UBoxOrBagExecutor;
class UButton;
class UCanvasPanel;
class UCanvasPanelSlot;
class UCommonRouletteBaseView;
class UCommonRouletteBaseViewController;
class UCommonRouletteBaseView_UI;
class UCommonRouletteBaseView_UIInfo;
class UDFBlurSlotReContainer;
class UDFButton;
class UDFImage;
class UDFInteractorMainHudView;
class UDFMAbilityInstance;
class UDFMBattleCharacterAppearanceProxyComponent;
class UDFMCharacterBuffEntityBase;
class UDFMCharacterBuffEntitySkillForbbiden;
class UDFMCharacterFashionComponent;
class UDFMFSMAction;
class UDFMHDWeaponBarHudView;
class UDFMItemSearchSubSystem;
class UDFMItemSourceSubSystem;
class UDFMLootingSubSystem;
class UDFMMobileFireButtonHudView;
class UDFMOutLineEffectComponent;
class UDFMSOLStatisticsComponent;
class UDFMSettlementComponent;
class UDFMSkillForbiddenCueHandler;
class UDFMSlotChargingComponent;
class UDFRadialImage;
class UDFTeamLocalPlayerInfoView;
class UDFTeamPlayerInfoView;
class UDFTextBlock;
class UDataTableSystemManagerBase;
class UFXResourceContainerComponent;
class UGPBaseHudController;
class UGPBaseHudView;
class UGPCameraModeComponent;
class UGPCharacterMovementComponent;
class UGPDeathMarkerItem;
class UGPFriendMarkerItem;
class UGPModularWeaponDesc;
class UGPMovementExtension;
class UGPNetworkActorComponent;
class UGPSlotChargingComponent;
class UGPSpringArmComponent;
class UGPSpringArmModifierAsset;
class UGameMarkerBaseWidget;
class UHDKeyIconBoxWidget;
class UHighValueBoxViewController;
class UImage;
class UInteractorBaseExecutor;
class UInventoryDataCenter;
class UInventoryManager;
class ULuaUIBaseView;
class UMapInfoSystem;
class UObject;
class UPanelWidget;
class UPaperSprite;
class UPrimitiveComponent;
class UProgressBar;
class URemainTimeHUDView;
class USOLGameRuleComponent;
class USOLHealthDataComponent;
class USOLInteractSystem;
class USOLInteractorComponent;
class USOLPlayerMovementComponent;
class USOLRemainTimeHudView;
class USettlementWatchFightHDNew;
class USettlementWatchFightNew;
class USkeletalMeshComponent;
class UStaticMeshComponent;
class UTeamIdWidget;
class UTextBlock;
class UTexture2D;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWorldSubsystem;
struct FArmedForceDataInfo;
struct FCharacterBuff;
struct FColor;
struct FGameplayTag;
struct FHighlightMomentSOLSettlementInfoFromDS;
struct FHitResult;
struct FInteractingContext;
struct FItemData;
struct FItemMoveCmd;
struct FKey;
struct FKillInfo;
struct FLinearColor;
struct FPropHuntAudioConfig;
struct FPropHuntBannerTextConfig;
struct FPropHuntCommonCountDownInfo;
struct FPropHuntDashParams;
struct FPropHuntEquipmentRentalData;
struct FPropHuntGroupGrantState;
struct FPropHuntGroupMemberArray;
struct FPropHuntHidingProxyOwnerItem;
struct FPropHuntMouseCampFixedItem;
struct FPropHuntPlayerExtraInfo;
struct FPropHuntPlayerStatItem;
struct FPropHuntRoundPlayerScoreData;
struct FPropHuntRoundSettlementInfo;
struct FPropHuntRoundStatus;
struct FPropHuntRoundTeamScoreData;
struct FPropHuntRoundVO;
struct FPropHuntScoreUpdateInfo;
struct FPropHuntTagRow;
struct FPropHuntTeamInfo;
struct FPropHuntThrowAimReport;
struct FRescueCascadeParamInfo;
struct FSOLEventBannerDataItem;
struct FSoftObjectPath;
struct FTimerHandle;
struct FTransform;
struct FUniqueNetIdRepl;
struct FVector;
struct FVector2D;
struct FVector_NetQuantize;
struct FWeaponBreathConfig;
enum class EAnimSwitcher_State : uint8_t;
enum class ECampType : uint8_t;
enum class ECharacterFSMEventDefine : uint8_t;
enum class ECharacterPart : uint8_t;
enum class ECharingSlot : uint8_t;
enum class EEquipmentType : uint8_t;
enum class EGPCharacterCameraModeType : uint8_t;
enum class EGPSpringArmModifierType : uint8_t;
enum class EHideAndSeekAvatarType : uint8_t;
enum class EMatchOverReason : uint8_t;
enum class EPropHuntAutoTauntState : uint8_t;
enum class EPropHuntMouseState : uint8_t;
enum class EPropHuntMouseThrowState : uint8_t;
enum class EPropHuntScoreChangeEvent : uint8_t;
enum class ESOLEventBannerType : uint8_t;

// Class /Script/PropHunt.DFMPropHuntItemSearchSubSystem (Size=0x80, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0B7B0)
class UDFMPropHuntItemSearchSubSystem : public UDFMItemSearchSubSystem {
public:
};

// Class /Script/PropHunt.DFMPropHuntItemSourceSubSystem (Size=0xE0, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0B860)
class UDFMPropHuntItemSourceSubSystem : public UDFMItemSourceSubSystem {
public:
};

// Class /Script/PropHunt.DFMPropHuntLootingSubSystem (Size=0x388, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0B910)
class UDFMPropHuntLootingSubSystem : public UDFMLootingSubSystem {
public:
};

// Class /Script/PropHunt.GameState_PropHunt (Size=0x1840, Align=0x10, Flags=0x009002A4, StaticClass=0x12907FE4)
class AGameState_PropHunt : public AGameState_PVPVE {
public:
    uint8_t Pad_00[0xC0]; // 0x1240(0x00C0)
    bool bIsRoundStrengthen; // 0x1300(0x0001)
    uint8_t Pad_01[0x5F]; // 0x1301(0x005F)
    uint8_t MaxRoundCount; // 0x1360(0x0001)
    uint8_t Pad_02[0x3]; // 0x1361(0x0003)
    float RoundMaxDuration; // 0x1364(0x0004)
    float RoundPrepareDuration; // 0x1368(0x0004)
    float FirstRoundPrepareDuration; // 0x136C(0x0004)
    float RoundSettlementDuration; // 0x1370(0x0004)
    uint8_t StrengthenTime; // 0x1374(0x0001)
    uint8_t Pad_03[0x3]; // 0x1375(0x0003)
    float EfficientCaptureDuration; // 0x1378(0x0004)
    float MouseSurviveScoreInterval; // 0x137C(0x0004)
    uint8_t CampShowTime; // 0x1380(0x0001)
    uint8_t Pad_04[0x7]; // 0x1381(0x0007)
    TArray<uint32_t> CatRoundStrengthenBuffIds; // 0x1388(0x0010)
    TArray<uint32_t> MouseRoundStrengthenBuffIds; // 0x1398(0x0010)
    uint8_t CatCampTeamCount; // 0x13A8(0x0001)
    uint8_t MouseCampTeamCount; // 0x13A9(0x0001)
    uint8_t Pad_05[0x6]; // 0x13AA(0x0006)
    TSubclassOf<AInventoryPickup_DeadBody> DeadBodyClass; // 0x13B0(0x0008)
    float RoundBeginTime; // 0x13B8(0x0004)
    float RoundSettlementTime; // 0x13BC(0x0004)
    TArray<FPropHuntTeamInfo> PropHuntTeamInfosArray; // 0x13C0(0x0010)
    FPropHuntRoundStatus CurrentRoundStatus; // 0x13D0(0x000C)
    float CurrentRoundPastTime; // 0x13DC(0x0004)
    float CurrentRoundSettlementTime; // 0x13E0(0x0004)
    int32_t CurrentRoundWinTeamId; // 0x13E4(0x0004)
    bool bHasBrickPickedThisRound; // 0x13E8(0x0001)
    uint8_t Pad_06[0xF]; // 0x13E9(0x000F)
    TArray<FPropHuntRoundSettlementInfo> PropHuntRoundSettlementInfoList; // 0x13F8(0x0010)
    TArray<FPropHuntPlayerStatItem> PropHuntPlayerStatItemList; // 0x1408(0x0010)
    uint8_t Pad_07[0x68]; // 0x1418(0x0068)
    TMap<uint64_t, FPropHuntPlayerExtraInfo> PlayerExtraInfoMap; // 0x1480(0x0050)
    uint8_t Pad_08[0x160]; // 0x14D0(0x0160)
    UPropHuntGameRuleComponent* PropHuntGameRuleComponent; // 0x1630(0x0008)
    TArray<FPropHuntRoundVO> RoundStartVOArr; // 0x1638(0x0010)
    uint8_t Pad_09[0xF0]; // 0x1648(0x00F0)
    TArray<FPropHuntHidingProxyOwnerItem> MouseHidingProxyOwnerItems; // 0x1738(0x0010)
    uint8_t Pad_0A[0xF8]; // 0x1748(0x00F8)

    void AddPlayerPropHuntCaptureMouseScore(uint64_t CatUin, uint64_t MouseUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B913C
    void AddPlayerPropHuntKillCatScoreByCamp(uint64_t KillerUin, uint64_t BeKilledUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B917C
    void AddPlayerPropHuntScore(uint64_t PlayerUin, EPropHuntScoreChangeEvent ChangePropHuntScoreEvent, const FPropHuntScoreUpdateInfo& Info); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x131B91BC
    void AddPlayerPropHuntScoreByEventConfig(uint64_t PlayerUin, EPropHuntScoreChangeEvent ChangePropHuntScoreEvent); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B91FC
    void ClientDestroyAbilityActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B923C
    void EvictAllMouseHiddenInContainer(AInventoryPickup_Container* InBox, const FVector& InTeleportAt); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x131B927C
    FString GetMousePlayerUinByHidingProxyGidForClient(FString InProxyGid); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x131B92BC
    float GetRoundBeginTime(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131B92FC
    float GetRoundPrepareDuration(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131B933C
    void HideCampUI(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B937C
    void LoadPropHuntTagTag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B93BC
    void OnActivateWeaponChange(AGPCharacterBase* GPCharacterBase, AWeaponBase* NewWeapon); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B93FC
    void OnGameCharacterEquipResult(ACharacter* OwnerCharacter, EEquipmentType EquipmentType, bool Result, uint64_t ItemID, uint64_t ItemGID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131B943C
    void OnGameCharacterEquipResultChange(ACharacter* OwnerCharacter, EEquipmentType EquipmentType, uint64_t ItemID, bool bEquip); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131B947C
    void OnGameCharacterUnEquipResult(ACharacter* OwnerCharacter, EEquipmentType EquipmentType, bool Result, uint64_t ItemID, uint64_t ItemGID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131B94BC
    void OnGameStatePlayerKnockDownInfoNotify(const FKillInfo& NewKnockDownInfo); // Flags=0x00480401, ParamsSize=0x238, Z_Construct=0x131B94FC
    void OnMouseStateChange(APropHuntCharacter* InCharacter, int32_t InState); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131B953C
    void OnPlayerDied(AController* InPlayer, AController* KillerController); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B957C
    void OnPlayerKilledServerNotify(const FKillInfo& NewAddKillInfo, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00480401, ParamsSize=0x240, Z_Construct=0x131B95BC
    void OnPreMoveItemToDeadBody(ADFMCharacter* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131B95FC
    void OnProcessItemMoveCmdEndNotify(FItemMoveCmd InItemMoveCmd); // Flags=0x00020401, ParamsSize=0x148, Z_Construct=0x131B963C
    void OnPropHuntPlayerBeRescued(uint64_t RescuerPlayerId, uint64_t BeRescuedPlayerId); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B967C
    void OnRep_CurrentRoundStatus(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B96BC
    void OnRep_MouseHidingProxyOwnerItems(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131B96FC
    void OnRep_PropHuntPlayerStatItemList(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B973C
    void OnServerPlayerBeRescuedNotify(AGPCharacter* BeRescuedPlayer); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B977C
    void ServerDestroyAbilityActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B97BC
    void ShowCampUI(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B97FC
};

// Class /Script/PropHunt.InteractorExecutor_PropHuntHide (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x128AC128)
class UInteractorExecutor_PropHuntHide : public UInteractorBaseExecutor {
public:

    bool CanExecutePropHuntHide(ACharacter* OperatorCharacter, AActor* InteractorBase, FGameplayTag InTag); // Flags=0x40040401, ParamsSize=0x20, Z_Construct=0x131B983C
    void ExecutePropHuntHide(ACharacter* OperatorCharacter, AActor* InteractorBase, FInteractingContext InInteractingContext); // Flags=0x00080401, ParamsSize=0x50, Z_Construct=0x131B987C
    void ExecutePropHuntHideWithCarriedItems(ACharacter* OperatorCharacter, AActor* InteractorBase, FInteractingContext InInteractingContext); // Flags=0x00080401, ParamsSize=0x50, Z_Construct=0x131B98BC
    bool ShouldExecutePropHuntHideWithCarriedItems(ACharacter* OperatorCharacter, AActor* InteractorBase, FInteractingContext InInteractingContext); // Flags=0x40080401, ParamsSize=0x50, Z_Construct=0x131B98FC
};

// Class /Script/PropHunt.InteractorExecutor_PropHuntLootMouse (Size=0x178, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0B9C0)
class UInteractorExecutor_PropHuntLootMouse : public UBoxOrBagExecutor {
public:
};

// Class /Script/PropHunt.InteractorExecutor_PropHuntPickUpMouse (Size=0x138, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0BA70)
class UInteractorExecutor_PropHuntPickUpMouse : public UInteractorBaseExecutor {
public:
    TWeakObjectPtr<AActor> CachedPreCheckInteractor; // 0x0120(0x0008)
    uint8_t Pad_00[0x10]; // 0x0128(0x0010)
};

// Class /Script/PropHunt.PlayerState_PropHunt (Size=0x1EF0, Align=0x8, Flags=0x009002A4, StaticClass=0x129080BC)
class APlayerState_PropHunt : public ADFMPlayerState {
public:
    EPropHuntMouseState MouseState; // 0x1D90(0x0001)
    uint8_t Pad_00[0x7]; // 0x1D91(0x0007)
    FPropHuntGroupGrantState GroupGrantState; // 0x1D98(0x0020)
    FPropHuntGroupMemberArray PropHuntGroupMembers; // 0x1DB8(0x0118)
    uint64_t CaptureCatUin; // 0x1ED0(0x0008)
    uint64_t LastCaptureCatUin; // 0x1ED8(0x0008)
    uint8_t Pad_01[0x8]; // 0x1EE0(0x0008)
    bool bDizzyAvatarUsable; // 0x1EE8(0x0001)
    uint8_t Pad_02[0x7]; // 0x1EE9(0x0007)

    void BroadcastDizzyHudStateChanged(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131B99BC
    void ClientClearCapturedSpectateTarget(); // Flags=0x01080CC0, ParamsSize=0x0, Z_Construct=0x131B99FC
    void ClientEnterCapturedLiveSpectate(uint64_t InCatUin); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131B9A3C
    void ClientShowScoreFeedback(int32_t ScoreType, int32_t InScore, int32_t Distance); // Flags=0x01020CC0, ParamsSize=0xC, Z_Construct=0x131B9A7C
    FPropHuntGroupGrantState GetGroupGrantState(); // Flags=0x54020401, ParamsSize=0x20, Z_Construct=0x131B9ABC
    TArray<uint64_t> GetGroupMemberUins(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x131B9AFC
    EPropHuntMouseState GetMouseState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131B9B3C
    int32_t GetPropHuntScore(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131B9B7C
    bool IsDizzyAvatarUsable(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x131B9BBC
    bool IsDizzyHudActive(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x131B9BFC
    void OnRep_CaptureCatUin(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9C3C
    void OnRep_DizzyAvatarUsable(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9C7C
    void OnRep_MouseState(EPropHuntMouseState OldState); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131B9CBC
    void OnRep_PropHuntGroupGrantState(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9CFC
    void OnRep_PropHuntGroupMembers(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9D3C
    void OnRep_PropHuntScore(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9D7C
    void SetDizzyAvatarUsable(bool bInUsable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131B9DBC
};

// Class /Script/PropHunt.PropHuntAppearanceProxyComponent (Size=0x818, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A0A704)
class UPropHuntAppearanceProxyComponent : public UDFMBattleCharacterAppearanceProxyComponent {
public:

    void ApplyAnimInstanceClassOnClient(FName InItemId, USkeletalMeshComponent* PropHuntMeshComp); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131B9E3C
};

// Class /Script/PropHunt.PropHuntAutoTauntHudController (Size=0xF0, Align=0x8, Flags=0x009000A0, StaticClass=0x128AC1FC)
class UPropHuntAutoTauntHudController : public UGPBaseHudController {
public:
    UPropHuntAutoTauntHudView* AutoTauntHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x28]; // 0x0090(0x0028)
    float AutoTauntInterval; // 0x00B8(0x0004)
    int32_t TauntIntervalBuffId; // 0x00BC(0x0004)
    float TauntIntervalDelta; // 0x00C0(0x0004)
    uint8_t Pad_01[0xC]; // 0x00C4(0x000C)
    float TauntDuration; // 0x00D0(0x0004)
    uint8_t Pad_02[0x17]; // 0x00D4(0x0017)
    bool bIsMouseCamp; // 0x00EB(0x0001)
    uint8_t Pad_03[0x4]; // 0x00EC(0x0004)

    float GetCurrentAutoTauntInterval(); // Flags=0x40080401, ParamsSize=0x4, Z_Construct=0x131B9E7C
    bool IsTauntIntervalBuff(uint32_t BuffId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B9EBC
    void OnClientEnterCapturedLiveSpectate(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9EFC
    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131B9F3C
    void OnLocalCharacterBuffAdded(const FCharacterBuff& ClientBuff); // Flags=0x00480401, ParamsSize=0x80, Z_Construct=0x131B9F7C
    void OnLocalCharacterBuffRemoved(uint32_t BuffId, bool bIsPauseBuff, ECharacterPart CharacterPart); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131B9FBC
    void OnPropHuntTauntIntervalChanged(float DeltaChange); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131B9FFC
};

// Class /Script/PropHunt.PropHuntAutoTauntHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C9070)
class UPropHuntAutoTauntHudView : public UGPBaseHudView {
public:

    void BP_OnAutoTauntTick(EPropHuntAutoTauntState InState, float InNormalizedProgress); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131BA03C
    void BP_OnStateChanged(EPropHuntAutoTauntState OldState, EPropHuntAutoTauntState NewState); // Flags=0x08020800, ParamsSize=0x2, Z_Construct=0x131BA07C
};

// Class /Script/PropHunt.PropHuntBlockWall (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12908194)
class APropHuntBlockWall : public AStaticMeshActor {
public:

    void HandleOnPropHuntBlockWallsActivate(bool bActivate); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131BA0BC
    void OnPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BA0FC
};

// Class /Script/PropHunt.PropHuntCameraModeComponent (Size=0x2B8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A0B3B0)
class UPropHuntCameraModeComponent : public UGPCameraModeComponent {
public:
    uint8_t Pad_00[0x40]; // 0x0268(0x0040)
    UGPSpringArmModifierAsset* MouseFPPTransitionAsset; // 0x02A8(0x0008)
    FTimerHandle MouseFppArmTransitionHandle; // 0x02B0(0x0008)

    bool IsInTempCameraMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131BA13C
    void OnCampReplicated(AGPPlayerState* InPlayerState); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BA17C
    void ResetTempCameraMode(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BA1BC
    void SetTempCameraMode(EGPCharacterCameraModeType InMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131BA1FC
    void UpdateSpringArmModifier(UGPSpringArmModifierAsset* InModifier, float TransitionTime); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BA23C
};

// Class /Script/PropHunt.PropHuntCharBuffEntityCDDelta (Size=0x1D8, Align=0x8, Flags=0x001000A0, StaticClass=0x128AC2D0)
class UPropHuntCharBuffEntityCDDelta : public UDFMCharacterBuffEntityBase {
public:
    float CDDelta; // 0x01A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01AC(0x0004)
    TArray<ECharingSlot> AffectedSlots; // 0x01B0(0x0010)
    uint8_t Pad_01[0x18]; // 0x01C0(0x0018)

    void GetEffectiveSlots(TArray<ECharingSlot>& OutSlots); // Flags=0x00440401, ParamsSize=0x10, Z_Construct=0x131BB43C
};

// Class /Script/PropHunt.PropHuntCharBuffEntityCDScale (Size=0x1D8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0BB20)
class UPropHuntCharBuffEntityCDScale : public UDFMCharacterBuffEntityBase {
public:
    float CDScale; // 0x01A8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01AC(0x0004)
    TArray<ECharingSlot> AffectedSlots; // 0x01B0(0x0010)
    uint8_t Pad_01[0x18]; // 0x01C0(0x0018)
};

// Class /Script/PropHunt.PropHuntCharacter (Size=0x4130, Align=0x10, Flags=0x009000A4, StaticClass=0x1290826C)
class APropHuntCharacter : public ASOLCharacter {
public:
    int64_t CatDefaultExpertID; // 0x3F40(0x0008)
    int64_t MouseDefaultExpertID; // 0x3F48(0x0008)
    FName MouseDefaultAvatarID; // 0x3F50(0x0008)
    FVector MouseContainerBoxSpawnOffset; // 0x3F58(0x000C)
    TWeakObjectPtr<AInventoryPickup_Container> CurrentContainerBox; // 0x3F64(0x0008)
    uint8_t Pad_00[0x4]; // 0x3F6C(0x0004)
    AInventoryPickup_Container* CurrentContainerBoxTarget; // 0x3F70(0x0008)
    TWeakObjectPtr<AInventoryPickup_Container> MigratingSourceBox; // 0x3F78(0x0008)
    float MouseImpendingDeathScatterRadius; // 0x3F80(0x0004)
    uint8_t Pad_01[0x4]; // 0x3F84(0x0004)
    int64_t CatCaptureAttackerValueId; // 0x3F88(0x0008)
    float MouseMoveBlockCaptureSpeedThreshold; // 0x3F90(0x0004)
    float CatDeathBeRescueResetHPRate; // 0x3F94(0x0004)
    float MouseDeathBeRescueResetHPRate; // 0x3F98(0x0004)
    float MouseVoiceSoundVisMinInterval; // 0x3F9C(0x0004)
    float LastMouseVoiceSoundVisTime; // 0x3FA0(0x0004)
    uint8_t Pad_02[0x4]; // 0x3FA4(0x0004)
    FTimerHandle RefreshFireButtonTimerHandle; // 0x3FA8(0x0008)
    float RefreshFireButtonTimerDuration; // 0x3FB0(0x0004)
    FName MouseDizzyEffectID; // 0x3FB4(0x0008)
    uint8_t Pad_03[0x4]; // 0x3FBC(0x0004)
    UFXResourceContainerComponent* MouseDizzyEffectComp; // 0x3FC0(0x0008)
    UPropHuntHoldBreathComponent* HoldBreathComp; // 0x3FC8(0x0008)
    UPropHuntSkillManagerComponent* PropHuntSkillManagerComponent; // 0x3FD0(0x0008)
    int32_t MouseDizzyEffectHandleIndex; // 0x3FD8(0x0004)
    float CheckEnterDizzyTimesToKillDuration; // 0x3FDC(0x0004)
    int32_t CheckDizzyTimeToKill; // 0x3FE0(0x0004)
    uint8_t Pad_04[0x14]; // 0x3FE4(0x0014)
    float DizzyChangeAvatarTimeoutDuration; // 0x3FF8(0x0004)
    uint8_t Pad_05[0x4]; // 0x3FFC(0x0004)
    FName MouseAvatarID; // 0x4000(0x0008)
    USkeletalMeshComponent* PropHuntMesh; // 0x4008(0x0008)
    UStaticMeshComponent* PropHuntStaticMesh; // 0x4010(0x0008)
    bool bPropHuntLootContainerEnabled; // 0x4018(0x0001)
    uint8_t Pad_06[0x3]; // 0x4019(0x0003)
    FGameplayTag PickUpMouseTag; // 0x401C(0x0008)
    FGameplayTag LootMouseTag; // 0x4024(0x0008)
    FRescueCascadeParamInfo PropHuntLootParamInfo_HD; // 0x402C(0x001C)
    FRescueCascadeParamInfo PropHuntLootParamInfo_Mobile; // 0x4048(0x001C)
    uint8_t Pad_07[0x4]; // 0x4064(0x0004)
    FTimerHandle MouseContainerLootBreakTimerHandle; // 0x4068(0x0008)
    float MouseContainerLootBreakCheckInterval; // 0x4070(0x0004)
    uint8_t Pad_08[0x4]; // 0x4074(0x0004)
    ACameraActor* PropHuntHideCameraActor; // 0x4078(0x0008)
    float PropHuntHideCameraBlendTime; // 0x4080(0x0004)
    uint8_t Pad_09[0x4]; // 0x4084(0x0004)
    AActor* HideTargetContainerBox; // 0x4088(0x0008)
    AActor* HideTargetContainerBoxForAll; // 0x4090(0x0008)
    bool bIsHideToContainerBox; // 0x4098(0x0001)
    bool bHasCachedPreHideLocation; // 0x4099(0x0001)
    bool bHidingInMouseContainer; // 0x409A(0x0001)
    uint8_t Pad_0A[0x14]; // 0x409B(0x0014)
    bool bClientHidingPanelRequested; // 0x40AF(0x0001)
    FMulticastInlineDelegate OnMouseEnterDropDizzy; // 0x40B0(0x0010)
    uint8_t Pad_0B[0x18]; // 0x40C0(0x0018)
    AInventoryPickup* TransientAvatarProxyPickup; // 0x40D8(0x0008)
    uint8_t Pad_0C[0x50]; // 0x40E0(0x0050)

    bool CanBeHideTargetForOperator(APropHuntCharacter* InOperator); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BA2BC
    void CancelRefreshFireButtonTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA2FC
    void ChangeMouseCampCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA33C
    bool CheckIsMouseCamp(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BA37C
    bool CheckMouseCanInteractor(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BA3BC
    void ClientCloseHidingPanelAndResetView(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BA3FC
    void ClientGetCurrentContainerBox(AInventoryPickup_Container* NewBox); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131BA43C
    void ClientNotifyDizzyChangeAvatarCountdown(int32_t RemainingSeconds); // Flags=0x01020CC0, ParamsSize=0x4, Z_Construct=0x131BA47C
    void ClientNotifyLootMouseContainerBox(AActor* InContainerBox); // Flags=0x01020C40, ParamsSize=0x8, Z_Construct=0x131BA4BC
    void ClientNotifyLootMouseSafeBox(AInventoryPickup_Container* InSafeBox); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131BA4FC
    void ClientNotifyMouseBoxOpenReady(AInventoryPickup_Container* InContainer); // Flags=0x01020CC0, ParamsSize=0x8, Z_Construct=0x131BA53C
    void ClientNotifyPropHuntHideSpaceNotEnough(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131BA57C
    void ClientOpenHidingPanelAndSetView(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BA5BC
    void ClientTryEnterHiding(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BA5FC
    void CreateRefreshFireButtonTimer(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA63C
    void DisableAssassinate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA67C
    void DisableMouseHiddenShadow(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA6BC
    void EnsureBindContainerAnimSwitcher(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA6FC
    void FixSpectatingCameraModeForMouse(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA73C
    AInventoryPickup_Container* GetCurrentContainerBox(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BA77C
    FName GetMouseAvatarID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BA7BC
    FName GetMouseAvatarName(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BA7FC
    EHideAndSeekAvatarType GetMouseAvatarType(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BA83C
    EPropHuntMouseState GetMouseState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131BA87C
    ACameraActor* GetOrCreatePropHuntHideCameraActor(APlayerController* LocalController); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BA8BC
    void HideOperatorCharacterModel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA8FC
    void HideToContainerBoxSuccess(AActor* InContainerBox); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BA93C
    void InitClientLocalCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA97C
    void InitSkillFromPlayerInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BA9BC
    bool IsAvatarContainerBox(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131BA9FC
    bool IsHideableMouseAvatar(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131BAA3C
    bool IsMouseContainerHidingHUDActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131BAA7C
    bool IsMouseMoving(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BAABC
    void LocalPlayContainerOpenFeedback(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BAAFC
    FTransform MakePropHuntHideCameraTransform(AActor* InContainerBox); // Flags=0x40820401, ParamsSize=0x40, Z_Construct=0x131BAB3C
    void MulticastVoiceVisualization(FVector InSoundLocation); // Flags=0x00824CC0, ParamsSize=0xC, Z_Construct=0x131BAB7C
    void OnCampReplicated(AGPPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BABBC
    void OnClientCaptureCatUinChange(APropHuntCharacter* MouseCharacter, uint64_t CatUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BABFC
    void OnClientMouseStateChange(APropHuntCharacter* MouseCharacter, int32_t CatUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BAC3C
    void OnClientReceiveMouseStateChange(EPropHuntMouseState OldState, EPropHuntMouseState InState); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x131BAC7C
    void OnContainerAnimStateChanged(TEnumAsByte<EAnimSwitcher_State> NewState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BACBC
    void OnDizzyChangeAvatarCountdownDelay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BACFC
    void OnDizzyChangeAvatarCountdownTick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BAD3C
    void OnRep_CurrentContainerBoxTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BAD7C
    void OnRep_HideTargetContainerBox(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BADBC
    void OnRep_HideTargetContainerBoxForAll(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BADFC
    void OnRep_IsHideToContainerBox(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BAE3C
    void OnRep_MouseAvatarID(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BAE7C
    void OnRep_PropHuntLootContainerEnabled(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BAEBC
    void OnRep_TransientAvatarProxyPickup(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BAEFC
    FName PickRandomMouseAvatarID(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x131BAF3C
    void RefreshFireButton(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BAF7C
    void RequestVoiceVisualization(bool bIsActiveTaunt); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BAFBC
    void ResetMeshRotation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BAFFC
    void ServerRequestHideToContainerBoxFromDrag(AInventoryPickup_Container* TargetBox, int32_t TargetX, int32_t TargetY, bool bRotated, int32_t TargetIndex); // Flags=0x00220CC0, ParamsSize=0x18, Z_Construct=0x131BB03C
    void ServerRequestMouseTryOpenBox(AInventoryPickup_OpenBox* InOpenBox); // Flags=0x00220CC0, ParamsSize=0x8, Z_Construct=0x131BB07C
    void ServerRequestVoiceVisualization(bool bIsActiveTaunt); // Flags=0x00220CC0, ParamsSize=0x1, Z_Construct=0x131BB0BC
    void SetCharacterCapsuleID(FName InAvatarID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BB0FC
    void SetExpertID(int64_t InExpertID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BB13C
    void SetMeshRotation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BB17C
    void SetMouseState(EPropHuntMouseState InState); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131BB1BC
    void SetPropHuntCharacterAvatar(FName InAvatarID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BB1FC
    void ShowOperatorCharacterModel(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BB23C
    bool TryHideToContainerBox(AActor* InContainerBox); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131BB27C
    void TurnOperatorViewBackToCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BB2BC
    void TurnOperatorViewToInteractor(AActor* InContainerBox); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BB2FC
    void UpdateMouseDizzyEffectTransform(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BB33C
};

// Class /Script/PropHunt.PropHuntCharacterFashionComponent (Size=0x630, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A0B08C)
class UPropHuntCharacterFashionComponent : public UDFMCharacterFashionComponent {
public:
};

// Class /Script/PropHunt.PropHuntCharacterMovementComponent (Size=0x1770, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A0A874)
class UPropHuntCharacterMovementComponent : public USOLPlayerMovementComponent {
public:
    uint8_t Pad_00[0x10]; // 0x1760(0x0010)
};

// Class /Script/PropHunt.PropHuntCommercializationRouletteHudController (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x128AC3A4)
class UPropHuntCommercializationRouletteHudController : public UCommonRouletteBaseViewController {
public:
    UPropHuntCommercializationRouletteHudView* CommercializationRouletteHudView; // 0x0110(0x0008)
    uint8_t Pad_00[0x10]; // 0x0118(0x0010)
    TArray<FItemData> Items; // 0x0128(0x0010)
    uint8_t Pad_01[0x8]; // 0x0138(0x0008)
    TMap<FName, FString> PropHuntVoiceAudioMap; // 0x0140(0x0050)

    void CloseCommercializationWithoutSelection(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB4BC
    void OnCancelRouletteBtnDown(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB4FC
    void OnClientPlayerMatchOver(const EMatchOverReason& MatchOverReason); // Flags=0x00440401, ParamsSize=0x1, Z_Construct=0x131BB53C
    void OnCommercializationBtnDown(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB57C
    void OnCommercializationBtnUp(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB5BC
    void OnCommercializationItemsReady(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB5FC
    void OnConfirmRouletteBtnDown(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB63C
    void OnEmoteButtonHide(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB67C
    void OnEnterIrisSafeHouse(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB6BC
    void OnPlayerEnterVehicle(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BB6FC
    void OnPlayerHeroIdChanged(uint64_t Uin, uint64_t HeroId); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131BB73C
};

// Class /Script/PropHunt.PropHuntCommercializationRouletteHudView (Size=0x460, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C9128)
class UPropHuntCommercializationRouletteHudView : public UCommonRouletteBaseView {
public:
    UCommonRouletteBaseView_UI* CommonRoulette; // 0x0428(0x0008)
    UCommonRouletteBaseView_UIInfo* CommonRouletteInfoHD; // 0x0430(0x0008)
    UCommonRouletteBaseView_UIInfo* CommonRouletteInfoMobile; // 0x0438(0x0008)
    UWidget* HBoxSwitchRouletteKeyIcon_Gamepad; // 0x0440(0x0008)
    FText CancelRouletteText; // 0x0448(0x0018)

    void BP_SetIndexDisable(int32_t Index, bool bDisable); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131BB77C
    void BP_SetIndexMultiAction(int32_t Index, bool bIsMultiAction); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131BB7BC
};

// Class /Script/PropHunt.PropHuntCountdownHudController (Size=0xF0, Align=0x8, Flags=0x009000A0, StaticClass=0x128AC478)
class UPropHuntCountdownHudController : public UBaseHudController {
public:
    UPropHuntCountdownHudView* PropHuntCountdownHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x60]; // 0x0090(0x0060)

    void OnPropHuntRoundStateUIEvent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BB83C
};

// Class /Script/PropHunt.PropHuntCountdownHudView (Size=0x528, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273ABFC)
class UPropHuntCountdownHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x50]; // 0x0410(0x0050)
    FName CountDown_KeyName; // 0x0460(0x0008)
    FText CountDown_KeyText; // 0x0468(0x0018)
    UCanvasPanel* Event_CanvasPanel; // 0x0480(0x0008)
    UCanvasPanel* TenSecondsExit_CanvasPanel; // 0x0488(0x0008)
    UWidgetAnimation* Anim_FinalCutDownNum_loop; // 0x0490(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_in; // 0x0498(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_out; // 0x04A0(0x0008)
    UWidgetAnimation* Anim_FinalCutDown_GamePoint; // 0x04A8(0x0008)
    float Anim_GamePoint_Length; // 0x04B0(0x0004)
    float Anim_GamePoint_Speed; // 0x04B4(0x0004)
    uint8_t Pad_01[0x4]; // 0x04B8(0x0004)
    float Anim_Out_Length; // 0x04BC(0x0004)
    uint8_t Pad_02[0x8]; // 0x04C0(0x0008)
    UTextBlock* TenSecondsExit_TimeText; // 0x04C8(0x0008)
    UTextBlock* TenSecondsExit_TitleText; // 0x04D0(0x0008)
    uint8_t Pad_03[0x10]; // 0x04D8(0x0010)
    UPanelWidget* KeyContent; // 0x04E8(0x0008)
    UTextBlock* KeyText; // 0x04F0(0x0008)
    UHDKeyIconBoxWidget* KeyIconBox; // 0x04F8(0x0008)
    int32_t AudioTime_CountDown_Step1; // 0x0500(0x0004)
    int32_t AudioTime_CountDown_Step2; // 0x0504(0x0004)
    FName AudioName_CountDown_Step1; // 0x0508(0x0008)
    FName AudioName_CountDown_Step2; // 0x0510(0x0008)
    uint8_t Pad_04[0x10]; // 0x0518(0x0010)

    void OnCampReplicate(AGPPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BB87C
    void SetCountdownTimeText(const int32_t InCurCountdownTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131BB8BC
    void SetCurCountdownTime(const int32_t InCurCountdownTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131BB8FC
    void ShowCommonCountdown(FPropHuntCommonCountDownInfo CountDownInfo); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x131BB93C
};

// Class /Script/PropHunt.PropHuntDashExtension (Size=0xA0, Align=0x8, Flags=0x001010A0, StaticClass=0x12C0BBD0)
class UPropHuntDashExtension : public UGPMovementExtension {
public:
    uint8_t Pad_00[0x70]; // 0x0030(0x0070)
};

// Class /Script/PropHunt.PropHuntDeathMarkerItem (Size=0x5D0, Align=0x10, Flags=0x009000A0, StaticClass=0x12C0BC80)
class UPropHuntDeathMarkerItem : public UGPDeathMarkerItem {
public:
    uint8_t Pad_00[0x10]; // 0x05C0(0x0010)
};

// Class /Script/PropHunt.PropHuntDizzyHudController (Size=0xB0, Align=0x8, Flags=0x009000A0, StaticClass=0x128AC620)
class UPropHuntDizzyHudController : public UGPBaseHudController {
public:
    UPropHuntDizzyHudView* DizzyHudView; // 0x0088(0x0008)
    APlayerState_PropHunt* CachedPlayerState; // 0x0090(0x0008)
    APropHuntCharacter* CachedLocalCharacter; // 0x0098(0x0008)
    TWeakObjectPtr<UGPSlotChargingComponent> CachedSlotChargingComponent; // 0x00A0(0x0008)
    uint8_t Pad_00[0x8]; // 0x00A8(0x0008)

    void OnAvatarSlotChargingDone(ECharingSlot Slot, bool bDone, int32_t CdId); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131BC07C
    void OnClientPropHuntRoundStateChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC0BC
    void OnDizzyHudStateChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC0FC
    void OnSkillEntityAdded(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC13C
};

// Class /Script/PropHunt.PropHuntDizzyHudView (Size=0x478, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C91E0)
class UPropHuntDizzyHudView : public UGPBaseHudView {
public:
    UTextBlock* TipTitle; // 0x0410(0x0008)
    UProgressBar* ProgressBar; // 0x0418(0x0008)
    UHDKeyIconBoxWidget* AvatarKeyIconBox; // 0x0420(0x0008)
    uint8_t Pad_00[0x4]; // 0x0428(0x0004)
    TWeakObjectPtr<UGPSlotChargingComponent> AvatarSlotChargingComponent; // 0x042C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0434(0x0004)
    FName AvatarSkillDisplayInputActionName; // 0x0438(0x0008)
    FText DizzyTipsText; // 0x0440(0x0018)
    FText AvatarReadyTipsText; // 0x0458(0x0018)
    uint8_t Pad_02[0x8]; // 0x0470(0x0008)
};

// Class /Script/PropHunt.PropHuntFSM_DeathWaitingForRescueAction (Size=0x130, Align=0x8, Flags=0x008000A0, StaticClass=0x128AC6F4)
class UPropHuntFSM_DeathWaitingForRescueAction : public UDFMFSMAction {
public:
    float LiveSpectatingForResetOutTime; // 0x0108(0x0004)
    uint8_t Pad_00[0x24]; // 0x010C(0x0024)

    void OnClientSeamlessTravelEnd(bool bReconnect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BC23C
};

// Class /Script/PropHunt.PropHuntFSM_ImpendingDeathAction (Size=0x138, Align=0x8, Flags=0x008000A0, StaticClass=0x128AC7C8)
class UPropHuntFSM_ImpendingDeathAction : public UDFMFSMAction {
public:
    bool bIgnoreCollision; // 0x0108(0x0001)
    bool bShowFPPLowerMesh; // 0x0109(0x0001)
    uint8_t Pad_00[0x16]; // 0x010A(0x0016)
    ADFMCharacter* OwnerDFCharacter; // 0x0120(0x0008)
    AGPPlayerCameraManager* PlayerCameraManager; // 0x0128(0x0008)
    bool EnablePutGetWeapon; // 0x0130(0x0001)
    bool PutGetWeaponFast; // 0x0131(0x0001)
    uint8_t Pad_01[0x6]; // 0x0132(0x0006)

    bool CheckIsInEscape(); // Flags=0x40080401, ParamsSize=0x1, Z_Construct=0x131BC27C
    void OnAutonomousCharacterBeginplay(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC2BC
    void OnBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x131BC2FC
    void OnEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131BC33C
    void OnPlayerArmedForceChanged(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC37C
    void UpdateShouldPlayImpendingAnim(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC3BC
};

// Class /Script/PropHunt.PropHuntFSM_ImpendingDeathControlAction (Size=0x120, Align=0x8, Flags=0x008000A0, StaticClass=0x12C0BDE0)
class UPropHuntFSM_ImpendingDeathControlAction : public UDFMFSMAction {
public:
    FVector2D CameraLimit; // 0x0108(0x0008)
    bool bChangeLowFPS; // 0x0110(0x0001)
    uint8_t Pad_00[0x3]; // 0x0111(0x0003)
    FName lastTurnLable; // 0x0114(0x0008)
    uint8_t Pad_01[0x4]; // 0x011C(0x0004)
};

// Class /Script/PropHunt.PropHuntFriendMarkerItem (Size=0x660, Align=0x10, Flags=0x009000A0, StaticClass=0x128C9298)
class UPropHuntFriendMarkerItem : public UGPFriendMarkerItem {
public:
    uint8_t Pad_00[0x3C]; // 0x05D0(0x003C)
    bool bLocationIntervalOpen; // 0x060C(0x0001)
    uint8_t Pad_01[0x3]; // 0x060D(0x0003)
    float LocationInterval; // 0x0610(0x0004)
    uint8_t Pad_02[0x2C]; // 0x0614(0x002C)
    bool bNeedLerp; // 0x0640(0x0001)
    uint8_t Pad_03[0x3]; // 0x0641(0x0003)
    float LerpAlpha; // 0x0644(0x0004)
    float LerpDistance; // 0x0648(0x0004)
    float MarkerLerpHalfLifeFactor; // 0x064C(0x0004)
    uint8_t Pad_04[0x1]; // 0x0650(0x0001)
    bool bNeedHideMarkerOnVehicle; // 0x0651(0x0001)
    uint8_t Pad_05[0xE]; // 0x0652(0x000E)
};

// Class /Script/PropHunt.PropHuntGamePlayDelegates (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x121FF300)
class UPropHuntGamePlayDelegates : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnServerPropHuntRoundStateChange; // 0x0030(0x0010)
    FMulticastInlineDelegate OnClientPropHuntRoundStateChange; // 0x0040(0x0010)
    FMulticastInlineDelegate OnClientEnterCapturedLiveSpectate; // 0x0050(0x0010)
    FMulticastInlineDelegate OnPropHuntRoundRearrange; // 0x0060(0x0010)
    FMulticastInlineDelegate OnPropHuntPlayerStatItemListChange; // 0x0070(0x0010)
    FMulticastInlineDelegate OnPropHuntScoreChange; // 0x0080(0x0010)
    FMulticastInlineDelegate OnPropHuntRoundStateUIEvent; // 0x0090(0x0010)
    FMulticastInlineDelegate OnPropHuntShowRoundBanner; // 0x00A0(0x0010)
    FMulticastInlineDelegate OnPropHuntHideToContainerBox; // 0x00B0(0x0010)
    FMulticastInlineDelegate OnPropHuntHideExited; // 0x00C0(0x0010)
    FMulticastInlineDelegate OnPropHuntLootMouseContainerBox; // 0x00D0(0x0010)
    FMulticastInlineDelegate OnPropHuntCampChange; // 0x00E0(0x0010)
    FMulticastInlineDelegate OnPropHuntGroupStateChange; // 0x00F0(0x0010)
    FMulticastInlineDelegate OnMouseHidingProxyOwnerItemsChange; // 0x0100(0x0010)
    FMulticastInlineDelegate OnMouseStateChange; // 0x0110(0x0010)
    FMulticastInlineDelegate OnClientMouseStateChange; // 0x0120(0x0010)
    FMulticastInlineDelegate OnClientCaptureCatUinChange; // 0x0130(0x0010)
    FMulticastInlineDelegate OnHoldBreathStateChange; // 0x0140(0x0010)
    FMulticastInlineDelegate OnThrowSelfCancelHintStateChange; // 0x0150(0x0010)
    FMulticastInlineDelegate OnPropHuntDizzyHudStateChange; // 0x0160(0x0010)
    FMulticastInlineDelegate OnPropHuntPlayerBeRescued; // 0x0170(0x0010)
    FMulticastInlineDelegate OnProcessItemMoveCmdEndNotify; // 0x0180(0x0010)

    UPropHuntGamePlayDelegates* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131BC6BC
    UPropHuntGamePlayDelegates* GetPropHuntGamePlayDelegates(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BC6FC
};

// Class /Script/PropHunt.PropHuntGameRuleComponent (Size=0x4B0, Align=0x8, Flags=0x00A000A4, StaticClass=0x127643B0)
class UPropHuntGameRuleComponent : public USOLGameRuleComponent {
public:
    AGameState_PropHunt* GameState_PropHunt; // 0x0348(0x0008)
    UPropHuntStatisticsComponent* PropHuntStatisticsComponent; // 0x0350(0x0008)
    uint8_t Pad_00[0x158]; // 0x0358(0x0158)

    FString SuperDFMGameMode(APlayerController* NewPlayerController, const FUniqueNetIdRepl& UniqueId, FString Options, FString Portal); // Flags=0x00480401, ParamsSize=0x60, Z_Construct=0x131BC73C
    void SuperSOLGameRuleComponent(APlayerController* NewPlayerController, const FUniqueNetIdRepl& UniqueId, FString Options, FString Portal); // Flags=0x00480401, ParamsSize=0x50, Z_Construct=0x131BC77C
    bool UpdateTeamCampInCampInfoArray(int32_t InTeamID, ECampType InNewCamp); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x131BC7BC
};

// Class /Script/PropHunt.PropHuntHUD (Size=0x5A0, Align=0x8, Flags=0x009002AC, StaticClass=0x12908344)
class APropHuntHUD : public ADFMHUD {
public:
    AGameState_PropHunt* GameState; // 0x04C8(0x0008)
    APlayerState_PropHunt* PlayerState; // 0x04D0(0x0008)
    uint8_t Pad_00[0x8]; // 0x04D8(0x0008)
    bool bIsPlayerDataReady; // 0x04E0(0x0001)
    uint8_t Pad_01[0x7]; // 0x04E1(0x0007)
    URemainTimeHUDView* RemainTimeHUD; // 0x04E8(0x0008)
    USOLRemainTimeHudView* SOLRemainTimeHudView; // 0x04F0(0x0008)
    uint8_t Pad_02[0x8]; // 0x04F8(0x0008)
    FPropHuntBannerTextConfig BannerTextConfig; // 0x0500(0x0050)
    FPropHuntAudioConfig AudioConfig; // 0x0550(0x0050)

    void OnClientPropHuntRoundStateChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BCB3C
    void OnInGameEquipmentRentalEvent(int32_t RentalEvent, int32_t Param1); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BCB7C
    void PlayUIEventByName(const FName& EvtName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x131BCBBC
    void ShowRoundReadyBanner(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BCBFC
};

// Class /Script/PropHunt.PropHuntHealthDataComponent (Size=0xFA0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A0B2D4)
class UPropHuntHealthDataComponent : public USOLHealthDataComponent {
public:
    int32_t DizzyBuffId; // 0x0F90(0x0004)
    uint8_t Pad_00[0xC]; // 0x0F94(0x000C)

    void OnDizzyRecoverTimeout(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BC83C
};

// Class /Script/PropHunt.PropHuntHighValueBoxViewController (Size=0x390, Align=0x10, Flags=0x009000A0, StaticClass=0x12C0BE90)
class UPropHuntHighValueBoxViewController : public UHighValueBoxViewController {
public:
};

// Class /Script/PropHunt.PropHuntHoldBreathComponent (Size=0x118, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A0A554)
class UPropHuntHoldBreathComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    bool bHolding; // 0x0110(0x0001)
    uint8_t Pad_01[0x7]; // 0x0111(0x0007)

    void OnMouseStateChanged(APropHuntCharacter* MouseCharacter, int32_t InState); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131BC8BC
    void OnRep_Holding(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BC8FC
};

// Class /Script/PropHunt.PropHuntHoldBreathHudController (Size=0xB8, Align=0x8, Flags=0x009000A0, StaticClass=0x128AC89C)
class UPropHuntHoldBreathHudController : public UGPBaseHudController {
public:
    UPropHuntHoldBreathHudView* HoldBreathView; // 0x0088(0x0008)
    AGPCharacter* LocalCharacter; // 0x0090(0x0008)
    uint8_t Pad_00[0x20]; // 0x0098(0x0020)

    void OnHoldBreathStateChange(bool bHoldingBreath); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x131BC97C
};

// Class /Script/PropHunt.PropHuntHoldBreathHudView (Size=0x450, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C9350)
class UPropHuntHoldBreathHudView : public UGPBaseHudView {
public:
    UWidgetAnimation* Anim_in; // 0x0410(0x0008)
    UWidgetAnimation* Anim_out; // 0x0418(0x0008)
    FVector2D HoldBreathBarPercentInRange; // 0x0420(0x0008)
    FVector2D HoldBreathBarPercentOutRange; // 0x0428(0x0008)
    FColor HoldBreathBarColorDown; // 0x0430(0x0004)
    FColor HoldBreathBarColorUp; // 0x0434(0x0004)
    bool bRunOldPlayWidgetAnim; // 0x0438(0x0001)
    uint8_t Pad_00[0x3]; // 0x0439(0x0003)
    float HoldBreathBarRedPercent; // 0x043C(0x0004)
    float HoldBreathDangerRedValue; // 0x0440(0x0004)
    bool HoldBreathSmallDanger; // 0x0444(0x0001)
    uint8_t Pad_01[0xB]; // 0x0445(0x000B)

    void BPSetGap(float TargetGap); // Flags=0x0C020800, ParamsSize=0x4, Z_Construct=0x131BC9BC
    void BPSetPercent(float MainPercent, float SecondPercent); // Flags=0x0C020800, ParamsSize=0x8, Z_Construct=0x131BC9FC
};

// Class /Script/PropHunt.PropHuntHoldBreathMovementExtension (Size=0x50, Align=0x8, Flags=0x001010A0, StaticClass=0x12C0BF40)
class UPropHuntHoldBreathMovementExtension : public UGPMovementExtension {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
};

// Class /Script/PropHunt.PropHuntInteractSystem (Size=0x12D8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12DE4B9C)
class UPropHuntInteractSystem : public USOLInteractSystem {
public:
};

// Class /Script/PropHunt.PropHuntInteractorComponent (Size=0x10A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A0B144)
class UPropHuntInteractorComponent : public USOLInteractorComponent {
public:
};

// Class /Script/PropHunt.PropHuntInventoryDataCenter (Size=0x138, Align=0x8, Flags=0x000000A0, StaticClass=0x12C0BFF0)
class UPropHuntInventoryDataCenter : public UInventoryDataCenter {
public:
};

// Class /Script/PropHunt.PropHuntInventoryManager (Size=0xA60, Align=0x8, Flags=0x00A000A4, StaticClass=0x12A0A62C)
class UPropHuntInventoryManager : public UInventoryManager {
public:

    void HandleLocalBoxOperationBegin(AActor* Box); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BCDBC
};

// Class /Script/PropHunt.PropHuntInventoryPickup_DeadBody (Size=0x2D10, Align=0x10, Flags=0x009000A4, StaticClass=0x12C76260)
class APropHuntInventoryPickup_DeadBody : public AInventoryPickup_DeadBody {
public:
};

// Class /Script/PropHunt.PropHuntMapInfoSystem (Size=0xAD0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12DE4790)
class UPropHuntMapInfoSystem : public UMapInfoSystem {
public:
};

// Class /Script/PropHunt.PropHuntMobileFireButtonHudView (Size=0x618, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AC970)
class UPropHuntMobileFireButtonHudView : public UDFMMobileFireButtonHudView {
public:
    TSoftObjectPtr<UPaperSprite> MouseCampFireIcon; // 0x05C0(0x0028)
    TSoftObjectPtr<UPaperSprite> MouseCampFireActiveIcon; // 0x05E8(0x0028)
    bool bMouseCampHoldBreathButtonFixed; // 0x0610(0x0001)
    uint8_t Pad_00[0x7]; // 0x0611(0x0007)

    void OnCampReplicate(AGPPlayerState* InPlayerState); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BCE7C
    void OnHoldBreathStateChanged(bool bHolding); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131BCEBC
};

// Class /Script/PropHunt.PropHuntMouseAbilityInstanceChangeAvatar (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x128ACA44)
class UPropHuntMouseAbilityInstanceChangeAvatar : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x24]; // 0x0048(0x0024)
    float BootstrapMaxLocationDelta; // 0x006C(0x0004)
    FName InterruptNotifyName; // 0x0070(0x0008)
    float ImpendingDeathLockCDDuration; // 0x0078(0x0004)
    uint8_t Pad_01[0xC]; // 0x007C(0x000C)

    void OnOwnerEnterDropDizzy(APropHuntCharacter* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BCEFC
    void OnOwnerImpendingDeath(AGPCharacterBase* Character); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BCF3C
};

// Class /Script/PropHunt.PropHuntMouseAbilityInstanceElectricShock (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0C0A0)
class UPropHuntMouseAbilityInstanceElectricShock : public UDFMAbilityInstance {
public:
    FVector BoxHalfExtent; // 0x0048(0x000C)
    int32_t StunBuffID; // 0x0054(0x0004)
};

// Class /Script/PropHunt.PropHuntMouseAbilityInstanceHoldBreath (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x128ACB18)
class UPropHuntMouseAbilityInstanceHoldBreath : public UDFMAbilityInstance {
public:
    FVector DetectOffset; // 0x0048(0x000C)
    FName FinishNotifyName; // 0x0054(0x0008)
    FName InterruptNotifyName; // 0x005C(0x0008)
    FWeaponBreathConfig BreathConfig; // 0x0064(0x0014)
    bool bHoldToKeepBreath; // 0x0078(0x0001)
    uint8_t Pad_00[0x7]; // 0x0079(0x0007)

    void OnAimButtonPressedEvent(ECharacterFSMEventDefine Event, float Value, UObject* EventObject); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131BCFBC
    void OnAimButtonReleasedEvent(ECharacterFSMEventDefine Event, float Value, UObject* EventObject); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131BCFFC
    void OnBreathValueEmpty(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BD03C
    void OnHoldBreathStateChanged(bool bHolding); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131BD07C
};

// Class /Script/PropHunt.PropHuntMouseAbilityInstanceThrowSelf (Size=0x1B0, Align=0x8, Flags=0x009000A0, StaticClass=0x128ACBEC)
class UPropHuntMouseAbilityInstanceThrowSelf : public UDFMAbilityInstance {
public:
    uint8_t Pad_00[0x4]; // 0x0048(0x0004)
    FName CancelNotifyName; // 0x004C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0054(0x0004)
    FKey CancelKey; // 0x0058(0x0018)
    float LongPressThreshold; // 0x0070(0x0004)
    float MaxChargeTime; // 0x0074(0x0004)
    float ChargeTimeNetworkTolerance; // 0x0078(0x0004)
    float LocalTickInterval; // 0x007C(0x0004)
    float ServerTickInterval; // 0x0080(0x0004)
    float MaxFlightSeconds; // 0x0084(0x0004)
    float BaseInitSpeed; // 0x0088(0x0004)
    float ShortThrowSpeed; // 0x008C(0x0004)
    float SpeedAccelPerSecond; // 0x0090(0x0004)
    float MaxInitSpeed; // 0x0094(0x0004)
    float ExtraGravityScale; // 0x0098(0x0004)
    float FixedLaunchPitch; // 0x009C(0x0004)
    float ThrowPitchAddition; // 0x00A0(0x0004)
    float MinLaunchPitch; // 0x00A4(0x0004)
    float MaxLaunchPitch; // 0x00A8(0x0004)
    float FPPArmTransitionTime; // 0x00AC(0x0004)
    float ChangeCameraTime; // 0x00B0(0x0004)
    FVector PreviewStartOffset; // 0x00B4(0x000C)
    float SpeedDamageMultiplier; // 0x00C0(0x0004)
    float Weight; // 0x00C4(0x0004)
    float WeightDamageCoef; // 0x00C8(0x0004)
    float HitProbeRadius; // 0x00CC(0x0004)
    FVector HitProbeLocalOffset; // 0x00D0(0x000C)
    float HorizontalVelocityDamping; // 0x00DC(0x0004)
    int64_t ThrowSelfAttackerValueId; // 0x00E0(0x0008)
    float MinStaminaToActivate; // 0x00E8(0x0004)
    FName TrailFXName; // 0x00EC(0x0008)
    uint8_t Pad_02[0x4]; // 0x00F4(0x0004)
    TSoftClassPtr<AGPPreviewLineActorBase> PreviewLineClass; // 0x00F8(0x0028)
    TSoftClassPtr<AActor> HitPointActorClass; // 0x0120(0x0028)
    EPropHuntMouseThrowState MouseThrowState; // 0x0148(0x0001)
    uint8_t Pad_03[0x17]; // 0x0149(0x0017)
    FTimerHandle ClientTickHandle; // 0x0160(0x0008)
    APropHuntCharacter* OwnerCharCache; // 0x0168(0x0008)
    UPropHuntThrowSelfPreviewComponent* LocalPreviewComp; // 0x0170(0x0008)
    UPropHuntThrowSelfMovementExtension* CachedExtension; // 0x0178(0x0008)
    bool bLocalInCharging; // 0x0180(0x0001)
    uint8_t Pad_04[0x2F]; // 0x0181(0x002F)

    void OnRep_MouseThrowState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BD13C
};

// Class /Script/PropHunt.PropHuntMouseCharBuffEntityDizzyForbidden (Size=0x200, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0C150)
class UPropHuntMouseCharBuffEntityDizzyForbidden : public UDFMCharacterBuffEntitySkillForbbiden {
public:
};

// Class /Script/PropHunt.PropHuntMouseCharBuffEntityDizzyForbiddenCueHandler (Size=0x190, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0C200)
class UPropHuntMouseCharBuffEntityDizzyForbiddenCueHandler : public UDFMSkillForbiddenCueHandler {
public:
};

// Class /Script/PropHunt.PropHuntMouseCharBuffEntityThrowChargeAccel (Size=0x1B8, Align=0x8, Flags=0x001000A0, StaticClass=0x128ACCC0)
class UPropHuntMouseCharBuffEntityThrowChargeAccel : public UDFMCharacterBuffEntityBase {
public:
    float ChargeAccelIncreaseRate; // 0x01A8(0x0004)
    int32_t ThrowSelfSkillID; // 0x01AC(0x0004)
    uint8_t Pad_00[0x8]; // 0x01B0(0x0008)

    UPropHuntMouseAbilityInstanceThrowSelf* FindThrowSelfAbility(); // Flags=0x40040401, ParamsSize=0x8, Z_Construct=0x131BD23C
};

// Class /Script/PropHunt.PropHuntOpenEquipRentalBtnHudView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ACD94)
class UPropHuntOpenEquipRentalBtnHudView : public UGPBaseHudView {
public:
    UButton* OpenEquimentRentalBtn; // 0x0410(0x0008)
    uint8_t Pad_00[0x10]; // 0x0418(0x0010)
    UDFInteractorMainHudView* InteractorView; // 0x0428(0x0008)

    void DoOpenEquimentRentalBtnClick(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BD27C
    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BD2BC
};

// Class /Script/PropHunt.PropHuntOutLineEffectComponent (Size=0x358, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A0A7BC)
class UPropHuntOutLineEffectComponent : public UDFMOutLineEffectComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0348(0x0010)
};

// Class /Script/PropHunt.PropHuntPlayerEquipmentRentalComponent (Size=0x1A8, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290841C)
class UPropHuntPlayerEquipmentRentalComponent : public UGPNetworkActorComponent {
public:
    int32_t RentalSlotCount; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    TArray<int32_t> CheckHasNoEquip_WeaponPositions; // 0x0108(0x0010)
    TArray<int32_t> CheckHasNoEquip_EquipmentType; // 0x0118(0x0010)
    TArray<int32_t> DropEquip_WeaponPositions; // 0x0128(0x0010)
    TArray<int32_t> DropEquip_IgnoreEquipmentType; // 0x0138(0x0010)
    int32_t SwitchMainWeaponType; // 0x0148(0x0004)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    TArray<FPropHuntMouseCampFixedItem> MouseCampFixedItems; // 0x0150(0x0010)
    int64_t MouseDefaultBodyItemID; // 0x0160(0x0008)
    uint8_t Pad_02[0x10]; // 0x0168(0x0010)
    APlayerState_PropHunt* PlayerState; // 0x0178(0x0008)
    FPropHuntEquipmentRentalData RentalData; // 0x0180(0x0018)
    uint8_t Pad_03[0x10]; // 0x0198(0x0010)

    void ClientNotifyResult(int32_t RentalEvent, int32_t ErrorCode); // Flags=0x01080CC0, ParamsSize=0x8, Z_Construct=0x131BD3BC
    FPropHuntEquipmentRentalData GetRentalData(); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x131BD3FC
    int32_t GetScore(); // Flags=0x04080401, ParamsSize=0x4, Z_Construct=0x131BD43C
    void NotiryScoreChange(int32_t PropHuntScore); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131BD47C
    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BD4BC
    void OnRep_RentalData(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BD4FC
    void OnServerPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BD53C
    void ServerApplyRental(int32_t SlotIndex); // Flags=0x04280CC0, ParamsSize=0x4, Z_Construct=0x131BD57C
};

// Class /Script/PropHunt.PropHuntPlayerMarkerFriendlyWidget (Size=0xA60, Align=0x10, Flags=0x00B010A0, StaticClass=0x128ACE68)
class UPropHuntPlayerMarkerFriendlyWidget : public UGameMarkerBaseWidget {
public:
    UImage* TeammateSN; // 0x07C0(0x0008)
    UTextBlock* PlayerName; // 0x07C8(0x0008)
    UImage* UnitIcon; // 0x07D0(0x0008)
    UDFRadialImage* HealthProgressBar; // 0x07D8(0x0008)
    UImage* HealthProgressBarBg; // 0x07E0(0x0008)
    UDFBlurSlotReContainer* DFNamedSlotBlurPC1; // 0x07E8(0x0008)
    UDFBlurSlotReContainer* DFNamedSlotBlurPC2; // 0x07F0(0x0008)
    UUserWidget* WBP_ScreenMarkerMission_RippleS1; // 0x07F8(0x0008)
    UWidgetAnimation* Anim_Loop; // 0x0800(0x0008)
    UCanvasPanelSlot* TeammateSNCanvasPanelSlot; // 0x0808(0x0008)
    UTeamIdWidget* TeamIdWidget; // 0x0810(0x0008)
    UDFBlurSlotReContainer* DFNamedSlot_BlurPC1_1; // 0x0818(0x0008)
    UDFBlurSlotReContainer* DFNamedSlot_BlurPC1; // 0x0820(0x0008)
    FLinearColor CampmateColor; // 0x0828(0x0010)
    FLinearColor TeammateColor; // 0x0838(0x0010)
    FVector ProneOffset; // 0x0848(0x000C)
    uint8_t Pad_00[0x4]; // 0x0854(0x0004)
    TArray<UPaperSprite*> IconImageArray; // 0x0858(0x0010)
    UPaperSprite* BlueprintWeaponIconImage; // 0x0868(0x0008)
    FLinearColor BlueprintWeaponColor; // 0x0870(0x0010)
    UPaperSprite* CarriedBombIconImage; // 0x0880(0x0008)
    FLinearColor CarriedBombIconColor; // 0x0888(0x0010)
    UPaperSprite* VIPIconImage; // 0x0898(0x0008)
    FVector2D DistTextTraceOffsetDefault; // 0x08A0(0x0008)
    FVector2D SmallIconOffset; // 0x08A8(0x0008)
    FVector2D SmallIconScale; // 0x08B0(0x0008)
    int32_t SmallIconId; // 0x08B8(0x0004)
    float HealthPercentTime; // 0x08BC(0x0004)
    uint8_t Pad_01[0x4]; // 0x08C0(0x0004)
    FVector2D DistTextWithoutNameTextPos; // 0x08C4(0x0008)
    FVector2D DistTextWithoutHeathBarPos; // 0x08CC(0x0008)
    FVector2D DistTextWithoutHealthBarAndNamePos; // 0x08D4(0x0008)
    FVector2D NameTextWithoutHealthBarPos; // 0x08DC(0x0008)
    FVector2D TeamIdWithoutNameTextPos; // 0x08E4(0x0008)
    FVector2D TeamIdWithoutDistPos; // 0x08EC(0x0008)
    FVector2D TeamIdWithoutHealthBarPos; // 0x08F4(0x0008)
    FVector2D TeamIdWithoutHealthBarAndNamePos; // 0x08FC(0x0008)
    FVector2D TeamIdWithoutDistAndHealthBarPos; // 0x0904(0x0008)
    FVector2D TeamIdWithoutNameAndDistTextPos; // 0x090C(0x0008)
    FVector2D TeamIdWithoutDistHealthBarAndNamePos; // 0x0914(0x0008)
    FVector2D BubbleWithoutNameTextPos; // 0x091C(0x0008)
    FVector2D BubbleWithoutDistPos; // 0x0924(0x0008)
    FVector2D BubbleWithoutHealthBarPos; // 0x092C(0x0008)
    FVector2D BubbleWithoutTeamIdPos; // 0x0934(0x0008)
    FVector2D BubbleWithoutHealthBarAndNamePos; // 0x093C(0x0008)
    FVector2D BubbleWithoutDistAndHealthBarPos; // 0x0944(0x0008)
    FVector2D BubbleWithoutNameAndDistTextPos; // 0x094C(0x0008)
    FVector2D BubbleWithoutNameAndTeamIdTextPos; // 0x0954(0x0008)
    FVector2D BubbleWithoutHealthBarAndTeamIdPos; // 0x095C(0x0008)
    FVector2D BubbleWithoutDistAndTeamIdPos; // 0x0964(0x0008)
    FVector2D BubbleWithoutDistHealthBarAndNamePos; // 0x096C(0x0008)
    FVector2D BubbleWithoutHealthBarNameAndTeamIdPos; // 0x0974(0x0008)
    FVector2D BubbleWithoutDistHealthBarAndTeamIdPos; // 0x097C(0x0008)
    FVector2D BubbleWithoutDistTeamIdAndNamePos; // 0x0984(0x0008)
    FVector2D BubbleWithoutDistHealthBarTeamIdAndNamePos; // 0x098C(0x0008)
    FVector2D CommanderIconSize; // 0x0994(0x0008)
    FVector2D NormalIconSize; // 0x099C(0x0008)
    float CommanderIconOpacity; // 0x09A4(0x0004)
    float NormalIconOpacity; // 0x09A8(0x0004)
    bool bTeammateShowTeamId; // 0x09AC(0x0001)
    bool bCommanderShowTeamId; // 0x09AD(0x0001)
    bool bBFHud2_0; // 0x09AE(0x0001)
    uint8_t Pad_02[0x1]; // 0x09AF(0x0001)
    int32_t CampFarIcon; // 0x09B0(0x0004)
    uint8_t Pad_03[0x4]; // 0x09B4(0x0004)
    ADFMPlayerState* MarkedCharacterPS; // 0x09B8(0x0008)
    UPropHuntFriendMarkerItem* FriendMarkerItem; // 0x09C0(0x0008)
    uint8_t Pad_04[0x78]; // 0x09C8(0x0078)
    bool bIsVIP; // 0x0A40(0x0001)
    bool bVIPComponentEnabled; // 0x0A41(0x0001)
    bool bShowVIPName; // 0x0A42(0x0001)
    uint8_t Pad_05[0x1D]; // 0x0A43(0x001D)

    void BP_ChangeFriendlyMarkerStyle(bool bIsOutScreen); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BD5BC
    void BP_PlayAnimCure(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131BD5FC
    void BP_StopAnimCure(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131BD63C
    void CheckPlayOnRescueWayEffect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BD67C
    void OnBFCharIsInRedeployChange(bool Change2IsInRedeploy, uint64_t InPlayerUin); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BD6BC
    void RedPacketUpdateTeamId(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BD6FC
};

// Class /Script/PropHunt.PropHuntPlayerSettlementComponent (Size=0x788, Align=0x8, Flags=0x00A000A4, StaticClass=0x129084F4)
class UPropHuntPlayerSettlementComponent : public UBasePlayerSettlementComponent {
public:
    APlayerController* PlayerController; // 0x0628(0x0008)
    AGameMode_RuleBase* GameMode; // 0x0630(0x0008)
    AGameState_PropHunt* GameState_PropHunt; // 0x0638(0x0008)
    ADFMGameState* GameState; // 0x0640(0x0008)
    ATeamSystem* TeamSystem; // 0x0648(0x0008)
    UDFMSettlementComponent* SettlementComponent; // 0x0650(0x0008)
    uint8_t Pad_00[0x130]; // 0x0658(0x0130)

    void ClientRPCSendHighlightMomentData(FHighlightMomentSOLSettlementInfoFromDS HighlightMomentSOLSettlementInfo); // Flags=0x01020CC0, ParamsSize=0x58, Z_Construct=0x131BD7BC
};

// Class /Script/PropHunt.PropHuntRoundBeginBannerHUDController (Size=0xA0, Align=0x8, Flags=0x001000A0, StaticClass=0x128ACF3C)
class UPropHuntRoundBeginBannerHUDController : public UGPBaseHudController {
public:
    TArray<FSOLEventBannerDataItem> DataItemArray; // 0x0088(0x0010)
    uint8_t Pad_00[0x8]; // 0x0098(0x0008)

    void ShowSOLEventBanner(const FSOLEventBannerDataItem& EventBannerDataItem); // Flags=0x00420401, ParamsSize=0x50, Z_Construct=0x131BD83C
};

// Class /Script/PropHunt.PropHuntRoundBeginBannerHUDView (Size=0x4A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AD010)
class UPropHuntRoundBeginBannerHUDView : public UGPBaseHudView {
public:
    UImage* DFMImage_Icon; // 0x0410(0x0008)
    FText BannerText; // 0x0418(0x0018)
    UWidgetAnimation* WBP_PropHuntRoundBegin_Type0; // 0x0430(0x0008)
    UWidgetAnimation* WBP_PropHuntRoundBegin_Type1; // 0x0438(0x0008)
    FName WBP_PropHuntRoundBegin_Type0_Name; // 0x0440(0x0008)
    FName WBP_PropHuntRoundBegin_Type1_Name; // 0x0448(0x0008)
    uint8_t Pad_00[0x8]; // 0x0450(0x0008)
    FSOLEventBannerDataItem CurShowDataItem; // 0x0458(0x0050)

    void BP_FadeIn(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131BD87C
    void BP_FadeOut(); // Flags=0x0C020800, ParamsSize=0x0, Z_Construct=0x131BD8BC
    void BP_SetBannerType(const ESOLEventBannerType& BannerType, int32_t CommonUIType); // Flags=0x0C420800, ParamsSize=0x8, Z_Construct=0x131BD8FC
    void BP_ShowOpenBigMap(bool bSHowOpenBigMap); // Flags=0x0C020800, ParamsSize=0x1, Z_Construct=0x131BD93C
    void FadeIn_Inner(FSOLEventBannerDataItem DataItem); // Flags=0x00020401, ParamsSize=0x50, Z_Construct=0x131BD97C
    void FadeOut(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BD9BC
    void OnClientPlayerMatchOver(const EMatchOverReason& MatchOverReason); // Flags=0x00420401, ParamsSize=0x1, Z_Construct=0x131BD9FC
    void OnFadeInEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BDA3C
    void OnPlayerExitIntoCutScene(APlayerExitBase* PlayerExitBase); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BDA7C
};

// Class /Script/PropHunt.PropHuntRoundResultHudView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C2B0)
class UPropHuntRoundResultHudView : public UGPBaseHudView {
public:
    UDFTextBlock* PropHuntResultTextWidget; // 0x0410(0x0008)
    FName PropHuntResultTextWidget_Name; // 0x0418(0x0008)
};

// Class /Script/PropHunt.PropHuntRoundScoreController (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x128AD1B8)
class UPropHuntRoundScoreController : public UGPBaseHudController {
public:
    int32_t LoseCamp; // 0x0088(0x0004)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    TArray<FPropHuntRoundTeamScoreData> TeamScoreList; // 0x0090(0x0010)
    TArray<FPropHuntRoundPlayerScoreData> PlayerScoreList; // 0x00A0(0x0010)
    float ViewDuration; // 0x00B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x00B4(0x0004)

    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BDC3C
};

// Class /Script/PropHunt.PropHuntScoreBoardHudController (Size=0xA8, Align=0x8, Flags=0x009000A0, StaticClass=0x128AD28C)
class UPropHuntScoreBoardHudController : public UBaseHudController {
public:
    UPropHuntScoreBoardHudView* PropHuntScoreBoardHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x18]; // 0x0090(0x0018)

    void OnPropHuntPlayerStatItemListChange(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BDC7C
    void UpdateBoardInfo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BDCBC
};

// Class /Script/PropHunt.PropHuntScoreBoardHudView (Size=0x430, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273ACD4)
class UPropHuntScoreBoardHudView : public UGPBaseHudView {
public:
    UPropHuntScoreBoardPanelHudView* PropHuntScoreBoardPanel; // 0x0410(0x0008)
    FName PropHuntScoreBoardPanel_Name; // 0x0418(0x0008)
    uint8_t Pad_00[0x10]; // 0x0420(0x0010)

    void UpdateBoardInfo(TArray<FPropHuntPlayerStatItem> PlayerInfoList); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BDD3C
};

// Class /Script/PropHunt.PropHuntScoreBoardItemHudView (Size=0x3E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AD360)
class UPropHuntScoreBoardItemHudView : public UUserWidget {
public:
    UDFTextBlock* PlayerName; // 0x0300(0x0008)
    UDFTextBlock* PlayerScore; // 0x0308(0x0008)
    UDFTextBlock* Kill; // 0x0310(0x0008)
    UDFTextBlock* Death; // 0x0318(0x0008)
    UDFTextBlock* Assist; // 0x0320(0x0008)
    UDFImage* PlayerPlatformIcon; // 0x0328(0x0008)
    UPropHuntScoreBoardPlayerHudView* PlayerAvatar; // 0x0330(0x0008)
    ULuaUIBaseView* PlayerWeaponView; // 0x0338(0x0008)
    ULuaUIBaseView* PlayerHelmetView; // 0x0340(0x0008)
    ULuaUIBaseView* PlayerBreastPlateView; // 0x0348(0x0008)
    FName PlayerAvatar_Name; // 0x0350(0x0008)
    FName PlayerWeaponView_Name; // 0x0358(0x0008)
    FName PlayerHelmetView_Name; // 0x0360(0x0008)
    FName PlayerBreastPlateView_Name; // 0x0368(0x0008)
    FName PlayerPlatformIcon_Name; // 0x0370(0x0008)
    uint8_t Pad_00[0x68]; // 0x0378(0x0068)

    void BP_SetColor(uint8_t Type); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BDD7C
    void BP_SetDead(bool bIsDead); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BDDBC
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* PlayerState, const int32_t CharacterLiveStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BDDFC
};

// Class /Script/PropHunt.PropHuntScoreBoardPanelHudView (Size=0x3A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C9408)
class UPropHuntScoreBoardPanelHudView : public UUserWidget {
public:
    TArray<UPropHuntScoreBoardTeamHudView*> PropHuntScoreBoardTeams; // 0x0300(0x0010)
    TSubclassOf<UPropHuntScoreBoardTeamHudView> TeamViewBPClass; // 0x0310(0x0008)
    FName TeamViewContainer_Name; // 0x0318(0x0008)
    UPanelWidget* TeamViewContainer; // 0x0320(0x0008)
    uint8_t Pad_00[0x80]; // 0x0328(0x0080)
};

// Class /Script/PropHunt.PropHuntScoreBoardPlayerHudView (Size=0x328, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C94C0)
class UPropHuntScoreBoardPlayerHudView : public UUserWidget {
public:
    UImage* AvatarImg; // 0x0300(0x0008)
    TWeakObjectPtr<ADFMPlayerState> PlayerState; // 0x0308(0x0008)
    uint8_t Pad_00[0x18]; // 0x0310(0x0018)
};

// Class /Script/PropHunt.PropHuntScoreBoardTeamHudView (Size=0x3A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C763C8)
class UPropHuntScoreBoardTeamHudView : public UUserWidget {
public:
    UDFTextBlock* TextTeamScore; // 0x0300(0x0008)
    UDFTextBlock* TextTeamName; // 0x0308(0x0008)
    UImage* ImageTeamId; // 0x0310(0x0008)
    TArray<UPropHuntScoreBoardItemHudView*> PropHuntScoreBoardItems; // 0x0318(0x0010)
    TSubclassOf<UPropHuntScoreBoardItemHudView> ItemViewBPClass; // 0x0328(0x0008)
    FName ItemViewContainer_Name; // 0x0330(0x0008)
    UPanelWidget* ItemViewContainer; // 0x0338(0x0008)
    int32_t CampID; // 0x0340(0x0004)
    uint8_t Pad_00[0x5C]; // 0x0344(0x005C)

    void BP_SetColor(bool isBlue); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BDEFC
};

// Class /Script/PropHunt.PropHuntSettlementComponent (Size=0x7B0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C7647C)
class UPropHuntSettlementComponent : public UDFMSettlementComponent {
public:
};

// Class /Script/PropHunt.PropHuntSettlementWatchFightHDNew (Size=0x3E0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C410)
class UPropHuntSettlementWatchFightHDNew : public USettlementWatchFightHDNew {
public:
    bool bHasValidLocalPlayerCamp; // 0x03D0(0x0001)
    bool bIsLocalPlayerCat; // 0x03D1(0x0001)
    bool bIsLocalPlayerMouse; // 0x03D2(0x0001)
    bool bIsSpectateTargetPinned; // 0x03D3(0x0001)
    uint8_t Pad_00[0x4]; // 0x03D4(0x0004)
    int32_t PropHuntShowRescueType; // 0x03D8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03DC(0x0004)
};

// Class /Script/PropHunt.PropHuntSettlementWatchFightNew (Size=0x438, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C360)
class UPropHuntSettlementWatchFightNew : public USettlementWatchFightNew {
public:
    bool bHasValidLocalPlayerCamp; // 0x0428(0x0001)
    bool bIsLocalPlayerCat; // 0x0429(0x0001)
    bool bIsLocalPlayerMouse; // 0x042A(0x0001)
    bool bIsSpectateTargetPinned; // 0x042B(0x0001)
    uint8_t Pad_00[0x4]; // 0x042C(0x0004)
    int32_t PropHuntShowRescueType; // 0x0430(0x0004)
    uint8_t Pad_01[0x4]; // 0x0434(0x0004)
};

// Class /Script/PropHunt.PropHuntShowCampHudController (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x12C0C4C0)
class UPropHuntShowCampHudController : public UBaseHudController {
public:
    UPropHuntShowCampHudView* PropHuntShowCampHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)
};

// Class /Script/PropHunt.PropHuntShowCampHudView (Size=0x420, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C9578)
class UPropHuntShowCampHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x10]; // 0x0410(0x0010)
};

// Class /Script/PropHunt.PropHuntSkillManagerComponent (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A0B48C)
class UPropHuntSkillManagerComponent : public UGPNetworkActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x0100(0x0018)
    float MaxFinalRealtimeAimDelta; // 0x0118(0x0004)
    uint8_t Pad_01[0x24]; // 0x011C(0x0024)

    void ClientAbortChangeAvatarBySpaceNotEnough(FVector_NetQuantize ServerLocation); // Flags=0x01020CC0, ParamsSize=0xC, Z_Construct=0x131BE0BC
    void ClientNotifyDashBegin(FVector_NetQuantize ServerLocation, FVector_NetQuantize ServerVelocity); // Flags=0x01020CC0, ParamsSize=0x18, Z_Construct=0x131BE0FC
    void ClientNotifyDashEnd(); // Flags=0x01020CC0, ParamsSize=0x0, Z_Construct=0x131BE13C
    void ServerReportThrowAim(FPropHuntThrowAimReport AimReport); // Flags=0x00220CC0, ParamsSize=0x14, Z_Construct=0x131BE17C
};

// Class /Script/PropHunt.PropHuntSlotChargingComponent (Size=0x318, Align=0x8, Flags=0x00B000A4, StaticClass=0x12A0B1FC)
class UPropHuntSlotChargingComponent : public UDFMSlotChargingComponent {
public:
};

// Class /Script/PropHunt.PropHuntSlotCharingByTagDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0BD30)
class UPropHuntSlotCharingByTagDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/PropHunt.PropHuntSpringArmComponent (Size=0x530, Align=0x10, Flags=0x00B000A4, StaticClass=0x129085CC)
class UPropHuntSpringArmComponent : public UGPSpringArmComponent {
public:

    bool AddSpringArmModifierByAsset(EGPSpringArmModifierType Type, UGPSpringArmModifierAsset* Asset, float TimeoutSec); // Flags=0x04020400, ParamsSize=0x18, Z_Construct=0x131BE23C
};

// Class /Script/PropHunt.PropHuntStatisticsComponent (Size=0x110, Align=0x8, Flags=0x00A000A4, StaticClass=0x1276448C)
class UPropHuntStatisticsComponent : public UDFMSOLStatisticsComponent {
public:
    AGameState_PropHunt* PropHuntGameState; // 0x0108(0x0008)

    void OnGPPlayerAbilityCast(AGPCharacter* Player, ECharingSlot Slot, int32_t SkillID, bool bCastOrEnd); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131BE27C
    void OnGPPlayerAbilityUse(AGPCharacter* Player, int32_t ExportId, int32_t SkillID, int32_t Num); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131BE2BC
    void OnServerUseItemFinished(uint64_t InPlayerUin, uint64_t InItemId, bool bIsSucceed); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131BE2FC
};

// Class /Script/PropHunt.PropHuntStatusTipsBannerHudView (Size=0x500, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AD434)
class UPropHuntStatusTipsBannerHudView : public UGPBaseHudView {
public:
    float AnimOutTime; // 0x0410(0x0004)
    uint8_t Pad_00[0x4]; // 0x0414(0x0004)
    FText Tip1_Draw; // 0x0418(0x0018)
    FText Tip1_Win; // 0x0430(0x0018)
    FText Tip1_Lose; // 0x0448(0x0018)
    FText Tip2_TimeFinish; // 0x0460(0x0018)
    FText Tip2_Win_EnemyAllDie; // 0x0478(0x0018)
    FText Tip2_Win_PropHuntBrickUpload; // 0x0490(0x0018)
    FText Tip2_Lose_TeammateAllDie; // 0x04A8(0x0018)
    FText Tip2_Lose_PropHuntBrickUpload; // 0x04C0(0x0018)
    FText Tip2_Win_EnemyAllEscape; // 0x04D8(0x0018)
    uint8_t Pad_01[0x10]; // 0x04F0(0x0010)

    void BP_HideTip(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131BE33C
    void BP_ShowTip(int32_t UIType, const FText& TipText1, const FText& TipText2); // Flags=0x08420800, ParamsSize=0x38, Z_Construct=0x131BE37C
    void OnAnimOutFinish(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BE3BC
    void OnShowFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BE3FC
};

// Class /Script/PropHunt.PropHuntStrengthenCountDownHudController (Size=0xA0, Align=0x8, Flags=0x009000A0, StaticClass=0x128AD508)
class UPropHuntStrengthenCountDownHudController : public UGPBaseHudController {
public:
    UPropHuntStrengthenCountDownHudView* StrengthenCountDownHudView; // 0x0088(0x0008)
    uint8_t Pad_00[0x10]; // 0x0090(0x0010)

    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BE47C
};

// Class /Script/PropHunt.PropHuntStrengthenCountDownHudView (Size=0x480, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273ADAC)
class UPropHuntStrengthenCountDownHudView : public UGPBaseHudView {
public:
    uint8_t Pad_00[0x10]; // 0x0410(0x0010)
    UDFTextBlock* MinuteAndSecond; // 0x0420(0x0008)
    UDFTextBlock* Millisecond; // 0x0428(0x0008)
    UDFRadialImage* DFRadialImage_180; // 0x0430(0x0008)
    UDFRadialImage* DFRadialImage; // 0x0438(0x0008)
    UDFRadialImage* DFRadialImage_1; // 0x0440(0x0008)
    UWidgetAnimation* LoopAnim; // 0x0448(0x0008)
    UWidgetAnimation* WBP_Breakthrough_BattleReport_Time_in; // 0x0450(0x0008)
    UWidgetAnimation* WBP_Breakthrough_BattleReport_Time_retard01; // 0x0458(0x0008)
    UWidgetAnimation* WBP_Breakthrough_BattleReport_Time_retard02; // 0x0460(0x0008)
    UWidgetAnimation* WBP_Breakthrough_BattleReport_Time_suspend; // 0x0468(0x0008)
    FName AudioName_Tick; // 0x0470(0x0008)
    FName MusicName_Last10S; // 0x0478(0x0008)

    void BeginStrengthenCountDown(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BE4BC
    void EndStrengthenCountDown(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BE4FC
};

// Class /Script/PropHunt.PropHuntTagManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x128AC54C)
class UPropHuntTagManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    void GetPropHuntTagRow(int32_t InMapID, FPropHuntTagRow& OutPropHuntTagRow); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x131BBFFC
};

// Class /Script/PropHunt.PropHuntTeamLocalPlayerInfoView (Size=0x8A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C570)
class UPropHuntTeamLocalPlayerInfoView : public UDFTeamLocalPlayerInfoView {
public:
    uint8_t Pad_00[0x8]; // 0x08A0(0x0008)
};

// Class /Script/PropHunt.PropHuntTeamPlayerInfoView (Size=0x860, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C620)
class UPropHuntTeamPlayerInfoView : public UDFTeamPlayerInfoView {
public:
};

// Class /Script/PropHunt.PropHuntThrowSelfCancelHudController (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x128AD5DC)
class UPropHuntThrowSelfCancelHudController : public UGPBaseHudController {
public:

    void OnThrowSelfCancelHintStateChange(bool bShowCancelHint); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131BE5FC
};

// Class /Script/PropHunt.PropHuntThrowSelfCancelHudView (Size=0x410, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AD6B0)
class UPropHuntThrowSelfCancelHudView : public UGPBaseHudView {
public:

    void EndThrowSelfSkill(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BE67C
};

// Class /Script/PropHunt.PropHuntThrowSelfMovementExtension (Size=0xB8, Align=0x8, Flags=0x009010A0, StaticClass=0x128C9630)
class UPropHuntThrowSelfMovementExtension : public UGPMovementExtension {
public:
    float FlightStartupGraceSeconds; // 0x0030(0x0004)
    uint8_t Pad_00[0x74]; // 0x0034(0x0074)
    UPropHuntMouseAbilityInstanceThrowSelf* AbilityInstance; // 0x00A8(0x0008)
    UGPCharacterMovementComponent* MovementComponent; // 0x00B0(0x0008)
};

// Class /Script/PropHunt.PropHuntThrowSelfPreviewComponent (Size=0x1D0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293A9E4)
class UPropHuntThrowSelfPreviewComponent : public UActorComponent {
public:
    APropHuntCharacter* OwnerChar; // 0x00F8(0x0008)
    UPropHuntCameraModeComponent* CameraModeComp; // 0x0100(0x0008)
    uint8_t Pad_00[0x90]; // 0x0108(0x0090)
    FTimerHandle FPPChargeDelayTimerHandle; // 0x0198(0x0008)
    uint8_t Pad_01[0x8]; // 0x01A0(0x0008)
    AGPPreviewLineActorBase* PreviewLineActor; // 0x01A8(0x0008)
    AActor* HitPointActor; // 0x01B0(0x0008)
    uint8_t Pad_02[0x8]; // 0x01B8(0x0008)
    UFXResourceContainerComponent* TrailFXComp; // 0x01C0(0x0008)
    uint8_t Pad_03[0x8]; // 0x01C8(0x0008)
};

// Class /Script/PropHunt.PropHuntTopBarHudController (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x128AD784)
class UPropHuntTopBarHudController : public UGPBaseHudController {
public:
    TSoftObjectPtr<UTexture2D> CatCampIcon; // 0x0088(0x0028)
    TSoftObjectPtr<UTexture2D> MouseCampIcon; // 0x00B0(0x0028)
    int32_t MaxPlayerCountPerTeam; // 0x00D8(0x0004)
    uint8_t Pad_00[0x4]; // 0x00DC(0x0004)
    UPropHuntTopBarHudView* TopBarHudView; // 0x00E0(0x0008)
    uint8_t Pad_01[0x10]; // 0x00E8(0x0010)

    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BE73C
    void OnPropHuntPlayerStatItemListChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BE77C
    void OnPropHuntScoreChange(int32_t PropHuntScore); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131BE7BC
};

// Class /Script/PropHunt.PropHuntTopBarHudView (Size=0x450, Align=0x8, Flags=0x00B010A0, StaticClass=0x1273AE84)
class UPropHuntTopBarHudView : public UGPBaseHudView {
public:
    UDFButton* TopBarButton; // 0x0410(0x0008)
    UDFTextBlock* TextRound; // 0x0418(0x0008)
    UDFTextBlock* TextRoundTime; // 0x0420(0x0008)
    UDFTextBlock* TextScore; // 0x0428(0x0008)
    UPropHuntTopBarTeamView* LocalTeamView; // 0x0430(0x0008)
    UPropHuntTopBarTeamView* EnemyTeamView; // 0x0438(0x0008)
    UDFImage* StrengthenStateIconWidget; // 0x0440(0x0008)
    FName StrengthenStateIconName; // 0x0448(0x0008)

    void BP_OnRoundStrengthen(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131BE7FC
    void BP_OnRoundStrengthenedEnd(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x131BE83C
    void OnRoundStrengthen(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BE87C
    void OnTopBarButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BE8BC
};

// Class /Script/PropHunt.PropHuntTopBarPlayerView (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x128AD858)
class UPropHuntTopBarPlayerView : public UUserWidget {
public:
    bool bPrintDebugLog; // 0x0300(0x0001)
    bool bCheckOffline; // 0x0301(0x0001)
    bool bCheckOfflinePlayer; // 0x0302(0x0001)
    uint8_t Pad_00[0x1]; // 0x0303(0x0001)
    TWeakObjectPtr<ADFMPlayerState> PlayerState; // 0x0304(0x0008)
    uint8_t Pad_01[0x4]; // 0x030C(0x0004)
    uint64_t PlayerUin; // 0x0310(0x0008)
    bool bIsDead; // 0x0318(0x0001)
    bool bIsMatchOver; // 0x0319(0x0001)
    uint8_t Pad_02[0x6]; // 0x031A(0x0006)

    void BP_UpdatePlayerState(bool InbIsDead, bool InbIsMatchOver, bool bPlayAnim); // Flags=0x08020800, ParamsSize=0x3, Z_Construct=0x131BE8FC
    void InitPlayer(ADFMPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BE93C
    void InitTopbar(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BE97C
    bool IsPlayerOut(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BE9BC
    void OnClientCharacterLiveStatusChanged(AGPPlayerState* InPlayerState, const int32_t CharacterLiveStatus); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BE9FC
    void ResetView(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BEA3C
    void UpdatePlayer(ADFMPlayerState* InPlayerState); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131BEA7C
    void UpdatePlayerState(bool InIsDead, bool InIsMatchOver, bool bPlayAnim); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x131BEABC
};

// Class /Script/PropHunt.PropHuntTopBarTeamView (Size=0x3A0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C76530)
class UPropHuntTopBarTeamView : public UUserWidget {
public:
    UDFImage* CampIconWidget; // 0x0300(0x0008)
    FName CampIconName; // 0x0308(0x0008)
    TSoftObjectPtr<UPaperSprite> CatCampIconSoft; // 0x0310(0x0028)
    TSoftObjectPtr<UPaperSprite> MouseCampIconSoft; // 0x0338(0x0028)
    uint8_t Pad_00[0x28]; // 0x0360(0x0028)
    int32_t TotalMemberCount; // 0x0388(0x0004)
    int32_t AliveMemberCount; // 0x038C(0x0004)
    int32_t DeadMemberCount; // 0x0390(0x0004)
    uint8_t Pad_01[0xC]; // 0x0394(0x000C)

    void BP_SetIsLocalTeam(bool bIsLocalTeam); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BEAFC
    void BP_SetTeamOut(bool isTeamOut); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BEB3C
    void BP_SetTeamWinRoundCount(int32_t RoundCount, bool bPlayAnim); // Flags=0x08020800, ParamsSize=0x8, Z_Construct=0x131BEB7C
    void BP_UpdateTeamMemberInfo(int32_t TotalCount, int32_t AliveCount, int32_t DeadCount); // Flags=0x08020800, ParamsSize=0xC, Z_Construct=0x131BEBBC
};

// Class /Script/PropHunt.PropHuntUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811AE8)
class UPropHuntUtil : public UObject {
public:

    TArray<ACharacter*> GetAllCharacterFromCamp(UObject* WorldContextObject, int32_t InCamp); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x131BEBFC
    FArmedForceDataInfo GetArmedForceDataRow(int32_t ArmedForceId); // Flags=0x00022401, ParamsSize=0xC0, Z_Construct=0x131BEC3C
    FSoftObjectPath GetArmsIconWithArmedForceId(UObject* WorldContextObject, int32_t ArmedForceId); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x131BEC7C
    float GetLeftTime(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BECBC
    ADFMCharacter* GetLocalCharacter(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BECFC
    int32_t GetLocalPlayerCamp(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BED3C
    ADFMPlayerState* GetLocalPlayerState(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BED7C
    int32_t GetLocalPlayerTeamID(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BEDBC
    FString GetMapName(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x131BEDFC
    float GetMatchTime(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131BEE3C
    uint64_t GetTeamLeaderID(UObject* WorldContextObject); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131BEE7C
    FString GetTeamPlayerNameByPlayerId(UObject* WorldContextObject, uint64_t PlayerId); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x131BEEBC
    bool IsInLocalPlayerTeamByUin(UObject* WorldContextObject, uint64_t PlayerId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x131BEEFC
    int32_t IsLocalPlayerTeamMateByUin(UObject* WorldContextObject, uint64_t PlayerId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x131BEF3C
    FString PruneString(FString inStr, int32_t maxLen); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131BEF7C
};

// Class /Script/PropHunt.PropHuntWeaponBarController (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x128AD92C)
class UPropHuntWeaponBarController : public UGPBaseHudController {
public:
    FTimerHandle StyleRefreshRetryHandle; // 0x0088(0x0008)

    bool ApplyWeaponBarStyle(int32_t InCamp); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BEFBC
    AGPPlayerState* GetWeaponBarPlayerState(); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BEFFC
    void OnCampReplicatedPropHunt(AGPPlayerState* InPlayerState); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131BF03C
    void RefreshWeaponBarStyle(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131BF07C
};

// Class /Script/PropHunt.PropHuntWeaponBarHudView (Size=0x898, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C6D0)
class UPropHuntWeaponBarHudView : public UDFMHDWeaponBarHudView {
public:

    void BP_SetWeaponStyle(bool bIsMouseCamp); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131BF0FC
};

// Class /Script/PropHunt.ProphuntRoundResultController (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x128AD0E4)
class UProphuntRoundResultController : public UGPBaseHudController {
public:
    FName ScoreBoardViewName; // 0x0088(0x0008)
    uint8_t Pad_00[0x8]; // 0x0090(0x0008)

    void OnClientPropHuntRoundStateChange(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BDAFC
};

} // namespace SDK
