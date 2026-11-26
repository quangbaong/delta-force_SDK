#pragma once
// Package: /Script/Hall
#include "BasicTypes.hpp"
#include "Hall_structs.hpp"

namespace SDK {

class AActor;
class AAssembleWeaponActor;
class ACameraActor;
class ACameraRig_Rail;
class ACineCameraActor;
class ADFMLightGroup;
class AExponentialHeightFog;
class AGPPlayerController;
class AGPSequenceActor;
class AHallCharacterBase;
class ALevelSequenceActor;
class APaperTileMapActor;
class APlayerController;
class APostProcessVolume;
class ASceneCapture;
class ASceneCapture2D;
class ASceneSkeleteMeshActor;
class ASkeletalMeshActor;
class ASkyLight;
class AStaticMeshActor;
class UActorComponent;
class UAnimInstance;
class UAnimSequence;
class UAnimSequenceBase;
class UAnimationAsset;
class UBinkMediaPlayer;
class UBinkMediaTexture;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UCDNIconDownManager;
class UCameraComponent;
class UCurveFloat;
class UCurveLinearColor;
class UDFMCharacterAppearanceProxyComponent;
class UDFMUIAudioPlayer;
class UDFMediaPlaybackListener;
class UDataTable;
class UGPAudioEventAsset;
class UGPStaticMeshComponent;
class UGameInstanceSubsystem;
class UImage;
class UInterface;
class ULevelSequence;
class ULevelSequenceDirector;
class ULevelSequencePlayer;
class ULevelStreaming;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialParameterCollection;
class UMaterialParameterCollectionInstance;
class UMediaTexture;
class UModularApperanceBaseProvider;
class UModularWeaponDesc;
class UObject;
class UPaperTileMap;
class UParticleSystemComponent;
class UPrimitiveComponent;
class USceneCaptureComponent2D;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USphereComponent;
class USpineAtlasAsset;
class USpineSkeletonDataAsset;
class USplineComponent;
class USpringArmComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UTexture;
class UTexture2D;
class UTextureRenderTarget2D;
class UTimelineComponent;
class UUserWidget;
class UWidget;
class UWorld;
class UWorldSubsystem;
struct FAlphaCardSeqInfo;
struct FAlphaCardVFXSet;
struct FBoxSphereBounds;
struct FCollectionWeaponData;
struct FCommonChestSeqInfo;
struct FHallCharacterDisplayStageInfo;
struct FHallCharacterIKInfo;
struct FHallCharacterMotionInfo;
struct FHallCharacterProxy;
struct FHallCharacterSpawnInfo;
struct FHallDisplayInfoBase;
struct FHallMainDisplayInfo;
struct FHallSettlementSnapshotCandidate;
struct FHallUsingWeaponAnim;
struct FHallWeaponAnimInfo;
struct FHallWhiteoutMeshGroup;
struct FHallWhiteoutSpeedParam;
struct FHitResult;
struct FIntVector;
struct FLatentActionInfo;
struct FLinearColor;
struct FLoadLevelContext;
struct FLobbySeqInfo;
struct FLuckyChestSeqInfo;
struct FLuckyNestSeqInfo;
struct FMainFlowSeqInfo;
struct FMandelBrick;
struct FMatInsParamConfig;
struct FMatParamConfig;
struct FPreviewRoomSceneAssetPath;
struct FPreviewRoomSceneType2SubLvls;
struct FRotator;
struct FRuntimeFloatCurve;
struct FSandBoxMapCamConfig;
struct FShelfConfig;
struct FSoftClassPath;
struct FSoftObjectPath;
struct FTimerHandle;
struct FTransform;
struct FVFXParamGroup;
struct FVector;
struct FVector2D;
enum class CdnDownResult : uint8_t;
enum class EAxis : uint8_t;
enum class ECustomTransformRule : uint8_t;
enum class EEquipmentType : uint8_t;
enum class EGPEventCallbackType : uint8_t;
enum class EGPWeaponEasingType : uint8_t;
enum class EHallCharacterAnim : uint8_t;
enum class EHallCharacterAnimStateMechineType : uint8_t;
enum class EHallCharacterDisplayStage : uint8_t;
enum class EHallCollectionLibraryMode : uint8_t;
enum class EHallMainDisplayType : uint8_t;
enum class EHallRotationType : uint8_t;
enum class EHallTeamDisplayStage : uint8_t;
enum class EMagicTowerRoleType : uint8_t;
enum class EMainFlowCtrlType : uint8_t;
enum class EMatchCtrlType : uint8_t;
enum class EMeshPlaneAxis : uint8_t;
enum class EMiniWorldType : uint8_t;
enum class EPrevAnimHallCharacter : uint8_t;
enum class EPreviewRoomSceneType : uint8_t;
enum class ESandBoxMapModeType : uint8_t;
enum class ESandBoxMapState : uint8_t;
enum class ETouchIndex : uint8_t;
enum class ETransformRule : uint8_t;
enum class ETransformType : uint8_t;
enum class EWeaponItemType : uint8_t;

// Class /Script/Hall.FigureActor (Size=0x800, Align=0x8, Flags=0x009000A4, StaticClass=0x129106E4)
class AFigureActor : public AAssembleWeaponActor {
public:
    FMulticastInlineDelegate OnFigureMeshLoaded; // 0x0630(0x0010)
    int64_t ThemeID; // 0x0640(0x0008)
    int32_t ShelfIndex; // 0x0648(0x0004)
    int32_t FigureIndex; // 0x064C(0x0004)
    int64_t FigureID; // 0x0650(0x0008)
    int64_t FigureGID; // 0x0658(0x0008)
    int64_t RestrictFigureID; // 0x0660(0x0008)
    TSoftObjectPtr<UAnimationAsset> HangAnimSequence; // 0x0668(0x0028)
    float HitBoundExpand; // 0x0690(0x0004)
    uint8_t Pad_00[0x4]; // 0x0694(0x0004)
    FMatInsParamConfig HighlightConfig; // 0x0698(0x0108)
    TArray<FMatInsParamConfig> LightConfigList; // 0x07A0(0x0010)
    TArray<TWeakObjectPtr<UMaterialInstanceDynamic>> MaterialInsList; // 0x07B0(0x0010)
    TSoftObjectPtr<USkeletalMesh> PlaceholderMesh; // 0x07C0(0x0028)
    uint8_t Pad_01[0x18]; // 0x07E8(0x0018)

