#pragma once
// Package: /Script/PVE
#include "BasicTypes.hpp"
#include "PVE_structs.hpp"

namespace SDK {

class AActor;
class ADFMCharacter;
class AInventoryPickup;
class AIrisWorldGameState;
class AIrisWorldPlayerState;
class ASOLTeamSystem;
class ATriggerSphere;
class UActorComponent;
class UBaseUIView;
class UDFMPlayerResurrectComponent;
class UGameplayEffect;
class UInteractorComponent;
class UInventoryManager;
struct FDamageResultInfo;
struct FInGameMallConfigRow;
struct FInventoryItemInfo;
struct FItemID;
struct FKillInfo;
struct FTimerHandle;
enum class EAttachPosition : uint8_t;
enum class EEndPlayReason : uint8_t;
enum class EMeritObtainType : uint8_t;
enum class EPVEBuyItemErrorCode : uint8_t;

// Class /Script/PVE.DamageTriggerVolume (Size=0x3A0, Align=0x8, Flags=0x009000A4, StaticClass=0x129086A4)
class ADamageTriggerVolume : public ATriggerSphere {
public:
    TArray<TSubclassOf<UGameplayEffect>> DamageGameplayEffect; // 0x0378(0x0010)
    float OnceDamageValue; // 0x0388(0x0004)
    float DamageInterval; // 0x038C(0x0004)
    TArray<ADFMCharacter*> InVolumeCharacterArray; // 0x0390(0x0010)

    void OnVolumeBeginOverlap(AActor* OverlappedActor); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x131BF13C
    void OnVolumeEndOverlap(AActor* OverlappedActor); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x131BF17C
};

// Class /Script/PVE.PVECharacterExternalDamageComponent (Size=0x100, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290877C)
class UPVECharacterExternalDamageComponent : public UActorComponent {
public:
    float CharacterDamageInfluenceVehicleDamageRate; // 0x00F8(0x0004)
    bool bAddBuffDisableTagPVEGameMode; // 0x00FC(0x0001)
    uint8_t Pad_00[0x3]; // 0x00FD(0x0003)

    void OnTakeDamage(const FDamageResultInfo& DamageResultInfo); // Flags=0x00420401, ParamsSize=0x908, Z_Construct=0x131BF1FC
};

// Class /Script/PVE.PVECharacterPickupComponent (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x12908854)
class UPVECharacterPickupComponent : public UActorComponent {
public:
    UBaseUIView* PickupWeaponHUD; // 0x00F8(0x0008)
    FMulticastInlineDelegate OnClientHasPickupedItemNtf; // 0x0100(0x0010)
    UInteractorComponent* InteractorComponent; // 0x0110(0x0008)
    UInventoryManager* InventoryManager; // 0x0118(0x0008)
    TArray<FInventoryItemInfo> WeaponPickupArray; // 0x0120(0x0010)
    uint64_t LastDisplayedWeaponGid; // 0x0130(0x0008)
    float AutoPickupDeltaTime; // 0x0138(0x0004)
    uint8_t Pad_00[0x4]; // 0x013C(0x0004)

