#pragma once
// Package: /Script/GeneBatch
#include "BasicTypes.hpp"
#include "GeneBatch_structs.hpp"

namespace SDK {

class AActor;
class AVolume;
class UBlueprintFunctionLibrary;
class UDataTable;
class UDecalComponent;
class UDeveloperSettings;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UObject;
class UStaticMesh;
struct FGeneAtlasResultAtlas;
struct FGeneAtlasResultMap;
struct FGeneBatchAnalyzeHLODSettings;
struct FGeneBatchPOI;
struct FGeneBatchTableRowResultHLODData;
struct FGeneBatchTableRowResultMesReuseLOD;
struct FGeneBatchTableRowResultMeshReuseKey;
struct FGeneBatchTableRowWhyNotBatchStats;
struct FGeneBatchTheme;
enum class EGeneBatchBakeMethod : uint8_t;
enum class TextureGroup : uint8_t;

// Class /Script/GeneBatch.DeveloperSettingsWithSubsettings (Size=0x88, Align=0x8, Flags=0x001000A1, StaticClass=0x8B310F0)
class UDeveloperSettingsWithSubsettings : public UDeveloperSettings {
public:
    uint8_t Pad_00[0x50]; // 0x0038(0x0050)
};

// Class /Script/GeneBatch.GeneBatchDefaultSettings (Size=0x1A8, Align=0x8, Flags=0x001000A6, StaticClass=0x12C96364)
class UGeneBatchDefaultSettings : public UDeveloperSettings {
public:
    TSoftObjectPtr<UGeneBatchSettingsObject> GeneBatchSettingsObject; // 0x0038(0x0028)
    FString EditorBlueprintsPath; // 0x0060(0x0010)
    TArray<FString> EnablePlatforms; // 0x0070(0x0010)
    TArray<FString> AnalysisPlatforms; // 0x0080(0x0010)
    bool bForceSlowCheck; // 0x0090(0x0001)
    uint8_t Pad_00[0x7]; // 0x0091(0x0007)
    TArray<TEnumAsByte<TextureGroup>> AnisotropicTextureGroups; // 0x0098(0x0010)
    TArray<FName> StreamingLayers; // 0x00A8(0x0010)
    TMap<FName, float> GridStreamingLayerSizes; // 0x00B8(0x0050)
    TArray<FName> OverrideGridStreamingLayerSizeMapName; // 0x0108(0x0010)
    TMap<FName, float> OverrideGridStreamingLayerSizes; // 0x0118(0x0050)
    bool bEnableFuzzyMatchingInGeneBatchSettings; // 0x0168(0x0001)
    uint8_t Pad_01[0x7]; // 0x0169(0x0007)
    TArray<TSoftObjectPtr<UGeneBatchPOISettingsObject>> AllPOISettingsObjects; // 0x0170(0x0010)
    TSoftClassPtr<UObject> AutoCreationMethod; // 0x0180(0x0028)
};

// Class /Script/GeneBatch.GeneBatchInfo (Size=0x38, Align=0x8, Flags=0x000000A0, StaticClass=0x12A604EC)
class UGeneBatchInfo : public UObject {
public:
    UStaticMesh* StaticMesh; // 0x0028(0x0008)
    int32_t LODIndex; // 0x0030(0x0004)
    int32_t SectionIndex; // 0x0034(0x0004)
};

// Class /Script/GeneBatch.GeneBatchLibrary (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x12848BFC)
class UGeneBatchLibrary : public UBlueprintFunctionLibrary {
public:

    bool RegexSearch(FString InString, FString InRegexPattern, const int32_t BeginIndex, const int32_t EndIndex); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E1DB7C
    bool RegexSearchCapture(FString InString, FString InRegexPattern, const TArray<int32_t>& InCaptureIndex, TArray<FString>& OutCaptureGroup, const int32_t BeginIndex, const int32_t EndIndex); // Flags=0x04422401, ParamsSize=0x50, Z_Construct=0x12E1DBBC
};

// Class /Script/GeneBatch.GeneBatchPOISettingsObject (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12809D00)
class UGeneBatchPOISettingsObject : public UObject {
public:
    TArray<FGeneBatchPOI> POIs; // 0x0028(0x0010)
    TArray<FGeneBatchTheme> Themes; // 0x0038(0x0010)

