#pragma once
// Package: /Script/DFMWeaponAssemble
#include "BasicTypes.hpp"
#include "DFMWeaponAssemble_structs.hpp"

namespace SDK {

class AActor;
class ADirectionalLight;
class AEmitter;
class AExponentialHeightFog;
class AGPPlayerCameraManager;
class AGPPlayerController;
class ALevelSequenceActor;
class ALightShadowVolume;
class ANZSkyBoxActor;
class APlayerCameraManager;
class APostProcessVolume;
class ASkeletalMeshActor;
class ASkyLight;
class AVehicleFrontendActor;
class UActorComponent;
class UAnimInstance;
class UAnimMontage;
class UAnimSequence;
class UBlueprintFunctionLibrary;
class UCommandlet;
class UCurveFloat;
class UDFMImage;
class UDataTableSystemManagerBase;
class UDeveloperSettings;
class UGPModularWeaponDesc;
class UGameInstanceSubsystem;
class UImage;
class ULightComponentBase;
class UMeshComponent;
class UMobilePlayerInput;
class UModularApperanceBaseProvider;
class UModularWeaponDesc;
class UModularWeaponDynamicSkeletalMeshComponent;
class UModularWeaponMeshProxy;
class UModularWeaponSkeletalMeshComponent;
class UObject;
class UPaperSprite;
class URuntimeIconManager;
class URuntimeTile;
class USceneCaptureComponent2D;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class UTexture2D;
class UTextureRenderTarget2D;
class UVehicleFrontendContext;
class UWeaponAdapterItemBase;
class UWeaponSkinApperanceModiferBase;
class UWorld;
class UWorldSubsystem;
struct FAmmoLoadoutSchemeInfo;
struct FBeginCamParams;
struct FFastEquipResult;
struct FGPAssemblePartNode;
struct FGPAssemblePartSocket;
struct FGPModularWeaponPartNode;
struct FGPWeaponDescInfo;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FGunCameraParamsRow;
struct FGunPresetRow;
struct FHeroItemFashionStruct;
struct FIntVector;
struct FItemInfoContext;
struct FLoadedMeshRecord;
struct FMobileDOFInfo;
struct FModularContext;
struct FModularWeaponInfo;
struct FPartsDataRow;
struct FPinchParams;
struct FRTIConfigRow;
struct FRTILightBPData;
struct FRTIOriginLightComponentData;
struct FRTIParamData;
struct FRotator;
struct FSoftObjectPath;
struct FTimerHandle;
struct FVector;
struct FVector2D;
struct FWeaponAllPresetGenerateContext;
struct FWeaponFallbackInfo;
struct FWeaponPresetGenerateParam;
struct FWeaponPresetGeneratePartSocket;
struct FWeaponSkinInfo;
struct FWeaponSkin_TexasPoker_Card;
enum class EAdapterItemType : uint8_t;
enum class EAssemblerCamPoint : uint8_t;
enum class EAssemblerCameraType : uint8_t;
enum class EAttachPosition : uint8_t;
enum class ERelativeTransformSpace : uint8_t;
enum class EWeaponExtraModelType : uint8_t;
enum class EWeaponPartMeshType : uint8_t;

// Class /Script/DFMWeaponAssemble.AssembleWeaponActor (Size=0x630, Align=0x8, Flags=0x009000A4, StaticClass=0x16FD6040)
// Interfaces: WeaponSkinModifierInterface(+0x370), WeaponMeshDebugLogInterface(+0x380)
class AAssembleWeaponActor : public AActor {
public:
    uint8_t Pad_00[0x30]; // 0x0370(0x0030)
    UModularApperanceBaseProvider* ModularApperanceBaseProvider; // 0x03A0(0x0008)
    UAssembleWeaponNodeTree* NodeTree; // 0x03A8(0x0008)
    UAssembleWeaponNodeTree* SnapshotNodeTree; // 0x03B0(0x0008)
    TMap<int16_t, USkeletalMeshComponent*> MeshComMap; // 0x03B8(0x0050)
    TMap<FSoftObjectPath, USkeletalMesh*> ItemIdToMeshMap; // 0x0408(0x0050)
    USkeletalMeshComponent* RootPartMesh; // 0x0458(0x0008)
    FWeaponFallbackInfo WeaponFallbackInfo; // 0x0460(0x0068)
    UModularWeaponDesc* Desc; // 0x04C8(0x0008)
    UAnimSequence* PendantAnimSequence; // 0x04D0(0x0008)
    UAnimMontage* PendantAnimMontage; // 0x04D8(0x0008)
    FName CurrentDescRowName; // 0x04E0(0x0008)
    TSubclassOf<UObject> FlodingGunAnimClass; // 0x04E8(0x0008)
    UAnimInstance* FlodingGunAnimInstance; // 0x04F0(0x0008)
    uint8_t bIdle : 1; // 0x04F8 (bit 0, mask 0x01)
    uint8_t bStreamInFullTex : 1; // 0x04F8 (bit 1, mask 0x02)
    uint8_t Pad_01[0x17]; // 0x04F9(0x0017)
    FScriptDelegate OnDynamicLoadMeshesComplete; // 0x0510(0x0010)
    uint8_t Pad_02[0x38]; // 0x0520(0x0038)
    UWeaponDataComponentAdapterSimple* AdapterComponent; // 0x0558(0x0008)
    TArray<UWeaponSkinApperanceModiferBase*> SkinApperanceModifers; // 0x0560(0x0010)
    uint8_t Pad_03[0x28]; // 0x0570(0x0028)
    uint64_t PreviewPresetId; // 0x0598(0x0008)
    uint64_t PreviewSkinApperanceId; // 0x05A0(0x0008)
    EWeaponPartMeshType LoadMeshType; // 0x05A8(0x0001)
    bool bSameTeam; // 0x05A9(0x0001)
    bool IsDisplayAdapter; // 0x05AA(0x0001)
    uint8_t Pad_04[0x1]; // 0x05AB(0x0001)
    float CalBoundMax; // 0x05AC(0x0004)
    float CalBoundMin; // 0x05B0(0x0004)
    bool bCreateForPreview; // 0x05B4(0x0001)
    uint8_t Pad_05[0x3]; // 0x05B5(0x0003)
    UModularWeaponMeshProxy* MeshProxy; // 0x05B8(0x0008)
    bool bEnalbePartOffset; // 0x05C0(0x0001)
    bool Use3PTemplateMaterial; // 0x05C1(0x0001)
    uint8_t Pad_06[0x2]; // 0x05C2(0x0002)
    int32_t ForceLod; // 0x05C4(0x0004)
    UModularWeaponSkeletalMeshComponent* MainWeaponMeshSkeletalComponent; // 0x05C8(0x0008)
    FVector FixedTransformPosition; // 0x05D0(0x000C)
    FVector LastFixedTransformPosition; // 0x05DC(0x000C)
    uint8_t Pad_07[0x8]; // 0x05E8(0x0008)
    float TickCounter; // 0x05F0(0x0004)
    bool bUseInEditorView; // 0x05F4(0x0001)
    bool bNeedMergeMeshWeapon1POr3P; // 0x05F5(0x0001)
    uint8_t Pad_08[0xA]; // 0x05F6(0x000A)
    FGameplayTagContainer mSkinUseScene; // 0x0600(0x0020)
    FString ErrorInfo; // 0x0620(0x0010)