    FBoxSphereBounds GetBoundingBox(); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x131F91FC
    FVector GetCenterLocalLoc(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131F923C
    FVector GetCenterWorldLoc(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131F927C
    UModularWeaponDesc* GetFigureData(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131F92BC
    int64_t GetFigureGID(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131F92FC
    int64_t GetFigureID(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131F933C
    int32_t GetFigureIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F937C
    int64_t GetRestrictFigureID(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131F93BC
    int32_t GetShelfIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F93FC
    int64_t GetThemeID(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131F943C
    void OnMeshLoaded(bool IsComplete); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131F947C
    void PlayAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131F94BC
    bool SetFigureData(UModularWeaponDesc* figureData, const FName newCustomMeshKey, bool bNeedPlayAnim, bool bNeedTranslucent); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131F94FC
    void SetFigureInfo(int32_t newThemeID, int32_t newShelfIndex, int32_t newFigureIndex, int64_t newRestrictFigureID); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131F953C
    void SetHangAnim(const TSoftObjectPtr<UAnimationAsset> newAnim); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x131F957C
    void SetHighlight(int32_t newHightlightMode); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F95BC
    void SetHighlightConfig(const FMatInsParamConfig& newHighlightConfig); // Flags=0x04420401, ParamsSize=0x108, Z_Construct=0x131F95FC
    void SetHitBoundExpand(const float newExpand); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F963C
    void SetLightColor(const int32_t newLightColorID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F967C
    void SetLightConfigList(const TArray<FMatInsParamConfig>& newLightConfig); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x131F96BC
    void SetPlaceholderMesh(const TSoftObjectPtr<USkeletalMesh> newMesh); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x131F96FC
    void SetShowPlaceholder(const bool bShowPlaceholder); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131F973C
    void SetTranslucent(const bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131F977C
};

// Class /Script/Hall.HallDisplayCtrlBase (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x136CC918)
class AHallDisplayCtrlBase : public AActor {
public:
    FName HallDisplayTypeStr; // 0x0370(0x0008)
    float fPureModeAspectRatio; // 0x0378(0x0004)
    uint8_t Pad_00[0xC]; // 0x037C(0x000C)

    void HandleItemRotation(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x131FE53C
    void HandleRotationByGamepad(FVector2D RotationVertor); // Flags=0x00820400, ParamsSize=0x8, Z_Construct=0x131FE57C
    void HandleScaleByGamepad(float InValue); // Flags=0x00020400, ParamsSize=0x4, Z_Construct=0x131FE5BC
    void OnDisplayCtrlInit(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x131FE5FC
    void OnDisplayCtrlUnInit(); // Flags=0x00020400, ParamsSize=0x0, Z_Construct=0x131FE63C
};

// Class /Script/Hall.HallAlphaCardDisplayCtrl (Size=0x750, Align=0x8, Flags=0x009000A4, StaticClass=0x129107BC)
class AHallAlphaCardDisplayCtrl : public AHallDisplayCtrlBase {
public:
    float IdleAmplitudeOffsetZ; // 0x0388(0x0004)
    float IdleRotAmplitude; // 0x038C(0x0004)
    float NoiseAmplitude; // 0x0390(0x0004)
    TWeakObjectPtr<AActor> PackActor; // 0x0394(0x0008)
    TWeakObjectPtr<AActor> GlowActor; // 0x039C(0x0008)
    TWeakObjectPtr<AActor> ParticalActor; // 0x03A4(0x0008)
    float InputScale; // 0x03AC(0x0004)
    float MobileInputScale; // 0x03B0(0x0004)
    float GamepadInputScale; // 0x03B4(0x0004)
    bool bEnableVFX; // 0x03B8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03B9(0x0003)
    float DragSpeedScale; // 0x03BC(0x0004)
    float Damping; // 0x03C0(0x0004)
    float ResistanceFactor; // 0x03C4(0x0004)
    float StickyStart; // 0x03C8(0x0004)
    float StickyEnd; // 0x03CC(0x0004)
    float SequenceLength; // 0x03D0(0x0004)
    float GlowSize; // 0x03D4(0x0004)
    float InitLocation; // 0x03D8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03DC(0x0004)
    FAlphaCardSeqInfo AlphaCardSeq; // 0x03E0(0x0040)
    FAlphaCardSeqInfo AlphaCardShowSeq; // 0x0420(0x0040)
    FAlphaCardSeqInfo AlphaCardLeaveSeq; // 0x0460(0x0040)
    AActor* TargetCardActor; // 0x04A0(0x0008)
    TWeakObjectPtr<AActor> RewardCardActor; // 0x04A8(0x0008)
    FVector RewardCardHiddenLoc; // 0x04B0(0x000C)
    FVector RewardCardShownLoc; // 0x04BC(0x000C)
    TWeakObjectPtr<AActor> AlignBlockActor; // 0x04C8(0x0008)
    TWeakObjectPtr<AActor> MobileAlignRefActor; // 0x04D0(0x0008)
    TWeakObjectPtr<AActor> NonMobileAlignRefActor; // 0x04D8(0x0008)
    TArray<UMaterialInterface*> MaterialList; // 0x04E0(0x0010)
    FName DefaultLightName; // 0x04F0(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x04F8(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0500(0x0050)
    TMap<int32_t, FVFXParamGroup> ParamGroups; // 0x0550(0x0050)
    UParticleSystemComponent* ParticleComp; // 0x05A0(0x0008)
    FAlphaCardVFXSet VFXSet_HD; // 0x05A8(0x0010)
    FAlphaCardVFXSet VFXSet_Mobile_High; // 0x05B8(0x0010)
    FAlphaCardVFXSet VFXSet_Mobile_Mid; // 0x05C8(0x0010)
    FAlphaCardVFXSet VFXSet_Mobile_Low; // 0x05D8(0x0010)
    FName ColorParamName; // 0x05E8(0x0008)
    FName SizeParamName; // 0x05F0(0x0008)
    FName GlowAlphaParamName; // 0x05F8(0x0008)
    float GlowAlphaScale; // 0x0600(0x0004)
    float GlowAlphaPow; // 0x0604(0x0004)
    FMulticastInlineDelegate OnLeaveCardSeqPlayedEvent; // 0x0608(0x0010)
    FMulticastInlineDelegate OnLeaveCardSeqFinishedEvent; // 0x0618(0x0010)
    FMulticastInlineDelegate OnTestHitFinishedEvent; // 0x0628(0x0010)
    FMulticastInlineDelegate OnShowCardSeqPlayedEvent; // 0x0638(0x0010)
    FMulticastInlineDelegate OnPlayLoopVFXEvent; // 0x0648(0x0010)
    FMulticastInlineDelegate OnStopGlowVFXEvent; // 0x0658(0x0010)
    UHallLightGroupComponent* HallLightGroupComponent; // 0x0668(0x0008)
    uint8_t Pad_02[0xE0]; // 0x0670(0x00E0)

    void AddImpulse(float Force); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131F99BC
    void ApplyMaterialByIndex(int32_t MaterialIndex); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131F99FC
    void OnLeaveCardSeqFinishedEventFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131F9A3C
    void OnLeaveCardSeqPlayedEventFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131F9A7C
    void OnSequenceLoadedComplete(const FSoftObjectPath& InSeqPath, FName InSeqName); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x131F9ABC
    void OnShowCardSeqFinishedEventFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131F9AFC
    void OnShowCardSeqPlayedEventFinished(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131F9B3C
    void PlayLoopVFX(int32_t groupId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F9B7C
    void PlayVFX(int32_t GroupId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F9BBC
    void ResetAlphaCardState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F9BFC
    void ResetToDefaultLight(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F9C3C
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131F9C7C
    void SetDragSpeedScale(float InScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131F9CBC
    void SetEnableVFX(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131F9CFC
    void SetGroupId(int32_t GroupId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131F9D3C
    void SetRewardCardActorHidden(bool Hidden); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131F9D7C
    void StopGlowVFX(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131F9DBC
    void StopVFX(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131F9DFC
};

// Class /Script/Hall.HallLobbyDisplayCtrl (Size=0x598, Align=0x8, Flags=0x009000A4, StaticClass=0x136CC9C8)
class AHallLobbyDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
    FMulticastInlineDelegate OnHallLobbySeqFinishedEvent; // 0x0390(0x0010)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x03A0(0x0008)
    UHallCharacterCtrlComponentBase* CharacterCtrlComponent; // 0x03A8(0x0008)
    TArray<UHallSceneVideoPlayerComponent*> SceneVideoPlayerComponent; // 0x03B0(0x0010)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent; // 0x03C0(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent1; // 0x03C8(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent2; // 0x03D0(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent3; // 0x03D8(0x0008)
    UHallHeroActionShowComponent* ActionShowComponent_1; // 0x03E0(0x0008)
    UHallHeroActionShowComponent* ActionShowComponent_2; // 0x03E8(0x0008)
    UHallHeroActionShowComponent* ActionShowComponent_3; // 0x03F0(0x0008)
    UHallHeroActionShowComponent* ActionShowComponent_4; // 0x03F8(0x0008)
    TMap<FName, FHallDisplayInfoBase> DiplayInfoMap; // 0x0400(0x0050)
    TArray<TSoftObjectPtr<UBinkMediaTexture>> MediaTexture; // 0x0450(0x0010)
    TArray<UBinkMediaPlayer*> MediaPlayerPtr; // 0x0460(0x0010)
    FLobbySeqInfo HallLobbySeq; // 0x0470(0x0040)
    float MarginRatio; // 0x04B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x04B4(0x0004)
    FMulticastInlineDelegate OnWindowActive; // 0x04B8(0x0010)
    FMulticastInlineDelegate OnHallLobbyAnimSeqLoaded; // 0x04C8(0x0010)
    TArray<FSoftObjectPath> ScreenMaterialPath; // 0x04D8(0x0010)
    FMulticastInlineDelegate OnLobbyScreenMaterialLoadComplete; // 0x04E8(0x0010)
    FName MiniWorldKey; // 0x04F8(0x0008)
    uint8_t Pad_02[0x48]; // 0x0500(0x0048)
    TMap<int32_t, AHallCharacter*> ActionShowCharacters; // 0x0548(0x0050)

    void CloseHallLobbySeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132005FC
    void DestoryCharcter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320063C
    void Equip(const int32_t& InSlotId, FName ItemId); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x1320067C
    void FitMeshToCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132006BC
    AHallCharacter* GetCharacterBySlotId(const int32_t& InSlotId); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x132006FC
    FVector GetCharacterLocationBySlot(const int32_t& InSlotId); // Flags=0x00C20401, ParamsSize=0x10, Z_Construct=0x1320073C
    UHallCharacterVoiceComponent* GetHallCharacterVoiceComponentBySlot(const int32_t& InSlot); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x1320077C
    void OnHallLobbySeqFinished__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294BA40
    void OnMovieSceneSequencePlayerEventFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132007BC
    void PlayCharacterActionShow(int32_t InSlotId, FString InAvatarId, FString InActionId); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x132007FC
    void PlayHallLobbySeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320083C
    void PlayHeroVoice(FString InAvatarId, FString InMarkedLabel, int32_t InSlot); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1320087C
    void PlaySceneVideo(FName VedioName, int32_t Index); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x132008BC
    void RefreshCharacterPosBySlot(const int32_t& InSlotId); // Flags=0x00420401, ParamsSize=0x4, Z_Construct=0x132008FC
    void RemoveCharacterAvatar(const int32_t& InSlotId); // Flags=0x00420401, ParamsSize=0x4, Z_Construct=0x1320093C
    void ResetSceneTexture(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320097C
    void SetAutoDownloadModuleCategory(const int32_t InSlotId, bool bAutoDownload); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132009BC
    void SetCharacterAvatar(FString InAvatarID, const int32_t InSlotId); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132009FC
    void SetCharacterEquipWeapon(UModularWeaponDesc* WeaponDesc, const int32_t InSlotId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13200A3C
    void SetCharacterLookAtCamera(const int32_t& InSlotId); // Flags=0x00420401, ParamsSize=0x4, Z_Construct=0x13200A7C
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13200ABC
    void SetSceneTexture(FName TextureName, int32_t Index); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13200AFC
    void ShowCDNSceneTexture(FString CDNUrl); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13200B3C
    void ShowCDNSceneTextureByIndex(FString CDNUrl, int32_t Index); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13200B7C
    void ShowSceneTexture(const FSoftObjectPath& ImagePath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x13200BBC
    void ShowSceneTextureByIndex(const FSoftObjectPath& ImagePath, int32_t Index); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x13200BFC
    void StopAllSceneVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13200C3C
    void StopCharacterActionShow(int32_t InSlotId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13200C7C
    void StopSceneVideo(int32_t Index); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13200CBC
    void SwitchCurrentLightGroupVolumn(FName LightGroupName, bool bSwitchToLarger); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13200CFC
    void Unequip(const int32_t& InSlotId, FName ItemId); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x13200D3C
    void UnequipByEquipmentType(const int32_t& InSlotId, EEquipmentType EquipmentType); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x13200D7C
};

// Class /Script/Hall.HallArenaLobbyDisplayCtrl (Size=0x5A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12910894)
class AHallArenaLobbyDisplayCtrl : public AHallLobbyDisplayCtrl {
public:
    UMaterialInstanceDynamic* DynamicMaterialInstance; // 0x0598(0x0008)
    AActor* ScoreboardActor; // 0x05A0(0x0008)

    void SetScoreNum1(int32_t Num); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131F9E3C
    void SetScoreNum2(int32_t Num); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131F9E7C
};

// Class /Script/Hall.HallArmoryDisplayCtrl (Size=0x550, Align=0x8, Flags=0x009000A4, StaticClass=0x1291096C)
class AHallArmoryDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallWeaponDisplayComponent* HallWeaponDisplayComponent; // 0x0388(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0390(0x0008)
    UHallGeneralRotateComponent* GeneralRotateComponent; // 0x0398(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x03A0(0x0008)
    uint8_t Pad_00[0x18]; // 0x03A8(0x0018)
    AActor* TouchedActor; // 0x03C0(0x0008)
    TArray<AActor*> FogActors; // 0x03C8(0x0010)
    uint8_t Pad_01[0x90]; // 0x03D8(0x0090)
    TArray<FSoftObjectPath> BoardBGMatPaths; // 0x0468(0x0010)
    TMap<FString, FHallDisplayInfoBase> DisplayInfoMap; // 0x0478(0x0050)
    bool bCanInteract; // 0x04C8(0x0001)
    uint8_t Pad_02[0x7]; // 0x04C9(0x0007)
    FMulticastInlineDelegate OnTouchPressedSignature; // 0x04D0(0x0010)
    FMulticastInlineDelegate OnWeaponDisplayedSignature; // 0x04E0(0x0010)
    bool bReboundEnable; // 0x04F0(0x0001)
    uint8_t Pad_03[0x7]; // 0x04F1(0x0007)
    TMap<EWeaponItemType, int32_t> WeaponTypeMaxScaleMap; // 0x04F8(0x0050)
    bool bModifyCameraScaleEnable; // 0x0548(0x0001)
    uint8_t Pad_04[0x3]; // 0x0549(0x0003)
    float ZoomSensitivity; // 0x054C(0x0004)

    void DestroyItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F9EBC
    AActor* GetDisplayTargetActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131F9EFC
    FMulticastInlineDelegate GetOnTouchPressed(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131F9F3C
    AActor* GetWeaponActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131F9F7C
    void OnDisplayWeaponSet(bool bIsMelee); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131F9FBC
    void ResetWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131F9FFC
    void SetCanInteractState(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA03C
    void SetDisplayItem(FString InItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FA07C
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FA0BC
    void SetDisplayWeapon(UModularWeaponDesc* WeaponDesc, uint64_t WeaponId, bool IsMeleeWeapon, bool bSwitchCameraEnabled); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FA0FC
    void SetDisplayWeaponAutoBoundAdapter(UModularWeaponDesc* WeaponDesc, uint64_t WeaponId, bool bSwitchCameraEnabled, bool IsMeleeWeapon); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FA13C
    void SetEnableTrans(bool bEnableTrans); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA17C
    void SetIsAdapter(bool IsAdapter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA1BC
    void SetItemCenterPointAdjustment(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA1FC
    void SetReboundActive(bool bReboundActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA23C
    void SetScaleMinAndMax(float min_, float max_); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA27C
    void SetUseBowWeapon(bool isUseBowWeapon); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA2BC
    void SetWheelInteract(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FA2FC
};

// Class /Script/Hall.HallBattlePassDisplayCtrl (Size=0x440, Align=0x8, Flags=0x009000A4, StaticClass=0x12910A44)
class AHallBattlePassDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponent; // 0x0390(0x0008)
    UHallWeaponDisplayComponent* HeroWeaponDisplayComponent; // 0x0398(0x0008)
    UHallItemDisplayComponent* BreastPlateDisplayComponent; // 0x03A0(0x0008)
    UHallItemDisplayComponent* BagDisplayComponent; // 0x03A8(0x0008)
    UHallItemDisplayComponent* ChestHangingDisplayComponent; // 0x03B0(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponentPendant; // 0x03B8(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponentHelmet; // 0x03C0(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponentMedicine; // 0x03C8(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponentHeroProp; // 0x03D0(0x0008)
    UHallSceneVideoPlayerComponent* VideoDisplayComponent; // 0x03D8(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x03E0(0x0050)
    uint8_t Pad_00[0x8]; // 0x0430(0x0008)
    FName CustomDisplayType; // 0x0438(0x0008)

    void DestroyBag(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA33C
    void DestroyBreastPlate(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA37C
    void DestroyChestHanging(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA3BC
    void DestroyItemHelmet(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA3FC
    void DestroyItemHeroProp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA43C
    void DestroyItemMedicine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA47C
    void DestroyItemPendant(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA4BC
    FString GetDisplayType(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FA4FC
    void PlayVideo(FString InMediaID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FA53C
    void ResetDisplayHeroWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA57C
    void ResetDisplayWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA5BC
    void SetActorHiddenInGameByTag(FString sTag, bool bVisible); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FA5FC
    void SetDisplayBag(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA63C
    void SetDisplayBreastPlate(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA67C
    void SetDisplayChestHanging(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA6BC
    void SetDisplayHeroWeapon(UModularWeaponDesc* WeaponDesc, bool IsMeleeWeapon, int64_t UINameID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FA6FC
    void SetDisplayHeroWeaponWithRedir(UModularWeaponDesc* WeaponDesc, bool bRedirMeshType, bool IsMeleeWeapon, int64_t UINameID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x196709A8
    void SetDisplayItemHelmet(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA73C
    void SetDisplayItemHeroProp(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA77C
    void SetDisplayItemMedicinel(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA7BC
    void SetDisplayItemPendant(uint64_t InItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FA7FC
    void SetDisplayType(FString DisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FA83C
    void SetDisplayTypeByParam(FString DisplayType, bool bImmediately, FTransform transform, float DoFSensorWidth, float DoFFocalDistance); // Flags=0x00820401, ParamsSize=0x60, Z_Construct=0x131FA87C
    void SetDisplayWeapon(UModularWeaponDesc* WeaponDesc, bool IsMeleeWeapon, int64_t UINameID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FA8BC
    void StopVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FA8FC
};

// Class /Script/Hall.HallCabinetDisplayComponent (Size=0x420, Align=0x8, Flags=0x00B000A4, StaticClass=0x12544CD4)
class UHallCabinetDisplayComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnSetShelf; // 0x00F8(0x0010)
    FMulticastInlineDelegate OnAddShelf; // 0x0108(0x0010)
    FMulticastInlineDelegate OnRemoveShelf; // 0x0118(0x0010)
    FMulticastInlineDelegate OnHoveredShelf; // 0x0128(0x0010)
    FMulticastInlineDelegate OnUnHoveredShelf; // 0x0138(0x0010)
    FMulticastInlineDelegate OnClickedShelf; // 0x0148(0x0010)
    FMulticastInlineDelegate OnSetFigure; // 0x0158(0x0010)
    FMulticastInlineDelegate OnSetAllFigures; // 0x0168(0x0010)
    FMulticastInlineDelegate OnPlaceFigure; // 0x0178(0x0010)
    FMulticastInlineDelegate OnDropFigure; // 0x0188(0x0010)
    FMulticastInlineDelegate OnClickedFigure; // 0x0198(0x0010)
    FMulticastInlineDelegate OnHoveredFigure; // 0x01A8(0x0010)
    FMulticastInlineDelegate OnUnHoveredFigure; // 0x01B8(0x0010)
    float PickUpTraceLength; // 0x01C8(0x0004)
    uint8_t Pad_00[0x4]; // 0x01CC(0x0004)
    TSubclassOf<AActor> PickupActorClass; // 0x01D0(0x0008)
    float ShelfHitBoundExpand; // 0x01D8(0x0004)
    float FigureHitBoundExpand; // 0x01DC(0x0004)
    bool bEnableInteract; // 0x01E0(0x0001)
    bool bEnableFigureInteract; // 0x01E1(0x0001)
    bool bEnableShelfInteract; // 0x01E2(0x0001)
    uint8_t Pad_01[0x1]; // 0x01E3(0x0001)
    float DragPlaneDistance; // 0x01E4(0x0004)
    float DragPlaneBottomOffset; // 0x01E8(0x0004)
    uint8_t Pad_02[0x4]; // 0x01EC(0x0004)
    TMap<FString, float> ShelfSideBtnOffset; // 0x01F0(0x0050)
    FVector ShelfSideViewOffset; // 0x0240(0x000C)
    TEnumAsByte<EAxis> ForwardAxis; // 0x024C(0x0001)
    uint8_t Pad_03[0x3]; // 0x024D(0x0003)
    TWeakObjectPtr<AActor> SpawnPointActor; // 0x0250(0x0008)
    float ShelfHeight; // 0x0258(0x0004)
    float FigureFocusViewDistance; // 0x025C(0x0004)
    FString AutoCameraName; // 0x0260(0x0010)
    TMap<int64_t, FShelfConfig> ShelfConfigMap; // 0x0270(0x0050)
    UDataTable* FigureAttachSpecDataTable; // 0x02C0(0x0008)
    TMap<FString, FMatParamConfig> FigureHighlightMaterialMap; // 0x02C8(0x0050)
    TArray<FMatParamConfig> FigureLightConfigList; // 0x0318(0x0010)
    TMap<FString, FMatParamConfig> ShelfHighlightMaterialMap; // 0x0328(0x0050)
    TMap<int32_t, AActor*> CabinetLightActorMap; // 0x0378(0x0050)
    TWeakObjectPtr<APostProcessVolume> FigureHighlightPostProcessVolume; // 0x03C8(0x0008)
    TArray<USceneComponent*> ShelfSlotArray; // 0x03D0(0x0010)
    TArray<AShelfActor*> SpawnedShelfActorArray; // 0x03E0(0x0010)
    TWeakObjectPtr<AActor> HoveredActor; // 0x03F0(0x0008)
    TWeakObjectPtr<AActor> PressedActor; // 0x03F8(0x0008)
    TWeakObjectPtr<AFigureActor> DraggingFigureActor; // 0x0400(0x0008)
    FVector DraggingFigureSourceLoc; // 0x0408(0x000C)
    bool bIsDragging; // 0x0414(0x0001)
    uint8_t Pad_04[0x3]; // 0x0415(0x0003)
    TWeakObjectPtr<AShelfActor> SelectedShelfActor; // 0x0418(0x0008)

    void AddShelf(int64_t themeID); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FACFC
    bool CheckIsDraggingFigure(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FAD3C
    bool CheckIsInteracting(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FAD7C
    bool CheckScreenPosIntersectWithDragPlane(FVector& outHitLocation); // Flags=0x04C40401, ParamsSize=0x10, Z_Construct=0x131FADBC
    bool CheckScreenPosIntersectWithSphereBox(const FBoxSphereBounds& bounds); // Flags=0x04C40401, ParamsSize=0x20, Z_Construct=0x131FADFC
    void DeselectAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FAE3C
    FString GetAutoCameraName(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FAE7C
    FVector GetCabinetForwardVector(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131FAEBC
    FVector GetCenterWorldLocation(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131FAEFC
    FVector GetFigureCameraWorldLoc(int32_t shelfIndex, int32_t figureIndex); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x131FAF3C
    FVector GetFigureFocusWorldLoc(int32_t shelfIndex, int32_t figureIndex); // Flags=0x04820401, ParamsSize=0x14, Z_Construct=0x131FAF7C
    AFigureActor* GetHittedFigureActor(); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x131FAFBC
    AShelfActor* GetHittedShelfActor(); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x131FAFFC
    FVector GetShelfBtnWorldLoc(int32_t shelfIndex); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x131FB03C
    FVector GetShelfFocusWorldLoc(int32_t shelfIndex); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x131FB07C
    FVector GetShelfSideViewOffset(); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131FB0BC
    AActor* GetSpawnPointActor(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131FB0FC
    USceneComponent* GetTargetParentComponent(); // Flags=0x54040401, ParamsSize=0x8, Z_Construct=0x131FB13C
    void OnAllFiguresLoadedCallback(int32_t shelfIndex); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x131FB17C
    void OnFigureLoadedCallback(int32_t shelfIndex, int32_t figureIndex); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131FB1BC
    void OnShelfLoadedCallback(int32_t shelfIndex, int64_t themeID); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x131FB1FC
    void PlayAllFigureAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FB23C
    void PlayFigureAnim(int32_t shelfIndex, int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FB27C
    void RemoveShelf(int32_t shelfIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FB2BC
    void ResetCabinet(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FB2FC
    void SetEnableFigureInteract(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FB33C
    void SetEnableInteract(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FB37C
    void SetEnableShelfInteract(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FB3BC
    void SetFigure(int32_t shelfIndex, int32_t figureIndex, UModularWeaponDesc* figureData, bool bNeedPlayAnim, bool bNeedTranslucent); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131FB3FC
    void SetFigureFocused(int32_t shelfIndex, int32_t figureIndex, bool bFocused); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131FB43C
    void SetFigureTranslucent(const bool bEnable, const int32_t shelfIndex, const int32_t figureIndex); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131FB47C
    void SetLightColor(const int32_t colorID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FB4BC
    void SetShelf(int64_t themeID, int32_t shelfIndex, bool bSelected); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FB4FC
    void SetShelfFocused(int32_t shelfIndex, bool bFocused); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FB53C
    void SetShelfSelected(int32_t shelfIndex, bool bSelected); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FB57C
    void SetShowAllFigurePlaceholder(bool bShowPlaceholder); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FB5BC
    void SetShowFigurePlaceholder(const bool bShowPlaceholder, const int32_t shelfIndex, const int32_t figureIndex); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131FB5FC
    void StopInteract(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FB63C
    void TryDrag(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FB67C
    void TryInteract(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FB6BC
    void UpdateInteractStatus(); // Flags=0x04040401, ParamsSize=0x0, Z_Construct=0x131FB6FC
    void UpdateShelfInfo(int64_t themeID, int32_t shelfIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FB73C
};

// Class /Script/Hall.HallCameraCtrlComponentBase (Size=0x2B0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12543C1C)
class UHallCameraCtrlComponentBase : public UActorComponent {
public:
    FMulticastInlineDelegate HallCameraMovedDone; // 0x00F8(0x0010)
    bool bAdjustCameraFOV; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    float MaxViewportScale; // 0x010C(0x0004)
    float MinViewportScale; // 0x0110(0x0004)
    float MaxCameraFOV; // 0x0114(0x0004)
    float MinCameraFOV; // 0x0118(0x0004)
    uint8_t Pad_01[0x4]; // 0x011C(0x0004)
    ACameraActor* CustomViewTargetActor; // 0x0120(0x0008)
    ACineCameraActor* CustomCineCameraActor; // 0x0128(0x0008)
    uint8_t Pad_02[0x10]; // 0x0130(0x0010)
    TWeakObjectPtr<ASceneCapture2D> SceneCapture; // 0x0140(0x0008)
    USceneCaptureComponent2D* SceneCaptureComp; // 0x0148(0x0008)
    AActor* HallTargetActor; // 0x0150(0x0008)
    uint8_t Pad_03[0x18]; // 0x0158(0x0018)
    AActor* CachedTouchedActor; // 0x0170(0x0008)
    uint8_t Pad_04[0x38]; // 0x0178(0x0038)
    AActor* CameraPivotActor; // 0x01B0(0x0008)
    uint8_t Pad_05[0x18]; // 0x01B8(0x0018)
    TWeakObjectPtr<AActor> SeqCameraPoint; // 0x01D0(0x0008)
    TWeakObjectPtr<ACameraActor> CameraCustom; // 0x01D8(0x0008)
    float RotateYawCameraVel; // 0x01E0(0x0004)
    float RotatePitchCameraVel; // 0x01E4(0x0004)
    bool bRotateLagEnabled; // 0x01E8(0x0001)
    uint8_t Pad_06[0x3]; // 0x01E9(0x0003)
    float RotateInterpSpeed; // 0x01EC(0x0004)
    uint8_t Pad_07[0x1]; // 0x01F0(0x0001)
    bool bCharacterLookAtEnable; // 0x01F1(0x0001)
    uint8_t Pad_08[0x2]; // 0x01F2(0x0002)
    float ReboundTransitionLastTime; // 0x01F4(0x0004)
    uint8_t Pad_09[0x3D]; // 0x01F8(0x003D)
    bool bKeepZoomScaleWhenRotate; // 0x0235(0x0001)
    uint8_t Pad_0A[0x32]; // 0x0236(0x0032)
    AActor* CurrTargetActor; // 0x0268(0x0008)
    uint8_t Pad_0B[0x40]; // 0x0270(0x0040)

    ACineCameraActor* GetCustomCineCamera(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x131FB7BC
    ACameraActor* GetCustomViewTarget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FB7FC
    void SetCustonViewTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FB83C
    void SetKeepZoomScaleWhenRotate(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FB87C
};

// Class /Script/Hall.HallCharacter (Size=0x8B0, Align=0x10, Flags=0x009000A4, StaticClass=0x12910B1C)
// Interfaces: GPVehiclePushedTargetInterface(+0x7B8)
class AHallCharacter : public AHallCharacterBase {
public:
    uint8_t Pad_00[0x8]; // 0x07C0(0x0008)
    FMulticastInlineDelegate HallCharacterSetup; // 0x07C8(0x0010)
    FMulticastInlineDelegate HallCharacterStartSetup; // 0x07D8(0x0010)
    FMulticastInlineDelegate HallCharacterDestroy; // 0x07E8(0x0010)
    UHallCharacterAppearanceProxyComponent* AppearanceProxyComponent; // 0x07F8(0x0008)
    UHallCharacterWeaponComponent* WeaponComponent; // 0x0800(0x0008)
    bool bIsGreyMan; // 0x0808(0x0001)
    uint8_t Pad_01[0x3]; // 0x0809(0x0003)
    FName CaptureHideSeekAvatarId; // 0x080C(0x0008)
    uint8_t Pad_02[0x4]; // 0x0814(0x0004)
    FMulticastInlineDelegate OnHallCharacterAnimPlayEnd; // 0x0818(0x0010)
    FMulticastInlineDelegate OnHallCharacterAnimSetChanged; // 0x0828(0x0010)
    bool bDefaultTickable; // 0x0838(0x0001)
    uint8_t Pad_03[0x3]; // 0x0839(0x0003)
    FName MainHallKey; // 0x083C(0x0008)
    uint8_t Pad_04[0x6C]; // 0x0844(0x006C)

    bool CheckAvatarResCompleteness(FName& InOutAvatarID); // Flags=0x54420401, ParamsSize=0xC, Z_Construct=0x131FB9FC
    void DestroyCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FBA3C
    void EquipWeapon(UModularWeaponDesc* WeaponDesc); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FBA7C
    FString GetAvatarID(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x131FBABC
    UModularWeaponDesc* GetEquippedWeaponDesc(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FBAFC
    bool GetIsHaveSetUpCallBack(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FBB3C
    bool GetIsSetUp(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FBB7C
    float GetLookAtSpeedStrength(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131FBBBC
    FVector GetLookAtTarget(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131FBBFC
    float GetLookAtWeight(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x131FBC3C
    FVector GetOriginalLocation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131FBC7C
    FRotator GetOriginalRotation(); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x131FBCBC
    void HallCharacterShowAnimEnd(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FBCFC
    bool HaveSettlementAnim(int32_t PosId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FBD3C
    int64_t IsAvatarPakExist(FName InAvatarId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FBD7C
    bool IsEquippedWithWeapon(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131FBDBC
    bool IsFemale(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FBDFC
    bool IsInGreyMan(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131FBE3C
    void OnHallCharacterAnimSetChangedEvent(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x131FBE7C
    void OnHallCharacterFaceAnimChangedEvent(UAnimSequenceBase* BodyAnim, bool IsResetFaceAnim); // Flags=0x04080401, ParamsSize=0x10, Z_Construct=0x131FBEBC
    void RecalculateAppearancePriority(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FBEFC
    void RemoveAvatarExtraMeshes(bool Immediately); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FBF3C
    void ResetAppearance(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FBF7C
    void ResetBodyShapeShiftType(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FBFBC
    void ResetLocation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FBFFC
    void ResetRotation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FC03C
    void SetAvatarByFString(FString InAvatarId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FC07C
    void SetBodyShapeShiftTypeByFashionId(FName InFashionId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FC0BC
    void SetCaptureHideSeekAvatarId(FName InId); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x131FC0FC
    void SetCharacterAnimState(FString State); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FC17C
    void SetCharacterAnimStateMechine(FString StateMechine); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FC1BC
    void SetCharacterAnimationState(FString TargetStateTypeName, FString AnimMachineStateName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131FC13C
    void SetEquipTakeAwayShowState(bool State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FC1FC
    void SetEquipWeaponShowState(bool State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FC23C
    void SetExtraPartMeshCastShadow(bool bCastShadow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FC27C
    void SetExtraPartMeshForceLOD(int32_t InForceID); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FC2BC
    void SetExtraSkillItemHiddenInGame(bool isHidden); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FC2FC
    void SetGreyManState(bool bEnable, bool bRefreshAppearance); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x131FC33C
    void SetIsSettlementCharacter(bool bIsSettlementCharacter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FC37C
    void SetLocation(const FVector& TargetLoc); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x131FC3BC
    void SetLookAtSpeedStrength(float Strength); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FC3FC
    void SetLookAtState(bool State); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FC43C
    void SetLookAtTarget(FVector Target); // Flags=0x04820401, ParamsSize=0xC, Z_Construct=0x131FC47C
    void SetLookAtWeight(float Weight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FC4BC
    void SetMainFlowHallPosId(int32_t PosId, bool PlayShow); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FC4FC
    void SetMainHallKey(FName InHallKey); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FC53C
    void SetNotUseFaceAnim(bool bNotUseFaceAnim); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FC57C
    void SetPrisonerState(bool bInIsPrisoner); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FC5BC
    void SetRotation(const FRotator& TargetRot); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x131FC5FC
    void SetSettlementCharacterPosId(int32_t PosId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FC63C
    void SetSettlementTeamCharacterPosId(int32_t PosId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FC67C
    void SetSuitAvatarWithSequence(FName ItemId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FC6BC
    void SetUseResolveObject(bool InIsUseResolveObject); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FC6FC
    void SetUseSimpleFaceAnim(bool bUseSimpleFaceAnim); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FC73C
    void UnequipWeapon(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FC77C
};

// Class /Script/Hall.HallCharacterAnimPreviewer (Size=0x498, Align=0x8, Flags=0x009000A4, StaticClass=0x12910BF4)
class AHallCharacterAnimPreviewer : public AActor {
public:
    bool bSpawnWhenMapLoaded; // 0x0370(0x0001)
    bool bKeepInPIE; // 0x0371(0x0001)
    EPrevAnimHallCharacter PreviewHallCharacterID; // 0x0372(0x0001)
    uint8_t Pad_00[0x5]; // 0x0373(0x0005)
    FString PreviewCharacterID; // 0x0378(0x0010)
    EHallCharacterAnim PreviewHallCharacterAnim; // 0x0388(0x0001)
    bool bUseSpecificAnimBP; // 0x0389(0x0001)
    uint8_t Pad_01[0x6]; // 0x038A(0x0006)
    TSubclassOf<UAnimInstance> PrevAnimBP; // 0x0390(0x0008)
    bool bTakingWeapon; // 0x0398(0x0001)
    uint8_t Pad_02[0x7]; // 0x0399(0x0007)
    FString PreviewPresetWeaponID; // 0x03A0(0x0010)
    FString PreviewEquipment_Helmet; // 0x03B0(0x0010)
    bool bTakingHelmet; // 0x03C0(0x0001)
    uint8_t Pad_03[0x7]; // 0x03C1(0x0007)
    FString PreviewEquipment_ChestHanging; // 0x03C8(0x0010)
    bool bTakingChestHanging; // 0x03D8(0x0001)
    uint8_t Pad_04[0x7]; // 0x03D9(0x0007)
    FString PreviewEquipment_Bag; // 0x03E0(0x0010)
    bool bTakingBag; // 0x03F0(0x0001)
    uint8_t Pad_05[0x7]; // 0x03F1(0x0007)
    FString PreviewEquipment_BreastPlate; // 0x03F8(0x0010)
    bool bTakingBreastPlate; // 0x0408(0x0001)
    uint8_t Pad_06[0x3]; // 0x0409(0x0003)
    TWeakObjectPtr<AActor> PlayerSpawnPoint; // 0x040C(0x0008)
    uint8_t Pad_07[0x4]; // 0x0414(0x0004)
    TSubclassOf<AHallCharacter> CharacterClass; // 0x0418(0x0008)
    TWeakObjectPtr<AHallMainDisplayCtrl> HallDisplayCtrl; // 0x0420(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x0428(0x0008)
    FString PreviewItemID; // 0x0430(0x0010)
    TWeakObjectPtr<AActor> WeaponSpawnPoint; // 0x0440(0x0008)
    uint64_t PreviewWeaponID; // 0x0448(0x0008)
    uint64_t PreviewSkinID; // 0x0450(0x0008)
    bool bOpenWeaponAdapter; // 0x0458(0x0001)
    uint8_t Pad_08[0x3]; // 0x0459(0x0003)
    float MaxBound; // 0x045C(0x0004)
    float MinBound; // 0x0460(0x0004)
    TWeakObjectPtr<ACameraActor> DebugHallCamera; // 0x0464(0x0008)
    uint8_t Pad_09[0x4]; // 0x046C(0x0004)
    TArray<TWeakObjectPtr<AActor>> TeammateSpawnPoints; // 0x0470(0x0010)
    TArray<FHallCharacterProxy> HallCharacterProxies; // 0x0480(0x0010)
    TWeakObjectPtr<AAssembleWeaponActor> PreviewWeaponActor; // 0x0490(0x0008)

    void CreatePlayerCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FC87C
    void CreateTeamCharacters(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FC8BC
    void DestroyDisplayWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FC8FC
    void DestroyHallCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FC93C
    void DestroyTeamCharacters(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FC97C
    void OnLoadWeaponCompleted(bool Succeeded); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x131FC9BC
    void OpenPreviewDoc(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FC9FC
    void OpenPreviewTable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FCA3C
    void OpenWeaponSkinDatatable(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FCA7C
    void SpawnDisplayItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FCABC
    void SpawnDisplayWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FCAFC
};

// Class /Script/Hall.HallCharacterAppearanceProxyComponent (Size=0xAB8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12910CCC)
class UHallCharacterAppearanceProxyComponent : public UDFMCharacterAppearanceProxyComponent {
public:
    uint8_t Pad_00[0x1A0]; // 0x06B8(0x01A0)
    FHallWeaponAnimInfo EmptyHandAnimInfo; // 0x0858(0x0048)
    FHallWeaponAnimInfo DefaultWeaponAnimInfo; // 0x08A0(0x0048)
    TMap<FName, FHallWeaponAnimInfo> DefaultWeaponSubTypesAnimInfoMap; // 0x08E8(0x0050)
    FHallWeaponAnimInfo CurrentWeaponAnimInfo; // 0x0938(0x0048)
    FName MainHallKey; // 0x0980(0x0008)
    uint8_t Pad_01[0xD8]; // 0x0988(0x00D8)
    TMap<FName, UMaterialInstance*> UIRenderIngoreMatInstMap; // 0x0A60(0x0050)
    uint8_t Pad_02[0x8]; // 0x0AB0(0x0008)

    void CloseHeadAnim(bool bClose); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FCBBC
    void SetAvatar(FName InAvatarId, bool bImmediately, bool bWithSuit); // Flags=0x04020400, ParamsSize=0xC, Z_Construct=0x131FCBFC
};

// Class /Script/Hall.HallCharacterCameraActor (Size=0xE10, Align=0x10, Flags=0x009000A4, StaticClass=0x12765A08)
class AHallCharacterCameraActor : public ACameraActor {
public:
    USplineComponent* SplineIn; // 0x0D60(0x0008)
    USplineComponent* SplineCameraMovePath; // 0x0D68(0x0008)
    USplineComponent* SplineTemp; // 0x0D70(0x0008)
    uint8_t Pad_00[0x98]; // 0x0D78(0x0098)

    void CreateCameraMovePath(ACameraActor* SourceActor, const FVector& ViewSourceLocation, const FVector& ViewTargetLocation, float Speed, float LockMoveStartTargetAlpha, float Radius, float ExpandScale, bool bUseZAxis); // Flags=0x04C20401, ParamsSize=0x38, Z_Construct=0x131FCC3C
    void DoPreview(ACameraActor* SourceActor, const FVector& ViewSourceLocation, const FVector& InViewTargetLocation, float Speed, float LockMoveStartTargetAlpha); // Flags=0x04C20401, ParamsSize=0x28, Z_Construct=0x131FCC7C
    void EnableDebug(bool bDebug); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FCCBC
    FTransform GetCameraTransform(ACameraActor* CameraActor, float Alpha, bool& bBlendRotation); // Flags=0x04C20401, ParamsSize=0x40, Z_Construct=0x131FCCFC
    float GetDuration(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FCD3C
    FVector GetViewTargetLocation(ACameraActor* Camera, AActor* TargetActor); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x131FCD7C
    void RemoveCameraMovePath(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FCDBC
    void RemoveCameraPathConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FCDFC
    void ResetPreview(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FCE3C
    void SetDuration(float InDuration); // Flags=0x04040401, ParamsSize=0x4, Z_Construct=0x131FCE7C
    void SetEasingType(EGPWeaponEasingType InEasingType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FCEBC
    void SetRollbackCamera(AHallCharacterCameraActor* InRollbackCamera); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FCEFC
};

// Class /Script/Hall.HallCharacterCtrlComponentBase (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x12542D08)
class UHallCharacterCtrlComponentBase : public UActorComponent {
public:
    TSubclassOf<AHallCharacter> CharacterClass; // 0x00F8(0x0008)
    TWeakObjectPtr<AActor> MainCharacterSpawnPoint; // 0x0100(0x0008)
    TArray<TWeakObjectPtr<AActor>> CharacterSpawnPoints; // 0x0108(0x0010)
    FName MainHallKey; // 0x0118(0x0008)
    TMap<int32_t, AHallCharacter*> AllSlotCharacter; // 0x0120(0x0050)

    void DestroyCharacterBySlot(const int32_t& InSlotId); // Flags=0x04420401, ParamsSize=0x4, Z_Construct=0x131FCF3C
    void DestroyPlayerCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FCF7C
    AHallCharacter* GetPlayerCharacter(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x131FCFBC
    AHallCharacter* GetPlayerCharacterBySlot(int32_t inSlot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FCFFC
    FVector GetPlayerCharacterPositionBySlot(int32_t inSlot); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x131FD03C
    AHallCharacter* SpawnPlayerCharacterWithSlot(int32_t inSlot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FD07C
};

// Class /Script/Hall.HallDisplayStageConfig (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x1367E2D0)
class UHallDisplayStageConfig : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
};

// Class /Script/Hall.HallCharacterDisplayStageConfig (Size=0x1B8, Align=0x8, Flags=0x000000A0, StaticClass=0x128CA040)
class UHallCharacterDisplayStageConfig : public UHallDisplayStageConfig {
public:
    FString PresetDisplayCharacterID; // 0x0030(0x0010)
    TSubclassOf<AHallCharacter> CharacterClass; // 0x0040(0x0008)
    TWeakObjectPtr<AActor> SpawnPoint; // 0x0048(0x0008)
    FHallCharacterMotionInfo MotionInfo; // 0x0050(0x0168)
};

// Class /Script/Hall.HallDisplayLevelSequenceComponentBase (Size=0x1A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x136CCA78)
class UHallDisplayLevelSequenceComponentBase : public UActorComponent {
public:
    uint8_t Pad_00[0x40]; // 0x00F8(0x0040)
    ACameraActor* CameraActor; // 0x0138(0x0008)
    uint8_t Pad_01[0x50]; // 0x0140(0x0050)
    ALevelSequenceActor* HallDisplayLevelSequenceActor; // 0x0190(0x0008)
    uint8_t Pad_02[0x8]; // 0x0198(0x0008)

    void OnCameraCutTriggered(UCameraComponent* CameraComponent); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x131FEABC
    void OnMovieSequenceEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FEAFC
    void OnMovieSequenceEventPause(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FEB3C
    void OnMovieSequenceEventPlay(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FEB7C
    void OnMovieSequenceEventStop(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FEBBC
};

// Class /Script/Hall.HallCharacterLevelSeqComponentBase (Size=0x2A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12910DA4)
class UHallCharacterLevelSeqComponentBase : public UHallDisplayLevelSequenceComponentBase {
public:
    uint8_t Pad_00[0x4]; // 0x01A0(0x0004)
    FName HeroItemFashionId; // 0x01A4(0x0008)
    float FromAlpha; // 0x01AC(0x0004)
    float ToAlpha; // 0x01B0(0x0004)
    float StartFadeDuration; // 0x01B4(0x0004)
    float StopFadeDuration; // 0x01B8(0x0004)
    FLinearColor FadeColor; // 0x01BC(0x0010)
    uint8_t Pad_01[0xC]; // 0x01CC(0x000C)
    bool bAttachWatch; // 0x01D8(0x0001)
    uint8_t Pad_02[0x1]; // 0x01D9(0x0001)
    bool bIsOperator; // 0x01DA(0x0001)
    bool bUseCameraFade; // 0x01DB(0x0001)
    bool PlayAfterOtherLoaded; // 0x01DC(0x0001)
    uint8_t Pad_03[0x3]; // 0x01DD(0x0003)
    FName HallCharacterBindingTag; // 0x01E0(0x0008)
    FString PoseFrame; // 0x01E8(0x0010)
    bool bPlayInEndRange; // 0x01F8(0x0001)
    uint8_t Pad_04[0x3]; // 0x01F9(0x0003)
    int32_t DeltaFrame; // 0x01FC(0x0004)
    uint8_t Pad_05[0xA0]; // 0x0200(0x00A0)

    void CheckAndPlayMotionBlur(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD13C
    void CheckAndPlayNearClipPlane(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD17C
    void OnHallCharacterMeshLoad(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD1BC
    void OnHeroItemMatLoadTaskComplete(const int32_t NewHandleId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FD1FC
    void OnSeqLoadedComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD23C
    void PlaySequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD27C
    void SetCameraFadeIfCurDisableRender(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD2BC
    void SetHeroItemFashionId(const FName& InHeroItemFashionId); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x131FD2FC
    void SetShouldPlayInEndRange(bool bShouldPlayInEndRange); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FD33C
    void SetSkillItemAppearance(ULevelSequencePlayer* SequencePlayer, const FName& InHeroItemFashionId); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x131FD37C
    void SetSkillItemMesh(ULevelSequencePlayer* SequencePlayer); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FD3BC
    void StopMotionBlur(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD3FC
    void StopNearClipPlane(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD43C
};

// Class /Script/Hall.HallCharacterSpawnConfig (Size=0x388, Align=0x8, Flags=0x009000A4, StaticClass=0x12910E7C)
class AHallCharacterSpawnConfig : public AActor {
public:
    bool bEnable; // 0x0370(0x0001)
    uint8_t Pad_00[0x7]; // 0x0371(0x0007)
    TArray<FHallCharacterSpawnInfo> SpawnInfos; // 0x0378(0x0010)

    FString GetCharacterID(int32_t Idx); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x131FD4BC
    AActor* GetSpawnPoint(int32_t Idx); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FD4FC
    bool IsEnable(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131FD53C
};

// Class /Script/Hall.HallCharacterVoiceComponent (Size=0x150, Align=0x8, Flags=0x00B000A4, StaticClass=0x12543160)
class UHallCharacterVoiceComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x38]; // 0x00F8(0x0038)
    FMulticastInlineDelegate On2DVoiceStoppedDelegate; // 0x0130(0x0010)
    FScriptDelegate OnGPAudioFinishedBluprint; // 0x0140(0x0010)

    void On2DVoiceStopped(EGPEventCallbackType EventCallback, int32_t PlayId); // Flags=0x04040401, ParamsSize=0x8, Z_Construct=0x131FD5BC
};

// Class /Script/Hall.HallCharacterWeaponComponent (Size=0x148, Align=0x8, Flags=0x00B000A4, StaticClass=0x1293B370)
class UHallCharacterWeaponComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    FMulticastInlineDelegate OnWeaponLoadComplete; // 0x0110(0x0010)
    UModularWeaponDesc* WeaponDesc; // 0x0120(0x0008)
    AAssembleWeaponActor* EquippedWeaponActor; // 0x0128(0x0008)
    uint8_t Pad_01[0x18]; // 0x0130(0x0018)
};

// Class /Script/Hall.HallCommonDisplayCtrl (Size=0x4A8, Align=0x8, Flags=0x009000A4, StaticClass=0x136CCB28)
// Interfaces: HallDisplayCtrlInterface(+0x388)
class AHallCommonDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x10]; // 0x0388(0x0010)
    TMap<FName, FHallDisplayInfoBase> DiplayInfoMap; // 0x0398(0x0050)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x03E8(0x0008)
    UHallCharacterCtrlComponentBase* CharacterCtrlComponent; // 0x03F0(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x03F8(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponent; // 0x0400(0x0008)
    bool EnableCapture2D; // 0x0408(0x0001)
    uint8_t Pad_01[0x7]; // 0x0409(0x0007)
    UTextureRenderTarget2D* Capture2DRT; // 0x0410(0x0008)
    float RotateSensitivity; // 0x0418(0x0004)
    float RotateSensitivity_HD; // 0x041C(0x0004)
    float ZoomSensitivity; // 0x0420(0x0004)
    uint8_t Pad_02[0x4]; // 0x0424(0x0004)
    AActor* TouchTargetActor; // 0x0428(0x0008)
    bool bIsInteractEnabled; // 0x0430(0x0001)
    bool bCanRotate; // 0x0431(0x0001)
    bool bCanScale; // 0x0432(0x0001)
    bool bInertiaEnabled; // 0x0433(0x0001)
    float InertiaDeceleration; // 0x0434(0x0004)
    float InertiaStrength; // 0x0438(0x0004)
    bool bViewMoveEnabled; // 0x043C(0x0001)
    uint8_t Pad_03[0x3]; // 0x043D(0x0003)
    float MoveSensitivity; // 0x0440(0x0004)
    FVector2D MoveRange; // 0x0444(0x0008)
    uint8_t Pad_04[0x3C]; // 0x044C(0x003C)
    EHallRotationType HallRotationType; // 0x0488(0x0001)
    uint8_t Pad_05[0x7]; // 0x0489(0x0007)
    FMulticastInlineDelegate OnTargetActorTouchedDelegate; // 0x0490(0x0010)
    bool HasMoved; // 0x04A0(0x0001)
    uint8_t Pad_06[0x3]; // 0x04A1(0x0003)
    float RotateYawMaxValue; // 0x04A4(0x0004)

    AActor* GetDisplayVehicleActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FDFBC
    AActor* GetDisplayWeaponActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FDFFC
    UTextureRenderTarget2D* InitSceneCapture2DTexture(uint32_t InSizeX, uint32_t InSizeY); // Flags=0x00080401, ParamsSize=0x10, Z_Construct=0x131FE03C
    void ResetCharacterRotation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FE07C
    void ResetDisplayItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FE0BC
    void ResetDisplayVehicle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FE0FC
    void ResetDisplayWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FE13C
    void SetCharacterAvatar(FString AvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FE17C
    void SetCharacterWatch(FName InWatchItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FE1BC
    void SetDisplayItem(FString ItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FE1FC
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FE23C
    void SetDisplayVehicle(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FE27C
    void SetDisplayWeapon(UModularWeaponDesc* WeaponDesc, bool IsMeleeWeapon); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FE2BC
    void SetRotateSensitivity(const float& InValue); // Flags=0x00420401, ParamsSize=0x4, Z_Construct=0x131FE2FC
};

// Class /Script/Hall.HallCollectionDisplayCtrl (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x12910F54)
class AHallCollectionDisplayCtrl : public AHallCommonDisplayCtrl {
public:
    TMap<FString, ALevelSequenceActor*> LevelSeqActors; // 0x04A8(0x0050)
    TWeakObjectPtr<AHallLevelSequenceCameraParamActor> CameraParamActor; // 0x04F8(0x0008)
    uint8_t Pad_00[0x18]; // 0x0500(0x0018)

    void OnFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FD67C
    void OnStopped(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FD6BC
    void PlayLevelSeqInScene(FString SeqName, FString NextSeqName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131FD6FC
    void StopCurrentSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD73C
};

// Class /Script/Hall.HallCollectionLibraryDisplayCtrl (Size=0x490, Align=0x8, Flags=0x009000A4, StaticClass=0x1291102C)
class AHallCollectionLibraryDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallGeneralRotateComponent* GeneralRotateComponent; // 0x0390(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x0398(0x0008)
    TWeakObjectPtr<AActor> DisplayTargetActor; // 0x03A0(0x0008)
    EHallCollectionLibraryMode CurrentMode; // 0x03A8(0x0001)
    uint8_t Pad_00[0x1F]; // 0x03A9(0x001F)
    AActor* TouchedActor; // 0x03C8(0x0008)
    TArray<AActor*> FogActors; // 0x03D0(0x0010)
    uint8_t Pad_01[0x30]; // 0x03E0(0x0030)
    TArray<FSoftObjectPath> BoardBGMatPaths; // 0x0410(0x0010)
    TMap<FString, FHallDisplayInfoBase> DisplayInfoMap; // 0x0420(0x0050)
    bool bCanInteract; // 0x0470(0x0001)
    uint8_t Pad_02[0x7]; // 0x0471(0x0007)
    FMulticastInlineDelegate OnTouchPressedSignature; // 0x0478(0x0010)
    bool bReboundEnable; // 0x0488(0x0001)
    bool bModifyCameraScaleEnable; // 0x0489(0x0001)
    uint8_t Pad_03[0x2]; // 0x048A(0x0002)
    float ZoomSensitivity; // 0x048C(0x0004)

    void DestroyItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FD77C
    EHallCollectionLibraryMode GetDisplayMode(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x131FD7BC
    AActor* GetDisplayTargetActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FD7FC
    AActor* GetItemActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FD83C
    FMulticastInlineDelegate GetOnTouchPressed(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FD87C
    void SetCanInteractState(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FD8BC
    void SetDisplayItem(FString InItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FD8FC
    void SetDisplayMode(EHallCollectionLibraryMode InMode); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FD93C
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FD97C
    void SetReboundActive(bool bReboundActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FD9BC
    void SetScaleMinAndMax(float min_, float max_); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FD9FC
    void SetWheelInteract(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FDA3C
};

// Class /Script/Hall.HallCollectionRoomDisplayCtrl (Size=0x508, Align=0x8, Flags=0x009000A4, StaticClass=0x12911104)
class AHallCollectionRoomDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x1C]; // 0x0388(0x001C)
    FVector DisplayCabinetCameraBiasDirection; // 0x03A4(0x000C)
    TArray<float> DisplayCabinetCameraDistanceArray; // 0x03B0(0x0010)
    float DisplayCabinetGlobalCameraDistanceRatio; // 0x03C0(0x0004)
    FVector SpecialCabinetCameraBiasDirection; // 0x03C4(0x000C)
    float SpecialCabinetCameraDistance; // 0x03D0(0x0004)
    float SpecialCabinetGlobalCameraDistanceRatio; // 0x03D4(0x0004)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x03D8(0x0050)
    UMaterialInterface* PickupVirtualMaterial; // 0x0428(0x0008)
    UMaterialInterface* PickupMaskedVirtualMaterial; // 0x0430(0x0008)
    TMap<FName, AActor*> ActorMap; // 0x0438(0x0050)
    uint32_t DisplayCabinetTextureSizeX; // 0x0488(0x0004)
    uint32_t DisplayCabinetTextureSizeY; // 0x048C(0x0004)
    UTexture2D* DisplayCabinetTexture; // 0x0490(0x0008)
    UTexture2D* DisplayCabinetBracketTexture; // 0x0498(0x0008)
    TMap<FName, UGPAudioEventAsset*> AudioEventAssetMap; // 0x04A0(0x0050)
    FName BgPlaneActorTag; // 0x04F0(0x0008)
    UMaterialInstanceDynamic* BgPlaneDynamicMaterial; // 0x04F8(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0500(0x0008)

    AActor* GetActorByKey(FName Key); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FDA7C
    ACameraActor* GetCameraActorByDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FDABC
    FName GetDisplayType(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FDAFC
    int64_t LockBracketTextureBulkData(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FDB3C
    int64_t LockTextureBulkData(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FDB7C
    void ResetDisplayType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FDBBC
    void SetBgPlaneTexture(FString InTexturePath); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FDBFC
    void SetDisplayCabinetScalarParam(FName ParameterName, float Value); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131FDC3C
    void SetDisplayCabinetTexture(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FDC7C
    void SetDisplayType(FString InDisplayType, bool bEnableRepeat, bool bImmediatelyFlag); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FDCBC
    void UnLockBracketTextureBulkData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FDCFC
    void UnLockTextureBulkData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FDD3C
    void WriteToDisplayCabinetBracketTexture(int32_t GridId, TArray<float> Values); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FDD7C
    void WriteToDisplayCabinetTexture(int32_t GridId, TArray<float> Values); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FDDBC
};

// Class /Script/Hall.HallCommonChestDisplayCtrl (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0x129111DC)
class AHallCommonChestDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0390(0x0050)
    TMap<FName, AActor*> ActorMap; // 0x03E0(0x0050)
    TMap<FName, FCommonChestSeqInfo> SeqMap; // 0x0430(0x0050)
    FMulticastInlineDelegate OnAllSeqsLoaded; // 0x0480(0x0010)
    bool bAllSeqsLoaded; // 0x0490(0x0001)
    uint8_t Pad_00[0x7]; // 0x0491(0x0007)
    FMulticastInlineDelegate OnSeqPlayFinished; // 0x0498(0x0010)
    uint8_t Pad_01[0x68]; // 0x04A8(0x0068)

    void OnSeqPlayerFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FDEBC
    void PlaySeq(FName SeqName, bool bRestoreOriginal); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131FDEFC
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FDF3C
};

// Class /Script/Hall.HallCommonSequnceDisplayCtrl (Size=0x3F8, Align=0x8, Flags=0x009000A4, StaticClass=0x129112B4)
class AHallCommonSequnceDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallGeneralLevelSequenceCtrlComponent* GeneralLevelSequenceCtrlComponent; // 0x0390(0x0008)
    uint8_t Pad_00[0x10]; // 0x0398(0x0010)
    TMap<FString, FHallDisplayInfoBase> DisplayInfoMap; // 0x03A8(0x0050)

    void PlaySequenceByRowName(FName InRowName, bool StopAtEnd); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131FE37C
    void ResetGeneralLevelSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FE3BC
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FE3FC
};

// Class /Script/Hall.HallDisplayCameraActor (Size=0xDC0, Align=0x10, Flags=0x009000A4, StaticClass=0x12765AE4)
class AHallDisplayCameraActor : public ACameraActor {
public:
    USplineComponent* SplineIn; // 0x0D60(0x0008)
    USplineComponent* SplineCameraMovePath; // 0x0D68(0x0008)
    TWeakObjectPtr<AHallDisplayCameraActor> RollBackCamera; // 0x0D70(0x0008)
    uint8_t Pad_00[0x48]; // 0x0D78(0x0048)

    FTransform GetCameraTransform(float Alpha); // Flags=0x04820401, ParamsSize=0x40, Z_Construct=0x131FE43C
    float GetDuration(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x131FE47C
    void SetDuration(float InDuration); // Flags=0x04040401, ParamsSize=0x4, Z_Construct=0x131FE4BC
    void SetEasingType(EGPWeaponEasingType InEasingType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FE4FC
};

// Class /Script/Hall.HallDisplayCtrlInterface (Size=0x28, Align=0x8, Flags=0x000040A1, StaticClass=0x12765BBC)
class UHallDisplayCtrlInterface : public UInterface {
public:

    void RefreshCharacterLookAtTarget(FVector Target); // Flags=0x00820400, ParamsSize=0xC, Z_Construct=0x131FE6BC
};

// Class /Script/Hall.HallDisplayCtrlManager (Size=0x90, Align=0x8, Flags=0x009000A0, StaticClass=0x1273B890)
class UHallDisplayCtrlManager : public UGameInstanceSubsystem {
public:
    FMulticastInlineDelegate OnDisplayCtrlReadyEvent; // 0x0030(0x0010)
    TMap<FName, AHallDisplayCtrlBase*> DisplayCtrls; // 0x0040(0x0050)

    UHallDisplayCtrlManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x131FE73C
    AHallDisplayCtrlBase* GetHallDisplayCtrl(FName DisplayCtrlType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FE77C
    bool GetLevelIsPermanent(FName MiniWorldType); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131FE7BC
    int32_t GetLevelPriority(FName MiniWorldType); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x131FE7FC
    FName GetLobbyDisplayType(FName MiniWorldType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FE83C
    TArray<FString> GetLobbyMiniWorldSubLevels(FName MiniWorldType, const bool bOpenLevelExistCheck, TArray<FString>& NoExistSubLevelNames); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x131FE87C
    TArray<FName> GetLobbyScreenVedio(FName MiniWorldType); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131FE8BC
    TArray<FName> GetLobbyTVMeshName(FName MiniWorldType); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x131FE8FC
    TArray<FString> GetMiniWorldSubLevels(FName MiniWorldType, const bool bOpenLevelExistCheck, TArray<FString>& NoExistSubLevelNames); // Flags=0x04420401, ParamsSize=0x30, Z_Construct=0x131FE93C
};

// Class /Script/Hall.HallDisplayItemActor (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B42C)
class AHallDisplayItemActor : public AActor {
public:
    USkeletalMeshComponent* SkeletalMeshComp; // 0x0370(0x0008)
    UStaticMeshComponent* StaticMeshComp; // 0x0378(0x0008)
};

// Class /Script/Hall.HallDisplayStageConfiger (Size=0x8C0, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B4E8)
class AHallDisplayStageConfiger : public AActor {
public:
    TMap<EHallCharacterDisplayStage, int32_t> BgPlateMatIdx; // 0x0370(0x0050)
    int32_t DefaultBgPlateMatIdx; // 0x03C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03C4(0x0004)
    TMap<EHallCharacterDisplayStage, int32_t> BgFogMatIdx; // 0x03C8(0x0050)
    int32_t DefaultBgFogMatIdx; // 0x0418(0x0004)
    uint8_t Pad_01[0x4]; // 0x041C(0x0004)
    TMap<EHallCharacterDisplayStage, int32_t> FogEffectIdx; // 0x0420(0x0050)
    int32_t DefaultFogEffectIdx; // 0x0470(0x0004)
    uint8_t Pad_02[0x4]; // 0x0474(0x0004)
    TMap<EHallCharacterDisplayStage, FString> HallLightTag; // 0x0478(0x0050)
    FString DefaultHallLightTag; // 0x04C8(0x0010)
    TMap<EHallCharacterDisplayStage, bool> bResetOtherLights; // 0x04D8(0x0050)
    bool DefaultbResetOtherLights; // 0x0528(0x0001)
    uint8_t Pad_03[0x7]; // 0x0529(0x0007)
    TMap<EHallCharacterDisplayStage, TWeakObjectPtr<AActor>> HallLightGroup; // 0x0530(0x0050)
    TWeakObjectPtr<AActor> DefaultHallLightGroup; // 0x0580(0x0008)
    TMap<EHallCharacterDisplayStage, TSubclassOf<AActor>> RuntimeHallLightGroupBP; // 0x0588(0x0050)
    TSubclassOf<AActor> DefaultRuntimeHallLightGroupBP; // 0x05D8(0x0008)
    TMap<EHallCharacterDisplayStage, FString> PresetDisplayCharacterID; // 0x05E0(0x0050)
    FString DefaultPresetDisplayCharacterID; // 0x0630(0x0010)
    TMap<EHallCharacterDisplayStage, TSubclassOf<AHallCharacter>> CharacterClass; // 0x0640(0x0050)
    TSubclassOf<AHallCharacter> DefaultCharacterClass; // 0x0690(0x0008)
    TMap<EHallCharacterDisplayStage, TWeakObjectPtr<AActor>> SpawnPoint; // 0x0698(0x0050)
    TWeakObjectPtr<AActor> DefaultSpawnPoint; // 0x06E8(0x0008)
    TMap<EHallCharacterDisplayStage, FHallCharacterMotionInfo> MotionInfo; // 0x06F0(0x0050)
    FHallCharacterMotionInfo DefaultMotionInfo; // 0x0740(0x0168)
    UHallSurroundingDisplayStageConfig* SurroundConfig; // 0x08A8(0x0008)
    UHallLightDisplayStageConfig* LightConfig; // 0x08B0(0x0008)
    UHallCharacterDisplayStageConfig* CharacterConfig; // 0x08B8(0x0008)
};

// Class /Script/Hall.HallFunctionStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128AF978)
class UHallFunctionStatics : public UBlueprintFunctionLibrary {
public:

    void Play2DHeroAudio(UObject* WorldContext, FString HeroIdStr, FString InVoiceId); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x131FED7C
    void Stop2DHeroAudio(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x131FEDBC
};

// Class /Script/Hall.HallGeneralLevelSequenceCtrlComponent (Size=0x150, Align=0x8, Flags=0x00B000A4, StaticClass=0x12543604)
class UHallGeneralLevelSequenceCtrlComponent : public UActorComponent {
public:
    FMulticastInlineDelegate OnGeneralSeqFinished; // 0x00F8(0x0010)
    ALevelSequenceActor* CurSequenceActor; // 0x0108(0x0008)
    uint8_t Pad_00[0x40]; // 0x0110(0x0040)

    void OnSequenceFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FEE3C
    void PlaySequence(const FSoftObjectPath& Path); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x131FEE7C
    void PlaySequenceByRowName(FName InRowName, bool IsPauseAtEnd); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x131FEEBC
    void PlayVehicleSequence(FName iSkinID, FName iVehicleID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FEEFC
    void ResetGeneralLevelSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FEF3C
    void SeqGoToEndAndStop(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FEF7C
    void SetLoopCount(int32_t LoopCount); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FEFBC
};

// Class /Script/Hall.HallGeneralRotateComponent (Size=0x190, Align=0x10, Flags=0x00B000A4, StaticClass=0x12546470)
class UHallGeneralRotateComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x58]; // 0x00F8(0x0058)
    EGPWeaponEasingType TransitionEasingType; // 0x0150(0x0001)
    uint8_t Pad_01[0x3]; // 0x0151(0x0003)
    TWeakObjectPtr<AActor> RotateTargetActor; // 0x0154(0x0008)
    FVector2D PitchRange; // 0x015C(0x0008)
    FVector2D YawRange; // 0x0164(0x0008)
    FVector2D RollRange; // 0x016C(0x0008)
    float Strength; // 0x0174(0x0004)
    float ReboundTransitionTime; // 0x0178(0x0004)
    FVector RotateSpeed; // 0x017C(0x000C)
    bool LockRoll; // 0x0188(0x0001)
    uint8_t Pad_02[0x7]; // 0x0189(0x0007)
};

// Class /Script/Hall.HallHangingDisplayCtrl (Size=0x3F0, Align=0x8, Flags=0x009000A4, StaticClass=0x1291138C)
class AHallHangingDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x0390(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0398(0x0050)
    uint8_t Pad_00[0x8]; // 0x03E8(0x0008)

    void ResetDisplayItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FF03C
    void SetDisplayItem(FString ItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FF07C
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FF0BC
    void SetItemCalBound(bool enable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FF0FC
};

// Class /Script/Hall.HallHeroActionShowComponent (Size=0x200, Align=0x10, Flags=0x00B000A4, StaticClass=0x12911464)
class UHallHeroActionShowComponent : public UHallDisplayLevelSequenceComponentBase {
public:
    uint8_t Pad_00[0x20]; // 0x01A0(0x0020)
    AHallCharacter* CurHallCharacter; // 0x01C0(0x0008)
    uint8_t Pad_01[0x38]; // 0x01C8(0x0038)

    void OnHallCharacterLoadedDone(AHallCharacter* InHallCharacter, FString ActionID, bool IsUsedSeq); // Flags=0x00080401, ParamsSize=0x20, Z_Construct=0x131FF13C
    void OnHeroItemMatLoadTaskComplete(const int32_t NewHandleId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x131FF17C
    void SetSkillItemAppearance(ULevelSequencePlayer* SequencePlayer, const FName& InHeroItemFashionId); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x131FF1BC
    void SetSkillItemMesh(ULevelSequencePlayer* SequencePlayer, const FName& InHeroItemFashionId); // Flags=0x00480401, ParamsSize=0x10, Z_Construct=0x131FF1FC
};

// Class /Script/Hall.HallHighLevelDisplayComponent (Size=0x1E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x1291153C)
class UHallHighLevelDisplayComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x44]; // 0x00F8(0x0044)
    int32_t DefaultPosition; // 0x013C(0x0004)
    int32_t DefaultHighLevel; // 0x0140(0x0004)
    uint8_t Pad_01[0x4]; // 0x0144(0x0004)
    FString MiniWorldName; // 0x0148(0x0010)
    bool bHandleMultilLevels; // 0x0158(0x0001)
    uint8_t Pad_02[0x3]; // 0x0159(0x0003)
    FName LoadLevelActionName; // 0x015C(0x0008)
    FName UnloadLevelActionName; // 0x0164(0x0008)
    uint8_t Pad_03[0x4]; // 0x016C(0x0004)
    TMap<int32_t, FLoadLevelContext> LoadContexts; // 0x0170(0x0050)
    uint8_t Pad_04[0x10]; // 0x01C0(0x0010)
    FString DefaultSceneKey; // 0x01D0(0x0010)

    void DeactivateHeightFog(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FF2FC
    void DeactivateLight(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FF33C
    void EnableExtraLightGroup(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FF37C
    FString GetDefaultSceneKey(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FF3BC
    void Init(const FName& InDisplayTypeStr); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x131FF3FC
    bool IsUnUsingDefaultSceneKey(FString& InAvatarId); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x131FF43C
    void OnAnyLevelShown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FF47C
    void OnLatentActionCompleted(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF4BC
    void OnLatentActionCompletedOptimize(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF4FC
    void OnLatentActionCompletedWithAsync(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF53C
    void OnLatentActionCompletedWithAsyncOptimize(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF57C
    void OnLatentActionCompletedWithAsyncOptimize2(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF5BC
    void OnLoadLevelShown(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1967FEB4
    void OnUnloadLatentActionCompleted(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF5FC
    void OnUnloadLatentActionCompletedOptimize(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF63C
    void OnUnloadLatentActionCompletedWithAsync(int32_t Linkage); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FF67C
    void ResetDefaultSceneKey(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x131FF6BC
    void ResetId(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FF6FC
    void SetBPLevelDisplay(FString InAvatarID, bool isOperator); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FF73C
    void SetBPLevelDisplayAsync(FString InAvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FF77C
    void SetBPLevelDisplayAsyncOptimize(FString InAvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FF7BC
    void SetBPLevelDisplayAsyncOptimize2(FString InAvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FF7FC
    void SetBPLevelDisplayOptimize(FString InAvatarID, bool isOperator); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x131FF83C
    void SetDefaultLevelVisibility(bool bVisible); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FF87C
    void SetDefaultSceneKey(FString InDefaultSceneKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x131FF8BC
    void SetEnableRecordLoadedLevelNames(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FF8FC
    void SetLightAndFog(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FF93C
    void SetStopProcess(bool bStop); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FF97C
    void SwitchHeightFog(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FF9BC
    void SwitchLight(FString InMiniWorldName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FF9FC
    void UnloadBPLevel(FString InAvatarID, FString InNewAvatarID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131FFA3C
    void UnloadBPLevelOptimize(FString InAvatarID, FString InNewAvatarID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x131FFA7C
};

// Class /Script/Hall.HallItemDisplayComponent (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x1254616C)
class UHallItemDisplayComponent : public UActorComponent {
public:
    TWeakObjectPtr<AActor> ItemSpawnPoint; // 0x00F8(0x0008)
    bool IsCalBound; // 0x0100(0x0001)
    uint8_t Pad_00[0x3]; // 0x0101(0x0003)
    float CalBoundMaxY; // 0x0104(0x0004)
    float CalBoundMinY; // 0x0108(0x0004)
    float CalBoundMaxZ; // 0x010C(0x0004)
    float CalBoundMinZ; // 0x0110(0x0004)
    bool bAdjustCenterPoint; // 0x0114(0x0001)
    uint8_t Pad_01[0x3]; // 0x0115(0x0003)
    AHallDisplayItemActor* HallDisplayItemActor; // 0x0118(0x0008)

    void SetCenterPointAdjustment(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x131FFAFC
};

// Class /Script/Hall.HallLevelSequenceCameraParamActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12CA65C8)
class AHallLevelSequenceCameraParamActor : public AActor {
public:
    float FieldOfView; // 0x0370(0x0004)
    uint8_t Pad_00[0x4]; // 0x0374(0x0004)
};

// Class /Script/Hall.HallLevelSequenceComponent (Size=0x140, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765C9C)
class UHallLevelSequenceComponent : public UActorComponent {
public:
    AHallMainDisplayCtrl* OwnerCtrl; // 0x00F8(0x0008)
    uint8_t Pad_00[0x18]; // 0x0100(0x0018)
    ALevelSequenceActor* HallCharacterLevelSequenceActor; // 0x0118(0x0008)
    uint8_t Pad_01[0x18]; // 0x0120(0x0018)
    TWeakObjectPtr<AHallLevelSequenceCameraParamActor> CameraParamActor; // 0x0138(0x0008)

    void OnMovieSceneSequencePlayerEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FFB7C
    void OnMovieSceneSequencePlayerEventStop(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x131FFBBC
};

// Class /Script/Hall.HallLevelSequenceManager (Size=0x68, Align=0x8, Flags=0x009000A0, StaticClass=0x1273B968)
class UHallLevelSequenceManager : public UWorldSubsystem {
public:
    FMulticastInlineDelegate OnSequenceStopped; // 0x0030(0x0010)
    FMulticastInlineDelegate OnLevelAndSeqLoadedCompleted; // 0x0040(0x0010)
    uint8_t Pad_00[0x2]; // 0x0050(0x0002)
    bool IsMotionBlurEnabled; // 0x0052(0x0001)
    uint8_t Pad_01[0x1]; // 0x0053(0x0001)
    float OriginalMotionBlurAmount; // 0x0054(0x0004)
    int32_t OriginalMotionBlurSelectiveMode; // 0x0058(0x0004)
    uint8_t Pad_02[0xC]; // 0x005C(0x000C)

    void ExecuteOnLevelAndSeqLoadedCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FFBFC
    void ExecuteOnSeqStopped(bool bStopped); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FFC3C
    UHallLevelSequenceManager* Get(UObject* WorldContext); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x131FFC7C
    bool GetLevelIsLoaded(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FFCBC
    FMulticastInlineDelegate GetOnLevelAndSeqLoadedCompleted(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FFCFC
    FMulticastInlineDelegate GetOnSeqStopped(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x131FFD3C
    bool GetSeqIsLoaded(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FFD7C
    void RestoreMotionBlurAmount(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FFDBC
    void RestoreNearClipPlane(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x131FFDFC
    void SetLevelLoaded(bool isLoaded); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FFE3C
    void SetMotionBlurAmount(float InAmount); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FFE7C
    void SetNearClipPlane(float InNearClipPlane); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x131FFEBC
    void SetSeqLoaded(bool isLoaded); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x131FFEFC
    void UnBindOnLevelAndSeqLoadedCompleted(UObject* Obj); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FFF3C
    void UnBindOnSeqStopped(UObject* Obj); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x131FFF7C
};

// Class /Script/Hall.HallLevelStreamingManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x1273BA40)
class UHallLevelStreamingManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)

    UHallLevelStreamingManager* Get(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1320003C
    ULevelStreaming* GetLevelStreamingSubLevel(UWorld* World, const FName& InLevelName); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1320007C
    bool IsSubLevelLoaded(UWorld* World, const FName& InLevelName); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x132000BC
    bool IsSubLevelVisible(UWorld* World, const FName& InLevelName); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x132000FC
    bool LoadHallSubLevel(UObject* WorldContextObject, const FName& InLevelName, const FLatentActionInfo& LatentActionInfo, bool bMarkVisible); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x1320013C
    bool LoadHallSubLevelOptimize(UObject* WorldContextObject, const FName& InLevelName, const FLatentActionInfo& LatentActionInfo, bool bVisibleAfterLoad); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x1320017C
    bool LoadHallSubLevels(UObject* WorldContextObject, const TArray<FName>& InLevelNames, const TArray<FLatentActionInfo>& LatentActionInfos); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x132001BC
    bool ReadWorldTile(FString InPackageFileName, FVector& Position, FVector& AbsPosition); // Flags=0x00C22401, ParamsSize=0x30, Z_Construct=0x132001FC
    void SetSubLevelVisibility(UWorld* World, const FName& InLevelName, bool bVisible); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1320023C
    void SetSyncLoadLevel(bool bSync); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x1320027C
    bool UnloadHallSubLevel(UObject* WorldContextObject, const FName& InLevelName, const FLatentActionInfo& LatentActionInfo, bool bMarkVisible); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x132002BC
    bool UnloadHallSubLevelOptimize(UObject* WorldContextObject, const FName& InLevelName, const FLatentActionInfo& LatentActionInfo); // Flags=0x00420401, ParamsSize=0x30, Z_Construct=0x132002FC
    bool UnloadHallSubLevels(UObject* WorldContextObject, const TArray<FName>& InLevelNames); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x1320033C
};

// Class /Script/Hall.HallLightDisplayStageConfig (Size=0x58, Align=0x8, Flags=0x000000A0, StaticClass=0x128C9F88)
class UHallLightDisplayStageConfig : public UHallDisplayStageConfig {
public:
    FString HallLightTag; // 0x0030(0x0010)
    bool bResetOtherLights; // 0x0040(0x0001)
    uint8_t Pad_00[0x3]; // 0x0041(0x0003)
    TWeakObjectPtr<AActor> HallLightGroup; // 0x0044(0x0008)
    uint8_t Pad_01[0x4]; // 0x004C(0x0004)
    TSubclassOf<AActor> RuntimeHallLightGroupBP; // 0x0050(0x0008)
};

// Class /Script/Hall.HallLightGroupCollectorActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12C7917C)
class AHallLightGroupCollectorActor : public AActor {
public:
    TWeakObjectPtr<ADFMLightGroup> LightGroupActor; // 0x0370(0x0008)
    TArray<TWeakObjectPtr<AActor>> CollectorActors; // 0x0378(0x0010)
    TWeakObjectPtr<APostProcessVolume> PostProcessVolumn; // 0x0388(0x0008)
};

// Class /Script/Hall.HallLightGroupComponent (Size=0x118, Align=0x8, Flags=0x00B000A4, StaticClass=0x12544994)
class UHallLightGroupComponent : public UActorComponent {
public:
    ETransformType TransformType; // 0x00F8(0x0001)
    uint8_t Pad_00[0x3]; // 0x00F9(0x0003)
    TWeakObjectPtr<ADFMLightGroup> CurLightBPActor; // 0x00FC(0x0008)
    uint8_t Pad_01[0xC]; // 0x0104(0x000C)
    TWeakObjectPtr<AActor> LightSpawnPoint; // 0x0110(0x0008)

    void ActivateDefaultLightGroup(const FName& InDefaultLightName); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x132003FC
    ADFMLightGroup* GetCurLightBpActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320043C
    void LoadAndSetLightBP(const FSoftClassPath& InClassPath, AActor* InSpawnPoint); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x1320047C
    void OnLightBPLoadedComplete(const FSoftObjectPath& InPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x132004BC
    void ResetLightBP(const FName& InDefaultLightName, bool bEnableDefaultLight); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x132004FC
};

// Class /Script/Hall.HallLotteryDisplayCtrl (Size=0x660, Align=0x8, Flags=0x009000A4, StaticClass=0x12911614)
class AHallLotteryDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x18]; // 0x0388(0x0018)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x03A0(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x03A8(0x0050)
    UHallLotteryDisplaySequenceComponent* HallLotteryLevelSequenceComponent; // 0x03F8(0x0008)
    UHallLotteryDisplaySequenceComponent* HallLotteryLevelSequenceComponentMY; // 0x0400(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponent; // 0x0408(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponentGray; // 0x0410(0x0008)
    UMaterialInterface* BaseMaterial; // 0x0418(0x0008)
    uint8_t Pad_01[0x20]; // 0x0420(0x0020)
    float AutoFinishTime_MandelBrick; // 0x0440(0x0004)
    float ShowGuideTime_MandelBrick; // 0x0444(0x0004)
    int32_t ItemQualityNormalLimit; // 0x0448(0x0004)
    FName EnterAudioName_MandelBrick; // 0x044C(0x0008)
    FName UIUnboxingMandelScanLoop_MandelBrick; // 0x0454(0x0008)
    uint8_t Pad_02[0x4]; // 0x045C(0x0004)
    FName UIUnboxingMandelScanStop_MandelBrick; // 0x0460(0x0008)
    uint8_t Pad_03[0x4]; // 0x0468(0x0004)
    FName FadeInAudioName_MandelBrick; // 0x046C(0x0008)
    uint8_t Pad_04[0x4]; // 0x0474(0x0004)
    FName UIUnboxingMandelScan_MandelBrick; // 0x0478(0x0008)
    uint8_t Pad_05[0x4]; // 0x0480(0x0004)
    FName ClickPressedAudioName_MandelBrick; // 0x0484(0x0008)
    uint8_t Pad_06[0x4]; // 0x048C(0x0004)
    FName ClickReleasedAudioName_MandelBrick; // 0x0490(0x0008)
    uint8_t Pad_07[0x4]; // 0x0498(0x0004)
    FName FadeOutAudioName_MandelBrick; // 0x049C(0x0008)
    uint8_t Pad_08[0x4]; // 0x04A4(0x0004)
    FName MythicQualityAudioName_MandelBrick; // 0x04A8(0x0008)
    FName NormalQualityAudioName_MandelBrick; // 0x04B0(0x0008)
    FName ShowAudioName_MandelBrick; // 0x04B8(0x0008)
    uint8_t Pad_09[0x4]; // 0x04C0(0x0004)
    FName ProgressAudioName_MandelBrick; // 0x04C4(0x0008)
    FName RTPC_Mandel_Scan_Intensity; // 0x04CC(0x0008)
    FName LoopMusicAudioName_MandelBrick; // 0x04D4(0x0008)
    FName StopMusicAudioName_MandelBrick; // 0x04DC(0x0008)
    FName UIUnboxingMandel_MandelBrick; // 0x04E4(0x0008)
    FName ShowMusicAudioName_MandelBrick; // 0x04EC(0x0008)
    uint8_t Pad_0A[0x4]; // 0x04F4(0x0004)
    AStaticMeshActor* MandelBrickActor; // 0x04F8(0x0008)
    UParticleSystemComponent* FXC_NormalLine_MandelBrick; // 0x0500(0x0008)
    UParticleSystemComponent* FXC_ClickLine_MandelBrick; // 0x0508(0x0008)
    UParticleSystemComponent* FXC_TipsLine_MandelBrick; // 0x0510(0x0008)
    FMulticastInlineDelegate OnMandelBrickOperateStart; // 0x0518(0x0010)
    FMulticastInlineDelegate OnMandelBrickReadyClick; // 0x0528(0x0010)
    bool bOnMandelBrickReadyClick; // 0x0538(0x0001)
    uint8_t Pad_0B[0x7]; // 0x0539(0x0007)
    FMulticastInlineDelegate OnMandelBrickBeginAutoScan; // 0x0540(0x0010)
    bool bOnMandelBrickBeginAutoScan; // 0x0550(0x0001)
    uint8_t Pad_0C[0x7]; // 0x0551(0x0007)
    UMaterialParameterCollection* ExpertEnvMaterialParamColl; // 0x0558(0x0008)
    bool bOnMandelBrickOperateStart; // 0x0560(0x0001)
    uint8_t Pad_0D[0x7]; // 0x0561(0x0007)
    FMulticastInlineDelegate OnMandelBrickEffectStart; // 0x0568(0x0010)
    bool bOnMandelBrickEffectStart; // 0x0578(0x0001)
    uint8_t Pad_0E[0x7]; // 0x0579(0x0007)
    FMulticastInlineDelegate OnMandelBrickFinish; // 0x0580(0x0010)
    FMulticastInlineDelegate OnMandelBrickOpenFinish; // 0x0590(0x0010)
    FMulticastInlineDelegate OnUpdateShowGuideTips; // 0x05A0(0x0010)
    UCurveLinearColor* CurveLinearColor_MandelBrick; // 0x05B0(0x0008)
    TMap<int32_t, UCurveLinearColor*> LinearColorMap; // 0x05B8(0x0050)
    UMaterialInstanceDynamic* EmissionEffectMaterial_MandelBrick; // 0x0608(0x0008)
    UMaterialInterface* ParentMaterial; // 0x0610(0x0008)
    UMaterialInstanceDynamic* LineEffectMaterial_MandelBrick; // 0x0618(0x0008)
    UDFMUIAudioPlayer* AudioPlayer; // 0x0620(0x0008)
    uint8_t Pad_0F[0x10]; // 0x0628(0x0010)
    float AutoStartSpeed; // 0x0638(0x0004)
    uint8_t Pad_10[0x8]; // 0x063C(0x0008)
    float ManualSpeed; // 0x0644(0x0004)
    uint8_t Pad_11[0x18]; // 0x0648(0x0018)

    void BP_CreateWeaponOrange(UModularWeaponDesc* WeaponDesc, bool IsMeleeWeapon); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13200F7C
    void BP_PlayMYLevelSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13200FBC
    void BP_RefreshWeaponLocation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13200FFC
    void BP_SetAutoSpeed(float fDragSpeed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320103C
    void BP_SetAutoStartSpeed(float fAutoStartSpeed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320107C
    void BP_SetDragSpeed(float fDragSpeed); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132010BC
    void BP_SetRatity(int32_t iRatity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132010FC
    void BP_SetShowGuideTips(const bool bNewShowGuideTips); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320113C
    void BP_SetType(int32_t iType); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320117C
    void BP_SetWeaponVisibleByTag(FString sTag, bool bVisible); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132011BC
    void BP_StartButtonClick(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132011FC
    void EnterHallLotteryLevel(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320123C
    void ForceProcessToFinishState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320127C
    UUserWidget* GetUIWidgetByTag(FString sTag); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132012BC
    void OnGrayWeaponModelLoadCompleted(uint64_t skinID); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x132012FC
    void OnHallDisplaySequenceFinish(const bool bSequenceFinish); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x1320133C
    void SetCurveLinearColorByItemQuality(const int32_t ItemQuality); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320137C
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132013BC
    void SetHallDisplaySequence(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x132013FC
    void SetHallDisplaySequenceMY(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x1320143C
    void SetMatCollectionParam(FString InAssetPath, FString InParamName, const FLinearColor& VectorColor); // Flags=0x04C20401, ParamsSize=0x30, Z_Construct=0x1320147C
    void SetSpotLightVisibilityByTag(FString Tag, bool bVisible); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132014BC
};

// Class /Script/Hall.HallLotteryDisplaySequenceComponent (Size=0x220, Align=0x10, Flags=0x00B000A4, StaticClass=0x1254527C)
class UHallLotteryDisplaySequenceComponent : public UHallDisplayLevelSequenceComponentBase {
public:
    uint8_t Pad_00[0x18]; // 0x01A0(0x0018)
    FSoftObjectPath LevelSequencePath; // 0x01B8(0x0018)
    FSoftObjectPath LevelSequencePathPC; // 0x01D0(0x0018)
    FSoftObjectPath ActivityLevelSequencePath; // 0x01E8(0x0018)
    FSoftObjectPath ActivityLevelSequencePathPC; // 0x0200(0x0018)
    uint8_t Pad_01[0x8]; // 0x0218(0x0008)
};

// Class /Script/Hall.HallLotteryTenDisplayCtrl (Size=0x6C8, Align=0x8, Flags=0x009000A4, StaticClass=0x129116EC)
class AHallLotteryTenDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x18]; // 0x0388(0x0018)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x03A0(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x03A8(0x0050)
    UHallLotteryDisplaySequenceComponent* HallLotteryLevelSequenceComponent; // 0x03F8(0x0008)
    UHallLotteryDisplaySequenceComponent* HallLotteryLevelSequenceComponentMY; // 0x0400(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponent; // 0x0408(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponentGray; // 0x0410(0x0008)
    uint8_t Pad_01[0x8]; // 0x0418(0x0008)
    TMap<int32_t, FMandelBrick> MandelBrickMap; // 0x0420(0x0050)
    AActor* RotatingMeshActor; // 0x0470(0x0008)
    USphereComponent* OuterCollision; // 0x0478(0x0008)
    USphereComponent* InnerCollision; // 0x0480(0x0008)
    bool bSequenceFinished; // 0x0488(0x0001)
    uint8_t Pad_02[0x7]; // 0x0489(0x0007)
    UCurveLinearColor* CurveLinearColor_MandelBrick; // 0x0490(0x0008)
    TMap<int32_t, UCurveLinearColor*> LinearColorMap; // 0x0498(0x0050)
    int32_t ItemQualityNormalLimit; // 0x04E8(0x0004)
    FName EnterAudioName_MandelBrick; // 0x04EC(0x0008)
    FName UIUnboxingMandelScanLoop_MandelBrick; // 0x04F4(0x0008)
    FName UIUnboxingMandelScanStop_MandelBrick; // 0x04FC(0x0008)
    FName FadeInAudioName_MandelBrick; // 0x0504(0x0008)
    uint8_t Pad_03[0x4]; // 0x050C(0x0004)
    FName UIUnboxingMandelScan_MandelBrick; // 0x0510(0x0008)
    uint8_t Pad_04[0x4]; // 0x0518(0x0004)
    FName ClickPressedAudioName_MandelBrick; // 0x051C(0x0008)
    FName ClickReleasedAudioName_MandelBrick; // 0x0524(0x0008)
    FName FadeOutAudioName_MandelBrick; // 0x052C(0x0008)
    FName MythicQualityAudioName_MandelBrick; // 0x0534(0x0008)
    FName NormalQualityAudioName_MandelBrick; // 0x053C(0x0008)
    uint8_t Pad_05[0x4]; // 0x0544(0x0004)
    FName UI_Unboxing_Mandel_Dozen_Show_Mythic_MandelBrick; // 0x0548(0x0008)
    FName UI_Unboxing_Mandel_Dozen_Show_Normal_MandelBrick; // 0x0550(0x0008)
    FName ShowAudioName_MandelBrick; // 0x0558(0x0008)
    FName ProgressAudioName_MandelBrick; // 0x0560(0x0008)
    FName LoopMusicAudioName_MandelBrick; // 0x0568(0x0008)
    FName StopMusicAudioName_MandelBrick; // 0x0570(0x0008)
    FName UIUnboxingMandel_MandelBrick; // 0x0578(0x0008)
    FName MusicUnboxingMandelCollection_MandelBrick; // 0x0580(0x0008)
    FName UI_Unboxing_Mandel_Dozen_Spin_MandelBrick; // 0x0588(0x0008)
    uint8_t Pad_06[0x4]; // 0x0590(0x0004)
    FName ShowMusicAudioName_MandelBrick; // 0x0594(0x0008)
    uint8_t Pad_07[0x4]; // 0x059C(0x0004)
    UMaterialParameterCollection* ExpertEnvMaterialParamColl; // 0x05A0(0x0008)
    UDFMUIAudioPlayer* AudioPlayer; // 0x05A8(0x0008)
    FMulticastInlineDelegate OnUpdateShowGuideTipsTen; // 0x05B0(0x0010)
    FMulticastInlineDelegate OnMandelBrickTenFinish; // 0x05C0(0x0010)
    FMulticastInlineDelegate OnMandelBrickTenOpenFinish; // 0x05D0(0x0010)
    FMulticastInlineDelegate OnMandelBrickEnterSeqFinish; // 0x05E0(0x0010)
    FMulticastInlineDelegate OnMandelBrickStartRotation; // 0x05F0(0x0010)
    bool bOnMandelBrickStartRotation; // 0x0600(0x0001)
    uint8_t Pad_08[0x13]; // 0x0601(0x0013)
    bool bAllFinished; // 0x0614(0x0001)
    uint8_t Pad_09[0x3]; // 0x0615(0x0003)
    UMaterialInterface* ParentMaterial; // 0x0618(0x0008)
    uint8_t Pad_0A[0x48]; // 0x0620(0x0048)
    double RotationSpeedRate; // 0x0668(0x0008)
    double AutoRotationSpeedRate; // 0x0670(0x0008)
    double MaxRotationSpeed; // 0x0678(0x0008)
    double MinRotationSpeed; // 0x0680(0x0008)
    double Deceleration; // 0x0688(0x0008)
    double Acceleration; // 0x0690(0x0008)
    uint8_t Pad_0B[0x4]; // 0x0698(0x0004)
    float RotationSpeedParam; // 0x069C(0x0004)
    float AutoFinishTime_MandelBrick; // 0x06A0(0x0004)
    float ShowGuideTime_MandelBrick; // 0x06A4(0x0004)
    uint8_t Pad_0C[0x20]; // 0x06A8(0x0020)

    void BP_CreateWeaponOrange(UModularWeaponDesc* WeaponDesc, bool IsMeleeWeapon); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132016FC
    void BP_PlayMYLevelSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320173C
    void BP_RefreshWeaponLocation(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320177C
    void BP_SetRatity(int32_t iRatity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132017BC
    void BP_SetShowGuideTips(const bool bNewShowGuideTips); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132017FC
    void BP_SetType(int32_t iType); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320183C
    void BP_SetWeaponVisibleByTag(FString sTag, bool bVisible); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1320187C
    void EnterHallLotteryLevel(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132018BC
    int32_t ExtractMandelIndexFromTag(AActor* MandelActor); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x132018FC
    void FinishFunction(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1320193C
    void ForceProcessToFinishState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320197C
    UUserWidget* GetUIWidgetByTag(FString sTag); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x132019BC
    void OnGrayWeaponModelLoadCompleted(uint64_t skinID); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x132019FC
    void OnHallDisplaySequenceFinish(const bool bSequenceFinish); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13201A3C
    void OnInnerCollisionEnter(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x13201A7C
    void OnInnerCollisionExit(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13201ABC
    void OnOuterCollisionEnter(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00420401, ParamsSize=0xA8, Z_Construct=0x13201AFC
    void OnOuterCollisionExit(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13201B3C
    void OnTouchPressed(TEnumAsByte<ETouchIndex> TouchIndex, FVector Value); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x13201B7C
    void OnTouchReleased(TEnumAsByte<ETouchIndex> TouchIndex, FVector Value); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x13201BBC
    void SetCurveLinearColorByItemQuality(const int32_t MandelBrickIndex, const int32_t ItemQuality); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13201BFC
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13201C3C
    void SetHallDisplaySequence(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13201C7C
    void SetHallDisplaySequenceMY(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13201CBC
    void SetMandelBrickColor(int32_t MandelBrickIndex, FLinearColor LinearColor); // Flags=0x00840401, ParamsSize=0x14, Z_Construct=0x13201CFC
    void SetMandelBrickThreshold(int32_t MandelBrickIndex, float Threshold); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13201D3C
    void SetMatCollectionParam(FString InAssetPath, FString InParamName, const FLinearColor& VectorColor); // Flags=0x04C20401, ParamsSize=0x30, Z_Construct=0x13201D7C
    void SetSpotLightVisibilityByTag(FString Tag, bool bVisible); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13201DBC
};

// Class /Script/Hall.HallLuckyChestDisplayCtrl (Size=0x518, Align=0x8, Flags=0x009000A4, StaticClass=0x129117C4)
class AHallLuckyChestDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0390(0x0050)
    APostProcessVolume* PostProcessVolume; // 0x03E0(0x0008)
    TArray<AActor*> ChestActors; // 0x03E8(0x0010)
    TArray<UMaterialInterface*> ChestMaterials; // 0x03F8(0x0010)
    TMap<FName, FLuckyChestSeqInfo> ChestSeqMap; // 0x0408(0x0050)
    float ChestAnimDuration; // 0x0458(0x0004)
    uint8_t Pad_00[0x4]; // 0x045C(0x0004)
    FMulticastInlineDelegate OnPlayChestAnimFinishedEvent; // 0x0460(0x0010)
    FMulticastInlineDelegate OnChestClickedEvent; // 0x0470(0x0010)
    FMulticastInlineDelegate OnPlayChestSeqFinishedEvent; // 0x0480(0x0010)
    FMulticastInlineDelegate OnAnimSeqLoaded; // 0x0490(0x0010)
    uint8_t Pad_01[0x78]; // 0x04A0(0x0078)

    void OnChestSequencePlayerEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13201F3C
    void OnLeftMouseButtonDown(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13201F7C
    void OnTouchPressed(TEnumAsByte<ETouchIndex> TouchIndex, FVector Value); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x13201FBC
    void PlayChestAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13201FFC
    void PlayChestSeq(FName SeqName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320203C
    void ResetChestToInitState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320207C
    void SetChestMaterialByIndex(int32_t ChestActorIdx, int32_t MaterialIdx); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132020BC
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132020FC
    void StopAllChestSeqs(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320213C
    void StopChestAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320217C
    void StopChestSeq(FName SeqName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132021BC
};

// Class /Script/Hall.HallLuckyNestDisplayCtrl (Size=0x5D8, Align=0x8, Flags=0x009000A4, StaticClass=0x1291189C)
class AHallLuckyNestDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallSceneVideoPlayerComponent* SceneVideoPlayerComponent; // 0x0390(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0398(0x0050)
    APostProcessVolume* PostProcessVolume; // 0x03E8(0x0008)
    UMaterialInterface* SelectedMaterial; // 0x03F0(0x0008)
    UMaterialInterface* HoverMaterial; // 0x03F8(0x0008)
    AHallRandomMeshActor* SelectedActor; // 0x0400(0x0008)
    AHallRandomMeshActor* SelectedNestActor; // 0x0408(0x0008)
    AHallRandomMeshActor* HoverActor; // 0x0410(0x0008)
    AHallRandomMeshActor* HoverEggActor; // 0x0418(0x0008)
    TArray<AHallRandomMeshActor*> NestMeshActors; // 0x0420(0x0010)
    TArray<AHallRandomMeshActor*> EggMeshActors; // 0x0430(0x0010)
    TMap<FName, FLuckyNestSeqInfo> DiggingNestSeqMap; // 0x0440(0x0050)
    FLuckyNestSeqInfo FallingEggSeq; // 0x0490(0x0040)
    TArray<FSoftObjectPath> EggAnimSeq; // 0x04D0(0x0010)
    FMulticastInlineDelegate OnPlayDiggingNestSeqFinishedEvent; // 0x04E0(0x0010)
    FMulticastInlineDelegate OnOnPlayFallingEggSeqFinishedEvent; // 0x04F0(0x0010)
    FMulticastInlineDelegate OnAnimSeqLoaded; // 0x0500(0x0010)
    FMulticastInlineDelegate OnSelectNest; // 0x0510(0x0010)
    FMulticastInlineDelegate OnHoverNest; // 0x0520(0x0010)
    TArray<UStaticMesh*> NestMeshArray; // 0x0530(0x0010)
    TArray<UStaticMesh*> EggMeshArray; // 0x0540(0x0010)
    TArray<USkeletalMesh*> EggSkeleonMeshArray; // 0x0550(0x0010)
    uint8_t Pad_00[0x78]; // 0x0560(0x0078)

    void ClearHoverState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320233C
    void ClearSelectState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320237C
    int32_t GetEggCounts(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132023BC
    int32_t GetEggMeshCounts(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132023FC
    int32_t GetNestCounts(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320243C
    int32_t GetNestMeshCounts(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320247C
    int32_t GetSelectedEggId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132024BC
    int32_t GetSelectedNestId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132024FC
    int32_t GetSelectedNestIndex(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320253C
    void HideNest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320257C
    bool IsChooseNest(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132025BC
    void OnDiggingNestSequencePlayerEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x132025FC
    void OnFallingEggSequencePlayerEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1320263C
    void PlayDiggingNestSeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320267C
    void PlayFallingEggSeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132026BC
    void PlaySceneVideo(FName InVideoInId, FName InVideoLoopId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132026FC
    void SelectNestByIndex(int32_t Index); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320273C
    void SelectNextNest(int32_t Direction); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320277C
    void SetCurrentSkeletonMeshState(bool State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132027BC
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132027FC
    void SetRandomMesh(int32_t MeshIndex, int32_t Index, int8_t Type); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1320283C
    void ShowNest(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320287C
    void StopDiggingNestSeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132028BC
    void StopFallingEggSeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132028FC
    void StopSceneVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320293C
};

// Class /Script/Hall.HallMPLobbyDisplayCtrl (Size=0x668, Align=0x8, Flags=0x009000A4, StaticClass=0x12911F5C)
class AHallMPLobbyDisplayCtrl : public AHallLobbyDisplayCtrl {
public:
    TMap<FName, FSoftObjectPath> ScreenMaterialMap; // 0x0598(0x0050)
    FMulticastInlineDelegate OnScreenMaterialLoadComplete; // 0x05E8(0x0010)
    TArray<FLobbySeqInfo> LoopLobbySeq; // 0x05F8(0x0010)
    uint8_t Pad_00[0x60]; // 0x0608(0x0060)

    void SetLoopSeqState(bool state); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132056FC
    void SetScreenMaterial(FName ScreenName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320573C
};

// Class /Script/Hall.HallMagicTowerCameraComponent (Size=0x260, Align=0x10, Flags=0x00B000A4, StaticClass=0x12911974)
class UHallMagicTowerCameraComponent : public USceneComponent {
public:
    USpringArmComponent* SpringArm; // 0x0240(0x0008)
    UCameraComponent* CameraComponent; // 0x0248(0x0008)
    float DefaultSpringArmLength; // 0x0250(0x0004)
    float OrthoWidth; // 0x0254(0x0004)
    uint8_t Pad_00[0x8]; // 0x0258(0x0008)

    UCameraComponent* GetCameraComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x1320297C
    USpringArmComponent* GetSpringArmComponent(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132029BC
    void SetOrthoWidth(float NewWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132029FC
    void SetSpringArmLength(float NewLength); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13202A3C
};

// Class /Script/Hall.HallMagicTowerDisplayCtrl (Size=0x588, Align=0x8, Flags=0x009000A4, StaticClass=0x12911A4C)
class AHallMagicTowerDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x30]; // 0x0388(0x0030)
    UTimelineComponent* CameraTimeline; // 0x03B8(0x0008)
    UCurveFloat* CameraMoveCurve; // 0x03C0(0x0008)
    uint8_t Pad_01[0x30]; // 0x03C8(0x0030)
    TArray<AActor*> GirdActors; // 0x03F8(0x0010)
    TArray<AActor*> AStarActors; // 0x0408(0x0010)
    uint8_t Pad_02[0x38]; // 0x0418(0x0038)
    TWeakObjectPtr<AActor> PlayerPaper2D; // 0x0450(0x0008)
    TWeakObjectPtr<ACameraActor> CameraActor; // 0x0458(0x0008)
    TWeakObjectPtr<APaperTileMapActor> MapActor; // 0x0460(0x0008)
    TMap<int32_t, TSoftObjectPtr<UPaperTileMap>> TileMapMap; // 0x0468(0x0050)
    TMap<EMagicTowerRoleType, TSubclassOf<AActor>> RoleClassMap; // 0x04B8(0x0050)
    TMap<FString, TSubclassOf<AActor>> ResouceType2ClassMap; // 0x0508(0x0050)
    FName Texture2DParameterName; // 0x0558(0x0008)
    float SpineBoxSize; // 0x0560(0x0004)
    float LimitTop; // 0x0564(0x0004)
    float LimitBottom; // 0x0568(0x0004)
    float LimitLeft; // 0x056C(0x0004)
    float LimitRight; // 0x0570(0x0004)
    uint8_t Pad_03[0x4]; // 0x0574(0x0004)
    FMulticastInlineDelegate OnHandleMove; // 0x0578(0x0010)

    void InitCameraViewLimit(int32_t LimitX, int32_t LimitY); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13202AFC
    void InitMapParams(int32_t MapSizeX, int32_t MapSizeY, float GridStep); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13202B3C
    void InitPlayerAndCameraSpawnPoint(int32_t InitX, int32_t InitY); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13202B7C
    void MoveDown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202BBC
    void MoveLeft(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202BFC
    void MoveRight(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202C3C
    void MoveUp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202C7C
    void OnMoveFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13202CBC
    void ProcessMoveDown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202CFC
    void ProcessMoveLeft(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202D3C
    void ProcessMoveRight(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202D7C
    void ProcessMoveUp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202DBC
    void SetCustomViewTarget(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13202DFC
    void SetPlayerActor(AActor* InPlayerActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13202E3C
    void SetPlayerLocOffset(FVector InPlayerLocOffset); // Flags=0x00820401, ParamsSize=0xC, Z_Construct=0x13202E7C
    void SetTileMapGrayParam(int32_t grayParam); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13202EBC
    void ShowDebugAStarInfo(TArray<FVector2D> AStarInfo); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13202EFC
    void ShowDebugGirdInfo(TArray<FVector2D> GirdInfo); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13202F3C
    AActor* SpawnPlayerSpineActor(const FVector2D& Pos, int64_t InSpineId, float ScaleFactor); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x13202F7C
    AActor* SpawnSpineActor(const FVector2D& Pos, USpineAtlasAsset* InSpineAtlasAsset, USpineSkeletonDataAsset* InSpineSkeletonDataAsset, float ScaleFactor); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x13202FBC
    AActor* SpawnSpineActorBySourceId(const FVector2D& Pos, int64_t InSourceId, float ScaleFactor); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x13202FFC
    AActor* SpawnTexture2DActor(const FVector2D& Pos, UTexture2D* InTexture2D, float ScaleFactor); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x1320303C
    AActor* SpawnTexture2DActorBySourceId(const FVector2D& Pos, int64_t InSourceId, float ScaleFactor); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x1320307C
    void StopMovement(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132030BC
    void SwitchTileMapByMapId(int32_t MapId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132030FC
    void UpdateCameraAdaptation(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320313C
    void UpdatePlayerAndCameraPosition(float Value); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1320317C
};

// Class /Script/Hall.HallMainCameraCtrlComponent (Size=0x2E0, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765D78)
class UHallMainCameraCtrlComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x18]; // 0x00F8(0x0018)
    FMulticastInlineDelegate HallCameraMovedDone; // 0x0110(0x0010)
    AHallMainDisplayCtrl* OwnerCtrl; // 0x0120(0x0008)
    uint8_t Pad_01[0x24]; // 0x0128(0x0024)
    bool bAdjustCameraFOV; // 0x014C(0x0001)
    uint8_t Pad_02[0x3]; // 0x014D(0x0003)
    float MaxViewportScale; // 0x0150(0x0004)
    float MinViewportScale; // 0x0154(0x0004)
    float MaxCameraFOV; // 0x0158(0x0004)
    float MinCameraFOV; // 0x015C(0x0004)
    float ExpandScale; // 0x0160(0x0004)
    bool bUseZAxis; // 0x0164(0x0001)
    uint8_t Pad_03[0x43]; // 0x0165(0x0043)
    ACameraActor* CustomViewTargetActor; // 0x01A8(0x0008)
    uint8_t Pad_04[0x8]; // 0x01B0(0x0008)
    TMap<FName, ASceneCapture*> AttachSceneCaptureActors; // 0x01B8(0x0050)
    uint8_t Pad_05[0x4]; // 0x0208(0x0004)
    float ZoomSensitivity; // 0x020C(0x0004)
    uint8_t Pad_06[0x8]; // 0x0210(0x0008)
    float RotateYawSensitivity; // 0x0218(0x0004)
    float RotatePitchSensitivity; // 0x021C(0x0004)
    uint8_t Pad_07[0x20]; // 0x0220(0x0020)
    float ReboundTransitionLastTime; // 0x0240(0x0004)
    uint8_t Pad_08[0x44]; // 0x0244(0x0044)
    TMap<EEquipmentType, AHallPostProcessDisplayActor*> HallPostProcessDisplayActors; // 0x0288(0x0050)
    FTimerHandle PostProcessVolumnTimerHandler; // 0x02D8(0x0008)

    ACameraActor* GetCustomViewTarget(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132031FC
    void OnLeftMouseButtonDown(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320323C
    void OnLeftMouseButtonUp(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320327C
    void OnRotationByGamepad(float ValueX, float ValueY); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132032BC
    void ResetHallMainCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132032FC
    void SetReboundCameraActive(bool bActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320333C
};

// Class /Script/Hall.HallMainCharacterAnimInstance (Size=0x530, Align=0x10, Flags=0x009000A8, StaticClass=0x12911B24)
class UHallMainCharacterAnimInstance : public UAnimInstance {
public:
    float fLookAtWeight; // 0x0270(0x0004)
    float LookAtSpeedStrength; // 0x0274(0x0004)
    FVector LookAtTarget; // 0x0278(0x000C)
    bool bIsCharAnimChanged; // 0x0284(0x0001)
    uint8_t Pad_00[0x3]; // 0x0285(0x0003)
    FHallUsingWeaponAnim HallUsingWeaponAnims; // 0x0288(0x0158)
    UAnimSequenceBase* HallHeroActionShow; // 0x03E0(0x0008)
    uint8_t Pad_01[0x8]; // 0x03E8(0x0008)
    FHallCharacterIKInfo HallIKInfo; // 0x03F0(0x00C0)
    EHallCharacterAnimStateMechineType HallCharacterAnimStateMechineType; // 0x04B0(0x0001)
    bool IsEquipWeaponShow; // 0x04B1(0x0001)
    bool IsPerformShow; // 0x04B2(0x0001)
    bool IsTakeAwayShow; // 0x04B3(0x0001)
    bool IsHelmetShow; // 0x04B4(0x0001)
    bool IsCrackedSettlementShow; // 0x04B5(0x0001)
    bool IsCrackedSettlementWalk; // 0x04B6(0x0001)
    bool IsMainFlowHallShow; // 0x04B7(0x0001)
    FMulticastInlineDelegate OnAnimSetChangeEvent; // 0x04B8(0x0010)
    FMulticastInlineDelegate OnAnimChangeEvent; // 0x04C8(0x0010)
    UAnimSequenceBase* SettlementIdleAnim; // 0x04D8(0x0008)
    UAnimSequenceBase* SettlementWalkAnim; // 0x04E0(0x0008)
    UAnimSequenceBase* HallIdleAnim; // 0x04E8(0x0008)
    UAnimSequenceBase* HallShowAnim; // 0x04F0(0x0008)
    bool bIsIdle; // 0x04F8(0x0001)
    bool bIsAdaptiveIK; // 0x04F9(0x0001)
    uint8_t Pad_02[0x2]; // 0x04FA(0x0002)
    float AdaptiveIKData; // 0x04FC(0x0004)
    bool bEnableArmAdaptive; // 0x0500(0x0001)
    uint8_t Pad_03[0x3]; // 0x0501(0x0003)
    float LeftArmAdaptiveData; // 0x0504(0x0004)
    float RightArmAdaptiveData; // 0x0508(0x0004)
    uint8_t Pad_04[0x24]; // 0x050C(0x0024)

    bool HaveSettlementAnim(int32_t PosId); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132033FC
    void SetCharIsEquipping(bool bEquipping); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320347C
    bool SetCharacterAnimationState(EHallCharacterAnimStateMechineType TargetStateType, FName AnimMachineStateName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320343C
    void SetDisplayCharacterLookAtEnable(bool bIsEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132034BC
    void SetMainFlowHallPos(int32_t PosId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x132034FC
    void SetSettlementScenePos(int32_t PosId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320353C
    void SetSettlementSceneTeamPos(int32_t PosId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320357C
};

// Class /Script/Hall.HallMainCharacterCtrlComponent (Size=0x3C0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12765E54)
class UHallMainCharacterCtrlComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    AHallMainDisplayCtrl* OwnerCtrl; // 0x0100(0x0008)
    TSubclassOf<AHallCharacter> CharacterClass; // 0x0108(0x0008)
    TArray<TWeakObjectPtr<AActor>> CharacterSpawnPoints; // 0x0110(0x0010)
    AHallCharacter* MainCharacter; // 0x0120(0x0008)
    FString PlayerTagPrefix; // 0x0128(0x0010)
    TMap<int32_t, AHallCharacter*> TeammateCharacters; // 0x0138(0x0050)
    AHallCharacter* TouchedCharacter; // 0x0188(0x0008)
    float RotateSensitivity; // 0x0190(0x0004)
    bool IsLookAtEnable; // 0x0194(0x0001)
    uint8_t Pad_01[0x3]; // 0x0195(0x0003)
    float LookAtAngleThresHold; // 0x0198(0x0004)
    float LookAtBeginSpeed; // 0x019C(0x0004)
    uint8_t Pad_02[0x220]; // 0x01A0(0x0220)

    void DestroyPlayerCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132035FC
    void DestroyTeammateCharacter(int32_t Slot); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320363C
    TArray<AHallCharacter*> GetAllGetTeammateCharacter(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320367C
    FVector2D GetCharacterLocationInUILocalSpace(const uint8_t Slot, UWidget* Widget); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x132036BC
    AHallCharacter* GetPlayerCharacter(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x132036FC
    FVector GetSlotCharacterLocation(const uint8_t PlayerSlot); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1320373C
    AHallCharacter* GetTeammateCharacter(int32_t Slot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320377C
    FVector2D ProjectWorldToScreen(APlayerController* Player, const FVector& WorldPosition, bool bPlayerViewportRelative); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x132037BC
    void SetHallTeamDisplayStage(EHallTeamDisplayStage InTeamDisplayStage); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132037FC
    void SetMainCharacterLookatTargetEnable(bool enable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320383C
    void SetPlayerCharacterToSlot(AHallCharacter* Character, int32_t Slot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320387C
    void SpawnPlayerCharacter(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132038BC
    void SpawnPlayerCharacterFromTemplate(TSubclassOf<AHallCharacter> CharacterClassTemplate, AActor* SpawnPoint); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132038FC
    AHallCharacter* SpawnPlayerCharacterWithSlot(int32_t Slot); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320393C
    void SpawnTeammateCharacter(int32_t Slot); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320397C
};

// Class /Script/Hall.HallMainCharacterFaceAnimInstance (Size=0x2A0, Align=0x10, Flags=0x009000A8, StaticClass=0x12CA6680)
class UHallMainCharacterFaceAnimInstance : public UAnimInstance {
public:
    float LookAtSpeedStrength; // 0x0270(0x0004)
    FVector LookAtTarget; // 0x0274(0x000C)
    UAnimSequenceBase* FaceLoopAnim; // 0x0280(0x0008)
    bool FaceAnimToggle; // 0x0288(0x0001)
    uint8_t Pad_00[0x17]; // 0x0289(0x0017)
};

// Class /Script/Hall.HallMainDisplayCtrl (Size=0x7A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12911BFC)
class AHallMainDisplayCtrl : public AActor {
public:
    uint8_t Pad_00[0x18]; // 0x0370(0x0018)
    UHallMainCameraCtrlComponent* CameraCtrlComponent; // 0x0388(0x0008)
    UHallMainCharacterCtrlComponent* CharacterCtrlComponent; // 0x0390(0x0008)
    UHallMainLightCtrlComponent* LightCtrlComponent; // 0x0398(0x0008)
    UHallSurroundingCtrlComponent* SurroundCtrlComponent; // 0x03A0(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x03A8(0x0008)
    UHallItemDisplayComponent* ArmorDisplayComponent; // 0x03B0(0x0008)
    UHallWeaponDisplayComponent* WeaponDisplayComponent; // 0x03B8(0x0008)
    UHallLevelSequenceComponent* LevelSequenceComponent; // 0x03C0(0x0008)
    FHallCharacterMotionInfo MainCharacterMotionInfo; // 0x03C8(0x0168)
    TMap<EHallMainDisplayType, FHallMainDisplayInfo> DisplayInfos; // 0x0530(0x0050)
    TMap<EHallCharacterDisplayStage, FHallCharacterDisplayStageInfo> CharacterDisplayStages; // 0x0580(0x0050)
    TMap<EHallMainDisplayType, bool> FloorVisibleConfig; // 0x05D0(0x0050)
    TWeakObjectPtr<AHallDisplayStageConfiger> StageConfigerWP; // 0x0620(0x0008)
    TArray<TSubclassOf<AGPSequenceActor>> MainHallSequenceActorClassArray; // 0x0628(0x0010)
    AGPSequenceActor* CurrentPlayingMainHallSequenceActor; // 0x0638(0x0008)
    TSubclassOf<AGPSequenceActor> MainHallSequenceIdleActorClass; // 0x0640(0x0008)
    AGPSequenceActor* MainHallIdleSequenceActor; // 0x0648(0x0008)
    bool bIsInitDisplayType; // 0x0650(0x0001)
    uint8_t Pad_01[0x1F]; // 0x0651(0x001F)
    bool bCtrlEnable; // 0x0670(0x0001)
    bool IsDebug; // 0x0671(0x0001)
    uint8_t Pad_02[0x6]; // 0x0672(0x0006)
    UUserWidget* DebugWidget; // 0x0678(0x0008)
    EHallCharacterDisplayStage DebugDisplayStage; // 0x0680(0x0001)
    EHallMainDisplayType DebugDisplayType; // 0x0681(0x0001)
    uint8_t Pad_03[0x32]; // 0x0682(0x0032)
    bool bIsInteractEnabled; // 0x06B4(0x0001)
    bool bCanRotate; // 0x06B5(0x0001)
    bool bCanScale; // 0x06B6(0x0001)
    uint8_t Pad_04[0x65]; // 0x06B7(0x0065)
    TWeakObjectPtr<APostProcessVolume> ChangeAvatarPostProcessVolume; // 0x071C(0x0008)
    float AvatarPostProcessVolumnDuration; // 0x0724(0x0004)
    uint8_t Pad_05[0x8]; // 0x0728(0x0008)
    FTimerHandle AvatarPostProcessVolumnTimerHandler; // 0x0730(0x0008)
    uint8_t Pad_06[0x10]; // 0x0738(0x0010)
    FName HDRIBackDropActor1Name; // 0x0748(0x0008)
    AActor* HDRIBackDrop1; // 0x0750(0x0008)
    FName HDRIBackDropActor2Name; // 0x0758(0x0008)
    AActor* HDRIBackDrop2; // 0x0760(0x0008)
    FName CustomSceneArray1Name; // 0x0768(0x0008)
    TArray<AActor*> CustomSceneArray1; // 0x0770(0x0010)
    FName CustomSceneArray2Name; // 0x0780(0x0008)
    TArray<AActor*> CustomSceneArray2; // 0x0788(0x0010)
    uint8_t Pad_07[0x10]; // 0x0798(0x0010)

    AHallMainDisplayCtrl* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13203AFC
    ACameraActor* GetDebugCamera(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13203B3C
    EHallMainDisplayType GetDisplayType(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13203B7C
    AHallCharacter* GetHallCharacter(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13203BBC
    FString GetPresetCharacterID(EHallCharacterDisplayStage DisplayStage); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13203BFC
    bool HasDefaultDisplayCharacter(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13203C3C
    void Internal_TryBindMemberHallIdleCameraSequence(FName BindingTag, AHallCharacter* BindingActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13203C7C
    bool IsEnable(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13203CBC
    bool IsEnableChangeAvatar(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13203CFC
    bool IsEnableCharacterMotion(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13203D3C
    bool IsUseDefaultCharacterClass(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13203D7C
    void OnDelayHallCameraSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203DBC
    void OnHallMainCharacterSetupEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203DFC
    void OnHallMainCharacterStartSetupEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203E3C
    void PlayMontage(FString Path); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13203EBC
    void PlayerCharacterDisplayMotion(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13203E7C
    void RefreshCharacterLookatTarget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13203EFC
    void RefreshDisplayTargetActor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203F3C
    void ResetDisplayArmor(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203F7C
    void ResetDisplayItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203FBC
    void ResetDisplayWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13203FFC
    void ResetHallMainCameraDOFParams(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320403C
    void ResetMainCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320407C
    void SetAvatarPostProcessVolumnEnable(bool bEnable, bool bImmediately); // Flags=0x00020401, ParamsSize=0x2, Z_Construct=0x132040BC
    void SetAvatarPostProcessVolumnFlag(bool bFlag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132040FC
    void SetCharAnimIsEquipping(bool bIsEquipping); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320427C
    void SetCharacterAvatar(FString AvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320413C
    void SetCharacterDisplayStage(EHallCharacterDisplayStage DisplayStage); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320417C
    void SetCharacterSuitAvatarWithSequence(FString AvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132041BC
    void SetCharacterVisibility(bool bVisible); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132041FC
    void SetCharacterWatch(FName InWatchItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320423C
    void SetDisplayArmor(FString ItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132042BC
    void SetDisplayItem(FString ItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132042FC
    void SetDisplayType(EHallMainDisplayType InDisplayType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320433C
    void SetDisplayWeapon(UModularWeaponDesc* WeaponDesc, bool IsBasePos); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320437C
    void SetDisplayWeaponWithRedir(UModularWeaponDesc* WeaponDesc, bool bRedirMeshType, bool IsBasePos); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132043BC
    void SetEnableChangeAvatar(bool InEnableChange); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132043FC
    void SetEnableCharacterMotion(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320443C
    void SetHallBackgroundFromImage(UImage* Image); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320447C
    void SetUseBowWeapon(bool isUseBowWeapon); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132044BC
    void SetUseDefaultCharacterClass(bool bUseDefault); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132044FC
    void SetWeaponVisable(bool Visable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320453C
    void StartHallCameraSequence(int32_t TeamCount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320457C
    void StartHallIdleCameraSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132045BC
    void StopHallCameraSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132045FC
    void StopHallIdleAndStartHallCameraSequence(int32_t TeamCount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320463C
    void StopHallIdleCameraSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320467C
    void ToggleCustomScene(bool SwitchFlag); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132046BC
    void ToggleEnable(bool bInEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132046FC
    void ToggleFogEnable(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320473C
    void ToggleInputEnable(bool bInEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320477C
    void ToggleMainCtrlPureMode(bool bPureMode); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132047BC
    void TryBindMemberHallIdleCameraSequence(FName BindingTag, AHallCharacter* BindingActor); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132047FC
};

// Class /Script/Hall.HallMainDisplayStageComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79230)
class UHallMainDisplayStageComponent : public UActorComponent {
public:
};

// Class /Script/Hall.HallMainFlowDisplayCtrl (Size=0x5E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12911CD4)
class AHallMainFlowDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
    FMulticastInlineDelegate OnMainFlowHallModeSeqFinishedEvent; // 0x0390(0x0010)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x03A0(0x0008)
    UHallCharacterCtrlComponentBase* SOLCharacterCtrlComponent; // 0x03A8(0x0008)
    UHallCharacterCtrlComponentBase* MPCharacterCtrlComponent; // 0x03B0(0x0008)
    UHallSceneVideoPlayerComponent* SOLSceneVideoPlayerComponent; // 0x03B8(0x0008)
    UHallSceneVideoPlayerComponent* MPSceneVideoPlayerComponent; // 0x03C0(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent; // 0x03C8(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent1; // 0x03D0(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent2; // 0x03D8(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent3; // 0x03E0(0x0008)
    TMap<FName, FHallDisplayInfoBase> DiplayInfoMap; // 0x03E8(0x0050)
    TMap<FName, FMainFlowSeqInfo> MainFlowSeqInfoMap; // 0x0438(0x0050)
    TMap<FName, FMainFlowSeqInfo> MainFlowModelSeqMap; // 0x0488(0x0050)
    TSoftObjectPtr<UBinkMediaTexture> MPMediaTexture; // 0x04D8(0x0028)
    TSoftObjectPtr<UBinkMediaTexture> SOLMediaTexture; // 0x0500(0x0028)
    FMulticastInlineDelegate OnAnimSeqLoaded; // 0x0528(0x0010)
    FSoftObjectPath ScreenMaterialPath; // 0x0538(0x0018)
    uint8_t Pad_01[0x90]; // 0x0550(0x0090)

    void CloseMainFlowModeSeq(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132048BC
    void CloseMainFlowSeq(FName InSeqName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132048FC
    void DestoryCharcter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320493C
    void DestoryMPCharcter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320497C
    void DestorySOLCharcter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132049BC
    void Equip(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId, FName ItemId); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x132049FC
    AHallCharacter* GetCharacterBySlotId(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13204A3C
    FVector GetCharacterLocationBySlot(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId); // Flags=0x00C20401, ParamsSize=0x14, Z_Construct=0x13204A7C
    UHallCharacterVoiceComponent* GetHallCharacterVoiceComponentBySlot(const int32_t& InSlot); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x13204ABC
    void OnMainFlowHallModeSeqFinished__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294BA80
    void OnMovieSceneSequencePlayerEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13204AFC
    void PlayHeroVoice(AHallCharacter* HallCharacter, FString InAvatarId, FString InMarkedLabel, int32_t InSlot); // Flags=0x00020401, ParamsSize=0x30, Z_Construct=0x13204B3C
    void PlayMPSceneVideo(FName VedioName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13204BFC
    void PlayMainFlowModeSeq(FName InSeqName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13204B7C
    void PlayMainFlowSeq(FName InSeqName, bool isEnd, bool isReverse); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13204BBC
    void PlaySOLSceneVideo(FName VedioName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13204C3C
    void RefreshCharacterPosBySlot(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x13204C7C
    void RemoveCharacterAvatar(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x13204CBC
    void SetAutoDownloadModuleCategory(EMainFlowCtrlType InCtrlType, const int32_t InSlotId, bool bAutoDownload); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13204CFC
    void SetCharacterAvatar(EMainFlowCtrlType InCtrlType, FString InAvatarID, const int32_t InSlotId); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x13204D3C
    void SetCharacterEquipWeapon(EMainFlowCtrlType InCtrlType, UModularWeaponDesc* WeaponDesc, const int32_t InSlotId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13204D7C
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13204DBC
    void StopMPSceneVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13204DFC
    void StopSOLSceneVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13204E3C
    void SwitchCharacterExtraPartMeshOptimization(EMainFlowCtrlType InCtrlType, int32_t InForceID, bool bCastShadow); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13204E7C
    void SwitchCurrentLightGroupVolumn(FName LightGroupName, bool bSwitchToLarger); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13204EBC
    void Unequip(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId, FName ItemId); // Flags=0x00420401, ParamsSize=0x10, Z_Construct=0x13204EFC
    void UnequipByEquipmentType(EMainFlowCtrlType InCtrlType, const int32_t& InSlotId, EEquipmentType EquipmentType); // Flags=0x00420401, ParamsSize=0xC, Z_Construct=0x13204F3C
};

// Class /Script/Hall.HallMainLightCtrlComponent (Size=0x190, Align=0x8, Flags=0x00B000A4, StaticClass=0x12765F30)
class UHallMainLightCtrlComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    TWeakObjectPtr<AExponentialHeightFog> ExponentialHeightFog; // 0x0100(0x0008)
    TWeakObjectPtr<ASkyLight> SkyLight; // 0x0108(0x0008)
    TWeakObjectPtr<AActor> LightSource; // 0x0110(0x0008)
    TArray<FString> HallLightGroups; // 0x0118(0x0010)
    TArray<AActor*> HallLightGroupToCtrlCache; // 0x0128(0x0010)
    uint8_t Pad_01[0x58]; // 0x0138(0x0058)

    void SetLightEnabled(bool bEnabled); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13204F7C
    void TurnOffAllHallLights(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13204FBC
};

// Class /Script/Hall.HallMatchDisplayCtrl (Size=0x4A0, Align=0x8, Flags=0x009000A4, StaticClass=0x12911DAC)
class AHallMatchDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x30]; // 0x0388(0x0030)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x03B8(0x0008)
    UHallCharacterCtrlComponentBase* CharacterCtrlComponent; // 0x03C0(0x0008)
    UHallSceneVideoPlayerComponent* SceneVideoPlayerComponent; // 0x03C8(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent; // 0x03D0(0x0008)
    UHallHighLevelDisplayComponent* HallHighLevelDisplayComponent; // 0x03D8(0x0008)
    UHallCharacterLevelSeqComponentBase* DisplayLevelSequenceComponent1; // 0x03E0(0x0008)
    UHallCharacterLevelSeqComponentBase* DisplayLevelSequenceComponent2; // 0x03E8(0x0008)
    UHallCharacterLevelSeqComponentBase* DisplayLevelSequenceComponent3; // 0x03F0(0x0008)
    UHallCharacterLevelSeqComponentBase* DisplayLevelSequenceComponent4; // 0x03F8(0x0008)
    TMap<FName, FHallDisplayInfoBase> DiplayInfoMap; // 0x0400(0x0050)
    TWeakObjectPtr<AActor> SceneBpParentActor; // 0x0450(0x0008)
    ECustomTransformRule CustomTransformRule; // 0x0458(0x0001)
    EMatchCtrlType MatchCtrlType; // 0x0459(0x0001)
    uint8_t Pad_01[0x6]; // 0x045A(0x0006)
    FString DefaultVideoInName; // 0x0460(0x0010)
    FString DefaultVideoLoopName; // 0x0470(0x0010)
    FString DefaultVideoInOverride; // 0x0480(0x0010)
    FString DefaultVideoLoopOverride; // 0x0490(0x0010)

    FVector GetCharacterPositionBySlot(int32_t SlotId); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x13204FFC
    void LoadAndSetClothMaterial(FString InMeshName, FString InAvatarId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x1320503C
    void LoadAndSetLightLevel(FString InAvatarId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320507C
    void LoadSceneBP(FString InMeshName, FString InAvatarId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x132050BC
    void OnMaterialLoaded(UMaterialInterface* InMat, FName MeshName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132050FC
    void PlayHeroVoice(AHallCharacter* HallCharacter, FString InAvatarId, FString InMarkedLabel); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x1320513C
    void PlayMediaAfterLevelsLoaded(FName InDisplayTypeStr); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320517C
    void PlaySceneVideo(FString HeroId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132051BC
    void ResetCharacterSequence(int32_t SlotId); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132051FC
    void ResetDefaultSceneKey(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320523C
    void ResetDefaultVideoIds(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320527C
    void ResetVideoIds(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132052BC
    void SetCharacterAvatarWithSlot(int32_t SlotId, FString AvatarID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x132052FC
    void SetCharacterWatchWithSlot(int32_t SlotId, FName WatchId); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1320533C
    void SetCurAvatarId(FString InAvatarId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320537C
    void SetDefaultSceneKey(FString InDefaultSceneKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132053BC
    void SetDefaultVideoIds(FString VideoIn, FString VideoLoop); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x132053FC
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320543C
    void SetMatchCtrlType(EMatchCtrlType inType); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320547C
    void SetTeammateState(int32_t SlotId, bool bSelect); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132054BC
    void StopSceneVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132054FC
    void SwitchVideoMaterial(FString InAvatarId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320553C
    void UnloadLightLevel(FString InAvatarId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320557C
};

// Class /Script/Hall.HallMatchDisplayLevelSequenceActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C792E4)
class AHallMatchDisplayLevelSequenceActor : public AActor {
public:
};

// Class /Script/Hall.HallMatchDisplayLevelSequenceComponent (Size=0x1D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12911E84)
class UHallMatchDisplayLevelSequenceComponent : public UHallDisplayLevelSequenceComponentBase {
public:
    uint8_t Pad_00[0x8]; // 0x01A0(0x0008)
    AHallCharacter* LevelSequenceHallCharacter; // 0x01A8(0x0008)
    uint8_t Pad_01[0x20]; // 0x01B0(0x0020)

    void OnHallCharacterMeshLoadComplete(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1320563C
};

// Class /Script/Hall.HallMatchSceneEnvComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79398)
class UHallMatchSceneEnvComponent : public UActorComponent {
public:
};

// Class /Script/Hall.HallOperatorDisplayCtrl (Size=0x528, Align=0x8, Flags=0x009000A4, StaticClass=0x12912034)
class AHallOperatorDisplayCtrl : public AHallCommonDisplayCtrl {
public:
    AStaticMeshActor* ExpertBackground2; // 0x04A8(0x0008)
    UHallCharacterLevelSeqComponentBase* HallExpertLevelSequenceComponent; // 0x04B0(0x0008)
    UHallHeroActionShowComponent* HallHeroActionShowComponent; // 0x04B8(0x0008)
    UHallCharacterVoiceComponent* HallCharacterVoiceComponent; // 0x04C0(0x0008)
    UHallSceneVideoPlayerComponent* HallSceneVideoPlayerComponent; // 0x04C8(0x0008)
    UHallHighLevelDisplayComponent* HallHighLevelDisplayComponent; // 0x04D0(0x0008)
    AActor* ExtraSceneActorOrigin; // 0x04D8(0x0008)
    FMulticastInlineDelegate OnHeroSeqPlayPaused; // 0x04E0(0x0010)
    uint8_t Pad_00[0x38]; // 0x04F0(0x0038)

    void DisableMotionBlur(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132057BC
    void EnableMainCamera(bool bSucceeded); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x132057FC
    void EnableMotionBlur(float InAmount); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320583C
    FMulticastInlineDelegate GetOn2DVoiceStopped(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320587C
    bool IsVideoStopped(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132058BC
    void JumpToMarkedFrame(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132058FC
    void OnLevelAndSeqLoadedComplete(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320593C
    void OnMaterialLoaded(UMaterialInterface* InMat, FName MeshName); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1320597C
    void Play2DVoice(FString HeroId, FString InVoiceId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x132059BC
    void PlayMediaAfterLevelsLoaded(FName InDisplayTypeStr); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132059FC
    void PlaySceneVideo(FString HeroId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13205A3C
    void PlaySequenceVoice(FString InAvatarId, FString InMarkedLabel); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13205A7C
    void PlaySequenceVoiceInTrack(FString InAvatarId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13205ABC
    void ResetActionShowCharacter(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205AFC
    void ResetCharacterSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205B3C
    void ResetDefaultSceneKey(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13205B7C
    void SetBPLevelDisplay(FString InAvatarID, bool isHighLevel); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13205BFC
    void SetBackgroundAndFloor(const FName& InBackgroundMatParamName, const FName& InFloorMatParamName, FString InBackgroundPath, FString InFloorPath, const float& Index); // Flags=0x00420401, ParamsSize=0x38, Z_Construct=0x13205BBC
    void SetCameraAppearanceDisplayType(FString InDisplayType, FString InAvatarId); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13205C3C
    void SetCameraDisplayType(FString InDisplayType, FString InAvatarId, bool bEnterLevel); // Flags=0x00020401, ParamsSize=0x28, Z_Construct=0x13205C7C
    void SetCanCameraFade(bool bCanCameraFade); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13205CBC
    void SetCharacterActionShow(FString AvatarID, FString InActionID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13205CFC
    void SetCharacterInteractEnable(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13205D3C
    void SetCharacterSuitAvatarWithSequence(FString AvatarID, FString MarkedFrameName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13205D7C
    void SetCurCharacterAvatarId(FString AvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13205DBC
    void SetCurrentCharacterSeqEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205DFC
    void SetDefaultSceneKey(FString InDefaultSceneKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13205E3C
    void SetExtraLightEnabled(bool bEnabled); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13205E7C
    void StartCameraFade(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205EBC
    void StopCameraFade(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205EFC
    void StopPlay2DVoice(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205F3C
    void StopPlaySequenceVoice(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205F7C
    void StopSceneVideo(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13205FBC
    void ToggleInteracted(bool CanInteracted); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x13205FFC
    void UnloadBPLevel(FString InAvatarID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320603C
};

// Class /Script/Hall.HallOperatorItemDisplayCtrl (Size=0x488, Align=0x8, Flags=0x009000A4, StaticClass=0x1291210C)
class AHallOperatorItemDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallGeneralRotateComponent* GeneralRotateComponent; // 0x0390(0x0008)
    ASceneSkeleteMeshActor* HeroItemMeshActor; // 0x0398(0x0008)
    AActor* SceneOrigin; // 0x03A0(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x03A8(0x0050)
    bool bReboundEnable; // 0x03F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03F9(0x0007)
    FMulticastInlineDelegate OnSkeletalMeshLoadCompleted; // 0x0400(0x0010)
    UMaterialParameterCollection* ParameterCollection; // 0x0410(0x0008)
    FName VideoMeshName; // 0x0418(0x0008)
    float MarginRatio; // 0x0420(0x0004)
    uint8_t Pad_01[0x1C]; // 0x0424(0x001C)
    AActor* TouchedActor; // 0x0440(0x0008)
    TArray<AActor*> FogActors; // 0x0448(0x0010)
    uint8_t Pad_02[0x30]; // 0x0458(0x0030)

    void FitMeshToCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132060BC
    USkeletalMeshComponent* GetHeroItemSkeletalMeshComponent(); // Flags=0x40020401, ParamsSize=0x8, Z_Construct=0x132060FC
    void OnAnimBPLoaded(const FSoftObjectPath& ItemModelPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x1320613C
    void ResetDisplayItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320617C
    void SetCurrentSchemeId(FString InSchemeId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132061BC
    void SetDisplayItem(FString HeroItemID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132061FC
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320623C
    void SetHeroPropsMysticalSkinScheme(const FName& SchemeID); // Flags=0x00420401, ParamsSize=0x8, Z_Construct=0x1320627C
    void SetItemMaterialScalarParam(FName MatSlotName, FName ParameterName, float Value); // Flags=0x00020401, ParamsSize=0x14, Z_Construct=0x132062BC
    void SetPlayState(bool bTurnOn); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132062FC
    void SetSwitchParameter(FName ParameterName, float Value); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1320633C
    void TryGenerateAnimBP(FString InItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320637C
};

// Class /Script/Hall.HallPendantCabinetDisplayCtrl (Size=0x478, Align=0x8, Flags=0x009000A4, StaticClass=0x129121E4)
class AHallPendantCabinetDisplayCtrl : public AHallDisplayCtrlBase {
public:
    TMap<FString, FHallDisplayInfoBase> DisplayInfoMap; // 0x0388(0x0050)
    bool bCanInteract; // 0x03D8(0x0001)
    uint8_t Pad_00[0x7]; // 0x03D9(0x0007)
    FMulticastInlineDelegate OnTouchRepeatSignature; // 0x03E0(0x0010)
    FMulticastInlineDelegate OnTouchPressedSignature; // 0x03F0(0x0010)
    bool HasRotated; // 0x0400(0x0001)
    uint8_t Pad_01[0x3]; // 0x0401(0x0003)
    float MouseMovedThreshold; // 0x0404(0x0004)
    bool bEnableRebound; // 0x0408(0x0001)
    bool bEnableCameraZoom; // 0x0409(0x0001)
    uint8_t Pad_02[0x2]; // 0x040A(0x0002)
    float ZoomSensitivity; // 0x040C(0x0004)
    FVector2D MinAndMaxZoomScale; // 0x0410(0x0008)
    TWeakObjectPtr<AActor> CameraPivotActor; // 0x0418(0x0008)
    uint8_t Pad_03[0x38]; // 0x0420(0x0038)
    UHallCabinetDisplayComponent* CabinetCtrlComponent; // 0x0458(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0460(0x0008)
    UHallGeneralRotateComponent* GeneralRotateComponent; // 0x0468(0x0008)
    UHallLightGroupComponent* HallLightGroupComponent; // 0x0470(0x0008)

    AActor* GetDisplayTargetActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132063BC
    FVector GetFigureFocusWorldLoc(int32_t shelfIndex, int32_t figureIndex); // Flags=0x00820401, ParamsSize=0x14, Z_Construct=0x132063FC
    FMulticastInlineDelegate GetOnTouchPressed(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320643C
    FVector GetShelfBtnWorldLoc(int32_t shelfIndex); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x1320647C
    FVector GetShelfFocusWorldLoc(int32_t shelfIndex); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x132064BC
    void SetCanInteract(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132064FC
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320653C
    void SetFigureFocused(int32_t shelfIndex, int32_t figureIndex, bool bFocused); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x1320657C
    void SetFocusOnFigure(int32_t shelfIndex, int32_t figureIndex); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132065BC
    void SetMinAndMaxZoomScale(float min_, float max_); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132065FC
    void SetReboundActive(bool bReboundActive); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320663C
    void SetShelfFocused(int32_t shelfIndex, bool bFocused); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320667C
    void SetShelfSideView(int32_t shelfNum); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x132066BC
    void SetWheelInteract(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132066FC
    void SetZoomSensitivity(float value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320673C
    void StopCameraBlendProcess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320677C
};

// Class /Script/Hall.HallPlayerController (Size=0xB28, Align=0x8, Flags=0x009002A4, StaticClass=0x12C7944C)
class AHallPlayerController : public AGPPlayerController {
public:
};

// Class /Script/Hall.HallPostProcessDisplayActor (Size=0x3C0, Align=0x8, Flags=0x009000A4, StaticClass=0x1276600C)
class AHallPostProcessDisplayActor : public AActor {
public:
    TSoftObjectPtr<UMaterialInstance> MaterialInstPath; // 0x0370(0x0028)
    TWeakObjectPtr<UMaterialInstanceDynamic> MaterialInstDynamic; // 0x0398(0x0008)
    int32_t Capture2DWidth; // 0x03A0(0x0004)
    float PostProcessVolumuDelayTime; // 0x03A4(0x0004)
    float PostProcessVolumnDuration; // 0x03A8(0x0004)
    TWeakObjectPtr<ASceneCapture2D> SceneCapture; // 0x03AC(0x0008)
    uint8_t Pad_00[0x4]; // 0x03B4(0x0004)
    USceneCaptureComponent2D* SceneCaptureComp; // 0x03B8(0x0008)

    UMaterialInstanceDynamic* GetMaterialInstDynamic(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132067FC
    void SetAttachActor(AActor* attachActor); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320683C
};

// Class /Script/Hall.HallPreviewRoomDisplayCtrl (Size=0x420, Align=0x8, Flags=0x009000A4, StaticClass=0x129122BC)
class AHallPreviewRoomDisplayCtrl : public AHallDisplayCtrlBase {
public:
    FMulticastInlineDelegate OnLevelsLoadingCompleted; // 0x0388(0x0010)
    UDataTable* SceneType2SubLvlsTable; // 0x0398(0x0008)
    TArray<FPreviewRoomSceneType2SubLvls> SceneTypeDataArray; // 0x03A0(0x0010)
    TMap<EPreviewRoomSceneType, FPreviewRoomSceneAssetPath> SceneTypeToSubLevelsMap; // 0x03B0(0x0050)
    TArray<FSoftObjectPath> CurrentLoadingLevels; // 0x0400(0x0010)
    bool bIsLoading; // 0x0410(0x0001)
    EPreviewRoomSceneType CurrentSceneType; // 0x0411(0x0001)
    uint8_t Pad_00[0xE]; // 0x0412(0x000E)

    EPreviewRoomSceneType GetCurrentSceneType(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1320693C
    bool IsLoading(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x1320697C
    void LoadPreviewRoomSceneByType(EPreviewRoomSceneType SceneType); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132069BC
    void OnSingleLevelLoadCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x132069FC
    void OnSingleLevelUnloadCompleted(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x13206A3C
    void UnloadAllLevels(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13206A7C
};

// Class /Script/Hall.HallRandomMeshActor (Size=0x468, Align=0x8, Flags=0x009000A4, StaticClass=0x12912394)
class AHallRandomMeshActor : public AActor {
public:
    TArray<UStaticMesh*> RandomMeshArray; // 0x0370(0x0010)
    TArray<USkeletalMesh*> RandomSkeletonMeshArray; // 0x0380(0x0010)
    TArray<FSoftObjectPath> SkeletonAnimArray; // 0x0390(0x0010)
    UGPStaticMeshComponent* DynamicMeshComponent; // 0x03A0(0x0008)
    USkeletalMeshComponent* SkeletalMeshComponent; // 0x03A8(0x0008)
    UMaterialInterface* SelectedMaterial; // 0x03B0(0x0008)
    TArray<UMaterialInstanceDynamic*> DynamicMaterialInstance; // 0x03B8(0x0010)
    TArray<UMaterialInstanceDynamic*> SkeletonDynamicMaterialInstance; // 0x03C8(0x0010)
    bool IsFreshSelect; // 0x03D8(0x0001)
    bool IsAutoRandomMesh; // 0x03D9(0x0001)
    uint8_t Pad_00[0x2]; // 0x03DA(0x0002)
    float SelectEffectMaxTime; // 0x03DC(0x0004)
    float SelectEffectMax; // 0x03E0(0x0004)
    float SelectEffectMin; // 0x03E4(0x0004)
    UCurveFloat* EffectCurve; // 0x03E8(0x0008)
    bool bSelected; // 0x03F0(0x0001)
    bool bHover; // 0x03F1(0x0001)
    uint8_t Pad_01[0x6]; // 0x03F2(0x0006)
    UTimelineComponent* EffectTimeline; // 0x03F8(0x0008)
    uint8_t Pad_02[0x60]; // 0x0400(0x0060)
    UAnimSequence* LoadedSkeletonAnim; // 0x0460(0x0008)

    int32_t GetMeshActorId(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13206ABC
    bool IsHover(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13206AFC
    bool IsSelected(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x13206B3C
    void OnEffectFinished(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13206B7C
    void PlaySkeletonAnim(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13206BBC
    void RandomMesh(int32_t Index); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13206BFC
    void RandomSkeletonMesh(int32_t Index); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13206C3C
    void SetHover(bool bIsHover); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13206C7C
    void SetMesh(UStaticMesh* StaticMesh); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13206CBC
    void SetSelected(bool bIsSelected); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13206CFC
    void SetSkeletonMesh(USkeletalMesh* SkeletalMesh); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13206D3C
    void SetSkeletonMeshState(bool bShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13206D7C
    void UpdateEffect(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13206DBC
    void UpdateTimelineEffect(float Value); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x13206DFC
};

// Class /Script/Hall.HallSceneActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x127660E8)
class AHallSceneActor : public AActor {
public:
    FName SceneActorName; // 0x0370(0x0008)

    void Register(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13206E3C
    void Unregiser(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13206E7C
};

// Class /Script/Hall.HallSceneBGActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x1293B5A4)
class AHallSceneBGActor : public AStaticMeshActor {
public:
    uint8_t Pad_00[0x4]; // 0x0380(0x0004)
    bool AutoCreateDMI; // 0x0384(0x0001)
    uint8_t Pad_01[0x3]; // 0x0385(0x0003)
    int32_t AutoCreateDMIIndex; // 0x0388(0x0004)
    uint8_t Pad_02[0x4]; // 0x038C(0x0004)
};

// Class /Script/Hall.HallSceneBGManager (Size=0x260, Align=0x8, Flags=0x001000A0, StaticClass=0x1273BB18)
class UHallSceneBGManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x18]; // 0x0030(0x0018)
    TMap<FString, UObject*> PreLoadedMeshObjectMap; // 0x0048(0x0050)
    TMap<FString, UObject*> PreLoadedAnimInstObjectMap; // 0x0098(0x0050)
    TMap<FName, ALevelSequenceActor*> AllMatchSequences; // 0x00E8(0x0050)
    TMap<FString, UObject*> PreLoadMatchSequenceMap; // 0x0138(0x0050)
    TMap<FName, AHallSceneBGActor*> HallSceneBGActorMap; // 0x0188(0x0050)
    TMap<FName, AHallSceneActor*> HallSceneActorMap; // 0x01D8(0x0050)
    uint8_t Pad_01[0x20]; // 0x0228(0x0020)
    TWeakObjectPtr<UMaterialInstanceDynamic> SceneMatInsDynamic; // 0x0248(0x0008)
    TWeakObjectPtr<UTexture> SceneTexture; // 0x0250(0x0008)
    TWeakObjectPtr<AActor> CurLoadedBpActor; // 0x0258(0x0008)

    void ClearAllMatchLevelSequences(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13206EFC
    void DestroySceneActor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13206F3C
    UHallSceneBGManager* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13206F7C
    AActor* GetRegisteredSceneActor(const FName& InName); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13206FBC
    AActor* GetRegisteredSceneBGActor(const FName& InName); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x13206FFC
    void LoadAndSpawnActorFromSoftClass(const FSoftClassPath& InClassPath, AActor* AttachedParent, ECustomTransformRule TransformRule, const FTransform& InTransform); // Flags=0x04C20401, ParamsSize=0x60, Z_Construct=0x1320703C
    void PreLoadAllMatchLevelSequences(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320707C
    bool SetRegisteredActorVisibility(const FName& InName, bool bVisible); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x132070BC
    bool SetRegisteredActorVisibilityWithChildren(const FName& InName, bool bVisible); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x132070FC
    AActor* SpawnActorAndSetPosition(TSubclassOf<UObject> InClass, AActor* AttachedParent, ECustomTransformRule TransformRule, const FTransform& InTransform); // Flags=0x04C20401, ParamsSize=0x60, Z_Construct=0x1320713C
    void SwitchBGMatScalarParam(int32_t InMatIndex, const FName& InMeshName, const FName& InParamName, float InValue); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1320727C
    void SwitchBGMatTextureParam(int32_t InMatIndex, const FName& InMeshName, const FName& InParamName, UTexture* InValue); // Flags=0x00420401, ParamsSize=0x20, Z_Construct=0x132072BC
    bool SwitchBGMatTextureParamByPath(int32_t InMatIndex, const FName& InMeshName, const FName& InParamName, const FSoftObjectPath& InValue, FSoftObjectPath InDefaultTex); // Flags=0x00C20401, ParamsSize=0x50, Z_Construct=0x132072FC
    void SwitchBGMatVectorParam(int32_t InMatIndex, const FName& InMeshName, const FName& InParamName, FVector InValue); // Flags=0x00C20401, ParamsSize=0x20, Z_Construct=0x1320733C
    void SwitchBackgroundMat(int32_t InMatIndex, const FName& InMeshName, UMaterialInterface* InMatInterface); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1320717C
    void SwitchBackgroundMatByPath(int32_t InMatIndex, const FName& InMeshName, const FSoftObjectPath& InMatPath); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x132071BC
    void SwitchBackgroundMatByPathNoUnloadLast(int32_t InMatIndex, const FName& InMeshName, const FSoftObjectPath& InMatPath); // Flags=0x00C20401, ParamsSize=0x28, Z_Construct=0x132071FC
    void SwitchBackgroundMatNoDynamic(int32_t InMatIndex, const FName& InMeshName, UMaterialInterface* InMatInterface); // Flags=0x00420401, ParamsSize=0x18, Z_Construct=0x1320723C
};

// Class /Script/Hall.HallSceneCapture2DComponent (Size=0xF8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C79500)
class UHallSceneCapture2DComponent : public UActorComponent {
public:
};

// Class /Script/Hall.HallScenePreviewer (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C795B4)
class AHallScenePreviewer : public AActor {
public:
    UHallSceneVideoPlayerComponent* SceneVideoPlayerComponent; // 0x0370(0x0008)
    FName MiniWorldName; // 0x0378(0x0008)
    TArray<FName> SubLevels; // 0x0380(0x0010)
    bool bCanSpawnBP; // 0x0390(0x0001)
    uint8_t Pad_00[0x3]; // 0x0391(0x0003)
    FName RootActorTagName; // 0x0394(0x0008)
    ETransformRule TransformRule; // 0x039C(0x0001)
    bool bSwitchVideo; // 0x039D(0x0001)
    bool bIsMatch; // 0x039E(0x0001)
    uint8_t Pad_01[0x1]; // 0x039F(0x0001)
    FName OperatorVideoName; // 0x03A0(0x0008)
    FName ClothTagName; // 0x03A8(0x0008)
    FName VideoBgTagName; // 0x03B0(0x0008)
    FName SceneBpID; // 0x03B8(0x0008)
    TWeakObjectPtr<AActor> RootActor; // 0x03C0(0x0008)
    TWeakObjectPtr<AActor> SceneBPActor; // 0x03C8(0x0008)
    EMiniWorldType MiniWorldType; // 0x03D0(0x0001)
    uint8_t Pad_02[0xF]; // 0x03D1(0x000F)
};

// Class /Script/Hall.HallSceneVideoPlayerComponent (Size=0x1C8, Align=0x8, Flags=0x00B000A4, StaticClass=0x12543238)
class UHallSceneVideoPlayerComponent : public UActorComponent {
public:
    UBinkMediaPlayer* MediaPlayerPtr; // 0x00F8(0x0008)
    FName VideoMeshName; // 0x0100(0x0008)
    bool bEnableReleaseResource; // 0x0108(0x0001)
    uint8_t Pad_00[0x3]; // 0x0109(0x0003)
    int32_t VideoMaterialIndex; // 0x010C(0x0004)
    FName TextureName; // 0x0110(0x0008)
    bool bReplaceTexture; // 0x0118(0x0001)
    bool bOnlyTexture; // 0x0119(0x0001)
    uint8_t Pad_01[0x6]; // 0x011A(0x0006)
    FString CDN_Url; // 0x0120(0x0010)
    uint8_t Pad_02[0x38]; // 0x0130(0x0038)
    UDFMediaPlaybackListener* StreamListener; // 0x0168(0x0008)
    UBinkMediaTexture* OriginalBinkTexture; // 0x0170(0x0008)
    UCDNIconDownManager* CDNIconManager; // 0x0178(0x0008)
    uint8_t Pad_03[0x38]; // 0x0180(0x0038)
    FString DefaultSceneKey; // 0x01B8(0x0010)

    FString GetDefaultSceneKey(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320747C
    void HandleStreamOpened(FString Url, UMediaTexture* Texture); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x132074BC
    void HandleStreamPlayFailed(FString Url); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x132074FC
    void HandleStreamReachEnd(FString Url); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1320753C
    bool IsUnUsingDefaultSceneKey(FString& InAvatarId); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x1320757C
    void OnCDNClearTexture(FString ETag); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x132075BC
    void OnCDNDownloadResult(int32_t HashCode, CdnDownResult Result); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x132075FC
    void OnCDNLoadFinish(FString FileSavePath, bool bCompareVer, bool bReDownload); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x1320763C
    void OnMediaReachedEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1320767C
    void ResetDefaultSceneKey(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132076BC
    void ResetNormalTexture(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132076FC
    void SetDefaultSceneKey(FString InDefaultSceneKey); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320773C
    void SetNormalTexture(const FSoftObjectPath& ObjectPath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x1320777C
};

// Class /Script/Hall.HallSecretServiceCtrl (Size=0x450, Align=0x8, Flags=0x009000A4, StaticClass=0x1291246C)
class AHallSecretServiceCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0390(0x0050)
    TMap<FString, ALevelSequenceActor*> LevelSequenceActors; // 0x03E0(0x0050)
    uint8_t Pad_00[0x20]; // 0x0430(0x0020)

    void PlayCurrentSequence(FString InSeqName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132077BC
    void ResetType(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132077FC
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320783C
    void StopSequence(FString InSeqName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320787C
};

// Class /Script/Hall.HallSequenceDirector (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x128AFA4C)
class UHallSequenceDirector : public ULevelSequenceDirector {
public:

    void DetachFromActor(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132078BC
    void PauseSequence(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132078FC
};

// Class /Script/Hall.HallSettlementAnimInstance (Size=0x290, Align=0x10, Flags=0x009000A8, StaticClass=0x12C79668)
class UHallSettlementAnimInstance : public UAnimInstance {
public:
    FString SettlementAnimName; // 0x0270(0x0010)
    UAnimSequenceBase* SettlementAnim; // 0x0280(0x0008)
    uint8_t Pad_00[0x8]; // 0x0288(0x0008)
};

// Class /Script/Hall.HallSettlementDisplayCtrl (Size=0x510, Align=0x8, Flags=0x009000A4, StaticClass=0x12912544)
class AHallSettlementDisplayCtrl : public AHallDisplayCtrlBase {
public:
    FMulticastInlineDelegate OnHallSettlementResReadyEvent; // 0x0388(0x0010)
    FMulticastInlineDelegate HallSettlementSeqEnd; // 0x0398(0x0010)
    UHallCharacterCtrlComponentBase* CharacterCtrlComponent; // 0x03A8(0x0008)
    TWeakObjectPtr<AActor> BaseActor; // 0x03B0(0x0008)
    TWeakObjectPtr<AActor> BaseActor2; // 0x03B8(0x0008)
    TMap<FName, FSoftObjectPath> DisplayLevelSeqPaths; // 0x03C0(0x0050)
    TMap<FName, ALevelSequenceActor*> DisplayLevelSeqActors; // 0x0410(0x0050)
    TMap<FName, FSoftObjectPath> MobileDisplayLevelSeqPaths; // 0x0460(0x0050)
    uint8_t Pad_00[0x60]; // 0x04B0(0x0060)

    void DoPreloadSettlement(int32_t OnlyFocusOneActor); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x1320797C
    void OnHallSettlementResReady__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294BAC0
    void OnHallSettlementSeqEnd__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1334EC60
    void OnLevelStreamingProgress(int32_t Percent); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x132079BC
    void OnMovieSceneSequencePlayerEventFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x132079FC
    void OnMovieSceneSequencePlayerEventStop(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13207A3C
    void OnSettlementEnd(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13207A7C
    void PlayLevelSeqActor(FName LevelSeqActorName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13207ABC
    void PreLoadSettlementLevel(bool isReleaseFocusPoint, int32_t OnlyFocusOneActor); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13207AFC
    void PreLoadSettlementLevelSequenceActors(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13207B3C
};

// Class /Script/Hall.HallSettlementSnapshotStudio (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x127661C4)
class AHallSettlementSnapshotStudio : public AActor {
public:
    TSubclassOf<AHallCharacter> CharacterClass; // 0x0370(0x0008)
    TWeakObjectPtr<AActor> CharacterSpawnPoint; // 0x0378(0x0008)
    UMaterialInterface* BackgroundMaterial; // 0x0380(0x0008)
    int32_t RenderTargetSizeX; // 0x0388(0x0004)
    int32_t RenderTargetSizeY; // 0x038C(0x0004)
    float CaptureFOV; // 0x0390(0x0004)
    FVector CaptureRelativeLocation; // 0x0394(0x000C)
    TArray<FHallSettlementSnapshotCandidate> SnapshotCandidates; // 0x03A0(0x0010)

    AHallSettlementSnapshotStudio* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13207BBC
    UMaterialInterface* GetBackgroundMaterial(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13207BFC
    AHallCharacter* GetCharacter(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13207C3C
    UTextureRenderTarget2D* GetRenderTargetTexture(int32_t Index); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x13207C7C
    AHallCharacter* SpawnCharacter(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x13207CBC
};

// Class /Script/Hall.HallSurroundingCtrlComponent (Size=0x150, Align=0x8, Flags=0x00B000A4, StaticClass=0x127662A0)
class UHallSurroundingCtrlComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    TWeakObjectPtr<AStaticMeshActor> BgPlate; // 0x0100(0x0008)
    TWeakObjectPtr<AStaticMeshActor> FloorPlate; // 0x0108(0x0008)
    TArray<UMaterialInterface*> BgPlateMats; // 0x0110(0x0010)
    TWeakObjectPtr<AStaticMeshActor> BgFog; // 0x0120(0x0008)
    TArray<UMaterialInterface*> BgFogMats; // 0x0128(0x0010)
    float DistanceFromBgToCamera; // 0x0138(0x0004)
    uint8_t Pad_01[0x4]; // 0x013C(0x0004)
    TArray<TWeakObjectPtr<AActor>> HallFogEffects; // 0x0140(0x0010)

    void SetBgTexFromImg(AStaticMeshActor* BgActor, UImage* Image); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13207D3C
};

// Class /Script/Hall.HallSurroundingDisplayStageConfig (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x128C9ED0)
class UHallSurroundingDisplayStageConfig : public UHallDisplayStageConfig {
public:
    int32_t BgFogMatIdx; // 0x0030(0x0004)
    int32_t FogEffectIdx; // 0x0034(0x0004)
};

// Class /Script/Hall.HallVehicleDisplayCtrl (Size=0x4A0, Align=0x8, Flags=0x009000A4, StaticClass=0x1291261C)
class AHallVehicleDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0390(0x0008)
    UHallGeneralLevelSequenceCtrlComponent* GeneralLevelSequenceCtrlComponent; // 0x0398(0x0008)
    bool bRotateViewCameraActive; // 0x03A0(0x0001)
    uint8_t Pad_01[0x7]; // 0x03A1(0x0007)
    TMap<FName, FHallDisplayInfoBase> DiplayInfoMap; // 0x03A8(0x0050)
    UMaterialParameterCollection* ParameterCollection; // 0x03F8(0x0008)
    AActor* VehicleRoot; // 0x0400(0x0008)
    FName LoadLevelActionName; // 0x0408(0x0008)
    FName UnloadLevelActionName; // 0x0410(0x0008)
    uint8_t Pad_02[0x88]; // 0x0418(0x0088)

    void LoadVehicleLevel(FName iSkinID, FName iVehicleID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13207DBC
    void OnLatentActionCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13207DFC
    void OnUnloadLatentActionCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13207E3C
    void PlaySequence(FName iSkinID, FName iVehicleID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13207E7C
    void ResetGeneralLevelSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13207EBC
    void SequenceGoToEndAndStop(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13207EFC
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13207F3C
    void SetScalarParameterValue(FName InParamName, float Value); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x13207F7C
    void SetVectorParameterValue(FName InParamName, const FLinearColor& Value); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x13207FBC
    void SetVehicleDisplayType(uint64_t VehicleId, uint64_t CameraTypeIndex); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13207FFC
    void UnLoadCurrentLevel(FString SceneType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320803C
};

// Class /Script/Hall.HallWatchDisplayComponent (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x12544084)
class UHallWatchDisplayComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x8]; // 0x00F8(0x0008)
    FName WatchRootMeshName; // 0x0100(0x0008)
    int32_t SwitchInterval; // 0x0108(0x0004)
    bool bCalculateBound; // 0x010C(0x0001)
    bool bRotatorFix; // 0x010D(0x0001)
    bool bCalculateByZ; // 0x010E(0x0001)
    uint8_t Pad_01[0x1]; // 0x010F(0x0001)
    float MinBoundZ; // 0x0110(0x0004)
    float MaxBoundZ; // 0x0114(0x0004)
    float MinBoundY; // 0x0118(0x0004)
    float MaxBoundY; // 0x011C(0x0004)
    TWeakObjectPtr<ASkeletalMeshActor> CurWatchMeshActor; // 0x0120(0x0008)
    uint8_t Pad_02[0x40]; // 0x0128(0x0040)
};

// Class /Script/Hall.HallWatchDisplayCtrl (Size=0x460, Align=0x8, Flags=0x009000A4, StaticClass=0x129126F4)
class AHallWatchDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0388(0x0008)
    UHallWatchDisplayComponent* WatchDisplayComponent; // 0x0390(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0398(0x0050)
    FName LoadLevelActionName; // 0x03E8(0x0008)
    FName UnloadLevelActionName; // 0x03F0(0x0008)
    uint8_t Pad_00[0x68]; // 0x03F8(0x0068)

    void OnThemeLevelLoadCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132080BC
    void OnThemeLevelUnLoadCompleted(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132080FC
    void PlayWatchVO(FString InItemId); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x1320813C
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320817C
    void SetDisplayWatchItem(FString InItemId, bool checkSubLevel); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x132081BC
};

// Class /Script/Hall.HallWeaponDisplayComponent (Size=0x2A0, Align=0x10, Flags=0x00B000A4, StaticClass=0x12545CBC)
class UHallWeaponDisplayComponent : public UActorComponent {
public:
    FScriptDelegate OnWeaponLoadedCompletedSignature; // 0x00F8(0x0010)
    AAssembleWeaponActor* WeaponActor; // 0x0108(0x0008)
    AStaticMeshActor* WeaponStaticMeshActor; // 0x0110(0x0008)
    UModularWeaponDesc* WeaponDesc; // 0x0118(0x0008)
    uint8_t Pad_00[0xC0]; // 0x0120(0x00C0)
    TWeakObjectPtr<AActor> OriginWeaponLocActor; // 0x01E0(0x0008)
    UModularApperanceBaseProvider* ModularAppearanceBaseProvider; // 0x01E8(0x0008)
    TWeakObjectPtr<AActor> CurWeaponSpawnPoint; // 0x01F0(0x0008)
    bool EnableTrans; // 0x01F8(0x0001)
    uint8_t Pad_01[0x3]; // 0x01F9(0x0003)
    TWeakObjectPtr<AActor> WeaponSpawnPoint; // 0x01FC(0x0008)
    uint8_t Pad_02[0x4]; // 0x0204(0x0004)
    TMap<FString, TWeakObjectPtr<AActor>> DisplayType2SpawnPoint; // 0x0208(0x0050)
    float CalBoundMaxY; // 0x0258(0x0004)
    float CalBoundMinY; // 0x025C(0x0004)
    float CalBoundMaxZ; // 0x0260(0x0004)
    float CalBoundMinZ; // 0x0264(0x0004)
    uint8_t Pad_03[0x38]; // 0x0268(0x0038)

    FString GetCurWeaponDisplayType(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320823C
    uint64_t GetCurrentSkinId(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132081FC
    FScriptDelegate GetOnWeaponLoadedCompleted(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320827C
    AActor* GetSpawnPoint(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132082BC
    void PostApplyWorldOffset(UWorld* World, FIntVector IntVector1, FIntVector IntVector2); // Flags=0x00820401, ParamsSize=0x20, Z_Construct=0x132082FC
    void SetCurWeaponDisplayType(FString InWeaponDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320833C
    void SetIsAdapter(bool IsAdapter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320837C
    void SetShowBowWeapon(bool IsShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132083BC
    void SetShowWeaponPendant(bool IsShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132083FC
};

// Class /Script/Hall.HallWeaponDisplayCtrl (Size=0x5E0, Align=0x8, Flags=0x009000A4, StaticClass=0x129127CC)
class AHallWeaponDisplayCtrl : public AHallDisplayCtrlBase {
public:
    uint8_t Pad_00[0x8]; // 0x0388(0x0008)
    UHallWeaponDisplayComponent* HallWeaponDisplayComponent; // 0x0390(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0398(0x0008)
    UHallWeaponDisplaySequenceComponent* HallWeaponDisplaySequenceComponent; // 0x03A0(0x0008)
    UHallGeneralRotateComponent* GeneralRotateComponent; // 0x03A8(0x0008)
    UHallWatchDisplayComponent* WatchDisplayComponent; // 0x03B0(0x0008)
    UHallGeneralLevelSequenceCtrlComponent* GeneralLevelSequenceCtrlComponent; // 0x03B8(0x0008)
    UHallWeaponSkinSceneDisplayComponent* WeaponSkinSceneDisplayComponent; // 0x03C0(0x0008)
    UHallItemDisplayComponent* ItemDisplayComponent; // 0x03C8(0x0008)
    UHallItemDisplayComponent* FishDisplayComponent; // 0x03D0(0x0008)
    UHallLightGroupComponent* HallLightGroupComponent; // 0x03D8(0x0008)
    FName DefaultLightName; // 0x03E0(0x0008)
    FName LightSpawnPointName; // 0x03E8(0x0008)
    uint8_t Pad_01[0x28]; // 0x03F0(0x0028)
    AActor* TouchedActor; // 0x0418(0x0008)
    TArray<AActor*> FogActors; // 0x0420(0x0010)
    uint8_t Pad_02[0x98]; // 0x0430(0x0098)
    TArray<FSoftObjectPath> BoardBGMatPaths; // 0x04C8(0x0010)
    TMap<FString, FHallDisplayInfoBase> DisplayInfoMap; // 0x04D8(0x0050)
    bool bCanInteract; // 0x0528(0x0001)
    uint8_t Pad_03[0x7]; // 0x0529(0x0007)
    FMulticastInlineDelegate OnTouchRepeatSignature; // 0x0530(0x0010)
    FMulticastInlineDelegate OnTouchPressedSignature; // 0x0540(0x0010)
    bool HasRotated; // 0x0550(0x0001)
    uint8_t Pad_04[0x3]; // 0x0551(0x0003)
    float MaxRotateValue; // 0x0554(0x0004)
    FMulticastInlineDelegate OnWeaponDisplayedSignature; // 0x0558(0x0010)
    FName VideoMeshName; // 0x0568(0x0008)
    bool bReboundEnable; // 0x0570(0x0001)
    uint8_t Pad_05[0x7]; // 0x0571(0x0007)
    TMap<EWeaponItemType, int32_t> WeaponTypeMaxScaleMap; // 0x0578(0x0050)
    bool bModifyCameraScaleEnable; // 0x05C8(0x0001)
    uint8_t Pad_06[0x3]; // 0x05C9(0x0003)
    float ZoomSensitivity; // 0x05CC(0x0004)
    EMeshPlaneAxis MeshPlaneNormalAxis; // 0x05D0(0x0001)
    uint8_t Pad_07[0x3]; // 0x05D1(0x0003)
    float MarginRatio; // 0x05D4(0x0004)
    bool UseNewAdaptate; // 0x05D8(0x0001)
    uint8_t Pad_08[0x7]; // 0x05D9(0x0007)

    void ActivateWeaponLightGroup(uint64_t WeaponSkinId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132084BC
    void ChangeWeaponName(FString InNewName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132084FC
    void DestroyWatch(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320853C
    void DisplayWeaponSkinScene(FString& InDisplayWeaponSkinId); // Flags=0x40420401, ParamsSize=0x10, Z_Construct=0x1320857C
    void FitMeshToCamera(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132085BC
    void FocusWeaponNameArea(const FString SkinId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132085FC
    AActor* GetDisplayTargetActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320863C
    FMulticastInlineDelegate GetOnTouchPressed(); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320867C
    bool GetPendantExtraData(FCollectionWeaponData& InCollectionWeaponData, UModularWeaponDesc* WeaponDesc, FString Id); // Flags=0x00420401, ParamsSize=0x78, Z_Construct=0x132086BC
    bool GetSceneSkinExtraData(FCollectionWeaponData& InCollectionWeaponData, UModularWeaponDesc* WeaponDesc); // Flags=0x00420401, ParamsSize=0x68, Z_Construct=0x132086FC
    AActor* GetWeaponActor(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x1320873C
    void OnDisplayWeaponSet(bool bIsMelee); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x1320877C
    void PlaySequenceByRowName(FName InRowName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132087BC
    void PlayWeaponCutScene(UModularWeaponDesc* InWeaponDesc, bool isMelee); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x132087FC
    void PlayWeaponCutSceneByIndex(UModularWeaponDesc* InWeaponDesc, int32_t SequenceIndex, bool bIsApplyOffset); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x1320883C
    void ResetDisplayFishItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320887C
    void ResetDisplayItem(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132088BC
    void ResetGeneralLevelSequence(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132088FC
    void ResetToDefaultLight(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320893C
    void ResetWeapon(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x1320897C
    void ResetWeaponCutScene(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132089BC
    void SetCanInteractState(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x132089FC
    void SetDisplayFishItem(FString ItemId, bool UseOffset); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13208A3C
    void SetDisplayHeroWeapon(UModularWeaponDesc* WeaponDesc, bool IsMeleeWeapon, int64_t ItemId); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x13208A7C
    void SetDisplayItem(FString ItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13208ABC
    void SetDisplayPendant(UModularWeaponDesc* WeaponDesc, FString SkinId, bool bSwitchCameraEnabled); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13208AFC
    void SetDisplayType(FString InDisplayType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13208B3C
    void SetDisplayWatch(FString InItemId); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13208B7C
    void SetDisplayWeapon(UModularWeaponDesc* WeaponDesc, FString SkinId, bool IsMeleeWeapon, bool bSwitchCameraEnabled); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x13208BBC
    void SetDisplayWeaponAutoBoundAdapter(UModularWeaponDesc* WeaponDesc, bool bSwitchCameraEnabled, bool IsMeleeWeapon); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13208BFC
    void SetDisplayWeaponPendant(UModularWeaponDesc* WeaponDesc); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13208C3C
    void SetEnableTrans(bool bEnableTrans); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208C7C
    void SetFishItemCalBoundEnable(bool State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208CBC
    void SetFishItemCenterPointAdjustment(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208CFC
    void SetIsAdapter(bool IsAdapter); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208D3C
    void SetItemCalBoundEnable(bool State); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208D7C
    void SetItemCenterPointAdjustment(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208DBC
    void SetScaleMinAndMax(float min_, float max_); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13208DFC
    void SetShowWeaponPendant(bool IsShow); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208E3C
    void SetWeaponDisplayType(FString InType); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x13208E7C
    void SetWeaponPendant(const uint64_t PendantItemId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x13208EBC
    void SetWheelInteract(bool InCanInteract); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x13208EFC
    void SkipWeaponCutScene(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13208F3C
    void StopCameraBlendProcess(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13208F7C
};

// Class /Script/Hall.HallWeaponDisplaySequenceComponent (Size=0x138, Align=0x8, Flags=0x00B000A4, StaticClass=0x1276637C)
class UHallWeaponDisplaySequenceComponent : public UActorComponent {
public:
    TArray<FSoftObjectPath> WeaponLevelSequences; // 0x00F8(0x0010)
    ALevelSequenceActor* CurSequenceActor; // 0x0108(0x0008)
    TWeakObjectPtr<AAssembleWeaponActor> CurWeaponActor; // 0x0110(0x0008)
    TWeakObjectPtr<AActor> PivotActor; // 0x0118(0x0008)
    FMulticastInlineDelegate OnSeqFinished; // 0x0120(0x0010)
    uint8_t Pad_00[0x8]; // 0x0130(0x0008)

    void OnLoadWeaponCompleted(bool bResult, int32_t SequenceIndex); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13208FFC
    void OnSequenceFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x1320903C
    void PostApplyWorldOffset(UWorld* World, FIntVector IntVector1, FIntVector IntVector2); // Flags=0x00840401, ParamsSize=0x20, Z_Construct=0x1320907C
    void ResetPivot(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x132090BC
    void UsePivotOffset(UModularWeaponDesc* InWeaponDesc); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x132090FC
};

// Class /Script/Hall.HallWeaponShowPreviewer (Size=0x3C8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C7971C)
class AHallWeaponShowPreviewer : public AActor {
public:
    UHallLightGroupComponent* HallLightGroupComponent; // 0x0370(0x0008)
    FName WeaponSpawnPointName; // 0x0378(0x0008)
    uint8_t Pad_00[0x8]; // 0x0380(0x0008)
    FName LightSpawnPointName; // 0x0388(0x0008)
    FName DefaultLightGroupName; // 0x0390(0x0008)
    uint64_t WeaponSkinId; // 0x0398(0x0008)
    uint64_t PreviewWeaponID; // 0x03A0(0x0008)
    uint64_t PreviewSkinID; // 0x03A8(0x0008)
    bool bOpenWeaponAdapter; // 0x03B0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03B1(0x0003)
    float MaxBound; // 0x03B4(0x0004)
    float MinBound; // 0x03B8(0x0004)
    TWeakObjectPtr<AAssembleWeaponActor> PreviewWeaponActor; // 0x03BC(0x0008)
    uint8_t Pad_02[0x4]; // 0x03C4(0x0004)
};

// Class /Script/Hall.HallWeaponSkinSceneDisplayComponent (Size=0x158, Align=0x8, Flags=0x00B000A4, StaticClass=0x12766458)
class UHallWeaponSkinSceneDisplayComponent : public UActorComponent {
public:
    uint8_t Pad_00[0x2C]; // 0x00F8(0x002C)
    FName LoadLevelActionName; // 0x0124(0x0008)
    FName UnloadLevelActionName; // 0x012C(0x0008)
    uint8_t Pad_01[0x4]; // 0x0134(0x0004)
    FMulticastInlineDelegate OnLoadSublevelGroupDone; // 0x0138(0x0010)
    FMulticastInlineDelegate OnUnLoadSublevelGroupDone; // 0x0148(0x0010)

    void OnLoadLatentActionCompleted(int32_t LinkId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x132091FC
    void OnUnloadLatentActionCompleted(int32_t LinkId); // Flags=0x00080401, ParamsSize=0x4, Z_Construct=0x1320923C
};

// Class /Script/Hall.HallWhiteoutDisplayCtrl (Size=0x740, Align=0x8, Flags=0x009000A4, StaticClass=0x129128A4)
class AHallWhiteoutDisplayCtrl : public AHallDisplayCtrlBase {
public:
    UHallSceneVideoPlayerComponent* SceneVideoPlayerComponent; // 0x0388(0x0008)
    UHallCameraCtrlComponentBase* CameraCtrlComponent; // 0x0390(0x0008)
    TMap<FName, FHallDisplayInfoBase> DisplayInfoMap; // 0x0398(0x0050)
    FSoftObjectPath ScreenMaterialPath; // 0x03E8(0x0018)
    TSoftObjectPtr<UBinkMediaTexture> MediaTexture; // 0x0400(0x0028)
    FMulticastInlineDelegate OnWhiteoutScreenMaterialLoadComplete; // 0x0428(0x0010)
    FName VideoMeshName; // 0x0438(0x0008)
    bool bOrthoUniformCover; // 0x0440(0x0001)
    uint8_t Pad_00[0x3]; // 0x0441(0x0003)
    float OrthoFitOverscan; // 0x0444(0x0004)
    bool bPerspectiveUniformCover; // 0x0448(0x0001)
    uint8_t Pad_01[0x3]; // 0x0449(0x0003)
    float MarginRatio; // 0x044C(0x0004)
    FVector PerspectiveFitScale; // 0x0450(0x000C)
    bool bForceTargetAspectRatio; // 0x045C(0x0001)
    uint8_t Pad_02[0x3]; // 0x045D(0x0003)
    float TargetMeshAspectRatio; // 0x0460(0x0004)
    uint8_t Pad_03[0x4]; // 0x0464(0x0004)
    TArray<AStaticMeshActor*> IndependentFitActors; // 0x0468(0x0010)
    float IndependentFitScale; // 0x0478(0x0004)
    uint8_t Pad_04[0x4]; // 0x047C(0x0004)
    TMap<FName, FHallWhiteoutMeshGroup> MeshGroupMap; // 0x0480(0x0050)
    FVector GlobalMeshGroupScale; // 0x04D0(0x000C)
    uint8_t Pad_05[0x4]; // 0x04DC(0x0004)
    UMaterialInterface* FXSourceMaterial; // 0x04E0(0x0008)
    bool bEnableSpeedDrivenBlur; // 0x04E8(0x0001)
    uint8_t Pad_06[0x7]; // 0x04E9(0x0007)
    TMap<FName, FHallWhiteoutSpeedParam> SpeedDrivenParams; // 0x04F0(0x0050)
    float SpeedBlurSampleInterval; // 0x0540(0x0004)
    uint8_t Pad_07[0xC]; // 0x0544(0x000C)
    TArray<UMaterialInstanceDynamic*> SpeedBlurDynamicMaterials; // 0x0550(0x0010)
    uint8_t Pad_08[0x18]; // 0x0560(0x0018)
    UMaterialInstanceDynamic* SharedFXDMI; // 0x0578(0x0008)
    uint8_t Pad_09[0x1C0]; // 0x0580(0x01C0)

    bool ApplyMaterialParamGroupByName(FString GroupName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1320933C
    bool BuildFXSharedMaterial(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320937C
    void ClearFXSharedMaterial(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132093BC
    void FitMeshToCamera(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x132093FC
    void FitMeshToOrthoCamera(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320943C
    void FitMeshToPerspectiveCamera(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320947C
    int32_t GetCurrentParamGroupIndex(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132094BC
    int32_t GetMaterialParamGroupCount(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x132094FC
    void PlaySceneVideo(FName InVideoInId, FName InVideoLoopId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320953C
    void ResetSceneTexture(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320957C
    void SetDisplayType(FString InDisplayType); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132095BC
    bool SetGroupActorHidden(FName GroupName, int32_t IndexInGroup, bool bInHidden); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132095FC
    bool SetGroupHidden(FName GroupName, bool bInHidden); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x1320963C
    bool SetGroupScale(FName GroupName, FVector Scale); // Flags=0x04820401, ParamsSize=0x18, Z_Construct=0x1320967C
    bool SetGroupUniformScale(FName GroupName, float UniformScale); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x132096BC
    bool SetPostProcessDirectX(float Value); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132096FC
    bool SetPostProcessMaterialScalarParam(FName ParamName, float Value); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320973C
    void SetSceneTexture(FName InTextureName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320977C
    void SetVideoMeshName(FName InMeshName); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x132097BC
    bool ShowGroup(FName GroupName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x132097FC
    void ShowSceneTexture(const FSoftObjectPath& ImagePath); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x1320983C
    void StopSceneVideo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320987C
};

// Class /Script/Hall.HeroItemAnimInstance (Size=0x270, Align=0x10, Flags=0x009000A8, StaticClass=0x1291297C)
class UHeroItemAnimInstance : public UAnimInstance {
public:

    bool GetIsTurnedOn(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132098BC
    void SwitchTurnOnState(bool bTurnOn); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x132098FC
};

// Class /Script/Hall.LuaLevelUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12811EE4)
class ULuaLevelUtil : public UObject {
public:

    void HideLogoActor(UWorld* world); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1320993C
    void LoadSettlement(UWorld* world); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x1320997C
    void OnCloseSettlementSuccess(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x132099BC
    void OnOpenSettlementSuccess(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x132099FC
    void ShowLogoActor(UWorld* world); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13209A3C
    void TestLuaCallPrint(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x13209A7C
    void UnloadSettlement(UWorld* world); // Flags=0x00040401, ParamsSize=0x8, Z_Construct=0x13209ABC
};

// Class /Script/Hall.RoleInfoLogoActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C797D0)
class ARoleInfoLogoActor : public AActor {
public:
};

// Class /Script/Hall.SandBoxMap (Size=0x20D0, Align=0x10, Flags=0x009000A4, StaticClass=0x12766534)
class ASandBoxMap : public AActor {
public:
    AStaticMeshActor* MapActor; // 0x0370(0x0008)
    ACameraActor* MainCamera; // 0x0378(0x0008)
    TArray<FSandBoxMapCamConfig> TargetInfos; // 0x0380(0x0010)
    ACameraActor* StartCamPos; // 0x0390(0x0008)
    ACameraActor* EndCamPos; // 0x0398(0x0008)
    float MiddlePosPercentage; // 0x03A0(0x0004)
    float ShowNamePosPercentage; // 0x03A4(0x0004)
    float InitPosPercentage; // 0x03A8(0x0004)
    float AdvanceSpreadTime; // 0x03AC(0x0004)
    float MoveScale; // 0x03B0(0x0004)
    float ScrollScale; // 0x03B4(0x0004)
    float HeightToTarget; // 0x03B8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03BC(0x0004)
    FRuntimeFloatCurve CameraTransitionCurve; // 0x03C0(0x00A0)
    FRuntimeFloatCurve CharacterRotationCurve; // 0x0460(0x00A0)
    bool bUseCameraCurve; // 0x0500(0x0001)
    bool bUseCameraSequence; // 0x0501(0x0001)
    bool bUseCameraDOFCurve; // 0x0502(0x0001)
    uint8_t Pad_01[0x1]; // 0x0503(0x0001)
    float CameraTransitionDuration; // 0x0504(0x0004)
    FRuntimeFloatCurve CameraLocationCurve; // 0x0508(0x00A0)
    FRuntimeFloatCurve CameraRotationForwardCurve; // 0x05A8(0x00A0)
    FRuntimeFloatCurve CameraRotationReverseCurve; // 0x0648(0x00A0)
    FRuntimeFloatCurve CameraPOIToPOICurve; // 0x06E8(0x00A0)
    FRuntimeFloatCurve CameraRailForwardCurve; // 0x0788(0x00A0)
    FRuntimeFloatCurve CameraRailReverseCurve; // 0x0828(0x00A0)
    UTexture* DefaultUnlockTex; // 0x08C8(0x0008)
    FVector PCLocation; // 0x08D0(0x000C)
    FRotator PCRotator; // 0x08DC(0x000C)
    FVector HitLocation; // 0x08E8(0x000C)
    uint8_t Pad_02[0x4]; // 0x08F4(0x0004)
    FMulticastInlineDelegate OnHeightPercentageChange; // 0x08F8(0x0010)
    UMaterialInstanceDynamic* MapMID1; // 0x0908(0x0008)
    UMaterialInstanceDynamic* MapMID2; // 0x0910(0x0008)
    uint8_t Pad_03[0x58]; // 0x0918(0x0058)
    ACameraActor* TargetCamera; // 0x0970(0x0008)
    uint8_t Pad_04[0x18]; // 0x0978(0x0018)
    TArray<UMaterialInstanceDynamic*> MapMIDList; // 0x0990(0x0010)
    uint8_t Pad_05[0x8]; // 0x09A0(0x0008)
    UMaterialParameterCollectionInstance* MatParamCollectionIns; // 0x09A8(0x0008)
    TMap<FName, FLinearColor> TargetColorParameterMap; // 0x09B0(0x0050)
    TMap<FName, float> TargetScalarParameterMap; // 0x0A00(0x0050)
    uint8_t Pad_06[0xA0]; // 0x0A50(0x00A0)
    TMap<int32_t, FVector> UIActorScaleMap; // 0x0AF0(0x0050)
    uint8_t Pad_07[0x10]; // 0x0B40(0x0010)
    TMap<int32_t, ESandBoxMapState> OriginTargetStateMap; // 0x0B50(0x0050)
    TMap<int32_t, ESandBoxMapState> PrevTargetStateMap; // 0x0BA0(0x0050)
    TMap<int32_t, ESandBoxMapState> CurTargetStateMap; // 0x0BF0(0x0050)
    TArray<AActor*> FogActors; // 0x0C40(0x0010)
    uint8_t Pad_08[0x13D0]; // 0x0C50(0x13D0)
    UCameraComponent* MainCameraComponent; // 0x2020(0x0008)
    uint8_t Pad_09[0x10]; // 0x2028(0x0010)
    ALevelSequenceActor* CameraMapInSeqActor; // 0x2038(0x0008)
    ALevelSequenceActor* CameraTopToPOISeqActor; // 0x2040(0x0008)
    ALevelSequenceActor* CameraPOIToDetailActor; // 0x2048(0x0008)
    ALevelSequenceActor* UnlockSeqActor; // 0x2050(0x0008)
    TArray<ALevelSequenceActor*> UnlockLevelSeqActor; // 0x2058(0x0010)
    ULevelSequence* MapInSeq; // 0x2068(0x0008)
    ULevelSequence* TopToPOISeq; // 0x2070(0x0008)
    ULevelSequence* POIToTopSeq; // 0x2078(0x0008)
    ULevelSequence* POIToPOISeq; // 0x2080(0x0008)
    ULevelSequence* CurToLockSeq; // 0x2088(0x0008)
    ULevelSequence* UnlockSeq; // 0x2090(0x0008)
    ULevelSequence* UnlockLevelSeq; // 0x2098(0x0008)
    AActor* EmptyActor; // 0x20A0(0x0008)
    AActor* RootActor; // 0x20A8(0x0008)
    UMaterialParameterCollection* MatParamCollection; // 0x20B0(0x0008)
    TArray<ACameraRig_Rail*> CameraRigRails; // 0x20B8(0x0010)
    uint8_t Pad_0A[0x8]; // 0x20C8(0x0008)

    void AddUIFollow(UUserWidget* UI, AActor* Target); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13209BFC
    bool AddUIFollowMainTarget(UUserWidget* UI, int32_t TargetIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13209C3C
    bool AddUIFollowSubLevel(UUserWidget* UI, int32_t TargetIndex, int32_t subLevelIndex); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x13209C7C
    bool CheckIsClickUI(const FVector2D& ScreenPos); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x13209CBC
    void EnterSandBox(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13209CFC
    ASandBoxMap* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x13209D3C
    UUserWidget* GetUIWidget(int32_t Group); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x13209D7C
    void InitSequenceParameterData(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13209DBC
    void InitTargetState(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13209DFC
    bool IsCameraMoving(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13209E3C
    bool IsPlayingSeq(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x13209E7C
    void LeaveSandBox(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13209EBC
    void OnTargetChanged(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13209EFC
    void OnUnlockSeqFinish(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x13209F3C
    void PlayDetailToPOISeq(int32_t index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13209F7C
    void PlayGuideAnim(int32_t Group); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x13209FBC
    void PlayMapInSeq(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x13209FFC
    void PlayPOIToDetailSeq(int32_t index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A03C
    void PlayPOIToPOISeq(FVector StopPos, FRotator StopRot, int32_t Index); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x1320A07C
    void PlayTargetUnlock(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A0BC
    void PlayUnlockSeq(int32_t maskId); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A0FC
    void RebindMaterialParametersAndPlay(ULevelSequence* Seq, int32_t MaskId); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320A13C
    void RegisterActor(int32_t Group, ASandBoxMapActor* Target); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320A17C
    void RegisterUIActor(int32_t Group, ASandBoxMapActor* Target); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320A1BC
    bool RemoveUIFollow(UUserWidget* UI); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320A1FC
    void ResetCameraPosition(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A23C
    void ScaleWidget(int32_t Index, float Scale); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A27C
    void SelectTargetMode(int32_t Group, ESandBoxMapModeType ModeType, bool bLocked); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A2BC
    void SetActorState(int32_t Group, ESandBoxMapState State, ESandBoxMapModeType ModeType); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A2FC
    void SetCameraParent(int32_t Index); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A33C
    void SetCameraPostionByPercent(float Value); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A37C
    void SetHide(int32_t Group, bool bHide); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A3BC
    void SetMapLockState(int32_t maskId, bool bIsLock); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A3FC
    void SetMapLockStateInternal(int32_t maskId, bool bIsLock); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A43C
    void SetTargetState(int32_t Index, ESandBoxMapState PrevState, ESandBoxMapState CurState); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320A47C
    void StopAllSeq(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320A4BC
    void StopAnimByStartGame(int32_t Group); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A4FC
    void StopGuideAnim(int32_t Group); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320A53C
    void SwitchToIndex(int32_t TargetIndex, FString Type); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1320A57C
    void UnRegisterActor(int32_t Group, ASandBoxMapActor* Target); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320A5BC
    void UnRegisterUIActor(int32_t Group, ASandBoxMapActor* Target); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320A5FC
};

// Class /Script/Hall.SandBoxMapActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12912A54)
class ASandBoxMapActor : public AActor {
public:
    int32_t Group; // 0x0370(0x0004)
    bool bIsUI; // 0x0374(0x0001)
    bool bIsRegisterToGroup; // 0x0375(0x0001)
    bool bIsHide; // 0x0376(0x0001)
    uint8_t Pad_00[0x1]; // 0x0377(0x0001)

    void ChangeActorState(int32_t PrevIndex, int32_t CurIndex, ESandBoxMapState PrevState, ESandBoxMapState CurState); // Flags=0x08020800, ParamsSize=0xC, Z_Construct=0x1320A63C
    void EnterSandBoxMap(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1320A67C
    bool GetIsHide(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320A6BC
    void LeaveSandBoxMap(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1320A6FC
    void PlayActorUnlockAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1320A73C
    void PlayGuideAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1320A77C
    void SetActorState(ESandBoxMapState State, ESandBoxMapModeType ModeType); // Flags=0x08020800, ParamsSize=0x2, Z_Construct=0x1320A7BC
    void SetHide(bool bHide); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320A7FC
    void SetOpacity(bool bOpacity); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1320A83C
    void StopAnimByStartGame(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1320A87C
    void StopGuideAnim(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x1320A8BC
    void SwitchActorState(ESandBoxMapState SwitchState); // Flags=0x08020800, ParamsSize=0x1, Z_Construct=0x1320A8FC
};

// Class /Script/Hall.ShelfActor (Size=0x830, Align=0x10, Flags=0x009000A4, StaticClass=0x12912B2C)
class AShelfActor : public AActor {
public:
    FMulticastInlineDelegate OnShelfLoaded; // 0x0370(0x0010)
    FMulticastInlineDelegate OnFigureLoaded; // 0x0380(0x0010)
    FMulticastInlineDelegate OnAllFiguresLoaded; // 0x0390(0x0010)
    int32_t ShelfIndex; // 0x03A0(0x0004)
    uint8_t Pad_00[0x4]; // 0x03A4(0x0004)
    int64_t ThemeID; // 0x03A8(0x0008)
    UGPStaticMeshComponent* ShelfMeshComp; // 0x03B0(0x0008)
    UGPStaticMeshComponent* HighlightMeshComp; // 0x03B8(0x0008)
    UBoxComponent* PickRangeBox; // 0x03C0(0x0008)
    int32_t HangerNum; // 0x03C8(0x0004)
    uint8_t Pad_01[0x4]; // 0x03CC(0x0004)
    UDataTable* FigureAttachSpecDataTable; // 0x03D0(0x0008)
    TMap<int32_t, int64_t> RestrictFigureIDsMap; // 0x03D8(0x0050)
    TSubclassOf<AFigureActor> CustomFigureActorClass; // 0x0428(0x0008)
    FTransform FigureDefaultRelativeTranform; // 0x0430(0x0030)
    FTransform PlaceHolderDefaultRelativeTranform; // 0x0460(0x0030)
    TSoftObjectPtr<USkeletalMesh> FigurePlaceholderMesh; // 0x0490(0x0028)
    TSoftObjectPtr<UAnimationAsset> FigureHangAnimSequence; // 0x04B8(0x0028)
    float FigureHitBoundExpand; // 0x04E0(0x0004)
    float HitBoundExpand; // 0x04E4(0x0004)
    FMatInsParamConfig FigureHighlightConfig; // 0x04E8(0x0108)
    TArray<FMatInsParamConfig> FigureLightConfigList; // 0x05F0(0x0010)
    FMatInsParamConfig HighlightConfig; // 0x0600(0x0108)
    TArray<TWeakObjectPtr<UMaterialInstanceDynamic>> HighlightMaterialInsList; // 0x0708(0x0010)
    TArray<FMatInsParamConfig> LightConfigList; // 0x0718(0x0010)
    TArray<TWeakObjectPtr<UMaterialInstanceDynamic>> MaterialInsList; // 0x0728(0x0010)
    TArray<UStaticMeshComponent*> HangerArray; // 0x0738(0x0010)
    TMap<int32_t, FTransform> HangerTransMap; // 0x0748(0x0050)
    TMap<int32_t, AFigureActor*> SpawnedFigureActorMap; // 0x0798(0x0050)
    uint8_t Pad_02[0x48]; // 0x07E8(0x0048)

    void ClearAllFigures(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320AA3C
    void ClearFigure(int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320AA7C
    void DeselectAll(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320AABC
    FBoxSphereBounds GetBoundingBox(); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x1320AAFC
    TArray<AFigureActor*> GetCurrentFigures(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320AB3C
    FVector GetFigureCenterWorldLoc(int32_t figureIndex); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1320AB7C
    FTransform GetFigureDefaultRelativeTranform(); // Flags=0x04820401, ParamsSize=0x30, Z_Construct=0x1320ABBC
    UStaticMeshComponent* GetFigureHangerComp(int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x1320ABFC
    FTransform GetFigureHangerRelativeTransform(int32_t figureIndex); // Flags=0x04820401, ParamsSize=0x40, Z_Construct=0x1320AC3C
    FVector GetFigureHangerWorldLoc(int32_t figureIndex); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x1320AC7C
    int32_t GetHangerNum(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320ACBC
    int32_t GetShelfIndex(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320ACFC
    int64_t GetThemeID(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320AD3C
    void OnFigureMeshLoadedCallback(int32_t figureIndex); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x1320AD7C
    void PlayAllFigureAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320ADBC
    void PlayFigureAnim(int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320ADFC
    void ResetAllFigures(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320AE3C
    void ResetFigure(int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320AE7C
    bool SetFigure(int32_t figureIndex, UModularWeaponDesc* figureData, bool bNeedPlayAnim, bool bNeedTranslucent); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x1320AEBC
    void SetFigureAttachSpecDataTable(UDataTable* Table); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320AEFC
    void SetFigureFocused(int32_t figureIndex, bool bFocused); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320AF3C
    void SetFigureHangAnim(const TSoftObjectPtr<UAnimationAsset> newAnim); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1320AF7C
    void SetFigureHighlightConfig(const FMatInsParamConfig& newHighlightConfig); // Flags=0x04420401, ParamsSize=0x108, Z_Construct=0x1320AFBC
    void SetFigureHitBoundExpand(const float newExpand); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320AFFC
    void SetFigureLightConfigList(const TArray<FMatInsParamConfig>& newLightConfigList); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1320B03C
    void SetFigurePlaceholderMesh(const TSoftObjectPtr<USkeletalMesh> newMesh); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x1320B07C
    void SetFigureTranslucent(const bool bEnable, const int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320B0BC
    void SetHighlight(int32_t newHightlightMode); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320B0FC
    void SetHighlightConfig(const FMatInsParamConfig& newHighlightConfig); // Flags=0x04420401, ParamsSize=0x108, Z_Construct=0x1320B13C
    void SetHitBoundExpand(const float newExpand); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320B17C
    void SetLightColor(const int32_t newLightColorID); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x1320B1BC
    void SetLightConfigList(const TArray<FMatInsParamConfig>& newLightConfigList); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x1320B1FC
    void SetShelfInfo(int32_t newShelfIndex, int64_t newThemeID, const TSoftObjectPtr<UStaticMesh> shelfMesh, const TSoftObjectPtr<UStaticMesh> hangerMesh, int32_t hangerNum, TMap<int32_t, FTransform> hangerTransMap, TMap<int32_t, int64_t> restrictFigureIDsMap, FTransform& defaultFigureTrans, FTransform& defaultPlaceHolderTrans); // Flags=0x04C20401, ParamsSize=0x170, Z_Construct=0x1320B23C
    void SetShowAllFigurePlaceholder(const bool bShowPlaceholder); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x1320B27C
    void SetShowFigurePlaceholder(const bool bShowPlaceholder, const int32_t figureIndex); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x1320B2BC
};

// Class /Script/Hall.SyncMap (Size=0x448, Align=0x8, Flags=0x009000A4, StaticClass=0x12766610)
class ASyncMap : public AActor {
public:
    USceneCaptureComponent2D* SceneCapture; // 0x0370(0x0008)
    uint8_t Pad_00[0x8]; // 0x0378(0x0008)
    AActor* MainCamera; // 0x0380(0x0008)
    AActor* SyncMapActor; // 0x0388(0x0008)
    int32_t RotateDir; // 0x0390(0x0004)
    float RotateChangeDuration; // 0x0394(0x0004)
    FRuntimeFloatCurve RotateChangeCurve; // 0x0398(0x00A0)
    FRotator RotateSpeed; // 0x0438(0x000C)
    uint8_t Pad_01[0x4]; // 0x0444(0x0004)

    ASyncMap* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1320B2FC
    void StartTick(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320B33C
    void StopTick(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x1320B37C
};

} // namespace SDK
