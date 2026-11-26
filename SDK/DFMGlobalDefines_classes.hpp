#pragma once
// Package: /Script/DFMGlobalDefines
#include "BasicTypes.hpp"
#include "DFMGlobalDefines_structs.hpp"

namespace SDK {

class AActor;
class UAkAudioEvent;
class UAkAudioInputComponent;
class UBinkMediaPlayer;
class UBinkMediaSrt;
class UBinkMediaTexture;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UButton;
class UCanvasPanel;
class UContentWidget;
class UCurveBase;
class UCurveFloat;
class UCutsceneMediaImage;
class UDFCustomListView;
class UDFImage;
class UDFTextBlock;
class UDataTable;
class UDataTableSystemManagerBase;
class UDeveloperSettings;
class UEditableTextBox;
class UGPSubsystemBase;
class UGPWeaponViewComponentBase;
class UGameInstanceSingletonHelper;
class UGameInstanceSubsystem;
class UImage;
class UInterface;
class ULuaUIBaseView;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMediaPlayer;
class UMediaTexture;
class UMeshComponent;
class UObject;
class UPrimaryDataAsset;
class UPrimitiveComponent;
class URuntimeTile;
class UScrollBox;
class USizeBox;
class UStreamMediaSource;
class UTexture;
class UTexture2D;
class UTextureRenderTargetCube;
class UUMGSequencePlayer;
class UUserWidget;
class UWidget;
class UWidgetAnimation;
class UWorldSubsystem;
struct FArtLevelVideoItem;
struct FBreakthroughRebornConfigRow;
struct FCollectionRoomPlaceRotation;
struct FCustomLayoutInfo;
struct FDFMColorDefineRow;
struct FDFStreamMediaPlayStats;
struct FDrawLineData;
struct FFloatRange;
struct FGameplayTagQuery;
struct FHitResult;
struct FItemID;
struct FLinearColor;
struct FMapBaseInfoData;
struct FMargin;
struct FMaskWidgetStyle;
struct FPlatformPadding;
struct FPlatformScale;
struct FPlatformSize;
struct FRotator;
struct FSHresult;
struct FSkillConfig;
struct FSlateBrush;
struct FSlateColor;
struct FSlateFontInfo;
struct FSoftObjectPath;
struct FSquadConfigRow;
struct FSquadTeamConfig;
struct FTeammateUIConfigRow;
struct FTransform;
struct FVector;
struct FVector2D;
struct FVector4;
struct FVehicleCustomLayoutInfo;
struct FVehicleModificationRulesDataConfigList;
enum class EBreakthroughTextType : uint8_t;
enum class EBreakthroughUIColorType : uint8_t;
enum class EBreakthroughUIIconType : uint8_t;
enum class ECAPTCHASceneType : uint8_t;
enum class ECommonHoverExtMode : uint8_t;
enum class ECommonHoverStyleMode : uint8_t;
enum class ECustomerServicesEntranceType : uint8_t;
enum class EDFMGamePlayMode : uint8_t;
enum class EDamageConeDirectionSource : uint8_t;
enum class EGPInputType : uint8_t;
enum class EGPQuestActionMarkerType : uint8_t;
enum class EGPUIFocusEffectType : uint8_t;
enum class EGameFlowStageType : uint8_t;
enum class EGuideStage : uint8_t;
enum class EHoverNodeEffetApplyType : uint8_t;
enum class EInGameBattleClassType : uint8_t;
enum class ELineOrientation : uint8_t;
enum class EMapRotationType : uint8_t;
enum class EMediaPlayMode : uint8_t;
enum class EPlayerRelationShipType : uint8_t;
enum class ESOLUIColorType : uint8_t;
enum class ESOLUIIconType : uint8_t;
enum class ESlateVisibility : uint8_t;
enum class EStretch : uint8_t;
enum class EStretchDirection : uint8_t;
enum class ETeammateState : uint8_t;
enum class EUMGSequencePlayMode : uint8_t;
enum class EVehicleType : uint8_t;

// Class /Script/DFMGlobalDefines.ArenaLegendIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE78C)
class UArenaLegendIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.ArtLevelVideoPlayerActor (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x160392E0)
class AArtLevelVideoPlayerActor : public AActor {
public:
    TArray<FArtLevelVideoItem> VideoItems; // 0x0370(0x0010)
    bool bOnlyPlayOnPC; // 0x0380(0x0001)
    bool bAutoPlayOnBeginPlay; // 0x0381(0x0001)
    bool bPlayInEditor; // 0x0382(0x0001)
    uint8_t Pad_00[0x5]; // 0x0383(0x0005)
    TArray<int32_t> ItemCurResIndex; // 0x0388(0x0010)

    bool IsPlaying(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130E027C
    void OnAnyMediaReachedEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E02BC
    void PlayVideo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E02FC
    void StopVideo(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E033C
};

// Class /Script/DFMGlobalDefines.ArtLevelVideoBoxViewFrustumActor (Size=0x3C0, Align=0x8, Flags=0x008000A4, StaticClass=0x12C6DEE4)
class AArtLevelVideoBoxViewFrustumActor : public AArtLevelVideoPlayerActor {
public:
    UBoxComponent* ViewFrustumBox; // 0x0398(0x0008)
    float DetectionInterval; // 0x03A0(0x0004)
    float MinPlayDuration; // 0x03A4(0x0004)
    uint8_t Pad_00[0x18]; // 0x03A8(0x0018)
};

// Class /Script/DFMGlobalDefines.ArtLevelVideoPlayerActor_OS (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x160394F0)
class AArtLevelVideoPlayerActor_OS : public AArtLevelVideoPlayerActor {
public:
};

// Class /Script/DFMGlobalDefines.ArtLevelVideoVolumeActor (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD064)
class AArtLevelVideoVolumeActor : public AArtLevelVideoPlayerActor {
public:
    UBoxComponent* TriggerVolume; // 0x0398(0x0008)
    uint8_t Pad_00[0x8]; // 0x03A0(0x0008)

    void OnVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult); // Flags=0x00440401, ParamsSize=0xA8, Z_Construct=0x130E037C
    void OnVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32_t OtherBodyIndex); // Flags=0x00040401, ParamsSize=0x20, Z_Construct=0x130E03BC
};

// Class /Script/DFMGlobalDefines.BagFuncManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E538)
class UBagFuncManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.BattleFieldCommanderRankSkillTableManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EC40)
class UBattleFieldCommanderRankSkillTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TArray<UCurveFloat*> CurveAssets; // 0x0040(0x0010)
};

// Class /Script/DFMGlobalDefines.BattleFieldFreeBuildRankSkillTableManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFEC5C)
class UBattleFieldFreeBuildRankSkillTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TArray<UCurveFloat*> CurveAssets; // 0x0040(0x0010)
};

// Class /Script/DFMGlobalDefines.BattleFieldSectorAnchorIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E1B4)
class UBattleFieldSectorAnchorIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.BreakthroughRebornConfigByTagManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12896134)
class UBreakthroughRebornConfigByTagManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TArray<UCurveBase*> CurveAssets; // 0x0040(0x0010)

    void OnCurveDataLoadComplete(TArray<FSoftObjectPath> Assets); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130E94FC
    void PreloadCurveData(const FBreakthroughRebornConfigRow& InRebornConfigRow); // Flags=0x00420401, ParamsSize=0x338, Z_Construct=0x130E953C
};

// Class /Script/DFMGlobalDefines.BreakthroughRebornConfigManager (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12896060)
class UBreakthroughRebornConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TArray<UCurveBase*> CurveAssets; // 0x0040(0x0010)

    void OnCurveDataLoadComplete(TArray<FSoftObjectPath> Assets); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130E947C
    void PreloadCurveData(const FBreakthroughRebornConfigRow& InRebornConfigRow); // Flags=0x00420401, ParamsSize=0x338, Z_Construct=0x130E94BC
};

// Class /Script/DFMGlobalDefines.BreakthroughSpawnAreaAlterScoreListConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE600)
class UBreakthroughSpawnAreaAlterScoreListConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.BreakthroughTextTypeManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E100)
class UBreakthroughTextTypeManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.BreakthroughUIColorDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6DF98)
class UBreakthroughUIColorDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.BreakthroughUIConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1280FFD0)
class UBreakthroughUIConfig : public UObject {
public:

    FLinearColor GetColorByType(EBreakthroughUIColorType InColorType); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x130E133C
    FSoftObjectPath GetIconPathByType(EBreakthroughUIIconType InIconType); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130E137C
    FSoftObjectPath GetSameTeamIconByTeamID(const int32_t InTeamID, bool bVehicle); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130E13BC
    FSoftObjectPath GetSameTeamIconByTeamIDSelfRoom(const int32_t InTeamID, bool bVehicle); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130E13FC
    FSoftObjectPath GetSectorAnchorIconByName(const FName& InSectorAnchorString); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x130E143C
    bool GetSectorImageXIconByName(const FName& InSectorAnchorString, FSoftObjectPath& OutSectorImageXIcon); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x130E147C
    FSoftObjectPath GetTeamIconByTeamID(const int32_t InTeamID); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130E14BC
    FSoftObjectPath GetTeamIconByTeamIDSelfRoom(const int32_t InTeamID); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130E14FC
    FName GetTextStyleByType(EBreakthroughTextType InTextType); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x130E153C
};

// Class /Script/DFMGlobalDefines.BreakthroughUIIconDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E04C)
class UBreakthroughUIIconDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.CSVChangeUtil (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x128FD13C)
class ACSVChangeUtil : public AActor {
public:

    void RefreshTableFromCSV(UDataTable* DataTable, FString CSVFileName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130E49BC
    void SaveStringToCSV(TArray<FString> Str, FString CSVFileName, bool Append); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x130E49FC
    void SaveTableToCSV(UDataTable* DataTable, FString CSVFileName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130E4A3C
};

// Class /Script/DFMGlobalDefines.CarrayItem_HealArmorConfigDataMgr (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E31C)
class UCarrayItem_HealArmorConfigDataMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.CarrayItemsDataMgr (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E268)
class UCarrayItemsDataMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.CharacterAmbientLightGroupDataManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E3D0)
class UCharacterAmbientLightGroupDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMGlobalDefines.CharacterAnimTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE550)
class UCharacterAnimTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMGlobalDefines.CharacterBodyPartMeshStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1281009C)
class UCharacterBodyPartMeshStatics : public UObject {
public:

    void SetMeshByConfig(UMeshComponent* Mesh, FName Name); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130E223C
};

// Class /Script/DFMGlobalDefines.CharacterCommercialDataLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1289524C)
class UCharacterCommercialDataLibrary : public UBlueprintFunctionLibrary {
public:

    bool IsAllowPlayCrossLinkageLines(FName LinesId, FName CurrentFashionId); // Flags=0x00022401, ParamsSize=0x14, Z_Construct=0x130E27FC
    bool IsCrossLinkageLines(FName LinesId); // Flags=0x00022401, ParamsSize=0xC, Z_Construct=0x130E283C
};

// Class /Script/DFMGlobalDefines.CharacterHeroResourceTracingLineManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFDE70)
class UCharacterHeroResourceTracingLineManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.ChestHangingFuncManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E5EC)
class UChestHangingFuncManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.CollectionRoomConstantWrap (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810300)
class UCollectionRoomConstantWrap : public UObject {
public:

    FName GetConstantByName(FName ConstantName); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E32BC
};

// Class /Script/DFMGlobalDefines.CollectionRoomLimitedCollectionWrap (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128103CC)
class UCollectionRoomLimitedCollectionWrap : public UObject {
public:

    FVector GetLocationByItemID(FName ItemID); // Flags=0x00822401, ParamsSize=0x14, Z_Construct=0x130E32FC
    FRotator GetRotatorByItemID(FName ItemID); // Flags=0x00822401, ParamsSize=0x14, Z_Construct=0x130E333C
    FVector GetScaleByItemID(FName ItemID); // Flags=0x00822401, ParamsSize=0x14, Z_Construct=0x130E337C
};

// Class /Script/DFMGlobalDefines.CollectionRoomPlaceRotationWrap (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810168)
class UCollectionRoomPlaceRotationWrap : public UObject {
public:

    FRotator GetRelativeRotatorByGridId(int32_t GridId); // Flags=0x00822401, ParamsSize=0x10, Z_Construct=0x130E313C
    FCollectionRoomPlaceRotation GetRowByGridId(int32_t GridId, bool& bFound); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x130E317C
    bool HasConfig(int32_t GridId); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130E31BC
};

// Class /Script/DFMGlobalDefines.CollectionRoomUpgradeVisualWrap (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810234)
class UCollectionRoomUpgradeVisualWrap : public UObject {
public:

    FString GetBackgroundTexture(int32_t SlotType); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130E31FC
    bool HasConfig(int32_t SlotType); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130E323C
};

// Class /Script/DFMGlobalDefines.CollectionRoomWeaponRackWrap (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810498)
class UCollectionRoomWeaponRackWrap : public UObject {
public:

    FTransform GetTransformByItemID(FName ItemID, bool bOnCabinet); // Flags=0x00822401, ParamsSize=0x40, Z_Construct=0x130E33FC
};

// Class /Script/DFMGlobalDefines.CustomListView (Size=0x3C0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BFDF20)
class UCustomListView : public UDFCustomListView {
public:
};

// Class /Script/DFMGlobalDefines.CustomTargetFilterBase (Size=0x98, Align=0x8, Flags=0x003030A1, StaticClass=0x1368F034)
class UCustomTargetFilterBase : public UObject {
public:
    float ShapeRadiusScale; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TArray<TSubclassOf<AActor>> AdditionalIgnoreClasses; // 0x0030(0x0010)
    bool bOnlyEnemies; // 0x0040(0x0001)
    bool bOnlyAllies; // 0x0041(0x0001)
    bool bIncludeRobotAI; // 0x0042(0x0001)
    bool bIgnoreDead; // 0x0043(0x0001)
    uint8_t Pad_01[0x4]; // 0x0044(0x0004)
    FGameplayTagQuery TargetTagQuery; // 0x0048(0x0048)
    int32_t MaxTargetCount; // 0x0090(0x0004)
    bool bDisableEnemyFirstSort; // 0x0094(0x0001)
    uint8_t Pad_02[0x3]; // 0x0095(0x0003)
};

// Class /Script/DFMGlobalDefines.CustomTargetFilter_Cone (Size=0xB0, Align=0x8, Flags=0x003030A0, StaticClass=0x12BFE080)
class UCustomTargetFilter_Cone : public UCustomTargetFilterBase {
public:
    float ConeHalfAngle; // 0x0098(0x0004)
    EDamageConeDirectionSource DirectionSource; // 0x009C(0x0001)
    uint8_t Pad_00[0x3]; // 0x009D(0x0003)
    FVector CustomWorldDirection; // 0x00A0(0x000C)
    bool bIgnoreZ; // 0x00AC(0x0001)
    bool bRejectAllOnInvalidDirection; // 0x00AD(0x0001)
    uint8_t Pad_01[0x2]; // 0x00AE(0x0002)
};

// Class /Script/DFMGlobalDefines.CustomTargetFilter_Sphere (Size=0x98, Align=0x8, Flags=0x003030A0, StaticClass=0x12BFE130)
class UCustomTargetFilter_Sphere : public UCustomTargetFilterBase {
public:
};

// Class /Script/DFMGlobalDefines.DFCAPTCHALibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12895320)
class UDFCAPTCHALibrary : public UBlueprintFunctionLibrary {
public:

    FName GetSceneName(ECAPTCHASceneType SceneType); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x130E4F3C
};

// Class /Script/DFMGlobalDefines.DFCustomerServiceLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128953F4)
class UDFCustomerServiceLibrary : public UBlueprintFunctionLibrary {
public:

    FName GetEntranceName(ECustomerServicesEntranceType EntranceType); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x130E503C
    int32_t GetSupportPlatforms(FString SupportPlatformStr); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130E507C
};

// Class /Script/DFMGlobalDefines.DFMButton (Size=0x4A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BFE1E0)
class UDFMButton : public UButton {
public:
};

// Class /Script/DFMGlobalDefines.DFMColorDefineBlueprintHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128954C8)
class UDFMColorDefineBlueprintHelper : public UBlueprintFunctionLibrary {
public:

    FDFMColorDefineRow GetColorByQualityId(int32_t id); // Flags=0x04022401, ParamsSize=0x50, Z_Construct=0x130E547C
};

// Class /Script/DFMGlobalDefines.DFMCommonButton (Size=0x4A8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1289559C)
class UDFMCommonButton : public UButton {
public:
    FName DefaultClickSound; // 0x04A0(0x0008)

