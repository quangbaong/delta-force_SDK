#pragma once
// Package: /Script/OpenWorldWaterDataStreaming
#include "BasicTypes.hpp"
#include "OpenWorldWaterDataStreaming_structs.hpp"

namespace SDK {

class AActor;
class AAssetsStreamer;
class ACharacter;
class AExponentialHeightFog;
class APhysicsVolume;
class AStaticMeshActor;
class UArrowComponent;
class UBillboardComponent;
class UCurveFloat;
class UCurveLinearColor;
class UCurveLinearColorAtlas;
class UDataAsset;
class UDataTable;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UMaterialParameterCollection;
class UObject;
class UParticleSystem;
class UParticleSystemComponent;
class UPostProcessComponent;
class UPrimitiveComponent;
class USceneCaptureComponent2D;
class USceneComponent;
class USplineComponent;
class UStaticMeshComponent;
class UTextRenderComponent;
class UTextureRenderTarget2D;
class UWorld;
class UWorldSubsystem;
struct FBoxSphereBounds;
struct FLinearColor;
struct FOpenWorldSampledWaterData;
struct FOpenWorldSampledWaterParameter;
struct FOpenWorldWaterVolumeSettings;
struct FPostProcessSettings;
struct FTransform;
struct FTsunamiCoastWave;
struct FTsunamiFollowVisualOffset;
struct FVector;
struct FVector2D;
struct FWaterActor_WaterEffectSetting;
struct FWaterActor_WaterEffectSetting_OceanMaterial;
struct FWaterActor_WaterEffectSetting_Other;
struct FWaterDataNewAssetIndexTable;
struct FWaterMeshData;
struct FWaterPointNew;
struct FWaterWaveData;
enum class ETsunamiWaveMode : uint8_t;

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterActor (Size=0x678, Align=0x8, Flags=0x009000A4, StaticClass=0x11218DF0)
class AOpenWorldWaterActor : public AActor {
public:
    bool bWaterEffectSettingsAsyncLoading; // 0x0370(0x0001)
    uint8_t Pad_00[0x17]; // 0x0371(0x0017)
    FString Tooltip; // 0x0388(0x0010)
    TArray<TSoftObjectPtr<UStaticMeshComponent>> GenerateMesh_Render_HD; // 0x0398(0x0010)
    TArray<TSoftObjectPtr<UStaticMeshComponent>> GenerateMesh_Physics_HD; // 0x03A8(0x0010)
    TArray<TSoftObjectPtr<UStaticMeshComponent>> GenerateMesh_Render_Mobile; // 0x03B8(0x0010)
    TArray<TSoftObjectPtr<UStaticMeshComponent>> GenerateMesh_Physics_Mobile; // 0x03C8(0x0010)
    FName WaterMeshTag; // 0x03D8(0x0008)
    FName WaterCollisionTag; // 0x03E0(0x0008)
    FVector WaterHeightTextureUV_NoRebase; // 0x03E8(0x000C)
    uint8_t Pad_01[0x4]; // 0x03F4(0x0004)
    TArray<FWaterMeshData> WaterMeshes; // 0x03F8(0x0010)
    TArray<AActor*> WaterDepthCollisions; // 0x0408(0x0010)
    int64_t CurrentTOD_ID; // 0x0418(0x0008)
    int64_t LastTOD_ID; // 0x0420(0x0008)
    float CurrentBlendTime; // 0x0428(0x0004)
    uint8_t Pad_02[0xC]; // 0x042C(0x000C)
    TArray<FWaterActor_WaterEffectSetting> WaterEffectSettings; // 0x0438(0x0010)
    TArray<int64_t> TOD_ID_PC; // 0x0448(0x0010)
    TArray<int64_t> TOD_ID_Mobile; // 0x0458(0x0010)
    TArray<AActor*> WaterVolumes; // 0x0468(0x0010)
    TSoftObjectPtr<AOpenWorldWaterWaveGenerator> WaterWaveGenerator; // 0x0478(0x0028)
    TSoftClassPtr<AActor> WaterWaveGeneratorClass; // 0x04A0(0x0028)
    TSoftObjectPtr<AActor> WaterInteractionSimulator; // 0x04C8(0x0028)
    TSoftClassPtr<AActor> WaterInteractionSimulatorClass; // 0x04F0(0x0028)
    TSoftObjectPtr<AOpenWorldWaterInteractiveWaterManager> WaterInteractiveWaterManager; // 0x0518(0x0028)
    TSoftObjectPtr<AExponentialHeightFog> FogActor; // 0x0540(0x0028)
    TSoftObjectPtr<AActor> BiomeManager; // 0x0568(0x0028)
    TSoftClassPtr<AActor> BiomeManagerClass; // 0x0590(0x0028)
    UDataTable* SceneTODSettings; // 0x05B8(0x0008)
    TSoftObjectPtr<AActor> TODLevelSequenceActor; // 0x05C0(0x0028)
    TArray<TSoftObjectPtr<AActor>> GenerateWaterMeshActor_Render; // 0x05E8(0x0010)
    TArray<TSoftObjectPtr<AActor>> GenerateWaterMeshActor_Physics; // 0x05F8(0x0010)
    TSoftObjectPtr<UPostProcessComponent> UnderWaterPostProcessComponent; // 0x0608(0x0028)
    TSoftObjectPtr<UPostProcessComponent> UnderWaterPostProcessComponentDst; // 0x0630(0x0028)
    UMaterialParameterCollection* MPCFluidFlux; // 0x0658(0x0008)
    UMaterialParameterCollection* MPCBuoyancyTest; // 0x0660(0x0008)
    UOpenWorldWaterSubsystem* WaterSubsystem; // 0x0668(0x0008)
    ACharacter* CurrentFirstCharacter; // 0x0670(0x0008)

