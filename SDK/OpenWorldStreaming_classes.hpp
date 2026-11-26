#pragma once
// Package: /Script/OpenWorldStreaming
#include "BasicTypes.hpp"
#include "OpenWorldStreaming_structs.hpp"

namespace SDK {

class AActor;
class AImGuiPanel;
class AVolume;
class UBillboardComponent;
class UBlueprintFunctionLibrary;
class UBoxComponent;
class UDataTable;
class UDecalComponent;
class UDeveloperSettings;
class UGameInstanceSubsystem;
class UHierarchicalInstancedStaticMeshComponent;
class ULandscapeLayerInfoObject;
class ULevel;
class ULevelStreamingDynamic;
class UMaterialInstanceDynamic;
class UObject;
class UOpenWorldSettings;
class UPhysXSerialComponent;
class UPhysicalMaterial;
class UPrimitiveComponent;
class USceneComponent;
class USplineComponent;
class UStaticMeshComponent;
class UWorld;
class UWorldComposition;
class UWorldSubsystem;
struct FBodyInstance;
struct FBoundedAssetPath;
struct FBox;
struct FBox2D;
struct FBoxSphereBounds;
struct FCacheHISMGroupDataInfo;
struct FColor;
struct FCompositedCollisionParams;
struct FCustomDisableLayerSetting;
struct FDSMapAreaSettings;
struct FDateTime;
struct FEditorLevelFolderInfo;
struct FGameModeProfileMetricSettings;
struct FGamePlayAreaBuildConfig;
struct FGamePlayAreaInfo;
struct FGuid;
struct FIntPoint;
struct FIntVector;
struct FLandscapeBlockSimpleCollision;
struct FLandscapeOcclusionMaskData;
struct FLandscapeOcclusionMaskSet;
struct FLightingChannels;
struct FLocalFallbackConfig;
struct FMapBroadphaseSettings;
struct FMapGameplayArea;
struct FMapRedirection;
struct FMapReference;
struct FMapSectorArea;
struct FMapServerPhysicsChunkSetting;
struct FOnlySimpleCollisionParams;
struct FOpenWorldExecCmdInfo;
struct FOpenWorldFoliageTypeRawData;
struct FOpenWorldProfileArea;
struct FOpenWorldProfileCustomSamplePos;
struct FOpenWorldStreamingCollection;
struct FOpenWorldStreamingContext;
struct FOpenWorldStreamingLODDistance;
struct FOpenWorldStreamingLayerDesc;
struct FOpenWorldStreamingStageLayerSetting;
struct FOpenWorldStreamingStageSetting;
struct FPhysXSerialBodyInstance;
struct FRotator;
struct FSourceInstance;
struct FStagedConsoleCommands;
struct FStagedConsoleVariable;
struct FStreamingLayerDesc;
struct FStreamingLayerSwitch;
struct FStreamingLevelInfo;
struct FTransform;
struct FUnbuiltGroupsForScene;
struct FVector;
struct FVector2D;
struct FWorldTileFilter;
struct FWorldTileFolder;
struct FWorldTileFolderExtra;
enum class EOpenWorldProfilerSampleMethod : uint8_t;
enum class EOpenWorldStreamingFlushFlags : uint8_t;
enum class EOpenWorldStreamingImportance : uint8_t;

// Class /Script/OpenWorldStreaming.AssetsStreamer (Size=0x7D0, Align=0x10, Flags=0x009000A4, StaticClass=0x936E8E4)
class AAssetsStreamer : public AActor {
public:
    TArray<FBoundedAssetPath> Assets; // 0x0370(0x0010)
    FString AssetPathTemplate; // 0x0380(0x0010)
    int32_t BatchSize; // 0x0390(0x0004)
    uint8_t Pad_00[0x4]; // 0x0394(0x0004)
    TArray<FString> SubAssetPathTemplates; // 0x0398(0x0010)
    TSet<FIntVector> SubAssetIDs; // 0x03A8(0x0050)
    uint8_t Pad_01[0x20]; // 0x03F8(0x0020)
    TSet<UObject*> LoadedAssets; // 0x0418(0x0050)
    uint8_t Pad_02[0x260]; // 0x0468(0x0260)
    TSet<UObject*> LoadedBatchAssets; // 0x06C8(0x0050)
    uint8_t Pad_03[0xB8]; // 0x0718(0x00B8)
};

// Class /Script/OpenWorldStreaming.CookedTileSettings (Size=0x90, Align=0x8, Flags=0x001000A4, StaticClass=0x12C3FD50)
class UCookedTileSettings : public UOpenWorldSettings {
public:
    int32_t NumTiles; // 0x0088(0x0004)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
};

// Class /Script/OpenWorldStreaming.OpenWorldComposition (Size=0x940, Align=0x10, Flags=0x001000A4, StaticClass=0x95B5EE0)
class UOpenWorldComposition : public UWorldComposition {
public:
    FName MainWorld; // 0x0068(0x0008)
    TSet<FName> SecondaryWorlds; // 0x0070(0x0050)
    TArray<FName> Stages; // 0x00C0(0x0010)
    TMap<FName, FString> DisabledLayers; // 0x00D0(0x0050)
    TSet<FString> DisabledLevelWildcards; // 0x0120(0x0050)
    FOpenWorldStreamingContext Context; // 0x0170(0x0160)
    FOpenWorldStreamingCollection Collection; // 0x02D0(0x03F0)
    float GlobalStreamingScale; // 0x06C0(0x0004)
    uint8_t Pad_00[0x4]; // 0x06C4(0x0004)
    TMap<FName, float> StreamingScales; // 0x06C8(0x0050)
    TMap<FName, UOpenWorldStreamingLayer*> Layers; // 0x0718(0x0050)
    TArray<FOpenWorldStreamingLayerDesc> StagedLayers; // 0x0768(0x0010)
    uint8_t Pad_01[0x1C8]; // 0x0778(0x01C8)

