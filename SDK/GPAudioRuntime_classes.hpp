#pragma once
// Package: /Script/GPAudioRuntime
#include "BasicTypes.hpp"
#include "GPAudioRuntime_structs.hpp"

namespace SDK {

class AActor;
class ACharacter;
class AVolume;
class UActorComponent;
class UAkAudioEvent;
class UAkComponent;
class UAkLateReverbComponent;
class UAkRoomComponent;
class UAkStateValue;
class UAkSurfaceReflectorSetComponent;
class UAkSwitchValue;
class UAnimNotify;
class UAnimNotifyState;
class UAnimSequenceBase;
class UArrowComponent;
class UBlueprintFunctionLibrary;
class UBrushBuilder;
class UCurveFloat;
class UDataAsset;
class UDataTable;
class UEngineSubsystem;
class UInterface;
class UInterpTrackInst;
class UInterpTrackVectorBase;
class UMovieSceneSection;
class UMovieSceneTrack;
class UObject;
class UPhysicalMaterial;
class UPrimitiveComponent;
class UProceduralMeshComponent;
class USceneComponent;
class USkeletalMeshComponent;
class USplineComponent;
class UStaticMesh;
class UTextRenderComponent;
class UWorld;
struct FAkEventContainer;
struct FAudio3PFireLoopPriorityManagerConfig;
struct FAudioMiscConfigRow;
struct FCharacterPreLoadItem;
struct FColor;
struct FDebugCylinderHolder;
struct FFoliageAudioInstanceConfig;
struct FGPAAttachEmitterInfo;
struct FGPADoorWinZone;
struct FGPADynamicReverbConfig;
struct FGPAFrameControlConfig;
struct FGPALODFeatures;
struct FGPAMeteringCallbackConfig;
struct FGPAOpenEarlyReflectionConfig;
struct FGPAkCompPool;
struct FGPAudioAnimNotifyFootStepTypeConfig;
struct FGPAudioColliderNodeInfo;
struct FGPAudioCompositeParam;
struct FGPAudioConditionRTPC;
struct FGPAudioEventAdditionalFunction;
struct FGPAudioEventList;
struct FGPAudioEventModeLimit;
struct FGPAudioEventSequenceList;
struct FGPAudioEventTrackKey;
struct FGPAudioFuturePlayingID;
struct FGPAudioGunTailPreset;
struct FGPAudioHeadSetRow;
struct FGPAudioLinkEvent;
struct FGPAudioLoopEvent;
struct FGPAudioMIDIEventAsset;
struct FGPAudioModeConfig;
struct FGPAudioPriorityParam;
struct FGPAudioRadioChannelRow;
struct FGPAudioReverbConfig;
struct FGPAudioReverbPreset;
struct FGPAudioReverbSceneConfig;
struct FGPAudioServerNotifierSpeedInfo;
struct FGPAudioSysDeviceInfo;
struct FGPAudioTypeConfig;
struct FGPClippedWeaponFakeDistInfo;
struct FGPComponentSignificanceConfig;
struct FGPDecodedCacheEvent;
struct FGPFootStepTraceIntervalCfg;
struct FGPGameplayAudioFeatures;
struct FGPGameplayAudioHDRConfig;
struct FGPLoopEventList;
struct FGPPVSAudioProxyTier;
struct FGPStopEventList;
struct FGameAkInfo;
struct FGameAkPlayingItem;
struct FGameAudioVolumeBounding;
struct FHitResult;
struct FInterpCurveVector;
struct FOrientedBoxInfo;
struct FOverlapAudioEventSet;
struct FPVSAudioActorInfo;
struct FPlaylistConfig;
struct FPresetIdAndArea;
struct FQuat;
struct FRotator;
struct FSoftObjectPath;
struct FSpatialAudioOctree;
struct FTransform;
struct FVector;
enum class AkAcousticPortalState : uint8_t;
enum class AkMultiPositionType : uint8_t;
enum class EAttenuationScaleType : uint8_t;
enum class EAudioCharacterGroup : uint8_t;
enum class EAudioCharacterViewState : uint8_t;
enum class EAudioPortalType : uint8_t;
enum class EAudioVolumeType : uint8_t;
enum class EAudioWeatherType : uint8_t;
enum class EFootstepExemptCategory : uint8_t;
enum class EGPAOpenReflectionGeometryType : uint8_t;
enum class EGPARoomBakeInterpolationType : uint8_t;
enum class EGPAnimNotifyType : uint8_t;
enum class EGPAttenuationScaleReason : uint8_t;
enum class EGPAudioActionOnEventType : uint8_t;
enum class EGPAudioActorEndPlayStopType : uint8_t;
enum class EGPAudioBlueprintType : uint8_t;
enum class EGPAudioDebugPlayFlag : uint8_t;
enum class EGPAudioEnvEmitterState : uint8_t;
enum class EGPAudioEventLimitCharGroup : uint8_t;
enum class EGPAudioFloorType : uint8_t;
enum class EGPAudioFootSoundType : uint8_t;
enum class EGPAudioMode : uint8_t;
enum class EGPAudioReverbType : uint8_t;
enum class EGPAudioRoomBakeDataType : uint8_t;
enum class EGPAudioTag : uint8_t;
enum class EGPAudioWaterPreset : uint8_t;
enum class EGPEventCallbackType : uint8_t;
enum class EGPFootSoundAttenuationScaleType : uint8_t;
enum class EGameAkHighFreqUpdatePosReason : uint8_t;
enum class EGameAkType : uint8_t;
enum class EGameAudioVolumeOutOfPlanType : uint8_t;
enum class EMusicLoopType : uint8_t;
enum class EObserveredAudioState : uint8_t;
enum class EPerfGearQualityLevel : uint8_t;
enum class EPhysicalSurface : uint8_t;
enum class ERadioCuttingType : uint8_t;
enum class EStopAllSoundType : uint8_t;

// Class /Script/GPAudioRuntime.AkEmitterInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x12C97DA0)
class UAkEmitterInterface : public UInterface {
public:
};

// Class /Script/GPAudioRuntime.AnimNotifyState_AudioEventBase (Size=0x30, Align=0x8, Flags=0x001130A0, StaticClass=0x99AFCFC)
class UAnimNotifyState_AudioEventBase : public UAnimNotifyState {
public:

    bool CheckNeedPlay(AActor* Owner); // Flags=0x44020400, ParamsSize=0x10, Z_Construct=0x12E4DA7C
};

// Class /Script/GPAudioRuntime.AnimNotifyState_GPAudioEvent (Size=0xA8, Align=0x8, Flags=0x001130A0, StaticClass=0x1284BE80)
class UAnimNotifyState_GPAudioEvent : public UAnimNotifyState_AudioEventBase {
public:
    UGPAudioEventAsset* BeginAudioEvent; // 0x0030(0x0008)
    EGPAudioBlueprintType BeginAudioType; // 0x0038(0x0001)
    uint8_t Pad_00[0x57]; // 0x0039(0x0057)
    bool bStopAudioOnSeqExit; // 0x0090(0x0001)
    uint8_t Pad_01[0x3]; // 0x0091(0x0003)
    int32_t StopAudioFadeOutMS; // 0x0094(0x0004)
    UGPAudioEventAsset* EndAudioEvent; // 0x0098(0x0008)
    EGPAudioBlueprintType EndAudioType; // 0x00A0(0x0001)
    bool bOnlyFPP; // 0x00A1(0x0001)
    bool bOnlyTPP; // 0x00A2(0x0001)
    bool bMuteInBombDefusal; // 0x00A3(0x0001)
    uint8_t Pad_02[0x4]; // 0x00A4(0x0004)

    void ReceivedNotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, bool bIsFPP); // Flags=0x44020401, ParamsSize=0x18, Z_Construct=0x12E4DABC
    void ReceivedNotifyEnd(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, bool bIsFPP); // Flags=0x44020401, ParamsSize=0x18, Z_Construct=0x12E4DAFC
};

// Class /Script/GPAudioRuntime.AnimNotify_GPAudioBase (Size=0x40, Align=0x8, Flags=0x001120A0, StaticClass=0x99AFB6C)
class UAnimNotify_GPAudioBase : public UAnimNotify {
public:
    EGPAnimNotifyType AnimNotifyType; // 0x0038(0x0001)
    bool bOnlyAsMark; // 0x0039(0x0001)
    bool LogicAudio1P; // 0x003A(0x0001)
    EGPAudioBlueprintType AudioTypeOverride; // 0x003B(0x0001)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)

    bool CheckNeedPlay(AActor* Owner); // Flags=0x44020400, ParamsSize=0x10, Z_Construct=0x12E4DA3C
};

// Class /Script/GPAudioRuntime.AudioCylinderBuilder (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x136982AC)
class UAudioCylinderBuilder : public UBrushBuilder {
public:
};

// Class /Script/GPAudioRuntime.AudioCylinderDebugActor (Size=0x400, Align=0x8, Flags=0x009000A4, StaticClass=0x12C40CC8)
class AAudioCylinderDebugActor : public AVolume {
public:
    FDebugCylinderHolder CylinderData; // 0x03A8(0x001C)
    int32_t CylinderIndex; // 0x03C4(0x0004)
    float Height; // 0x03C8(0x0004)
    float YRadius; // 0x03CC(0x0004)
    float XRadius; // 0x03D0(0x0004)
    FVector CylinderLocation; // 0x03D4(0x000C)
    float Sides; // 0x03E0(0x0004)
    float ZRotation; // 0x03E4(0x0004)
    int32_t Segments; // 0x03E8(0x0004)
    uint8_t Pad_00[0x4]; // 0x03EC(0x0004)
    UAudioCylinderDebugBuilder* CylinderBuilder; // 0x03F0(0x0008)
    UProceduralMeshComponent* ProcMesh; // 0x03F8(0x0008)
};

// Class /Script/GPAudioRuntime.AudioCylinderDebugBuilder (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x128B9FA8)
class UAudioCylinderDebugBuilder : public UAudioCylinderBuilder {
public:
    float YRadius; // 0x0080(0x0004)
    float XRadius; // 0x0084(0x0004)
    int32_t Sides; // 0x0088(0x0004)
    FName GroupName; // 0x008C(0x0008)
    uint8_t AlignToSide : 1; // 0x0094 (bit 0, mask 0x01)
    uint8_t Pad_00[0x3]; // 0x0095(0x0003)
};

// Class /Script/GPAudioRuntime.AudioGraphFunctions (Size=0x28, Align=0x8, Flags=0x000000A0, StaticClass=0x12BBA47C)
class UAudioGraphFunctions : public UBlueprintFunctionLibrary {
public:
};

// Class /Script/GPAudioRuntime.EmissiveCubeComponent (Size=0x5C0, Align=0x10, Flags=0x00A800A4, StaticClass=0x12C40D7C)
class UEmissiveCubeComponent : public UPrimitiveComponent {
public:
    FColor BoundaryColor; // 0x05B0(0x0004)
    bool bLighting; // 0x05B4(0x0001)
    bool bLightingWhenContainsCamera; // 0x05B5(0x0001)
    uint8_t Pad_00[0xA]; // 0x05B6(0x000A)
};

// Class /Script/GPAudioRuntime.FoliageOverlapAudioDataAsset (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C415EC)
class UFoliageOverlapAudioDataAsset : public UDataAsset {
public:
    FOverlapAudioEventSet BushDefaultOverlapEvent; // 0x0030(0x0018)
    FOverlapAudioEventSet BushCrocodileOverlapEvent; // 0x0048(0x0018)
    TArray<FFoliageAudioInstanceConfig> FoliageInstanceConfigs; // 0x0060(0x0010)
    TArray<TSoftObjectPtr<UGPAudioEventAsset>> FoliageAmbientAssets; // 0x0070(0x0010)
};

// Class /Script/GPAudioRuntime.FoliageTypeSetDataAsset (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12C416A0)
class UFoliageTypeSetDataAsset : public UDataAsset {
public:
    FName FoliageTypeName; // 0x0030(0x0008)
    TArray<TSoftObjectPtr<UStaticMesh>> FoliageInstanceMeshs; // 0x0038(0x0010)
};

// Class /Script/GPAudioRuntime.GPALateReverbComponent (Size=0x290, Align=0x10, Flags=0x00B000A4, StaticClass=0x12A13128)
class UGPALateReverbComponent : public UAkLateReverbComponent {
public:
    EAudioCharacterGroup SendOnCroup; // 0x0280(0x0001)
    uint8_t Pad_00[0xF]; // 0x0281(0x000F)
};

// Class /Script/GPAudioRuntime.GPAMultiEmitterComponent (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D2BB4)
class UGPAMultiEmitterComponent : public UActorComponent {
public:
    bool bNeedObstructionOcclusion; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    TArray<UTravelerGameAk*> Emitters; // 0x0100(0x0010)
    TMap<FName, UTravelerGameAk*> EmitterMap; // 0x0110(0x0050)
    uint8_t Pad_01[0x8]; // 0x0160(0x0008)