    void GenerateBPExp(); // Flags=0x08020800, ParamsSize=0x0, Z_Construct=0x12E3F17C
    AActor* GetBiomeManager(); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E3F1BC
    AExponentialHeightFog* GetFogActor(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3F1FC
    UWorld* GetPlayableWorld(); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E3F23C
    AOpenWorldWaterWaveGenerator* GetWaterWaveGenerator(); // Flags=0x04080401, ParamsSize=0x8, Z_Construct=0x12E3F27C
    void PreviewUnderWaterEffect(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E3F2BC
    void PreviewUnderwaterFog_Mobile(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E3F2FC
    bool UpdateWaterEffect(float DeltaTime); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3F33C
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterBody (Size=0x458, Align=0x8, Flags=0x009000A5, StaticClass=0x12770B04)
class AOpenWorldWaterBody : public AActor {
public:
    UMaterialInterface* WaterMaterial; // 0x0370(0x0008)
    UMaterialInstanceDynamic* WaterMID; // 0x0378(0x0008)
    FName OutWaterScreenEffectName; // 0x0380(0x0008)
    FName UnderWaterScreenEffectName; // 0x0388(0x0008)
    FName UnderWaterBubblesName; // 0x0390(0x0008)
    FName UnderWaterFallingBubblesName; // 0x0398(0x0008)
    FOpenWorldWaterVolumeSettings Settings; // 0x03A0(0x00A8)
    TArray<TLazyObjectPtr<AOpenWorldWaterBodyExclusionVolume>> ExclusionVolumes; // 0x0448(0x0010)

    TArray<AOpenWorldWaterBodyExclusionVolume*> GetExclusionVolumes(); // Flags=0x54020401, ParamsSize=0x10, Z_Construct=0x12E3F43C
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterBodyExclusionVolume (Size=0x3B8, Align=0x8, Flags=0x008000A4, StaticClass=0x126E44B4)
class AOpenWorldWaterBodyExclusionVolume : public APhysicsVolume {
public:
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterBodyGenerator (Size=0x28, Align=0x8, Flags=0x001000A1, StaticClass=0x128458CC)
class UOpenWorldWaterBodyGenerator : public UObject {
public:
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterDataAsset (Size=0xD0, Align=0x10, Flags=0x001000A0, StaticClass=0x117A43C4)
class UOpenWorldWaterDataAsset : public UObject {
public:
    uint8_t Pad_00[0x30]; // 0x0028(0x0030)
    int16_t MinX; // 0x0058(0x0002)
    int16_t MaxX; // 0x005A(0x0002)
    int16_t Spacing; // 0x005C(0x0002)
    uint8_t Pad_01[0x2]; // 0x005E(0x0002)
    FTransform Transform; // 0x0060(0x0030)
    FBoxSphereBounds Bounds; // 0x0090(0x001C)
    uint8_t Pad_02[0x24]; // 0x00AC(0x0024)
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterDataComponent (Size=0x5C0, Align=0x10, Flags=0x00B000A4, StaticClass=0x11BBA990)
class UOpenWorldWaterDataComponent : public UPrimitiveComponent {
public:
    uint8_t Pad_00[0x10]; // 0x05B0(0x0010)
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterDataNewAsset (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x117A4758)
class UOpenWorldWaterDataNewAsset : public UObject {
public:
    int16_t NumOfX; // 0x0028(0x0002)
    int16_t NumOfY; // 0x002A(0x0002)
    FVector2D AssetSize; // 0x002C(0x0008)
    FVector2D Origin; // 0x0034(0x0008)
    int16_t X; // 0x003C(0x0002)
    int16_t Y; // 0x003E(0x0002)
    FVector2D SectionOrigin; // 0x0040(0x0008)
    int32_t Spacing; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    TArray<FWaterPointNew> WaterPoints; // 0x0050(0x0010)
    FBoxSphereBounds WaterBounds; // 0x0060(0x001C)
    float WaterHeightBase; // 0x007C(0x0004)
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterInteractiveWaterComponent (Size=0x2F0, Align=0x10, Flags=0x00B030A4, StaticClass=0x12407484)
class UOpenWorldWaterInteractiveWaterComponent : public USceneComponent {
public:
    float Duration; // 0x0240(0x0004)
    uint8_t Pad_00[0x4]; // 0x0244(0x0004)
    UParticleSystem* InteractiveProducer; // 0x0248(0x0008)
    float MoveThreshold; // 0x0250(0x0004)
    bool bEnableInteractiveStrengthDepthDecay; // 0x0254(0x0001)
    uint8_t Pad_01[0x3]; // 0x0255(0x0003)
    float InteractiveBaseStrength; // 0x0258(0x0004)
    float InteractiveDepthDecayRate; // 0x025C(0x0004)
    float InteractiveStrength; // 0x0260(0x0004)
    bool bEnableSampleWaterData; // 0x0264(0x0001)
    uint8_t Pad_02[0x3]; // 0x0265(0x0003)
    float SampleInterval; // 0x0268(0x0004)
    bool bEnableWaterSurfaceRangeCheck; // 0x026C(0x0001)
    uint8_t Pad_03[0x3]; // 0x026D(0x0003)
    float InteractiveBelowWaterHeightOffset; // 0x0270(0x0004)
    float InteractiveAboveWaterHeightOffset; // 0x0274(0x0004)
    bool bIsClosestPointValid; // 0x0278(0x0001)
    uint8_t Pad_04[0x3]; // 0x0279(0x0003)
    FVector2D ClosestPointOfWater; // 0x027C(0x0008)
    bool bIsWaterDataValid; // 0x0284(0x0001)
    uint8_t Pad_05[0x3]; // 0x0285(0x0003)
    FOpenWorldSampledWaterData WaterData; // 0x0288(0x0028)
    FMulticastInlineDelegate OnComponentUpdate; // 0x02B0(0x0010)
    FMulticastInlineDelegate OnParticleUpdate; // 0x02C0(0x0010)
    UParticleSystemComponent* ParticleComponent; // 0x02D0(0x0008)
    FVector PrevWorldLocation; // 0x02D8(0x000C)
    uint8_t Pad_06[0xC]; // 0x02E4(0x000C)
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterInteractiveWaterManager (Size=0x530, Align=0x8, Flags=0x009000A4, StaticClass=0x12621F48)
class AOpenWorldWaterInteractiveWaterManager : public AActor {
public:
    TMap<FName, UParticleSystem*> ParticleSystemCacheMap; // 0x0370(0x0050)
    UTextureRenderTarget2D* InteractiveRenderTarget; // 0x03C0(0x0008)
    UTextureRenderTarget2D* SimulationCurrentRenderTarget; // 0x03C8(0x0008)
    UTextureRenderTarget2D* SimulationPreviousRenderTarget; // 0x03D0(0x0008)
    UTextureRenderTarget2D* SimulationPrePreviousRenderTarget; // 0x03D8(0x0008)
    UTextureRenderTarget2D* NormalRenderTarget; // 0x03E0(0x0008)
    uint8_t Pad_00[0x8]; // 0x03E8(0x0008)
    TArray<UOpenWorldWaterInteractiveWaterComponent*> InteractiveWaterComponents; // 0x03F0(0x0010)
    TArray<UOpenWorldWaterInteractiveWaterComponent*> ActiveInteractiveComponents; // 0x0400(0x0010)
    TArray<UOpenWorldWaterInteractiveWaterComponent*> MarkForFreeInteractiveComponents; // 0x0410(0x0010)
    TArray<UParticleSystemComponent*> WaterParticleSystemComponents; // 0x0420(0x0010)
    TArray<UParticleSystemComponent*> UnusedParticleComponents; // 0x0430(0x0010)
    TArray<UParticleSystemComponent*> ActiveParticleComponents; // 0x0440(0x0010)
    TArray<UParticleSystemComponent*> DrawedParticleComponents; // 0x0450(0x0010)
    TMap<UParticleSystemComponent*, UOpenWorldWaterInteractiveWaterComponent*> ParticleIndexToInteractiveComponentMap; // 0x0460(0x0050)
    uint8_t Pad_01[0x11]; // 0x04B0(0x0011)
    bool bIsInteractiveWaterEnabled; // 0x04C1(0x0001)
    bool bIsInteractiveWaterSimulating; // 0x04C2(0x0001)
    uint8_t Pad_02[0x1]; // 0x04C3(0x0001)
    FVector PrevMainPlayerLocation; // 0x04C4(0x000C)
    uint8_t Pad_03[0x4]; // 0x04D0(0x0004)
    bool bIsClosestPointValid; // 0x04D4(0x0001)
    uint8_t Pad_04[0x3]; // 0x04D5(0x0003)
    FVector2D ClosestPointOfWaterFromMainPlayer; // 0x04D8(0x0008)
    bool bIsWaterDataValid; // 0x04E0(0x0001)
    uint8_t Pad_05[0x3]; // 0x04E1(0x0003)
    FOpenWorldSampledWaterData MainViewerWaterData; // 0x04E4(0x0028)
    uint8_t Pad_06[0x4]; // 0x050C(0x0004)
    float ExitingInteractiveWaterUpdateTimer; // 0x0510(0x0004)
    float ExitingSimulationUpdateTimer; // 0x0514(0x0004)
    uint8_t Pad_07[0x10]; // 0x0518(0x0010)
    TWeakObjectPtr<UOpenWorldWaterSubsystem> WaterSubsystem; // 0x0528(0x0008)

    int32_t GetCaptureRangeBaseWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3F87C
    float GetCaptureRangeFactor(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3F8BC
    int32_t GetCaptureRangeWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3F8FC
    bool GetInteractiveManagerReady(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3F93C
    UTextureRenderTarget2D* GetInteractiveRenderTarget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3F97C
    int32_t GetInteractiveRenderTargetWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3F9BC
    bool GetInteractiveWaterEnabled(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3F9FC
    bool GetInteractiveWaterSimulating(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E3FA3C
    int32_t GetNormalRenderTargetWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3FA7C
    UTextureRenderTarget2D* GetSimulationCurrentRenderTarget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3FABC
    float GetSimulationDampening(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3FAFC
    UTextureRenderTarget2D* GetSimulationPrePreviousRenderTarget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3FB3C
    UTextureRenderTarget2D* GetSimulationPreviousRenderTarget(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E3FB7C
    int32_t GetSimulationRenderTargetWidth(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3FBBC
    float GetSimulationTravelSpeed(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E3FBFC
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterMeshActor (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x12145570)
class AOpenWorldWaterMeshActor : public AActor {
public:
    bool bDisableGenerate; // 0x0370(0x0001)
    uint8_t Pad_00[0x3]; // 0x0371(0x0003)
    int32_t SplineActorIndex; // 0x0374(0x0004)
    int32_t MeshPrecision; // 0x0378(0x0004)
    uint8_t Pad_01[0x4]; // 0x037C(0x0004)
    UMaterialInterface* WaterMaterial; // 0x0380(0x0008)
    USplineComponent* SplineForGenerate; // 0x0388(0x0008)
    uint8_t Pad_02[0x20]; // 0x0390(0x0020)
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterSubsystem (Size=0x250, Align=0x8, Flags=0x009000A8, StaticClass=0x109377D0)
class UOpenWorldWaterSubsystem : public UWorldSubsystem {
public:
    uint8_t Pad_00[0x8]; // 0x0030(0x0008)
    FMulticastInlineDelegate WaterInteractiveRenderTargetChangedEvent; // 0x0038(0x0010)
    FMulticastInlineDelegate WaterInteractiveEnableChangedEvent; // 0x0048(0x0010)
    uint8_t Pad_01[0x18]; // 0x0058(0x0018)
    AWaterDataAssetsStreamer* WaterDataAssetsStreamer; // 0x0070(0x0008)
    AOpenWorldWaterWaveGenerator* WaterWaveGenerator; // 0x0078(0x0008)
    AOpenWorldWaterTsunamiGenerator* WaterTsunamiGenerator; // 0x0080(0x0008)
    uint8_t Pad_02[0x40]; // 0x0088(0x0040)
    TArray<TWeakObjectPtr<AActor>> RegisteredWaterActors; // 0x00C8(0x0010)
    AOpenWorldWaterInteractiveWaterManager* InteractiveWaterManager; // 0x00D8(0x0008)
    float DefaultWaterHeightOffset; // 0x00E0(0x0004)
    float bUseWaterDataHeight; // 0x00E4(0x0004)
    float MinWaterDataHeightWhenNoFog; // 0x00E8(0x0004)
    uint8_t Pad_03[0x4]; // 0x00EC(0x0004)
    TArray<UOpenWorldWaterInteractiveWaterComponent*> InteractiveWaterComponents; // 0x00F0(0x0010)
    uint8_t Pad_04[0x28]; // 0x0100(0x0028)
    bool bIsClosestPointValid; // 0x0128(0x0001)
    uint8_t Pad_05[0x3]; // 0x0129(0x0003)
    FVector ClosestPointOfWaterFromMainView; // 0x012C(0x000C)
    uint8_t Pad_06[0x68]; // 0x0138(0x0068)
    bool bIsMainViewCloseToWater; // 0x01A0(0x0001)
    uint8_t Pad_07[0x3]; // 0x01A1(0x0003)
    FOpenWorldWaterVolumeSettings MainViewWaterVolumeSettings; // 0x01A4(0x00A8)
    bool bIsFogValid; // 0x024C(0x0001)
    bool bIsWaveValid; // 0x024D(0x0001)
    uint8_t Pad_08[0x2]; // 0x024E(0x0002)

    UOpenWorldWaterInteractiveWaterComponent* AllocateInteractiveWaterComponent(UObject* ContextObject, AActor* InActor); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E3FCFC
    void EnableWaterDataHeight(bool bEnable); // Flags=0x04020401, ParamsSize=0x1, Z_Construct=0x12E3FD3C
    bool FindClosestPointOfWater(UObject* ContextObject, const FVector& WorldLocation, FVector& ClosestPoint); // Flags=0x04C22401, ParamsSize=0x28, Z_Construct=0x12E3FD7C
    void FreeInteractiveWaterComponent(UObject* ContextObject, UOpenWorldWaterInteractiveWaterComponent* InInteractiveWaterComponent); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3FDBC
    bool GetClosestDistanceToWater(UObject* ContextObject, const FVector& WorldLocation, float& ClosestDistance); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E3FDFC
    UOpenWorldWaterSubsystem* GetCurrentWaterSubsystem(UWorld* World); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3FE3C
    AOpenWorldWaterTsunamiGenerator* GetCurrentWaterTsunamiGenerator(UWorld* World); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3FE7C
    AOpenWorldWaterWaveGenerator* GetCurrentWaterWaveGenerator(UWorld* World); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3FEBC
    bool GetInteractiveRTWidth(UObject* ContextObject, int32_t& InteractiveRTWidth, int32_t& SimulationRTWidth, int32_t& NormalRTWidth); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E3FEFC
    bool GetInteractiveSimulationParam(UObject* ContextObject, float& SimulationTravelSpeed, float& SimulationDampening); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E3FF3C
    bool GetInteractiveWaterEnabled(UObject* ContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3FF7C
    AOpenWorldWaterInteractiveWaterManager* GetInteractiveWaterManager(UObject* ContextObject); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E3FFBC
    float GetMinWaterDataHeightWhenNoFog(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E3FFFC
    AOpenWorldWaterTsunamiGenerator* GetWaterTsunamiGenerator(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4003C
    AOpenWorldWaterWaveGenerator* GetWaterWaveGenerator(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4007C
    bool IsEnableWaterDataHeight(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E400BC
    void OpenWorldWaterInteractiveEnableChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x12E3F5FC
    void OpenWorldWaterInteractiveRenderTargetChanged__DelegateSignature(); // Flags=0x00130000, ParamsSize=0x0, Z_Construct=0x1132520C
    bool SampleWaterData(UObject* ContextObject, const FVector& WorldLocation, FOpenWorldSampledWaterData& SampledData, const FOpenWorldSampledWaterParameter& Parameter); // Flags=0x04C22401, ParamsSize=0x48, Z_Construct=0x12E400FC
    void SetMinWaterDataHeightWhenNoFog(float NewValue); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E4013C
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterTsunamiGenerator (Size=0x6F8, Align=0x8, Flags=0x009000A4, StaticClass=0x124D07C8)
class AOpenWorldWaterTsunamiGenerator : public AActor {
public:
    uint8_t Pad_00[0x30]; // 0x0370(0x0030)
    TSoftObjectPtr<UMaterialParameterCollection> MaterialParameterCollection; // 0x03A0(0x0028)
    bool bIsGeneratingTsunamiData; // 0x03C8(0x0001)
    uint8_t Pad_01[0x3]; // 0x03C9(0x0003)
    FVector2D BeginPos; // 0x03CC(0x0008)
    float BeginToEndDistance; // 0x03D4(0x0004)
    float TsunamiWaveTotalTime; // 0x03D8(0x0004)
    uint8_t Pad_02[0x4]; // 0x03DC(0x0004)
    UCurveFloat* WaveTime2ProgressCurve; // 0x03E0(0x0008)
    float BasicUnifiedTimeForSimulationTsunami; // 0x03E8(0x0004)
    float Progress; // 0x03EC(0x0004)
    float TsunamiSpeed; // 0x03F0(0x0004)
    uint8_t Pad_03[0x4]; // 0x03F4(0x0004)
    UOpenWorldWaterTsunamiWavesAsset* TsunamiWavesAsset; // 0x03F8(0x0008)
    FName TsunamiSubDivMeshTag; // 0x0400(0x0008)
    FVector TsunamiTargetPos; // 0x0408(0x000C)
    uint8_t Pad_04[0x4]; // 0x0414(0x0004)
    TSoftObjectPtr<AActor> TsunamiActor; // 0x0418(0x0028)
    FVector BaseTsunamiActorScale; // 0x0440(0x000C)
    bool bMobileTsunamiActorXScaleFixed; // 0x044C(0x0001)
    uint8_t Pad_05[0x3]; // 0x044D(0x0003)
    UCurveFloat* PreBakedMobileTsunamiHeightCurve; // 0x0450(0x0008)
    FVector BakedActorScale; // 0x0458(0x000C)
    FVector2D MobileTsunamiRaycastOffsetRange; // 0x0464(0x0008)
    uint8_t Pad_06[0x4]; // 0x046C(0x0004)
    UOpenWorldWaterSubsystem* WaterSubsystem; // 0x0470(0x0008)
    float TsunamiGameTime; // 0x0478(0x0004)
    uint8_t Pad_07[0x10]; // 0x047C(0x0010)
    ETsunamiWaveMode InWaveMode; // 0x048C(0x0001)
    uint8_t Pad_08[0x5B]; // 0x048D(0x005B)
    UCurveLinearColorAtlas* InCurveAtlas; // 0x04E8(0x0008)
    AActor* InTsunamiActor; // 0x04F0(0x0008)
    bool bIsInitMobileTsunamiDir; // 0x04F8(0x0001)
    uint8_t Pad_09[0x3]; // 0x04F9(0x0003)
    FVector LocalTsunamiDir; // 0x04FC(0x000C)
    uint8_t Pad_0A[0x18]; // 0x0508(0x0018)
    TSet<TWeakObjectPtr<AActor>> TsunamiSubDivActors; // 0x0520(0x0050)
    uint8_t Pad_0B[0x10]; // 0x0570(0x0010)
    TMap<TSoftObjectPtr<UStaticMeshComponent>, FTsunamiFollowVisualOffset> TsunamiFollowMeshComponents; // 0x0580(0x0050)
    TMap<TSoftObjectPtr<UParticleSystemComponent>, FTsunamiFollowVisualOffset> TsunamiFollowParticleComponents; // 0x05D0(0x0050)
    uint8_t Pad_0C[0x50]; // 0x0620(0x0050)
    bool bLinearFloodRise; // 0x0670(0x0001)
    uint8_t Pad_0D[0x3]; // 0x0671(0x0003)
    float FloodRiseStartProgress; // 0x0674(0x0004)
    float FloodRiseEndProgress; // 0x0678(0x0004)
    float FloodRiseFinalHeight; // 0x067C(0x0004)
    UCurveFloat* FloodRiseCurve; // 0x0680(0x0008)
    TArray<TSoftObjectPtr<AActor>> FloodRiseActors; // 0x0688(0x0010)
    bool bMobileTsunamiMeshFollowFloodRise; // 0x0698(0x0001)
    uint8_t Pad_0E[0x7]; // 0x0699(0x0007)
    TMap<TWeakObjectPtr<AActor>, float> FloodRiseActorInitialZMap; // 0x06A0(0x0050)
    float CachedTsunamiActorInitialZ; // 0x06F0(0x0004)
    bool bTsunamiActorInitialZCached; // 0x06F4(0x0001)
    bool bLocalUnderWater; // 0x06F5(0x0001)
    bool bIsClientRedeploy; // 0x06F6(0x0001)
    uint8_t Pad_0F[0x1]; // 0x06F7(0x0001)

    void BPUpdateEvent(); // Flags=0x08080800, ParamsSize=0x0, Z_Construct=0x12E4023C
    float GetCurrentFloodRiseHeight(); // Flags=0x54020401, ParamsSize=0x4, Z_Construct=0x12E4027C
    float GetDistanceToTsunamiCenter(const FVector& WorldPosition, bool bIsForceUseDSCenterLoc); // Flags=0x54C20401, ParamsSize=0x14, Z_Construct=0x12E402BC
    FVector2D GetMobileTsunamiWaveDir2D(bool bIsForceUseDSCenterLoc); // Flags=0x54820401, ParamsSize=0xC, Z_Construct=0x12E402FC
    FVector2D GetTsunamiBeginPosForBlueprint(); // Flags=0x04820401, ParamsSize=0x8, Z_Construct=0x12E4033C
    float GetTsunamiBeginToEndDistance(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E4037C
    float GetTsunamiProgress(); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x12E403BC
    float GetTsunamiSpeed(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E403FC
    UCurveFloat* GetTsunamiWaveTime2ProgressCurve(); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E4043C
    float GetTsunamiWaveTotalTime(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E4047C
    float GetUnifiedTimeForSimulationForTsunamiForBlueprint(); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E404BC
    void RefreshTsunamiSubDivComponents(); // Flags=0x04020401, ParamsSize=0x0, Z_Construct=0x12E404FC
    void SetTsunamiProgress(float NewProgress); // Flags=0x04020601, ParamsSize=0x4, Z_Construct=0x12E4053C
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterTsunamiWavesAsset (Size=0xC0, Align=0x8, Flags=0x001010A0, StaticClass=0x12712390)
class UOpenWorldWaterTsunamiWavesAsset : public UObject {
public:
    ETsunamiWaveMode WaveMode; // 0x0028(0x0001)
    uint8_t Pad_00[0x3]; // 0x0029(0x0003)
    float RangeBegin; // 0x002C(0x0004)
    float RangeEnd; // 0x0030(0x0004)
    float RangeBeginFade; // 0x0034(0x0004)
    float RangeEndFade; // 0x0038(0x0004)
    float MaskScale; // 0x003C(0x0004)
    float Scale; // 0x0040(0x0004)
    float EndHeight; // 0x0044(0x0004)
    float IntervalSize; // 0x0048(0x0004)
    float WidthSize; // 0x004C(0x0004)
    float Cus0; // 0x0050(0x0004)
    float Cus1; // 0x0054(0x0004)
    UCurveLinearColorAtlas* CurveAtlas; // 0x0058(0x0008)
    uint8_t CurveId; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    float CurveHeightScale; // 0x0064(0x0004)
    float TsunamiEndHeight; // 0x0068(0x0004)
    float BeforeWaveExtraExtent; // 0x006C(0x0004)
    float WaveExtraExtent; // 0x0070(0x0004)
    float AfterWaveExtraExtent; // 0x0074(0x0004)
    float CurveLength; // 0x0078(0x0004)
    float WaveTimeSpeed; // 0x007C(0x0004)
    FTsunamiCoastWave CoastWaveA; // 0x0080(0x0020)
    FTsunamiCoastWave CoastWaveB; // 0x00A0(0x0020)

    float CalculateTsunamiWaves(UObject* ContextObject, const FVector& WorldPosition, bool bIsRebasedPosition); // Flags=0x0CC20C00, ParamsSize=0x20, Z_Construct=0x12E4063C
    float CalculateTsunamiWavesMobile(UObject* ContextObject, const FVector& WorldPosition, bool bIsRebasedPosition, bool bOnlyClientEffectTsunami); // Flags=0x0CC20C00, ParamsSize=0x20, Z_Construct=0x12E4067C
    void CalculateTsunamiWavesWithOffset(UObject* ContextObject, const FVector& WorldPosition, bool bIsRebasedPosition, FVector& WaveOffset); // Flags=0x0CC20C00, ParamsSize=0x28, Z_Construct=0x12E406BC
    float CoastWaves_Mid(FVector2D P, float Time, FVector2D CoastDir, float Amp, float InScale, float Speed, float Seed, float CrestSharpness, float WaveOffset, float BaseWaveHeight, float WaveScaleByDistance, const int32_t count); // Flags=0x04820401, ParamsSize=0x3C, Z_Construct=0x12E406FC
    UCurveLinearColor* GetTsunamiCurve(); // Flags=0x54020401, ParamsSize=0x8, Z_Construct=0x12E4073C
    float MultiSinWarp(FVector2D InP, float InScale, float InTime, const int32_t InOctaves, const bool FlipDir); // Flags=0x04820401, ParamsSize=0x1C, Z_Construct=0x12E4077C
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterVolume (Size=0x4D0, Align=0x8, Flags=0x009000A4, StaticClass=0x1214402C)
class AOpenWorldWaterVolume : public APhysicsVolume {
public:
    FName WaterMeshTag; // 0x03B8(0x0008)
    TArray<AStaticMeshActor*> WaterMeshActors; // 0x03C0(0x0010)
    FOpenWorldWaterVolumeSettings Settings; // 0x03D0(0x00A8)
    bool bEnableDynamicWater; // 0x0478(0x0001)
    uint8_t Pad_00[0x3]; // 0x0479(0x0003)
    FVector2D DynamicWaterHeightOffsetRange; // 0x047C(0x0008)
    float DynamicWaterHeightOffset; // 0x0484(0x0004)
    float OldDynamicWaterHeightOffset; // 0x0488(0x0004)
    float VolumePriority; // 0x048C(0x0004)
    float BlendRadius; // 0x0490(0x0004)
    float BlendWeight; // 0x0494(0x0004)
    uint8_t bEnabled : 1; // 0x0498 (bit 0, mask 0x01)
    uint8_t bUnbound : 1; // 0x0498 (bit 1, mask 0x02)
    uint8_t Pad_01[0x3]; // 0x0499(0x0003)
    FName OutWaterScreenEffectName; // 0x049C(0x0008)
    FName UnderWaterScreenEffectName; // 0x04A4(0x0008)
    FName UnderWaterBubblesName; // 0x04AC(0x0008)
    FName UnderWaterFallingBubblesName; // 0x04B4(0x0008)
    uint8_t Pad_02[0x4]; // 0x04BC(0x0004)
    UOpenWorldWaterSubsystem* WaterSubsystem; // 0x04C0(0x0008)
    uint8_t Pad_03[0x8]; // 0x04C8(0x0008)

    void SetDynamicWaterHeight(float NewHeight); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E4083C
    void SetDynamicWaterHeightOffset(float NewDynamicWaterHeightOffset); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E4087C
};

// Class /Script/OpenWorldWaterDataStreaming.OpenWorldWaterWaveGenerator (Size=0x508, Align=0x8, Flags=0x009000A4, StaticClass=0x121441EC)
class AOpenWorldWaterWaveGenerator : public AActor {
public:
    uint8_t Pad_00[0x30]; // 0x0370(0x0030)
    UMaterialParameterCollection* MaterialParameterCollection; // 0x03A0(0x0008)
    bool bIsGeneratingWaterData; // 0x03A8(0x0001)
    uint8_t Pad_01[0x3]; // 0x03A9(0x0003)
    float GerstnerAmplitudeMin; // 0x03AC(0x0004)
    float GerstnerAmplitudeMax; // 0x03B0(0x0004)
    float GerstnerLengthMin; // 0x03B4(0x0004)
    float GerstnerLengthMax; // 0x03B8(0x0004)
    float GerstnerSteepnessMin; // 0x03BC(0x0004)
    float GerstnerSteepnessMax; // 0x03C0(0x0004)
    float GerstnerDistribution; // 0x03C4(0x0004)
    int32_t GerstnerWaves; // 0x03C8(0x0004)
    int32_t GerstnerSeed; // 0x03CC(0x0004)
    float GerstnerWindYaw; // 0x03D0(0x0004)
    float GerstnerTileSoftness; // 0x03D4(0x0004)
    float GerstnerSpread; // 0x03D8(0x0004)
    float GerstnerBigWaveSpeed; // 0x03DC(0x0004)
    float GerstnerMediumWaveSpeed; // 0x03E0(0x0004)
    FLinearColor WaterLineColor; // 0x03E4(0x0010)
    float WaterHeightOffset; // 0x03F4(0x0004)
    UBillboardComponent* BillboardComp; // 0x03F8(0x0008)
    UArrowComponent* ArrowComp; // 0x0400(0x0008)
    UTextRenderComponent* TextRenderComp; // 0x0408(0x0008)
    FLinearColor WaterHeightForPawn; // 0x0410(0x0010)
    bool bEnableWaterHeightForPawn; // 0x0420(0x0001)
    uint8_t Pad_02[0x3]; // 0x0421(0x0003)
    FVector Wind; // 0x0424(0x000C)
    FWaterWaveData PrevWaterVolumeWaveData; // 0x0430(0x0068)
    uint8_t Pad_03[0x68]; // 0x0498(0x0068)
    UOpenWorldWaterSubsystem* WaterSubsystem; // 0x0500(0x0008)

    void ForBlueprintDebugging(); // Flags=0x04080401, ParamsSize=0x0, Z_Construct=0x12E4097C
};

// Class /Script/OpenWorldWaterDataStreaming.WaterDataAssetsStreamer (Size=0x930, Align=0x10, Flags=0x009000A4, StaticClass=0x122AF474)
class AWaterDataAssetsStreamer : public AAssetsStreamer {
public:
    UWorld* OwnerWorld; // 0x07D0(0x0008)
    AOpenWorldWaterWaveGenerator* WaveGenerator; // 0x07D8(0x0008)
    AOpenWorldWaterTsunamiGenerator* TsunamiGenerator; // 0x07E0(0x0008)
    uint8_t Pad_00[0x30]; // 0x07E8(0x0030)
    TMap<FString, UOpenWorldWaterDataAsset*> AssetDataMap; // 0x0818(0x0050)
    FWaterDataNewAssetIndexTable WaterDataNewAssetIndexTable; // 0x0868(0x0030)
    uint8_t Pad_01[0x88]; // 0x0898(0x0088)
    int32_t Spacing; // 0x0920(0x0004)
    uint8_t Pad_02[0xC]; // 0x0924(0x000C)
};

// Class /Script/OpenWorldWaterDataStreaming.WaterEffectSetting (Size=0xBD0, Align=0x10, Flags=0x001000A0, StaticClass=0x118C95D0)
class UWaterEffectSetting : public UDataAsset {
public:
    FString Description; // 0x0030(0x0010)
    FOpenWorldWaterVolumeSettings WaterEffectSettings; // 0x0040(0x00A8)
    FWaterActor_WaterEffectSetting_Other WaterEffectSettingsEx; // 0x00E8(0x001C)
    FWaterActor_WaterEffectSetting_OceanMaterial WaterEffectSettings_OceanMaterial; // 0x0104(0x005C)
    FPostProcessSettings UnderwaterPostprocess; // 0x0160(0x09C0)
    FOpenWorldWaterVolumeSettings WaterEffectSettings_Mobile; // 0x0B20(0x00A8)
    uint8_t Pad_00[0x8]; // 0x0BC8(0x0008)
};

// Class /Script/OpenWorldWaterDataStreaming.WaterHeightTextureGenerateTool (Size=0x3A8, Align=0x8, Flags=0x009000A4, StaticClass=0x12145680)
class AWaterHeightTextureGenerateTool : public AActor {
public:
    float DelayTime; // 0x0370(0x0004)
    bool bForceOnce; // 0x0374(0x0001)
    uint8_t Pad_00[0x3]; // 0x0375(0x0003)
    UTextureRenderTarget2D* WaterHeightTextureRT; // 0x0378(0x0008)
    UTextureRenderTarget2D* WaterHeightTextureRTCollision; // 0x0380(0x0008)
    USceneCaptureComponent2D* SceneCapture; // 0x0388(0x0008)
    USceneCaptureComponent2D* SceneCaptureCollision; // 0x0390(0x0008)
    USceneCaptureComponent2D* SceneCaptureFinal; // 0x0398(0x0008)
    AOpenWorldWaterActor* OPWaterActor; // 0x03A0(0x0008)
};

} // namespace SDK