    void BeginPlay(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x131BF27C
    bool CheckInventoryCanAutoPickupByTime(AInventoryPickup* InventoryPickup); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131BF2BC
    bool CheckItemShouldAutoPickup(FItemID ItemID); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131BF2FC
    void EndPlay(TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x00080400, ParamsSize=0x1, Z_Construct=0x131BF33C
    FInGameMallConfigRow GetInGameMallConfigRowByItemId(FInventoryItemInfo ItemInfo); // Flags=0x04080401, ParamsSize=0x988, Z_Construct=0x131BF37C
    void OnServerPickupItemNtf(uint64_t Uin, const FInventoryItemInfo& InventoryItemInfo); // Flags=0x00480401, ParamsSize=0x908, Z_Construct=0x131BF3BC
    void ProcessAutoPickup(FInventoryItemInfo& InventoryItemInfo); // Flags=0x00480401, ParamsSize=0x900, Z_Construct=0x131BF3FC
    void ProcessPickupWeapon(FInventoryItemInfo ItemInfo); // Flags=0x04080401, ParamsSize=0x900, Z_Construct=0x131BF43C
    void Server2ClientPickupItemNtf(const FInventoryItemInfo InventoryItemInfo); // Flags=0x01080CC0, ParamsSize=0x900, Z_Construct=0x131BF47C
    void ShowPickupWeaponHUD(bool Show, FInventoryItemInfo ItemInfo); // Flags=0x00080401, ParamsSize=0x908, Z_Construct=0x131BF4BC
};

// Class /Script/PVE.PVEPlayerEcoSystemComponent (Size=0x128, Align=0x8, Flags=0x00B000A4, StaticClass=0x1290892C)
class UPVEPlayerEcoSystemComponent : public UActorComponent {
public:
    float FrequencyOfPassiveAddMerit; // 0x00F8(0x0004)
    float PassiveAddMerit; // 0x00FC(0x0004)
    float HitTargetLeastDamage; // 0x0100(0x0004)
    uint32_t LastContinueKillNum; // 0x0104(0x0004)
    float LastContinueKillTime; // 0x0108(0x0004)
    float LastPassiveAddMeritElapseTime; // 0x010C(0x0004)
    AIrisWorldPlayerState* OwnerPVEPlayerState; // 0x0110(0x0008)
    AIrisWorldGameState* PVEGameState; // 0x0118(0x0008)
    FTimerHandle ShowTotalGainMeritViewHandle; // 0x0120(0x0008)

    void ClientAddMeritByType(EMeritObtainType ObtainType); // Flags=0x01020CC0, ParamsSize=0x1, Z_Construct=0x131BF53C
    void ClientBuyItem(int64_t ExchangeID, int32_t Num, int32_t AttachPos); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131BF57C
    void ClientUnequipItem(FInventoryItemInfo InventoryItemInfo); // Flags=0x04020401, ParamsSize=0x900, Z_Construct=0x131BF5BC
    void InitializeComponent(); // Flags=0x00080400, ParamsSize=0x0, Z_Construct=0x131BF5FC
    void OnPocessedBy(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BF63C
    void ProcessServerAddMerit(float Merit); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131BF67C
    void Server2ClientBuyItemNotify(int64_t ItemId, int32_t TotalMerit, int32_t Count, EPVEBuyItemErrorCode ErrorCode); // Flags=0x01080CC0, ParamsSize=0x18, Z_Construct=0x131BF6BC
    void Server2ClientUnequipItemNotify(uint64_t ItemGid, EAttachPosition TargetAttachPos); // Flags=0x01080CC0, ParamsSize=0x10, Z_Construct=0x131BF6FC
    void ServerBuyItem(int64_t ExchangeID, int32_t Num, EAttachPosition AttachPos); // Flags=0x00280CC0, ParamsSize=0x10, Z_Construct=0x131BF83C
    void ServerUnequipItem(uint64_t ItemGID); // Flags=0x00280CC0, ParamsSize=0x8, Z_Construct=0x131BF87C
    void Server_AddMeritByType(EMeritObtainType ObtainType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131BF73C
    void Server_OnPlayerAssistEvent(const FKillInfo& KillInfo); // Flags=0x00420400, ParamsSize=0x238, Z_Construct=0x131BF77C
    void Server_OnPlayerKillEvent(FKillInfo& KillInfo); // Flags=0x00420400, ParamsSize=0x238, Z_Construct=0x131BF7BC
    void Server_OnPlayerMakeDamageEvent(const FDamageResultInfo& DamageResult); // Flags=0x00420400, ParamsSize=0x908, Z_Construct=0x131BF7FC
};

// Class /Script/PVE.PVEPlayerResurrectComponent (Size=0x148, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C765E4)
class UPVEPlayerResurrectComponent : public UDFMPlayerResurrectComponent {
public:
    bool bIsInRailRideState; // 0x0140(0x0001)
    uint8_t Pad_00[0x7]; // 0x0141(0x0007)
};

// Class /Script/PVE.PVETeamSystem (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C76698)
class APVETeamSystem : public ASOLTeamSystem {
public:
};

} // namespace SDK