    void CloseDefaultSound(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E54FC
    void OnPlayDefaultSound(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E553C
    void OverLoadSound(FString InSoundName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E557C
    void SetOpenDefaultSound(const bool bIsOpen); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E55BC
};

// Class /Script/DFMGlobalDefines.DFMCommonHover (Size=0x3C0, Align=0x8, Flags=0x00B010A0, StaticClass=0x12895670)
class UDFMCommonHover : public UUserWidget {
public:
    ECommonHoverExtMode ExtensionMode; // 0x0300(0x0001)
    ECommonHoverStyleMode StyleMode; // 0x0301(0x0001)
    bool bHideFreeAnalogCursorHideFocusContentRoot; // 0x0302(0x0001)
    bool bHoverEnabled; // 0x0303(0x0001)
    bool bUseUserWidgetEvent; // 0x0304(0x0001)
    bool bHoverSoundEnabled; // 0x0305(0x0001)
    bool bResponseClick; // 0x0306(0x0001)
    bool bSupportMobileSelected; // 0x0307(0x0001)
    EHoverNodeEffetApplyType NodeEffectApplyType; // 0x0308(0x0001)
    uint8_t Pad_00[0x7]; // 0x0309(0x0007)
    FString WidgetPath; // 0x0310(0x0010)
    UCurveFloat* HoverdScaleCurve; // 0x0320(0x0008)
    bool bSeparatedUnhoverCurve; // 0x0328(0x0001)
    uint8_t Pad_01[0x7]; // 0x0329(0x0007)
    UCurveFloat* UnhoverdScaleCurve; // 0x0330(0x0008)
    float FocusLoopAnimDelay; // 0x0338(0x0004)
    EGPUIFocusEffectType FocusEffectType; // 0x033C(0x0001)
    uint8_t Pad_02[0x3]; // 0x033D(0x0003)
    FMulticastInlineDelegate OnBPHovered; // 0x0340(0x0010)
    FMulticastInlineDelegate OnBPUnhovered; // 0x0350(0x0010)
    uint8_t Pad_03[0x8]; // 0x0360(0x0008)
    UWidget* Bindable; // 0x0368(0x0008)
    ULuaUIBaseView* BindView; // 0x0370(0x0008)
    UWidget* EffectApplyNode; // 0x0378(0x0008)
    uint8_t Pad_04[0x10]; // 0x0380(0x0010)
    UWidget* HoverContentRoot; // 0x0390(0x0008)
    UWidget* FocusContentRoot; // 0x0398(0x0008)
    UWidget* ClickContentRoot; // 0x03A0(0x0008)
    uint8_t Pad_05[0x18]; // 0x03A8(0x0018)

    void BindHoverEvents(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E56BC
    void Deselect(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E56FC
    void HandleInputTypeChanged(EGPInputType InInputType); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x130E573C
    void OnCommonHoverEvent__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1294A700
    void OnHovered(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130E577C
    void OnParentHoverd(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x130E57BC
    void OnParentPressed(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x130E57FC
    void OnParentReleased(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x130E583C
    void OnParentUnhoverd(); // Flags=0x08020C00, ParamsSize=0x0, Z_Construct=0x130E587C
    void OnPressed(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130E58BC
    void OnProcessEnableStyleChanged(bool bInActivated); // Flags=0x00080401, ParamsSize=0x1, Z_Construct=0x130E58FC
    void OnReleased(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130E593C
    void OnUnhovered(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x130E597C
    UUMGSequencePlayer* PlayAutoAnimation(FName AnimationName, int32_t NumberOfLoops, TEnumAsByte<EUMGSequencePlayMode> PlayMode, bool bJumpToEnd); // Flags=0x04080401, ParamsSize=0x18, Z_Construct=0x130E59BC
    void Select(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E59FC
    void SetHideFreeAnalogCursorHideFocusContentRoot(bool InHideFreeAnalogCursorHideFocusContentRoot); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130E5A3C
    void StopAutoAnimation(FName AnimationName); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x130E5A7C
};

// Class /Script/DFMGlobalDefines.DFMCommonImage (Size=0x340, Align=0x8, Flags=0x00B000A0, StaticClass=0x160785A4)
class UDFMCommonImage : public UDFImage {
public:
};

// Class /Script/DFMGlobalDefines.DFMCommonMediaImage (Size=0x388, Align=0x8, Flags=0x00B000A0, StaticClass=0x1272FD28)
class UDFMCommonMediaImage : public UImage {
public:
    FName MediaName; // 0x02D0(0x0008)
    UBinkMediaPlayer* MediaPlayer; // 0x02D8(0x0008)
    UMaterialInterface* MaterialBase; // 0x02E0(0x0008)
    UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x02E8(0x0008)
    bool bCreateMaterialInstanceDynamic; // 0x02F0(0x0001)
    bool bAutoMatchMediaSize; // 0x02F1(0x0001)
    bool bPlayNativeSound; // 0x02F2(0x0001)
    bool bLoop; // 0x02F3(0x0001)
    bool bPlayOnLoad; // 0x02F4(0x0001)
    uint8_t Pad_00[0x3]; // 0x02F5(0x0003)
    float TextureShowTime; // 0x02F8(0x0004)
    EMediaPlayMode PlayMode; // 0x02FC(0x0001)
    uint8_t Pad_01[0x3]; // 0x02FD(0x0003)
    float CurVolume; // 0x0300(0x0004)
    uint8_t Pad_02[0x4]; // 0x0304(0x0004)
    FMulticastInlineDelegate OnMediaOpening; // 0x0308(0x0010)
    FMulticastInlineDelegate OnMediaOpened; // 0x0318(0x0010)
    FMulticastInlineDelegate OnMediaPlayBegin; // 0x0328(0x0010)
    FMulticastInlineDelegate OnMediaPlayEnd; // 0x0338(0x0010)
    uint8_t Pad_03[0x40]; // 0x0348(0x0040)

    int32_t GetCurMediaTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E5AFC
    FString GetCurrentUrl(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E5B3C
    int32_t GetTotalTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E5B7C
    void InitDataByName(const FName& MediaConfigRowName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130E5BBC
    bool IsPlaying(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E5BFC
    void MediaOpened(FString OpenedUrl); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130E5C3C
    void MediaPlayEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E5C7C
    void OnLegacyTextureShowEnd(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E5CBC
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E5CFC
    void Play(FString MediaConfigRowName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E5D3C
    void Resume(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E5D7C
    void SafeCloseMedia(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130E5DBC
    void SeekTo(int32_t TargetTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E5DFC
    void SetVolume(const float InVolume); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E5E3C
    void SetVolumeFromConfig(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E5E7C
    void StopMedia(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E5EBC
};

// Class /Script/DFMGlobalDefines.DFMCutsceneMediaImage (Size=0x310, Align=0x8, Flags=0x00B000A0, StaticClass=0x12895744)
class UDFMCutsceneMediaImage : public UCutsceneMediaImage {
public:
    FName BinkMediaRowName; // 0x02A8(0x0008)
    TSoftObjectPtr<UMaterialInterface> BinkMaterial; // 0x02B0(0x0028)
    TSoftObjectPtr<UBinkMediaTexture> BinkTexture; // 0x02D8(0x0028)
    UDFMCommonMediaImage* BinkWidget; // 0x0300(0x0008)
    uint8_t Pad_00[0x8]; // 0x0308(0x0008)

    void HandleBinkFinished(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E5F3C
};

// Class /Script/DFMGlobalDefines.DFMGameSingleton (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12B9C12C)
class UDFMGameSingleton : public UObject {
public:
    TArray<UDFMGameSingletonAttribute*> SingletonAttributes; // 0x0028(0x0010)
    TArray<TSubclassOf<UDFMGameSingletonAttribute>> SingletonAttributeClassArray; // 0x0038(0x0010)
};

// Class /Script/DFMGlobalDefines.DFMGameSingletonAttribute (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0xFA18D30)
class UDFMGameSingletonAttribute : public UObject {
public:
};

// Class /Script/DFMGlobalDefines.DFMImage (Size=0x3E0, Align=0x8, Flags=0x00B000A0, StaticClass=0x128958EC)
class UDFMImage : public UDFMCommonImage {
public:
    FMulticastInlineDelegate OnIconStateChange; // 0x0340(0x0010)
    FMulticastInlineDelegate OnIconLoaded; // 0x0350(0x0010)
    FMulticastInlineDelegate OnIconSizeChange; // 0x0360(0x0010)
    uint8_t Pad_00[0x10]; // 0x0370(0x0010)
    FMulticastInlineDelegate OnIconRotate45; // 0x0380(0x0010)
    uint8_t Pad_01[0x10]; // 0x0390(0x0010)
    UTexture* RTIDefaultTexture; // 0x03A0(0x0008)
    uint8_t Pad_02[0x18]; // 0x03A8(0x0018)
    URuntimeTile* Tile; // 0x03C0(0x0008)
    UMaterialInstanceDynamic* IconDynamicMaterial; // 0x03C8(0x0008)
    uint8_t Pad_03[0x8]; // 0x03D0(0x0008)
    UDFMImageLoadingWidget* SlotCompIconFX_Loading_Widget; // 0x03D8(0x0008)

    bool IsRotate45(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130E677C
    bool IsRotated(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130E67BC
    void SetRotated(bool InRotated); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130E67FC
};

// Class /Script/DFMGlobalDefines.DFMImageLoadingWidget (Size=0x310, Align=0x8, Flags=0x00B010A0, StaticClass=0x128959C0)
class UDFMImageLoadingWidget : public UUserWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0300(0x0010)

    void OnIconSizeChange(FVector2D LocalSize); // Flags=0x08880800, ParamsSize=0x8, Z_Construct=0x130E683C
    void OnIconSizeChange_AbsoluteSizeAndLocalSize(FVector2D AbsoluteSize, FVector2D LocalSize); // Flags=0x00880401, ParamsSize=0x10, Z_Construct=0x130E687C
    void PlayLoadingAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E68BC
    void PlayLoadingAnim_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x130E68FC
    void StopLoadingAnim(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E693C
    void StopLoadingAnim_BP(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x130E697C
};

// Class /Script/DFMGlobalDefines.DFMLoadingManager (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0xF9C7490)
class UDFMLoadingManager : public UObject {
public:
    uint8_t Pad_00[0x8]; // 0x0028(0x0008)
    FMulticastInlineDelegate OnStopLoading; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.DFMOverseasReplaceSubsystem (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x1607B30C)
class UDFMOverseasReplaceSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x68]; // 0x0030(0x0068)
};

// Class /Script/DFMGlobalDefines.DFMSDKWebBrowserWidget (Size=0x1C8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12895A94)
class UDFMSDKWebBrowserWidget : public UWidget {
public:
    uint8_t Pad_00[0x10]; // 0x0158(0x0010)
    bool bShowControls; // 0x0168(0x0001)
    bool bSupportsTransparency; // 0x0169(0x0001)
    bool bMouseTransparency; // 0x016A(0x0001)
    uint8_t Pad_01[0x1]; // 0x016B(0x0001)
    float TransparencyThreadshold; // 0x016C(0x0004)
    bool bShowInitialThrobber; // 0x0170(0x0001)
    uint8_t Pad_02[0x7]; // 0x0171(0x0007)
    FMulticastInlineDelegate OnUrlChanged; // 0x0178(0x0010)
    FMulticastInlineDelegate OnBeforePopup; // 0x0188(0x0010)
    FMulticastInlineDelegate OnCallback; // 0x0198(0x0010)
    FMulticastInlineDelegate OnLoadError; // 0x01A8(0x0010)
    FMulticastInlineDelegate OnLoadCompleted; // 0x01B8(0x0010)

    bool CanGoBack(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E6A7C
    bool CanGoForward(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E6ABC
    void ExecuteJavascript(FString ScriptText); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E6AFC
    FText GetAddressBarUrlText(); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x130E6B3C
    float GetSystemDPIScaleFactor(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E6B7C
    FString GetTitleText(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E6BBC
    FString GetUrl(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x130E6BFC
    void GoBack(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E6C3C
    void GoForward(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E6C7C
    bool IsLoaded(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130E6CBC
    bool IsLoading(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130E6CFC
    void LoadString(FString Contents, FString DummyURL); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130E6D3C
    void LoadURL(FString URL); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E6D7C
    void OnSDFMSDKWebBrowserBeforePopup__DelegateSignature(FString URL, FString Frame); // Flags=0x00130000, ParamsSize=0x20, Z_Construct=0x13327A08
    void OnSDFMSDKWebBrowserCallback__DelegateSignature(FString Param); // Flags=0x00130000, ParamsSize=0x10, Z_Construct=0x133279C4
    void OnSDFMSDKWebBrowserLoadCompleted__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1332793C
    void OnSDFMSDKWebBrowserLoadError__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x13327980
    void OnSDFMSDKWebBrowserUrlChanged__DelegateSignature(const FText& Text); // Flags=0x00530000, ParamsSize=0x18, Z_Construct=0x1294A740
    void OnWebBrowserCallback(FString Param); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E6DBC
    void Reload(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E6DFC
    void StopLoad(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E6E3C
};

// Class /Script/DFMGlobalDefines.DFMTextBlock (Size=0x408, Align=0x8, Flags=0x00B000A0, StaticClass=0x12C6E484)
class UDFMTextBlock : public UDFTextBlock {
public:
};

// Class /Script/DFMGlobalDefines.DFMWebMediaPlayer (Size=0x200, Align=0x8, Flags=0x00B000A0, StaticClass=0x12895B68)
class UDFMWebMediaPlayer : public UWidget {
public:
    FName MediaName; // 0x0158(0x0008)
    bool bPlayNativeSound; // 0x0160(0x0001)
    bool bLoop; // 0x0161(0x0001)
    bool bPlayOnLoad; // 0x0162(0x0001)
    EMediaPlayMode PlayMode; // 0x0163(0x0001)
    uint8_t Pad_00[0x4C]; // 0x0164(0x004C)
    FMulticastInlineDelegate OnMediaOpened; // 0x01B0(0x0010)
    FMulticastInlineDelegate OnMediaPlayBegin; // 0x01C0(0x0010)
    FMulticastInlineDelegate OnMediaPlayEnd; // 0x01D0(0x0010)
    uint8_t Pad_01[0x20]; // 0x01E0(0x0020)

    int32_t GetCurMediaTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E6EBC
    FString GetCurrentUrl(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E6EFC
    int32_t GetTotalTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E6F3C
    void InitDataByName(const FName& MediaConfigRowName); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130E6F7C
    bool IsPlaying(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E6FBC
    void OnWebMediaFunctionCall(FString Function, FString Params); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130E6FFC
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E703C
    void Play(FString MediaConfigRowName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E707C
    void Resume(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E70BC
    void SeekTo(int32_t TargetTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E70FC
    void StopCurMedia(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E713C
    void StopMedia(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E717C
};

// Class /Script/DFMGlobalDefines.DFMediaPlaybackListener (Size=0xC0, Align=0x8, Flags=0x009000A0, StaticClass=0x12B9C080)
class UDFMediaPlaybackListener : public UObject {
public:
    FMulticastInlineDelegate OnOpening; // 0x0028(0x0010)
    FMulticastInlineDelegate OnOpened; // 0x0038(0x0010)
    FMulticastInlineDelegate OnReachEnd; // 0x0048(0x0010)
    FMulticastInlineDelegate OnPlayFailed; // 0x0058(0x0010)
    FMulticastInlineDelegate OnFirstFrame; // 0x0068(0x0010)
    FMulticastInlineDelegate OnStallBegin; // 0x0078(0x0010)
    FMulticastInlineDelegate OnStallEnd; // 0x0088(0x0010)
    FMulticastInlineDelegate OnSubtitle; // 0x0098(0x0010)
    FMulticastInlineDelegate OnStats; // 0x00A8(0x0010)
    uint8_t Pad_00[0x8]; // 0x00B8(0x0008)
};

// Class /Script/DFMGlobalDefines.DFMediaPlaybackSubsystem (Size=0x70, Align=0x8, Flags=0x001000A0, StaticClass=0x12895818)
class UDFMediaPlaybackSubsystem : public UGameInstanceSubsystem {
public:
    UMaterialInterface* Material; // 0x0030(0x0008)
    UAkAudioEvent* AudioEvent; // 0x0038(0x0008)
    TArray<UDFMediaPlayer*> PlayerPool; // 0x0040(0x0010)
    uint8_t Pad_00[0x20]; // 0x0050(0x0020)

    void OnEnterGameFlowStage(EGameFlowStageType InGameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x130E623C
};

// Class /Script/DFMGlobalDefines.DFMediaPlayer (Size=0x240, Align=0x10, Flags=0x001000A0, StaticClass=0x126FFD04)
class UDFMediaPlayer : public UObject {
public:
    UMediaPlayer* MediaPlayer; // 0x0028(0x0008)
    UMediaTexture* MediaTexture; // 0x0030(0x0008)
    UStreamMediaSource* StreamMediaSource; // 0x0038(0x0008)
    UAkAudioEvent* AudioEvent; // 0x0040(0x0008)
    UMediaWwiseAudioBridge* AudioBridge; // 0x0048(0x0008)
    uint8_t Pad_00[0x1C0]; // 0x0050(0x01C0)
    UBinkMediaSrt* CurSubtitle; // 0x0210(0x0008)
    uint8_t Pad_01[0x28]; // 0x0218(0x0028)

    void HandleEndReached(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E627C
    void HandleExternalAudioBeginPlay(const FName& AudioName); // Flags=0x00440401, ParamsSize=0x8, Z_Construct=0x130E62BC
    void HandleMediaClosed(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E62FC
    void HandleMediaOpenFailed(FString FailedUrl); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130E637C
    void HandleMediaOpened(FString OpenedUrl); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130E633C
    void HandleSeekCompleted(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E63BC
    void HandleTracksChanged(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E63FC
    void OnSubtitleAssetLoaded(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E643C
};

// Class /Script/DFMGlobalDefines.DFOverseasTestSettings (Size=0x40, Align=0x8, Flags=0x001000A6, StaticClass=0x1607E07C)
class UDFOverseasTestSettings : public UDeveloperSettings {
public:
    int32_t TestNumber; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
};

// Class /Script/DFMGlobalDefines.DFPermissionConfigLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12895C3C)
class UDFPermissionConfigLibrary : public UBlueprintFunctionLibrary {
public:

    int32_t GetSupportPlatforms(FString SupportPlatformStr); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x130E727C
};

// Class /Script/DFMGlobalDefines.DFRouletteBaseView (Size=0x648, Align=0x8, Flags=0x00B010A0, StaticClass=0x12895D10)
class UDFRouletteBaseView : public ULuaUIBaseView {
public:
    bool EnableDynamicCenter; // 0x0618(0x0001)
    bool UseHoverAnim; // 0x0619(0x0001)
    uint8_t Pad_00[0x2]; // 0x061A(0x0002)
    FVector2D DynamicCenter; // 0x061C(0x0008)
    FVector2D CurPressedPosition; // 0x0624(0x0008)
    uint8_t Pad_01[0x1]; // 0x062C(0x0001)
    bool bEnableHoverEffect; // 0x062D(0x0001)
    uint8_t Pad_02[0x2]; // 0x062E(0x0002)
    UImage* HoverEffect; // 0x0630(0x0008)
    UWidgetAnimation* Hover; // 0x0638(0x0008)
    UWidgetAnimation* UnHover; // 0x0640(0x0008)

    float CalculateAngle(const FVector2D& InVecA, const FVector2D& InVecB); // Flags=0x00C22401, ParamsSize=0x14, Z_Construct=0x130E72BC
    FVector2D GetCurPressedLocation(); // Flags=0x00820401, ParamsSize=0x8, Z_Construct=0x130E72FC
    FVector2D GetPressedStartLocation(); // Flags=0x00820401, ParamsSize=0x8, Z_Construct=0x130E733C
    void OnHovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130E737C
    void OnUnhovered(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130E73BC
    void SetRouletteHoverAndSliderAngle(float InSelectAngle, float InSliderAngle); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130E73FC
    void UpdateDragOffset(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130E743C
};

// Class /Script/DFMGlobalDefines.DFStreamMediaImage (Size=0x3D8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12895DE4)
class UDFStreamMediaImage : public UImage {
public:
    FName MediaName; // 0x02D0(0x0008)
    FSoftObjectPath SoftObjectPath_Material; // 0x02D8(0x0018)
    FSoftObjectPath SoftObjectPath_AudioEvent; // 0x02F0(0x0018)
    FMulticastInlineDelegate OnMediaOpening; // 0x0308(0x0010)
    FMulticastInlineDelegate OnMediaOpened; // 0x0318(0x0010)
    FMulticastInlineDelegate OnMediaOpenFailed; // 0x0328(0x0010)
    FMulticastInlineDelegate OnMediaPlayBegin; // 0x0338(0x0010)
    FMulticastInlineDelegate OnMediaPlayEnd; // 0x0348(0x0010)
    FMulticastInlineDelegate OnSubtitlesSync; // 0x0358(0x0010)
    FMulticastInlineDelegate OnMediaStallBegin; // 0x0368(0x0010)
    FMulticastInlineDelegate OnMediaStallEnd; // 0x0378(0x0010)
    FMulticastInlineDelegate OnMediaPlayStatsReported; // 0x0388(0x0010)
    UDFMediaPlaybackListener* Listener; // 0x0398(0x0008)
    FDFStreamMediaPlayStats LastPlayStats; // 0x03A0(0x0028)
    UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x03C8(0x0008)
    uint8_t Pad_00[0x8]; // 0x03D0(0x0008)

    void ClearMemory(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130E757C
    int32_t GetCurMediaTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E75BC
    FString GetCurrentUrl(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E75FC
    FDFStreamMediaPlayStats GetLastPlayStats(); // Flags=0x54020401, ParamsSize=0x28, Z_Construct=0x130E763C
    int32_t GetTotalTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E767C
    void HandleListenerFirstFrame(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E76BC
    void HandleListenerOpened(FString Url, UMediaTexture* Texture); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x130E76FC
    void HandleListenerOpening(FString Url); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130E773C
    void HandleListenerPlayFailed(FString Url); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130E777C
    void HandleListenerReachEnd(FString Url); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130E77BC
    void HandleListenerStallBegin(); // Flags=0x00040401, ParamsSize=0x0, Z_Construct=0x130E77FC
    void HandleListenerStallEnd(int32_t StallDurationMs); // Flags=0x00040401, ParamsSize=0x4, Z_Construct=0x130E783C
    void HandleListenerStats(const FDFStreamMediaPlayStats& Stats); // Flags=0x00440401, ParamsSize=0x28, Z_Construct=0x130E787C
    void HandleListenerSubtitle(ESlateVisibility Vis, FString Text); // Flags=0x00040401, ParamsSize=0x18, Z_Construct=0x130E78BC
    bool IsClosed(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E78FC
    bool IsPaused(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E793C
    bool IsPlaying(); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130E797C
    void Pause(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E79BC
    void Play(FString MediaConfigRowName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130E79FC
    void Resume(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E7A3C
    void SeekTo(int32_t TargetTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E7A7C
    void SetVolume(const float InVolume); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130E7ABC
    void StopMedia(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130E7AFC
};

// Class /Script/DFMGlobalDefines.DamageFilterDataAsset (Size=0x50, Align=0x8, Flags=0x009000A0, StaticClass=0x128C5DC4)
class UDamageFilterDataAsset : public UPrimaryDataAsset {
public:
    UCustomTargetFilterBase* Filter; // 0x0030(0x0008)
    FText Description; // 0x0038(0x0018)
};

// Class /Script/DFMGlobalDefines.DataTableRuntimeUtil (Size=0x38, Align=0x8, Flags=0x001000A4, StaticClass=0x12832740)
class UDataTableRuntimeUtil : public UObject {
public:
    TArray<FString> AllowSplitTables; // 0x0028(0x0010)

    FString CSVDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E4CBC
    FString DataTableDir(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E4CFC
    void RefeshDataTableFromCSV(UDataTable* DataTable, FString CSVFileName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130E4D3C
    void SaveDataTableToCSV(UDataTable* DataTable, FString CSVFileName); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130E4D7C
};

// Class /Script/DFMGlobalDefines.DropDebuffBoxDefaultItemConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF28C)
class UDropDebuffBoxDefaultItemConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.DropDebuffConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF12C)
class UDropDebuffConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.DropDebuffTargetListConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF1DC)
class UDropDebuffTargetListConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.ExpertSkeletalMeshTypeConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFEFCC)
class UExpertSkeletalMeshTypeConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FashionListView (Size=0x658, Align=0x8, Flags=0x00B010A0, StaticClass=0x12895EB8)
class UFashionListView : public ULuaUIBaseView {
public:
    UScrollBox* ContentScrollBox; // 0x0618(0x0008)
    float DragDistance; // 0x0620(0x0004)
    float ScrollDir; // 0x0624(0x0004)
    float CurrentOffset; // 0x0628(0x0004)
    int32_t Index; // 0x062C(0x0004)
    bool bSnapping; // 0x0630(0x0001)
    uint8_t Pad_00[0x3]; // 0x0631(0x0003)
    int32_t NextIndex; // 0x0634(0x0004)
    float Offset; // 0x0638(0x0004)
    float MinScale; // 0x063C(0x0004)
    float MaxScale; // 0x0640(0x0004)
    float ScaleRate; // 0x0644(0x0004)
    bool bInstantStopScroll; // 0x0648(0x0001)
    uint8_t Pad_01[0x3]; // 0x0649(0x0003)
    float ScrollBackSpeed; // 0x064C(0x0004)
    float ScaleSpeed; // 0x0650(0x0004)
    uint8_t Pad_02[0x4]; // 0x0654(0x0004)

    USizeBox* CreateSubSizeBox(int32_t InWidthOverride); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130E88FC
    void DragToSnap(float DeltaTime); // Flags=0x0C020C00, ParamsSize=0x4, Z_Construct=0x130E893C
    float GetDragDistance(); // Flags=0x40020401, ParamsSize=0x4, Z_Construct=0x130E897C
    float GetOffset(); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130E89BC
    void OnInit(int32_t InIndex); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x130E89FC
    void ScrollFashionItemIntoView(UWidget* WidgetToFind); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x130E8A3C
};

// Class /Script/DFMGlobalDefines.FishGlobalConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF5FC)
class UFishGlobalConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishInfoConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF49C)
class UFishInfoConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishLineSizeWindowConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFFA1C)
class UFishLineSizeWindowConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishModifierConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF80C)
class UFishModifierConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishPoolConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF6AC)
class UFishPoolConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishPoolPatchConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF75C)
class UFishPoolPatchConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishQualityConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF54C)
class UFishQualityConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishSensitiveCMValueConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE4A0)
class UFishSensitiveCMValueConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishSensitiveGValueConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE340)
class UFishSensitiveGValueConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishSensitiveKGValueConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE3F0)
class UFishSensitiveKGValueConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishSizeCDFConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF96C)
class UFishSizeCDFConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishSizeSamplerConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF8BC)
class UFishSizeSamplerConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.FishingArchiveConfigMgr (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE290)
class UFishingArchiveConfigMgr : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.GPBlueprintUMGHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12896208)
class UGPBlueprintUMGHelper : public UBlueprintFunctionLibrary {
public:

    FText TruncateText_EditableTextBox(UEditableTextBox* textBlock, FText InText, float width); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x130E967C
    FText TruncateText_Font(FSlateFontInfo Font, FText InText, float width); // Flags=0x04022401, ParamsSize=0x90, Z_Construct=0x130E96BC
};

// Class /Script/DFMGlobalDefines.GPCollectionWeaponDataConfig (Size=0x88, Align=0x8, Flags=0x001000A0, StaticClass=0x1272FC50)
class UGPCollectionWeaponDataConfig : public UWorldSubsystem {
public:
    TMap<FName, UDataTable*> CollectionWeaponDataTable; // 0x0030(0x0050)
    uint8_t Pad_00[0x8]; // 0x0080(0x0008)

    UGPCollectionWeaponDataConfig* Get(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130E35FC
};

// Class /Script/DFMGlobalDefines.GlobalConstWrapper (Size=0x210, Align=0x8, Flags=0x001000A0, StaticClass=0x126FFDD8)
class UGlobalConstWrapper : public UObject {
public:
    uint8_t Pad_00[0x1E8]; // 0x0028(0x01E8)

    UGlobalConstWrapper* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130E91FC
    uint64_t GetArchiveItemIdByExpertId(int64_t ExpertID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E923C
    bool IsCarryOutNewItemNeedsNumTLog(uint64_t ItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E927C
    bool IsItemIDForbiddenToCarryOut(uint64_t ItemID, int32_t ForceType); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E92BC
    bool IsItemOnlyOwnerCanCarryOut(uint64_t ItemID, int32_t ForceType); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E92FC
};

// Class /Script/DFMGlobalDefines.GlobalDataTableSystemManager (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12895F8C)
class UGlobalDataTableSystemManager : public UGPSubsystemBase {
public:

    void OnLiteDataTableReady(const FName& TableName, float Progress); // Flags=0x00480401, ParamsSize=0xC, Z_Construct=0x130E933C
    void OnLiteDataTableReset(const FName& TableName); // Flags=0x00480401, ParamsSize=0x8, Z_Construct=0x130E937C
};

// Class /Script/DFMGlobalDefines.GuideUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810564)
class UGuideUtils : public UObject {
public:

    void BoardcastOnGuideClickUIClosed(UObject* WorldContextObj, int32_t GuideClickId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130E9FBC
    void BoardcastOnPopFunctionClosed(UObject* WorldContextObj, int32_t GuidePopFunctionDescId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130E9FFC
    void ClientSetNotFinishGuideCount(UObject* WorldContextObj, int32_t GuideCount); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA03C
    bool GetBoolMpGuideIsFinished(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA07C
    int32_t GetHasFinished3CGuide(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA0BC
    int32_t GetMpMatchCount(UObject* WorldContextObj, bool bIgnoreQuit); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA0FC
    int32_t GetNumberMpGuideIsFinished(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA13C
    void InitFinished3CGuideState(bool state); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x130EA17C
    void NtfGuideEnd(UObject* WorldContextObj, EGuideStage guideStageId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA1BC
    void OnPickupBtnShow(UObject* WorldContextObj, FName interactorTag); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1609A31C
    void ResetNewPlayerMatchLootGuide(UObject* WorldContextObj); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130EA1FC
    void SendClientCommonEventLog(UObject* WorldContextObj, int32_t EventId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA23C
    void SetBoolMpGuideIsFinished(UObject* WorldContextObj, bool bMpFinished); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA27C
    void SetFinished3CGuideState(UObject* WorldContextObj, bool state); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA2BC
    int32_t SetGuideStateInGame(UObject* WorldContextObj, bool bGudingInGame); // Flags=0x04022601, ParamsSize=0x10, Z_Construct=0x130EA2FC
    void SetLootingAiIndex(UObject* WorldContextObj, int32_t aiIndex); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA33C
    void SetNumberMpGuideIsFinished(UObject* WorldContextObj, int32_t bMpFinished); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130EA37C
    int32_t StartGuide(UObject* WorldContextObj, int32_t GuideStageId); // Flags=0x04022601, ParamsSize=0x10, Z_Construct=0x130EA3BC
    void StartGuideStageFromQA(UObject* WorldContextObj, int32_t GuideStageId); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x1609A384
    int32_t StopGuide(UObject* WorldContextObj); // Flags=0x04022601, ParamsSize=0x10, Z_Construct=0x130EA3FC
};

// Class /Script/DFMGlobalDefines.GunBulletAttachConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF33C)
class UGunBulletAttachConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.HallWeaponAnimSetTableManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E754)
class UHallWeaponAnimSetTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMGlobalDefines.HighValueLootBoxConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF3EC)
class UHighValueLootBoxConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.ItemCoreUtil (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810630)
class UItemCoreUtil : public UObject {
public:

    bool IsFactionBadge(const uint64_t& ItemID); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x130EB17C
    bool IsGoldNest(const uint64_t& ItemID); // Flags=0x00422401, ParamsSize=0x10, Z_Construct=0x130EB1BC
    bool IsHongBao(const FItemID& ItemID); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x130EB1FC
};

// Class /Script/DFMGlobalDefines.ItemDetailGMManager (Size=0x30, Align=0x8, Flags=0x000000A0, StaticClass=0x12BFE6B0)
class UItemDetailGMManager : public UGameInstanceSubsystem {
public:
};

// Class /Script/DFMGlobalDefines.LegendIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EA24)
class ULegendIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.LineCanvasPanel (Size=0x2A0, Align=0x8, Flags=0x00B000A0, StaticClass=0x128962DC)
class ULineCanvasPanel : public UCanvasPanel {
public:
    TArray<FDrawLineData> LinesArray; // 0x01D0(0x0010)
    FSlateBrush LineBrush; // 0x01E0(0x0090)
    ELineOrientation LineOrientation; // 0x0270(0x0001)
    uint8_t Pad_00[0x3]; // 0x0271(0x0003)
    float LineThickness; // 0x0274(0x0004)
    bool BUseULine; // 0x0278(0x0001)
    uint8_t Pad_01[0x3]; // 0x0279(0x0003)
    FLinearColor LineColorAndOpacity; // 0x027C(0x0010)
    uint8_t Pad_02[0x4]; // 0x028C(0x0004)
    TArray<UWidget*> ChildrenLines; // 0x0290(0x0010)

    void AddLine(FVector2D Start, FVector2D End); // Flags=0x00820401, ParamsSize=0x10, Z_Construct=0x130EB7FC
    void ClearLine(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130EB83C
    void ClearLineImage(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130EB87C
    void DrawLines(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x130EB8BC
    void SetLinesVisibility(ESlateVisibility InVisibility); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x130EB8FC
};

// Class /Script/DFMGlobalDefines.MandelBrickConfigWrapper (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x126FFB68)
class UMandelBrickConfigWrapper : public UObject {
public:
    uint8_t Pad_00[0xA0]; // 0x0028(0x00A0)

    UMandelBrickConfigWrapper* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130E107C
    bool IsMandelBrick(uint64_t ItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E10BC
    bool IsRedBrick(uint64_t ItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E10FC
};

// Class /Script/DFMGlobalDefines.MapEnemySilencerDistanceManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E8BC)
class UMapEnemySilencerDistanceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.MapGlitchEffectManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E808)
class UMapGlitchEffectManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.MapIconSizeDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E970)
class UMapIconSizeDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.MapInfoConfig (Size=0x1D8, Align=0x8, Flags=0x001000A0, StaticClass=0x128106FC)
class UMapInfoConfig : public UObject {
public:
    FVector WorldCenter; // 0x0028(0x000C)
    FVector WorldExtent; // 0x0034(0x000C)
    TSoftObjectPtr<UTexture> ClipMapBaseMap; // 0x0040(0x0028)
    TSoftObjectPtr<UTexture> ClipMapBaseMap_HD; // 0x0068(0x0028)
    TMap<int32_t, TSoftObjectPtr<UTexture>> NewbieGameClipMap; // 0x0090(0x0050)
    TSoftObjectPtr<UTexture> BaseMap; // 0x00E0(0x0028)
    TSoftObjectPtr<UTexture> BaseMap_HD; // 0x0108(0x0028)
    bool bEnableEdgeMask; // 0x0130(0x0001)
    uint8_t Pad_00[0x7]; // 0x0131(0x0007)
    TSoftObjectPtr<UTexture2D> EdgeMaskMap; // 0x0138(0x0028)
    float MiniMapScale; // 0x0160(0x0004)
    float MiniMapSceneRotation; // 0x0164(0x0004)
    EMapRotationType RotationType; // 0x0168(0x0001)
    bool bEnableDirectionIndicatorRotation; // 0x0169(0x0001)
    uint8_t Pad_01[0x2]; // 0x016A(0x0002)
    FVector2D BigMapFocusCenter; // 0x016C(0x0008)
    FFloatRange BigMapClipRangeY; // 0x0174(0x0010)
    FFloatRange BigMapClipRangeX; // 0x0184(0x0010)
    FFloatRange BigMapClipRangeScale; // 0x0194(0x0010)
    bool bBigMapClipRangeYExact; // 0x01A4(0x0001)
    bool bNeedSplineArea; // 0x01A5(0x0001)
    uint8_t Pad_02[0x2]; // 0x01A6(0x0002)
    TSoftObjectPtr<UTexture2D> SplineAreaAtlas; // 0x01A8(0x0028)
    bool bUseSDFMaterial; // 0x01D0(0x0001)
    uint8_t Pad_03[0x7]; // 0x01D1(0x0007)

    FString GetMapPath(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130ECE7C
};

// Class /Script/DFMGlobalDefines.MapInfoData (Size=0xF8, Align=0x8, Flags=0x009000A0, StaticClass=0x128963B0)
class UMapInfoData : public UGameInstanceSingletonHelper {
public:
    TMap<int32_t, FMapBaseInfoData> MapInfoMap; // 0x0030(0x0050)
    uint8_t Pad_00[0x8]; // 0x0080(0x0008)
    TArray<UMapInfoConfig*> MapInfoConfigArr; // 0x0088(0x0010)
    TMap<FString, UMapInfoConfig*> MapInfoConfigMap; // 0x0098(0x0050)
    FMulticastInlineDelegate OnMapInfoConfigLoaded; // 0x00E8(0x0010)

    void OnEnterGameFlowStage(EGameFlowStageType GameFlowStage); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x130ECEBC
    void OnMapInfoConfigLoadedComplete(TArray<FSoftObjectPath> MapInfoConfigArrToLoad); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130ECEFC
};

// Class /Script/DFMGlobalDefines.MaskWidget (Size=0x2C8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12896484)
class UMaskWidget : public UWidget {
public:
    FMaskWidgetStyle WidgetStyle; // 0x0158(0x0138)
    FLinearColor BgColorAndOpacity; // 0x0290(0x0010)
    FScriptDelegate BgColorAndOpacityDelegate; // 0x02A0(0x0010)
    uint8_t bCanBeInCluster : 1; // 0x02B0 (bit 0, mask 0x01)
    uint8_t Pad_00[0x17]; // 0x02B1(0x0017)

    int32_t AddMaskClickClip(const FVector2D& Position, const FVector2D& Size, UTexture2D* Mask); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x130ED27C
    void EnableMaskClickClip(const int32_t& ClipIndex, bool Enable); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130ED2BC
    bool RemoveMaskClickClip(const int32_t& ClipIndex); // Flags=0x04420401, ParamsSize=0x8, Z_Construct=0x130ED2FC
    void SetBgColorAndOpacity(FLinearColor InColorAndOpacity); // Flags=0x04820401, ParamsSize=0x10, Z_Construct=0x130ED33C
    void SetBgImage(UTexture2D* Tex, bool bMatchSize); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130ED37C
    void SetBgOpacity(float InOpacity); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130ED3BC
    void SetBrushTintColor(FSlateColor TintColor); // Flags=0x04020401, ParamsSize=0x28, Z_Construct=0x130ED3FC
    void SetMaskImage(const int32_t& ClipIndex, UTexture2D* Tex); // Flags=0x04420401, ParamsSize=0x10, Z_Construct=0x130ED43C
    void SetMaskPos(const int32_t& ClipIndex, const FVector2D& Pos); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x130ED47C
    void SetMaskPosSize(const int32_t& ClipIndex, const FVector4& PosSize); // Flags=0x04C20401, ParamsSize=0x20, Z_Construct=0x130ED4BC
    void SetMaskPosSizeXYZW(const int32_t& ClipIndex, const float& X, const float& Y, const float& Z, const float& W); // Flags=0x04420401, ParamsSize=0x14, Z_Construct=0x130ED4FC
    void SetMaskPosXY(const int32_t& ClipIndex, const float& X, const float& Y); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x130ED53C
    void SetMaskSize(const int32_t& ClipIndex, const FVector2D& Size); // Flags=0x04C20401, ParamsSize=0xC, Z_Construct=0x130ED57C
    void SetMaskSizeXY(const int32_t& ClipIndex, const float& X, const float& Y); // Flags=0x04420401, ParamsSize=0xC, Z_Construct=0x130ED5BC
};

// Class /Script/DFMGlobalDefines.MediaConfigDataManager (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EAD8)
class UMediaConfigDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/DFMGlobalDefines.MediaWwiseAudioBridge (Size=0x40, Align=0x8, Flags=0x008000A0, StaticClass=0x12821924)
class UMediaWwiseAudioBridge : public UObject {
public:
    AActor* HostActor; // 0x0028(0x0008)
    UMediaWwiseAudioInputComponent* InputComp; // 0x0030(0x0008)
    uint8_t Pad_00[0x8]; // 0x0038(0x0008)
};

// Class /Script/DFMGlobalDefines.MediaWwiseAudioInputComponent (Size=0x720, Align=0x10, Flags=0x00A000A4, StaticClass=0x12939030)
class UMediaWwiseAudioInputComponent : public UAkAudioInputComponent {
public:
    uint8_t Pad_00[0x10]; // 0x0710(0x0010)
};

// Class /Script/DFMGlobalDefines.MobileCustomLayoutDataCenter (Size=0x1D0, Align=0x8, Flags=0x001000A0, StaticClass=0x1272FE60)
class UMobileCustomLayoutDataCenter : public UDFMGameSingletonAttribute {
public:
    uint8_t Pad_00[0x108]; // 0x0028(0x0108)
    FString BaseLayout; // 0x0130(0x0010)
    FString VehicleLayout; // 0x0140(0x0010)
    EVehicleType VehicleType; // 0x0150(0x0001)
    uint8_t Pad_01[0x7]; // 0x0151(0x0007)
    FString LayoutNameIncustom; // 0x0158(0x0010)
    FSoftObjectPath CustomLayoutTablePath; // 0x0168(0x0018)
    uint8_t Pad_02[0x50]; // 0x0180(0x0050)

    TMap<FString, FCustomLayoutInfo> DeserializeLayoutInfoString(FString LayoutInfoString, TMap<FString, FString>& ExtraData); // Flags=0x04420401, ParamsSize=0xB0, Z_Construct=0x130EDCFC
    void DeserializeLayoutString(FString LayoutName, FString LayoutInfoString); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130EDD3C
    void DeserializeString(FString Key, FString Info); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x130EDD7C
    UMobileCustomLayoutDataCenter* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130EDDBC
    FCustomLayoutInfo GetCurrentLayoutDefaultLayoutInfoByBane(FString CustomLayoutName, FString LayoutName); // Flags=0x04020401, ParamsSize=0xA0, Z_Construct=0x130EDDFC
    FCustomLayoutInfo GetCustomLayoutInfoByName(FString CustomLayoutName, bool bInCustomPanel, FString TargetLayoutName); // Flags=0x04020401, ParamsSize=0xA8, Z_Construct=0x130EDE3C
    FCustomLayoutInfo GetDefaultLayoutInfoByName(FString LayoutName, FString CustomLayoutName); // Flags=0x04020401, ParamsSize=0xA0, Z_Construct=0x130EDE7C
    FVehicleCustomLayoutInfo GetVehicleLayoutInfoByNameType(FString CustomLayoutName, bool bInCustomPanel, FString TargetLayoutName, int32_t CustomVehicleId); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x130EDEBC
    bool IsCurrentLayoutDiffWithDefault(FString CustomLayoutName); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x130EDEFC
    bool IsPrecisePosMatch(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x130EDF3C
    void OnClientPlayerHeroIdChanged_RuntimeOpId(uint64_t Uin, uint64_t HeroId); // Flags=0x00040401, ParamsSize=0x10, Z_Construct=0x130EDF7C
    void OnCustomLayoutTableLoadComplete(const FSoftObjectPath& TablePath); // Flags=0x00C20401, ParamsSize=0x18, Z_Construct=0x130EDFBC
    void OnHudCustomLayoutChanged(FName CustomLayoutName); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x130EDFFC
    void RemoveCustomKeyByName(FString LayoutName, FString BtnName); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130EE03C
    void ResetAllLayoutToDefault(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EE07C
    FString SerializeLayoutInfoToString(FString LayoutName, const TMap<FString, FString>& ExtraData); // Flags=0x04420401, ParamsSize=0x70, Z_Construct=0x130EE0BC
    void SetCurrentBaseLayout(FString LayoutName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130EE0FC
    void SetCurrentLayoutToDefault(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EE13C
    void SetCustomLayoutInfo(FString CustomLayoutName, FCustomLayoutInfo Info, FString LayoutName, bool bTriggerPreciseMatch); // Flags=0x04020401, ParamsSize=0xA8, Z_Construct=0x130EE17C
    void SetLocalPlayerOpenIdFromLua(FString InOpenIdStr); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130EE1BC
    void SetPrecisePosMatch(bool bIn); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130EE1FC
    void SetVehicleLayoutInfoArray(FString CustomLayoutName, FVehicleCustomLayoutInfo Info, FString LayoutName, int32_t InVehicleId, bool bTriggerPreciseMatch); // Flags=0x04020401, ParamsSize=0x50, Z_Construct=0x130EE23C
    void UpdateLayoutNameIncustom(FString InName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130EE27C
};

// Class /Script/DFMGlobalDefines.OnSizeChangeImage (Size=0x358, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BFEBAC)
class UOnSizeChangeImage : public UDFMCommonImage {
public:
    FMulticastInlineDelegate OnImageSizeChange; // 0x0340(0x0010)
    uint8_t Pad_00[0x8]; // 0x0350(0x0008)
};

// Class /Script/DFMGlobalDefines.POIProductDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFEAFC)
class UPOIProductDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.PlatformPaddingBox (Size=0x1D0, Align=0x8, Flags=0x00B000A0, StaticClass=0x12896558)
// Interfaces: GPUIScreenAdaptInterface(+0x170)
class UPlatformPaddingBox : public UContentWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0170(0x0008)
    FName PresetHD; // 0x0178(0x0008)
    FName PresetMobile; // 0x0180(0x0008)
    FMargin PaddingHD; // 0x0188(0x0010)
    FMargin PaddingMobile; // 0x0198(0x0010)
    TArray<FPlatformPadding> ExtendedPlatformData; // 0x01A8(0x0010)
    uint8_t Pad_01[0x18]; // 0x01B8(0x0018)

    FMargin GetPadding(); // Flags=0x40020401, ParamsSize=0x10, Z_Construct=0x130EEA7C
    void SetPadding(FMargin InPadding); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x130EEABC
};

// Class /Script/DFMGlobalDefines.PlatformScaleBox (Size=0x1B8, Align=0x8, Flags=0x00B000A0, StaticClass=0x1289662C)
// Interfaces: GPUIScreenAdaptInterface(+0x170)
class UPlatformScaleBox : public UContentWidget {
public:
    uint8_t Pad_00[0x8]; // 0x0170(0x0008)
    TEnumAsByte<EStretch> StretchMobile; // 0x0178(0x0001)
    TEnumAsByte<EStretchDirection> StretchDirectionMobile; // 0x0179(0x0001)
    uint8_t Pad_01[0x2]; // 0x017A(0x0002)
    float UserSpecifiedScaleMobile; // 0x017C(0x0004)
    bool IgnoreInheritedScaleMobile; // 0x0180(0x0001)
    TEnumAsByte<EStretch> StretchHD; // 0x0181(0x0001)
    TEnumAsByte<EStretchDirection> StretchDirectionHD; // 0x0182(0x0001)
    uint8_t Pad_02[0x1]; // 0x0183(0x0001)
    float UserSpecifiedScaleHD; // 0x0184(0x0004)
    bool IgnoreInheritedScaleHD; // 0x0188(0x0001)
    uint8_t Pad_03[0x7]; // 0x0189(0x0007)
    TArray<FPlatformScale> ExtendedPlatformData; // 0x0190(0x0010)
    uint8_t Pad_04[0x18]; // 0x01A0(0x0018)

    FPlatformScale GetActiveConfig(); // Flags=0x40020401, ParamsSize=0xC, Z_Construct=0x130EEAFC
    void SetIgnoreInheritedScale(bool bInIgnoreInheritedScale); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130EEB3C
    void SetStretch(TEnumAsByte<EStretch> InStretch); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130EEB7C
    void SetStretchDirection(TEnumAsByte<EStretchDirection> InStretchDirection); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x130EEBBC
    void SetUserSpecifiedScale(float InUserSpecifiedScale); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEBFC
};

// Class /Script/DFMGlobalDefines.PlatformSizeBox (Size=0x1E8, Align=0x8, Flags=0x00B000A0, StaticClass=0x12896700)
// Interfaces: GPUIScreenAdaptInterface(+0x170)
class UPlatformSizeBox : public UContentWidget {
public:
    uint8_t Pad_00[0x18]; // 0x0170(0x0018)
    float WidthOverrideHD; // 0x0188(0x0004)
    float HeightOverrideHD; // 0x018C(0x0004)
    float MinDesiredWidthHD; // 0x0190(0x0004)
    float MinDesiredHeightHD; // 0x0194(0x0004)
    float MaxDesiredWidthHD; // 0x0198(0x0004)
    float MaxDesiredHeightHD; // 0x019C(0x0004)
    float MinAspectRatioHD; // 0x01A0(0x0004)
    float MaxAspectRatioHD; // 0x01A4(0x0004)
    float WidthOverrideMobile; // 0x01A8(0x0004)
    float HeightOverrideMobile; // 0x01AC(0x0004)
    float MinDesiredWidthMobile; // 0x01B0(0x0004)
    float MinDesiredHeightMobile; // 0x01B4(0x0004)
    float MaxDesiredWidthMobile; // 0x01B8(0x0004)
    float MaxDesiredHeightMobile; // 0x01BC(0x0004)
    float MinAspectRatioMobile; // 0x01C0(0x0004)
    float MaxAspectRatioMobile; // 0x01C4(0x0004)
    uint8_t bOverride_WidthOverrideHD : 1; // 0x01C8 (bit 0, mask 0x01)
    uint8_t bOverride_HeightOverrideHD : 1; // 0x01C8 (bit 1, mask 0x02)
    uint8_t bOverride_MinDesiredWidthHD : 1; // 0x01C8 (bit 2, mask 0x04)
    uint8_t bOverride_MinDesiredHeightHD : 1; // 0x01C8 (bit 3, mask 0x08)
    uint8_t bOverride_MaxDesiredWidthHD : 1; // 0x01C8 (bit 4, mask 0x10)
    uint8_t bOverride_MaxDesiredHeightHD : 1; // 0x01C8 (bit 5, mask 0x20)
    uint8_t bOverride_MinAspectRatioHD : 1; // 0x01C8 (bit 6, mask 0x40)
    uint8_t bOverride_MaxAspectRatioHD : 1; // 0x01C8 (bit 7, mask 0x80)
    uint8_t bOverride_WidthOverrideMobile : 1; // 0x01C9 (bit 0, mask 0x01)
    uint8_t bOverride_HeightOverrideMobile : 1; // 0x01C9 (bit 1, mask 0x02)
    uint8_t bOverride_MinDesiredWidthMobile : 1; // 0x01C9 (bit 2, mask 0x04)
    uint8_t bOverride_MinDesiredHeightMobile : 1; // 0x01C9 (bit 3, mask 0x08)
    uint8_t bOverride_MaxDesiredWidthMobile : 1; // 0x01C9 (bit 4, mask 0x10)
    uint8_t bOverride_MaxDesiredHeightMobile : 1; // 0x01C9 (bit 5, mask 0x20)
    uint8_t bOverride_MinAspectRatioMobile : 1; // 0x01C9 (bit 6, mask 0x40)
    uint8_t bOverride_MaxAspectRatioMobile : 1; // 0x01C9 (bit 7, mask 0x80)
    uint8_t Pad_01[0x6]; // 0x01CA(0x0006)
    TArray<FPlatformSize> ExtendedPlatformData; // 0x01D0(0x0010)
    uint8_t Pad_02[0x8]; // 0x01E0(0x0008)

    void ClearHeightOverride(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EEC3C
    void ClearMaxAspectRatio(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EEC7C
    void ClearMaxDesiredHeight(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EECBC
    void ClearMaxDesiredWidth(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EECFC
    void ClearMinAspectRatio(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EED3C
    void ClearMinDesiredHeight(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EED7C
    void ClearMinDesiredWidth(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EEDBC
    void ClearWidthOverride(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x130EEDFC
    FPlatformSize GetActiveConfig(); // Flags=0x40020401, ParamsSize=0x28, Z_Construct=0x130EEE3C
    void SetHeightOverride(float InHeightOverride); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEE7C
    void SetMaxAspectRatio(float InMaxAspectRatio); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEEBC
    void SetMaxDesiredHeight(float InMaxDesiredHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEEFC
    void SetMaxDesiredWidth(float InMaxDesiredWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEF3C
    void SetMinAspectRatio(float InMinAspectRatio); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEF7C
    void SetMinDesiredHeight(float InMinDesiredHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEFBC
    void SetMinDesiredWidth(float InMinDesiredWidth); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EEFFC
    void SetWidthOverride(float InWidthOverride); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x130EF03C
};

// Class /Script/DFMGlobalDefines.PlatformWidgetSettings (Size=0x78, Align=0x8, Flags=0x001000A6, StaticClass=0x12B9C1D8)
class UPlatformWidgetSettings : public UObject {
public:
    TMap<FName, FMargin> PaddingBoxPresets; // 0x0028(0x0050)
};

// Class /Script/DFMGlobalDefines.PropHuntLegendIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE83C)
class UPropHuntLegendIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.PropSlotConfigManager (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EB8C)
class UPropSlotConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x60]; // 0x0030(0x0060)
};

// Class /Script/DFMGlobalDefines.RedPackageConfigWrapper (Size=0xC8, Align=0x8, Flags=0x001000A0, StaticClass=0x126FFC38)
class URedPackageConfigWrapper : public UObject {
public:
    uint8_t Pad_00[0xA0]; // 0x0028(0x00A0)

    URedPackageConfigWrapper* Get(); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x130E46FC
    FString GetHongBaoConstValueById(FName Id); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x130E473C
    uint64_t GetHongBaoItemIdByCoins(int64_t Coins); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E477C
    int64_t GetRandomCoinsByHongBaoItemId(uint64_t ItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E47BC
    void GetRandomHongBaoItemIdAndCoins(const int64_t& RemainCoins, const int32_t& RemainTimes, uint64_t& ItemID, int64_t& Coin); // Flags=0x00422401, ParamsSize=0x20, Z_Construct=0x130E47FC
    void GetRedEnvelopeTotalTimesAndCoins(uint64_t ItemID, int32_t& Times, int64_t& Coins); // Flags=0x00422401, ParamsSize=0x18, Z_Construct=0x130E483C
    bool IsUnLuckyNumber(int64_t Coins); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130E487C
};

// Class /Script/DFMGlobalDefines.SOLDecalConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810960)
class USOLDecalConfig : public UObject {
public:

    FSoftObjectPath GetIconPathByType(FName DecalId); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130F203C
};

// Class /Script/DFMGlobalDefines.SOLDecalDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFF07C)
class USOLDecalDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SOLMapLoadingHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128967D4)
class USOLMapLoadingHelper : public UBlueprintFunctionLibrary {
public:

    bool GetEnableSOLMapEntryLoading(UObject* WorldContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x130F2A7C
};

// Class /Script/DFMGlobalDefines.SOLMapLoadingSettings (Size=0x28, Align=0x8, Flags=0x001000A2, StaticClass=0x12B9C284)
class USOLMapLoadingSettings : public UObject {
public:
};

// Class /Script/DFMGlobalDefines.SOLQuestInteractor (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12CA51A8)
class USOLQuestInteractor : public UInterface {
public:
};

// Class /Script/DFMGlobalDefines.SOLUIColorDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6ECF4)
class USOLUIColorDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SOLUIConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810A2C)
class USOLUIConfig : public UObject {
public:

    ESOLUIIconType ConvertQuestMarkerTypeToIcon(EGPQuestActionMarkerType InMarkerType); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x130F2C7C
    FLinearColor GetColorByType(ESOLUIColorType InColorType); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x130F2CBC
    FSoftObjectPath GetIconPathByType(ESOLUIIconType InIconType); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130F2CFC
    ESOLUIIconType GetIconTypeByContractID(int32_t InContractID); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x130F2D3C
};

// Class /Script/DFMGlobalDefines.SOLUIIconDataManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EDA8)
class USOLUIIconDataManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SafeBoxFuncManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6E6A0)
class USafeBoxFuncManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SafeBoxInspectFuncManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFED0C)
class USafeBoxInspectFuncManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.ScrollCanvasPanel (Size=0x208, Align=0x8, Flags=0x00B000A0, StaticClass=0x12BFEDBC)
class UScrollCanvasPanel : public UCanvasPanel {
public:
    FMulticastInlineDelegate OnCanvasScolled; // 0x01D0(0x0010)
    FMulticastInlineDelegate OnCanvasScollEnded; // 0x01E0(0x0010)
    bool bAllowDragScrolling; // 0x01F0(0x0001)
    bool bAllowOverscroll; // 0x01F1(0x0001)
    uint8_t Pad_00[0x2]; // 0x01F2(0x0002)
    float OverrideDragTriggerDistance; // 0x01F4(0x0004)
    uint8_t Pad_01[0x10]; // 0x01F8(0x0010)
};

// Class /Script/DFMGlobalDefines.SeamlessEntryLegendIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE99C)
class USeamlessEntryLegendIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SiegeTributeItemConfigWrapper (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x128107C8)
class USiegeTributeItemConfigWrapper : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)

    uint64_t GetTrueItemIdByFake(uint64_t FakeItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F1ABC
    bool IsSiegeTributeItem(uint64_t ItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F1AFC
};

// Class /Script/DFMGlobalDefines.SkillConfigUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810894)
class USkillConfigUtils : public UObject {
public:

    FSkillConfig GetSkillConfigDataRowBySkillID(int32_t Support_Skill_ID); // Flags=0x00022401, ParamsSize=0xA8, Z_Construct=0x130F1B7C
};

// Class /Script/DFMGlobalDefines.SkillSkinResourceManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFEE6C)
class USkillSkinResourceManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SkyRocketInspectConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFEF1C)
class USkyRocketInspectConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.SphericalHarmonicsUtils (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x128968A8)
class USphericalHarmonicsUtils : public UBlueprintFunctionLibrary {
public:

    FSHresult GetShFromIblCubemap(UTextureRenderTargetCube* UCubemap); // Flags=0x04022401, ParamsSize=0x78, Z_Construct=0x130F2DFC
};

// Class /Script/DFMGlobalDefines.SquadConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x1289697C)
class USquadConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    void GetSquadConfigRow(FName InSquadConfigTagName, FSquadConfigRow& OutConfig); // Flags=0x00420401, ParamsSize=0x28, Z_Construct=0x130F2EBC
    bool GetSquadTeamConfig(FName InSquadConfigTagName, int32_t InCampId, int32_t InTeamId, FSquadTeamConfig& OutTeamConfig); // Flags=0x00420401, ParamsSize=0x48, Z_Construct=0x130F2EFC
    bool HasSquadConfig(FName InSquadConfigTagName); // Flags=0x00020401, ParamsSize=0xC, Z_Construct=0x130F2F3C
    bool HasTeamConfig(FName InSquadConfigTagName, int32_t InCampId, int32_t InTeamId); // Flags=0x00020401, ParamsSize=0x14, Z_Construct=0x130F2F7C
};

// Class /Script/DFMGlobalDefines.TeammateConfig (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12810AF8)
class UTeammateConfig : public UObject {
public:

    FSoftObjectPath GetArmedForceIconByType(EDFMGamePlayMode InDFMGamePlayMode, EInGameBattleClassType InGameBattleClassType); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130F3B3C
    FSoftObjectPath GetHeroAvatarIconByHeroId(EDFMGamePlayMode InDFMGamePlayMode, uint64_t InHeroId, bool InIsMobile); // Flags=0x00822401, ParamsSize=0x30, Z_Construct=0x130F3B7C
    FSoftObjectPath GetPlayerGamePlayStateIconByType(EDFMGamePlayMode InDFMGamePlayMode, int32_t InPlayerGamePlayState); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130F3BBC
    FSoftObjectPath GetPlayerIndexIconByIndex(EDFMGamePlayMode InDFMGamePlayMode, int32_t InPlayerIndex); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130F3BFC
    FLinearColor GetPlayerRelationShipColorByType(EDFMGamePlayMode InDFMGamePlayMode, EPlayerRelationShipType InPlayerRelationShipType); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x130F3C3C
    FLinearColor GetTeammateMaskColorByType(EDFMGamePlayMode InDFMGamePlayMode, ETeammateState InTeammateState); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x130F3C7C
    FLinearColor GetTeammateProgressBarColorByType(EDFMGamePlayMode InDFMGamePlayMode, ETeammateState InTeammateState); // Flags=0x04822401, ParamsSize=0x14, Z_Construct=0x130F3CBC
    FSoftObjectPath GetTeammateStateIconByType(EDFMGamePlayMode InDFMGamePlayMode, ETeammateState InTeammateState); // Flags=0x04822401, ParamsSize=0x20, Z_Construct=0x130F3CFC
    FTeammateUIConfigRow GetTeammateUIConfigRow(EDFMGamePlayMode InDFMGamePlayMode); // Flags=0x04022401, ParamsSize=0x208, Z_Construct=0x130F3D3C
};

// Class /Script/DFMGlobalDefines.TeammateUIManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EE5C)
class UTeammateUIManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.TreasurePackItemConfigWrapper (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12810BC4)
class UTreasurePackItemConfigWrapper : public UObject {
public:
    uint8_t Pad_00[0x58]; // 0x0028(0x0058)

    bool IsTreasurePackItem(uint64_t ItemID); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x130F43FC
};

// Class /Script/DFMGlobalDefines.TrialsLegendIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFE8EC)
class UTrialsLegendIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.TrialsSeamlessEntryLegendIconManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFEA4C)
class UTrialsSeamlessEntryLegendIconManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.UnCarryPropWrapper (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12A65C34)
class UUnCarryPropWrapper : public UObject {
public:
};

// Class /Script/DFMGlobalDefines.VehicleFrontendTransformRowManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12896BF8)
class UVehicleFrontendTransformRowManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    FTransform GetVehicleFrontendTransform(uint64_t ID, uint64_t VehicleItemID); // Flags=0x00820401, ParamsSize=0x40, Z_Construct=0x130F4A3C
};

// Class /Script/DFMGlobalDefines.VehicleModificationRulesDataConfigManager (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x120BC768)
class UVehicleModificationRulesDataConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
    TMap<uint64_t, FVehicleModificationRulesDataConfigList> ID2ListMap; // 0x0040(0x0050)

    FVehicleModificationRulesDataConfigList GetList(uint64_t BaseID); // Flags=0x00020401, ParamsSize=0x20, Z_Construct=0x130F48FC
    TArray<uint64_t> GetPartIdList(uint64_t BaseID); // Flags=0x00020401, ParamsSize=0x18, Z_Construct=0x16116680
    bool HasSubMode(uint64_t BaseID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F493C
};

// Class /Script/DFMGlobalDefines.VehicleSkinDataConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12896CCC)
class UVehicleSkinDataConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    uint64_t GetVehicleDefaultSkinAppearanceIDByVehicleSkinID(const uint64_t VehicleSkinID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F4ABC
};

// Class /Script/DFMGlobalDefines.VehicleSocketNameRowManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12896B24)
class UVehicleSocketNameRowManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    uint64_t GetSocketGUIDBySocketName(const FName SocketName); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F49BC
};

// Class /Script/DFMGlobalDefines.VehicleUnlockDataConfigManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12896A50)
class UVehicleUnlockDataConfigManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)

    uint64_t GetVehicleIDByVehicleItemID(const uint64_t VehicleItemID); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x130F48BC
};

// Class /Script/DFMGlobalDefines.WeaponClipCapacityTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C6EF10)
class UWeaponClipCapacityTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

// Class /Script/DFMGlobalDefines.WeaponDataComponentFlameThrowerBase (Size=0x230, Align=0x8, Flags=0x00B000A4, StaticClass=0xE61C6F8)
class UWeaponDataComponentFlameThrowerBase : public UGPWeaponViewComponentBase {
public:
    float MaxFireDis; // 0x01C0(0x0004)
    FVector ServerSmokeHitPoint; // 0x01C4(0x000C)
    bool bHitSmoke; // 0x01D0(0x0001)
    uint8_t Pad_00[0x3]; // 0x01D1(0x0003)
    FVector ClientSmokeHitPoint; // 0x01D4(0x000C)
    uint8_t Pad_01[0x50]; // 0x01E0(0x0050)

    void ClientUpdateSmokeHitPoint(FVector ServerHitPoint, bool InbHitSmoke); // Flags=0x00820400, ParamsSize=0x10, Z_Construct=0x130F4D7C
};

// Class /Script/DFMGlobalDefines.ZoneGameIDMappingDataTableManager (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12BFFACC)
class UZoneGameIDMappingDataTableManager : public UDataTableSystemManagerBase {
public:
    uint8_t Pad_00[0x10]; // 0x0030(0x0010)
};

} // namespace SDK