    void CreateEmitters(int32_t EmitterNum); // Flags=0x04020409, ParamsSize=0x4, Z_Construct=0x12E4EDBC
    void InitEmitters(USkeletalMeshComponent* SkeletalMC, TArray<FName> AttachNodeNames); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x12E4EDFC
    void InitEmittersByActors(const TArray<AActor*>& AttachActors); // Flags=0x04420409, ParamsSize=0x10, Z_Construct=0x12E4EE3C
    void InitNultiAttachComEmitters(const TArray<FGPAAttachEmitterInfo>& AttachEmitterInfos, bool bPlayEvent); // Flags=0x04420409, ParamsSize=0x18, Z_Construct=0x12E4EE7C
    FGPAudioFuturePlayingID PlayActorEmitterAudio(AActor* EmitterOwner, UGPAudioEventAsset* PlayEvent, EGPAudioBlueprintType PlayType); // Flags=0x04020409, ParamsSize=0x20, Z_Construct=0x12E4EEBC
    FGPAudioFuturePlayingID PlayAudioByIndex(UGPAudioEventAsset* PlayEvent, int32_t Index, EGPAudioBlueprintType PlayType); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x12E4EEFC
    FGPAudioFuturePlayingID PlayEmitterAudio(FGPAAttachEmitterInfo EmitterInfo); // Flags=0x04020409, ParamsSize=0x30, Z_Construct=0x12E4EF3C
    void SetWorldLocationByIndex(const FVector& Location, int32_t Index); // Flags=0x04C20409, ParamsSize=0x10, Z_Construct=0x12E4EF7C
    void StopAllEmittersAudio(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E4EFBC
    void StopAudioByActor(AActor* EmitterOwner); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x12E4EFFC
    void StopAudioByIndex(int32_t Index, UGPAudioEventAsset* PlayEvent); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E4F03C
    void StopEmitterAudio(FGPAAttachEmitterInfo EmitterInfo); // Flags=0x04020409, ParamsSize=0x28, Z_Construct=0x12E4F07C
};

// Class /Script/GPAudioRuntime.GPAudioAnimationNotifyPlayer (Size=0x170, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C97CE8)
class UGPAudioAnimationNotifyPlayer : public UActorComponent {
public:
    TMap<FName, UGPAudioEventAsset*> AnimationAudioMap; // 0x00F8(0x0050)
    uint8_t Pad_00[0x18]; // 0x0148(0x0018)
    TArray<FGPAudioFuturePlayingID> WeaponReloadAudioIDs; // 0x0160(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioType (Size=0x30, Align=0x8, Flags=0x001000A0, StaticClass=0x136785EC)
class UGPAudioType : public UObject {
public:
    uint32_t ShortID; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/GPAudioRuntime.GPAudioAuxBus (Size=0x58, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA118)
class UGPAudioAuxBus : public UGPAudioType {
public:
    TSoftObjectPtr<UObject> ResourceObject; // 0x0030(0x0028)
};

// Class /Script/GPAudioRuntime.GPAudioBPInstanceProxy (Size=0x120, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C4131C)
class UGPAudioBPInstanceProxy : public UActorComponent {
public:
    TSoftObjectPtr<UGPAudioRoomBakeDataAsset> RoomBakeDataSoftObj; // 0x00F8(0x0028)
};

// Class /Script/GPAudioRuntime.GPAudioColliderDataAsset (Size=0x68, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA060)
class UGPAudioColliderDataAsset : public UDataAsset {
public:
    TArray<UPhysicalMaterial*> PhysicalMaterials; // 0x0030(0x0010)
    TArray<FOrientedBoxInfo> OrderedOrientedBoxes; // 0x0040(0x0010)
    TArray<FGPAudioColliderNodeInfo> ColliderNodeInfo; // 0x0050(0x0010)
    int32_t RootIndex; // 0x0060(0x0004)
    uint8_t Pad_00[0x4]; // 0x0064(0x0004)
};

// Class /Script/GPAudioRuntime.GPAudioDataAssetManager (Size=0x310, Align=0x8, Flags=0x001000A0, StaticClass=0x127DA3F8)
class UGPAudioDataAssetManager : public UDataAsset {
public:
    TMap<FName, UFoliageTypeSetDataAsset*> FoliageType2MeshSet; // 0x0030(0x0050)
    UFoliageOverlapAudioDataAsset* FoliageOverlapAudioConfig; // 0x0080(0x0008)
    TMap<FName, FGPAudioAnimNotifyFootStepTypeConfig> FootStepProxyConfigMap; // 0x0088(0x0050)
    UGPAudioEventLimitGroupAsset* AudioEventLimitGroup; // 0x00D8(0x0008)
    UGPLoopEndPairAsset* LoopEndPairs; // 0x00E0(0x0008)
    uint8_t Pad_00[0x50]; // 0x00E8(0x0050)
    UPreloadAudioCfg* PreloadAudioCfg; // 0x0138(0x0008)
    UPlay2DAudioBy3DFuncAsset* Play2DAudioBy3DFuncAsset; // 0x0140(0x0008)
    uint8_t Pad_01[0x60]; // 0x0148(0x0060)
    UGPClippedActorFakeEventAsset* ClippedActorFakeEventConfig; // 0x01A8(0x0008)
    TMap<FString, UGPAudioEventAsset*> ScatteredAudioMap; // 0x01B0(0x0050)
    TMap<FString, FSoftObjectPath> ScatteredAudioPathMap; // 0x0200(0x0050)
    UGPAudioPresetConfigsDataAsset* AudioPresetConfigs; // 0x0250(0x0008)
    FGPAudioReverbPreset DefaultConvPreset; // 0x0258(0x0030)
    UGPConvolutionReverbConfigDataAsset* ConvolutionReverbPresetConfig; // 0x0288(0x0008)
    TArray<UGPAudioEventAsset*> FootstepAudioAssetCache; // 0x0290(0x0010)
    TArray<UGPAudioEventAsset*> FootStepCompanionAssets; // 0x02A0(0x0010)
    TArray<UGPAudioEventAsset*> VibrationAudioAssetCache; // 0x02B0(0x0010)
    uint8_t Pad_02[0x8]; // 0x02C0(0x0008)
    UDataTable* AudioHDRConfigsTable; // 0x02C8(0x0008)
    UDataTable* ScatteredAudioTable; // 0x02D0(0x0008)
    UCurveFloat* DiffractionAngleFactorCurve; // 0x02D8(0x0008)
    UCurveFloat* DiffractionDistanceFactorCurve; // 0x02E0(0x0008)
    UCurveFloat* DiffractionPortalAttenFactorCurve; // 0x02E8(0x0008)
    UCurveFloat* TransmissionDistanceSubtractionCurve; // 0x02F0(0x0008)
    UCurveFloat* OccFloorResultMappingCurve; // 0x02F8(0x0008)
    TArray<UGPAudioEventAsset*> LifeLongHoldEvents; // 0x0300(0x0010)

