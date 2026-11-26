#pragma once
// Package: /Script/GeneBatchBlueprintGlue
#include "BasicTypes.hpp"
#include "GeneBatchBlueprintGlue_structs.hpp"

namespace SDK {

class AActor;
class UActorComponent;
class UBlueprintFunctionLibrary;
class UDataTable;
class UGeneBatchPOISettingsObject;
class UGeneBatchSettingsObject;
class ULevel;
class UMaterialInterface;
class UObject;
class UPrimitiveComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UTexture2D;
class UWorld;
struct FBatchConfig;
struct FBox;
struct FGeneBatchAnalyzeHLODSettings;
struct FGeneBatchAtlasCountDetails;
struct FGeneBatchCustomLevelFilterContext;
struct FGeneBatchMaterialInputData;
struct FGeneBatchMergeInputInfo;
struct FGeneBatchMergeResultComponentInfo;
struct FGeneBatchMergeResultInfo;
struct FGeneBatchPOI;
struct FGeneBatchPOIInputData;
struct FGeneBatchParameterOptimizationConfig;
struct FGeneBatchSMCInputData;
struct FGeneBatchStaticMeshComponentArray;
struct FGeneBatchStaticMeshMergeInfo;
struct FGeneBatchTableRowResultHLODData;
struct FGeneBatchTableRowResultMergeDrawSection;
struct FGeneBatchTableRowResultMesh;
struct FGeneBatchTheme;
struct FIntPoint;
struct FLocalLightGroupBakeFilterInfo;
struct FMaterialFilterInfo;
struct FStaticMeshMergeInfo;
struct FVector;
enum class EComponentMobility : uint8_t;
enum class EPixelFormat : uint8_t;
enum class EVertexColorChannel : uint8_t;

// Class /Script/GeneBatchBlueprintGlue.BatchHelper (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12809DCC)
class UBatchHelper : public UObject {
public:

    TArray<FStaticMeshMergeInfo> BatchWorld(const TArray<UStaticMeshComponent*>& InStaticMeshComps, const FBatchConfig& BatchSetting); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E1FCFC
    void ClearBatchData(FString BatchDataPath); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E1FD3C
    void DrawTextureToScreen(UTexture2D* Texture2D); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E1FD7C
    TArray<FLocalLightGroupBakeFilterInfo> FilterByLocalLightGroupBake(const TArray<UStaticMeshComponent*>& InStaticMeshComps); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E1FDBC
    TArray<FMaterialFilterInfo> FilterByMaterial(const TArray<UStaticMeshComponent*>& InStaticMeshComps); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E1FDFC
    TArray<UStaticMeshComponent*> FilterByMeshAssetsTags(const TArray<UStaticMeshComponent*>& InStaticMeshComps, const TArray<FName>& InBlockTags); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E1FE3C
    TArray<UStaticMeshComponent*> FilterByMobility(const TArray<UStaticMeshComponent*>& InStaticMeshComps, TEnumAsByte<EComponentMobility> Mobility); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E1FE7C
    TArray<UStaticMeshComponent*> FilterByReplicated(const TArray<UStaticMeshComponent*>& InStaticMeshComps, bool Replicated); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E1FEBC
    TArray<UStaticMeshComponent*> FilterByValidMesh(const TArray<UStaticMeshComponent*>& InStaticMeshComps); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E1FEFC
    TArray<UStaticMeshComponent*> FilterByVirtualTextureDeco(const TArray<UStaticMeshComponent*>& InStaticMeshComps); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E1FF3C
    TArray<UStaticMeshComponent*> FilterByVolume(const TArray<UStaticMeshComponent*>& InStaticMeshComps, float VolumeLimit); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E1FF7C
};

// Class /Script/GeneBatchBlueprintGlue.GeneBatchBlueprintGlue (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848CD0)
class UGeneBatchBlueprintGlue : public UBlueprintFunctionLibrary {
public:

    void AppendInputLevels(const TArray<ULevel*>& GridLevels); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E200BC
    AActor* BatchStaticMeshActors(TArray<UStaticMeshComponent*> InStaticMeshComponents, AActor* InOutParentActor); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E200FC
    void CalculateCombinedSMCTags(const TArray<UStaticMeshComponent*>& InSMCs, const TArray<FName>& InSortedMergableTags, UStaticMesh* OutSM); // Flags=0x04420401, ParamsSize=0x28, Z_Construct=0x12E2013C
    TArray<FName> CalculateCombinedSMTags(const TArray<UStaticMesh*>& InSMs, const TArray<FName>& InSortedMergableTags); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E2017C
    void CastToSMC(const TArray<UActorComponent*>& InComps, TArray<UStaticMeshComponent*>& OutSMCs); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E201BC
    bool CheckMaterialMergeableInSettings(UGeneBatchSettingsObject* SettingsObject, UMaterialInterface* Material); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E201FC
    UGeneBatchSettingsObject* ClusterISMs(const TArray<FGeneBatchSMCInputData>& InSMCInputData, int32_t MinISMNum, float ExpectedBoundSize); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E2023C
    TArray<FGeneBatchMaterialInputData> CollectMergeableMaterialsInTheme(UGeneBatchPOISettingsObject* POISettingsObject, const FGeneBatchTheme& Theme, const TArray<FGeneBatchSMCInputData>& InSMCs, TArray<FGeneBatchSMCInputData>& OutMergeableSMCs); // Flags=0x04422401, ParamsSize=0x78, Z_Construct=0x12E2027C
    TArray<UGeneBatchSettingsObject*> CollectReferencedSettingsObjects(UGeneBatchSettingsObject* SettingsObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E202BC
    UGeneBatchSettingsObject* CreateAnalyzeSettingObject(FString InAnalyzeBasePath, int32_t InQuality, UGeneBatchPOISettingsObject* POISettings, int32_t InPOIIndex, int32_t InThemeIndex, bool bInAutoLoadTable, int32_t InStartHLODLevel); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E202FC
    FGeneBatchParameterOptimizationConfig CreateGeneBatchParameterOptimizationConfig(UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12E2033C
    void CreateHLODISM(const FGeneBatchTableRowResultHLODData& HLOD, FGeneBatchStaticMeshMergeInfo& NewStaticMeshMergeInfo); // Flags=0x04422401, ParamsSize=0x2B0, Z_Construct=0x12E2037C
    bool CustomLevelFilter(FString LevelPath, FBox Box, UWorld* World, const TArray<FName>& BuildGameplayAreas, bool bRebuild, bool bAnalyzeOnly, FGeneBatchCustomLevelFilterContext& Context); // Flags=0x04C22401, ParamsSize=0xD8, Z_Construct=0x12E203BC
    void DirectMerge(const TArray<UStaticMeshComponent*>& InStaticMeshComponents, FString InSavePath, int32_t DesiredAtlasResolution, TArray<FGeneBatchMergeResultInfo>& OutMergeResultInfos, int32_t AtlasGroupKey); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E203FC
    void DirectMergeMeshes(const TArray<UStaticMeshComponent*>& InStaticMeshComponents, FString InSavePath, int32_t DesiredAtlasResolution, TArray<FGeneBatchMergeResultInfo>& OutMergeResultInfos); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2043C
    void DirectMergeMultipleMeshes(const TArray<FGeneBatchMergeInputInfo>& InMergeInputInfos, FString InSavePath, int32_t DesiredAtlasResolution, TEnumAsByte<EPixelFormat> DesiredPixelFormat, TArray<FGeneBatchMergeResultComponentInfo>& OutMergeResultComponentInfos); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2047C
    void FindAndLoadAllRuntimeComponent(UWorld* World); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E204BC
    TArray<UPrimitiveComponent*> FindLeafHLODChildrenCurrent(UWorld* World, UPrimitiveComponent* PrimitiveComponent); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E204FC
    UGeneBatchPOISettingsObject* FindPOISettingObject(FString InAnalyzeBasePath); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E2053C
    UGeneBatchPOISettingsObject* FindPOISettingsGloballyByPOINames(const TArray<FName>& POIName); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E2057C
    void GeneBatchAddAnalyzeData(FString GridKey, const TArray<FGeneBatchSMCInputData>& InSMCInputData, UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E205BC
    void GeneBatchAddAnalyzeDataDeprecated(FString InLevelName, const TArray<UStaticMeshComponent*>& InSMC, UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E205FC
    void GeneBatchAddAnalyzeDataWithMergeableMaterials(FString GridKey, const TArray<FGeneBatchSMCInputData>& InSMCInputData, const TArray<FGeneBatchMaterialInputData>& InMaterialInputData, UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2063C
    void GeneBatchAnalyze(UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E2067C
    void GeneBatchAnalyzeRaw(int32_t GenerationNum, int32_t IndividualNum, bool bEnableStatsObjective, bool bEnableStatsIndividual, bool bEnableMultithread, UDataTable* DrawSectionResultDataTable, UDataTable* MeshResultDataTable, UDataTable* TextureResultDataTable, UDataTable* AtlasResultDataTable, UDataTable* CanNotMergeDrawSectionTable, UDataTable* CanMergeDrawSectionTable); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E206BC
    void GeneBatchBakeAtlas(UGeneBatchSettingsObject* InSettingsObject, bool bRebuild); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E206FC
    void GeneBatchBakeMIDs(UGeneBatchSettingsObject* InSettingsObject, FString InBakedMaterialPath, FString InBakedMeshesPath, UDataTable* InAllowAnalyzeDataTable, UDataTable* InPrimitiveInstanceDataDataTable, UDataTable* AtlasResultDataTable, UDataTable* DrawSectionResultDataTable, UDataTable* DrawSectionFinalResultDataTable, UDataTable* ResultHLODDataTable, UDataTable* InResultMeshDataTable, UDataTable* InResultMaterialDataTable); // Flags=0x04022401, ParamsSize=0x68, Z_Construct=0x12E207BC
    void GeneBatchBakeMeshes(UGeneBatchSettingsObject* InSettingsObject, bool bRebuild); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E2073C
    void GeneBatchBakeMeshesMultiProcess(FString BakedMeshesPath, UDataTable* InAllowAnalyzeDataTable, UDataTable* InPrimitiveInstanceDataDataTable, UDataTable* AtlasResultDataTable, UDataTable* DrawSectionResultDataTable, UDataTable* DrawSectionFinalResultDataTable); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E2077C
    bool GeneBatchCheckBoxIntersectsPOI(UGeneBatchPOISettingsObject* InPOISettings, const TArray<FName>& BuildGameplayAreas, const FBox& Box); // Flags=0x04C22401, ParamsSize=0x38, Z_Construct=0x12E207FC
    void GeneBatchClearUsedStaticMeshComponents(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E2083C
    void GeneBatchCollectShouldLoadAndBuildPOIsAndThemes(UGeneBatchPOISettingsObject* InPOISettings, const TArray<FName>& BuildGameplayAreas, TArray<FName>& ShouldBuildThemes, TArray<FName>& ShouldBuildPOIs, TArray<FName>& ShouldLoadPOIs, TArray<FName>& ShouldLoadGameplayAreas, bool bKeepValid, bool bPrintLog); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x12E2087C
    void GeneBatchCreateAllBakedMeshComponents(FString InLevelKey, const TArray<FGeneBatchSMCInputData>& InSMCInputData, UGeneBatchSettingsObject* InSettings, TArray<FGeneBatchStaticMeshMergeInfo>& OutBakedMeshInfo); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E208BC
    void GeneBatchCreateBakedMeshComponent(FString LevelKey, const TArray<FGeneBatchSMCInputData>& InSMCInputData, UGeneBatchSettingsObject* InSettings, TArray<FGeneBatchStaticMeshMergeInfo>& BakedMeshInfo); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E208FC
    void GeneBatchCreateBakedMeshComponentDeprecated(FString LevelKey, TArray<UStaticMeshComponent*> StaticMeshComponents, UGeneBatchSettingsObject* InSettings, TArray<FGeneBatchStaticMeshMergeInfo>& BakedMeshInfo); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2093C
    void GeneBatchCreateRuntimeBakedMeshComponents(FString LevelKey, const TArray<FGeneBatchSMCInputData>& InSMCInputData, UGeneBatchSettingsObject* InSettings, TArray<FGeneBatchStaticMeshMergeInfo>& BakedMeshInfo); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E2097C
    void GeneBatchCreateRuntimeBakedMeshComponentsDeprecated(FString LevelKey, TArray<UStaticMeshComponent*> StaticMeshComponents, UGeneBatchSettingsObject* InSettings, TArray<FGeneBatchStaticMeshMergeInfo>& BakedMeshInfo); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E209BC
    void GeneBatchGenerateAnalyzeDataForPendingLevels(UGeneBatchSettingsObject* InSettingsObject, TArray<FString>& OutDirtyLevelPaths, bool bSaveResult, bool bRebuild); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E209FC
    void GeneBatchPreAnalyze(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E20A3C
    void GeneBatchReBakeMeshes(UGeneBatchSettingsObject* InSettingsObject, const TArray<FGeneBatchTableRowResultHLODData>& InHLODData, const TArray<FGeneBatchTableRowResultMesh>& InMeshData, TArray<FGeneBatchTableRowResultMergeDrawSection> InMergeDrawSections, bool bReplace, TArray<UObject*>& OutDirtyPackages); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E20A7C
    void GeneBatchSaveConvertedPrimitives(const TMap<TSoftObjectPtr<UPrimitiveComponent>, TSoftObjectPtr<UPrimitiveComponent>>& GenerationMapReversed, UGeneBatchSettingsObject* GeneBatchSettings); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E20ABC
    void GeneBatchSetLazyLODParentComponent(const TMap<TSoftObjectPtr<UPrimitiveComponent>, TSoftObjectPtr<UPrimitiveComponent>>& ConvertedPrimitivesMap); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E20AFC
    void GeneBatchSplitPOIAnalyzeData(UGeneBatchPOISettingsObject* InPOISettings, const TArray<FGeneBatchSMCInputData>& InSMCInputData, const TArray<FName>& BuildGameplayAreas, TArray<FGeneBatchPOIInputData>& OutPOIInputData); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E20B3C
    void GeneBatchUpdatePrimitiveHLODParentMap(const TMap<TSoftObjectPtr<UPrimitiveComponent>, TSoftObjectPtr<UPrimitiveComponent>>& ConvertedPrimitivesMap, UDataTable* InOutGeneBatchPrimitiveHLODParentDataTable); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E20B7C
    void GeneJointBatchAnalyze(UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E20BBC
    void GeneJointBatchAnalyzeRaw(int32_t GenerationNum, int32_t IndividualNum, FGeneBatchAnalyzeHLODSettings GeneBatchAnalyzeSettings, UGeneBatchSettingsObject* GeneBatchSettingsObject, bool bEnableStatsObjective, bool bEnableStatsIndividual, bool bEnableMultithread, UDataTable* DrawSectionResultDataTable, UDataTable* MeshResultDataTable, UDataTable* TextureResultDataTable, UDataTable* AtlasResultDataTable, UDataTable* CanNotMergeDrawSectionTable, UDataTable* CanMergeDrawSectionTable, UDataTable* PrimitiveInstanceDataDataTable, UDataTable* HLODResultDataTable, UDataTable* MergeFailureDataTable, UDataTable* InWhyNotBatchStatsDataTable); // Flags=0x04022401, ParamsSize=0x140, Z_Construct=0x12E20BFC
    void GeneJointBatchParameterOptimization(UGeneBatchSettingsObject* InSettingsObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E20C3C
    void GeneJointBatchParameterOptimizationRaw(int32_t GenerationNum, int32_t IndividualNum, FGeneBatchAnalyzeHLODSettings GeneBatchAnalyzeSettings, UGeneBatchSettingsObject* GeneBatchSettingsObject, bool bEnableStatsObjective, bool bEnableStatsIndividual, bool bEnableMultithread, FGeneBatchParameterOptimizationConfig ParameterOptimizationConfigs, UDataTable* ParameterOptimizationDataTable); // Flags=0x04022401, ParamsSize=0x138, Z_Construct=0x12E20C7C
    void GeneJointBatchParameterOptimizationWithConfig(UGeneBatchSettingsObject* InSettingsObject, FGeneBatchParameterOptimizationConfig ParameterOptimizationConfig); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12E20CBC
    void GeneSplitBatchAnalyze(UGeneBatchSettingsObject* InSettingsObject, bool bSaveResult); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E20D3C
    void GeneSplitBatchAnalyzeRaw(UGeneBatchSettingsObject* GeneBatchSettingsObject); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E20D7C
    void GeneUnionBatchAnalyzeRaw(int32_t GenerationNum, int32_t IndividualNum, FGeneBatchAnalyzeHLODSettings GeneBatchAnalyzeSettings, bool bEnableStatsObjective, bool bEnableStatsIndividual, bool bEnableMultithread, UDataTable* DrawSectionResultDataTable, UDataTable* MeshResultDataTable, UDataTable* TextureResultDataTable, UDataTable* AtlasResultDataTable, UDataTable* CanNotMergeDrawSectionTable, UDataTable* CanMergeDrawSectionTable, UDataTable* PrimitiveInstanceDataDataTable, UDataTable* HLODResultDataTable); // Flags=0x04022401, ParamsSize=0x128, Z_Construct=0x12E20DBC
    UDataTable* GenerateGeneBatchRuntimeDataTable(UDataTable* InOutAtlasResultDataTable, UDataTable* InResultHLODDataTable, UDataTable* InDrawSectionFinalResultDataTable, UDataTable* InOutGeneBatchTextureAtlasDataTable, UDataTable* InOutGeneBatchStaticMeshDataTable, UDataTable* InOutGeneBatchMeshComponentDataTable, UDataTable* InOutGeneBatchStaticMeshProxyInputDataTable, int32_t InQuality); // Flags=0x04022401, ParamsSize=0x48, Z_Construct=0x12E20CFC
    FString GetAnalyzeBasePathOfPOI(UWorld* World, const FGeneBatchPOI& POI, FString InSubspace); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E20DFC
    FString GetAnalyzeBasePathOfTheme(UWorld* World, const FGeneBatchTheme& Theme, FString InSubspace); // Flags=0x14422401, ParamsSize=0x68, Z_Construct=0x12E20E3C
    FString GetAnalyzeBasePathOfWorld(UWorld* World, FString InSubspace); // Flags=0x14022401, ParamsSize=0x28, Z_Construct=0x12E20E7C
    int32_t GetAtlasMapCount(UGeneBatchSettingsObject* SettingsObject, FGeneBatchAtlasCountDetails& AtlasCountDetails); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E20EBC
    int32_t GetAtlasMapCountInGameplayArea(FString LevelName, FName GameplayAreaName, FGeneBatchAtlasCountDetails& AtlasCountDetails); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E20EFC
    int32_t GetAtlasMapCountInPOI(FString LevelName, FName POIName, FGeneBatchAtlasCountDetails& AtlasCountDetails); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E20F3C
    TArray<FName> GetGameplayAreas(FString LevelName); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E20F7C
    TArray<int32_t> GetMaterialUsedTextureCoordinates(UMaterialInterface* Material); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E20FBC
    TArray<FName> GetPOIsInGameplayArea(FString LevelName, FName GameplayArea); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E20FFC
    bool POISettingsContainPOIs(UGeneBatchPOISettingsObject* POISettings, const TArray<FName>& POINames); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E2103C
    FIntPoint PositionToGridKeyDelegate__DelegateSignature(FVector Position); // Flags=0x00920000, ParamsSize=0x14, Z_Construct=0x113253CC
    bool PrepareBuildGridComponents(const TArray<UStaticMeshComponent*>& InComponents, const TArray<UGeneBatchSettingsObject*>& InGeneBatchSettingsObjects, float GridLength, TMap<FIntPoint, FGeneBatchStaticMeshComponentArray>& OutGridComponents); // Flags=0x04422401, ParamsSize=0x80, Z_Construct=0x12E2107C
    void SendImageToCompanyChat(FString URL, FString PNGFilename); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E210BC
    void SendMessageToCompanyChat(FString URL, FString Content); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E210FC
    void SwapVertexColorChannelForStaticMesh(UStaticMesh* StaticMesh, UMaterialInterface* MaterialInterface, EVertexColorChannel VertexColorChannel1, EVertexColorChannel VertexColorChannel2, UDataTable* SwapVertexColorObjectDataTable, bool bUseUE4Method); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E2113C
    void SwapVertexColorChannelForStaticMeshComponent(UStaticMeshComponent* InStaticMeshComponent, UMaterialInterface* MaterialInterface, EVertexColorChannel VertexColorChannel1, EVertexColorChannel VertexColorChannel2, bool bApplyToStaticMesh, bool bApplyToComponent, UDataTable* SwapVertexColorObjectDataTable); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E2117C
    bool TryCreateGeneBatchRuntime(UWorld* World, UGeneBatchSettingsObject* InSettingObject); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E211BC
};

} // namespace SDK