    int16_t AddNewPart(uint64_t ItemId, FItemInfoContext ItemInfo, int16_t ParentNodeIndex, uint32_t SocketId, uint64_t GUID); // Flags=0x00020401, ParamsSize=0x80, Z_Construct=0x1312C7FC
    void AddSkinUseSceneTag(const FGameplayTag& Tag); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x1312C83C
    void AddSkinUseSceneTagByName(FName TagName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1312C87C
    void CacheSkeletalMeshRef(FSoftObjectPath SoftObjectPath, USkeletalMesh* Mesh); // Flags=0x00880401, ParamsSize=0x20, Z_Construct=0x1312C8BC
    void ClearDebugBounds(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312C8FC
    void ClearSkinLoading(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C93C
    void ClearSkinUseScenes(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312C97C
    void ClearSnapshotNodeTree(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C9BC
    void CopyChild(int16_t SrcPartIndex, int16_t DesPartIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312C9FC
    UModularWeaponDynamicSkeletalMeshComponent* CreateDynamicSkeletalMeshComponent(USkeletalMeshComponent* ParentSkeletalMeshComponent, FName AttachName, uint64_t ItemGid, uint64_t ItemId, USkeletalMesh* SkeletalMesh); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x1312CA3C
    void CreatePreviewGunOnScene(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312CA7C
    void CreateRootPart(const FPartsDataRow& PartDataRow, uint64_t GUID); // Flags=0x00420401, ParamsSize=0x1A8, Z_Construct=0x1312CABC
    void CreateWeaponFromDesc(UModularWeaponDesc* Desc, bool isAsync); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312CAFC
    void CreateWeaponFromDescId(uint64_t DescId, bool isAsync); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312CB3C
    void CreateWeaponFromDescWithRedir(UModularWeaponDesc* Desc, bool bInRedirMeshType, bool isAsync); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312CB7C
    void CreateWeaponFromNodes(TArray<FGPModularWeaponPartNode>& Nodes, FWeaponSkinInfo SkinInfo, bool isAsync); // Flags=0x00420401, ParamsSize=0xE8, Z_Construct=0x1312CBBC
    void CreateWeaponFromNodesV2(TArray<FGPModularWeaponPartNode>& Nodes, FWeaponSkinInfo SkinInfo, bool bIsBipodDeploy, bool IsFolding, bool isAsync, bool bInRedirMeshType); // Flags=0x00420401, ParamsSize=0xE8, Z_Construct=0x1312CBFC
    void CreateWeaponFromRow(const FGunPresetRow& GunRow, bool isAsync); // Flags=0x00420401, ParamsSize=0x40, Z_Construct=0x1312CC3C
    void DrawDebugBounds(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312CC7C
    void FullTextureStreamIn(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312CCBC
    FVector GetBoundsCenterOffset(); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x1312CCFC
    bool GetFixWorldTransformLocationDirty(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312CD3C
    UModularWeaponDesc* GetModularWeaponDesc(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312CD7C
    UModularWeaponDesc* GetModularWeaponDescFallback(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312CDBC
    USkeletalMeshComponent* GetOrNewSkeletalCom(int16_t Index, uint64_t ItemId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x1312CDFC
    FVector GetPartCenterLocation(int16_t PartIndex, bool bScreenPos); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1312CE3C
    FVector2D GetPartCenterLocationOnViewport(int16_t PartIndex); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x1312CE7C
    FVector GetPartOffset(int16_t PartIndex); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1312CEBC
    bool GetPendantSocketLocation(FVector& PendantSocketLoc, const TEnumAsByte<ERelativeTransformSpace> RelativeTransformSpace); // Flags=0x00C20401, ParamsSize=0x10, Z_Construct=0x1312CEFC
    TArray<FName> GetSkinUseSceneNames(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x1312CF3C
    FVector GetSocketLocation(int16_t PartIndex, int16_t SocketIndex, bool bScreenPos); // Flags=0x00820401, ParamsSize=0x14, Z_Construct=0x1312CF7C
    FVector GetSocketLocationByRelative(int16_t PartIndex, int16_t SocketIndex, const TEnumAsByte<ERelativeTransformSpace> RelativeTransformSpace); // Flags=0x00820401, ParamsSize=0x14, Z_Construct=0x1312CFBC
    FVector GetSocketLocationByRoot(uint32_t SocketId, bool bScreenPos); // Flags=0x00820401, ParamsSize=0x14, Z_Construct=0x1312CFFC
    FVector2D GetSocketLocationByRootOnViewport(uint32_t SocketId); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x1312D03C
    FVector GetSocketLocationBySocketGUID(const uint64_t SocketGUID); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x1312D07C
    FVector GetSocketLocationBySocketName(FName SocketName); // Flags=0x00820401, ParamsSize=0x14, Z_Construct=0x1312D0BC
    FVector GetSocketLocationBySocketNameWithRTS(FName SocketName, const TEnumAsByte<ERelativeTransformSpace> RelativeTransformSpace); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x1312D0FC
    FVector2D GetSocketLocationOnViewport(int16_t PartIndex, int16_t SocketIndex); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x1312D13C
    FVector2D GetSocketLocationOnViewportBySocketGUID(const uint64_t SocketGUID); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1312D17C
    FVector2D GetSocketLocationOnViewportBySocketName(FName SocketName); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1312D1BC
    FVector GetSocketOffset(int16_t ParentPartIndex, int16_t SocketIndex); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1312D1FC
    bool HasCacheSkeletalMesh(FSoftObjectPath SoftObjectPath, USkeletalMesh*& OutMesh); // Flags=0x40C80401, ParamsSize=0x28, Z_Construct=0x1312D23C
    bool HasSkinUseSceneTagByName(FName TagName); // Flags=0x54020401, ParamsSize=0xC, Z_Construct=0x1312D27C
    bool IsFindSocketBySocketName(FName SocketName); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1312D2BC
    bool IsFullTextureStreamIn(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312D2FC
    bool IsMerged(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312D33C
    bool IsNeedMergeMesh(); // Flags=0x00020400, ParamsSize=0x1, Z_Construct=0x1312D37C
    bool IsSkeletalMeshNeedTick(uint64_t ItemId); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x1312D3BC
    USkeletalMeshComponent* NewSkeletalCom(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312D3FC
    void OnBuildMergeMeshComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312D43C
    void OnDescAddPartCallback(const FGPModularWeaponPartNode& Node); // Flags=0x00420401, ParamsSize=0x128, Z_Construct=0x1312D47C
    void OnLoadAnimInstance(const FSoftObjectPath& SoftPath); // Flags=0x00C80401, ParamsSize=0x18, Z_Construct=0x1312D4BC
    void OnPlayPendantAnimationEnd(UAnimMontage* Montage, bool bInterrupted); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312D4FC
    void OnSkeletalMeshSetup(UModularWeaponDynamicSkeletalMeshComponent* DynamicMeshComponent); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x1312D53C
    void PlayPartDefaultAnimByIndex(int16_t PartIndex); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x1312D57C
    void PlayPendantAnimation(const FSoftObjectPath& PendantAnimSequencePath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x1312D5BC
    void PlayPendantAnimationByPendantID(const uint64_t PendantItemID); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312D5FC
    void PostBuildCompleteTickOneFrame(float DT, const FTimerHandle& TimerHandle); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x1312D63C
    void PrepareSnapshotNodeTreeFromDesc(UModularWeaponDesc* InDesc, const bool bRefreshSocketNodeFlag); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312D67C
    void RemoveNewPart(uint64_t ParentGuid, uint32_t SocketId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312D6BC
    void RemovePart(int16_t ParentPartNodeIndex, int16_t SlotIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312D6FC
    void RemoveSkinUseSceneTag(const FGameplayTag& Tag); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x1312D73C
    void RemoveSkinUseSceneTagByName(FName TagName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1312D77C
    void Reset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312D7BC
    void SetAllSkeletalOutLine(int32_t DepthValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312D7FC
    void SetForceLod(int32_t Lod); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312D83C
    void SetPreviewDynamicEffect(bool InPreviewDynamicEffect); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312D87C
    void SetSkeletalOutLine(int16_t PartIndex, int32_t DepthValue); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312D8BC
    void SetSkinUseScene(const FGameplayTagContainer& InScenes); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x1312D8FC
    void SetSkinUseSceneByNames(const TArray<FName>& InTagNames); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1312D93C
    void SetUseInRTCapture(bool InbUseInRTCapture, bool InbWhiteIcon); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x1312D9BC
    void SetVisibility(bool bVisible); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312D9FC
    void SetWeaponPartOffsetEnable(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312DA3C
    void SetWorldTransformLocation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312DA7C
    void SetupSkelatalMeshComponentTree(int32_t PartNodeIndex, int32_t ParentNodeIndex, FName SocketName); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x1312D97C
    void UpdateFixWorldTransformLocation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312DABC
    void UpdateFoldState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312DAFC
};

// Class /Script/DFMWeaponAssemble.AssembleWeaponDataLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1281108C)
class UAssembleWeaponDataLibrary : public UObject {
public:

    FFastEquipResult AddNodeToDesc(UModularWeaponDesc* Desc, uint64_t ItemId, FItemInfoContext ItemInfo, uint64_t GUID, uint64_t ParentGid, uint32_t SocketId, bool bOnlyForCheck); // Flags=0x00022401, ParamsSize=0x100, Z_Construct=0x1312DF3C
    FFastEquipResult AddNodeToDescFromParentNode(UModularWeaponDesc* Desc, uint64_t ItemId, FItemInfoContext ItemInfo, uint64_t GUID, uint32_t SocketId, const FGPModularWeaponPartNode ParentNode, bool bOnlyForCheck, bool bFillVirtualParts); // Flags=0x00022401, ParamsSize=0x228, Z_Construct=0x1312DF7C
    FFastEquipResult AddNodeToDescFromSocketGUID(UModularWeaponDesc* Desc, uint64_t ItemID, uint64_t ItemGUID, FItemInfoContext ItemInfo, uint64_t SocketGUID, bool bOnlyForCheck); // Flags=0x00022401, ParamsSize=0x100, Z_Construct=0x1312DFBC
    FFastEquipResult AutoAddNodeToDesc(UModularWeaponDesc* Desc, uint64_t ItemId, FItemInfoContext ItemInfo, uint64_t GUID, bool bOnlyForCheck); // Flags=0x00022401, ParamsSize=0xF8, Z_Construct=0x1312DFFC
    FFastEquipResult AutoRemoveNodeFromDescWithSocketGUID(UModularWeaponDesc* Desc, uint64_t SocketGUID, bool bOnlyForCheck); // Flags=0x00022401, ParamsSize=0x90, Z_Construct=0x1312E03C
    FFastEquipResult AutoRemoveNodeFromeDesc(UModularWeaponDesc* Desc, uint64_t ItemId, uint64_t GUID, bool bOnlyForCheck); // Flags=0x00022401, ParamsSize=0x98, Z_Construct=0x1312E07C
    void BaseRefreshSocketNodeFlagFromWeaponDesc(UModularWeaponDesc* Desc, const uint64_t PartNodeIndex, const bool bIsSimulateParentNode); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E0BC
    float CalculateWeaponPrice(UModularWeaponDesc* ModularWeaponDesc); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E0FC
    float CalculateWeaponWeight(UModularWeaponDesc* ModularWeaponDesc); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E13C
    float CalculateWeaponWeightByDescInfo(const FGPWeaponDescInfo& GunDescInfo); // Flags=0x00422401, ParamsSize=0x158, Z_Construct=0x1312E17C
    FFastEquipResult ChcekOccupySocket(UModularWeaponDesc* Desc, int32_t PartIndex, uint64_t ItemId, uint32_t SocketId); // Flags=0x00022401, ParamsSize=0x98, Z_Construct=0x1312E1BC
    FFastEquipResult ChcekOccupySocketFromSocketGUID(UModularWeaponDesc* Desc, const FGPModularWeaponPartNode& ParentNode, uint64_t ItemID, uint32_t SocketID); // Flags=0x00422401, ParamsSize=0x1B8, Z_Construct=0x1312E1FC
    void CheckAndFillExtraModels(UModularWeaponDesc* Desc); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1312E23C
    void CheckAndFillSkinAttachModels(UModularWeaponDesc* Desc); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1312E27C
    void CheckAndFillVirtualPart(UModularWeaponDesc* Desc, FFastEquipResult& InOutEquipResult); // Flags=0x00422401, ParamsSize=0x80, Z_Construct=0x1312E2BC
    void CheckAndFillVirtualPartV2(UModularWeaponDesc* Desc, FFastEquipResult& InOutEquipResult); // Flags=0x00422401, ParamsSize=0x80, Z_Construct=0x1312E2FC
    FFastEquipResult CheckFastEquip(UModularWeaponDesc* Desc, uint64_t ItemId, FItemInfoContext ItemInfo, uint64_t GUID); // Flags=0x00022401, ParamsSize=0xF0, Z_Construct=0x1312E33C
    bool CheckSocketCanAddItem(FGPAssemblePartSocket Socket, uint64_t NodeItemId, uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x70, Z_Construct=0x1312E37C
    TArray<uint32_t> FindValidSocketIdList(UModularWeaponDesc* Desc, uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1312E3BC
    TArray<FAmmoLoadoutSchemeInfo> GetAmmoLoadoutSchemes(UObject* WorldContextObject, int64_t ReceiverID, int32_t Capacity); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x1312E3FC
    UAssembleWeaponNodeTree* GetAssemblePartNodesFromeDesc(UModularWeaponDesc* Desc); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E43C
    TArray<uint64_t> GetPartInstallReceiverList(uint64_t PartItemId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E47C
    void GetPartSocketValidInstallList(uint64_t PartItemId, uint32_t SocketId, TArray<uint64_t>& OutValidInstallItemIds); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x1312E4BC
    void GetPossiblePartInstallList(const uint64_t ReceiverID, TArray<uint64_t>& OutValidInstallItemIds); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x1312E4FC
    void GetReceiverIDValidInstallList(const uint64_t ReceiverID, TArray<uint64_t>& OutValidInstallItemIds); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x1312E53C
    UGPModularWeaponDesc* GetWeaponDescAndPartIndexsFromPreset(const FGunPresetRow& GunRow, TArray<int32_t>& PartIndexs); // Flags=0x00422401, ParamsSize=0x50, Z_Construct=0x1312E57C
    UGPModularWeaponDesc* GetWeaponDescFromAdapterID(uint64_t InAdapaterItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E5BC
    UGPModularWeaponDesc* GetWeaponDescFromModularContext(const FModularContext& ModularContext); // Flags=0x00422401, ParamsSize=0x110, Z_Construct=0x1312E5FC
    UGPModularWeaponDesc* GetWeaponDescFromModularInfo(const FModularWeaponInfo& ModularWeaponInfo); // Flags=0x00422401, ParamsSize=0x178, Z_Construct=0x1312E63C
    UGPModularWeaponDesc* GetWeaponDescFromPreset(const FGunPresetRow& GunRow); // Flags=0x00422401, ParamsSize=0x40, Z_Construct=0x1312E67C
    UGPModularWeaponDesc* GetWeaponDescFromPresetId(uint64_t PresetId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E6BC
    UGPModularWeaponDesc* GetWeaponDescFromWeaponID(uint64_t InWeaponID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E6FC
    bool HasForbidInstallPart(UModularWeaponDesc* Desc, TArray<uint64_t>& ForbidItemIDs, EAttachPosition AttachPosition); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x1312E73C
    bool HasNotMatchSlotPart(const TArray<uint64_t>& PartItemIds, EAttachPosition AttachPosition, TArray<uint64_t>& NotMatchPartItemIds, bool bIsSOL); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x1312E77C
    bool HasVirtualPart(uint64_t RecId, uint32_t ParentSocketId, uint64_t& OutItemId); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x1312E7BC
    bool IsBasicSocket(uint64_t RecId, int32_t SocketId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E7FC
    bool IsCanInstallBySocketGUID(UModularWeaponDesc* Desc, const uint64_t SocketGUID, const uint64_t ItemId, EAttachPosition SlotType); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1312E83C
    bool IsCanInstallOnWeapon(UModularWeaponDesc* Desc, uint64_t ItemId, EAttachPosition AttachPosition); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E87C
    bool IsCanInstallOnWeaponOnlyPartsRules(UModularWeaponDesc* Desc, uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E8BC
    bool IsDualClipMag(const uint64_t PartItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E8FC
    bool IsForbidInstallPart(UModularWeaponDesc* Desc, uint64_t ItemId, EAttachPosition AttachPosition); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E93C
    bool IsForbidInstallPartByWeaponID(const uint64_t WeaponItemID, const uint64_t ItemId, EAttachPosition AttachPosition); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E97C
    bool IsForbidPartByWeaponID(const uint64_t WeaponItemID, const uint64_t ItemId); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312E9BC
    bool IsHiddenInGunsmith(const uint64_t PartItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312E9FC
    bool IsHiddenInGunsmithBlast(const uint64_t PartItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312EA3C
    bool IsUseFoldedIcon(const uint64_t WeaponItemID, EAttachPosition AttachPosition); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312EA7C
    bool IsValidWeapon(UModularWeaponDesc* Desc); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312EABC
    bool IsVirutalPartItem(uint64_t PartItemId); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312EAFC
    void RefreshSocketNodeFlagFromWeaponDesc(UModularWeaponDesc* Desc, const uint64_t PartNodeIndex, const bool bIsSimulateParentNode); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x1312EB3C
    void RefreshVirutalSocketNodeFlagFromWeaponDesc(UModularWeaponDesc* Desc, const uint64_t PartNodeIndex); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312EB7C
    FFastEquipResult RemoveNodeFromeDescByIndex(UModularWeaponDesc* Desc, int32_t PartNodeIndex, bool bOnlyForCheck, bool bFillVirtualParts); // Flags=0x00022401, ParamsSize=0x88, Z_Construct=0x1312EBBC
};

// Class /Script/DFMWeaponAssemble.AssembleWeaponMgr (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x128FF074)
class AAssembleWeaponMgr : public AActor {
public:
    TArray<TWeakObjectPtr<AAssembleWeaponActor>> WeaponContainer; // 0x0370(0x0010)
    TArray<TWeakObjectPtr<AAssembleWeaponActor>> WeaponContainer_RTI; // 0x0380(0x0010)
    uint8_t Pad_00[0x8]; // 0x0390(0x0008)

    AAssembleWeaponActor* GetEmptyWeapon(UWorld* InWorld); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312EBFC
    AAssembleWeaponActor* GetEmptyWeaponForRTI(UWorld* InWorld); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312EC3C
    void OnPreGarbageCollect(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312EC7C
};

// Class /Script/DFMWeaponAssemble.AssembleWeaponNodeTree (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12810FC0)
class UAssembleWeaponNodeTree : public UObject {
public:
    TArray<FGPAssemblePartNode> AllNodes; // 0x0028(0x0010)

    FGPAssemblePartNode GetAttachmentNode(EWeaponExtraModelType PartType); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x1312DCBC
    FGPAssemblePartNode GetNode(EAdapterItemType PartType); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x1312DCFC
    FGPAssemblePartNode GetNodeByGUID(uint64_t Guid); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x1312DD3C
    FGPAssemblePartNode GetNodeByIndex(int32_t Index); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x1312DD7C
    FGPAssemblePartNode GetNodeBySocketGUID(uint64_t SocketGUID); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x1312DDBC
    uint64_t GetRootItemID(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312DDFC
    FGPAssemblePartSocket GetSocketFromSocketGUID(uint64_t GUID); // Flags=0x00020401, ParamsSize=0x60, Z_Construct=0x1312DE3C
    void ReLinkSocketGUIDs(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312DEBC
    void RefreshSocketNodeFlag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312DE7C
    void SetSocketFlag(FGPAssemblePartNode& Node, const bool bIsSimulateParentNode); // Flags=0x00420401, ParamsSize=0x60, Z_Construct=0x1312DEFC
};

// Class /Script/DFMWeaponAssemble.AssemblerCameraCtrl (Size=0xA10, Align=0x8, Flags=0x009000A4, StaticClass=0x128FEF9C)
class AAssemblerCameraCtrl : public AActor {
public:
    FSoftObjectPath CamParamsTablePath; // 0x0370(0x0018)
    FSoftObjectPath CamResetParamsTablePath; // 0x0388(0x0018)
    FSoftObjectPath DefaultCamParamsTablePath; // 0x03A0(0x0018)
    FSoftObjectPath SlideScreenTablePath; // 0x03B8(0x0018)
    FSoftObjectPath DefaultSlideTablePath; // 0x03D0(0x0018)
    UCurveFloat* SpeedCurve; // 0x03E8(0x0008)
    FMobileDOFInfo DefaultMobileDOF; // 0x03F0(0x0034)
    FPinchParams PinchParams; // 0x0424(0x0018)
    uint8_t Pad_00[0x4]; // 0x043C(0x0004)
    FBeginCamParams BeginCamParams; // 0x0440(0x0108)
    float CamSpeedOnBegin; // 0x0548(0x0004)
    float RotateRootSpeed; // 0x054C(0x0004)
    float RotateArroundSpeed; // 0x0550(0x0004)
    float AutoRotateSpeed; // 0x0554(0x0004)
    float ResetCamLength; // 0x0558(0x0004)
    float ZoomOutSpeed; // 0x055C(0x0004)
    float MinCameraDist; // 0x0560(0x0004)
    float CamLengthInterim; // 0x0564(0x0004)
    float DefaultLerpTime; // 0x0568(0x0004)
    float LerpSpeedUnit; // 0x056C(0x0004)
    float MobileFixedLerpSpeed; // 0x0570(0x0004)
    float GunLookScale; // 0x0574(0x0004)
    FGunCameraParamsRow GunLookCenterCameraParm; // 0x0578(0x0080)
    float GunLookMaxRoll; // 0x05F8(0x0004)
    float GunLookMaxRollExtra; // 0x05FC(0x0004)
    float RotateCameraSpeed; // 0x0600(0x0004)
    bool bOpenCorrectionAlpha; // 0x0604(0x0001)
    uint8_t bLockRotate : 1; // 0x0605 (bit 0, mask 0x01)
    EAssemblerCameraType CameraType; // 0x0606(0x0001)
    uint8_t Pad_01[0x1]; // 0x0607(0x0001)
    FMulticastInlineDelegate OnTouchMoveStart; // 0x0608(0x0010)
    FMulticastInlineDelegate OnTouchMoveEnd; // 0x0618(0x0010)
    FMulticastInlineDelegate OnTouchMove; // 0x0628(0x0010)
    FMulticastInlineDelegate OnTouched; // 0x0638(0x0010)
    FMulticastInlineDelegate OnRotateStart; // 0x0648(0x0010)
    FMulticastInlineDelegate OnRotateEnd; // 0x0658(0x0010)
    FMulticastInlineDelegate OnCameraPointChanged; // 0x0668(0x0010)
    FMulticastInlineDelegate OnCameraChanged; // 0x0678(0x0010)
    FMulticastInlineDelegate OnGesturePinch; // 0x0688(0x0010)
    FMulticastInlineDelegate OnGestureFlick; // 0x0698(0x0010)
    FMulticastInlineDelegate OnCameraLerpStart; // 0x06A8(0x0010)
    FMulticastInlineDelegate OnCameraLerpEnd; // 0x06B8(0x0010)
    FMulticastInlineDelegate OnCameraLerp; // 0x06C8(0x0010)
    TMap<EAssemblerCamPoint, FGunCameraParamsRow> CameraParams; // 0x06D8(0x0050)
    FVector FocusCenterOffset; // 0x0728(0x000C)
    float FocusCenterDistanceRatio; // 0x0734(0x0004)
    bool bWeaponAttachPosToBoundBoxOrigin; // 0x0738(0x0001)
    bool bOpenOffsetWeapon; // 0x0739(0x0001)
    uint8_t Pad_02[0x6]; // 0x073A(0x0006)
    ABracketActor* Bracket; // 0x0740(0x0008)
    AActor* ViewTargetPoint; // 0x0748(0x0008)
    EAssemblerCamPoint CurCameraPoint; // 0x0750(0x0001)
    uint8_t Pad_03[0x7]; // 0x0751(0x0007)
    APlayerCameraManager* CameraManager; // 0x0758(0x0008)
    AAssembleWeaponActor* TargetWeapon; // 0x0760(0x0008)
    UMobilePlayerInput* MobileInput; // 0x0768(0x0008)
    FMobileDOFInfo CurMobileDOF; // 0x0770(0x0034)
    uint8_t Pad_04[0x26C]; // 0x07A4(0x026C)

    void CheckCameraViewTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C1BC
    void CheckWeaponActorPos(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C1FC
    EAssemblerCamPoint GetFocusCameraPoint(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312C23C
    AGPPlayerCameraManager* GetGPPlayerCameraManager(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312C27C
    bool IsAutoSizeCameraPoint(const EAssemblerCamPoint CamPoint); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x1312C2BC
    void PlayBracketDropAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C2FC
    void PlayBracketShakeAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C33C
    void ProcessEnvionmentOnClose(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C37C
    void ProcessEnvionmentOnOpen(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C3BC
    void ResetCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C3FC
    void ResetOffset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C43C
    void SetCameraParam(EAssemblerCamPoint CamPoint, FGunCameraParamsRow row); // Flags=0x00020401, ParamsSize=0x88, Z_Construct=0x1312C47C
    bool SetCameraParamLerp(FGunCameraParamsRow CameraParamsRow); // Flags=0x00020401, ParamsSize=0x88, Z_Construct=0x1312C4BC
    FGunCameraParamsRow SetCameraToWeaponCenter(EAssemblerCamPoint CamPoint); // Flags=0x00020401, ParamsSize=0x88, Z_Construct=0x1312C4FC
    FGunCameraParamsRow SetCameraToWeaponSocketCenter(EAssemblerCamPoint CamPoint); // Flags=0x00020401, ParamsSize=0x88, Z_Construct=0x1312C53C
    void SetCameraType(EAssemblerCameraType Type); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312C57C
    void SetPitchEnable(bool isEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312C5BC
    bool SetTargetPoint(EAssemblerCamPoint PointType, bool bUseCameraID); // Flags=0x00020401, ParamsSize=0x3, Z_Construct=0x1312C5FC
    void StartBeginCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312C63C
    void UpdateDOFParam(EAssemblerCamPoint CameraPoint); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312C67C
};

// Class /Script/DFMWeaponAssemble.AssemblerCameraParamsRowManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0072C)
class UAssemblerCameraParamsRowManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMWeaponAssemble.AssemblerStartPoint (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6FE88)
class AAssemblerStartPoint : public AActor {
public:
};

// Class /Script/DFMWeaponAssemble.AssemblyPlayerController (Size=0xB28, Align=0x8, Flags=0x009002A4, StaticClass=0x12C6FF3C)
class AAssemblyPlayerController : public AGPPlayerController {
public:
};

// Class /Script/DFMWeaponAssemble.BracketActor (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128FF14C)
class ABracketActor : public AActor {
public:
    TSubclassOf<AAssemblerCameraCtrl> BpAssemblerCameraCtrl; // 0x0370(0x0008)
    UAnimMontage* ShakeMontage; // 0x0378(0x0008)
    UAnimMontage* DropMontage; // 0x0380(0x0008)
    FName WeaponRootSocket; // 0x0388(0x0008)
    FName RotateRootSocket; // 0x0390(0x0008)
    FRotator DefaultCameraRotation; // 0x0398(0x000C)
    FRotator DefaultRelativeRotation; // 0x03A4(0x000C)
    FVector DefaultOffset; // 0x03B0(0x000C)
    float DefaultBracketYaw; // 0x03BC(0x0004)
    USkeletalMeshComponent* SelfSkeletalMeshCom; // 0x03C0(0x0008)
    UAnimInstance* SelfAnimInstance; // 0x03C8(0x0008)
    uint8_t Pad_00[0x10]; // 0x03D0(0x0010)

    void CreateAssmblerAndCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312ECFC
    float GetYaw(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312ED3C
    void PlayDropAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312ED7C
    void PlayShakeAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312EDBC
    void SetYaw(float Yaw); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312EDFC
};

// Class /Script/DFMWeaponAssemble.CaptureExclude (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C6FFF0)
class ACaptureExclude : public AActor {
public:
    TArray<TWeakObjectPtr<AActor>> ExcludeList; // 0x0370(0x0010)
};

// Class /Script/DFMWeaponAssemble.CaptureRTResult (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9CB40)
class UCaptureRTResult : public UObject {
public:
    UTextureRenderTarget2D* RT; // 0x0028(0x0008)
    FVector2D WeaponRTSizeUV; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/DFMWeaponAssemble.DFMModularAppearanceProvider (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12C700A4)
class UDFMModularAppearanceProvider : public UModularApperanceBaseProvider {
public:
};

// Class /Script/DFMWeaponAssemble.DFMWeaponSkinUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811158)
class UDFMWeaponSkinUtil : public UObject {
public:

    TArray<FWeaponSkin_TexasPoker_Card> Generate_TexasPokerCards(int32_t TexasPokerRuleId, uint64_t RandomSeed); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x1312F07C
    FString TexasPokerNumberEnumToDebugString(int32_t InNumberEnum); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1312F0BC
    float TexasPokerNumberEnumToMaterialParameter(int32_t InNumberEnum); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1312F0FC
    FString TexasPokerPatternEnumToDebugString(int32_t InPatternEnum); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x1312F13C
    float TexasPokerPatternEnumToMaterialParameter(int32_t InPatternEnum); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x1312F17C
};

// Class /Script/DFMWeaponAssemble.GunCameraParamsRowManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C0067C)
class UGunCameraParamsRowManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMWeaponAssemble.LightEnvToogle (Size=0x3A8, Align=0x8, Flags=0x008000A4, StaticClass=0x128FF224)
class ALightEnvToogle : public AActor {
public:
    TWeakObjectPtr<APostProcessVolume> WeakPostProcess; // 0x0370(0x0008)
    TWeakObjectPtr<ANZSkyBoxActor> WeakNZSkyBoxActor; // 0x0378(0x0008)
    TWeakObjectPtr<AExponentialHeightFog> WeakFogActor; // 0x0380(0x0008)
    TWeakObjectPtr<ADirectionalLight> WeakDirLightActor; // 0x0388(0x0008)
    TWeakObjectPtr<ASkyLight> WeakSkyLightActor; // 0x0390(0x0008)
    TWeakObjectPtr<AActor> DisplayBoardLights; // 0x0398(0x0008)
    TWeakObjectPtr<AActor> AssemblyTableLights; // 0x03A0(0x0008)

    void CloseEnv(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312EE7C
    void OpenEnv(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312EEBC
    void SyncDisplayBoardLight(bool bisOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312EEFC
    void ToogleEnv(bool bOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312EF3C
};

// Class /Script/DFMWeaponAssemble.RTIActorData (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x1368F22C)
class URTIActorData : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/DFMWeaponAssemble.RTIActorData_Collection (Size=0x58, Align=0x8, Flags=0x009000A0, StaticClass=0x12C00860)
class URTIActorData_Collection : public URTIActorData {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    AActor* CollectionActor; // 0x0038(0x0008)
    USceneComponent* CollectionRootComponent; // 0x0040(0x0008)
    TArray<UMeshComponent*> MeshComponents; // 0x0048(0x0010)
};

// Class /Script/DFMWeaponAssemble.RTIActorData_Hero (Size=0x80, Align=0x8, Flags=0x009000A0, StaticClass=0x12C00910)
class URTIActorData_Hero : public URTIActorData {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    AActor* HeroActor; // 0x0038(0x0008)
    USceneComponent* HeroRootComponent; // 0x0040(0x0008)
    USkeletalMeshComponent* MasterMeshComp; // 0x0048(0x0008)
    TArray<USkeletalMeshComponent*> MeshComponents; // 0x0050(0x0010)
    TArray<FLoadedMeshRecord> LoadedMeshRecords; // 0x0060(0x0010)
    uint8_t Pad_01[0x10]; // 0x0070(0x0010)
};

// Class /Script/DFMWeaponAssemble.RTIActorData_HeroItem (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12899A58)
class URTIActorData_HeroItem : public URTIActorData {
public:
    ASkeletalMeshActor* HeroItemActor; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
    TArray<UObject*> LoadedObject; // 0x0040(0x0010)
    uint8_t Pad_01[0x10]; // 0x0050(0x0010)

    void OnLoadHeroItemComplete(const FSoftObjectPath& Path, FName HeroItemId, FName HeroItemFahionId); // Flags=0x00C40401, ParamsSize=0x28, Z_Construct=0x1312F33C
};

// Class /Script/DFMWeaponAssemble.RTIActorData_Item (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C009C0)
class URTIActorData_Item : public URTIActorData {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    AActor* ItemActor; // 0x0038(0x0008)
};

// Class /Script/DFMWeaponAssemble.RTIActorData_Model (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C00A70)
class URTIActorData_Model : public URTIActorData {
public:
    AActor* ModelActor; // 0x0030(0x0008)
};

// Class /Script/DFMWeaponAssemble.RTIActorData_Vehicle (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12899B2C)
class URTIActorData_Vehicle : public URTIActorData {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    AVehicleFrontendActor* VehicleFrontendActor; // 0x0040(0x0008)

    void OnLoadVehicleComplete(uint64_t ID, bool bSuccess); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1312F47C
};

// Class /Script/DFMWeaponAssemble.RTIActorData_Weapon (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C70158)
class URTIActorData_Weapon : public URTIActorData {
public:
    AAssembleWeaponActor* Weapon; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/DFMWeaponAssemble.RTICapture (Size=0x4B8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FF2FC)
class ARTICapture : public AActor {
public:
    uint8_t Pad_00[0x8]; // 0x0370(0x0008)
    USceneCaptureComponent2D* SceneCaptureComponent2D; // 0x0378(0x0008)
    USceneComponent* RTIRootComponent; // 0x0380(0x0008)
    uint8_t Pad_01[0x78]; // 0x0388(0x0078)
    TMap<FSoftObjectPath, FRTILightBPData> AllRTILightBPDataMap; // 0x0400(0x0050)
    TMap<ULightComponentBase*, FRTIOriginLightComponentData> OriginLightComponentBaseDataMap; // 0x0450(0x0050)
    ALightShadowVolume* LightShadowVolumeActor; // 0x04A0(0x0008)
    uint8_t Pad_02[0x10]; // 0x04A8(0x0010)

    UCaptureRTResult* CaptureWeapon(URTIActorData* RTIActorData, const FVector2D RTSize, const FRTIParamData& InRTIParamData); // Flags=0x00C20401, ParamsSize=0x50, Z_Construct=0x1312F63C
    void HandleCaptureWeapon(URTIActorData* RTIActorData, const FVector2D RTSize, const FRTIConfigRow& RTIConfigRow, UCaptureRTResult* CaptureRTResult); // Flags=0x00C20401, ParamsSize=0x58, Z_Construct=0x1312F67C
};

// Class /Script/DFMWeaponAssemble.RTICaptureHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A66024)
class URTICaptureHelper : public UObject {
public:
};

// Class /Script/DFMWeaponAssemble.RTIResourceManager (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x127BF404)
class URTIResourceManager : public UObject {
public:
    TSet<UObject*> RTIResourceList_PreLoad; // 0x0028(0x0050)
    uint8_t Pad_00[0x18]; // 0x0078(0x0018)

    FSoftObjectPath GetDefaultCommon_Transition(); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x1312F73C
};

// Class /Script/DFMWeaponAssemble.RuntimeIconAction (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x12821ADC)
class URuntimeIconAction : public UObject {
public:
    uint8_t Pad_00[0x10]; // 0x0028(0x0010)
    URuntimeTile* Tile; // 0x0038(0x0008)
    URuntimeIconManager* RuntimeIconManager; // 0x0040(0x0008)
    uint8_t Pad_01[0x18]; // 0x0048(0x0018)
    UTexture2D* StaticIcon_Texture2D; // 0x0060(0x0008)
    UPaperSprite* StaticIcon_PaperSprite; // 0x0068(0x0008)
    URTIActorData* RTIActorData; // 0x0070(0x0008)
    uint8_t Pad_02[0x8]; // 0x0078(0x0008)
    UCaptureRTResult* CaptureRTResult; // 0x0080(0x0008)
};

// Class /Script/DFMWeaponAssemble.RuntimeIconMaker (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x127BF52C)
class URuntimeIconMaker : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    TArray<URuntimeIconAction*> RTIActionList; // 0x0030(0x0010)
    uint8_t Pad_01[0x30]; // 0x0040(0x0030)

    void ClearDFMImage(UImage* Image); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312F8FC
    void EnableProcessIcon(bool bInEnableProcessIcon); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312F93C
    int32_t GetCapturingActionCount(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1312F97C
    bool IsEnableProcessIcon(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1312F9BC
    void PreCaptureRuntimeIcon(UModularWeaponDesc* WeaponDesc); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312F9FC
    void PreLoadRuntimeIcon(UModularWeaponDesc* WeaponDesc); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1312FA3C
    void PreLoadStaticIcon(FSoftObjectPath IconPath); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x1312FA7C
    void RequestRuntimeIcon(UModularWeaponDesc* WeaponDesc, UImage* InImage, FRTIParamData InRTIParamData); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x1312FABC
    void RequestRuntimeIcon_HeroItem(FHeroItemFashionStruct HeroItemFashionStruct, UDFMImage* InDFMImage); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x1312FAFC
    void RequestRuntimeIcon_Item(uint64_t InItemId, UDFMImage* InDFMImage); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1312FB3C
    void RequestRuntimeIcon_Vehicle(UVehicleFrontendContext* VehicleFrontendContext, UDFMImage* InDFMImage, FRTIParamData InRTIParamData); // Flags=0x00020401, ParamsSize=0x48, Z_Construct=0x1312FB7C
    void RequestStaticIcon(FSoftObjectPath StaticIconPath, UImage* InImage, FRTIParamData InRTIParamData); // Flags=0x00820401, ParamsSize=0x58, Z_Construct=0x1312FBBC
};

// Class /Script/DFMWeaponAssemble.RuntimeIconMakerHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12A660CC)
class URuntimeIconMakerHelper : public UObject {
public:
};

// Class /Script/DFMWeaponAssemble.WeaponAdapterBaseSimple (Size=0x160, Align=0x8, Flags=0x001000A0, StaticClass=0x16FE4B90)
class UWeaponAdapterBaseSimple : public UObject {
public:
    uint8_t Pad_00[0x138]; // 0x0028(0x0138)
};

// Class /Script/DFMWeaponAssemble.WeaponAdapterItemAimDownSightsSimple (Size=0x168, Align=0x8, Flags=0x009000A0, StaticClass=0x12899C00)
class UWeaponAdapterItemAimDownSightsSimple : public UWeaponAdapterBaseSimple {
public:
    USkeletalMeshComponent* AdapterMeshCom; // 0x0160(0x0008)

    void OnAnimSeqLoadComplete(const FSoftObjectPath& AssetPath); // Flags=0x00C40401, ParamsSize=0x18, Z_Construct=0x1312FC7C
};

// Class /Script/DFMWeaponAssemble.WeaponAdapterItemBipodSimple (Size=0x168, Align=0x8, Flags=0x001000A0, StaticClass=0x12899CD4)
class UWeaponAdapterItemBipodSimple : public UWeaponAdapterBaseSimple {
public:
    uint8_t Pad_00[0x8]; // 0x0160(0x0008)

    void OnRestoreRenderStatic(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1312FCBC
    void TryModifyBipod(AAssembleWeaponActor* AssembleWeaponActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1312FCFC
};

// Class /Script/DFMWeaponAssemble.WeaponAssembleSubsystem (Size=0x140, Align=0x8, Flags=0x009000A0, StaticClass=0x127356F8)
class UWeaponAssembleSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t bOpenAssemblerEditor : 1; // 0x0030 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    TWeakObjectPtr<AAssembleWeaponMgr> WeaponActorMgr; // 0x0034(0x0008)
    uint8_t Pad_01[0x4]; // 0x003C(0x0004)
    TMap<FSoftObjectPath, TWeakObjectPtr<USkeletalMesh>> SkeletalsMap; // 0x0040(0x0050)
    UModularApperanceBaseProvider* ModularAppearanceProvider; // 0x0090(0x0008)
    TWeakObjectPtr<AWeaponDisplayBoard> DisplayBoard; // 0x0098(0x0008)
    TWeakObjectPtr<AAssembleWeaponActor> GunsmithWeapon; // 0x00A0(0x0008)
    TWeakObjectPtr<AActor> WeaponIntermediateActor; // 0x00A8(0x0008)
    AAssemblerCameraCtrl* AssemblerCameraCtrl; // 0x00B0(0x0008)
    TWeakObjectPtr<AActor> ViewTargetPoint; // 0x00B8(0x0008)
    TWeakObjectPtr<ABracketActor> BracketActor; // 0x00C0(0x0008)
    TWeakObjectPtr<ALightEnvToogle> LightEnvActor; // 0x00C8(0x0008)
    FMulticastInlineDelegate OnOpenGunSmithScene; // 0x00D0(0x0010)
    FMulticastInlineDelegate OnCloseGunSmithScene; // 0x00E0(0x0010)
    FMulticastInlineDelegate OnGunSmithLightEnvPrepareFinsh; // 0x00F0(0x0010)
    uint8_t Pad_02[0x20]; // 0x0100(0x0020)
    URTIResourceManager* RTIResourceManager; // 0x0120(0x0008)
    URuntimeIconMaker* RuntimeIconMaker; // 0x0128(0x0008)
    URuntimeIconManager* RuntimeIconManager; // 0x0130(0x0008)
    ARTICapture* RTICapture; // 0x0138(0x0008)

    void CacheSkeletalMesh(FSoftObjectPath MeshPath, USkeletalMesh* Mesh); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x1312FEBC
    void ClearRTI(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312FEFC
    void CloseGunSmith(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1312FF3C
    void CreateCameraCtrl(FVector Location, FRotator Rotation, TSubclassOf<UObject> BPClass); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x1312FF7C
    void CreateGunsmithWeapon(FVector Location, FRotator Rotation); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x1312FFBC
    void CreateViewTargetPoint(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1312FFFC
    void CreateWeaponIntermediateActor(const FVector Location, const FRotator Rotation); // Flags=0x00820401, ParamsSize=0x18, Z_Construct=0x1313003C
    void DestroyRTICapture(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313007C
    UWeaponAssembleSubsystem* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x131300BC
    AWeaponDisplayBoard* GetDisplayBoard(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131300FC
    TWeakObjectPtr<APostProcessVolume> GetGunSmithScenePostProcessVolume(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313013C
    AAssembleWeaponActor* GetGunsmithWeapon(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313017C
    TWeakObjectPtr<ALightEnvToogle> GetLightEnvToogle(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131301BC
    UModularApperanceBaseProvider* GetModularAppearanceProvider(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131301FC
    ARTICapture* GetRTICapture(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313023C
    URTIResourceManager* GetRTIResourceManager(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313027C
    URuntimeIconMaker* GetRuntimeIconMaker(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131302BC
    URuntimeIconManager* GetRuntimeIconManager(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131302FC
    AAssembleWeaponMgr* GetWeaponActorMgr(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1313033C
    bool HasSkeletalMeshCache(FSoftObjectPath MeshPath); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x1313037C
    void InitLightSceneActor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131303BC
    void InitSceneActor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131303FC
    bool IsGameModeBombDefusal(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313043C
    bool IsGameModeMP(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313047C
    bool IsInGame(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131304BC
    void OnGunsmithLevelUnloadSuccess(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131304FC
    void OnGunsmithSceneChangeEnd(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1313053C
    void OpenCameraEditor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1313057C
    bool OpenGunSmith(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131305BC
    void PostApplyWorldOffset(UWorld* World, FIntVector IntVector1, FIntVector IntVector2); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x131305FC
    void Reset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313063C
    void SetIsInGame(bool bIsInGame); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1313067C
    void ToggleTextureStreaming(bool bOpen); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131306BC
};

// Class /Script/DFMWeaponAssemble.WeaponAssemblerUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811224)
class UWeaponAssemblerUtil : public UObject {
public:

    void ForceCancelTextureStreamingThisTime(UMeshComponent* InMeshCom); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1312FD3C
    FSoftObjectPath GetWeaponPartAppreanceMeshPath(uint64_t ItemId, uint64_t AppearanceId, EWeaponPartMeshType PartMeshType); // Flags=0x00822401, ParamsSize=0x30, Z_Construct=0x1312FD7C
    bool IsFullTextureStreamedIn(UMeshComponent* InMeshCom); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x1312FDBC
    void StreamInFullTexture(UMeshComponent* InMeshCom); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x1312FDFC
    int16_t TouchToPartNodeIndex(FVector2D ScreenPos); // Flags=0x00822401, ParamsSize=0xC, Z_Construct=0x1312FE3C
    EAssemblerCamPoint TouchToSwitchPoint(FVector2D ScreenPos); // Flags=0x00822401, ParamsSize=0xC, Z_Construct=0x1312FE7C
};

// Class /Script/DFMWeaponAssemble.WeaponDataComponentAdapterSimple (Size=0x1E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12761390)
// Interfaces: WeaponDataComponentAdapterInterface(+0xF8)
class UWeaponDataComponentAdapterSimple : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    TArray<UWeaponAdapterBaseSimple*> AdapterItems; // 0x0110(0x0010)
    uint8_t Pad_01[0xB0]; // 0x0120(0x00B0)
    TArray<UWeaponAdapterItemBase*> AdapterLists; // 0x01D0(0x0010)

    bool GetAnimOverideFunction(TArray<FGPModularWeaponPartNode>& FunctionNode); // Flags=0x00420400, ParamsSize=0x18, Z_Construct=0x1313073C
};

// Class /Script/DFMWeaponAssemble.WeaponDisplayBoard (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x128FF3D4)
class AWeaponDisplayBoard : public AActor {
public:
    TArray<TWeakObjectPtr<AActor>> SpawnPoints; // 0x0370(0x0010)
    TArray<TWeakObjectPtr<AActor>> SpecialSpawnPoints; // 0x0380(0x0010)
    TWeakObjectPtr<AActor> DisplayBoardLights; // 0x0390(0x0008)
    TWeakObjectPtr<AActor> AssemblyTableLights; // 0x0398(0x0008)
    TWeakObjectPtr<AEmitter> SlideEndParticles; // 0x03A0(0x0008)
    UCurveFloat* SlideCurve; // 0x03A8(0x0008)
    UCurveFloat* DropCurve; // 0x03B0(0x0008)
    FSoftObjectPath GunDropBackSequence; // 0x03B8(0x0018)
    ALevelSequenceActor* LevelSequenceActor; // 0x03D0(0x0008)
    float WeaponScale; // 0x03D8(0x0004)
    float WeaponPopSpeed; // 0x03DC(0x0004)
    float PopDistance; // 0x03E0(0x0004)
    float SlideDistance; // 0x03E4(0x0004)
    float SlidePageDuration1; // 0x03E8(0x0004)
    float SlidePageDuration2; // 0x03EC(0x0004)
    TArray<AAssembleWeaponActor*> AllWeapoons; // 0x03F0(0x0010)
    FMulticastInlineDelegate OnWeaponSpawn; // 0x0400(0x0010)
    FMulticastInlineDelegate OnPopWeaponEnd; // 0x0410(0x0010)
    FMulticastInlineDelegate OnSliderPageEnd; // 0x0420(0x0010)
    float SlidePageSpeed; // 0x0430(0x0004)
    uint8_t Pad_00[0x2C]; // 0x0434(0x002C)
    TArray<TWeakObjectPtr<AActor>> WeaponPoint; // 0x0460(0x0010)
    uint8_t Pad_01[0xA8]; // 0x0470(0x00A8)

    void ClearWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313083C
    UModularWeaponDesc* GetWeaponDesc(uint16_t WeaponIndex); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1313087C
    FVector GetWeaponScreenPos(uint16_t WeaponIndex); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x131308BC
    FVector2D GetWeaponTopRightPos(uint16_t WeaponIndex); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x131308FC
    void OnGunSmithLightEnvPrepareFinsh(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313093C
    void OnSlidingAnim(float DeltaTime); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1313097C
    void OpenDisplayBoardLight(bool bVisible); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131309BC
    void PlaySlidingAnim(bool bIsLeft); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131309FC
    void PlayWeaponDropBackAnim(uint8_t WeaponIndex); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13130A3C
    int16_t PopWeapon(uint16_t WeaponIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13130A7C
    void RemoveWeapon(uint16_t WeaponIndex); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x13130ABC
    int16_t ResetWeapon(uint16_t WeaponIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13130AFC
    void SpawnWeapon(UModularWeaponDesc* Desc, bool bSpecial); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13130B3C
    void SpawnWeaponFromePresetRow(const FGunPresetRow& GunRow, bool bSpecial); // Flags=0x00420401, ParamsSize=0x40, Z_Construct=0x13130B7C
    int16_t Touch(FVector2D ScreenPos); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x13130BBC
};

// Class /Script/DFMWeaponAssemble.WeaponExtraModelBaseSimple (Size=0x160, Align=0x8, Flags=0x001000A0, StaticClass=0x12C7020C)
class UWeaponExtraModelBaseSimple : public UWeaponAdapterBaseSimple {
public:
};

// Class /Script/DFMWeaponAssemble.WeaponPresetGenerateTool (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12899DA8)
class UWeaponPresetGenerateTool : public UBlueprintFunctionLibrary {
public:

    void ExportWeaponDesc(UModularWeaponDesc* InDesc, FWeaponAllPresetGenerateContext& Context, int32_t MaxPart); // Flags=0x00422401, ParamsSize=0xA8, Z_Construct=0x13130CFC
    void GenerateAllWepaonPresets(int32_t InMaxNum, bool SpecNum, TArray<uint64_t> RecId, FString OutPaths, bool bAsync); // Flags=0x00022401, ParamsSize=0x30, Z_Construct=0x13130D3C
    void GenerateAllWepaonPresetsForTool(int32_t MaxNum, bool SpecNum, FString RecIdsStr, FString OutPaths, bool bAsync); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x13130D7C
    void GenerateAllWepaonPresetsImpl(FWeaponAllPresetGenerateContext& Context, int32_t MaxNum, UAssembleWeaponNodeTree* AssembleWeaponNodeTree, UGPModularWeaponDesc* WeaponDesc); // Flags=0x00422401, ParamsSize=0xB0, Z_Construct=0x13130DBC
    void GenerateAllWepaonPresetsImpl_ForechSockets(FWeaponAllPresetGenerateContext& Context, int32_t MaxNum, UAssembleWeaponNodeTree* AssembleWeaponNodeTree, UGPModularWeaponDesc* WeaponDesc, TArray<FWeaponPresetGeneratePartSocket> PendingSocketList, int32_t CurrentSocketIndex, int32_t Depth); // Flags=0x00422401, ParamsSize=0xC8, Z_Construct=0x13130DFC
    UGPModularWeaponDesc* GenerateWepaonPreset(uint64_t DefaultPresetId, FWeaponPresetGenerateParam Param); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13130E3C
    UGPModularWeaponDesc* GenerateWepaonPresetByRecId(uint64_t RecId, FWeaponPresetGenerateParam Param); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13130E7C
    UGPModularWeaponDesc* GenerateWepaonPresetInner(UGPModularWeaponDesc* InWeaponDesc, FWeaponPresetGenerateParam Param); // Flags=0x00022401, ParamsSize=0x20, Z_Construct=0x13130EBC
};

// Class /Script/DFMWeaponAssemble.WeaponPresetGenerateToolCommandlet (Size=0x88, Align=0x8, Flags=0x000000A8, StaticClass=0x12C702C0)
class UWeaponPresetGenerateToolCommandlet : public UCommandlet {
public:
};

// Class /Script/DFMWeaponAssemble.WeaponSkinPreviewSpawner (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x128FF4AC)
class AWeaponSkinPreviewSpawner : public AActor {
public:
    AAssembleWeaponActor* WeaponActor; // 0x0370(0x0008)
    UModularWeaponDesc* Desc; // 0x0378(0x0008)

    void RefreshWeaponActor(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x13130F7C
};

// Class /Script/DFMWeaponAssemble.WeaponTest (Size=0x80, Align=0x8, Flags=0x001000A6, StaticClass=0x12C70374)
class UWeaponTest : public UDeveloperSettings {
public:
    FSoftObjectPath WeaponTestCharacterConfigTablePath; // 0x0038(0x0018)
    FSoftObjectPath WeaponTestWeaponPresetConfigTablePath; // 0x0050(0x0018)
    FSoftObjectPath NPCTemplateBPPath; // 0x0068(0x0018)
};

// Class /Script/DFMWeaponAssemble.WeaponTestWorldSystem (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12899E7C)
class UWeaponTestWorldSystem : public UWorldSubsystem {
public:
    TArray<AActor*> Characters; // 0x0030(0x0010)
    TArray<AAssembleWeaponActor*> WeaponActors; // 0x0040(0x0010)
    AActor* LastViewTarget; // 0x0050(0x0008)
    AGPPlayerController* CachePlayerController; // 0x0058(0x0008)
    AActor* FocusTarget; // 0x0060(0x0008)
    FName SrcCameraStyle; // 0x0068(0x0008)

    void AddWeaponTestCharacter(AActor* Character); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131310BC
    void AddWeaponTestWeaponMesh(AAssembleWeaponActor* AssembleWeaponActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131310FC
    void ClearWeaponTestCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313113C
    void ClearWeaponTestWeaponMesh(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1313117C
    void DisableFocusWeaponMode(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131311BC
    void EnableFocusWeaponMode(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131311FC
};

} // namespace SDK