    UCurveFloat* GetDiffractionAngleFactorCurve(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4F37C
    UCurveFloat* GetDiffractionDistanceFactorCurve(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4F3BC
    UCurveFloat* GetDiffractionPortalAttenFactorCurve(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4F3FC
    UCurveFloat* GetOccFloorResultMappingCurve(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4F43C
    UCurveFloat* GetTransmissionDistanceSubtractionCurve(); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4F47C
    void OnAsyncLoadAssetsWhenStartModuleFinished(TArray<FSoftObjectPath> ObjectPaths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4F4BC
    void OnAsyncLoadScatteredAudioEventsFinished(TArray<FSoftObjectPath> ObjectPaths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4F4FC
    void OnAsyncLoadSpatialAudioConfigsFinished(TArray<FSoftObjectPath> ObjectPaths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4F53C
    void OnCompanionAssetsLoadedComplete(TArray<FSoftObjectPath> Paths); // Flags=0x00020401, ParamsSize=0x10, Z_Construct=0x12E4F57C
};

// Class /Script/GPAudioRuntime.GPAudioDebugSettings (Size=0x70, Align=0x8, Flags=0x001000A6, StaticClass=0x12BBA608)
class UGPAudioDebugSettings : public UObject {
public:
    bool bDisableAkAssetsScanning; // 0x0028(0x0001)
    bool bEnableAudio; // 0x0029(0x0001)
    bool bStopAkTickerWhenDisableAudio; // 0x002A(0x0001)
    bool bDebugDrawDynamicReverb; // 0x002B(0x0001)
    bool bDebugDrawReverbMetric; // 0x002C(0x0001)
    bool bDebugDrawReverbMetricScreen; // 0x002D(0x0001)
    bool bDebugDrawEarlyReflect; // 0x002E(0x0001)
    bool bDebugDrawQuadTraceLine; // 0x002F(0x0001)
    bool bDebugDrawPreQuadTraceLine; // 0x0030(0x0001)
    uint8_t Pad_00[0x3]; // 0x0031(0x0003)
    float fDebugDrawStayTime; // 0x0034(0x0004)
    float fMinTimeOfPlanDebugDraw; // 0x0038(0x0004)
    bool bDrawRPAsSoilPlan; // 0x003C(0x0001)
    TEnumAsByte<EGPAudioDebugPlayFlag> DebugPlayFlag; // 0x003D(0x0001)
    bool bEnableWeedOutLog; // 0x003E(0x0001)
    bool bEnableEventResLog; // 0x003F(0x0001)
    bool bDrawRPClosetPointAndHitPoint; // 0x0040(0x0001)
    bool bDrawRPNormal; // 0x0041(0x0001)
    bool bDrawWeedOutPlanNormal; // 0x0042(0x0001)
    bool bDrawWeedOutTraceLine; // 0x0043(0x0001)
    bool bDrawWeetOutPlan; // 0x0044(0x0001)
    uint8_t Pad_01[0x3]; // 0x0045(0x0003)
    int32_t DrawWeedOutPlanNum; // 0x0048(0x0004)
    int32_t DrawPlanOffsetOfNormal; // 0x004C(0x0004)
    FColor RPPlanColor; // 0x0050(0x0004)
    FColor WeedOutPlanColor; // 0x0054(0x0004)
    FColor GuardWeedOutPlanColor; // 0x0058(0x0004)
    FColor HitPointColor; // 0x005C(0x0004)
    FColor ClosetPointColor; // 0x0060(0x0004)
    FColor WeetOutLineColor; // 0x0064(0x0004)
    bool bTickUpdateOpenRPConfig; // 0x0068(0x0001)
    bool bDrawBulletSoundActor; // 0x0069(0x0001)
    uint8_t Pad_02[0x6]; // 0x006A(0x0006)
};

// Class /Script/GPAudioRuntime.GPAudioEventAKLink (Size=0xB8, Align=0x8, Flags=0x001000A0, StaticClass=0x12C413D0)
class UGPAudioEventAKLink : public UGPAudioType {
public:
    float MaxAttenuationRadius; // 0x0030(0x0004)
    bool IsInfinite; // 0x0034(0x0001)
    uint8_t Pad_00[0x3]; // 0x0035(0x0003)
    float MaximumDuration; // 0x0038(0x0004)
    bool bIsMIDIEvent; // 0x003C(0x0001)
    uint8_t Pad_01[0x3]; // 0x003D(0x0003)
    TMap<FString, float> MaximumDurationLocalized; // 0x0040(0x0050)
    TSoftObjectPtr<UObject> ResourceObject; // 0x0090(0x0028)
};

// Class /Script/GPAudioRuntime.GPAudioEventAsset (Size=0x98, Align=0x8, Flags=0x001000A0, StaticClass=0x10937BB0)
class UGPAudioEventAsset : public UGPAudioType {
public:
    UGPAudioEventAKLink* DefaultEventLink; // 0x0030(0x0008)
    TArray<FGPAudioLinkEvent> FlagOverrideEvents; // 0x0038(0x0010)
    TMap<int32_t, FAkEventContainer> FlagAkEventContainerMap; // 0x0048(0x0050)
};

// Class /Script/GPAudioRuntime.GPAudioEventCache (Size=0x218, Align=0x8, Flags=0x001000A0, StaticClass=0x12965D24)
class UGPAudioEventCache : public UObject {
public:
    TMap<uint32_t, FGPDecodedCacheEvent> PriorityCacheEvents; // 0x0028(0x0050)
    TMap<uint32_t, UAkAudioEvent*> LatenCacheEvents; // 0x0078(0x0050)
    TMap<uint32_t, UAkAudioEvent*> PreserveEventsCache; // 0x00C8(0x0050)
    uint8_t Pad_00[0x100]; // 0x0118(0x0100)
};

// Class /Script/GPAudioRuntime.GPAudioEventLimitAsset (Size=0x40, Align=0x8, Flags=0x009000A0, StaticClass=0x128BA1D0)
class UGPAudioEventLimitAsset : public UDataAsset {
public:
    FGPAudioEventModeLimit LimitConfig; // 0x0030(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioEventLimitGroupAsset (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41538)
class UGPAudioEventLimitGroupAsset : public UDataAsset {
public:
    TMap<FString, TSoftObjectPtr<UDataTable>> AllModeLimitTable; // 0x0030(0x0050)
    TMap<FString, TSoftObjectPtr<UGPAudioEventLimitAsset>> AllModeLimits; // 0x0080(0x0050)
};

// Class /Script/GPAudioRuntime.GPAudioEventPriorityAsset (Size=0x48, Align=0x8, Flags=0x009000A0, StaticClass=0x12C41484)
class UGPAudioEventPriorityAsset : public UDataAsset {
public:
    int32_t TotalLimitNum; // 0x0030(0x0004)
    uint8_t Pad_00[0x4]; // 0x0034(0x0004)
    TArray<UGPAudioPriorityMethod*> PriorityMethods; // 0x0038(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioGameplaySettings (Size=0x9B0, Align=0x8, Flags=0x009000A6, StaticClass=0x12BBA8C8)
class UGPAudioGameplaySettings : public UObject {
public:
    TArray<FSoftObjectPath> LifeLongHoldEvents; // 0x0028(0x0010)
    TArray<FSoftObjectPath> CharacterVoiceTypePresetsTables; // 0x0038(0x0010)
    TArray<FGPGameplayAudioFeatures> GameplayAudioFeatures; // 0x0048(0x0010)
    FAudio3PFireLoopPriorityManagerConfig Audio3PFireLoopPriorityManagerConfig_High; // 0x0058(0x00C0)
    FAudio3PFireLoopPriorityManagerConfig Audio3PFireLoopPriorityManagerConfig_Mid; // 0x0118(0x00C0)
    FAudio3PFireLoopPriorityManagerConfig Audio3PFireLoopPriorityManagerConfig_Low; // 0x01D8(0x00C0)
    TEnumAsByte<EPhysicalSurface> WetFloorSurfaceType; // 0x0298(0x0001)
    uint8_t Pad_00[0x7]; // 0x0299(0x0007)
    TArray<TEnumAsByte<EPhysicalSurface>> WetFloorExcludedSurfaceTypeArray; // 0x02A0(0x0010)
    float WetnessThreshold; // 0x02B0(0x0004)
    uint8_t Pad_01[0x4]; // 0x02B4(0x0004)
    TArray<FName> FootstepOverlapComponentTags; // 0x02B8(0x0010)
    bool IsBombDefusalPlayWalkFootstep; // 0x02C8(0x0001)
    bool IsBombDefusalPlayRunFootstep; // 0x02C9(0x0001)
    bool IsBombDefusalPlayCrouchFootstep; // 0x02CA(0x0001)
    bool IsBombDefusalPlayProneFootstep; // 0x02CB(0x0001)
    uint8_t Pad_02[0x4]; // 0x02CC(0x0004)
    TMap<FString, FGPGameplayAudioHDRConfig> GameplayModeAudioHDRDataTablePath; // 0x02D0(0x0050)
    TMap<EGPAudioBlueprintType, FGPAudioTypeConfig> AudioTypeConfigMaps; // 0x0320(0x0050)
    TSet<FName> NotUsePoolShadowNameList; // 0x0370(0x0050)
    float AttenuationScalarMax; // 0x03C0(0x0004)
    float AttenuationScalarMin; // 0x03C4(0x0004)
    TMap<EGPAudioBlueprintType, float> AttenuationScalarMaxMap; // 0x03C8(0x0050)
    TSet<FString> AffectedVOTypeStringSet; // 0x0418(0x0050)
    TSet<EGPAudioBlueprintType> AttenuationSpecifyCharacterTypeWhiteList; // 0x0468(0x0050)
    float AttenuationSpecifyCharacterScaleLimit; // 0x04B8(0x0004)
    uint8_t Pad_03[0x4]; // 0x04BC(0x0004)
    TSet<EGPAudioFootSoundType> AttenuationSpecifyFootTypeWhiteList; // 0x04C0(0x0050)
    float AttenuationSpecifyFootStepScaleLimit; // 0x0510(0x0004)
    float AttenuationInvalidateTimeLimit; // 0x0514(0x0004)
    TMap<EGPAudioBlueprintType, float> BombDefusalAttenuationScaleMap; // 0x0518(0x0050)
    TSet<FString> SoundVisualTypeStringSet; // 0x0568(0x0050)
    TArray<FGPPVSAudioProxyTier> PVSAudioProxyTiers; // 0x05B8(0x0010)
    TMap<EFootstepExemptCategory, float> FootstepExemptDistMap; // 0x05C8(0x0050)
    FSoftObjectPath ScatteredAudioPath; // 0x0618(0x0018)
    FSoftObjectPath ExpertVOPath; // 0x0630(0x0018)
    FSoftObjectPath BombDefusalExpertVOPath; // 0x0648(0x0018)
    FSoftObjectPath AudioEchoConfigPath; // 0x0660(0x0018)
    TSet<FName> MpLowMemNeedReuseVoName; // 0x0678(0x0050)
    int32_t EnemyNumMaxValue; // 0x06C8(0x0004)
    int32_t AllPlayerNumMaxValue; // 0x06CC(0x0004)
    float PlayerNumCheckDistance; // 0x06D0(0x0004)
    float FireLoopNumCheckDistance; // 0x06D4(0x0004)
    int32_t FireLoopNumMaxValue; // 0x06D8(0x0004)
    uint8_t Pad_04[0x4]; // 0x06DC(0x0004)
    TSet<uint32_t> LoopEventClearListWhenObservered; // 0x06E0(0x0050)
    TSet<FString> OpenConvReverbMapNameSet; // 0x0730(0x0050)
    TArray<FGPFootStepTraceIntervalCfg> FSTraceIntervalCfg; // 0x0780(0x0010)
    TMap<EGPAudioMode, FGPAudioModeConfig> AudioModeConfigs; // 0x0790(0x0050)
    EGPAudioMode DefaultAudioModeName; // 0x07E0(0x0001)
    uint8_t Pad_05[0x7]; // 0x07E1(0x0007)
    TSet<FString> AllowDiffracOptMapNameSet; // 0x07E8(0x0050)
    TSoftObjectPtr<UGPAudioEventAsset> BattlefieldTreeAmbientAudioAsset; // 0x0838(0x0028)
    TSoftObjectPtr<UGPAudioEventAsset> BattlefieldBushAmbientAudioAsset; // 0x0860(0x0028)
    TMap<EFootstepExemptCategory, float> FootstepExemptDistMap_Trap; // 0x0888(0x0050)
    TSet<FString> AllowWarTapeModeMapNameSet; // 0x08D8(0x0050)
    TSet<FString> AllowFoliageAmbientMapNameSet; // 0x0928(0x0050)
    FMulticastInlineDelegate OpenWarTapeModeDelegate; // 0x0978(0x0010)
    FMulticastInlineDelegate OnCrispModeChangedDelegate; // 0x0988(0x0010)
    FMulticastInlineDelegate OnAudioProfileFeatureChanged; // 0x0998(0x0010)
    uint8_t Pad_06[0x8]; // 0x09A8(0x0008)
};

// Class /Script/GPAudioRuntime.GPAudioLODSettings (Size=0x48, Align=0x8, Flags=0x001000A6, StaticClass=0x12BBA9A4)
class UGPAudioLODSettings : public UObject {
public:
    TArray<FGPALODFeatures> LODFeatures; // 0x0028(0x0010)
    TArray<FGPComponentSignificanceConfig> ComponentSignificanceConfigs; // 0x0038(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioPointEmitter (Size=0x3B0, Align=0x8, Flags=0x009000A4, StaticClass=0x136BBF08)
class AGPAudioPointEmitter : public AActor {
public:
    UGameAkComponent* EmitterCom; // 0x0370(0x0008)
    UGPAudioEventAsset* AudioEvent; // 0x0378(0x0008)
    bool bNeedObstructionOcclusion; // 0x0380(0x0001)
    bool bPlayOnBeginPlay; // 0x0381(0x0001)
    bool bStopWhenDestroy; // 0x0382(0x0001)
    bool bDebugDrawOcc; // 0x0383(0x0001)
    bool bDebugDrawEmitter; // 0x0384(0x0001)
    uint8_t Pad_00[0x3]; // 0x0385(0x0003)
    float MaxDistance; // 0x0388(0x0004)
    float DistanceToListener; // 0x038C(0x0004)
    float StopTransitionMS; // 0x0390(0x0004)
    float MinStopDistance; // 0x0394(0x0004)
    uint8_t Pad_01[0x18]; // 0x0398(0x0018)

    void DebugDrawCurrentRoomBakeNeighbors(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E5053C
    void DebugDrawCurrentRoomBakeValues(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E5057C
    UGPAudioRoomBakeDataAsset* GetRoomBakeData(); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x12E505BC
    bool PlayAudio(); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E505FC
    void StopAudio(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E5063C
};

// Class /Script/GPAudioRuntime.GPAudioMultiPointEmitter (Size=0x3C8, Align=0x8, Flags=0x008000A4, StaticClass=0x128D2C8C)
class AGPAudioMultiPointEmitter : public AGPAudioPointEmitter {
public:
    AkMultiPositionType MultiPositionType; // 0x03B0(0x0001)
    uint8_t Pad_00[0x7]; // 0x03B1(0x0007)
    TArray<FTransform> MultiEmitterRelativeTransforms; // 0x03B8(0x0010)

    void CopySplinePointsToRelativeTransforms(USplineComponent* TargetSpline); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E5023C
    void DebugDrawMultiEmitters(float DrawTime); // Flags=0x04020401, ParamsSize=0x4, Z_Construct=0x12E5027C
};

// Class /Script/GPAudioRuntime.GPAudioMusicPlayer (Size=0x2D0, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D2D64)
class UGPAudioMusicPlayer : public USceneComponent {
public:
    int32_t LoopASTimeMS; // 0x0240(0x0004)
    uint8_t Pad_00[0x24]; // 0x0244(0x0024)
    UGPAudioMusicPlaylist* MusicPlaylistComp; // 0x0268(0x0008)
    FPlaylistConfig CurrentPlaylistConfig; // 0x0270(0x0028)
    bool bInited; // 0x0298(0x0001)
    bool bIsPlay; // 0x0299(0x0001)
    uint8_t Pad_01[0x6]; // 0x029A(0x0006)
    TArray<UGPAudioEventAsset*> AllMusicEvents; // 0x02A0(0x0010)
    UGameAkComponent* GameAk; // 0x02B0(0x0008)
    uint8_t Pad_02[0x18]; // 0x02B8(0x0018)

    bool ActivePlaylist(UGPAudioMusicPlaylist* InMusicPlaylistComp, FPlaylistConfig InPlaylistConfig); // Flags=0x04020409, ParamsSize=0x38, Z_Construct=0x12E502BC
    void EndMusic(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E502FC
    bool InitPlaylistConfig(FPlaylistConfig InPlaylistConfig); // Flags=0x04020409, ParamsSize=0x30, Z_Construct=0x12E5033C
    bool PauseMusic(); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E5037C
    bool PlayMusic(); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E503BC
};

// Class /Script/GPAudioRuntime.GPAudioMusicPlaylist (Size=0x300, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D2E3C)
class UGPAudioMusicPlaylist : public USceneComponent {
public:
    uint64_t PlaylistId; // 0x0240(0x0008)
    FName PlaylistName; // 0x0248(0x0008)
    EMusicLoopType LoopType; // 0x0250(0x0001)
    uint8_t Pad_00[0x7]; // 0x0251(0x0007)
    TArray<UGPAudioEventAsset*> MusicEventArr; // 0x0258(0x0010)
    TArray<int32_t> RandomIndexs; // 0x0268(0x0010)
    FGPAudioFuturePlayingID PlayingID; // 0x0278(0x0008)
    uint32_t CurrentMusicId; // 0x0280(0x0004)
    int32_t CurrentMusicIndex; // 0x0284(0x0004)
    int32_t CurrentMusicDurationMS; // 0x0288(0x0004)
    int32_t CurrentMusicPassedTimeMS; // 0x028C(0x0004)
    int32_t CurrentMusicRemainTimeMS; // 0x0290(0x0004)
    int32_t SuccPlayCount; // 0x0294(0x0004)
    int32_t FailPlayCount; // 0x0298(0x0004)
    bool bStopWhenMusicOver; // 0x029C(0x0001)
    uint8_t Pad_01[0x27]; // 0x029D(0x0027)
    float TimerUpdateInterval; // 0x02C4(0x0004)
    float TimerDelayBegin; // 0x02C8(0x0004)
    float TimerDelayEnd; // 0x02CC(0x0004)
    bool bIsPlay; // 0x02D0(0x0001)
    bool bLastEnd; // 0x02D1(0x0001)
    uint8_t Pad_02[0x2E]; // 0x02D2(0x002E)

    void ClientEndMusic(); // Flags=0x01080CC0, ParamsSize=0x0, Z_Construct=0x12E5043C
    int32_t GetPlayIndexByPlayCount(int32_t PlayCount); // Flags=0x00080401, ParamsSize=0x8, Z_Construct=0x12E5047C
    void OnRepCurrentMusicPassedTimeMS(); // Flags=0x00080401, ParamsSize=0x0, Z_Construct=0x12E504BC
};

// Class /Script/GPAudioRuntime.GPAudioOverDisBroadcaster (Size=0x250, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C41808)
class UGPAudioOverDisBroadcaster : public USceneComponent {
public:
    int32_t CacheAudioEventNum; // 0x0240(0x0004)
    uint8_t Pad_00[0xC]; // 0x0244(0x000C)
};

// Class /Script/GPAudioRuntime.GPAudioPresetConfigsDataAsset (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA288)
class UGPAudioPresetConfigsDataAsset : public UDataAsset {
public:
    TArray<FGPAudioReverbPreset> ReverbPresets; // 0x0030(0x0010)
    TArray<FGPAudioGunTailPreset> GunTailPresets; // 0x0040(0x0010)
    UGPAudioEventAsset* IndoorEvent; // 0x0050(0x0008)
    UGPAudioEventAsset* OutDoorEvent; // 0x0058(0x0008)
};

// Class /Script/GPAudioRuntime.GPAudioPriorityMethod (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x13678690)
class UGPAudioPriorityMethod : public UObject {
public:
    TArray<int32_t> MaxAllowNumLOD; // 0x0028(0x0010)
    float PriorityDelta; // 0x0038(0x0004)
    uint8_t Pad_00[0x4]; // 0x003C(0x0004)
    TArray<FName> LimitAudioTypeNames; // 0x0040(0x0010)
    TMap<uint32_t, float> AudioDistance; // 0x0050(0x0050)

    bool CheckEventUnderLimit(UGameAkComponent* Listener, const FGPAudioPriorityParam& InParam); // Flags=0x04420400, ParamsSize=0xA8, Z_Construct=0x12E4FB3C
    bool ShouldEventPlayUnderLimit(UGameAkComponent* Listener, const FGPAudioPriorityParam& InParam, float& OutPriority); // Flags=0x04420400, ParamsSize=0xA8, Z_Construct=0x12E4FB7C
};

// Class /Script/GPAudioRuntime.GPAudioPriorityMethod_Event (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x12BBA768)
class UGPAudioPriorityMethod_Event : public UGPAudioPriorityMethod {
public:
};

// Class /Script/GPAudioRuntime.GPAudioPriorityMethod_FootStep (Size=0xB0, Align=0x8, Flags=0x003010A0, StaticClass=0x12BBA6B8)
class UGPAudioPriorityMethod_FootStep : public UGPAudioPriorityMethod {
public:
    int32_t LimitTypes; // 0x00A0(0x0004)
    float MaxAttentionDistance; // 0x00A4(0x0004)
    EGPAudioEventLimitCharGroup LimitCharGroup; // 0x00A8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00A9(0x0007)
};

// Class /Script/GPAudioRuntime.GPAudioPriorityMethod_Test (Size=0xA0, Align=0x8, Flags=0x003010A0, StaticClass=0x12BBA818)
class UGPAudioPriorityMethod_Test : public UGPAudioPriorityMethod {
public:
};

// Class /Script/GPAudioRuntime.GPAudioProxyInterface (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1275507C)
class UGPAudioProxyInterface : public UInterface {
public:

    bool GetCharacterAudioProxyInfo(ACharacter* InCharacter, FPVSAudioActorInfo& OutInfo); // Flags=0x00420400, ParamsSize=0x60, Z_Construct=0x12E506BC
    FVector GetCharacterLocationFromAudioProxy(ACharacter* InCharacter); // Flags=0x00820400, ParamsSize=0x18, Z_Construct=0x12E506FC
};

// Class /Script/GPAudioRuntime.GPAudioRadio (Size=0x2F0, Align=0x10, Flags=0x00B000A4, StaticClass=0x128D2F14)
class UGPAudioRadio : public USceneComponent {
public:
    ERadioCuttingType CuttingType; // 0x0240(0x0001)
    uint8_t Pad_00[0x3]; // 0x0241(0x0003)
    float BroadcastRange; // 0x0244(0x0004)
    int32_t LoopASTimeMS; // 0x0248(0x0004)
    uint8_t Pad_01[0x4]; // 0x024C(0x0004)
    UGPAudioEventAsset* RadioNoise; // 0x0250(0x0008)
    bool bUseNoiseBetweenChannel; // 0x0258(0x0001)
    uint8_t Pad_02[0x3]; // 0x0259(0x0003)
    float FMCollisionRange; // 0x025C(0x0004)
    int32_t RadioNoiseDurationWhenTurn; // 0x0260(0x0004)
    uint8_t Pad_03[0x6C]; // 0x0264(0x006C)
    TArray<UGPAudioEventAsset*> AllRecordEvents; // 0x02D0(0x0010)
    UGameAkComponent* GameAk; // 0x02E0(0x0008)
    uint8_t Pad_04[0x8]; // 0x02E8(0x0008)

    void InitRCConfigs(TArray<FGPAudioRadioChannelRow> ConfigRows); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E507BC
    void RadioStart(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E507FC
    bool TurnChannel(FName InChannelID, bool bNeedNoise); // Flags=0x04020409, ParamsSize=0xC, Z_Construct=0x12E5083C
    bool TurnDown(); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E5087C
    float TurnFm(float Delta); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x12E508BC
    void TurnOFF(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E508FC
    bool TurnON(bool bResetFm); // Flags=0x04020409, ParamsSize=0x2, Z_Construct=0x12E5093C
    bool TurnUP(); // Flags=0x04020409, ParamsSize=0x1, Z_Construct=0x12E5097C
};

// Class /Script/GPAudioRuntime.GPAudioReverbSceneDataAsset (Size=0x40, Align=0x8, Flags=0x001000A0, StaticClass=0x12C418BC)
class UGPAudioReverbSceneDataAsset : public UDataAsset {
public:
    TArray<FGPAudioReverbSceneConfig> ReverbSceneConfigs; // 0x0030(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioReverbSettings (Size=0xA8, Align=0x8, Flags=0x001000A6, StaticClass=0x12B98204)
class UGPAudioReverbSettings : public UObject {
public:
    bool Enable; // 0x0028(0x0001)
    uint8_t Pad_00[0x7]; // 0x0029(0x0007)
    TMap<EGPAudioReverbType, FGPAudioReverbConfig> ReverbTypeConfig; // 0x0030(0x0050)
    bool bEnablePipeMaterial; // 0x0080(0x0001)
    uint8_t Pad_01[0x7]; // 0x0081(0x0007)
    TArray<TSoftObjectPtr<UPhysicalMaterial>> PipeSurfaces; // 0x0088(0x0010)
    FString CustomEarlyReflectionBusName; // 0x0098(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioRoomBakeDataAsset (Size=0x230, Align=0x10, Flags=0x001000A0, StaticClass=0x12C41970)
class UGPAudioRoomBakeDataAsset : public UDataAsset {
public:
    EGPAudioRoomBakeDataType DataType; // 0x0030(0x0001)
    uint8_t Pad_00[0x7]; // 0x0031(0x0007)
    FString RoomBPName; // 0x0038(0x0010)
    FVector CellSize; // 0x0048(0x000C)
    FVector BoxExtend; // 0x0054(0x000C)
    FVector BoxPosOffset; // 0x0060(0x000C)
    uint8_t Pad_01[0x4]; // 0x006C(0x0004)
    FQuat BoxQuat; // 0x0070(0x0010)
    int32_t CelllIndexMax; // 0x0080(0x0004)
    uint8_t Pad_02[0x4]; // 0x0084(0x0004)
    TArray<int8_t> BakeDataArray; // 0x0088(0x0010)
    TArray<uint32_t> CellIndex2BakeDataArray; // 0x0098(0x0010)
    TSet<int32_t> CellIndex2BakeDataSet; // 0x00A8(0x0050)
    TMap<int32_t, int8_t> CellIndex2BakeDataMap; // 0x00F8(0x0050)
    TArray<uint16_t> AllCellIndexArr; // 0x0148(0x0010)
    TArray<FGPADoorWinZone> DoorWinZones; // 0x0158(0x0010)
    bool bBakeByBP; // 0x0168(0x0001)
    uint8_t Pad_03[0xC7]; // 0x0169(0x00C7)
};

// Class /Script/GPAudioRuntime.GPAudioServerNotifier (Size=0x60, Align=0x8, Flags=0x001000A0, StaticClass=0x12B982B0)
class UGPAudioServerNotifier : public UObject {
public:
    FGPAudioServerNotifierSpeedInfo Notifiers[3]; // 0x0028(0x0030)
    uint8_t Pad_00[0x8]; // 0x0058(0x0008)
};

// Class /Script/GPAudioRuntime.GPAudioSettings (Size=0x5E8, Align=0x8, Flags=0x001000A6, StaticClass=0x99C62DC)
class UGPAudioSettings : public UObject {
public:
    bool EnableAutoGenGPAudioAssets; // 0x0028(0x0001)
    bool bUseLocalizedDuration; // 0x0029(0x0001)
    uint8_t Pad_00[0x6]; // 0x002A(0x0006)
    TSoftObjectPtr<UCurveFloat> GPAudioLODTickIntervalCurve; // 0x0030(0x0028)
    int32_t GPAudioLRUSize; // 0x0058(0x0004)
    float EventMaxCacheTime; // 0x005C(0x0004)
    bool bEnableOverNetCullDisBroadcast; // 0x0060(0x0001)
    uint8_t Pad_01[0x3]; // 0x0061(0x0003)
    int32_t UseCustomConfigNetCullDisSquared; // 0x0064(0x0004)
    float RoomFloorHeigh; // 0x0068(0x0004)
    float RoomFloorHeightBidirectional; // 0x006C(0x0004)
    float RoomFloorHeight_OutDoor; // 0x0070(0x0004)
    float RoomFloorHeigh_2; // 0x0074(0x0004)
    float RoomFloorHeightBidirectional_2; // 0x0078(0x0004)
    float RoomFloorRTPCLerpSpeed; // 0x007C(0x0004)
    float PreCutCheckSpeed; // 0x0080(0x0004)
    uint8_t Pad_02[0x4]; // 0x0084(0x0004)
    TMap<FString, bool> GameplayModeAudioPriority; // 0x0088(0x0050)
    TEnumAsByte<EGPAudioActorEndPlayStopType> EmitterEndPlayStopType; // 0x00D8(0x0001)
    uint8_t Pad_03[0x3]; // 0x00D9(0x0003)
    float MakeNoiseRatio; // 0x00DC(0x0004)
    TMap<EGPAudioBlueprintType, float> ConstTypeAttenuationScales; // 0x00E0(0x0050)
    bool EnableFootStepDataTableProxy; // 0x0130(0x0001)
    uint8_t Pad_04[0x7]; // 0x0131(0x0007)
    TMap<FName, FString> AnimationNotifyKeys; // 0x0138(0x0050)
    TSet<FName> BombDefusalMutedAnimationNotifyKeys; // 0x0188(0x0050)
    int32_t RoomBakeDataFramingLength; // 0x01D8(0x0004)
    uint8_t Pad_05[0x4]; // 0x01DC(0x0004)
    TArray<EGPAudioTag> WeaponCompositeTags; // 0x01E0(0x0010)
    TSoftObjectPtr<UPhysicalMaterialAudioDataAsset> PhysicalMaterialFoostepMapAsset; // 0x01F0(0x0028)
    TSoftObjectPtr<UFoliageOverlapAudioDataAsset> FoliageOverlapAudioAsset; // 0x0218(0x0028)
    TMap<FName, TSoftObjectPtr<UFoliageTypeSetDataAsset>> FoliageType2Meshs; // 0x0240(0x0050)
    TSoftObjectPtr<UGPAudioEventLimitGroupAsset> AudioEventLimitGroupAsset; // 0x0290(0x0028)
    TSoftObjectPtr<UGPClippedActorFakeEventAsset> FakeWeaponEventConfigAsset; // 0x02B8(0x0028)
    TSoftObjectPtr<UGPLoopEndPairAsset> LoopEndPairAsset; // 0x02E0(0x0028)
    TSoftObjectPtr<UPreloadAudioCfg> PreloadAudioCfg; // 0x0308(0x0028)
    TSoftObjectPtr<UPlay2DAudioBy3DFuncAsset> Play2DAudioBy3DFuncAsset; // 0x0330(0x0028)
    bool bUseCustomMIDIBlankTime; // 0x0358(0x0001)
    uint8_t Pad_06[0x3]; // 0x0359(0x0003)
    float CustomMIDIBlankTimeMs; // 0x035C(0x0004)
    bool EnableMIDIDebugTime; // 0x0360(0x0001)
    bool EnableBlankTime2Delay; // 0x0361(0x0001)
    uint8_t Pad_07[0x2]; // 0x0362(0x0002)
    int32_t MinForceStopNoteCount; // 0x0364(0x0004)
    bool EnableMIDILog; // 0x0368(0x0001)
    uint8_t Pad_08[0x3]; // 0x0369(0x0003)
    float SlapbackOvercomeUpAngle; // 0x036C(0x0004)
    float ColliderIgnoreR; // 0x0370(0x0004)
    bool EnableOcclusionObstruction; // 0x0374(0x0001)
    uint8_t Pad_09[0x3]; // 0x0375(0x0003)
    float OcclusionObstructionBaseIntervalSeconds; // 0x0378(0x0004)
    float OccMinDefaultListenerMoveDistance; // 0x037C(0x0004)
    float OccMinEmitterMoveDistance; // 0x0380(0x0004)
    uint8_t Pad_0A[0x4]; // 0x0384(0x0004)
    TSoftObjectPtr<UCurveFloat> OcclusionLodTickIntervalRatioCurve; // 0x0388(0x0028)
    bool bEnableOccRTPC; // 0x03B0(0x0001)
    uint8_t Pad_0B[0x3]; // 0x03B1(0x0003)
    FName OccRTPCName; // 0x03B4(0x0008)
    FName ObsRTPCName; // 0x03BC(0x0008)
    FName RoomFloorRTPCName; // 0x03C4(0x0008)
    uint8_t Pad_0C[0x4]; // 0x03CC(0x0004)
    TArray<FGPAFrameControlConfig> FrameControls; // 0x03D0(0x0010)
    EGPARoomBakeInterpolationType RoomBakeInterpolationType; // 0x03E0(0x0001)
    bool bDefaultOpenAllDoorWin; // 0x03E1(0x0001)
    bool bAsynParserRoomBakeData; // 0x03E2(0x0001)
    bool bEnableOpenEarlyReflection; // 0x03E3(0x0001)
    EGPAOpenReflectionGeometryType DefaultGeometryType; // 0x03E4(0x0001)
    uint8_t Pad_0D[0x3]; // 0x03E5(0x0003)
    int32_t TraceDistanceSmoothBuffNum; // 0x03E8(0x0004)
    float OverPitchDegree; // 0x03EC(0x0004)
    TMap<EGPAOpenReflectionGeometryType, FGPAOpenEarlyReflectionConfig> OpenEarlyReflectionConfigs; // 0x03F0(0x0050)
    float DynamicReverbUpdateCD; // 0x0440(0x0004)
    float DynamicReverb3pUpdateCD; // 0x0444(0x0004)
    float UpdateDistance3p; // 0x0448(0x0004)
    int32_t InRoomSpaceTypeRtpc; // 0x044C(0x0004)
    TSoftObjectPtr<UGPAudioReverbSceneDataAsset> SpaceTypeDataAsset; // 0x0450(0x0028)
    bool bEnableAudioCollider; // 0x0478(0x0001)
    uint8_t Pad_0E[0x7]; // 0x0479(0x0007)
    FGPADynamicReverbConfig OutRoomDynamicReverbConfig; // 0x0480(0x0090)
    FGPADynamicReverbConfig InRoomDynamicReverbConfig; // 0x0510(0x0090)
    float MaxDistanceToListener; // 0x05A0(0x0004)
    uint8_t Pad_0F[0x4]; // 0x05A4(0x0004)
    FString SpaceType3pRtpcName; // 0x05A8(0x0010)
    FString OutdoorReverb3pRtpcName; // 0x05B8(0x0010)
    FName DoorWinTransitionRTPCName; // 0x05C8(0x0008)
    float DoorWinTweenTime; // 0x05D0(0x0004)
    float DoorWinUpdateCD; // 0x05D4(0x0004)
    FGPAMeteringCallbackConfig MeteringCallbackConfig; // 0x05D8(0x000C)
    bool bEnable2DMusicSyncCallback; // 0x05E4(0x0001)
    uint8_t Pad_10[0x3]; // 0x05E5(0x0003)
};

// Class /Script/GPAudioRuntime.GPAudioSpatialAudioSettings (Size=0x1E8, Align=0x8, Flags=0x001000A6, StaticClass=0x12BBAA54)
class UGPAudioSpatialAudioSettings : public UObject {
public:
    FSoftObjectPath DiffractionAngleFactorCurvePath; // 0x0028(0x0018)
    FSoftObjectPath DiffractionDistanceFactorCurvePath; // 0x0040(0x0018)
    FSoftObjectPath DiffractionPortalAttenFactorCurvePath; // 0x0058(0x0018)
    FSoftObjectPath TransmissionDistanceSubtractionCurvePath; // 0x0070(0x0018)
    float ClosePortalTransmissionBlock; // 0x0088(0x0004)
    float OpenPortalTransmissionBlock; // 0x008C(0x0004)
    float OpenedPortalBlockMaxValue; // 0x0090(0x0004)
    float DiffractionPercent; // 0x0094(0x0004)
    float TransmissionMinValue; // 0x0098(0x0004)
    int32_t MaxDiffractionSteps; // 0x009C(0x0004)
    int32_t MaxDiffractionPaths; // 0x00A0(0x0004)
    int32_t MaxDiffractionCalcNum; // 0x00A4(0x0004)
    TArray<float> DistanceArray_M; // 0x00A8(0x0010)
    TArray<float> CheckIntervalArray; // 0x00B8(0x0010)
    int32_t MaxDiffractionSteps_Mobile; // 0x00C8(0x0004)
    int32_t MaxDiffractionPaths_Mobile; // 0x00CC(0x0004)
    int32_t MaxDiffractionCalcNum_Mobile; // 0x00D0(0x0004)
    uint8_t Pad_00[0x4]; // 0x00D4(0x0004)
    TArray<float> DistanceArray_M_Mobile; // 0x00D8(0x0010)
    TArray<float> CheckIntervalArray_Mobile; // 0x00E8(0x0010)
    FSoftObjectPath AudioPresetTablePath; // 0x00F8(0x0018)
    FSoftObjectPath ConvolutionReverbPresetTablePath; // 0x0110(0x0018)
    float SpatialAudioManagerTickInterval; // 0x0128(0x0004)
    FName ObstructionRTPCName; // 0x012C(0x0008)
    float DistScalarStartDist; // 0x0134(0x0004)
    float DistScalarEndDist; // 0x0138(0x0004)
    uint8_t Pad_01[0x4]; // 0x013C(0x0004)
    TArray<float> ObsDistanceArray_M; // 0x0140(0x0010)
    TArray<float> ObsCheckIntervalArrayFrontInView; // 0x0150(0x0010)
    TArray<float> ObsCheckIntervalArrayFrontOutOfView; // 0x0160(0x0010)
    TArray<float> ObsCheckIntervalArrayBack; // 0x0170(0x0010)
    TMap<EGPAudioBlueprintType, float> ObsCheckLastTime; // 0x0180(0x0050)
    FSoftObjectPath OccFloorResultMappingCurvePath; // 0x01D0(0x0018)
};

// Class /Script/GPAudioRuntime.GPAudioStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284BF54)
class UGPAudioStatics : public UBlueprintFunctionLibrary {
public:

    void Add714Output(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5117C
    bool AddOutput(FString DeviceShareSetName, int32_t IdDevice); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E511BC
    void ApplyAudioProfileSettings(int32_t Upstairs, int32_t Downstairs, int32_t Occlusion, int32_t FrontBack, int32_t Vertical); // Flags=0x04022401, ParamsSize=0x14, Z_Construct=0x12E511FC
    bool AsyncTraceToGround(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5123C
    void BreakPlaying(const FGPAudioFuturePlayingID& PlayingID); // Flags=0x04422401, ParamsSize=0x8, Z_Construct=0x12E512BC
    bool CanApplyAudioVerticalSetting(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12E512FC
    bool CheckAnimationNotifyKeys(const FName& AniNotifyKey, AActor* EditorActor); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5133C
    void ClearCutsceneAudio(bool bDelayStop); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5137C
    void ClearWindowOpen(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E513BC
    void CloseGVoiceInit(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E513FC
    void CollectLoop2DEvent(bool bCollect); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5143C
    bool CreateGameAkComponent(AActor* InPlayer, UGameAkComponent*& OutGameAk); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E5147C
    void DeregisterHighFreqUpdatePos(AActor* InActor, EGameAkHighFreqUpdatePosReason InReason); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E514BC
    bool EnableBusMetering(FString BusName, bool bEnable); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E514FC
    bool EnableGPAudioDebugger(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5153C
    void EnableIngameSound(FString Reason); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5157C
    bool EnableLogAudio(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E515BC
    void EnableOculus(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E515FC
    bool EnableSingleAudio(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5163C
    void EndReplay(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E5167C
    void ExecActionOnPlayingID(FGPAudioFuturePlayingID PlayingId, EGPAudioActionOnEventType ActionType); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E516BC
    uint32_t FindMatchDeviceIDByDirectSoundGUID(FString InGUID); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E516FC
    void ForceStopGlobalWeaponMIDI(int32_t FireCount); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5173C
    bool GameAkInDoorArea(AActor* InPlayer); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E5177C
    float GetActorMaxLocalListenRange(AActor* InPlayer); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E517BC
    float GetActorMaxMakeNoiseRange(AActor* InPlayer); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E517FC
    bool GetActorPlayingItem(AActor* InPlayer, FGPAudioFuturePlayingID& PlayingID, FGameAkPlayingItem& OutItem); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E5183C
    bool GetActorPlayingItemByTypeName(AActor* InPlayer, const FName AudioTypeName, FGameAkPlayingItem& OutItem); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E5187C
    bool GetActorPlayingRangeAndDuration(AActor* InPlayer, FGPAudioFuturePlayingID& PlayingID, float& Range, float& Duration); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E518BC
    bool GetActorPlayingRangeAndDurationByTypeName(AActor* InPlayer, const FName AudioTypeName, float& Range, float& Duration); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E518FC
    int32_t GetAllPlayingCount(); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5193C
    bool GetAsyncTraceResults(AActor* Actor, FHitResult& Out_HitResult); // Flags=0x04422401, ParamsSize=0x98, Z_Construct=0x12E5197C
    float GetAttenuationScaleForListener(EGPAudioBlueprintType InAudioType, EGPAttenuationScaleReason InScaleType); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E519BC
    UGPAudioGameplaySettings* GetAudioProfileFeatureEventSource(); // Flags=0x14022401, ParamsSize=0x8, Z_Construct=0x99CF464
    int32_t GetBusMeteringPeakArray(FString BusName, TArray<float>& OutMeteringPeakArray, int32_t OutSamples, int32_t StartIndex, bool MultiChannel); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E519FC
    FName GetCrouchFootstepShadowAkName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E51A3C
    uint32_t GetCurUsingSystemDeviceID(bool ForceUseOldWay); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E51AFC
    FString GetCurrentAudioCulture(); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E51A7C
    EGPAudioMode GetCurrentAudioMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E51ABC
    UGameAkComponent* GetDefaultListener(UWorld* InWorld); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E51B3C
    bool GetDeviceSpatialAudioSupport(uint32_t DeviceID); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E51B7C
    bool GetDolbyNotDownMix(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E51BBC
    bool GetEnableGPAudioDolby(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E51BFC
    float GetGameAKAttenuationForListener(FName ShadowGameAKName, UWorld* World, AActor* EmitterActor); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E51C3C
    UGameAkComponent* GetGameAkComponent(AActor* InPlayer, bool bCreateIfNotExist); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E51C7C
    UPhysicalMaterial* GetGameAkFloorPhysMat(AActor* InPlayer); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E51CBC
    bool GetGameAkInfo(AActor* InPlayer, FGameAkInfo& OutGameAkInfo); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E51CFC
    float GetGlobalAttenuationValueFromListener(const TSet<EGPAttenuationScaleReason>& InReasons); // Flags=0x04422401, ParamsSize=0x58, Z_Construct=0x12E51D3C
    bool GetGlobalRTPCValue(FName RTPC, float& Value); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E51D7C
    bool GetHRTFPluginEnable(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E51DBC
    uint32_t GetIDFromString(FString DeviceID); // Flags=0x00022401, ParamsSize=0x18, Z_Construct=0x12E51DFC
    int32_t GetMeteringPeakArray(TArray<float>& OutMeteringPeakArray, int32_t OutSamples, int32_t StartIndex, bool MultiChannel); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E51E3C
    int32_t GetPlayingCount(AActor* InPlayer); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E51E7C
    bool GetRTPCValue(AActor* Actor, FName RTPC, float& Value); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E51EFC
    int32_t GetRecommandAudioMixMode(FString GameModeName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E51EBC
    FSoftObjectPath GetScatteredAudioEventPathByName(FString InEventIDString); // Flags=0x00822401, ParamsSize=0x28, Z_Construct=0x12E51F3C
    int32_t GetSourcePlayPosition(FGPAudioFuturePlayingID PlayingId, bool bExtrapolate); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E51F7C
    TArray<FGPAudioSysDeviceInfo> GetSystemDeviceList(); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E51FBC
    FName GetWeaponFireShadowAkName(); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E51FFC
    bool HasReplacedOutputDevice(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E5203C
    bool IsAlive(FGPAudioFuturePlayingID& PlayingID); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0x12E5207C
    bool IsAlive_opt(FGPAudioFuturePlayingID& PlayingID); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0x12E520BC
    bool IsAnimNotifyMutedInBombDefusal(const FName& AniNotifyKey, bool bIsFPP); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0x12E520FC
    bool IsAnimPreviewActor(AActor* Actor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5213C
    bool IsAudioMuted(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5217C
    bool IsAudioProfileFeatureEnabled(); // Flags=0x14022401, ParamsSize=0x1, Z_Construct=0x12E521BC
    bool IsConvolutionReverbOpen(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E521FC
    bool IsCrispMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5223C
    bool IsCurrentDeviceMultiChannel(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E5227C
    bool IsCurrentIdPlaying(FGPAudioFuturePlayingID PlayingID); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E522BC
    bool IsDolbyAtmosSupported(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E522FC
    bool IsGlobalWeaponMIDIPlaying(AActor* SourceActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5233C
    bool IsInAudio4GBDeviceMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5237C
    bool IsInAudioLowMemoryMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E523BC
    bool IsInMpAudioLowMemoryMode(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E523FC
    bool IsLocalPlayerControlledPawn(AActor* InActor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5243C
    bool IsMonoAudioEnabled_Mobile(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5247C
    bool IsMuteAudio_ForIOS(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E524BC
    bool IsPlaying(FGPAudioFuturePlayingID& PlayingID); // Flags=0x04422401, ParamsSize=0xC, Z_Construct=0x12E524FC
    bool IsPlayingByPlayingID(int32_t InPlayingID); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5253C
    bool IsUserMono(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5257C
    bool IsWarTapeModeOpen(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E525BC
    void LoadPhysicalMaterialConfig(AActor* InPlayer, const FSoftObjectPath& SoPath); // Flags=0x04C22401, ParamsSize=0x20, Z_Construct=0x12E525FC
    void LogAudio(const FString LogStr); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5263C
    void LogAudioError(const FString LogStr); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5267C
    void LogPerformanceReport(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E526BC
    void LogSplitLine(FString HeadStr); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E526FC
    float MakeNoise(UGPAudioEventAsset* InEvent, UGameAkComponent* GameAk, const FName& AudioType, float MakeNoiseRatio); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5273C
    void MuteIngameSound(FString Reason); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5277C
    void OpenWarTapeMode(bool bOpen); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E527BC
    FGPAudioFuturePlayingID Play2DGlobalAudio(UGPAudioEventAsset* InAudioAsset, bool bNeedGetPosion); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E527FC
    FGPAudioFuturePlayingID Play2DGlobalAudioByTag(UGPAudioEventAsset* InAudioAsset, bool bNeedGetPosition); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5283C
    FGPAudioFuturePlayingID Play2DGlobalAudioWithBeginCallback(UGPAudioEventAsset* InAudioAsset, const FScriptDelegate& BeginPlayCallback); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E5287C
    FGPAudioFuturePlayingID Play2DGlobalAudioWithBeginEndCallback(UGPAudioEventAsset* InAudioAsset, const FScriptDelegate& BeginPlayCallback, const FScriptDelegate& EndPlayCallback); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E528BC
    FGPAudioFuturePlayingID Play2DGlobalAudioWithEndCallback(UGPAudioEventAsset* InAudioAsset, const FScriptDelegate& EndPlayCallback); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E528FC
    bool Play3PGlobalWeaponMIDIAk(AActor* Actor, float FirstCoolDownMs, float NoteDuration, bool IsStopByNoteOff, UGPAudioEventAsset* FireAudioEvent, UGPAudioEventAsset* StartEvent, UGPAudioEventAsset* EndEvent); // Flags=0x04022401, ParamsSize=0x38, Z_Construct=0x12E5293C
    UGPAudioEventAsset* PlayBindPhysicalFootStep(AActor* Actor, UPhysicalMaterial* PhysMat, EGPAudioFootSoundType AudioType, UPhysicalMaterialAudioDataAsset* BindCofig); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E5297C
    bool PlayFootStepByAnimName(AActor* Actor, FString AnimName, UGPAudioEventAsset*& OutEventAsset); // Flags=0x04422401, ParamsSize=0x28, Z_Construct=0x12E529BC
    FGPAudioFuturePlayingID PlayGPAudioAttachByComponent(UGPAudioEventAsset* InEvent, UGameAkComponent* GameAk, const FName& AudioTypeName, float Duration, bool bNeedMakeNoise, bool bPreCutted); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12E52A3C
    FGPAudioFuturePlayingID PlayGPAudioAttachStaticComponent(UGPAudioEventAsset* InEvent, UGameStaticAkComponent* GameAk, const EGPAudioBlueprintType EType, bool bNeedMakeNoise, bool bPreCutted); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E52A7C
    FGPAudioFuturePlayingID PlayGPAudioAttachStaticComponentWithEndCallback(UGPAudioEventAsset* InEvent, UGameStaticAkComponent* GameAk, const EGPAudioBlueprintType EType, const FScriptDelegate& EndPlayCallback, bool bNeedMakeNoise, bool bPreCutted); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E52ABC
    FGPAudioFuturePlayingID PlayGPAudioAttachWithBeginCallback(UGPAudioEventAsset* InEvent, AActor* InPlayer, const EGPAudioBlueprintType EType, const FScriptDelegate& BeginPlayCallback, float Duration, bool bNeedMakeNoise, bool bPreCutted, float AttenuationScalar, bool bNeedGetPosion); // Flags=0x04422401, ParamsSize=0x40, Z_Construct=0x12E52AFC
    FGPAudioFuturePlayingID PlayGPAudioAttachWithEndCallback(UGPAudioEventAsset* InEvent, AActor* InPlayer, const EGPAudioBlueprintType EType, const FScriptDelegate& EndPlayCallback, float Duration, bool bNeedMakeNoise, bool bPreCutted); // Flags=0x04422401, ParamsSize=0x38, Z_Construct=0x12E52B3C
    FGPAudioFuturePlayingID PlayGPAudioAttachWithEnumType(UGPAudioEventAsset* InEvent, AActor* InPlayer, const EGPAudioBlueprintType EType, float Duration, bool bNeedMakeNoise, bool bPreCutted, float AttenuationScalar, bool bNeedGetPosion); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E52B7C
    FGPAudioFuturePlayingID PlayGPAudioAttachWithType(UGPAudioEventAsset* InEvent, AActor* InPlayer, const FName& AudioTypeName, float Duration, bool bNeedGetPosion); // Flags=0x00422401, ParamsSize=0x28, Z_Construct=0x12E52BBC
    FGPAudioFuturePlayingID PlayGPAudioCharacterVoice(UGPAudioEventAsset* InEvent, UGameAkComponent* GameAk, const FName& AudioTypeName, bool is2DAudio, float Duration, bool bNeedMakeNoise, bool bPreCutted); // Flags=0x00422401, ParamsSize=0x30, Z_Construct=0x12E52BFC
    FGPAudioFuturePlayingID PlayGPAudioEventAtLocationEnumType(UGPAudioEventAsset* InEvent, FVector Location, FRotator Rotator, const EGPAudioBlueprintType EType, AActor* SourceActor, bool bAutoUnRegisterGameObjID, const EAttenuationScaleType AttenuationType, bool bPreCutted); // Flags=0x04822401, ParamsSize=0x40, Z_Construct=0x12E52C3C
    FGPAudioFuturePlayingID PlayGPAudioEventAtLocationEnumTypeOpt(UGPAudioEventAsset* InEvent, FVector Location, FRotator Rotator, const EGPAudioBlueprintType EType, UObject* WorldContext, bool bActiveStopRequired, EGameAkType InGameAkType, bool bPreCutted, float AttenuationScalar, bool bCalcSimplifiedTranDiff, FVector LocationOffset, bool bCalcCompletedTranDiff, float RTPCValue, EGPAudioWaterPreset WaterPresetState, bool bCheckFloor); // Flags=0x04822401, ParamsSize=0x60, Z_Construct=0x12E52C7C
    FGPAudioFuturePlayingID PlayGPAudioEventAtLocationOpt(UGPAudioEventAsset* InEvent, FVector Location, FRotator Rotator, const FName& AudioTypeName, UObject* WorldContext, bool bActiveStopRequired, EGameAkType InGameAkType, bool bPreCutted, float AttenuationScalar, bool bCalcSimplifiedTranDiff, FVector LocationOffset, bool bCalcCompletedTranDiff, float RTPCValue, EGPAudioWaterPreset WaterPresetState, bool bCheckFloor); // Flags=0x04C22401, ParamsSize=0x60, Z_Construct=0x12E52CBC
    bool PlayGlobalWeaponMIDIAk(AActor* Actor, float FirstCoolDownMs, float NoteDuration, bool IsStopByNoteOff, UGPAudioEventAsset* FireAudioEvent, UGPAudioEventAsset* StartEvent, UGPAudioEventAsset* EndEvent, UGPAudioEventAsset* EFAtomEvent); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E529FC
    UGPAudioEventAsset* PlayPhysicalFootStep(AActor* Actor, EGPAudioFootSoundType AudioType, UPhysicalMaterialAudioDataAsset* PhyFSConfig, bool bIsLeft, float Scale); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E52CFC
    void PlayStopGPAudioEventAtLocationOpt(UGPAudioEventAsset* InEvent, FGPAudioFuturePlayingID PlayingId, UObject* WorldContext); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E52D3C
    void PostponeLongAudioExpireCheckTime(uint32_t InPlayingId); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E52D7C
    void PostponeLongAudioExpireCheckTimeBP(FGPAudioFuturePlayingID InFuturePlayingId); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E52DBC
    bool PreGetRangeAndDuration(UGPAudioEventAsset* InAudioAsset, AActor* InPlayer, float& Range, float& Duration); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E52DFC
    bool ReceiveAnimationNotifyWithEnumType(const FName& Notify, const EGPAudioBlueprintType EType, AActor* PlayActor, const FGPAudioEventAdditionalFunction& AddFunc, bool isLogicTrigger); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E52E3C
    void RegisterAttenuationForListener(EGPAttenuationScaleReason InReason, float Scalar, float Duration); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E52E7C
    void RegisterBreakableItemToVolume(AActor* BreakableItemActor, FString& VolumeIDString); // Flags=0x04422401, ParamsSize=0x18, Z_Construct=0x12E52EBC
    void RegisterHighFreqUpdatePos(AActor* InActor, EGameAkHighFreqUpdatePosReason InReason); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E52EFC
    void Remove714Output(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E52F3C
    bool ReplaceOutputDevice(uint32_t DeviceID); // Flags=0x00022401, ParamsSize=0x8, Z_Construct=0x12E52F7C
    void ResetBusMeteringPeakArray(FString BusName); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E52FBC
    void ResetMeteringPeakArray(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E52FFC
    void ResetOutputDevice(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E5303C
    void SeekOnEvent(UGPAudioEventAsset* InEvent, AActor* in_pActor, float Percent, FGPAudioFuturePlayingID PlayingId, EGPAudioBlueprintType AudioType); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E5307C
    void SeekOnGlobalEvent(UGPAudioEventAsset* InEvent, float Percent, FGPAudioFuturePlayingID PlayingId); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E530BC
    void Set714OutPut(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E530FC
    void SetAKStateByName(const FString StateGroup, const FString State); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E531FC
    void SetAKStateByNameSkipTransitionTime(const FString StateGroup, const FString State); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E5323C
    void SetAKStateValue(UAkStateValue* in_stateValue); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E5327C
    void SetActorAttenuationScalingFactor(AActor* InPlayer, float Value); // Flags=0x04022409, ParamsSize=0x10, Z_Construct=0x12E5313C
    void SetActorOutputBusVolume(AActor* InPlayer, float BusVolume); // Flags=0x04020409, ParamsSize=0x10, Z_Construct=0x12E5317C
    void SetAkComponentWaterState(UGameAkComponent* AkComp, EGPAudioWaterPreset WaterPresetState); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E531BC
    bool SetAudioMode(EGPAudioMode ModeName); // Flags=0x04022401, ParamsSize=0x2, Z_Construct=0x12E532BC
    void SetAudioModeByGameModeName(EGPAudioMode ModeName, FString GameModeName); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E532FC
    void SetAutoSlapbackActive(bool bAutoUpdate); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5333C
    bool SetBusEffect(FString BusName, int32_t uFXIndex, FString ShareSetName); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E5337C
    void SetCharacterDieStatus(ACharacter* InCharacter, bool bDie); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E533BC
    void SetCharacterListenRangeFactor(ACharacter* TargetCacharacter, float AttenuationFactor); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E533FC
    void SetCrispMode(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5343C
    void SetCurrentAudioCulture(FString AudioCulture); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5347C
    void SetDolbyNotDownMix(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E534BC
    void SetDolbyPluginEnable(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E534FC
    void SetEmoteSoundOff(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E5353C
    void SetEmoteSoundOn(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E5357C
    void SetEnableGPAudioDebugger(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E535BC
    void SetEnableImmersePersonalized(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E535FC
    void SetForceUseWindowsApiLevel(uint32_t ApiLevel); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E5363C
    void SetForceUseWindowsApiLevelWithRestart(uint32_t ApiLevel); // Flags=0x00022401, ParamsSize=0x4, Z_Construct=0x12E5367C
    void SetGPAudioWeaponCompositeArgs(const FGPAudioCompositeParam& CompositeParam, AActor* InPlayer); // Flags=0x04422401, ParamsSize=0x60, Z_Construct=0x12E5387C
    void SetGameAkComponentManagerTick(AActor* InPlayer, bool ManagerTick, bool bCreateIfNotExist, bool bEnableDiffraction); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E536BC
    bool SetGameAkHardMute(AActor* InActor, bool in_Mute); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E536FC
    bool SetGameAkMute(AActor* InPlayer, bool in_Mute); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E5373C
    void SetGameAkViewStateAndGroup(AActor* InPlayer, const EAudioCharacterViewState& InViewState, const EAudioCharacterGroup& InCharacterGroup); // Flags=0x04422401, ParamsSize=0x10, Z_Construct=0x12E5377C
    void SetGlobalRTPC(TSoftObjectPtr<UObject> RTPCKey, float RTPCValue, int32_t InterpolationTimeMs); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E537BC
    void SetGlobalRTPCByName(FName RTPCName, float RTPCValue, int32_t InterpolationTimeMs); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E537FC
    void SetGlobalRTPCByStr(FString RTPCName, float RTPCValue, int32_t InterpolationTimeMs); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E5383C
    void SetHRTFPluginEnable(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E538FC
    void SetHRTFPluginMode(int32_t ModeNum); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5393C
    void SetHRTFs(int32_t HRTFIndex); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E5397C
    bool SetHeadSetArg(const FGPAudioHeadSetRow& HeadSetRowConfig, bool PutOn); // Flags=0x04422401, ParamsSize=0x30, Z_Construct=0x12E538BC
    void SetLocallyListenRangeFactor(float InRangefator); // Flags=0x04022401, ParamsSize=0x4, Z_Construct=0x12E539BC
    void SetObserveredActor(AActor* InActor, bool bObserverd, EObserveredAudioState InObserveredAudioState, EAudioCharacterGroup InCharacterGroup); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E539FC
    void SetObserveredGameAk(UGameAkComponent* InGameAk, bool bObserverd, EObserveredAudioState InObserveredAudioState, EAudioCharacterGroup InCharacterGroup); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E53A3C
    void SetRTPC(TSoftObjectPtr<UObject> RTPCKey, float RTPCValue, AActor* Actor, int32_t InterpolationTimeMs); // Flags=0x04022401, ParamsSize=0x40, Z_Construct=0x12E53ABC
    void SetRTPCByName(FName RTPCName, float RTPCValue, AActor* Actor, int32_t InterpolationTimeMs, bool bCreateGameAkIfNotExist); // Flags=0x04022401, ParamsSize=0x20, Z_Construct=0x12E53AFC
    void SetRTPCByStr(FString RTPCName, float RTPCValue, AActor* Actor, int32_t InterpolationTimeMs); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E53B3C
    void SetResonanceEnable(bool bEnable); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E53A7C
    void SetSlapbackIsActivated(bool bIsActivated); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E53B7C
    void SetSwitch(AActor* Actor, UAkSwitchValue* SwitchValue, FString SwitchGroup, FString SwitchState); // Flags=0x04022401, ParamsSize=0x30, Z_Construct=0x12E53BBC
    void SetWeatherAudioID(int64_t WeatherAudioID); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E53BFC
    void SetWindowOpen(const FVector WinPostion, int32_t OpenScal_0_100); // Flags=0x04822401, ParamsSize=0x10, Z_Construct=0x12E53C3C
    void StartMonitorRecord(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E53C7C
    void StartReplay(); // Flags=0x00022401, ParamsSize=0x0, Z_Construct=0x12E53CBC
    int32_t StartSlapback(UGameAkComponent* Emitter, UGPAudioEventAsset* Event); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E53CFC
    void Stop2DLoopEvent(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E53D3C
    void StopActorSound(AActor* InPlayer); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E53D7C
    void StopAllSounds(EStopAllSoundType StopType); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E53DBC
    void StopAttachAudioByEvent(UGPAudioEventAsset* InEvent, AActor* InPlayer, bool bStopAllFlag); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E53DFC
    void StopGlobalWeaponMIDI(const FGPAudioMIDIEventAsset& GPAudioMIDIEvent, int32_t FireCount); // Flags=0x04422401, ParamsSize=0x48, Z_Construct=0x12E53E3C
    void StopIngameSound(FString Reason); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E53E7C
    void StopLastPlayingEvent(UGPAudioEventAsset* InEvent, AActor* InPlayer, int32_t StopNum); // Flags=0x04022401, ParamsSize=0x18, Z_Construct=0x12E53EBC
    void StopMonitorRecord(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E53EFC
    void StopPlaying(FGPAudioFuturePlayingID PlayingID, int32_t TransitionMS); // Flags=0x04022401, ParamsSize=0xC, Z_Construct=0x12E53F3C
    void StopPlayingByPlayingId(int32_t PlayingID, int32_t TransitionMS); // Flags=0x04022401, ParamsSize=0x8, Z_Construct=0x12E53F7C
    bool StopSlapback(UGameAkComponent* Emitter); // Flags=0x04022401, ParamsSize=0x10, Z_Construct=0x12E53FBC
    void UnloadAllNonPlayingAudioEvents(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E53FFC
    void UnregisterAttenuationForListener(EGPAttenuationScaleReason InReason); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5403C
    bool UnregisterVolumeWithListener(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5407C
    void UpdateAudioPortalStatus(FString PortalIDString, bool bOpen, FString InReason); // Flags=0x04022401, ParamsSize=0x28, Z_Construct=0x12E540BC
    void UpdateBreakableItemStatus(FString& VolumeIDString, float BrokenPercent, AActor* BreakableItemActor); // Flags=0x04422401, ParamsSize=0x20, Z_Construct=0x12E540FC
    void UpdateSlapbackActivated(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5413C
    bool bGVoiceInit(); // Flags=0x00022401, ParamsSize=0x1, Z_Construct=0x12E5127C
};

// Class /Script/GPAudioRuntime.GPAudioUserSettings (Size=0xE8, Align=0x8, Flags=0x001000A6, StaticClass=0x11509508)
class UGPAudioUserSettings : public UObject {
public:
    FString Dolby_Atmos_Bus_Name; // 0x0028(0x0010)
    FString Stereo_Bus_Name; // 0x0038(0x0010)
    FString Dolby_Atmos_StateName; // 0x0048(0x0010)
    FString Dolby_DownMix_StateName; // 0x0058(0x0010)
    FString Head_Pluggedin_RTPCName; // 0x0068(0x0010)
    FString Emitter_Height_3P_RTPCName; // 0x0078(0x0010)
    FString Slapback_Dis_RTPCName; // 0x0088(0x0010)
    FString Static_Acoustic_Coeff_RTPCName; // 0x0098(0x0010)
    FString Space_Front_RTPCName; // 0x00A8(0x0010)
    float OverWidthRatio; // 0x00B8(0x0004)
    float DefaultDopplerTimeStep; // 0x00BC(0x0004)
    FString Doppler_RTPCName; // 0x00C0(0x0010)
    float Doppler_Rtpc_Value_Max; // 0x00D0(0x0004)
    bool bEnableListenerVelocity; // 0x00D4(0x0001)
    uint8_t Pad_00[0x3]; // 0x00D5(0x0003)
    TArray<FString> DolbyAndroidBlackListConfig; // 0x00D8(0x0010)
};

// Class /Script/GPAudioRuntime.GPAudioVehicleCollisionDataAsset (Size=0xA8, Align=0x8, Flags=0x001000A0, StaticClass=0x122DD798)
class UGPAudioVehicleCollisionDataAsset : public UDataAsset {
public:
    FString CollisionRTPC; // 0x0030(0x0010)
    float MinVelocity; // 0x0040(0x0004)
    float MaxVelocity; // 0x0044(0x0004)
    float CoolDown; // 0x0048(0x0004)
    uint8_t Pad_00[0x4]; // 0x004C(0x0004)
    UGPAudioEventAsset* DefaultVehicleCollisionAudio; // 0x0050(0x0008)
    TMap<UPhysicalMaterial*, UGPAudioEventAsset*> VehicleCollisionAudioMap; // 0x0058(0x0050)
};

// Class /Script/GPAudioRuntime.GPClippedActorFakeEventAsset (Size=0x48, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41A24)
class UGPClippedActorFakeEventAsset : public UDataAsset {
public:
    TArray<FGPClippedWeaponFakeDistInfo> ClippedWeaponFakeInfos; // 0x0030(0x0010)
    float DefaultMaxFakeDistance; // 0x0040(0x0004)
    uint8_t Pad_00[0x4]; // 0x0044(0x0004)
};

// Class /Script/GPAudioRuntime.GPConvolutionReverbConfigDataAsset (Size=0xF8, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA340)
class UGPConvolutionReverbConfigDataAsset : public UDataAsset {
public:
    TArray<FGPAudioReverbPreset> ReverbPresets; // 0x0030(0x0010)
    TMap<TEnumAsByte<EPhysicalSurface>, FString> MatToSuffixMap; // 0x0040(0x0050)
    TMap<int32_t, FString> RoomTypeToPrefixMap; // 0x0090(0x0050)
    TEnumAsByte<EPhysicalSurface> DefaultSurfaceType; // 0x00E0(0x0001)
    uint8_t Pad_00[0x7]; // 0x00E1(0x0007)
    FString DefaultPresetName; // 0x00E8(0x0010)
};

// Class /Script/GPAudioRuntime.GPIOSAudioStatics (Size=0x28, Align=0x8, Flags=0x001000A0, StaticClass=0x1284C028)
class UGPIOSAudioStatics : public UBlueprintFunctionLibrary {
public:

    void DetectMuteStatus(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E5483C
    bool GetMuteState(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E5487C
    bool IsMono(); // Flags=0x04022401, ParamsSize=0x1, Z_Construct=0x12E548BC
    void ReleaseMuteDetector(); // Flags=0x04022401, ParamsSize=0x0, Z_Construct=0x12E548FC
};

// Class /Script/GPAudioRuntime.GPLoopEndPairAsset (Size=0x180, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41AD8)
class UGPLoopEndPairAsset : public UDataAsset {
public:
    TMap<uint32_t, FGPLoopEventList> LoopEndPairIDMap_AutoGenerate; // 0x0030(0x0050)
    TMap<uint32_t, FGPLoopEventList> LoopEndPairIDMap; // 0x0080(0x0050)
    TMap<uint32_t, FString> LoopEndPairIDToSubNameMap; // 0x00D0(0x0050)
    TArray<uint32_t> PreciseStopEventIDList; // 0x0120(0x0010)
    TMap<uint32_t, FGPStopEventList> PrecisePlayToStopEventIDMap; // 0x0130(0x0050)
};

// Class /Script/GPAudioRuntime.GameAudioVolume (Size=0x870, Align=0x8, Flags=0x009000A4, StaticClass=0x99B0190)
class AGameAudioVolume : public AVolume {
public:
    bool bOrientedBoxCheckPoint; // 0x03A8(0x0001)
    uint8_t Pad_00[0x3]; // 0x03A9(0x0003)
    float RadiusBorderSquared; // 0x03AC(0x0004)
    bool bStictVolumeHigh; // 0x03B0(0x0001)
    uint8_t Pad_01[0x3]; // 0x03B1(0x0003)
    FVector VomueMeshObjectLocation; // 0x03B4(0x000C)
    AActor* WorldPivotActor; // 0x03C0(0x0008)
    TSoftObjectPtr<UGPAudioRoomBakeDataAsset> RoomBakeDataSoftObj; // 0x03C8(0x0028)
    float VolumeOcclusion; // 0x03F0(0x0004)
    uint8_t Pad_02[0x4]; // 0x03F4(0x0004)
    TMap<EAudioCharacterGroup, UGPAudioEventAsset*> CharaterEnterEvents; // 0x03F8(0x0050)
    TMap<EAudioCharacterGroup, UGPAudioEventAsset*> CharaterExitEvents; // 0x0448(0x0050)
    EGPARoomBakeInterpolationType RoomBakeInterpolationType; // 0x0498(0x0001)
    bool bPlayEventAtLocation; // 0x0499(0x0001)
    uint8_t Pad_03[0x6]; // 0x049A(0x0006)
    TArray<AGameAudioVolume*> ConnectedVolumes; // 0x04A0(0x0010)
    EAudioVolumeType AudioVolumeType; // 0x04B0(0x0001)
    uint8_t Pad_04[0x3]; // 0x04B1(0x0003)
    int32_t SpaceType; // 0x04B4(0x0004)
    FString AudioVolumeIDString; // 0x04B8(0x0010)
    AGameAudioVolume* OwnedDiffractionAreaVolume; // 0x04C8(0x0008)
    bool bEnablePriority; // 0x04D0(0x0001)
    uint8_t Pad_05[0x3]; // 0x04D1(0x0003)
    float Priority; // 0x04D4(0x0004)
    FString ReverbPresetName_1P; // 0x04D8(0x0010)
    FString ReverbPresetName_3P; // 0x04E8(0x0010)
    FString GunTailPresetName; // 0x04F8(0x0010)
    UGPAudioEventAsset* EnterEvent; // 0x0508(0x0008)
    UGPAudioEventAsset* ExitEvent; // 0x0510(0x0008)
    UGPAudioEventAsset* EnterEventDueToPriority; // 0x0518(0x0008)
    UGPAudioEventAsset* ExitEventDueToPriority; // 0x0520(0x0008)
    TMap<EAudioWeatherType, UGPAudioEventAsset*> EnterEventsForWeather; // 0x0528(0x0050)
    TMap<EAudioWeatherType, UGPAudioEventAsset*> ExitEventsForWeather; // 0x0578(0x0050)
    TMap<int64_t, UGPAudioEventAsset*> EnterEventsForWeatherId; // 0x05C8(0x0050)
    TMap<int64_t, UGPAudioEventAsset*> ExitEventsForWeatherId; // 0x0618(0x0050)
    FString EnterMusicEventName; // 0x0668(0x0010)
    FString ExitMusicEventName; // 0x0678(0x0010)
    TArray<FGPAudioConditionRTPC> CharacterRTPCs; // 0x0688(0x0010)
    TArray<FGameAudioVolumeBounding> DetailGeos; // 0x0698(0x0010)
    TArray<FGameAudioVolumeBounding> ExcludeGeos; // 0x06A8(0x0010)
    TArray<AActor*> RelatedBreakableItems; // 0x06B8(0x0010)
    float FullBrokenPercent; // 0x06C8(0x0004)
    uint8_t Pad_06[0x74]; // 0x06CC(0x0074)
    UGPAudioRoomBakeDataAsset* m_RoomBakeData; // 0x0740(0x0008)
    uint8_t Pad_07[0x128]; // 0x0748(0x0128)

    void OnAudioWeatherTypeChanged(EAudioWeatherType WeatherType); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4EBFC
};

// Class /Script/GPAudioRuntime.GameAcousticPortal (Size=0x900, Align=0x10, Flags=0x009000A4, StaticClass=0x128D292C)
class AGameAcousticPortal : public AGameAudioVolume {
public:
    AkAcousticPortalState InitialState; // 0x0870(0x0001)
    EAudioPortalType PortalSizeType; // 0x0871(0x0001)
    uint8_t Pad_00[0x6]; // 0x0872(0x0006)
    AGameAudioVolume* FrontRoomVolume; // 0x0878(0x0008)
    AGameAudioVolume* BackRoomVolume; // 0x0880(0x0008)
    bool bEnableDebugDisplay; // 0x0888(0x0001)
    uint8_t Pad_01[0x3]; // 0x0889(0x0003)
    float CustomOpenTransmissionBlock; // 0x088C(0x0004)
    float CustomClosedTransmissionBlock; // 0x0890(0x0004)
    float CustomDiffractionScalar; // 0x0894(0x0004)
    UArrowComponent* ArrowComponent; // 0x0898(0x0008)
    uint8_t Pad_02[0x60]; // 0x08A0(0x0060)

    void DisablePortal(FString InReason); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4DCBC
    void EnablePortal(FString InReason); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4DCFC
    AkAcousticPortalState GetCurrentState(); // Flags=0x54020401, ParamsSize=0x1, Z_Construct=0x12E4DD3C
};

// Class /Script/GPAudioRuntime.GameAk (Size=0x28, Align=0x8, Flags=0x001040A1, StaticClass=0x1293129C)
class UGameAk : public UInterface {
public:
};

// Class /Script/GPAudioRuntime.GameAkComponent (Size=0x1690, Align=0x10, Flags=0x00B000A4, StaticClass=0x122BF174)
// Interfaces: GameAk(+0x6D8)
class UGameAkComponent : public UAkComponent {
public:
    uint8_t Pad_00[0x1C4]; // 0x06E0(0x01C4)
    bool bNeedInitCharacterAtBeginPlay; // 0x08A4(0x0001)
    bool bNeedUpdateSpatialPosition; // 0x08A5(0x0001)
    bool bUseRoomBakeData; // 0x08A6(0x0001)
    bool bUseSpatialVolumeRoomReverb; // 0x08A7(0x0001)
    EAudioCharacterGroup CharterGroup; // 0x08A8(0x0001)
    EAudioCharacterViewState ViewState; // 0x08A9(0x0001)
    uint8_t Pad_01[0x2]; // 0x08AA(0x0002)
    TWeakObjectPtr<AGameAudioVolume> ParentVolume; // 0x08AC(0x0008)
    TWeakObjectPtr<AGameAudioVolume> ReverbVolume; // 0x08B4(0x0008)
    TWeakObjectPtr<AGameAudioVolume> GunTailVolume; // 0x08BC(0x0008)
    TWeakObjectPtr<AGameAudioVolume> SpatialVolumePtr; // 0x08C4(0x0008)
    TWeakObjectPtr<AGameAudioVolume> PortalVolume; // 0x08CC(0x0008)
    uint8_t Pad_02[0x4]; // 0x08D4(0x0004)
    UGPAudioReverbSceneDataAsset* ReverbSceneDataAsset; // 0x08D8(0x0008)
    bool bNeedManagerTickInfo; // 0x08E0(0x0001)
    bool bNeedDiffraction; // 0x08E1(0x0001)
    bool bNeedCheckIndoorArea; // 0x08E2(0x0001)
    bool bNeedUseParentGameAk; // 0x08E3(0x0001)
    bool bNeedOutdoorObstruction; // 0x08E4(0x0001)
    bool bNeedUpdateLimitSpatialInfo; // 0x08E5(0x0001)
    uint8_t Pad_03[0x2]; // 0x08E6(0x0002)
    float LimitSpatialInfoUpdateRadius; // 0x08E8(0x0004)
    float LimitSpatialInfoUpdateInterval; // 0x08EC(0x0004)
    uint8_t Pad_04[0x10]; // 0x08F0(0x0010)
    AGameAudioDiffractionVolume* CurrentDiffractionVolume; // 0x0900(0x0008)
    uint8_t Pad_05[0x58]; // 0x0908(0x0058)
    TArray<TWeakObjectPtr<AGameAudioVolume>> ContainedVolumes; // 0x0960(0x0010)
    uint8_t Pad_06[0x10E]; // 0x0970(0x010E)
    bool bCheckFloorNonCharacter; // 0x0A7E(0x0001)
    uint8_t Pad_07[0x71]; // 0x0A7F(0x0071)
    TArray<ACharacter*> AllowObserveredCharacters; // 0x0AF0(0x0010)
    uint8_t Pad_08[0x904]; // 0x0B00(0x0904)
    TWeakObjectPtr<AActor> CachedAkEmitterOwner; // 0x1404(0x0008)
    uint8_t Pad_09[0x9D]; // 0x140C(0x009D)
    bool bInBlastShield; // 0x14A9(0x0001)
    uint8_t Pad_0A[0x4E]; // 0x14AA(0x004E)
    FAudioMiscConfigRow AudioMiscConfig; // 0x14F8(0x0148)
    uint8_t Pad_0B[0x50]; // 0x1640(0x0050)

    void CheckGameAkWaterState(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4DDBC
    bool CheckWaterFrameLimit(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E4DDFC
    bool GetFootLocation(FVector& FootLocation); // Flags=0x40C20401, ParamsSize=0x10, Z_Construct=0x12E4DE3C
    bool IsGameAkUnderWater(); // Flags=0x40020401, ParamsSize=0x1, Z_Construct=0x12E4DE7C
    bool NeedCheckWaterBeforePlay(); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E4DEBC
    void OnAttenuationScaleUpdated(); // Flags=0x00020401, ParamsSize=0x0, Z_Construct=0x12E4DEFC
    void OnAudioFinishCallback(EGPEventCallbackType CallBackType, int32_t PlayingId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4DF3C
    void OnAudioFinishCallbackDelay(EGPEventCallbackType CallBackType, int32_t PlayingId); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4DF7C
    void OnCrispModeChanged(bool bEnable); // Flags=0x00040401, ParamsSize=0x1, Z_Construct=0x12E4DFBC
    void PlayFoliageOverlapAudio(UGPAudioEventAsset* AudioEvent); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x12E4DFFC
    void PlayFoliageOverlapStirAudio(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E4E03C
    void PlayPathwayAudio(EGPAudioFootSoundType InAudioFootType, EGPAudioFloorType InFloorType); // Flags=0x04020401, ParamsSize=0x2, Z_Construct=0x12E4E07C
    FGPAudioFuturePlayingID PostGPAudio(UGPAudioEventAsset* AudioAsset, bool bMakeNoise, EGPAudioBlueprintType AudioType, bool bPreCutted); // Flags=0x04020409, ParamsSize=0x18, Z_Construct=0x12E4E0BC
    void SetWaterPreset(EGPAudioWaterPreset InState); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E4E0FC
    void SetWaterStateCheckService(bool bEnable); // Flags=0x00020401, ParamsSize=0x1, Z_Construct=0x12E4E13C
    void SetWaterStateRTPC(float TargetWaterStateRTPCValue); // Flags=0x00020401, ParamsSize=0x4, Z_Construct=0x12E4E17C
    void StartDoppler(float ScalingFactor, float TimeStep); // Flags=0x04020409, ParamsSize=0x8, Z_Construct=0x12E4E1BC
    void StopDoppler(); // Flags=0x04020409, ParamsSize=0x0, Z_Construct=0x12E4E1FC
    void StopGameAk(); // Flags=0x04020408, ParamsSize=0x0, Z_Construct=0x12E4E23C
    void TickWaterState(UGameAkComponent* InListener); // Flags=0x00020401, ParamsSize=0x8, Z_Construct=0x12E4E27C
};

// Class /Script/GPAudioRuntime.GameAkComponentPool (Size=0x80, Align=0x8, Flags=0x009000A8, StaticClass=0x12BBA558)
class UGameAkComponentPool : public UObject {
public:
    TMap<EGameAkType, FGPAkCompPool> WorldGPAkCompPools; // 0x0028(0x0050)
    uint8_t Pad_00[0x8]; // 0x0078(0x0008)
};

// Class /Script/GPAudioRuntime.GameAreaAudioVolume (Size=0x870, Align=0x8, Flags=0x009000A4, StaticClass=0x12C40E30)
class AGameAreaAudioVolume : public AGameAudioVolume {
public:
};

// Class /Script/GPAudioRuntime.GameAudioColliderVolume (Size=0x3E0, Align=0x8, Flags=0x009000A4, StaticClass=0x12C40EE4)
class AGameAudioColliderVolume : public AVolume {
public:
    TSoftObjectPtr<UGPAudioColliderDataAsset> ColliderDataSoftObj; // 0x03A8(0x0028)
    uint8_t Pad_00[0x10]; // 0x03D0(0x0010)
};

// Class /Script/GPAudioRuntime.GameAudioDetailVolumeForEditor (Size=0x490, Align=0x10, Flags=0x009000A4, StaticClass=0x12C40F98)
class AGameAudioDetailVolumeForEditor : public AVolume {
public:
    uint8_t Pad_00[0x8]; // 0x03A8(0x0008)
    FGameAudioVolumeBounding VolumeBounding; // 0x03B0(0x0090)
    TWeakObjectPtr<AGameAudioVolume> ParentVolume; // 0x0440(0x0008)
    uint8_t Pad_01[0x48]; // 0x0448(0x0048)
};

// Class /Script/GPAudioRuntime.GameAudioDiffractionVolume (Size=0x918, Align=0x8, Flags=0x009000A4, StaticClass=0x12931124)
class AGameAudioDiffractionVolume : public AGameAudioVolume {
public:
    TArray<FPresetIdAndArea> ReverbPresetNameAndArea; // 0x0870(0x0010)
    TArray<FPresetIdAndArea> GunTailPresetIdAndArea; // 0x0880(0x0010)
    TArray<AGameAudioVolume*> SpatialVolumes; // 0x0890(0x0010)
    TArray<AGameAcousticPortal*> Portals; // 0x08A0(0x0010)
    TArray<AGameAcousticPortal*> ConnectedPortals; // 0x08B0(0x0010)
    FSpatialAudioOctree VolumeOctree; // 0x08C0(0x0058)
};

// Class /Script/GPAudioRuntime.GameAudioOpenEarlyReflection (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x136BBCF8)
class UGameAudioOpenEarlyReflection : public USceneComponent {
public:
};

// Class /Script/GPAudioRuntime.GameAudioOpenEarlyReflection3p (Size=0x240, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C97B78)
class UGameAudioOpenEarlyReflection3p : public UGameAudioOpenEarlyReflection {
public:
};

// Class /Script/GPAudioRuntime.GameAudioPointEmitter (Size=0x138, Align=0x8, Flags=0x00B000A4, StaticClass=0x12C4104C)
class UGameAudioPointEmitter : public UActorComponent {
public:
    bool bNeedObstructionOcclusion; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    UGPAudioEventAsset* LoopEvent; // 0x0100(0x0008)
    UGameAkComponent* AkEmitter; // 0x0108(0x0008)
    bool bForceUseMaxDistance; // 0x0110(0x0001)
    uint8_t Pad_01[0x3]; // 0x0111(0x0003)
    float MaxDistance; // 0x0114(0x0004)
    float DistanceToListener; // 0x0118(0x0004)
    float StopTransitionMS; // 0x011C(0x0004)
    uint8_t Pad_02[0x18]; // 0x0120(0x0018)
};

// Class /Script/GPAudioRuntime.GameAudioPolygonEmitter (Size=0x160, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D2A04)
class UGameAudioPolygonEmitter : public UActorComponent {
public:
    bool bNeedObstructionOcclusion; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    UGPAudioEventAsset* LoopEvent; // 0x0100(0x0008)
    UGameAkComponent* AkEmitter; // 0x0108(0x0008)
    float Distance3D; // 0x0110(0x0004)
    float DistanceToListener; // 0x0114(0x0004)
    bool bStopOutOfRange; // 0x0118(0x0001)
    uint8_t Pad_01[0x3]; // 0x0119(0x0003)
    FVector CurrentClosestPoint; // 0x011C(0x000C)
    FInterpCurveVector SplineCurve; // 0x0128(0x0018)
    TEnumAsByte<EGPAudioEnvEmitterState> EmitterState; // 0x0140(0x0001)
    uint8_t Pad_02[0x3]; // 0x0141(0x0003)
    float StopTransitionMS; // 0x0144(0x0004)
    uint8_t Pad_03[0x18]; // 0x0148(0x0018)

    bool Play3DAudio(UGPAudioEventAsset* Event); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E4E6BC
};

// Class /Script/GPAudioRuntime.GameAudioRiverEmitter (Size=0x168, Align=0x8, Flags=0x00B000A4, StaticClass=0x128D2ADC)
class UGameAudioRiverEmitter : public UActorComponent {
public:
    bool bNeedObstructionOcclusion; // 0x00F8(0x0001)
    uint8_t Pad_00[0x7]; // 0x00F9(0x0007)
    UGPAudioEventAsset* LoopEvent; // 0x0100(0x0008)
    FInterpCurveVector SplineCurve; // 0x0108(0x0018)
    UGameAkComponent* AkEmitter; // 0x0120(0x0008)
    float Distance2D; // 0x0128(0x0004)
    float Distance3D; // 0x012C(0x0004)
    float DistanceToListener; // 0x0130(0x0004)
    bool bStopOutOfRange; // 0x0134(0x0001)
    TEnumAsByte<EGPAudioEnvEmitterState> EmitterState; // 0x0135(0x0001)
    uint8_t Pad_01[0x2]; // 0x0136(0x0002)
    FVector CurrentClosestPoint; // 0x0138(0x000C)
    float StopTransitionMS; // 0x0144(0x0004)
    uint8_t Pad_02[0x20]; // 0x0148(0x0020)

    void CopySplineCurve(USplineComponent* CopyTo, USplineComponent* CopyFrom); // Flags=0x04020401, ParamsSize=0x10, Z_Construct=0x12E4E6FC
    void CopySplineCurvePoints(USplineComponent* CopyFrom); // Flags=0x04020401, ParamsSize=0x8, Z_Construct=0x12E4E73C
    bool Play3DAudio(UGPAudioEventAsset* Event); // Flags=0x04020400, ParamsSize=0x10, Z_Construct=0x12E4E77C
};

// Class /Script/GPAudioRuntime.GameAudioVolumeEmitter (Size=0x8C0, Align=0x8, Flags=0x009000A4, StaticClass=0x136BBDA8)
class AGameAudioVolumeEmitter : public AGameAudioVolume {
public:
    bool bNeedObstructionOcclusion; // 0x0870(0x0001)
    uint8_t Pad_00[0x7]; // 0x0871(0x0007)
    UGPAudioEventAsset* LoopEvent; // 0x0878(0x0008)
    bool bCheckVolume; // 0x0880(0x0001)
    uint8_t Pad_01[0x7]; // 0x0881(0x0007)
    UGameAkComponent* AkEmitter; // 0x0888(0x0008)
    bool bForceUseMaxDistance; // 0x0890(0x0001)
    uint8_t Pad_02[0x3]; // 0x0891(0x0003)
    float MaxDistance; // 0x0894(0x0004)
    float StopTransitionMS; // 0x0898(0x0004)
    bool bCheckParticleQuality; // 0x089C(0x0001)
    EPerfGearQualityLevel MinimalPlayQuality; // 0x089D(0x0001)
    EPerfGearQualityLevel MinimalPlayQuality_Mobile; // 0x089E(0x0001)
    uint8_t Pad_03[0x21]; // 0x089F(0x0021)
};

// Class /Script/GPAudioRuntime.GameAudioSlapbackEmitter (Size=0x928, Align=0x8, Flags=0x009000A4, StaticClass=0x12C41100)
class AGameAudioSlapbackEmitter : public AGameAudioVolumeEmitter {
public:
    bool bAnyDirSlapback; // 0x08C0(0x0001)
    EGameAudioVolumeOutOfPlanType OutOfPlanType; // 0x08C1(0x0001)
    uint8_t Pad_00[0x2]; // 0x08C2(0x0002)
    float MinSlapbackDisM; // 0x08C4(0x0004)
    float MaxSlapbackDisM; // 0x08C8(0x0004)
    float AcousticsCoeff; // 0x08CC(0x0004)
    float SetRTPCDeltaM; // 0x08D0(0x0004)
    int32_t SectorAngle; // 0x08D4(0x0004)
    int32_t ForwardSlapbakAngle; // 0x08D8(0x0004)
    uint8_t Pad_01[0x4C]; // 0x08DC(0x004C)
};

// Class /Script/GPAudioRuntime.GameReverbVolume (Size=0x888, Align=0x8, Flags=0x009000A4, StaticClass=0x12C411B4)
class AGameReverbVolume : public AGameAudioVolume {
public:
    UGPALateReverbComponent* LateReverb1P; // 0x0870(0x0008)
    UGPALateReverbComponent* LateReverb3P; // 0x0878(0x0008)
    bool bUseAudioEvent; // 0x0880(0x0001)
    uint8_t Pad_00[0x7]; // 0x0881(0x0007)
};

// Class /Script/GPAudioRuntime.GameSpatialAudioManager (Size=0x2A8, Align=0x8, Flags=0x001000A0, StaticClass=0x12965E2C)
class UGameSpatialAudioManager : public UObject {
public:
    uint8_t Pad_00[0x68]; // 0x0028(0x0068)
    TArray<AGameAudioVolume*> DiffractionVolumes; // 0x0090(0x0010)
    TArray<AGameAudioVolume*> GameAreaVolumes; // 0x00A0(0x0010)
    AGameSpatialAudioVolume* OutdoorVolume; // 0x00B0(0x0008)
    uint8_t Pad_01[0x1F0]; // 0x00B8(0x01F0)
};

// Class /Script/GPAudioRuntime.GameSpatialAudioVolume (Size=0x8E0, Align=0x8, Flags=0x009000A4, StaticClass=0x129311E0)
class AGameSpatialAudioVolume : public AGameAudioVolume {
public:
    UAkSurfaceReflectorSetComponent* SurfaceReflectorSet; // 0x0870(0x0008)
    UGPALateReverbComponent* LateReverb1P; // 0x0878(0x0008)
    UGPALateReverbComponent* LateReverb3P; // 0x0880(0x0008)
    UAkRoomComponent* Room; // 0x0888(0x0008)
    float TransmissionRate; // 0x0890(0x0004)
    int32_t FloorNum; // 0x0894(0x0004)
    bool bIsOutdoorSpatialVolume; // 0x0898(0x0001)
    uint8_t Pad_00[0x7]; // 0x0899(0x0007)
    TArray<AGameAcousticPortal*> Portals; // 0x08A0(0x0010)
    FString ConVReverbPresetName_1P; // 0x08B0(0x0010)
    FString ConVReverbPresetName_3P; // 0x08C0(0x0010)
    bool ManualSpecifyConvPreset; // 0x08D0(0x0001)
    uint8_t Pad_01[0x7]; // 0x08D1(0x0007)
    UTextRenderComponent* PreviewConvolutionInfoComponent; // 0x08D8(0x0008)
};

// Class /Script/GPAudioRuntime.GameSpatialAudioVolumeRoot (Size=0x370, Align=0x8, Flags=0x009000A4, StaticClass=0x12C41268)
class AGameSpatialAudioVolumeRoot : public AActor {
public:
};

// Class /Script/GPAudioRuntime.GameStaticAkComponent (Size=0x1690, Align=0x10, Flags=0x00B000A4, StaticClass=0x12C97C30)
class UGameStaticAkComponent : public UGameAkComponent {
public:
};

// Class /Script/GPAudioRuntime.InterpTrackGPAudioEvent (Size=0xA8, Align=0x8, Flags=0x001020A0, StaticClass=0x12BBAB30)
class UInterpTrackGPAudioEvent : public UInterpTrackVectorBase {
public:
    TArray<FGPAudioEventTrackKey> Events; // 0x0090(0x0010)
    uint8_t bContinueEventOnMatineeEnd : 1; // 0x00A0 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x00A1(0x0007)
};

// Class /Script/GPAudioRuntime.InterpTrackInstGPAudioEvent (Size=0x30, Align=0x8, Flags=0x000800A0, StaticClass=0x127929EC)
class UInterpTrackInstGPAudioEvent : public UInterpTrackInst {
public:
    float LastUpdatePosition; // 0x0028(0x0004)
    uint8_t Pad_00[0x4]; // 0x002C(0x0004)
};

// Class /Script/GPAudioRuntime.MovieSceneGPAudioEventSection (Size=0x228, Align=0x8, Flags=0x002800A0, StaticClass=0x128BA3F8)
class UMovieSceneGPAudioEventSection : public UMovieSceneSection {
public:
    uint8_t Pad_00[0x40]; // 0x00E8(0x0040)
    UGPAudioEventAKLink* Event; // 0x0128(0x0008)
    FName DataTableEvent; // 0x0130(0x0008)
    FAkEventContainer CachedDataTableEvent; // 0x0138(0x00A0)
    UGPAudioEventAsset* GPAudioEvent; // 0x01D8(0x0008)
    int32_t GPAudioEventPlayFlag; // 0x01E0(0x0004)
    bool RetriggerEvent; // 0x01E4(0x0001)
    uint8_t Pad_01[0x3]; // 0x01E5(0x0003)
    int32_t ScrubTailLengthMs; // 0x01E8(0x0004)
    bool StopAtSectionEnd; // 0x01EC(0x0001)
    uint8_t Pad_02[0x3]; // 0x01ED(0x0003)
    FString EventName; // 0x01F0(0x0010)
    uint8_t Pad_03[0x28]; // 0x0200(0x0028)
};

// Class /Script/GPAudioRuntime.MovieSceneGPAudioTrack (Size=0x110, Align=0x8, Flags=0x00A800A1, StaticClass=0x136BBFB8)
class UMovieSceneGPAudioTrack : public UMovieSceneTrack {
public:
    TArray<UMovieSceneSection*> Sections; // 0x00F8(0x0010)
    uint8_t bIsAMasterTrack : 1; // 0x0108 (bit 0, mask 0x01)
    uint8_t Pad_00[0x7]; // 0x0109(0x0007)
};

// Class /Script/GPAudioRuntime.MovieSceneGPAudioEventTrack (Size=0x110, Align=0x8, Flags=0x00A800A0, StaticClass=0x12BBABE0)
class UMovieSceneGPAudioEventTrack : public UMovieSceneGPAudioTrack {
public:
};

// Class /Script/GPAudioRuntime.PhysicalMaterialAudioDataAsset (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41B8C)
class UPhysicalMaterialAudioDataAsset : public UDataAsset {
public:
    TMap<UPhysicalMaterial*, FGPAudioEventList> PhysicalMatMap; // 0x0030(0x0050)
    FGPAudioEventList DefaultAudioList; // 0x0080(0x0050)
};

// Class /Script/GPAudioRuntime.PhysicalMaterialAudioSequenceDataAsset (Size=0xD0, Align=0x8, Flags=0x001000A0, StaticClass=0x128BA4B0)
class UPhysicalMaterialAudioSequenceDataAsset : public UDataAsset {
public:
    TMap<UPhysicalMaterial*, FGPAudioEventSequenceList> PhyMatAudSeqMap; // 0x0030(0x0050)
    FGPAudioEventSequenceList DefaultAudioList; // 0x0080(0x0050)
};

// Class /Script/GPAudioRuntime.PhysicalMaterialTireNoiseAsset (Size=0x90, Align=0x8, Flags=0x001000A0, StaticClass=0x12710EB0)
class UPhysicalMaterialTireNoiseAsset : public UDataAsset {
public:
    FGPAudioLoopEvent DefaultTirNoise; // 0x0030(0x0010)
    TMap<UPhysicalMaterial*, FGPAudioLoopEvent> PhysicalMatAudioMap; // 0x0040(0x0050)
};

// Class /Script/GPAudioRuntime.Play2DAudioBy3DFuncAsset (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41C40)
class UPlay2DAudioBy3DFuncAsset : public UDataAsset {
public:
    TSet<FSoftObjectPath> AkAudioEventSet; // 0x0030(0x0050)
};

// Class /Script/GPAudioRuntime.PluginAudioSubsystem (Size=0x30, Align=0x8, Flags=0x001000A1, StaticClass=0x99D8064)
class UPluginAudioSubsystem : public UEngineSubsystem {
public:

    UPluginAudioSubsystem* Get(UWorld* World); // Flags=0x00022401, ParamsSize=0x10, Z_Construct=0x12E54DFC
    ACharacter* GetCarryBodyCharacter(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E54E3C
    uint64_t GetCurrentClientCharacterAvatarID(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E54E7C
    bool GetFootLocation(AActor* Actor, FVector& OutFootLocation); // Flags=0x40C20400, ParamsSize=0x18, Z_Construct=0x12E54EBC
    int32_t GetHRTFTypeHD(UWorld* InWorld); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E54EFC
    float GetLocalFocusAttributeListenRange(UWorld* InWorld); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E54F3C
    AActor* GetLocalFocusRemoteControlledVehicle(UWorld* World); // Flags=0x40020400, ParamsSize=0x10, Z_Construct=0x12E54F7C
    AActor* GetVehicleByCharacter(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E54FBC
    bool IsAlexieInBlastShield(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E54FFC
    bool IsBombDefusalMode(UWorld* world); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5503C
    bool IsCharacterEscape(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5507C
    bool IsMatchOverNotInSpectating(AActor* InActor); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E550BC
    bool IsWolfOverload(ACharacter* Character); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E550FC
    bool KeepAttenuationSpecifyCharacterAlive(AActor* Character, EGPAttenuationScaleReason InReason, EGPAudioBlueprintType BlueprintType); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5513C
    bool KeepAttenuationSpecifyFootstepTypeAlive(AActor* Character, TEnumAsByte<EGPFootSoundAttenuationScaleType> InReason, EGPAudioFootSoundType FootSoundType); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5517C
    bool RegisterAttenuationSpecifyCharacter(AActor* Character, EGPAttenuationScaleReason InReason, EGPAudioBlueprintType BlueprintType, float Scalar, float InvalidateTime); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E551BC
    bool RegisterAttenuationSpecifyFootstepType(AActor* Character, TEnumAsByte<EGPFootSoundAttenuationScaleType> InReason, EGPAudioFootSoundType FootSoundType, float Scalar, float InvalidateTime); // Flags=0x00020400, ParamsSize=0x18, Z_Construct=0x12E551FC
    bool UnRegisterAttenuationSpecifyCharacter(AActor* Character, EGPAttenuationScaleReason InReason, EGPAudioBlueprintType BlueprintType); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5523C
    bool UnRegisterAttenuationSpecifyFootstepType(AActor* Character, TEnumAsByte<EGPFootSoundAttenuationScaleType> InReason); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E5527C
    void UpdateListeningBuffIcon(UWorld* world, float Scalar); // Flags=0x00020400, ParamsSize=0x10, Z_Construct=0x12E552BC
};

// Class /Script/GPAudioRuntime.PreloadAudioCfg (Size=0x80, Align=0x8, Flags=0x001000A0, StaticClass=0x12C41CF4)
class UPreloadAudioCfg : public UDataAsset {
public:
    TMap<uint64_t, FCharacterPreLoadItem> CharacterAbilityAudioCfg; // 0x0030(0x0050)
};

// Class /Script/GPAudioRuntime.TravelerGameAk (Size=0x1690, Align=0x10, Flags=0x00B000A4, StaticClass=0x12D85D68)
class UTravelerGameAk : public UGameAkComponent {
public:
};

} // namespace SDK
