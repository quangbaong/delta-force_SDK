#pragma once
// Package: /Script/OpenWorldStreaming
#include "BasicTypes.hpp"

namespace SDK {

class AActor;
class UDataTable;
class UFoliageType;
class ULandscapeSimpleCollisionComponent;
class ULandscapeSimpleCollisionData;
class UObject;
class UOpenWorldStreamingLayer;
class UOpenWorldStreamingLevel;
class UStaticMesh;
class UStreamingLayer;
class UTexture2D;
struct FBox;
struct FBox2D;
struct FBoxSphereBounds;
struct FBroadphaseSettings;
struct FDirectoryPath;
struct FIntPoint;
struct FIntVector;
struct FLinearColor;
struct FMatrix;
struct FRotator;
struct FSoftObjectPath;
struct FTableRowBase;
struct FTransform;
struct FVector;
struct FVector2D;

// Enum /Script/OpenWorldStreaming.EInstanceAreaTyep (Form=0)
enum class EInstanceAreaTyep : uint8_t {
    AABB = 0,
    OBB = 1,
    CYLINDRICAL = 2,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldFilterType (Form=2)
enum class EOpenWorldFilterType : uint8_t {
    Runtime = 0,
    Editor = 1,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldHeartbeatFlags (Form=2)
enum class EOpenWorldHeartbeatFlags : uint8_t {
    Freeze = 1,
    Dirty = 2,
    Focus = 4,
    Stages = 8,
    Seamless = 16,
    Subworlds = 32,
    RequestInitialize = 64,
    RequestRescan = 128,
    AsyncRescan = 256,
    Necessary = 512,
    Major = 1024,
    General = 2048,
    Physics = 4096,
    SinglePlayer = 8192,
    LocalPlayer = 16384,
    PlayerController = 32768,
    PlayerPawn = 65536,
    PendingLevels = 131072,
    MarkingLevels = 262144,
    MarkedLevels = 524288,
    PendingVisibility = 1048576,
    PendingInvisibility = 2097152,
    AsyncLoading = 4194304,
    EnergySaving = 8388608,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldPreloadReason (Form=2)
enum class EOpenWorldPreloadReason : uint8_t {
    None = 0,
    SecondaryWorldPreload = 1,
    DistancePreload = 2,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldProfilerSampleMethod (Form=2)
enum class EOpenWorldProfilerSampleMethod : uint8_t {
    NavMesh = 0,
    Collision = 1,
    NavMesh_Hydrant = 2,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldRescanState (Form=1)
enum class EOpenWorldRescanState : uint8_t {
    None = 0,
    Once = 1,
    Twice = 2,
    Num = 3,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldStreamingFlushFlags (Form=2)
enum class EOpenWorldStreamingFlushFlags : uint8_t {
    None = 0,
    Load = 1,
    Unload = 2,
    Block = 4,
    Purge = 8,
    Tradeoff = 15,
};

// Enum /Script/OpenWorldStreaming.EOpenWorldStreamingImportance (Form=1)
enum class EOpenWorldStreamingImportance : uint8_t {
    Necessary = 0,
    Major = 1,
    General = 2,
    Num = 3,
    All = 2,
    None = 3,
};

// ScriptStruct /Script/OpenWorldStreaming.BoundedAssetPath (Size=0x28, Align=0x4)
struct FBoundedAssetPath {
    FBoxSphereBounds Bounds; // 0x0000(0x001C)
    FIntVector ID; // 0x001C(0x000C)
};

// ScriptStruct /Script/OpenWorldStreaming.CacheHISMDataInfo (Size=0xC, Align=0x4)
struct FCacheHISMDataInfo {
    uint8_t Pad_00[0x4]; // 0x0000(0x0004)
    int32_t BeginInstanceID; // 0x0004(0x0004)
    int32_t EndInstanceID; // 0x0008(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.CacheHISMGroupDataInfo (Size=0x18, Align=0x8)
struct FCacheHISMGroupDataInfo {
    int32_t TargetHISMID; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FCacheHISMDataInfo> Infos; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.CollisionDataAssetPaths (Size=0x18, Align=0x8)
struct FCollisionDataAssetPaths {
    FIntPoint SectionID; // 0x0000(0x0008)
    TArray<TSoftObjectPtr<ULandscapeSimpleCollisionData>> AssetPaths; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.CompositedCollisionParams (Size=0xC, Align=0x4)
struct FCompositedCollisionParams {
    int32_t CollisionSizeQuads; // 0x0000(0x0004)
    int32_t SimpleCollisionSizeQuads; // 0x0004(0x0004)
    float CollisionScale; // 0x0008(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.CookLayerExpand (Size=0x18, Align=0x8)
struct FCookLayerExpand {
    FString LayerWildCard; // 0x0000(0x0010)
    int32_t Expand; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.CustomDisableLayerSetting (Size=0x20, Align=0x8)
struct FCustomDisableLayerSetting {
    FString CVarInfo; // 0x0000(0x0010)
    TArray<FName> DisableLayerNames; // 0x0010(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.DSMapAreaSettings (Size=0x24, Align=0x4)
struct FDSMapAreaSettings {
    FName MapName; // 0x0000(0x0008)
    FBox MapBound; // 0x0008(0x001C)
};

// ScriptStruct /Script/OpenWorldStreaming.EditorLevelInfo (Size=0x28, Align=0x8)
struct FEditorLevelInfo {
    FString LevelPath; // 0x0000(0x0010)
    FString RealLevelPath; // 0x0010(0x0010)
    bool bLoadLevel; // 0x0020(0x0001)
    uint8_t Pad_00[0x7]; // 0x0021(0x0007)
};

// ScriptStruct /Script/OpenWorldStreaming.EditorLevelLoadMethod (Size=0x18, Align=0x8)
struct FEditorLevelLoadMethod {
    TSubclassOf<UStreamingLayer> LayerClass; // 0x0000(0x0008)
    FString LayerParameter; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.EditorLevelFolderInfo (Size=0x48, Align=0x8)
struct FEditorLevelFolderInfo {
    FString FolderPath; // 0x0000(0x0010)
    bool bIsRootFolder; // 0x0010(0x0001)
    bool bLoadAllLevels; // 0x0011(0x0001)
    bool bClientDefaultLoad; // 0x0012(0x0001)
    uint8_t Pad_00[0x5]; // 0x0013(0x0005)
    FEditorLevelLoadMethod LoadMethod; // 0x0018(0x0018)
    TArray<FEditorLevelInfo> ChildrenLevels; // 0x0030(0x0010)
    bool bIsExpand; // 0x0040(0x0001)
    uint8_t Pad_01[0x7]; // 0x0041(0x0007)
};

// ScriptStruct /Script/OpenWorldStreaming.GameModeProfileMetricRowBase (Size=0x40, Align=0x8)
struct FGameModeProfileMetricRowBase : public FTableRowBase {
    FString MetricName; // 0x0008(0x0010)
    FString DesName; // 0x0018(0x0010)
    bool bNeedUpload; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float ReferenceValues_VeryHigh; // 0x002C(0x0004)
    float ReferenceValues_High; // 0x0030(0x0004)
    float ReferenceValues_Medium; // 0x0034(0x0004)
    float ReferenceValues_Low; // 0x0038(0x0004)
    float ReferenceValues_VeryLow; // 0x003C(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.GameModeProfileMetricSettings (Size=0x68, Align=0x8)
struct FGameModeProfileMetricSettings {
    TArray<FString> Maps; // 0x0000(0x0010)
    TSoftObjectPtr<UDataTable> GameModeProfileMetricSettingsDataTable; // 0x0010(0x0028)
    TSoftObjectPtr<UDataTable> GameModeProfileMetricSettingsHDDataTable; // 0x0038(0x0028)
    bool bIsMP; // 0x0060(0x0001)
    uint8_t Pad_00[0x7]; // 0x0061(0x0007)
};

// ScriptStruct /Script/OpenWorldStreaming.GamePlayAreaTypeInfo (Size=0x1C, Align=0x4)
struct FGamePlayAreaTypeInfo {
    TEnumAsByte<EInstanceAreaTyep> InstanceAreaType; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FVector CenterOffset; // 0x0004(0x000C)
    FVector DefineSize; // 0x0010(0x000C)
};

// ScriptStruct /Script/OpenWorldStreaming.GamePlayAreaBuildConfig (Size=0x20, Align=0x8)
struct FGamePlayAreaBuildConfig {
    FString ConfigName; // 0x0000(0x0010)
    TArray<FGamePlayAreaTypeInfo> GamePlayAreaTypeInfos; // 0x0010(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.GamePlayAreaIndexInfo (Size=0x50, Align=0x8)
struct FGamePlayAreaIndexInfo {
    TMap<FString, FMapGridKeyInfo> AreaMeshTypes; // 0x0000(0x0050)
};

// ScriptStruct /Script/OpenWorldStreaming.GamePlayAreaInfo (Size=0x58, Align=0x8)
struct FGamePlayAreaInfo {
    TEnumAsByte<EInstanceAreaTyep> InstanceAreaType; // 0x0000(0x0001)
    uint8_t Pad_00[0x7]; // 0x0001(0x0007)
    TMap<FIntPoint, FGridMeshInstances> GridMeshInstances; // 0x0008(0x0050)
};

// ScriptStruct /Script/OpenWorldStreaming.GamePlayMeshInstanceInfo (Size=0x34, Align=0x4)
struct FGamePlayMeshInstanceInfo {
    FVector InstanceCenter; // 0x0000(0x000C)
    FRotator InstanceRotation; // 0x000C(0x000C)
    FVector InstanceScale; // 0x0018(0x000C)
    float InstanceZOffset; // 0x0024(0x0004)
    FVector InstanceSize; // 0x0028(0x000C)
};

// ScriptStruct /Script/OpenWorldStreaming.GridMeshInstances (Size=0x10, Align=0x8)
struct FGridMeshInstances {
    TArray<FGamePlayMeshInstanceInfo> MeshInstances; // 0x0000(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.LandscapeBlockSimpleCollision (Size=0x28, Align=0x8)
struct FLandscapeBlockSimpleCollision {
    FIntPoint BlockIndex; // 0x0000(0x0008)
    FVector LandscapeCenter; // 0x0008(0x000C)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
    TArray<ULandscapeSimpleCollisionComponent*> SimpleCollisionComponents; // 0x0018(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.LandscapeOcclusionMaskData (Size=0x68, Align=0x8)
struct FLandscapeOcclusionMaskData {
    FBoxSphereBounds Bounds; // 0x0000(0x001C)
    float CellSizeXY; // 0x001C(0x0004)
    int32_t SizeX; // 0x0020(0x0004)
    int32_t SizeY; // 0x0024(0x0004)
    int32_t MipBlockSize; // 0x0028(0x0004)
    int32_t MipSizeX; // 0x002C(0x0004)
    int32_t MipSizeY; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<bool> SerializedRawData; // 0x0038(0x0010)
    uint8_t Pad_01[0x20]; // 0x0048(0x0020)
};

// ScriptStruct /Script/OpenWorldStreaming.LandscapeOcclusionMaskRegion (Size=0x70, Align=0x8)
struct FLandscapeOcclusionMaskRegion {
    FName RegionName; // 0x0000(0x0008)
    FLandscapeOcclusionMaskData MaskData; // 0x0008(0x0068)
};

// ScriptStruct /Script/OpenWorldStreaming.LandscapeOcclusionMaskSet (Size=0x28, Align=0x8)
struct FLandscapeOcclusionMaskSet {
    TArray<FLandscapeOcclusionMaskRegion> Regions; // 0x0000(0x0010)
    uint8_t Pad_00[0x18]; // 0x0010(0x0018)
};

// ScriptStruct /Script/OpenWorldStreaming.LandscapeSimpleCollisionSection (Size=0x48, Align=0x8)
struct FLandscapeSimpleCollisionSection {
    bool bIsClient; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    int32_t NumSubsections; // 0x0004(0x0004)
    int32_t SubsectionSizeQuads; // 0x0008(0x0004)
    int32_t ComponentSizeQuads; // 0x000C(0x0004)
    float SectionSize; // 0x0010(0x0004)
    int32_t EditorVisiableDistance; // 0x0014(0x0004)
    FIntPoint SectionID; // 0x0018(0x0008)
    FVector LandscapeCenter; // 0x0020(0x000C)
    FVector SectionLocation; // 0x002C(0x000C)
    TArray<ULandscapeSimpleCollisionData*> SectionData; // 0x0038(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.LayerParamsGroup (Size=0x18, Align=0x8)
struct FLayerParamsGroup {
    int32_t LevelIndex; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    FString LayerParameter; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.LocalFallbackConfig (Size=0x20, Align=0x8)
struct FLocalFallbackConfig {
    int32_t Key; // 0x0000(0x0004)
    float Scale; // 0x0004(0x0004)
    FSoftObjectPath Path; // 0x0008(0x0018)
};

// ScriptStruct /Script/OpenWorldStreaming.MapBroadphaseSettings (Size=0x48, Align=0x4)
struct FMapBroadphaseSettings {
    FName MapName; // 0x0000(0x0008)
    FBroadphaseSettings BroadphaseSettings; // 0x0008(0x0040)
};

// ScriptStruct /Script/OpenWorldStreaming.MapGameplayArea (Size=0x24, Align=0x4)
struct FMapGameplayArea {
    FName MapName; // 0x0000(0x0008)
    FIntVector Center; // 0x0008(0x000C)
    FIntVector Extent; // 0x0014(0x000C)
    float Yaw; // 0x0020(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.MapGridKeyInfo (Size=0x10, Align=0x8)
struct FMapGridKeyInfo {
    TArray<FIntPoint> GridKeyInfos; // 0x0000(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.MapPreview (Size=0x40, Align=0x8)
struct FMapPreview {
    FName MapName; // 0x0000(0x0008)
    TSoftObjectPtr<UTexture2D> PreviewImage; // 0x0008(0x0028)
    FVector2D PreviewImageSize; // 0x0030(0x0008)
    FVector2D PreviewImageCenter; // 0x0038(0x0008)
};

// ScriptStruct /Script/OpenWorldStreaming.MapRedirection (Size=0x18, Align=0x8)
struct FMapRedirection {
    FName MapName; // 0x0000(0x0008)
    FString RelativePath; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.MapReference (Size=0x18, Align=0x8)
struct FMapReference {
    FName MapName; // 0x0000(0x0008)
    TArray<FName> ReferenceMapNames; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.MapSectorArea (Size=0x20, Align=0x8)
struct FMapSectorArea {
    FName MapName; // 0x0000(0x0008)
    TArray<FVector2D> Polygon; // 0x0008(0x0010)
    float DrawZ; // 0x0018(0x0004)
    uint32_t ContentHash; // 0x001C(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.MapServerPhysicsChunkSetting (Size=0x10, Align=0x4)
struct FMapServerPhysicsChunkSetting {
    FName MapName; // 0x0000(0x0008)
    int32_t ChunkNumX; // 0x0008(0x0004)
    int32_t ChunkNumY; // 0x000C(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.OnlySimpleCollisionParams (Size=0x28, Align=0x8)
struct FOnlySimpleCollisionParams {
    int32_t CurrCollisionMipLevel; // 0x0000(0x0004)
    int32_t TotalCollisionMipNum; // 0x0004(0x0004)
    TArray<int32_t> SimpleCollisionMipSizeQuads; // 0x0008(0x0010)
    TArray<float> CollisionMipScale; // 0x0018(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldExecCmdInfo (Size=0x18, Align=0x8)
struct FOpenWorldExecCmdInfo {
    int32_t QualityLevel; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FString> CmdMsgs; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldFoliageScalabilityRowBase (Size=0x148, Align=0x8)
struct FOpenWorldFoliageScalabilityRowBase : public FTableRowBase {
    TSoftObjectPtr<UStaticMesh> FoliageMesh; // 0x0008(0x0028)
    TSoftObjectPtr<UStaticMesh> Level1; // 0x0030(0x0028)
    TSoftObjectPtr<UStaticMesh> Level2; // 0x0058(0x0028)
    TSoftObjectPtr<UStaticMesh> Level3; // 0x0080(0x0028)
    TSoftObjectPtr<UStaticMesh> Level4; // 0x00A8(0x0028)
    TSoftObjectPtr<UStaticMesh> Level5; // 0x00D0(0x0028)
    TSoftObjectPtr<UStaticMesh> Level6; // 0x00F8(0x0028)
    FString Help; // 0x0120(0x0010)
    float Scale1; // 0x0130(0x0004)
    float Scale2; // 0x0134(0x0004)
    float Scale3; // 0x0138(0x0004)
    float Scale4; // 0x013C(0x0004)
    float Scale5; // 0x0140(0x0004)
    float Scale6; // 0x0144(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldFoliageTypeRawData (Size=0x28, Align=0x8)
struct FOpenWorldFoliageTypeRawData {
    FSoftObjectPath MeshType; // 0x0000(0x0018)
    TArray<FSoftObjectPath> OverrideMaterials; // 0x0018(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldFoliageTypeScalabilityRowBase (Size=0x148, Align=0x8)
struct FOpenWorldFoliageTypeScalabilityRowBase : public FTableRowBase {
    TSoftObjectPtr<UFoliageType> FoliageMesh; // 0x0008(0x0028)
    TSoftObjectPtr<UFoliageType> Level1; // 0x0030(0x0028)
    TSoftObjectPtr<UFoliageType> Level2; // 0x0058(0x0028)
    TSoftObjectPtr<UFoliageType> Level3; // 0x0080(0x0028)
    TSoftObjectPtr<UFoliageType> Level4; // 0x00A8(0x0028)
    TSoftObjectPtr<UFoliageType> Level5; // 0x00D0(0x0028)
    TSoftObjectPtr<UFoliageType> Level6; // 0x00F8(0x0028)
    FString Help; // 0x0120(0x0010)
    float Scale1; // 0x0130(0x0004)
    float Scale2; // 0x0134(0x0004)
    float Scale3; // 0x0138(0x0004)
    float Scale4; // 0x013C(0x0004)
    float Scale5; // 0x0140(0x0004)
    float Scale6; // 0x0144(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldProfileArea (Size=0x80, Align=0x8)
struct FOpenWorldProfileArea {
    FString ProfileAreaName; // 0x0000(0x0010)
    FBox2D Bounds; // 0x0010(0x0014)
    int32_t ProfilePointNum; // 0x0024(0x0004)
    int32_t ProfileHydrantPointNum; // 0x0028(0x0004)
    bool bOverAllArea; // 0x002C(0x0001)
    uint8_t Pad_00[0x3]; // 0x002D(0x0003)
    TArray<FString> SubProfileAreaNames; // 0x0030(0x0010)
    TArray<FString> RequestLevels; // 0x0040(0x0010)
    TArray<FVector> ProfileLevelPositions; // 0x0050(0x0010)
    TArray<FVector> ProfileHydrantPositions; // 0x0060(0x0010)
    TArray<FTransform> DumpRenderDetailPositions; // 0x0070(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldProfileCustomSamplePos (Size=0x18, Align=0x4)
struct FOpenWorldProfileCustomSamplePos {
    FVector Position; // 0x0000(0x000C)
    FRotator Rotation; // 0x000C(0x000C)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingCollection (Size=0x3F0, Align=0x8)
struct FOpenWorldStreamingCollection {
    TEnumAsByte<EOpenWorldStreamingImportance> ShowingImportance; // 0x0000(0x0001)
    uint8_t Pad_00[0x3]; // 0x0001(0x0003)
    FIntPoint AssetProgress; // 0x0004(0x0008)
    uint8_t Pad_01[0x4]; // 0x000C(0x0004)
    TSet<UOpenWorldStreamingLevel*> MarkingLevels; // 0x0010(0x0050)
    TSet<UOpenWorldStreamingLevel*> MarkedLevels; // 0x0060(0x0050)
    TSet<UOpenWorldStreamingLevel*> DelayMarkedLevels; // 0x00B0(0x0050)
    TSet<UOpenWorldStreamingLevel*> ShownLevels; // 0x0100(0x0050)
    TSet<UOpenWorldStreamingLevel*> HiddenLevels; // 0x0150(0x0050)
    TSet<UOpenWorldStreamingLevel*> ShowingLevels; // 0x01A0(0x0050)
    TSet<UOpenWorldStreamingLevel*> HidingLevels; // 0x01F0(0x0050)
    TSet<UOpenWorldStreamingLevel*> PendingLevels; // 0x0240(0x0050)
    TSet<UOpenWorldStreamingLevel*> ProgressLevels; // 0x0290(0x0050)
    TSet<UOpenWorldStreamingLevel*> LODLevels; // 0x02E0(0x0050)
    TMap<FName, UOpenWorldStreamingLevel*> RegisteredLevels; // 0x0330(0x0050)
    float PendingStartSeconds; // 0x0380(0x0004)
    uint8_t Pad_02[0x6C]; // 0x0384(0x006C)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingZoom (Size=0x90, Align=0x10)
struct FOpenWorldStreamingZoom {
    float FOV; // 0x0000(0x0004)
    float DelaySeconds; // 0x0004(0x0004)
    float ZoomRate; // 0x0008(0x0004)
    FRotator ViewRotation; // 0x000C(0x000C)
    FIntPoint Viewport; // 0x0018(0x0008)
    FMatrix ViewProjection; // 0x0020(0x0040)
    FBox2D FrustumBounds; // 0x0060(0x0014)
    FBox FrustumBounds3D; // 0x0074(0x001C)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingContext (Size=0x160, Align=0x10)
struct FOpenWorldStreamingContext {
    bool bFrozen; // 0x0000(0x0001)
    bool bDirty; // 0x0001(0x0001)
    uint8_t Pad_00[0x2]; // 0x0002(0x0002)
    float HidingDelaySeconds; // 0x0004(0x0004)
    float StreamingUpdateDistSquared; // 0x0008(0x0004)
    bool bShowingImportance; // 0x000C(0x0001)
    uint8_t Pad_01[0x3]; // 0x000D(0x0003)
    int32_t Quality; // 0x0010(0x0004)
    uint8_t Pad_02[0x4]; // 0x0014(0x0004)
    FString Switch; // 0x0018(0x0010)
    TArray<FVector> FocusPositions; // 0x0028(0x0010)
    TArray<FVector> ResidentFocusPositions; // 0x0038(0x0010)
    uint8_t Pad_03[0x18]; // 0x0048(0x0018)
    FOpenWorldStreamingZoom Zoom; // 0x0060(0x0090)
    float LastUpdateSeconds; // 0x00F0(0x0004)
    FVector ViewLocation; // 0x00F4(0x000C)
    TWeakObjectPtr<AActor> ViewTarget; // 0x0100(0x0008)
    TWeakObjectPtr<AActor> OverrideViewTarget; // 0x0108(0x0008)
    FVector ForcedPosition; // 0x0110(0x000C)
    FRotator ForcedRotator; // 0x011C(0x000C)
    bool bForcedViewTargetTransform; // 0x0128(0x0001)
    bool bFlushUnloadedLevels; // 0x0129(0x0001)
    uint8_t Pad_04[0x6]; // 0x012A(0x0006)
    TArray<float> RequestedGlobalStreamingScales; // 0x0130(0x0010)
    TArray<float> RequestedStreamingScales; // 0x0140(0x0010)
    TArray<FName> RequestedStreamingScaleMaps; // 0x0150(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingLODDistance (Size=0xC, Align=0x4)
struct FOpenWorldStreamingLODDistance {
    int32_t LOD0; // 0x0000(0x0004)
    int32_t LOD1; // 0x0004(0x0004)
    int32_t Bias; // 0x0008(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingLayerDesc (Size=0x40, Align=0x8)
struct FOpenWorldStreamingLayerDesc {
    TSoftClassPtr<UOpenWorldStreamingLayer> Class; // 0x0000(0x0028)
    FName Name; // 0x0028(0x0008)
    TArray<FString> Properties; // 0x0030(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingStageLayerSetting (Size=0x48, Align=0x8)
struct FOpenWorldStreamingStageLayerSetting {
    FName Name; // 0x0000(0x0008)
    FOpenWorldStreamingLayerDesc LayerOverride; // 0x0008(0x0040)
};

// ScriptStruct /Script/OpenWorldStreaming.StagedConsoleVariable (Size=0x20, Align=0x8)
struct FStagedConsoleVariable {
    FString ConsoleVariableName; // 0x0000(0x0010)
    TArray<FString> Values; // 0x0010(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StagedConsoleCommands (Size=0x28, Align=0x8)
struct FStagedConsoleCommands {
    int32_t QualityLevel; // 0x0000(0x0004)
    uint8_t Pad_00[0x4]; // 0x0004(0x0004)
    TArray<FString> Commands; // 0x0008(0x0010)
    TArray<FString> ExitCommands; // 0x0018(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.OpenWorldStreamingStageSetting (Size=0x48, Align=0x8)
struct FOpenWorldStreamingStageSetting {
    FName Name; // 0x0000(0x0008)
    TArray<float> QualityHidingDelay; // 0x0008(0x0010)
    TArray<float> QualityUpdateDistance; // 0x0018(0x0010)
    TArray<FStagedConsoleCommands> ExecCommands; // 0x0028(0x0010)
    TArray<FStagedConsoleVariable> ExecConsoleVariables; // 0x0038(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.SourceInstance (Size=0x30, Align=0x8)
struct FSourceInstance {
    TSoftObjectPtr<UObject> Source; // 0x0000(0x0028)
    bool bSkipBuild; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
};

// ScriptStruct /Script/OpenWorldStreaming.SpecialStreamingUpdateDistGroup (Size=0xC, Align=0x4)
struct FSpecialStreamingUpdateDistGroup {
    FName GroupName; // 0x0000(0x0008)
    float StreamingUpdateDistance; // 0x0008(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingCVarConfigItem (Size=0x48, Align=0x8)
struct FStreamingCVarConfigItem {
    uint8_t Pad_00[0x48]; // 0x0000(0x0048)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingCVarConfigRow (Size=0x60, Align=0x8)
struct FStreamingCVarConfigRow : public FTableRowBase {
    FString SectionName; // 0x0008(0x0010)
    FLinearColor SectionColor; // 0x0018(0x0010)
    FString ItemName; // 0x0028(0x0010)
    FString CVarName; // 0x0038(0x0010)
    float MinValue; // 0x0048(0x0004)
    float MaxValue; // 0x004C(0x0004)
    FString ValueFormat; // 0x0050(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingCommandConfigItem (Size=0x20, Align=0x8)
struct FStreamingCommandConfigItem {
    uint8_t Pad_00[0x20]; // 0x0000(0x0020)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingConfigOverrideValues (Size=0x18, Align=0x8)
struct FStreamingConfigOverrideValues {
    FString Parameter; // 0x0000(0x0010)
    int32_t StreamingPriority; // 0x0010(0x0004)
    uint8_t Pad_00[0x4]; // 0x0014(0x0004)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingConfigOverride (Size=0x10, Align=0x8)
struct FStreamingConfigOverride {
    TArray<FStreamingConfigOverrideValues> LevelOfConfigs; // 0x0000(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingGuiCVarConfigRow (Size=0x60, Align=0x8)
struct FStreamingGuiCVarConfigRow : public FTableRowBase {
    FString SectionName; // 0x0008(0x0010)
    FLinearColor SectionColor; // 0x0018(0x0010)
    FString ItemName; // 0x0028(0x0010)
    FString CVarName; // 0x0038(0x0010)
    float MinValue; // 0x0048(0x0004)
    float MaxValue; // 0x004C(0x0004)
    FString ValueFormat; // 0x0050(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingGuiCommandConfigRow (Size=0x48, Align=0x8)
struct FStreamingGuiCommandConfigRow : public FTableRowBase {
    FString SectionName; // 0x0008(0x0010)
    FLinearColor SectionColor; // 0x0018(0x0010)
    FString ItemName; // 0x0028(0x0010)
    FString CommandName; // 0x0038(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingLayerDesc (Size=0x48, Align=0x8)
struct FStreamingLayerDesc {
    FName GroupName; // 0x0000(0x0008)
    int32_t LayerPriority; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FLayerParamsGroup> LayerParameters; // 0x0010(0x0010)
    bool bClient; // 0x0020(0x0001)
    bool bClientDefaultLoad; // 0x0021(0x0001)
    bool bNotifyServer; // 0x0022(0x0001)
    bool bDynamicLoading; // 0x0023(0x0001)
    bool bServer; // 0x0024(0x0001)
    bool bServerDefaultLoad; // 0x0025(0x0001)
    uint8_t Pad_01[0x2]; // 0x0026(0x0002)
    TSubclassOf<UStreamingLayer> LayerClass; // 0x0028(0x0008)
    uint8_t Pad_02[0x18]; // 0x0030(0x0018)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingLayerSwitch (Size=0x18, Align=0x8)
struct FStreamingLayerSwitch {
    FName Name; // 0x0000(0x0008)
    TArray<FString> Layers; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingLevelInfo (Size=0x20, Align=0x8)
struct FStreamingLevelInfo {
    int32_t LevelIndex; // 0x0000(0x0004)
    int32_t LevelStreamingParallelNum; // 0x0004(0x0004)
    int32_t StreamingUpdateDistance; // 0x0008(0x0004)
    uint8_t Pad_00[0x4]; // 0x000C(0x0004)
    TArray<FString> DisabledLayers; // 0x0010(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingLevelOctData (Size=0x28, Align=0x8)
struct FStreamingLevelOctData {
    FBoxSphereBounds Bounds; // 0x0000(0x001C)
    uint8_t Pad_00[0x4]; // 0x001C(0x0004)
    UOpenWorldStreamingLevel* Level; // 0x0020(0x0008)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingSection (Size=0x58, Align=0x8)
struct FStreamingSection {
    uint8_t Pad_00[0x58]; // 0x0000(0x0058)
};

// ScriptStruct /Script/OpenWorldStreaming.StreamingStreamingLayerConfigItem (Size=0x30, Align=0x8)
struct FStreamingStreamingLayerConfigItem {
    uint8_t Pad_00[0x30]; // 0x0000(0x0030)
};

// ScriptStruct /Script/OpenWorldStreaming.UnbuiltGroupsForScene (Size=0x18, Align=0x8)
struct FUnbuiltGroupsForScene {
    FName MapName; // 0x0000(0x0008)
    TArray<FName> UnbuiltGroups; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.WorldTileFolder (Size=0x18, Align=0x8)
struct FWorldTileFolder {
    FName Group; // 0x0000(0x0008)
    FString Folder; // 0x0008(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.WorldTileDirectory (Size=0x30, Align=0x8)
struct FWorldTileDirectory {
    FDirectoryPath Path; // 0x0000(0x0010)
    TArray<FName> Groups; // 0x0010(0x0010)
    TArray<FWorldTileFolder> Folders; // 0x0020(0x0010)
};

// ScriptStruct /Script/OpenWorldStreaming.WorldTileFilter (Size=0x30, Align=0x8)
struct FWorldTileFilter {
    uint8_t Pad_00[0x8]; // 0x0000(0x0008)
    TArray<FWorldTileDirectory> Directories; // 0x0008(0x0010)
    uint8_t Pad_01[0x18]; // 0x0018(0x0018)
};

// ScriptStruct /Script/OpenWorldStreaming.WorldTileFolderExtra (Size=0x20, Align=0x8)
struct FWorldTileFolderExtra {
    FName Folder; // 0x0000(0x0008)
    FName Layer; // 0x0008(0x0008)
    TArray<FString> ExclusionWildcards; // 0x0010(0x0010)
};

} // namespace SDK
