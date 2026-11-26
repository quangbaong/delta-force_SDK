#pragma once
// Package: /Script/SafeHouse
#include "BasicTypes.hpp"
#include "SafeHouse_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class ADFMCharacter;
class ADFMWeapon;
class AExponentialHeightFog;
class AGPCharacterBase;
class AInteractorBaseProxy;
class AInventoryPickup;
class AWeaponBase;
class UActorComponent;
class UAnimMontage;
class UAnimNotify;
class UAnimSequenceBase;
class UBoxComponent;
class UButton;
class UCameraComponent;
class UCameraShake;
class UCanvasPanel;
class UCurveFloat;
class UGPAudioEventAsset;
class UGameInstanceSubsystem;
class UImage;
class UInteractorBaseExecutor;
class UInventoryManager;
class ULuaHudView;
class ULuaUIBaseView;
class ULuaUIHudBaseView;
class UMaterialInterface;
class UObject;
class UParticleSystemComponent;
class USceneComponent;
class USkeletalMeshComponent;
class USlider;
class USphereComponent;
class UTimelineComponent;
class UUserWidget;
class UWeaponManagerComponent;
class UWidget;
class UWidgetAnimation;
class UWidgetComponent;
class UWorldSubsystem;
struct FBuildingUIInfo;
struct FNPCUIInfo;
struct FRangeTargetConfig;
struct FRotator;
struct FSavedTrans;
struct FSoftObjectPath;
struct FVector;
struct FVector2D;
enum class ECollectionCabinetSide : uint8_t;
enum class ECollectionRoomPutbackType : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EEndPlayReason : uint8_t;
enum class EMinigameDestroyMode : uint8_t;
enum class EMinigameMoveMode : uint8_t;
enum class EShowCabinetType : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class IconState : uint8_t;
enum class NPCIconState : uint8_t;
enum class SafeHouseDepartmentType : uint8_t;
enum class SafeHouseInteractiveType : uint8_t;
enum class SafeHouseNPCType : uint8_t;

// Class /Script/SafeHouse.AnimNotify_ResetWeapon (Size=0x38, Align=0x8, Flags=0x001120A0, StaticClass=0x12C0C780)
class UAnimNotify_ResetWeapon : public UAnimNotify {
public:
};