    TArray<UGeneBatchSettingsObject*> GetPOIGeneBatchSettings(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E1DCFC
};

// Class /Script/GeneBatch.GeneBatchPOIVolume (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x128D0334)
class AGeneBatchPOIVolume : public AVolume {
public:
    UGeneBatchPOISettingsObject* POISettingsObject; // 0x03A8(0x0008)
    FName POIName; // 0x03B0(0x0008)
    int32_t AreaIndex; // 0x03B8(0x0004)
    FName GameplayAreaName; // 0x03BC(0x0008)
    uint8_t Pad_00[0x4]; // 0x03C4(0x0004)
    UDecalComponent* DecalComponent; // 0x03C8(0x0008)
    UMaterialInstanceDynamic* DecalMaterialInstance; // 0x03D0(0x0008)
    uint8_t Pad_01[0x8]; // 0x03D8(0x0008)

    void UpdateLevelGeneBatchPOIVolumeActors(AActor* BlueprintActor, UGeneBatchPOISettingsObject* InPOISettingsObject, bool bForceRecreate); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E1DC3C
    void UpdatePOISettingsObject(UGeneBatchPOISettingsObject* NewPOISettingsObject); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E1DC7C
};

// Class /Script/GeneBatch.GeneBatchSettings (Size=0x1D8, Align=0x8, Flags=0x001000A4, StaticClass=0x12C3C45C)
class UGeneBatchSettings : public UDeveloperSettingsWithSubsettings {
public:
    TArray<FString> Wildcard; // 0x0088(0x0010)
    TArray<FString> BlacklistWildcard; // 0x0098(0x0010)
    int32_t GenerationNum; // 0x00A8(0x0004)
    int32_t IndividualNum; // 0x00AC(0x0004)
    int32_t CanMergeMeshCheapestLODVertexMaxNum; // 0x00B0(0x0004)
    int32_t CanMergeGridAllInstancesVertexMaxNum; // 0x00B4(0x0004)
    FGeneBatchAnalyzeHLODSettings LODSettings; // 0x00B8(0x00D8)
    bool bEnableStatsObjective; // 0x0190(0x0001)
    bool bEnableStatsIndividual; // 0x0191(0x0001)
    bool bEnableMultithread; // 0x0192(0x0001)
    bool bExportResult; // 0x0193(0x0001)
    uint8_t Pad_00[0x4]; // 0x0194(0x0004)
    TSoftObjectPtr<UDataTable> AllowAnalyzeDataTablePtr; // 0x0198(0x0028)
    TArray<FString> StaticMeshTagGroupRegex; // 0x01C0(0x0010)
    bool bSeparateLocalLightGroupBakeBlueprintComponents; // 0x01D0(0x0001)
    uint8_t Pad_01[0x7]; // 0x01D1(0x0007)
};

// Class /Script/GeneBatch.GeneBatchSettingsFunctionalConfiguration (Size=0x28, Align=0x8, Flags=0x003010A0, StaticClass=0x126FC358)
class UGeneBatchSettingsFunctionalConfiguration : public UObject {
public:

    EGeneBatchBakeMethod AtlasBakeMethod(const FGeneAtlasResultMap& AtlasMap, const FGeneAtlasResultAtlas& Atlas); // Flags=0x48420C00, ParamsSize=0x118, Z_Construct=0x12E1DD3C
    int32_t GetOccupiedResolution(const FGeneAtlasResultMap& AtlasMap); // Flags=0x54420401, ParamsSize=0x70, Z_Construct=0x12E1DD7C
    int32_t GetTotalResolution(const FGeneAtlasResultMap& AtlasMap); // Flags=0x54420401, ParamsSize=0x70, Z_Construct=0x12E1DDBC
    EGeneBatchBakeMethod MeshBakeMethod(const FGeneBatchTableRowResultHLODData& HLODData, int32_t TotalNumVertices, const TArray<int32_t>& MeshInstanceCounts); // Flags=0x48420C00, ParamsSize=0x280, Z_Construct=0x12E1DDFC
};

// Class /Script/GeneBatch.GeneBatchSettingsObject (Size=0x360, Align=0x8, Flags=0x009000A0, StaticClass=0x12B97494)
class UGeneBatchSettingsObject : public UObject {
public:
    FString ProjectSettingName; // 0x0028(0x0010)
    FString AnalyzeBasePath; // 0x0038(0x0010)
    UGeneBatchPOISettingsObject* POISettings; // 0x0048(0x0008)
    int32_t POIIndex; // 0x0050(0x0004)
    int32_t ThemeIndex; // 0x0054(0x0004)
    int32_t StartHLODLevel; // 0x0058(0x0004)
    int32_t GenerationNum; // 0x005C(0x0004)
    int32_t IndividualNum; // 0x0060(0x0004)
    int32_t CanMergeMeshCheapestLODVertexMaxNum; // 0x0064(0x0004)
    int32_t CanMergeGridAllInstancesVertexMaxNum; // 0x0068(0x0004)
    uint8_t Pad_00[0x4]; // 0x006C(0x0004)
    FGeneBatchAnalyzeHLODSettings LODSettings; // 0x0070(0x00D8)
    bool bEnableStatsObjective; // 0x0148(0x0001)
    bool bEnableStatsIndividual; // 0x0149(0x0001)
    bool bEnableMultithread; // 0x014A(0x0001)
    bool bExportResult; // 0x014B(0x0001)
    uint8_t Pad_01[0x4]; // 0x014C(0x0004)
    UGeneBatchSettingsFunctionalConfiguration* FunctionalConfiguration; // 0x0150(0x0008)
    TSoftObjectPtr<UDataTable> AllowAnalyzeDataTablePtr; // 0x0158(0x0028)
    uint8_t Pad_02[0x50]; // 0x0180(0x0050)
    TArray<FString> StaticMeshTagGroupRegex; // 0x01D0(0x0010)
    bool bSeparateLocalLightGroupBakeBlueprintComponents; // 0x01E0(0x0001)
    uint8_t Pad_03[0x7]; // 0x01E1(0x0007)
    FString BakedMaterialBasePath; // 0x01E8(0x0010)
    FString BakedAtlasBasePath; // 0x01F8(0x0010)
    FString BakedMeshBasePath; // 0x0208(0x0010)
    TSoftObjectPtr<UDataTable> GeneBatchStaticMeshDataTablePtr; // 0x0218(0x0028)
    TSoftObjectPtr<UDataTable> GeneBatchStaticMeshProxyInputDataTablePtr; // 0x0240(0x0028)
    TSoftObjectPtr<UDataTable> GeneBatchMeshComponentDataTablePtr; // 0x0268(0x0028)
    TSoftObjectPtr<UDataTable> GeneBatchTextureAtlasDataTablePtr; // 0x0290(0x0028)
    TSoftObjectPtr<UDataTable> GeneBatchPrimitiveHLODParentDataTablePtr; // 0x02B8(0x0028)
    uint8_t Pad_04[0x80]; // 0x02E0(0x0080)
};

// Class /Script/GeneBatch.GeneBatchTableRowResultMeshReuseProperties (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12B97540)
class UGeneBatchTableRowResultMeshReuseProperties : public UObject {
public:
    FGeneBatchTableRowResultMeshReuseKey ReuseKey; // 0x0028(0x0018)
    TArray<TSoftObjectPtr<UMaterialInterface>> OverrideMaterials; // 0x0040(0x0010)
    TArray<FGeneBatchTableRowResultMesReuseLOD> LODs; // 0x0050(0x0010)
};

// Class /Script/GeneBatch.GeneBatchWhyNotBatch (Size=0x38, Align=0x8, Flags=0x001000A0, StaticClass=0x12A60444)
class UGeneBatchWhyNotBatch : public UObject {
public:
    TArray<FGeneBatchTableRowWhyNotBatchStats> GeneBatchTableRowWhyNotBatchStats; // 0x0028(0x0010)
};

} // namespace SDK