    void ChangeViewTarget(AActor* ViewTarget); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E4343C
    void ClearStages(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E4347C
    bool EnterStage(FName StageName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E434BC
    bool ExitStage(FName StageName); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E434FC
    void FlushStreaming(EOpenWorldStreamingFlushFlags Flags, TEnumAsByte<EOpenWorldStreamingImportance> Importance, const TArray<FVector>& AbsolutePositions); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E4353C
    void FlushViewTarget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E4357C
    void ForceSetViewTargetTransform(const FVector& Position, const FRotator& Rotator); // Flags=0x04C20401, ParamsSize=0x18, Z_Construct=0x12E435BC
    void RecoverViewTarget(bool bFlush); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E435FC
    void ResetViewTarget(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E4363C
};

// Class /Script/OpenWorldStreaming.CustomWorldComposition (Size=0xC60, Align=0x10, Flags=0x001000A4, StaticClass=0x122EAE0C)
class UCustomWorldComposition : public UOpenWorldComposition {
public:
    uint8_t Pad_00[0xD0]; // 0x0940(0x00D0)
    bool bPhysicsLoadingCompleted; // 0x0A10(0x0001)
    uint8_t Pad_01[0x3]; // 0x0A11(0x0003)
    FIntVector PercentageProgresses; // 0x0A14(0x000C)
    uint8_t Pad_02[0xB8]; // 0x0A20(0x00B8)
    TSoftObjectPtr<UOpenWorldProfilerConfig> ProfilerConfig; // 0x0AD8(0x0028)
    bool bSkipCookSubLevel; // 0x0B00(0x0001)
    uint8_t Pad_03[0x7]; // 0x0B01(0x0007)
    TArray<FName> LinuxClientWhiteList; // 0x0B08(0x0010)
    TArray<FDSMapAreaSettings> DSMapAreaSettings; // 0x0B18(0x0010)
    uint8_t Pad_04[0x138]; // 0x0B28(0x0138)

    void AddStreamingScene(const TArray<FName>& InExtraScanningMaps, bool bPreloadOnly); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E41BBC
    bool AllLevelsResident(bool bBlockUntilComplete, bool bForceOriginalLOD); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x12E41BFC
    void ClearStreamingScene(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E41C3C
    void DisableWorldCompositionStreamingAfterComplete(int32_t Percentage); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E41C7C
    FString FindLandscapeTransitionWorld(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E41CBC
    void FindLevels(FString InLevelKeyword, TArray<FString>& OutFoundLevelPackageNames); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E41CFC
    void FlushLevelStreaming(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E41D3C
    void FocusPlayerLocation(const FVector& InAbsoluteLocation, bool bResidentWithWorld); // Flags=0x04C20401, ParamsSize=0x10, Z_Construct=0x12E41D7C
    void FocusPlayerLocations(const TArray<FVector>& InAbsoluteLocations, bool bResidentWithWorld); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E41DBC
    void ForceRefresh(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E41DFC
    void ForceReloadLevel(FString InLevelName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E41E3C
    void FreezeStreamingLayers(const TArray<FString>& InLayerWildcards, bool bFreeze); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E41E7C
    TArray<FString> GetAllLayerNames(bool bInNeedCheckClient, bool bInNeedCheckServer); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E41EBC
    TArray<FString> GetAllRuntimeLevels(); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E41EFC
    FString GetIngnoreLayerMsgs(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E41F3C
    int32_t GetLoadedLevelNum(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E41F7C
    FString GetUnloadLevelMsgs(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E41FBC
    bool IsAllLevelsResidentActive(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E41FFC
    bool IsAllLevelsResidentRequested(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E4203C
    bool IsLevelExist(FString InLevelName); // Flags=0x54020401, ParamsSize=0x18, Z_Construct=0x12E4207C
    bool IsLoadingCompleted(TEnumAsByte<EOpenWorldStreamingImportance> Importance); // Flags=0x54020401, ParamsSize=0x2, Z_Construct=0x12E420BC
    bool IsPhysicsLoadingCompleted(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E420FC
    bool IsWorldCompositionStreamingEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E4213C
    void LoadLevel(FString InLevelPackageName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4217C
    void LoadLevels(const TArray<FString>& InLevelPackageNames, const FScriptDelegate& Callback); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E421BC
    void OverrideLayerParameter(FString LayerName, FString Parameter); // Flags=0x04020401, ParamsSize=0x20, Z_Construct=0x12E421FC
    void PlayerZoomingOff(float InDelayTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E4223C
    void PlayerZoomingOn(float InFOV, float InDelayTime, float InZoomRate); // Flags=0x04020401, ParamsSize=0xC, Z_Construct=0x12E4227C
    void ReleasePlayerLocation(bool bResidentWithWorld); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E422BC
    void RemoveStreamingScene(const TArray<FName>& InExtraScanningMaps, bool bImmediateHide); // Flags=0x04420401, ParamsSize=0x18, Z_Construct=0x12E422FC
    void RequestLevelStreaming(FString InLevelPackageName, bool bShouldBeLoaded, bool bShouldBeVisible, bool bShouldBlock, bool bImmediately); // Flags=0x04020401, ParamsSize=0x18, Z_Construct=0x12E4233C
    void RestoreLayerParameter(FString LayerName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4237C
    void RestoreStreamingAfterAllLevelsResident(bool bBlockUntilComplete); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E423BC
    void SetAllLevelsResidentEnabled(bool bEnable, bool bBlockUntilComplete, bool bForceOriginalLOD); // Flags=0x04020401, ParamsSize=0x3, Z_Construct=0x12E423FC
    void SetDisableBeginPlay(bool bDisable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E4243C
    void SetIgnoreStreamgintLayers(FString InLayersMsg); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4247C
    void SetWorldCompositionStreamingEnable(bool bInEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E424BC
    void StatsEvent(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E424FC
    void ToggleAllLevelsResident(bool bBlockUntilComplete, bool bForceOriginalLOD); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E4253C
    void UnloadLevel(FString InLevelPackageName); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4257C
    void UnloadLevels(const TArray<FString>& InLevelPackageNames, const FScriptDelegate& Callback); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E425BC
    bool UseStreamingSettings(FName MapName, const TArray<FName>& InExtraScanningMaps); // Flags=0x04420401, ParamsSize=0x20, Z_Construct=0x12E425FC
};

// Class /Script/OpenWorldStreaming.EditorRuntimeConfig (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60D74)
class UEditorRuntimeConfig : public UObject {
public:
    bool bPlayFromHere; // 0x0028(0x0001)
    uint8_t Pad_00[0x57]; // 0x0029(0x0057)
    TMap<FString, FEditorLevelFolderInfo> AllFolders; // 0x0080(0x0050)
    uint8_t Pad_01[0x18]; // 0x00D0(0x0018)
};

// Class /Script/OpenWorldStreaming.FoliageHISMActor (Size=0x390, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3EB08)
class AFoliageHISMActor : public AActor {
public:
    USceneComponent* HISMRootComponent; // 0x0370(0x0008)
    FName GroupName; // 0x0378(0x0008)
    TArray<UHierarchicalInstancedStaticMeshComponent*> ChildHISMComps; // 0x0380(0x0010)
};

// Class /Script/OpenWorldStreaming.FoliageMaskActor (Size=0x380, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3EBBC)
class AFoliageMaskActor : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)
    bool bMaskGrass; // 0x0378(0x0001)
    bool bMaskTree; // 0x0379(0x0001)
    uint8_t Pad_00[0x6]; // 0x037A(0x0006)
};

// Class /Script/OpenWorldStreaming.FreezeRebasingManager (Size=0x50, Align=0x8, Flags=0x000000A0, StaticClass=0x12C3EC70)
class UFreezeRebasingManager : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x20]; // 0x0030(0x0020)
};

// Class /Script/OpenWorldStreaming.FreezeRebasingVolume (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x128D1924)
class AFreezeRebasingVolume : public AVolume {
public:

    void BeginOverlap(AActor* ThisActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E427BC
    void EndOverlap(AActor* ThisActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E427FC
};

// Class /Script/OpenWorldStreaming.GamePlayAreaBuildConfigGroup (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60E1C)
class UGamePlayAreaBuildConfigGroup : public UObject {
public:
    TArray<FGamePlayAreaBuildConfig> GamePlayAreaTypeConfigs; // 0x0028(0x0010)
};

// Class /Script/OpenWorldStreaming.GamePlayAreaRuntimeConfig (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60EC4)
class UGamePlayAreaRuntimeConfig : public UObject {
public:
    TArray<FGamePlayAreaInfo> GamePlayAreaInfos; // 0x0028(0x0010)
};

// Class /Script/OpenWorldStreaming.GamePlayValidAreaActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x128D19FC)
class AGamePlayValidAreaActor : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)

    void SaveAllToConfig(); // Flags=0x40020401, ParamsSize=0x0, Z_Construct=0x12E42AFC
};

// Class /Script/OpenWorldStreaming.GeneralLevelVolume (Size=0x3D8, Align=0x8, Flags=0x009000A4, StaticClass=0x128D1AD4)
class AGeneralLevelVolume : public AVolume {
public:
    TArray<AGeneralLevelVolume*> OutVolumes; // 0x03A8(0x0010)
    TArray<AGeneralLevelVolume*> InVolumes; // 0x03B8(0x0010)
    FString PackageName; // 0x03C8(0x0010)

    void BreakConnection(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E42C7C
    void ClearDebugLine(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E42CBC
    void LinkConnection(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E42CFC
    void ReCreateDebugLine(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E42D3C
};

// Class /Script/OpenWorldStreaming.GrassMapActor (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3F0A8)
class AGrassMapActor : public AActor {
public:
    uint8_t Pad_00[0x38]; // 0x0370(0x0038)
};

// Class /Script/OpenWorldStreaming.HISMMergeActor (Size=0x4C0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3F15C)
class AHISMMergeActor : public AActor {
public:
    USceneComponent* HISMMergeRootComponent; // 0x0370(0x0008)
    int32_t CurrentHISMID; // 0x0378(0x0004)
    uint8_t Pad_00[0x4]; // 0x037C(0x0004)
    TMap<uint32_t, TWeakObjectPtr<UHierarchicalInstancedStaticMeshComponent>> ChildHISMComps; // 0x0380(0x0050)
    TMap<int32_t, FCacheHISMGroupDataInfo> MapCacheDatas; // 0x03D0(0x0050)
    TMap<FName, int32_t> InstanceStartCullDistances; // 0x0420(0x0050)
    TMap<FName, int32_t> InstanceEndCullDistances; // 0x0470(0x0050)
};

// Class /Script/OpenWorldStreaming.LandscapeCollisionAsset (Size=0x50, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60F6C)
class ULandscapeCollisionAsset : public UObject {
public:
    TArray<FPhysXSerialBodyInstance> SerialBodyInstances; // 0x0028(0x0010)
    FVector Position; // 0x0038(0x000C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    FDateTime Timestamp; // 0x0048(0x0008)
};

// Class /Script/OpenWorldStreaming.LandscapeCollisionAssetsStreamer (Size=0x910, Align=0x10, Flags=0x009000A4, StaticClass=0x127BD368)
class ALandscapeCollisionAssetsStreamer : public AAssetsStreamer {
public:
    TMap<FName, UPhysXSerialComponent*> CollisionComponents; // 0x07D0(0x0050)
    uint8_t Pad_00[0x60]; // 0x0820(0x0060)
    FLandscapeOcclusionMaskData OcclusionMaskData; // 0x0880(0x0068)
    FLandscapeOcclusionMaskSet OcclusionMaskSet; // 0x08E8(0x0028)
};

// Class /Script/OpenWorldStreaming.LandscapeFoliageHierarchicalInstancedComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3F210)
class ULandscapeFoliageHierarchicalInstancedComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.LandscapeMeshFuncLib (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B8B4)
class ULandscapeMeshFuncLib : public UBlueprintFunctionLibrary {
public:

    void LandscapeVTFlush(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E442BC
};

// Class /Script/OpenWorldStreaming.LandscapeSimpleCollisionActor (Size=0x520, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3F2C4)
class ALandscapeSimpleCollisionActor : public AActor {
public:
    USceneComponent* SimplePhysicsRootComponent; // 0x0370(0x0008)
    UPhysicalMaterial* DefaultPhysMaterial; // 0x0378(0x0008)
    FBodyInstance BodyInstance; // 0x0380(0x0120)
    int32_t CollisionMipLevel; // 0x04A0(0x0004)
    int32_t SimpleCollisionMipLevel; // 0x04A4(0x0004)
    int32_t SimpleCollisionMipNum; // 0x04A8(0x0004)
    int32_t CollisionMeregCount; // 0x04AC(0x0004)
    int32_t CurrCollisionLOD; // 0x04B0(0x0004)
    FIntPoint ActorID; // 0x04B4(0x0008)
    uint8_t Pad_00[0x4]; // 0x04BC(0x0004)
    FLandscapeBlockSimpleCollision BlockSimpleCollision; // 0x04C0(0x0028)
    FBox LandscapesBounds; // 0x04E8(0x001C)
    bool bUseSimpleCollision; // 0x0504(0x0001)
    uint8_t Pad_01[0x3]; // 0x0505(0x0003)
    int32_t EditorVisiableDistance; // 0x0508(0x0004)
    int32_t NumSubsections; // 0x050C(0x0004)
    int32_t SubsectionSizeQuads; // 0x0510(0x0004)
    int32_t ComponentSizeQuads; // 0x0514(0x0004)
    float SectionSize; // 0x0518(0x0004)
    uint8_t Pad_02[0x4]; // 0x051C(0x0004)
};

// Class /Script/OpenWorldStreaming.LandscapeSimpleCollisionAsset (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x12A61014)
class ULandscapeSimpleCollisionAsset : public UObject {
public:
    FBoxSphereBounds Bounds; // 0x0028(0x001C)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
    ULandscapeSimpleCollisionData* CollisionData; // 0x0048(0x0008)
    float SectionSize; // 0x0050(0x0004)
    bool bIsHDWeightmap; // 0x0054(0x0001)
    uint8_t Pad_01[0x43]; // 0x0055(0x0043)
};

// Class /Script/OpenWorldStreaming.LandscapeSimpleCollisionComponent (Size=0x650, Align=0x10, Flags=0x00B010A4, StaticClass=0x12930E34)
class ULandscapeSimpleCollisionComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x8]; // 0x05B0(0x0008)
    int32_t SectionBaseX; // 0x05B8(0x0004)
    int32_t SectionBaseY; // 0x05BC(0x0004)
    int32_t ComponentSizeQuads; // 0x05C0(0x0004)
    FGuid HeightfieldGuid; // 0x05C4(0x0010)
    uint8_t Pad_01[0x4]; // 0x05D4(0x0004)
    TArray<UPhysicalMaterial*> CookedPhysicalMaterials; // 0x05D8(0x0010)
    FCompositedCollisionParams CompositedParams; // 0x05E8(0x000C)
    uint8_t Pad_02[0x4]; // 0x05F4(0x0004)
    FOnlySimpleCollisionParams OnlySimpleParams; // 0x05F8(0x0028)
    bool NotYetSerialized; // 0x0620(0x0001)
    uint8_t Pad_03[0x2F]; // 0x0621(0x002F)
};

// Class /Script/OpenWorldStreaming.LandscapeSimpleCollisionData (Size=0x250, Align=0x10, Flags=0x009000A0, StaticClass=0x12B97F54)
class ULandscapeSimpleCollisionData : public UObject {
public:
    bool bIsClient; // 0x0028(0x0001)
    bool NotYetSerialized; // 0x0029(0x0001)
    uint8_t Pad_00[0x2]; // 0x002A(0x0002)
    int32_t SectionBaseX; // 0x002C(0x0004)
    int32_t SectionBaseY; // 0x0030(0x0004)
    int32_t NumSubsections; // 0x0034(0x0004)
    int32_t SubsectionSizeQuads; // 0x0038(0x0004)
    int32_t ComponentSizeQuads; // 0x003C(0x0004)
    float SectionSize; // 0x0040(0x0004)
    FIntPoint SectionID; // 0x0044(0x0008)
    FVector SectionLocation; // 0x004C(0x000C)
    FVector LandscapeScale; // 0x0058(0x000C)
    FVector LandscapeCenter; // 0x0064(0x000C)
    FTransform LandscapeTransform; // 0x0070(0x0030)
    int32_t CurrLandscapeLOD; // 0x00A0(0x0004)
    int32_t CurrCollisionLOD; // 0x00A4(0x0004)
    int32_t NumCollisionLOD; // 0x00A8(0x0004)
    uint8_t Pad_01[0x4]; // 0x00AC(0x0004)
    TArray<int32_t> MipSizeQuads; // 0x00B0(0x0010)
    TArray<float> MipScale; // 0x00C0(0x0010)
    FGuid HeightfieldGuid; // 0x00D0(0x0010)
    UPhysicalMaterial* DefaultPhysMaterial; // 0x00E0(0x0008)
    FBodyInstance BodyInstance; // 0x00E8(0x0120)
    TArray<UPhysicalMaterial*> CookedPhysicalMaterials; // 0x0208(0x0010)
    uint8_t Pad_02[0x20]; // 0x0218(0x0020)
    UPrimitiveComponent* OwnerComponent; // 0x0238(0x0008)
    uint8_t Pad_03[0x10]; // 0x0240(0x0010)
};

// Class /Script/OpenWorldStreaming.LandscapeSimpleCollisionManager (Size=0xAD0, Align=0x10, Flags=0x009000A4, StaticClass=0x12C97168)
class ALandscapeSimpleCollisionManager : public AAssetsStreamer {
public:
    ULandscapeSimpleCollisionRootComponent* SimplePhysicsRootComponent; // 0x07D0(0x0008)
    FBodyInstance BodyInstance; // 0x07D8(0x0120)
    TMap<int32_t, UPhysicalMaterial*> MatIDToPhysicalMaterial; // 0x08F8(0x0050)
    uint8_t Pad_00[0x188]; // 0x0948(0x0188)
};

// Class /Script/OpenWorldStreaming.LandscapeSimpleCollisionRootComponent (Size=0x5B0, Align=0x10, Flags=0x00B010A4, StaticClass=0x1263C3D0)
class ULandscapeSimpleCollisionRootComponent : public UPrimitiveComponent {
public:
};

// Class /Script/OpenWorldStreaming.LandscapeSimplePhysicsActor (Size=0x4E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3F378)
class ALandscapeSimplePhysicsActor : public AActor {
public:
    UPhysicalMaterial* DefaultPhysMaterial; // 0x0370(0x0008)
    FBodyInstance BodyInstance; // 0x0378(0x0120)
    USceneComponent* SimplePhysicsRootComponent; // 0x0498(0x0008)
    TArray<UStaticMeshComponent*> StaticMeshComps; // 0x04A0(0x0010)
    TArray<FIntPoint> StaticMeshCompIDs; // 0x04B0(0x0010)
    FBox LandscapesBounds; // 0x04C0(0x001C)
    uint8_t Pad_00[0x4]; // 0x04DC(0x0004)
};

// Class /Script/OpenWorldStreaming.LowTierLevelHideSettings (Size=0x38, Align=0x8, Flags=0x001000A6, StaticClass=0x95B9598)
class ULowTierLevelHideSettings : public UObject {
public:
    TArray<FString> IgnoreLevelKeywords; // 0x0028(0x0010)
};

// Class /Script/OpenWorldStreaming.LowTierLevelHideSubsystem (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x95B97E4)
class ULowTierLevelHideSubsystem : public UGameInstanceSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
};

// Class /Script/OpenWorldStreaming.OpenWorldBuiltActor (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x129E2560)
class AOpenWorldBuiltActor : public AActor {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldBushMeshComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x1122E0CC)
class UOpenWorldBushMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldDecorationMeshComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3F594)
class UOpenWorldDecorationMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldFilterSettings (Size=0xF0, Align=0x8, Flags=0x001000A4, StaticClass=0x12C975B8)
class UOpenWorldFilterSettings : public UOpenWorldSettings {
public:
    bool bEnableMapping; // 0x0088(0x0001)
    bool bDisableDefaultFilter; // 0x0089(0x0001)
    uint8_t Pad_00[0x6]; // 0x008A(0x0006)
    TArray<FName> DisabledParentFilterMaps; // 0x0090(0x0010)
    TArray<FWorldTileFilter> EditorTileFilters; // 0x00A0(0x0010)
    TArray<FWorldTileFilter> RuntimeTileFilters; // 0x00B0(0x0010)
    TArray<FWorldTileFilter> DynamicTileFilters; // 0x00C0(0x0010)
    TArray<FString> ExclusionWildcards; // 0x00D0(0x0010)
    TArray<FString> LayersDistanceAdjustedScale; // 0x00E0(0x0010)
};

// Class /Script/OpenWorldStreaming.OpenWorldFoliageScalabilityConfig (Size=0x190, Align=0x8, Flags=0x001000A4, StaticClass=0x12C97220)
class UOpenWorldFoliageScalabilityConfig : public UOpenWorldSettings {
public:
    TMap<FName, int32_t> FoliageCutDownConfig; // 0x0088(0x0050)
    TMap<FName, FLocalFallbackConfig> FoliageFallbackConfig; // 0x00D8(0x0050)
    bool bIsFoliageTypeDataTable; // 0x0128(0x0001)
    uint8_t Pad_00[0x7]; // 0x0129(0x0007)
    TMap<FName, FOpenWorldFoliageTypeRawData> FallbackFoliageTypes; // 0x0130(0x0050)
    FString ForceEnableFoliageMatchesWildcard; // 0x0180(0x0010)
};

// Class /Script/OpenWorldStreaming.OpenWorldGrassMeshComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x1122DC1C)
class UOpenWorldGrassMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldImGuiPanel (Size=0x520, Align=0x8, Flags=0x009000A4, StaticClass=0x128D1BAC)
class AOpenWorldImGuiPanel : public AImGuiPanel {
public:
    uint8_t Pad_00[0x18]; // 0x03C0(0x0018)
    TSoftObjectPtr<UDataTable> CVarConfigDataTable; // 0x03D8(0x0028)
    TSoftObjectPtr<UDataTable> CommandConfigDataTable; // 0x0400(0x0028)
    uint8_t Pad_01[0xF8]; // 0x0428(0x00F8)

    void ReloadConfiguration(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E43B3C
};

// Class /Script/OpenWorldStreaming.OpenWorldMiddleStoneMeshComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3F4E0)
class UOpenWorldMiddleStoneMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldPIESettings (Size=0x88, Align=0x8, Flags=0x001000A6, StaticClass=0x12753790)
class UOpenWorldPIESettings : public UOpenWorldSettings {
public:

    UOpenWorldPIESettings* Get(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E44B3C
    void Save(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E44B7C
};

// Class /Script/OpenWorldStreaming.OpenWorldPSOProfileAreaActor (Size=0x398, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3EE8C)
class AOpenWorldPSOProfileAreaActor : public AActor {
public:
    float Space; // 0x0370(0x0004)
    float GroupSpace; // 0x0374(0x0004)
    FString ProfileAreaName; // 0x0378(0x0010)
    EOpenWorldProfilerSampleMethod SampleMethod; // 0x0388(0x0001)
    uint8_t Pad_00[0x7]; // 0x0389(0x0007)
    UBoxComponent* BoxComponent; // 0x0390(0x0008)
};

// Class /Script/OpenWorldStreaming.OpenWorldProfileAreaActor (Size=0x3C8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3ED24)
class AOpenWorldProfileAreaActor : public AActor {
public:
    FString ProfileAreaName; // 0x0370(0x0010)
    TArray<FString> RequestLevels; // 0x0380(0x0010)
    bool bOverAllArea; // 0x0390(0x0001)
    uint8_t Pad_00[0x3]; // 0x0391(0x0003)
    float Space; // 0x0394(0x0004)
    EOpenWorldProfilerSampleMethod SampleMethod; // 0x0398(0x0001)
    uint8_t Pad_01[0x7]; // 0x0399(0x0007)
    UBoxComponent* BoxComponent; // 0x03A0(0x0008)
    TArray<FString> SubProfileAreaNames; // 0x03A8(0x0010)
    TArray<FBox> SubProfileAreaBounds; // 0x03B8(0x0010)
};

// Class /Script/OpenWorldStreaming.OpenWorldProfileAreaHydrantActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3EFF4)
class AOpenWorldProfileAreaHydrantActor : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)
};

// Class /Script/OpenWorldStreaming.OpenWorldProfileMaskAreaActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3EDD8)
class AOpenWorldProfileMaskAreaActor : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)
};

// Class /Script/OpenWorldStreaming.OpenWorldProfileMetricsSettings (Size=0x188, Align=0x8, Flags=0x001000A6, StaticClass=0x12C3F648)
class UOpenWorldProfileMetricsSettings : public UDeveloperSettings {
public:
    TMap<FVector2D, FColor> HintColors; // 0x0038(0x0050)
    TMap<FVector2D, FColor> HintColors_HD; // 0x0088(0x0050)
    TArray<FGameModeProfileMetricSettings> GameModeProfileMetricSettings; // 0x00D8(0x0010)
    TMap<FString, FVector> FinalMetricsGPUWeights_HD; // 0x00E8(0x0050)
    TMap<FString, FVector> FinalMetricsRTWeights_HD; // 0x0138(0x0050)
};

// Class /Script/OpenWorldStreaming.OpenWorldProfilerConfig (Size=0xF0, Align=0x8, Flags=0x001000A0, StaticClass=0x1281BA44)
class UOpenWorldProfilerConfig : public UObject {
public:
    TArray<FString> IgnoreLayerConfigs; // 0x0028(0x0010)
    TArray<FString> ProfileIgnoreLevelPaths; // 0x0038(0x0010)
    TArray<float> CameraPitchSamples; // 0x0048(0x0010)
    TArray<float> CameraYawSamples; // 0x0058(0x0010)
    TArray<FOpenWorldProfileArea> ProfileArea; // 0x0068(0x0010)
    TArray<FOpenWorldProfileArea> PSOProfileArea; // 0x0078(0x0010)
    TArray<FOpenWorldExecCmdInfo> ExecCmdInfos; // 0x0088(0x0010)
    TArray<FString> ExecCmdWhenLooadingMsgs; // 0x0098(0x0010)
    TArray<FString> ForceUnloadLevels; // 0x00A8(0x0010)
    int32_t SOCWiatFrameCount; // 0x00B8(0x0004)
    int32_t GpuTimeWaitFrameCount; // 0x00BC(0x0004)
    int32_t NearFoliageDistance; // 0x00C0(0x0004)
    int32_t ProfileFOV; // 0x00C4(0x0004)
    TSoftObjectPtr<UOpenWorldProfilerCustomSampleConfig> CustomSampleConfig; // 0x00C8(0x0028)
};

// Class /Script/OpenWorldStreaming.OpenWorldProfilerCustomSampleConfig (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x1281B994)
class UOpenWorldProfilerCustomSampleConfig : public UObject {
public:
    FString Name; // 0x0028(0x0010)
    TArray<FOpenWorldProfileCustomSamplePos> CustomSamplePositions; // 0x0038(0x0010)
};

// Class /Script/OpenWorldStreaming.OpenWorldSceneProfileSplineChildComponent (Size=0x250, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C3EF40)
class UOpenWorldSceneProfileSplineChildComponent : public USceneComponent {
public:
    float StepRatio; // 0x0240(0x0004)
    uint8_t Pad_00[0xC]; // 0x0244(0x000C)
};

// Class /Script/OpenWorldStreaming.OpenWorldSmallStoneMeshComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x12C3F42C)
class UOpenWorldSmallStoneMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingBlueprintTools (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B7E0)
class UOpenWorldStreamingBlueprintTools : public UBlueprintFunctionLibrary {
public:

    void BeginRecordTime(FString InRecordFunctionName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E43D7C
    float EndRecordTime(FString InRecordFunctionName, bool bInPrintLog); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E43DBC
    TArray<AActor*> FindAllActorsByTagInLevel(UObject* WorldContextObject, FName InTag, FName InLevelName); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E43DFC
    TArray<AActor*> FindAllActosByTag(UObject* WorldContextObject, FName InTag); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E43E3C
    TArray<AActor*> GetActorInLevel(ULevel* InLevel); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E43E7C
    FString GetActorLableName(AActor* InActor); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E43EBC
    void GetAllChildActor(AActor* InActor, TArray<AActor*>& OutChildActors); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E43EFC
    FString GetBuildMapRootPath(UWorld* InPersistentLevelWorld); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E43F3C
    UCustomWorldComposition* GetCustomWorldComposition(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E43F7C
    FString GetObjectLevelRef(UObject* InTargetObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E43FBC
    void GetStaticMeshComponentsWithChild(AActor* InActor, TArray<UStaticMeshComponent*>& OutMeshComps); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E43FFC
    void GetStaticMeshComponentsWithChilds(TArray<AActor*> InActors, TArray<UStaticMeshComponent*>& OutMeshComps); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E4403C
    UWorldComposition* GetWorldComposition(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E4407C
    bool IsSelected(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E440BC
    bool IsTypeOf(AActor* InActor, TSubclassOf<UObject> InType); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E440FC
    bool MarkPackageDirty(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E4413C
    void OpenLevel(UObject* WorldContextObject, FName LevelName, bool bAbsolute, FString Options); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E4417C
    bool RegexPattern(FString InFilterMsg, FString InRegexPatternMsg); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E441BC
    void SetActorVisiableStatus(TArray<AActor*>& InActors, bool bInVisbale); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E441FC
    void UploadMemReportFull(FString InGameVersion); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E4423C
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingLayer (Size=0xB0, Align=0x8, Flags=0x001000A0, StaticClass=0x95C3F60)
class UOpenWorldStreamingLayer : public UObject {
public:
    TEnumAsByte<EOpenWorldStreamingImportance> Importance; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    int32_t Priority; // 0x002C(0x0004)
    bool bClient; // 0x0030(0x0001)
    bool bClientDefaultLoad; // 0x0031(0x0001)
    bool bFreeze; // 0x0032(0x0001)
    bool bInvisible; // 0x0033(0x0001)
    bool bServer; // 0x0034(0x0001)
    bool bServerDefaultLoad; // 0x0035(0x0001)
    bool bIsolate; // 0x0036(0x0001)
    uint8_t Pad_01[0x1]; // 0x0037(0x0001)
    int32_t DistanceOverride; // 0x0038(0x0004)
    uint8_t Pad_02[0x4]; // 0x003C(0x0004)
    TArray<int32_t> LoadDistances; // 0x0040(0x0010)
    TArray<int32_t> ZLoadDistances; // 0x0050(0x0010)
    TSet<UOpenWorldStreamingLevel*> Levels; // 0x0060(0x0050)
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingLayerAsset (Size=0xE8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3F7B0)
class UOpenWorldStreamingLayerAsset : public UOpenWorldStreamingLayer {
public:
    int32_t AssetPriority; // 0x00B0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00B4(0x0004)
    TArray<FString> Parameters; // 0x00B8(0x0010)
    uint8_t Pad_01[0x20]; // 0x00C8(0x0020)
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingLayerDistance (Size=0x170, Align=0x8, Flags=0x001000A0, StaticClass=0x95C41F0)
class UOpenWorldStreamingLayerDistance : public UOpenWorldStreamingLayer {
public:
    TArray<int32_t> PreloadDistances; // 0x00B0(0x0010)
    TArray<int32_t> ZoomDistances; // 0x00C0(0x0010)
    TArray<FOpenWorldStreamingLODDistance> LODDistances; // 0x00D0(0x0010)
    FString LOD0Layer; // 0x00E0(0x0010)
    FString LOD1Layer; // 0x00F0(0x0010)
    int32_t LODBiasOverride; // 0x0100(0x0004)
    uint8_t Pad_00[0x4]; // 0x0104(0x0004)
    TArray<FOpenWorldStreamingLODDistance> ZLODDistances; // 0x0108(0x0010)
    uint8_t Pad_01[0x58]; // 0x0118(0x0058)
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingLayerDistance3D (Size=0x178, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB98CC)
class UOpenWorldStreamingLayerDistance3D : public UOpenWorldStreamingLayerDistance {
public:
    uint8_t Pad_00[0x8]; // 0x0170(0x0008)
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingLevel (Size=0x220, Align=0x10, Flags=0x009010A0, StaticClass=0x12C3F6FC)
class UOpenWorldStreamingLevel : public ULevelStreamingDynamic {
public:
    UOpenWorldStreamingLayer* StreamingLayer; // 0x0150(0x0008)
    FIntPoint AssetProgress; // 0x0158(0x0008)
    FBox2D AbsoluteBounds; // 0x0160(0x0014)
    FBox AbsoluteBounds3D; // 0x0174(0x001C)
    FName OwingMap; // 0x0190(0x0008)
    int32_t LevelHashId; // 0x0198(0x0004)
    int32_t PhysLevelHashId; // 0x019C(0x0004)
    uint8_t Pad_00[0x80]; // 0x01A0(0x0080)
};

// Class /Script/OpenWorldStreaming.OpenWorldStreamingSettings (Size=0x348, Align=0x8, Flags=0x001000A4, StaticClass=0x12C97448)
class UOpenWorldStreamingSettings : public UOpenWorldSettings {
public:
    int32_t DefaultStreamingLevel; // 0x0088(0x0004)
    uint8_t Pad_00[0x4]; // 0x008C(0x0004)
    TArray<FStreamingLevelInfo> DefaultLevelIndexInfo; // 0x0090(0x0010)
    TArray<FStreamingLevelInfo> OverrideLevelIndexInfo; // 0x00A0(0x0010)
    TArray<FStreamingLevelInfo> DefaultUHDLevelIndexInfo; // 0x00B0(0x0010)
    TArray<FStreamingLevelInfo> OverrideUHDLevelIndexInfo; // 0x00C0(0x0010)
    TMap<int32_t, FString> LevelIndexValidationFolder; // 0x00D0(0x0050)
    int32_t NecessaryPriority; // 0x0120(0x0004)
    int32_t MajorPriority; // 0x0124(0x0004)
    FString StreamingSwitches; // 0x0128(0x0010)
    TArray<FStreamingLayerSwitch> StreamingLayerSwitches; // 0x0138(0x0010)
    TArray<FStreamingLayerDesc> DefaultStreamingGroups; // 0x0148(0x0010)
    TArray<FStreamingLayerDesc> OverrideStreamingGroups; // 0x0158(0x0010)
    TArray<FName> PhysicsGroups; // 0x0168(0x0010)
    TArray<FName> SecondaryWorldPreloadDisabledLayers; // 0x0178(0x0010)
    TArray<FMapBroadphaseSettings> MapBroadphaseSettings; // 0x0188(0x0010)
    bool bEnableBroadphaseMBPClient; // 0x0198(0x0001)
    bool bEnableBroadphaseMBPServer; // 0x0199(0x0001)
    bool bSupportsUHD; // 0x019A(0x0001)
    bool bAllLevelsResident; // 0x019B(0x0001)
    float MBPOuterMultipler; // 0x019C(0x0004)
    int32_t MBPGridSize; // 0x01A0(0x0004)
    uint8_t Pad_01[0x4]; // 0x01A4(0x0004)
    TArray<float> VisibleZoomRate; // 0x01A8(0x0010)
    float HLODInvisibleFarthestDistance; // 0x01B8(0x0004)
    float LODClampDistance; // 0x01BC(0x0004)
    TArray<FOpenWorldStreamingLayerDesc> DefaultStreamingLayers; // 0x01C0(0x0010)
    TArray<FOpenWorldStreamingLayerDesc> OverrideStreamingLayers; // 0x01D0(0x0010)
    TArray<FName> SecondaryWorlds; // 0x01E0(0x0010)
    bool bCanDisableSimulation; // 0x01F0(0x0001)
    bool bUsesGameplayAreaOrigin; // 0x01F1(0x0001)
    uint8_t Pad_02[0x6]; // 0x01F2(0x0006)
    TArray<FString> BatchPrefixes; // 0x01F8(0x0010)
    TArray<FString> LevelPVSEnabledLayers; // 0x0208(0x0010)
    bool bEnableLevelHashId; // 0x0218(0x0001)
    uint8_t Pad_03[0x7]; // 0x0219(0x0007)
    TMap<FString, FString> PhyscsProxyLayerMapping; // 0x0220(0x0050)
    TArray<FString> Partition3DMaps; // 0x0270(0x0010)
    bool bZStreaming; // 0x0280(0x0001)
    uint8_t Pad_04[0x7]; // 0x0281(0x0007)
    TArray<FOpenWorldStreamingStageLayerSetting> DefaultStages; // 0x0288(0x0010)
    TArray<FOpenWorldStreamingStageLayerSetting> OverrideStages; // 0x0298(0x0010)
    TArray<FOpenWorldStreamingStageSetting> DefaultStageSettings; // 0x02A8(0x0010)
    TArray<FOpenWorldStreamingStageSetting> OverrideStageSettings; // 0x02B8(0x0010)
    TArray<FString> LandscapeSwitchWildcards; // 0x02C8(0x0010)
    TArray<FString> OverrideSceneGM; // 0x02D8(0x0010)
    TArray<FStagedConsoleVariable> QualitySceneGM; // 0x02E8(0x0010)
    TArray<FStagedConsoleCommands> QualitySceneCommands; // 0x02F8(0x0010)
    TArray<FString> FlushStreamingCVars; // 0x0308(0x0010)
    TArray<FCustomDisableLayerSetting> CustomDisableLayers; // 0x0318(0x0010)
    TArray<FName> HQLayersForCollectReachable; // 0x0328(0x0010)
    uint8_t Pad_05[0x10]; // 0x0338(0x0010)
};

// Class /Script/OpenWorldStreaming.OpenWorldTileSettings (Size=0x218, Align=0x8, Flags=0x001000A4, StaticClass=0x12C97500)
class UOpenWorldTileSettings : public UOpenWorldSettings {
public:
    TArray<FWorldTileFolder> Folders; // 0x0088(0x0010)
    TArray<FWorldTileFolderExtra> FolderExtras; // 0x0098(0x0010)
    TArray<FName> DefaultEditorFilterGroups; // 0x00A8(0x0010)
    TArray<FName> DefaultRuntimeUnbuiltFilterGroups; // 0x00B8(0x0010)
    TArray<FName> DefaultRuntimeBuiltFilterGroups; // 0x00C8(0x0010)
    TArray<FName> DefaultRuntimeUnbuiltUniqueFilterGroups; // 0x00D8(0x0010)
    TArray<FName> DefaultRuntimeBuiltUniqueFilterGroups; // 0x00E8(0x0010)
    TArray<FName> DefaultDynamicFilterGroups; // 0x00F8(0x0010)
    TArray<FUnbuiltGroupsForScene> UnbuiltGroupsForScenes; // 0x0108(0x0010)
    TArray<FMapReference> MapReferencers; // 0x0118(0x0010)
    TArray<FMapReference> MapDependencies; // 0x0128(0x0010)
    TArray<FMapRedirection> MapRedirections; // 0x0138(0x0010)
    TArray<FMapGameplayArea> MapGameplayAreas; // 0x0148(0x0010)
    TArray<FMapServerPhysicsChunkSetting> MapServerPhysicsChunkSettings; // 0x0158(0x0010)
    TArray<FString> SectorLayerWildcards; // 0x0168(0x0010)
    bool bSectorMaskClientOnly; // 0x0178(0x0001)
    bool bEnableSectorMaskHD; // 0x0179(0x0001)
    bool bEnableSectorMaskMobile; // 0x017A(0x0001)
    uint8_t Pad_00[0x1]; // 0x017B(0x0001)
    float SectorMaskMargin; // 0x017C(0x0004)
    TArray<FString> SectorActorClassPaths; // 0x0180(0x0010)
    TArray<FMapSectorArea> MapSectorAreas; // 0x0190(0x0010)
    TArray<FString> MappingWildcards; // 0x01A0(0x0010)
    TArray<FString> DisabledWildcards_Mobile; // 0x01B0(0x0010)
    TArray<FString> DisabledWildcards_PC; // 0x01C0(0x0010)
    TArray<FString> DisabledWildcards_Overseas_Mobile; // 0x01D0(0x0010)
    TArray<FString> DisabledWildcards_Overseas_PC; // 0x01E0(0x0010)
    bool bSkipDisabledWildcards; // 0x01F0(0x0001)
    bool bConsiderPOISelection; // 0x01F1(0x0001)
    bool bEnableBackupMaps; // 0x01F2(0x0001)
    bool bEnableBuildBackupMaps; // 0x01F3(0x0001)
    uint8_t Pad_01[0x4]; // 0x01F4(0x0004)
    TArray<FString> BackupEnabledMaps; // 0x01F8(0x0010)
    TArray<FString> BackupEnabledDirs; // 0x0208(0x0010)
};

// Class /Script/OpenWorldStreaming.OpenWorldTreeMeshComponent (Size=0xD30, Align=0x10, Flags=0x00B010A4, StaticClass=0x1122E014)
class UOpenWorldTreeMeshComponent : public UHierarchicalInstancedStaticMeshComponent {
public:
};

// Class /Script/OpenWorldStreaming.OpenWorldUnifiedActor (Size=0x4A8, Align=0x8, Flags=0x009000A4, StaticClass=0x136BB4B8)
class AOpenWorldUnifiedActor : public AActor {
public:
    FSourceInstance HDSource; // 0x0370(0x0030)
    FSourceInstance MobileSource; // 0x03A0(0x0030)
    TArray<int32_t> TODTypes; // 0x03D0(0x0010)
    UDataTable* EffectTODData; // 0x03E0(0x0008)
    TArray<FString> TODDescs; // 0x03E8(0x0010)
    uint8_t Pad_00[0x58]; // 0x03F8(0x0058)
    UObject* SourceObject; // 0x0450(0x0008)
    TArray<USceneComponent*> SourceComponents; // 0x0458(0x0010)
    UBillboardComponent* SpriteComponent; // 0x0468(0x0008)
    uint8_t Pad_01[0x38]; // 0x0470(0x0038)
};

// Class /Script/OpenWorldStreaming.OpenWorldUnifiedDecalActor (Size=0x4D0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C972D8)
class AOpenWorldUnifiedDecalActor : public AOpenWorldUnifiedActor {
public:
    UDecalComponent* SrcDC; // 0x04A8(0x0008)
    int32_t SortOrder; // 0x04B0(0x0004)
    float FadeScreenSize; // 0x04B4(0x0004)
    float FadeStartDelay; // 0x04B8(0x0004)
    float FadeDuration; // 0x04BC(0x0004)
    float FadeInDuration; // 0x04C0(0x0004)
    float FadeInStartDelay; // 0x04C4(0x0004)
    uint8_t bDestroyOwnerAfterFade : 1; // 0x04C8 (bit 0, mask 0x01)
    uint8_t bUseDecalIgnoreChannel : 1; // 0x04C8 (bit 1, mask 0x02)
    FLightingChannels LightingChannels; // 0x04C9(0x0001)
    uint8_t Pad_00[0x6]; // 0x04CA(0x0006)
};

// Class /Script/OpenWorldStreaming.OpenWorldUnifiedStaticMeshActor (Size=0x4B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3F864)
class AOpenWorldUnifiedStaticMeshActor : public AOpenWorldUnifiedActor {
public:
    UStaticMeshComponent* SrcSMC; // 0x04A8(0x0008)
};

// Class /Script/OpenWorldStreaming.PartitionZVolume (Size=0x3B8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3FB34)
class APartitionZVolume : public AVolume {
public:
    UMaterialInstanceDynamic* DebugMaterialInstance; // 0x03A8(0x0008)
    bool bEnableColoredMesh; // 0x03B0(0x0001)
    bool bEnableMobile; // 0x03B1(0x0001)
    bool bEnablePC; // 0x03B2(0x0001)
    uint8_t Pad_00[0x5]; // 0x03B3(0x0005)
};

// Class /Script/OpenWorldStreaming.RoomVolume (Size=0x480, Align=0x8, Flags=0x009000A7, StaticClass=0x136BB618)
class ARoomVolume : public AVolume {
public:
    FString BuiltLevelPackage; // 0x03A8(0x0010)
    TArray<FString> DetailSuffixes; // 0x03B8(0x0010)
    TArray<FString> BatchPrefixes; // 0x03C8(0x0010)
    uint8_t Pad_00[0xA8]; // 0x03D8(0x00A8)

    void BeginOverlap(AActor* ThisActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E444FC
    void EndOverlap(AActor* ThisActor, AActor* OtherActor); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4453C
};

// Class /Script/OpenWorldStreaming.RoomInsideVolume (Size=0x480, Align=0x8, Flags=0x009000A6, StaticClass=0x12C3F918)
class ARoomInsideVolume : public ARoomVolume {
public:
};

// Class /Script/OpenWorldStreaming.RoomOutsideVolume (Size=0x480, Align=0x8, Flags=0x009000A6, StaticClass=0x12C97390)
class ARoomOutsideVolume : public ARoomVolume {
public:
};

// Class /Script/OpenWorldStreaming.RoomPortalVolume (Size=0x480, Align=0x8, Flags=0x009000A6, StaticClass=0x12C3F9CC)
class ARoomPortalVolume : public ARoomVolume {
public:
};

// Class /Script/OpenWorldStreaming.SVTRenderAreaActor (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3FC9C)
class ASVTRenderAreaActor : public AActor {
public:
    UBoxComponent* BoxComponent; // 0x0370(0x0008)
};

// Class /Script/OpenWorldStreaming.SimpleProfilerBlueprintTools (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284B988)
class USimpleProfilerBlueprintTools : public UBlueprintFunctionLibrary {
public:

    void BeginSimpleProfiler(UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E446FC
    void EndSimpleProfiler(UObject* WorldContext, FString MapName, bool bReport, bool bSave); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E4473C
};

// Class /Script/OpenWorldStreaming.StreamingLayer (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x13678400)
class UStreamingLayer : public UObject {
public:
};

// Class /Script/OpenWorldStreaming.StreamingLayerAssets (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB997C)
class UStreamingLayerAssets : public UStreamingLayer {
public:
};

// Class /Script/OpenWorldStreaming.StreamingLayerBatchAssets (Size=0x150, Align=0x8, Flags=0x001000A0, StaticClass=0x12C3FBE8)
class UStreamingLayerBatchAssets : public UStreamingLayer {
public:
    int32_t BatchSize; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
    TSubclassOf<UObject> AssetClass; // 0x0030(0x0008)
    bool bIs3D; // 0x0038(0x0001)
    uint8_t Pad_01[0x117]; // 0x0039(0x0117)
};

// Class /Script/OpenWorldStreaming.StreamingLayerDistance (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9A2C)
class UStreamingLayerDistance : public UStreamingLayer {
public:
};

// Class /Script/OpenWorldStreaming.StreamingLayerHLOD (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9ADC)
class UStreamingLayerHLOD : public UStreamingLayer {
public:
};

// Class /Script/OpenWorldStreaming.StreamingLayerVolume (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12BB9B8C)
class UStreamingLayerVolume : public UStreamingLayer {
public:
};

// Class /Script/OpenWorldStreaming.StreamingLerpSpline (Size=0x378, Align=0x8, Flags=0x009000A4, StaticClass=0x12930EF0)
class AStreamingLerpSpline : public AActor {
public:
    USplineComponent* SplineComponent; // 0x0370(0x0008)
};

// Class /Script/OpenWorldStreaming.StreamingLerpVolume (Size=0x3D8, Align=0x8, Flags=0x009000A4, StaticClass=0x12C3FA80)
class AStreamingLerpVolume : public AVolume {
public:
    FName MapName; // 0x03A8(0x0008)
    bool bOneWay; // 0x03B0(0x0001)
    uint8_t Pad_00[0x3]; // 0x03B1(0x0003)
    float Peak; // 0x03B4(0x0004)
    float Power; // 0x03B8(0x0004)
    float Step; // 0x03BC(0x0004)
    TArray<AStreamingLerpSpline*> Splines; // 0x03C0(0x0010)
    uint8_t Pad_01[0x8]; // 0x03D0(0x0008)
};

} // namespace SDK