// Class /Script/SafeHouse.CollectionRoomPickupActorManager (Size=0x1C0, Align=0x8, Flags=0x001000A0, StaticClass=0x1273AF60)
class UCollectionRoomPickupActorManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x190]; // 0x0030(0x0190)

    UCollectionRoomPickupActorManager* Get(UObject* WorldContextObj); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131BF97C
    void GetDisplayCabinetTextureUVByGrid(const int32_t& GridId, int32_t& U, int32_t& V); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x131BF9BC
    AInventoryPickup* GetPickupActor(EShowCabinetType CabinetType, int32_t CabinetId, int32_t GridId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131BF9FC
    ACollectionRoomPickupPlaceActor* GetPlaceActorByCabinetAndGrid(EShowCabinetType CabinetType, int32_t CabinetId, int32_t GridId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131BFA3C
    bool HasPickupActorsNeedReset(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131BFA7C
    bool IsPickupActorsNeedReset(EShowCabinetType CabinetType, int32_t CabinetId, int32_t GridId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BFABC
    void RemoveAllAdapterPickups(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BFAFC
    void RemoveAllCollectionItems(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131BFB3C
    void RemoveCollectionItem(EShowCabinetType CabinetType, int32_t CabinetId, int32_t GridId); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131BFB7C
    void ResetPickupActor(EShowCabinetType CabinetType, int32_t CabinetId, int32_t GridId, bool bPutBack); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131BFBBC
};

// Class /Script/SafeHouse.CollectionRoomPickupPlaceActor (Size=0x398, Align=0x8, Flags=0x008000A4, StaticClass=0x12CA628C)
class ACollectionRoomPickupPlaceActor : public AActor {
public:
    EShowCabinetType CabinetType; // 0x0370(0x0004)
    ECollectionCabinetSide CabinetSide; // 0x0374(0x0001)
    uint8_t Pad_00[0x3]; // 0x0375(0x0003)
    int32_t CabinetId; // 0x0378(0x0004)
    int32_t GridId; // 0x037C(0x0004)
    bool bIsWeaponCabinet; // 0x0380(0x0001)
    uint8_t Pad_01[0x3]; // 0x0381(0x0003)
    int32_t U; // 0x0384(0x0004)
    int32_t V; // 0x0388(0x0004)
    uint8_t Pad_02[0x4]; // 0x038C(0x0004)
    uint64_t ItemGid; // 0x0390(0x0008)
};

// Class /Script/SafeHouse.CollectionRoomWeaponCabinet (Size=0x370, Align=0x8, Flags=0x008000A4, StaticClass=0x12908A04)
class ACollectionRoomWeaponCabinet : public AActor {
public:

    bool IsRewarehousing(); // Flags=0x08020C00, ParamsSize=0x1, Z_Construct=0x131BFC7C
    void Rewarehouse(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131BFCBC
    void SetToIdlePose(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131BFCFC
};

// Class /Script/SafeHouse.InteractorExecutor_Rewarehouse (Size=0x120, Align=0x8, Flags=0x003010A0, StaticClass=0x12C0C830)
class UInteractorExecutor_Rewarehouse : public UInteractorBaseExecutor {
public:
};

// Class /Script/SafeHouse.InteractorExecutor_SinglePutback (Size=0x1E8, Align=0x8, Flags=0x003010A0, StaticClass=0x128ADA00)
class UInteractorExecutor_SinglePutback : public UInteractorBaseExecutor {
public:
    TSoftObjectPtr<UAnimSequenceBase> FPPAnimationPath; // 0x0120(0x0028)
    float ItemPutbackDelay; // 0x0148(0x0004)
    float WeaponRestoreDelay; // 0x014C(0x0004)
    float FPPBlendInTime; // 0x0150(0x0004)
    float FPPBlendOutTime; // 0x0154(0x0004)
    TMap<ECollectionRoomPutbackType, UGPAudioEventAsset*> PutbackAudioEventMap; // 0x0158(0x0050)
    uint8_t Pad_00[0x18]; // 0x01A8(0x0018)
    UAnimMontage* CachedAnimMontage; // 0x01C0(0x0008)
    TWeakObjectPtr<AInteractor_CollectionRoomPutback> CachedPutbackInteractor; // 0x01C8(0x0008)
    TWeakObjectPtr<ACharacter> CachedOperatorCharacter; // 0x01D0(0x0008)
    uint8_t Pad_01[0x10]; // 0x01D8(0x0010)

    void OnFiringInterrupt(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BFDFC
    void OnNewInteractKeyDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131BFE3C
    void OnWeaponChangeInterrupt(AGPCharacterBase* GPCharacterBase, AWeaponBase* OldWeapon, AWeaponBase* NewWeapon); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131BFE7C
};

// Class /Script/SafeHouse.Interactor_CollectionRoomPutback (Size=0x11C0, Align=0x10, Flags=0x009000A4, StaticClass=0x12764568)
class AInteractor_CollectionRoomPutback : public AInteractorBaseProxy {
public:
    uint8_t Pad_00[0x20]; // 0x1190(0x0020)
    ACollectionRoomPickupPlaceActor* PlaceActor; // 0x11B0(0x0008)
    uint8_t Pad_01[0x8]; // 0x11B8(0x0008)

    void PutbackItem(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131BFD3C
    bool ShouldShowPutbackTips(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131BFD7C
};

// Class /Script/SafeHouse.IrisSafeHouseInteractorDepartmentTitle (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x128C96E8)
class UIrisSafeHouseInteractorDepartmentTitle : public UUserWidget {
public:
    UWidgetAnimation* WBP_Title_in; // 0x0300(0x0008)
    UWidgetAnimation* WBP_Title_out; // 0x0308(0x0008)
    bool bCanPlayAnim; // 0x0310(0x0001)
    uint8_t Pad_00[0x7]; // 0x0311(0x0007)
    UWidgetAnimation* AnimationToPlay; // 0x0318(0x0008)

    void SetInfo(FSoftObjectPath IconImgPath, const FText& Name); // Flags=0x0CC20800, ParamsSize=0x30, Z_Construct=0x131BFF3C
};

// Class /Script/SafeHouse.IrisSafeHouseInteractorIcon (Size=0x330, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ADAD4)
class UIrisSafeHouseInteractorIcon : public UUserWidget {
public:
    UWidgetAnimation* AnimationToPlay; // 0x0300(0x0008)
    UWidgetAnimation* WBP_SafeRoomInteraction3DTip_Icon_in; // 0x0308(0x0008)
    UWidgetAnimation* WBP_SafeRoomInteraction3DTip_Icon_out; // 0x0310(0x0008)
    UWidgetAnimation* WBP_SafeRoomInteraction3DTip_name_in; // 0x0318(0x0008)
    UWidgetAnimation* WBP_SafeRoomInteraction3DTip_name_out; // 0x0320(0x0008)
    bool bCanPlayAnim; // 0x0328(0x0001)
    bool bEnableLog; // 0x0329(0x0001)
    uint8_t Pad_00[0x6]; // 0x032A(0x0006)

    IconState GetCurState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131BFFFC
    void PlayCurrentAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C003C
    void SetInfo(FSoftObjectPath IconImgPath, const FText& Name, const FText& DeviceLevel, const FText& CapDeviceLevel, int32_t Type); // Flags=0x08C20800, ParamsSize=0x68, Z_Construct=0x131C007C
    void SetUIVisibility(ESlateVisibility state); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C00BC
    void SetVisibilityByOpacity(float opacity); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x131C00FC
};

// Class /Script/SafeHouse.IrisSafeHouseInteractorNPCIcon (Size=0x320, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ADBA8)
class UIrisSafeHouseInteractorNPCIcon : public UUserWidget {
public:
    UWidgetAnimation* AnimationToPlay; // 0x0300(0x0008)
    UWidgetAnimation* WBP_Interaction_Npc_in_1; // 0x0308(0x0008)
    UWidgetAnimation* WBP_Interaction_Npc_out_1; // 0x0310(0x0008)
    bool bCanPlayAnim; // 0x0318(0x0001)
    uint8_t Pad_00[0x7]; // 0x0319(0x0007)

    NPCIconState GetCurState(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C017C
    void SetInfo(FSoftObjectPath IconImgPath, const FText& Name); // Flags=0x08C20800, ParamsSize=0x30, Z_Construct=0x131C01BC
    void SetUIVisibility(ESlateVisibility state); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C01FC
};

// Class /Script/SafeHouse.IrisSafeHouseInteractorOperate (Size=0x310, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C7674C)
class UIrisSafeHouseInteractorOperate : public UUserWidget {
public:
    UWidget* OperatePanel; // 0x0300(0x0008)
    UCanvasPanel* Content; // 0x0308(0x0008)

    void RefreshUI(int32_t BuidingID); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x131C02BC
};

// Class /Script/SafeHouse.IrisSafeHouseInteractorView (Size=0x6A8, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ADC7C)
class UIrisSafeHouseInteractorView : public ULuaUIHudBaseView {
public:
    TArray<FBuildingUIInfo> BuildingInfos; // 0x0670(0x0010)
    TArray<FNPCUIInfo> NPCInfos; // 0x0680(0x0010)
    UIrisSafeHouseInteractorOperate* OperateView; // 0x0690(0x0008)
    UCanvasPanel* IconContainer; // 0x0698(0x0008)
    uint8_t Pad_00[0x8]; // 0x06A0(0x0008)

    void AddBuilding(ASafeHouseBuildingProxy* BuildingIns); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C02FC
    void AddInteractorCmp(USHInteractorBaseComponent* InteractorCmp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C033C
    UIrisSafeHouseInteractorNPCIcon* AddNPCICON(USHInteractorBaseComponent* InteractorCmp); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131C037C
    void RemoveBuilding(ASafeHouseBuildingProxy* BuildingIns); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C03BC
    void RemoveInteractorCmp(USHInteractorBaseComponent* InteractorCmp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C03FC
    bool RemoveNPCICON(USHInteractorBaseComponent* InteractorCmp); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131C043C
};

// Class /Script/SafeHouse.NewIrisSafeHouseInteractorView (Size=0x698, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ADE24)
class UNewIrisSafeHouseInteractorView : public ULuaHudView {
public:
    TArray<FBuildingUIInfo> BuildingInfos; // 0x0660(0x0010)
    TArray<FNPCUIInfo> NPCInfos; // 0x0670(0x0010)
    UIrisSafeHouseInteractorOperate* OperateView; // 0x0680(0x0008)
    UCanvasPanel* IconContainer; // 0x0688(0x0008)
    uint8_t Pad_00[0x8]; // 0x0690(0x0008)

    void AddBuilding(ASafeHouseBuildingProxy* BuildingIns); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C20BC
    void AddInteractorCmp(USHInteractorBaseComponent* InteractorCmp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C20FC
    UIrisSafeHouseInteractorNPCIcon* AddNPCICON(USHInteractorBaseComponent* InteractorCmp); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131C213C
    void RemoveBuilding(ASafeHouseBuildingProxy* BuildingIns); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C217C
    void RemoveInteractorCmp(USHInteractorBaseComponent* InteractorCmp); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C21BC
    bool RemoveNPCICON(USHInteractorBaseComponent* InteractorCmp); // Flags=0x08020800, ParamsSize=0x10, Z_Construct=0x131C21FC
};

// Class /Script/SafeHouse.RaidSelectMap (Size=0x700, Align=0x8, Flags=0x00B010A0, StaticClass=0x128ADD50)
class URaidSelectMap : public ULuaUIBaseView {
public:
    uint8_t Pad_00[0x8]; // 0x0618(0x0008)
    float ScaleConfig; // 0x0620(0x0004)
    uint8_t Pad_01[0x30]; // 0x0624(0x0030)
    float GoSpeed; // 0x0654(0x0004)
    FVector2D DefaultMapSize; // 0x0658(0x0008)
    uint8_t Pad_02[0x18]; // 0x0660(0x0018)
    UImage* MapBase; // 0x0678(0x0008)
    UWidget* MapPanel; // 0x0680(0x0008)
    UCanvasPanel* MapItemContainer; // 0x0688(0x0008)
    UWidget* RootCanvas; // 0x0690(0x0008)
    UButton* ScaleUpBtn; // 0x0698(0x0008)
    UButton* ScaleDownBtn; // 0x06A0(0x0008)
    USlider* ScaleSlider; // 0x06A8(0x0008)
    TMap<FString, TWeakObjectPtr<UUserWidget>> MapItemDic; // 0x06B0(0x0050)

    void AddMapItem(FString Name, UUserWidget* UI, FVector2D Position); // Flags=0x00880401, ParamsSize=0x20, Z_Construct=0x131C047C
    UUserWidget* GetMapItem(FString Name); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131C04BC
    void GoToMapItem(FString Name); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131C04FC
    void OnSliderDownButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C053C
    void OnSliderUpButtonClicked(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131C057C
    void OnSliderValueChanged(float Value); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131C05BC
    UUserWidget* RemoveMapItem(FString Name); // Flags=0x00080401, ParamsSize=0x18, Z_Construct=0x131C05FC
};

// Class /Script/SafeHouse.SHBuildingCameraComponent (Size=0xC90, Align=0x10, Flags=0x00B000A4, StaticClass=0x1293AAA0)
class USHBuildingCameraComponent : public UCameraComponent {
public:
    TSubclassOf<UCameraShake> CameraShakeClass; // 0x0C80(0x0008)
    uint8_t Pad_00[0x8]; // 0x0C88(0x0008)
};

// Class /Script/SafeHouse.SHBuildingWhiteDotComponent (Size=0x250, Align=0x10, Flags=0x00B000A4, StaticClass=0x1293AB5C)
class USHBuildingWhiteDotComponent : public USceneComponent {
public:
    bool bOverrideIconOffset; // 0x0240(0x0001)
    uint8_t Pad_00[0x3]; // 0x0241(0x0003)
    FVector2D IconOffset; // 0x0244(0x0008)
    uint8_t Pad_01[0x4]; // 0x024C(0x0004)
};

// Class /Script/SafeHouse.SHInteractorBaseComponent (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x18A6F89C)
class USHInteractorBaseComponent : public UActorComponent {
public:
    FText InteractorName; // 0x00F8(0x0018)
    float InteractDis; // 0x0110(0x0004)
    uint8_t Pad_00[0x4]; // 0x0114(0x0004)
    USHInteractorBasePattern* InteractorPattern; // 0x0118(0x0008)
    SafeHouseDepartmentType DepartmentType; // 0x0120(0x0001)
    uint8_t Pad_01[0x3]; // 0x0121(0x0003)
    int32_t DeviceId; // 0x0124(0x0004)
    bool bEnableIcon; // 0x0128(0x0001)
    uint8_t Pad_02[0x17]; // 0x0129(0x0017)

    FVector GetWhiteDot3DLoc(); // Flags=0x04820400, ParamsSize=0xC, Z_Construct=0x131C1CBC
    void OnBeginPlay(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C1CFC
    void OnEndPlay(TEnumAsByte<EEndPlayReason> EndPlayReason); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x131C1D3C
};

// Class /Script/SafeHouse.SHInteractorBasePattern (Size=0x30, Align=0x8, Flags=0x001010A1, StaticClass=0x1368F964)
class USHInteractorBasePattern : public UObject {
public:
    SafeHouseInteractiveType InteractiveType; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// Class /Script/SafeHouse.SHInteractorCallFunctionPattern (Size=0x50, Align=0x8, Flags=0x001010A0, StaticClass=0x12C0CBA0)
class USHInteractorCallFunctionPattern : public USHInteractorBasePattern {
public:
    FString FunctionName; // 0x0030(0x0010)
    FString Args; // 0x0040(0x0010)
};

// Class /Script/SafeHouse.SHInteractorNPCComponent (Size=0x190, Align=0x8, Flags=0x00B000A4, StaticClass=0x127647FC)
class USHInteractorNPCComponent : public USHInteractorBaseComponent {
public:
    SafeHouseNPCType NPCType; // 0x0140(0x0001)
    uint8_t Pad_00[0xF]; // 0x0141(0x000F)
    int32_t NPCID; // 0x0150(0x0004)
    bool bEnableInteraction; // 0x0154(0x0001)
    bool bEnableUIRotation; // 0x0155(0x0001)
    uint8_t Pad_01[0x2]; // 0x0156(0x0002)
    float ShowNameDist; // 0x0158(0x0004)
    float CanOperateDis; // 0x015C(0x0004)
    float MinHeightDiffToInteract; // 0x0160(0x0004)
    float CanOperateAngleFacing; // 0x0164(0x0004)
    float CanOperateAngleNotFacing; // 0x0168(0x0004)
    bool bFacingUI; // 0x016C(0x0001)
    bool bCanOperate; // 0x016D(0x0001)
    uint8_t Pad_02[0x2]; // 0x016E(0x0002)
    TWeakObjectPtr<UIrisSafeHouseInteractorNPCIcon> Interaction3DTipWidget; // 0x0170(0x0008)
    UWidgetComponent* Interaction3DTipWidgetCmp; // 0x0178(0x0008)
    TWeakObjectPtr<USkeletalMeshComponent> skeleton; // 0x0180(0x0008)
    uint8_t Pad_03[0x8]; // 0x0188(0x0008)

    FVector GetNPCInteractLoc(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C1DBC
    bool IsInteractionEnabled(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C1DFC
    void SetInfo(FSoftObjectPath IconImgPath, FText Name); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x131C1E3C
    void SetNPCInteractLoc(FVector newLoc); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C1E7C
    void SetNPCInteractRot(FRotator newRot); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C1EBC
    void SetUIVisibility(ESlateVisibility state); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C1EFC
    void SetupWidget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C1F3C
    void UpdateInteraction(bool bOperating, float Dist, float DistToScreenCenter); // Flags=0x08020800, ParamsSize=0xC, Z_Construct=0x131C1F7C
};

// Class /Script/SafeHouse.SHInteractorOpenUIPattern (Size=0x40, Align=0x8, Flags=0x001010A0, StaticClass=0x12C0CA40)
class USHInteractorOpenUIPattern : public USHInteractorBasePattern {
public:
    FString UIName; // 0x0030(0x0010)
};

// Class /Script/SafeHouse.SHInteractorPlayDialoguePattern (Size=0x40, Align=0x8, Flags=0x001010A0, StaticClass=0x12C0CAF0)
class USHInteractorPlayDialoguePattern : public USHInteractorBasePattern {
public:
    FString DialogEventName; // 0x0030(0x0010)
};

// Class /Script/SafeHouse.SafeHouseBuilding (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12764644)
class ASafeHouseBuilding : public AActor {
public:
    USHBuildingCameraComponent* CameraCmp; // 0x0370(0x0008)
    USHBuildingWhiteDotComponent* WhiteDotCmp; // 0x0378(0x0008)
    UParticleSystemComponent* UpgradeParticleCmp; // 0x0380(0x0008)
    UBoxComponent* BoxCmp; // 0x0388(0x0008)
    TWeakObjectPtr<UIrisSafeHouseInteractorIcon> Interaction3DTipWidget; // 0x0390(0x0008)
    TWeakObjectPtr<UIrisSafeHouseInteractorIcon> Interaction3DTipBgWidget; // 0x0398(0x0008)
    UWidgetComponent* Interaction3DTipWidgetCmp; // 0x03A0(0x0008)
    UWidgetComponent* Interaction3DTipBgWidgetCmp; // 0x03A8(0x0008)
    UBoxComponent* TriggerBoxCmp; // 0x03B0(0x0008)
    uint8_t Pad_00[0x10]; // 0x03B8(0x0010)
    float ThresholdAngle; // 0x03C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03CC(0x0004)
    UTimelineComponent* Timeline; // 0x03D0(0x0008)
    UCurveFloat* FloatCurve; // 0x03D8(0x0008)

    FVector GetBuldingInteractLoc(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C06FC
    FRotator GetBuldingInteractRot(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C073C
    FVector2D GetIcon2DOffset(); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x131C077C
    UBoxComponent* GetIntersetBox(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C07BC
    TSubclassOf<UCameraShake> GetShakeClass(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131C07FC
    void OnBeginInteract(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C083C
    void OnEndInteract(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C087C
    void PlayMeshEffect(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C08BC
    void PlayMeshEffectManually(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C08FC
    void PlayTurningAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C093C
    void Set3DUIMaterials(TArray<UMaterialInterface*> Materials); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C097C
    void SetAnimState(int32_t state); // Flags=0x08020800, ParamsSize=0x4, Z_Construct=0x131C09BC
    void SetBuldingInteractRot(FRotator newRot); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C09FC
    void SetCanPlayAnim(bool bCanPlay); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C0A3C
    void SetTurningData(UCurveFloat* Curve, float Angle); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C0A7C
    void SetUIVisibility(ESlateVisibility state); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C0ABC
    void SetUIVisibilityByOpacity(float Opacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C0AFC
    void SetupWidget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C0B3C
    void TimelineCallBack(float interVal); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x131C0B7C
    void TimelineFinishedCallBack(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131C0BBC
};

// Class /Script/SafeHouse.SafeHouseBuildingProxy (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x12908ADC)
class ASafeHouseBuildingProxy : public AActor {
public:
    ASafeHouseBuilding* BuildingIns; // 0x0370(0x0008)
    USphereComponent* WhiteDotSphereCmp; // 0x0378(0x0008)
    UCameraComponent* CameraCmp; // 0x0380(0x0008)
    TSubclassOf<UCameraShake> CurShakeClass; // 0x0388(0x0008)
    float CameraBlendTime; // 0x0390(0x0004)
    int32_t BuildingID; // 0x0394(0x0004)
    TMap<int32_t, FSavedTrans> BuildingTrans; // 0x0398(0x0050)
    FVector2D Icon2DOffset; // 0x03E8(0x0008)
    float MinDistToShow; // 0x03F0(0x0004)
    float ShowNameDist; // 0x03F4(0x0004)
    float ShowIconDist; // 0x03F8(0x0004)
    float MinHeightDiffToInteract; // 0x03FC(0x0004)
    bool bEnable3DUI; // 0x0400(0x0001)
    bool bHide3DUIWhenLocked; // 0x0401(0x0001)
    bool bEnableInteraction; // 0x0402(0x0001)
    bool bEnableUIRotation; // 0x0403(0x0001)
    bool bMeshVisible; // 0x0404(0x0001)
    uint8_t Pad_00[0x3]; // 0x0405(0x0003)
    float CanOperateDis; // 0x0408(0x0004)
    float CanOperateAngleFacing; // 0x040C(0x0004)
    float CanOperateAngleNotFacing; // 0x0410(0x0004)
    uint8_t Pad_01[0x4]; // 0x0414(0x0004)
    UCurveFloat* TurningFloatCurve; // 0x0418(0x0008)
    float TurningThresholdAngle; // 0x0420(0x0004)
    uint8_t Pad_02[0x4]; // 0x0424(0x0004)
    TArray<UMaterialInterface*> UIMaterials; // 0x0428(0x0010)
    bool bMeshEffectHasBeenPlayed; // 0x0438(0x0001)
    bool bUseCustomize3DUISize; // 0x0439(0x0001)
    uint8_t Pad_03[0x2]; // 0x043A(0x0002)
    FVector2D Customize3DUISize; // 0x043C(0x0008)
    bool bFacingUI; // 0x0444(0x0001)
    bool bIsDeviceLocked; // 0x0445(0x0001)
    bool bCanOperate; // 0x0446(0x0001)
    uint8_t Pad_04[0x6]; // 0x0447(0x0006)
    bool bEnableLog; // 0x044D(0x0001)
    uint8_t Pad_05[0x2]; // 0x044E(0x0002)

    void AddSeamlessFlag(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C0C3C
    int32_t GetBuildingID(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C0C7C
    FVector GetBuldingInteractLoc(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131C0CBC
    FVector GetCameraFocusOffset(); // Flags=0x08820800, ParamsSize=0xC, Z_Construct=0x131C0CFC
    FVector2D GetIcon2DOffset(); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x131C0D3C
    bool IsInteractionEnabled(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C0D7C
    void MeshUpgradeEffectPlayed(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x131C0DBC
    void SetAnimState(int32_t state); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131C0DFC
    void SetCountDownText(FString CountDownInfo); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C0E3C
    void SetCountDownVisible(bool Visible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C0E7C
    void SetDeviceLocked(bool bLocked); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C0EBC
    void SetInfo(FSoftObjectPath IconImgPath, FText Name, FText DeviceLevel, FText CapDeviceLevel, int32_t Type); // Flags=0x04820401, ParamsSize=0x68, Z_Construct=0x131C0EFC
    void SetUIVisibility(ESlateVisibility state); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131C0F3C
    void SetUseCustomize3DUISize(const bool& bEnable, const FVector2D& Size); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x131C0F7C
    void StartFocusOnBuilding(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C0FBC
    void StartPlayUpgradeParticle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C0FFC
    void StopFocusOnBuilding(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C103C
    void StopPlayUpgradeParticle(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131C107C
    void SwitchBuilding(TSubclassOf<UObject> BuildingClass, int32_t InBuildingLevel); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131C10BC
    void UpdateInteraction(bool bOperating, float Dist, float DistToScreenCenter); // Flags=0x08020800, ParamsSize=0xC, Z_Construct=0x131C10FC
};

// Class /Script/SafeHouse.SafeHouseDepartment (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12908BB4)
class ASafeHouseDepartment : public AActor {
public:
    UIrisSafeHouseInteractorDepartmentTitle* TitleUserWidget; // 0x0370(0x0008)
    UWidgetComponent* TitleWidgetCmp; // 0x0378(0x0008)
    SafeHouseDepartmentType DepartmentType; // 0x0380(0x0001)
    uint8_t Pad_00[0x3]; // 0x0381(0x0003)
    float ShowTitleDist; // 0x0384(0x0004)
    bool EnalbeAnim; // 0x0388(0x0001)
    uint8_t Pad_01[0x7]; // 0x0389(0x0007)

    void SetInfo(FSoftObjectPath IconImgPath, FText Name); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x131C117C
};

// Class /Script/SafeHouse.SafeHouseGameplayDelegates (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x1273B038)
class USafeHouseGameplayDelegates : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnSafeHouseAreaLevelUp; // 0x0030(0x0010)
    FMulticastInlineDelegate WeaponRackResetWeapon; // 0x0040(0x0010)
    FMulticastInlineDelegate WeaponRackRewarehouse; // 0x0050(0x0010)
    FMulticastInlineDelegate OnPickupPutBack; // 0x0060(0x0010)
    FMulticastInlineDelegate OnPickupInteractPutBack; // 0x0070(0x0010)

    USafeHouseGameplayDelegates* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C12FC
    void SafeHouseAreaLevelUp(FText AreaName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131C133C
};

// Class /Script/SafeHouse.SafeHouseGameplayUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811BB4)
class USafeHouseGameplayUtils : public UObject {
public:

    TArray<FString> GetSafeHouseAreaLevels(UObject* WorldContextObj, FString AreaName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131C137C
    void NotifyEnter3DSafeHouse(UObject* WorldContextObj, bool bEnter); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C13BC
    void SetCharacterStamina(ADFMCharacter* Character, float Stamina, float MaxStamina); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C13FC
    void SetCharacterStaminaChangeRate(ADFMCharacter* Character, float ChangeRate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C143C
};

// Class /Script/SafeHouse.SafeHouseInteractorCommonView (Size=0x670, Align=0x8, Flags=0x00B010A0, StaticClass=0x12C0C8E0)
class USafeHouseInteractorCommonView : public ULuaUIHudBaseView {
public:
};

// Class /Script/SafeHouse.SafeHouseLightCtrl (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12764720)
class ASafeHouseLightCtrl : public AActor {
public:
    TWeakObjectPtr<AExponentialHeightFog> SafeHouseHeightFog; // 0x0370(0x0008)

    ASafeHouseLightCtrl* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C14BC
    void ToggleHeightFog(bool enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131C14FC
};

// Class /Script/SafeHouse.SafeHouseMinigameData (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C768B4)
class ASafeHouseMinigameData : public AActor {
public:
    TArray<float> DurationLevels; // 0x0370(0x0010)
    int32_t ActiveTargetCount; // 0x0380(0x0004)
    float RespawnDelay; // 0x0384(0x0004)
    EMinigameMoveMode MoveMode; // 0x0388(0x0001)
    uint8_t SpeedLevel; // 0x0389(0x0001)
    uint8_t Pad_00[0x6]; // 0x038A(0x0006)
    TArray<float> SpeedValues; // 0x0390(0x0010)
    TArray<FRangeTargetConfig> MinigameTargetConfigs; // 0x03A0(0x0010)
    EMinigameDestroyMode DestroyMode; // 0x03B0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03B1(0x0003)
    float CountdownDuration; // 0x03B4(0x0004)
    float AnimPlayRate; // 0x03B8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03BC(0x0004)
};

// Class /Script/SafeHouse.SafeHouseRangeData (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C76800)
class ASafeHouseRangeData : public AActor {
public:
    TArray<FRangeTargetConfig> AllNormalRangeTargetConfigs; // 0x0370(0x0010)
    TArray<float> AllHealthRanges; // 0x0380(0x0010)
    TArray<float> LateralSpeedLevels; // 0x0390(0x0010)
    FVector2D LateralRandomFlipInterval; // 0x03A0(0x0008)
    bool bPauseLateralOnDead; // 0x03A8(0x0001)
    bool bShowDamageHUD; // 0x03A9(0x0001)
    uint8_t Pad_00[0x2]; // 0x03AA(0x0002)
    float LowHealthValue; // 0x03AC(0x0004)
    float HealFallbackDelay; // 0x03B0(0x0004)
    float ContinuousDamagePerSecond; // 0x03B4(0x0004)
    TSubclassOf<AActor> RangeTargetClass; // 0x03B8(0x0008)
    FVector RangeTargetAttachLoc; // 0x03C0(0x000C)
    FRotator RangeTargetAttachRot; // 0x03CC(0x000C)
    FName RangeTargetAttachBoneName; // 0x03D8(0x0008)
    UAnimSequenceBase* RangeTargetDownAnim; // 0x03E0(0x0008)
    float EnemyRebornTime; // 0x03E8(0x0004)
    float FriendRebornTime; // 0x03EC(0x0004)
};

// Class /Script/SafeHouse.SafeHouseRangeUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811C80)
class USafeHouseRangeUtil : public UObject {
public:

    void ApplyRangeGamePlayModeToCharacter(ADFMCharacter* DFMCharacter, EDFMGamePlayMode GamePlayMode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C16FC
    void CancelCharacterAiming(ADFMCharacter* DFMCharacter); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x131C173C
    void CancelFirstEquipAnim(ADFMCharacter* DFMCharacter); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x131C177C
    void CancelWeaponZoom(ADFMCharacter* DFMCharacter, bool IsQuickZoom); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C17BC
    void ClearFirstActiveWeapons(ADFMCharacter* DFMCharacter); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x131C17FC
    void DynamicAddRangeInvisibleHudState(UObject* WorldContextObj, TArray<FName> HudNameList); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x131C183C
    void ForceRegisterNavData(UObject* WorldContextObj); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x18A6DDD4
    void InitPlayerAmmo_MP(UWeaponManagerComponent* WeaponMgr, bool bUnlimitedAmmo); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C187C
    void InitPlayerAmmo_SOL(UInventoryManager* InvMgr, UWeaponManagerComponent* WeaponMgr, TMap<uint64_t, uint64_t>& WeaponAmmoMapping, bool bUnlimitedAmmo); // Flags=0x00422401, ParamsSize=0x68, Z_Construct=0x131C18BC
    bool IsCharacterAiming(ADFMCharacter* DFMCharacter); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C18FC
    bool IsInCollectionRoom(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C193C
    bool IsInRange(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131C197C
    bool IsZooming(ADFMCharacter* DFMCharacter); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C19BC
    void NotifyEnterRange(UObject* WorldContextObj, bool bEnter); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C19FC
    void PlayFirstEquipAnim(ADFMCharacter* DFMCharacter); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x131C1A3C
    void RecoverPlayerAmmo_SOL(UInventoryManager* InvMgr); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x131C1A7C
    void SetAllowAimOn(ADFMCharacter* DFMCharacter, bool bAllowAimOn); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C1ABC
    void SetRangeDamageMode(UObject* WorldContextObj, bool bSOL); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C1AFC
    void SetRangeDamageModeByGamePlayMode(UObject* WorldContextObj, EDFMGamePlayMode GamePlayMode); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C1B3C
    void SetWeaponAction(ADFMCharacter* DFMCharacter, bool Enable); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C1BBC
    void SetupRangeWeapon(ADFMWeapon* RangeWeapon, bool bIsMiniWorld); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C1B7C
    void SwitchToWeapon(ADFMCharacter* DFMCharacter, uint32_t EquipPosition); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131C1BFC
};

} // namespace SDK
